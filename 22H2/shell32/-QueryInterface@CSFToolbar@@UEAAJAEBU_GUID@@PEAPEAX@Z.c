/*
 * XREFs of ?QueryInterface@CSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180560280
 * Callers:
 *     ?QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E120 (-QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E130 (-QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E140 (-QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E150 (-QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E160 (-QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E170 (-QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSFToolbar::QueryInterface(CSFToolbar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D24C0, a2, a3);
}
