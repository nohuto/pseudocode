/*
 * XREFs of ?QueryInterface@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031A430
 * Callers:
 *     ?QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155D90 (-QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155DA0 (-QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155DB0 (-QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155DC0 (-QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155DD0 (-QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155DE0 (-QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155DF0 (-QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155E00 (-QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolder::QueryInterface(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805CFEE0, a2, a3);
}
