/*
 * XREFs of ?IsExemptFromPurging@@YG_NH@Z @ 0x699777F2
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AAEXXZ @ 0x6991F979 (-_PurgeAllIcons@CIconCache@@AAEXXZ.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?MaybeAgeImageList@CIconCache@@QAEXHPAUIImageList2@@HI@Z @ 0x69AA5D97 (-MaybeAgeImageList@CIconCache@@QAEXHPAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AAEHHH@Z @ 0x69AA6217 (-_PurgeIcons@CIconCache@@AAEHHH@Z.c)
 *     _SHELL32_PurgeSystemIcon@4 @ 0x69AD49E0 (_SHELL32_PurgeSystemIcon@4.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 */

bool __thiscall IsExemptFromPurging(void *this)
{
  return this == (void *)Shell_GetStockImageIndex() || this == (void *)Shell_GetStockImageIndex();
}
