/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@WCA@AGJPAKPAPAU_GUID@@@Z @ 0x10154BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProtocolActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CProtocolActivatedEventArgs::GetIids((CProtocolActivatedEventArgs *)(a1 - 32), a2, a3);
}
