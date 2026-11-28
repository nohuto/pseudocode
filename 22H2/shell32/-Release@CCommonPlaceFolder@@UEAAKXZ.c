/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x180021030
 * Callers:
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x180155C10 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x180155C20 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x180155C30 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WDI@EAAKXZ @ 0x180155C40 (-Release@CCommonPlaceFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x180155C50 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x180155C60 (-Release@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x180155C70 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WFI@EAAKXZ @ 0x180155C80 (-Release@CCommonPlaceFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x180155C90 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x180155CA0 (-Release@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180155CB0 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180155CC0 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x180156D70 (-Release@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180156D80 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180156D90 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180156DA0 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180156DB0 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180156DC0 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
