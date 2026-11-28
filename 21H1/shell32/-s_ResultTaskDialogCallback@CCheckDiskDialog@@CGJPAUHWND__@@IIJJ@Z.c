/*
 * XREFs of ?s_ResultTaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69A6C710
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 */

int __stdcall CCheckDiskDialog::s_ResultTaskDialogCallback(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        LPCWSTR lpParameters,
        int a5)
{
  int v5; // esi

  v5 = -2147467259;
  if ( a5 )
  {
    v5 = 0;
    if ( a2 == 3 )
      ShellExecuteW(0, 0, L"eventvwr.exe", lpParameters, L"%systemroot%\\system32", 1);
  }
  return v5;
}
