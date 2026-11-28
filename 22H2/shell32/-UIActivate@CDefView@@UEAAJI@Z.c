/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x180050360
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18003205C (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800411B8 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x18004D304 (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180050284 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x180050324 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800508F4 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 */

__int64 __fastcall CDefView::UIActivate(HWND *this, unsigned int a2)
{
  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags((__int64)this) & 0x200) == 0 )
      SetWindowPos(this[79], 0LL, 0, 0, 0, 0, 0x43u);
    if ( a2 == 2 )
    {
      if ( ((_DWORD)this[100] & 0x10000000) != 0 )
      {
        if ( (unsigned int)IUnknown_HasFocusIO(this[152]) )
          CDefView::_SetFocus((CDefView *)this);
      }
      else
      {
        CDefView::_SetFocus((CDefView *)this);
        if ( !this[83] )
          *((_DWORD *)this + 164) = 0;
      }
    }
    CDefView::_OnActivate((CDefView *)this, a2);
    if ( ((_DWORD)this[100] & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)this);
      *((_DWORD *)this + 200) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)this);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)this);
  }
  return 0LL;
}
