/*
 * XREFs of ?GetIids@CItemCommandBase@@WBI@AGJPAKPAPAU_GUID@@@Z @ 0x699B2CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CItemCommandBase::GetIids((CItemCommandBase *)(a1 - 24), a2, a3);
}
