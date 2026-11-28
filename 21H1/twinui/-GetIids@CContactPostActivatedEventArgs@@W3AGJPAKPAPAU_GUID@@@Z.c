/*
 * XREFs of ?GetIids@CContactPostActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z @ 0x101596F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactPostActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CContactPostActivatedEventArgs::GetIids((CContactPostActivatedEventArgs *)(a1 - 4), a2, a3);
}
