/*
 * XREFs of ?QueryInterface@CFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180550110
 * Callers:
 *     ?QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D610 (-QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D620 (-QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D630 (-QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D640 (-QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D650 (-QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::QueryInterface(CFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D2270, a2, a3);
}
