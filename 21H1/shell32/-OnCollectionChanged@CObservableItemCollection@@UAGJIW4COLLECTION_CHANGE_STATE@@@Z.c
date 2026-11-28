/*
 * XREFs of ?OnCollectionChanged@CObservableItemCollection@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x69997670
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 */

int __stdcall CObservableItemCollection::OnCollectionChanged(int a1, int a2, int a3)
{
  return CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)(a1 - 40));
}
