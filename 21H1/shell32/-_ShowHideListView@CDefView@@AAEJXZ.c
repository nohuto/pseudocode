/*
 * XREFs of ?_ShowHideListView@CDefView@@AAEJXZ @ 0x69949984
 * Callers:
 *     ?_FillDone@CDefView@@AAEXXZ @ 0x699484D3 (-_FillDone@CDefView@@AAEXXZ.c)
 *     ?UIActivate@CDefView@@UAGJI@Z @ 0x69949300 (-UIActivate@CDefView@@UAGJI@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z @ 0x699513EB (-_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

int __thiscall CDefView::_ShowHideListView(CDefView *this)
{
  __int16 FolderFlags; // ax
  int v3; // edx
  __int16 ViewFlags; // ax
  int v6; // eax
  HWND v7; // eax
  struct IViewSettings *v8; // [esp+0h] [ebp-Ch]

  if ( (*((_DWORD *)this + 92) || IsAppCompatModeEnabled(3))
    && (FolderFlags = IViewSettings_GetFolderFlags(v8),
        v3 = *((_DWORD *)this + 113),
        (v3 & 0x400) == 0 && (FolderFlags & 0x1000) == 0) )
  {
    if ( (v3 & 0x40000) == 0 )
    {
      *((_DWORD *)this + 113) = v3 | 0x40000;
      if ( *((_DWORD *)this + 90) )
      {
        ViewFlags = CDefView::_GetViewFlags((IUnknown **)this);
        SetWindowPos(*((HWND *)this + 90), 0, 0, 0, 0, 0, (ViewFlags & 0x400 | 0x10C0u) >> 6);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  else
  {
    v6 = *((_DWORD *)this + 113);
    if ( (v6 & 0x40000) != 0 )
    {
      *((_DWORD *)this + 113) = v6 & 0xFFFBFFFF;
      v7 = (HWND)*((_DWORD *)this + 90);
      if ( v7 )
        ShowWindow(v7, 0);
    }
  }
  return 0;
}
