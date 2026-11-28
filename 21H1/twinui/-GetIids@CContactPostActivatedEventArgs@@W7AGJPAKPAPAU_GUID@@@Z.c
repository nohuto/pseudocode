/*
 * XREFs of ?GetIids@CContactPostActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10159700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactPostActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CContactPostActivatedEventArgs::GetIids((CContactPostActivatedEventArgs *)(a1 - 8), a2, a3);
}
