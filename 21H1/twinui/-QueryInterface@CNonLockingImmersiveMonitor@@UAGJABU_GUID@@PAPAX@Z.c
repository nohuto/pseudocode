/*
 * XREFs of ?QueryInterface@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@PAPAX@Z @ 0x10124C10
 * Callers:
 *     ?QueryInterface@CNonLockingImmersiveMonitor@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015DF30 (-QueryInterface@CNonLockingImmersiveMonitor@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNonLockingImmersiveMonitor::QueryInterface(CNonLockingImmersiveMonitor *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CNonLockingImmersiveMonitor::QueryInterface'::`2'::qit, riid, ppv);
}
