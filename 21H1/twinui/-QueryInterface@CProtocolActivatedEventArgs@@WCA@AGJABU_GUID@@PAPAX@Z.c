/*
 * XREFs of ?QueryInterface@CProtocolActivatedEventArgs@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x10154ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProtocolActivatedEventArgs::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CProtocolActivatedEventArgs::QueryInterface((CProtocolActivatedEventArgs *)(a1 - 32), a2, a3);
}
