/*
 * XREFs of _CanIncludeInLibrary@4 @ 0x69CA488A
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C99B80 (-Initialize@CIncludeInLibraryContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__.c)
 * Callees:
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x698F9D43 (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 *     _ItemIsSystemDrive@4 @ 0x69A65C58 (_ItemIsSystemDrive@4.c)
 *     ?CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97A27 (-CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785 (-IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13 (-IsValidLibraryLocation@@YGHPAUIShellItem@@@Z.c)
 */

int __usercall CanIncludeInLibrary@<eax>(_DWORD **a1@<ecx>, IUnknown **a2@<ebx>)
{
  int v3; // ecx
  int v4; // edi

  if ( !IsValidLibraryLocation(a1, (int)a1) )
    return 0;
  if ( IsItemUnderLibrary(a1, a2) )
    return 0;
  if ( ItemIsSystemDrive(a1) )
    return 0;
  v4 = 1;
  if ( !CanIndexLocation((int)a1, 0) && !IsFastLocation((int)a1, 1, v3) )
    return 0;
  return v4;
}
