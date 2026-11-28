/*
 * XREFs of ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC (-_ShouldAddMenu@CPinnedList@@IAEJI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?_GetStagingFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A30866 (-_GetStagingFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69A60C30 (-_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     _IUnknown_GetFolderTargetIDList@8 @ 0x69A65532 (_IUnknown_GetFolderTargetIDList@8.c)
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AAEJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x69BE645A (-_EnsureIDList@CCachedFolderPath@@AAEJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43 (-OnMountPointArrival@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall SHSimpleIDListFromAttributesAndFlags(const WCHAR *this, int a2, LPITEMIDLIST *a3)
{
  int v4; // ecx
  size_t v6; // [esp-4h] [ebp-26Ch]
  _BYTE v7[592]; // [esp+14h] [ebp-254h] BYREF

  LODWORD(v6) = 588;
  memset(v7, 0, v6);
  return SHSimpleIDListFromFindDataAndFlags(this, v4, a3);
}
