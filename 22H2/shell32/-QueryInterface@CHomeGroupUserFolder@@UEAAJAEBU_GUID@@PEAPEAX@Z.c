/*
 * XREFs of ?QueryInterface@CHomeGroupUserFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CCA50
 * Callers:
 *     ?QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C0C0 (-QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C0D0 (-QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C0E0 (-QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C0F0 (-QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C100 (-QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C110 (-QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserFolder::QueryInterface(CHomeGroupUserFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, a2, a3);
}
