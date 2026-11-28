/*
 * XREFs of ?GetIids@CContactMessageActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z @ 0x101596C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactMessageActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CContactMessageActivatedEventArgs::GetIids((CContactMessageActivatedEventArgs *)(a1 - 84), a2, a3);
}
