/*
 * XREFs of ?s_TaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69A6C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCheckDiskDialog::s_TaskDialogCallback(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        CCheckDiskDialog *a5)
{
  int result; // eax

  result = -2147467259;
  if ( a5 )
    return CCheckDiskDialog::_TaskDialogCallback(a5, a1, a2, a3, a4, (int)a5);
  return result;
}
