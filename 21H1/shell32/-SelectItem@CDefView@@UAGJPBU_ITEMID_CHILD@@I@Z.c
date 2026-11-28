/*
 * XREFs of ?SelectItem@CDefView@@UAGJPBU_ITEMID_CHILD@@I@Z @ 0x698F8E40
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z @ 0x69948AEB (-_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z.c)
 * Callees:
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 */

int __stdcall CDefView::SelectItem(CDefView *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  if ( (*((_DWORD *)this + 113) & 0x40000) != 0 )
    return CDefView::SelectAndPositionItem(this, a2, a3, 0);
  else
    return CDefView::_DelaySelectAndPositionItem(this, a2, a3, 0, 0);
}
