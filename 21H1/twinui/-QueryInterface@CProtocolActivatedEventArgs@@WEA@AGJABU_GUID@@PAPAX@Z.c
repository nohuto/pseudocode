/*
 * XREFs of ?QueryInterface@CProtocolActivatedEventArgs@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x10154EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProtocolActivatedEventArgs::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CProtocolActivatedEventArgs::QueryInterface((CProtocolActivatedEventArgs *)(a1 - 64), a2, a3);
}
