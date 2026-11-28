/*
 * XREFs of ?QueryInterface@CFolderItemVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054BC10
 * Callers:
 *     ?QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D3F0 (-QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D400 (-QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerb::QueryInterface(CFolderItemVerb *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D2120, a2, a3);
}
