/*
 * XREFs of ?_SetEditMenus@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A51798
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D (-_IsItemCountPending@CDefView@@AAEHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?_ShowingView@CDefView@@AAEHXZ @ 0x69A51DC1 (-_ShowingView@CDefView@@AAEHXZ.c)
 */

void __thiscall CDefView::_SetEditMenus(void **this, HMENU hMenu)
{
  UINT v2; // edi
  unsigned int i; // ebx

  v2 = CDefView::_ShowingView((CDefView *)this) == 0;
  for ( i = 0; i < 3; ++i )
    EnableMenuItem(hMenu, dword_6987B968[i], v2);
  if ( (IViewSettings_GetFolderFlags(this[211]) & 0x40) != 0 )
  {
    EnableMenuItem(hMenu, 0x7021u, 1u);
    EnableMenuItem(hMenu, 0x7022u, 1u);
  }
  if ( CDefView::_IsItemCountPending((IUnknown *)this) )
  {
    EnableMenuItem(hMenu, 0x7021u, 1u);
    EnableMenuItem(hMenu, 0x7022u, 1u);
  }
}
