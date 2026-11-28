/*
 * XREFs of _GetIconResourceInfoGivenILIndex@20 @ 0x69AA6580
 * Callers:
 *     <none>
 * Callees:
 *     ?IconCacheReady@@YGHXZ @ 0x6991E28B (-IconCacheReady@@YGHXZ.c)
 *     ?GetIconResourceInfoGivenILIndex@CIconCache@@QAEJHIPAGPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AA5D04 (-GetIconResourceInfoGivenILIndex@CIconCache@@QAEJHIPAGPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall GetIconResourceInfoGivenILIndex(
        int a1,
        unsigned int a2,
        unsigned __int16 *a3,
        int *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  CIconCache *v5; // ecx

  *a3 = 0;
  *a5 = 0;
  *a4 = 0;
  if ( IconCacheReady() )
    return CIconCache::GetIconResourceInfoGivenILIndex(v5, a1, a2, a3, a4, a5);
  else
    return -2147467259;
}
