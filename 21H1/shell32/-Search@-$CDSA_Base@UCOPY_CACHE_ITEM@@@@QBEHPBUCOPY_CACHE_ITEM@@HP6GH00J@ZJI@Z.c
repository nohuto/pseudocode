/*
 * XREFs of ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QBEHPBUCOPY_CACHE_ITEM@@HP6GH00J@ZJI@Z @ 0x69A44DAA
 * Callers:
 *     ?CheckElevatedOperation@CCopyItemCachedData@@QAEJPAUIShellItem@@@Z @ 0x69A3CB2A (-CheckElevatedOperation@CCopyItemCachedData@@QAEJPAUIShellItem@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QAEJPAUIShellItem@@PAPAUIFileOperation@@@Z @ 0x69A41B66 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QAEJPAUIShellItem@@PAPAUIFileOperation@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_DataCompare@CCopyItemCachedData@@CGHPBUCOPY_CACHE_ITEM@@0J@Z @ 0x69A52470 (-s_DataCompare@CCopyItemCachedData@@CGHPBUCOPY_CACHE_ITEM@@0J@Z.c)
 */

int __thiscall CDSA_Base<COPY_CACHE_ITEM>::Search(
        HDSA *this,
        struct COPY_CACHE_ITEM *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v7; // edi
  int v8; // esi
  const struct COPY_CACHE_ITEM *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct COPY_CACHE_ITEM *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !CCopyItemCachedData::s_DataCompare(a2, ItemPtr, 0) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
