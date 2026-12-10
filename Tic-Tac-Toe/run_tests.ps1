# Runs every tests\*.txt file through your program and saves what it printed in tests\out\.
# Usage, in this folder:   .\run_tests.ps1 .\tictactoe.exe
# With an argument:        .\run_tests.ps1 .\guess.exe 42
# If scripts are blocked:  powershell -ExecutionPolicy Bypass -File .\run_tests.ps1 .\tictactoe.exe
param(
  [Parameter(Mandatory = $true)][string]$Program,
  [string[]]$ArgList = @()
)
$prog = (Resolve-Path $Program).Path
$outDir = Join-Path $PSScriptRoot 'tests\out'
New-Item -ItemType Directory -Force $outDir | Out-Null
Get-ChildItem (Join-Path $PSScriptRoot 'tests') -Filter '*.txt' | Sort-Object Name | ForEach-Object {
  $out = Join-Path $outDir $_.Name
  $sp = @{ FilePath = $prog; RedirectStandardInput = $_.FullName; RedirectStandardOutput = $out; NoNewWindow = $true; PassThru = $true }
  if ($ArgList.Count -gt 0) { $sp.ArgumentList = $ArgList }
  $p = Start-Process @sp
  if ($p.WaitForExit(5000)) { Write-Host ('done     ' + $_.Name) }
  else { $p.Kill(); Write-Host ('TIMEOUT  ' + $_.Name + '  (the program did not finish: check your input loop)') -ForegroundColor Yellow }
}
Write-Host 'Outputs are in tests\out. Compare them with tests\expected.md.'
