/*
 * XREFs of ?CanGroupView@CDefView@@UAGHXZ @ 0x69A3C9F0
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z @ 0x69A3C2C0 (-ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AAEHPAH@Z @ 0x69A4EC57 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AAEHPAH@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x69A41536 (-IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     _IsNonGroupableLibrary@4 @ 0x69A5277D (_IsNonGroupableLibrary@4.c)
 */

int __stdcall CDefView::CanGroupView(CDefView *this)
{
  int v1; // eax
  int v2; // edi

  v1 = *((_DWORD *)this + 60);
  if ( (v1 & 0x10000000) != 0 || (v1 & 0x20000000) == 0 && IViewSettings_GetViewMode() == 3 )
    return 0;
  if ( (IViewSettings_GetFolderFlags(*((void **)this + 158)) & 0x100000) != 0 )
    return 0;
  if ( IsNonGroupableLibrary(*((void **)this + 50)) )
    return 0;
  v2 = 1;
  if ( !CDefView::IsFolderViewCapabilitySupported((char *)this - 212, 1) )
    return 0;
  return v2;
}
