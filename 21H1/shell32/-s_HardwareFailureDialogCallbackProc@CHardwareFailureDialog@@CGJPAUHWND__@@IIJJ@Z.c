/*
 * XREFs of ?s_HardwareFailureDialogCallbackProc@CHardwareFailureDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69BFECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogCallback@CHardwareFailureDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69BFEA45 (-_DialogCallback@CHardwareFailureDialog@@AAEJPAUHWND__@@IIJ@Z.c)
 */

int __thiscall CHardwareFailureDialog::s_HardwareFailureDialogCallbackProc(
        CHardwareFailureDialog *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6)
{
  return CHardwareFailureDialog::_DialogCallback(this, (HWND)this, a3, (unsigned int)this, (int)this);
}
