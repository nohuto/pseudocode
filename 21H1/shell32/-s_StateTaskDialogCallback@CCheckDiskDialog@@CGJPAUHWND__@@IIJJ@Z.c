/*
 * XREFs of ?s_StateTaskDialogCallback@CCheckDiskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69A6C750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge CCheckDiskDialog::s_StateTaskDialogCallback@<eax>(
        unsigned int a1@<ebx>,
        unsigned int a2@<esi>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        CCheckDiskDialog *a7)
{
  int result; // eax

  result = -2147467259;
  if ( a7 )
    return CCheckDiskDialog::_StateTaskDialogCallback(a7, a1, a2, a3, a4, a5, a6, (int)a7);
  return result;
}
