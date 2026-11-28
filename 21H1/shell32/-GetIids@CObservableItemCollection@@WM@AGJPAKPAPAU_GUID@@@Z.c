/*
 * XREFs of ?GetIids@CObservableItemCollection@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x699B03B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CObservableItemCollection::GetIids((CObservableItemCollection *)(a1 - 12), a2, a3);
}
