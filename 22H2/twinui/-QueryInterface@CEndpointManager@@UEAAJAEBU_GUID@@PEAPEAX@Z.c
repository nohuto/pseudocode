/*
 * XREFs of ?QueryInterface@CEndpointManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EB990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEndpointManager::QueryInterface(CEndpointManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18048D7E8, a2, a3);
}
