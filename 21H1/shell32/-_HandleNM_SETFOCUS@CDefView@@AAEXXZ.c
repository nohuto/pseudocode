/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AAEXXZ @ 0x6994A8CA
 * Callers:
 *     ?OnFocusChange@CDefView@@UAGJH@Z @ 0x6992E650 (-OnFocusChange@CDefView@@UAGJH@Z.c)
 * Callees:
 *     ?_OnActivate@CDefView@@AAEHI@Z @ 0x6994A8F4 (-_OnActivate@CDefView@@AAEHI@Z.c)
 *     ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D (-_OnStateChange@CDefView@@AAEJI@Z.c)
 *     ?_OnViewWindowActive@CDefView@@AAEJXZ @ 0x6994A97E (-_OnViewWindowActive@CDefView@@AAEJXZ.c)
 */

void __thiscall CDefView::_HandleNM_SETFOCUS(CDefView *this)
{
  if ( (*((_DWORD *)this + 113) & 0x20000) == 0 )
  {
    CDefView::_OnViewWindowActive(this);
    CDefView::_OnStateChange(this, 0);
    CDefView::_OnActivate(this, 2u);
  }
}
