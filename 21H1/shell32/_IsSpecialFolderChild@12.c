/*
 * XREFs of _IsSpecialFolderChild@12 @ 0x69CB3365
 * Callers:
 *     ?_FixDriveDisplayName@@YGHPBG0PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B4590B (-_FixDriveDisplayName@@YGHPBG0PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45D92 (-_IsFilePidl@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45E78 (-_IsNetworkServer@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 */

BOOL __fastcall IsSpecialFolderChild(LPCITEMIDLIST pidl2, int csidl, BOOL fImmediate)
{
  BOOL v4; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  if ( pidl2 && !SHGetSpecialFolderLocation(0, csidl, &ppidl) )
  {
    v4 = ILIsParent(ppidl, pidl2, fImmediate);
    CoTaskMemFree(ppidl);
  }
  return v4;
}
