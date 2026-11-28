/*
 * XREFs of ?QueryInterface@CProtocolActivatedEventArgs@@W7AGJABU_GUID@@PAPAX@Z @ 0x10154EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProtocolActivatedEventArgs::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CProtocolActivatedEventArgs::QueryInterface((CProtocolActivatedEventArgs *)(a1 - 8), a2, a3);
}
