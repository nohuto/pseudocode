/*
 * XREFs of ?AddRef@CAggregatedUnknown@@UAGKXZ @ 0x698DD850
 * Callers:
 *     ?AddRef@CSearchConnectorFolder@@WBA@AGKXZ @ 0x699ACC10 (-AddRef@CSearchConnectorFolder@@WBA@AGKXZ.c)
 *     ?AddRef@CSearchConnectorFolder@@WBE@AGKXZ @ 0x699ACC20 (-AddRef@CSearchConnectorFolder@@WBE@AGKXZ.c)
 *     ?AddRef@CResultsFolder@@WBI@AGKXZ @ 0x699ACC30 (-AddRef@CResultsFolder@@WBI@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WBM@AGKXZ @ 0x699ACC40 (-AddRef@CPublishedItemsFolder@@WBM@AGKXZ.c)
 *     ?AddRef@CResultsFolder@@WCA@AGKXZ @ 0x699ACC50 (-AddRef@CResultsFolder@@WCA@AGKXZ.c)
 *     ?AddRef@CResultsFolder@@WCE@AGKXZ @ 0x699ACC60 (-AddRef@CResultsFolder@@WCE@AGKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WCI@AGKXZ @ 0x699ACC70 (-AddRef@CCommonPlaceFolder@@WCI@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WCM@AGKXZ @ 0x699ACC80 (-AddRef@CPublishedItemsFolder@@WCM@AGKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WDA@AGKXZ @ 0x699ACC90 (-AddRef@CCommonPlaceFolder@@WDA@AGKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WDE@AGKXZ @ 0x699ACCA0 (-AddRef@CCommonPlaceFolder@@WDE@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDI@AGKXZ @ 0x699ACCB0 (-AddRef@CPublishedItemsFolder@@WDI@AGKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WEA@AGKXZ @ 0x699ACCC0 (-AddRef@CCommonPlaceFolder@@WEA@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDM@AGKXZ @ 0x699ADBC0 (-AddRef@CPublishedItemsFolder@@WDM@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEE@AGKXZ @ 0x699ADBD0 (-AddRef@CPublishedItemsFolder@@WEE@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEI@AGKXZ @ 0x699ADBE0 (-AddRef@CPublishedItemsFolder@@WEI@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEM@AGKXZ @ 0x699ADBF0 (-AddRef@CPublishedItemsFolder@@WEM@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@AGKXZ @ 0x699ADC00 (-AddRef@CPublishedItemsFolder@@WFA@AGKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFI@AGKXZ @ 0x699ADC10 (-AddRef@CPublishedItemsFolder@@WFI@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAggregatedUnknown::AddRef(CAggregatedUnknown *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 4))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 4),
           *((_DWORD *)this + 3));
}
