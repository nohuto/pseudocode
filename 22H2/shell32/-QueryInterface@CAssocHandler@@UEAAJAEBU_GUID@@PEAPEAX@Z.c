/*
 * XREFs of ?QueryInterface@CAssocHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A68C0
 * Callers:
 *     ?QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801546F0 (-QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154700 (-QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154710 (-QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154720 (-QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154730 (-QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154740 (-QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154750 (-QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(CAssocHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F71B0, a2, a3);
}
