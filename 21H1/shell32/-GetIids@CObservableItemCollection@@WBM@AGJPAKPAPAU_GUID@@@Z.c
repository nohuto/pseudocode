/*
 * XREFs of ?GetIids@CObservableItemCollection@@WBM@AGJPAKPAPAU_GUID@@@Z @ 0x699B0380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CObservableItemCollection::GetIids((CObservableItemCollection *)(a1 - 28), a2, a3);
}
