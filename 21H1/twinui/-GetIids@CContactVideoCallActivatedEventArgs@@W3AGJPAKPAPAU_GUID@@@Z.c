/*
 * XREFs of ?GetIids@CContactVideoCallActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z @ 0x10159740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactVideoCallActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CContactVideoCallActivatedEventArgs::GetIids((CContactVideoCallActivatedEventArgs *)(a1 - 4), a2, a3);
}
