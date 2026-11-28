/*
 * XREFs of _DCA_SHExtCoCreateInstance@20 @ 0x6991D05D
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A (-CreateAndCacheIconOverlay@@YGJPAV-$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z.c)
 *     ?DCA_AppendClassSheetInfo@@YGHPAU_DCA@@PAUHKEY__@@PAU_PROPSHEETHEADERW_V2@@PAUIDataObject@@@Z @ 0x69ADEF27 (-DCA_AppendClassSheetInfo@@YGHPAU_DCA@@PAUHKEY__@@PAU_PROPSHEETHEADERW_V2@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __fastcall DCA_SHExtCoCreateInstance(HDSA hdsa, int i, int a3, int a4, int a5)
{
  PVOID ItemPtr; // eax

  ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, i);
  if ( ItemPtr )
    return _SHCoCreateInstance(ItemPtr, 0, 1025, 1, 2, a4, a5);
  else
    return -2147024809;
}
