/*
 * XREFs of ?GetIids@CContactPostActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x10159730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactPostActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CContactPostActivatedEventArgs::GetIids((CContactPostActivatedEventArgs *)(a1 - 12), a2, a3);
}
