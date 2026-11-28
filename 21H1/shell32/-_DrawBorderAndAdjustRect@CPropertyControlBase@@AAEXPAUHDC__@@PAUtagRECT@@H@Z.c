/*
 * XREFs of ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AAEXPAUHDC__@@PAUtagRECT@@H@Z @ 0x69BE7AE0
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AAEHH@Z @ 0x69BE8614 (-_ShouldDrawBorders@CPropertyControlBase@@AAEHH@Z.c)
 */

void __thiscall CPropertyControlBase::_DrawBorderAndAdjustRect(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        int a4)
{
  if ( CPropertyControlBase::_ShouldDrawBorders(this, a4) )
    (*(void (__thiscall **)(CPropertyControlBase *, HDC, struct tagRECT *, int))(*(_DWORD *)this + 48))(
      this,
      a2,
      a3,
      a4);
}
