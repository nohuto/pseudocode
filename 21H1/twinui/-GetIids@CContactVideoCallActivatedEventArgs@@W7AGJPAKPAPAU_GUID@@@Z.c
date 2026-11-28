/*
 * XREFs of ?GetIids@CContactVideoCallActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10159750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactVideoCallActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CContactVideoCallActivatedEventArgs::GetIids((CContactVideoCallActivatedEventArgs *)(a1 - 8), a2, a3);
}
