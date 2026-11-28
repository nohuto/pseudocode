/*
 * XREFs of ?GetIids@CContactVideoCallActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z @ 0x10159760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactVideoCallActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CContactVideoCallActivatedEventArgs::GetIids((CContactVideoCallActivatedEventArgs *)(a1 - 84), a2, a3);
}
