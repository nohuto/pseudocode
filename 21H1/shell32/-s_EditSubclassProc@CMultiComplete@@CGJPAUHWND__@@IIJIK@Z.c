/*
 * XREFs of ?s_EditSubclassProc@CMultiComplete@@CGJPAUHWND__@@IIJIK@Z @ 0x69C3EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E033 (-_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z.c)
 */

LRESULT __stdcall CMultiComplete::s_EditSubclassProc(
        HWND a1,
        unsigned int a2,
        HWND hWnd,
        UINT uMsg,
        unsigned int a5,
        IUnknown **a6)
{
  return CMultiComplete::_EditSubclassProc(a6, a1, a2, hWnd, uMsg);
}
