/*
 * XREFs of ?QueryInterface@CEnumFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054BB70
 * Callers:
 *     ?QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D3A0 (-QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItemVerbs::QueryInterface(CEnumFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D2160, a2, a3);
}
