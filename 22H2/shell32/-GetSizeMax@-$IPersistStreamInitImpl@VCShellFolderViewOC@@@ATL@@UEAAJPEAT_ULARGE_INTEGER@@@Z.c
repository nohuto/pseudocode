/*
 * XREFs of ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804F0A90
 * Callers:
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18015C8B0 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804EE25C (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetSizeMax(__int64 a1, union _ULARGE_INTEGER *a2)
{
  __int64 v2; // r8
  char *v3; // r8

  v2 = (a1 - 240) & -(__int64)(a1 != 0);
  v3 = (char *)(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)(v2 + 240) >> 64));
  return ATL::AtlIPersistStreamInit_GetSizeMax2(
           (struct ATL::ATL_PROPMAP_ENTRY *)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
           v3,
           (struct IUnknown *)v3,
           a2,
           1);
}
