/*
 * XREFs of ?_UseItemsView@CDefView@@AAEHXZ @ 0x69968D92
 * Callers:
 *     ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1 (-_OnCreate@CDefView@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?_GetFolderViewOptions@CDefView@@AAE?AW4FOLDERVIEWOPTIONS@@XZ @ 0x69968E70 (-_GetFolderViewOptions@CDefView@@AAE-AW4FOLDERVIEWOPTIONS@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CDefView::_UseItemsView(void **this)
{
  enum FOLDERFLAGS FolderFlags; // ebx
  int v3; // esi
  BOOL v4; // eax
  size_t v6; // [esp-4h] [ebp-28h]
  size_t v7; // [esp-4h] [ebp-28h]
  size_t v8; // [esp-4h] [ebp-28h]
  size_t v9; // [esp-4h] [ebp-28h]
  char FolderViewOptions; // [esp+Ch] [ebp-18h]
  _BYTE Buf1[16]; // [esp+10h] [ebp-14h] BYREF

  FolderFlags = IViewSettings_GetFolderFlags(this[211]);
  FolderViewOptions = CDefView::_GetFolderViewOptions((CDefView *)this);
  v3 = 1;
  v4 = (int)IUnknown_GetClassID(this[77], Buf1) >= 0
    && (LODWORD(v6) = 16, memcmp(Buf1, dword_698472B0, v6))
    && (LODWORD(v7) = 16, memcmp(Buf1, &CLSID_AddNewAppFolder, v7))
    && (LODWORD(v8) = 16, memcmp(Buf1, &CLSID_AppUpdateFolder, v8))
    && (LODWORD(v9) = 16, memcmp(Buf1, &CLSID_ChgRemoveAppFolder, v9))
    && ((CDefView::_GetViewFlags((IUnknown **)this) >> 8) & 1) == 0;
  if ( !v4 || (FolderViewOptions & 0xF) != 0 || (FolderFlags & 0x6040800) != 0 )
    return 0;
  return v3;
}
