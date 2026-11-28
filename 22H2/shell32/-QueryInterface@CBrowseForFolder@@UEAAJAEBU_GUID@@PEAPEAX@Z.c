/*
 * XREFs of ?QueryInterface@CBrowseForFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A8AC0
 * Callers:
 *     ?QueryInterface@CBrowseForFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801547F0 (-QueryInterface@CBrowseForFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrowseForFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154800 (-QueryInterface@CBrowseForFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBrowseForFolder::QueryInterface(CBrowseForFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CBrowseForFolder::QueryInterface'::`2'::qit, a2, a3);
}
