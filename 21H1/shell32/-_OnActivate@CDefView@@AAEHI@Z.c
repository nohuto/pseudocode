/*
 * XREFs of ?_OnActivate@CDefView@@AAEHI@Z @ 0x6994A8F4
 * Callers:
 *     ?UIActivate@CDefView@@UAGJI@Z @ 0x69949300 (-UIActivate@CDefView@@UAGJI@Z.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AAEXXZ @ 0x6994A8CA (-_HandleNM_SETFOCUS@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 */

int __thiscall CDefView::_OnActivate(CDefView *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 92) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 92) = a2;
  }
  return 1;
}
