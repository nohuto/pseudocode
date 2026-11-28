/*
 * XREFs of ?QueryInterface@CBackPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180509F80
 * Callers:
 *     ?QueryInterface@CBackPropSheetPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CC70 (-QueryInterface@CBackPropSheetPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CC80 (-QueryInterface@CBackPropSheetPage@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CC90 (-QueryInterface@CBackPropSheetPage@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackPropSheetPage::QueryInterface(CBackPropSheetPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D1CB0, a2, a3);
}
