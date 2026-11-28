/*
 * XREFs of ?QueryInterface@CMenuSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805565D0
 * Callers:
 *     ?QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DB50 (-QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DB60 (-QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DB70 (-QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DB80 (-QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DB90 (-QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DBA0 (-QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSite::QueryInterface(CMenuSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D23D0, a2, a3);
}
