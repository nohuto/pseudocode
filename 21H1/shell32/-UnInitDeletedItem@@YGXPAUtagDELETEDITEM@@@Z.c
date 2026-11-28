/*
 * XREFs of ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA
 * Callers:
 *     ?InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z @ 0x69A5E6A9 (-InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z.c)
 *     ?_GetOneRecycleItem@@YGJPAUIRecycle@@PAPAUIShellItem@@@Z @ 0x69AD4C33 (-_GetOneRecycleItem@@YGJPAUIRecycle@@PAPAUIShellItem@@@Z.c)
 *     ??1HIDDENRECYCLEBINDATAV2@@QAE@XZ @ 0x69AF1FE4 (--1HIDDENRECYCLEBINDATAV2@@QAE@XZ.c)
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AF3380 (-GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AAEJXZ @ 0x69AF444D (-_BuildEnumDPA@CBitBucketEnum@@AAEJXZ.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z @ 0x69AF529B (-_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z @ 0x69AF52F1 (-_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED (-_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 * Callees:
 *     <none>
 */

void __thiscall UnInitDeletedItem(LPVOID *this)
{
  if ( this )
  {
    CoTaskMemFree(this[4]);
    CoTaskMemFree(this[5]);
    this[4] = 0;
    this[5] = 0;
  }
}
