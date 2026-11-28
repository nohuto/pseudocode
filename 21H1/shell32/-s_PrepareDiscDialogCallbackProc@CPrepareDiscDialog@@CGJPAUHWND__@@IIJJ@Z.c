/*
 * XREFs of ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69C5B4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69C5AFD9 (-_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z.c)
 */

int __thiscall CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc(
        void *this,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        int a5,
        HWND a6)
{
  return CPrepareDiscDialog::_DialogCallback(a6, hWnd, a3, a4, (int)this);
}
