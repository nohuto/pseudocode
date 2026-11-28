/*
 * XREFs of ?Release@CPublishedItemsFolder@@UAGKXZ @ 0x69B11B60
 * Callers:
 *     ?Release@CCommonPlaceFolder@@WBA@AGKXZ @ 0x699ACD90 (-Release@CCommonPlaceFolder@@WBA@AGKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WBE@AGKXZ @ 0x699ACDA0 (-Release@CCommonPlaceFolder@@WBE@AGKXZ.c)
 *     ?Release@CResultsFolder@@WBI@AGKXZ @ 0x699ACDB0 (-Release@CResultsFolder@@WBI@AGKXZ.c)
 *     ?Release@CResultsFolder@@WBM@AGKXZ @ 0x699ACDC0 (-Release@CResultsFolder@@WBM@AGKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCA@AGKXZ @ 0x699ACDD0 (-Release@CCommonPlaceFolder@@WCA@AGKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCE@AGKXZ @ 0x699ACDE0 (-Release@CCommonPlaceFolder@@WCE@AGKXZ.c)
 *     ?Release@CResultsFolder@@WCI@AGKXZ @ 0x699ACDF0 (-Release@CResultsFolder@@WCI@AGKXZ.c)
 *     ?Release@CResultsFolder@@WCM@AGKXZ @ 0x699ACE00 (-Release@CResultsFolder@@WCM@AGKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WDA@AGKXZ @ 0x699ACE10 (-Release@CCommonPlaceFolder@@WDA@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WDE@AGKXZ @ 0x699ACE20 (-Release@CPublishedItemsFolder@@WDE@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WDI@AGKXZ @ 0x699ACE30 (-Release@CPublishedItemsFolder@@WDI@AGKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WEA@AGKXZ @ 0x699ACE40 (-Release@CCommonPlaceFolder@@WEA@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WDM@AGKXZ @ 0x699ADCE0 (-Release@CPublishedItemsFolder@@WDM@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WEE@AGKXZ @ 0x699ADCF0 (-Release@CPublishedItemsFolder@@WEE@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WEI@AGKXZ @ 0x699ADD00 (-Release@CPublishedItemsFolder@@WEI@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WEM@AGKXZ @ 0x699ADD10 (-Release@CPublishedItemsFolder@@WEM@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WFA@AGKXZ @ 0x699ADD20 (-Release@CPublishedItemsFolder@@WFA@AGKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WFI@AGKXZ @ 0x699ADD30 (-Release@CPublishedItemsFolder@@WFI@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPublishedItemsFolder::Release(CPublishedItemsFolder *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 8))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 8),
           *((_DWORD *)this + 3));
}
