/*
 * XREFs of _AdminInfoTaskDialogCallback@20 @ 0x69AD6C20
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 */

int __stdcall AdminInfoTaskDialogCallback(int a1, int a2, int a3, int a4, LPCWSTR lpFile)
{
  if ( a2 == 3 )
    ShellExecuteW(0, L"open", lpFile, 0, 0, 1);
  return 0;
}
