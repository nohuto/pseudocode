/*
 * XREFs of ?GetIids@CItemCommandBase@@WCE@AGJPAKPAPAU_GUID@@@Z @ 0x699B2CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CItemCommandBase::GetIids((CItemCommandBase *)(a1 - 36), a2, a3);
}
