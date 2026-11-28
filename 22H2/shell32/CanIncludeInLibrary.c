/*
 * XREFs of CanIncludeInLibrary @ 0x180007310
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180003460 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180007170 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 * Callees:
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x180007370 (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ItemIsSystemDrive @ 0x1800074F4 (ItemIsSystemDrive.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x180007598 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18000785C (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x180281134 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

__int64 __fastcall CanIncludeInLibrary(struct IShellItem *a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)IsValidLibraryLocation(a1) )
    return 0;
  if ( (unsigned int)IsItemUnderLibrary(a1) )
    return 0;
  if ( (unsigned int)ItemIsSystemDrive(a1) )
    return 0;
  v2 = 1;
  if ( !(unsigned int)CanIndexLocation(a1, 0LL) && !(unsigned int)IsFastLocation(a1, 1LL) )
    return 0;
  return v2;
}
