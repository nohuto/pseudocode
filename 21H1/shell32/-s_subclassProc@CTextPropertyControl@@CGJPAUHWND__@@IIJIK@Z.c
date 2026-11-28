/*
 * XREFs of ?s_subclassProc@CTextPropertyControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F340
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UAGKXZ @ 0x698C8940 (-Release@CPropertyControlBase@@UAGKXZ.c)
 *     ?_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z @ 0x69B0EFDD (-_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z.c)
 */

int __thiscall CTextPropertyControl::s_subclassProc(
        void *this,
        HWND a2,
        unsigned int a3,
        HWND hWnd,
        UINT uMsg,
        unsigned int a6,
        CTextPropertyControl *a7)
{
  int v7; // esi

  _InterlockedIncrement((volatile signed __int32 *)a7 + 28);
  v7 = CTextPropertyControl::_subclassProc(a7, (int)a7, a2, a3, hWnd, uMsg, (unsigned int)this, (unsigned int)this);
  CPropertyControlBase::Release(a7);
  return v7;
}
