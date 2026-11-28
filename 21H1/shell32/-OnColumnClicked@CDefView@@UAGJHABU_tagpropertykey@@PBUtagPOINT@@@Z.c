/*
 * XREFs of ?OnColumnClicked@CDefView@@UAGJHABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A42ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A3E41E (-FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A4A6D0 (-_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 */

int __stdcall CDefView::OnColumnClicked(
        CDefView *this,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  CDefView *v4; // esi
  HWND Focus; // eax

  v4 = (CDefView *)((char *)this - 176);
  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(v4, Focus, a3, a4);
  }
  else
  {
    CDefView::FireColumnHeaderClickedEvent((CDefView *)((char *)this - 176), a3);
    CDefView::_DoColumnClicked(v4, a3);
  }
  return 0;
}
