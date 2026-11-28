/*
 * XREFs of ?UIActivate@CDefView@@UAGJI@Z @ 0x69949300
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IAEJXZ @ 0x698FC027 (-_CreateDesktopView@CDesktopBrowser@@IAEJXZ.c)
 * Callees:
 *     ?_OnDeactivate@CDefView@@AAEHXZ @ 0x69901329 (-_OnDeactivate@CDefView@@AAEHXZ.c)
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_ShowHideListView@CDefView@@AAEJXZ @ 0x69949984 (-_ShowHideListView@CDefView@@AAEJXZ.c)
 *     ?_OnActivate@CDefView@@AAEHI@Z @ 0x6994A8F4 (-_OnActivate@CDefView@@AAEHI@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AAEJXZ @ 0x6994B051 (-_LoadPersistedHistory@CDefView@@AAEJXZ.c)
 *     ?_SetFocus@CDefView@@AAEXXZ @ 0x69966083 (-_SetFocus@CDefView@@AAEXXZ.c)
 */

int __stdcall CDefView::UIActivate(IUnknown **punkSite, unsigned int a2)
{
  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags(punkSite) & 0x200) == 0 )
      SetWindowPos((HWND)punkSite[89], 0, 0, 0, 0, 0, 0x43u);
    if ( a2 == 2 )
    {
      if ( ((unsigned int)punkSite[113] & 0x10000000) != 0 )
      {
        if ( IUnknown_HasFocusIO(punkSite[195]) )
          CDefView::_SetFocus((CDefView *)punkSite);
      }
      else
      {
        CDefView::_SetFocus((CDefView *)punkSite);
        if ( !punkSite[93] )
          punkSite[92] = 0;
      }
    }
    CDefView::_OnActivate((CDefView *)punkSite, a2);
    if ( ((unsigned int)punkSite[113] & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)punkSite);
      punkSite[113] = (IUnknown *)((unsigned int)punkSite[113] & 0xFEFFFFFF);
    }
    CDefView::_ShowHideListView((CDefView *)punkSite);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)punkSite);
  }
  return 0;
}
