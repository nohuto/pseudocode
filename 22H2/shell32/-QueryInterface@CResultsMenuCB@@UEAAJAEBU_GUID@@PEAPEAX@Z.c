/*
 * XREFs of ?QueryInterface@CResultsMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E5730
 * Callers:
 *     ?QueryInterface@CResultsMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801587A0 (-QueryInterface@CResultsMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CResultsMenuCB::QueryInterface(CResultsMenuCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CResultsMenuCB::QueryInterface'::`2'::qit, a2, a3);
}
