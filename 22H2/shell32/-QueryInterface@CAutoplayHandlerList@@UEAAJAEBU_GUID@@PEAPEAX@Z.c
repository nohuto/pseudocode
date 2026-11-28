/*
 * XREFs of ?QueryInterface@CAutoplayHandlerList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036B750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandlerList::QueryInterface(CAutoplayHandlerList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0760, a2, a3);
}
