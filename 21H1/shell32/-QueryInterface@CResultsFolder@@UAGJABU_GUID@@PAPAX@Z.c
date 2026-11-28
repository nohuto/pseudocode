/*
 * XREFs of ?QueryInterface@CResultsFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B11AF0
 * Callers:
 *     ?QueryInterface@CPublishedItemsFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699ACCD0 (-QueryInterface@CPublishedItemsFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSearchConnectorFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699ACCE0 (-QueryInterface@CSearchConnectorFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699ACCF0 (-QueryInterface@CCommonPlaceFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699ACD00 (-QueryInterface@CCommonPlaceFolder@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699ACD10 (-QueryInterface@CPublishedItemsFolder@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699ACD20 (-QueryInterface@CCommonPlaceFolder@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699ACD30 (-QueryInterface@CResultsFolder@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CResultsFolder@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699ACD40 (-QueryInterface@CResultsFolder@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699ACD50 (-QueryInterface@CPublishedItemsFolder@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699ACD60 (-QueryInterface@CPublishedItemsFolder@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonPlaceFolder@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699ACD70 (-QueryInterface@CCommonPlaceFolder@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699ACD80 (-QueryInterface@CPublishedItemsFolder@@WEA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699ADC50 (-QueryInterface@CPublishedItemsFolder@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699ADC60 (-QueryInterface@CPublishedItemsFolder@@WEE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x699ADC70 (-QueryInterface@CPublishedItemsFolder@@WEI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x699ADC80 (-QueryInterface@CPublishedItemsFolder@@WEM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x699ADC90 (-QueryInterface@CPublishedItemsFolder@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItemsFolder@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x699ADCA0 (-QueryInterface@CPublishedItemsFolder@@WFI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CResultsFolder::QueryInterface(CResultsFolder *this, const struct _GUID *a2, void **a3)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
           ***((_DWORD ***)this + 3),
           *((_DWORD *)this + 3),
           a2,
           a3);
}
