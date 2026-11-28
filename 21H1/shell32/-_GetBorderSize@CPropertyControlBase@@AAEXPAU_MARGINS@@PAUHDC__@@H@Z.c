/*
 * XREFs of ?_GetBorderSize@CPropertyControlBase@@AAEXPAU_MARGINS@@PAUHDC__@@H@Z @ 0x69BE7CC7
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69BE7060 (-AdjustWindowRectPCB@CPropertyControlBase@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69BE8B50 (-v_GetDrawClientRect@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AAEHH@Z @ 0x69BE8614 (-_ShouldDrawBorders@CPropertyControlBase@@AAEHH@Z.c)
 */

void __thiscall CPropertyControlBase::_GetBorderSize(CPropertyControlBase *this, struct _MARGINS *a2, HDC a3, int a4)
{
  if ( CPropertyControlBase::_ShouldDrawBorders(this, a4) )
  {
    (*(void (__thiscall **)(CPropertyControlBase *, struct _MARGINS *, HDC, int))(*(_DWORD *)this + 52))(
      this,
      a2,
      a3,
      a4);
  }
  else
  {
    a2->cxLeftWidth = 0;
    a2->cxRightWidth = 0;
    a2->cyTopHeight = 0;
    a2->cyBottomHeight = 0;
  }
}
