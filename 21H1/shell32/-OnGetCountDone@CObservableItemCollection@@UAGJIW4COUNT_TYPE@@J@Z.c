/*
 * XREFs of ?OnGetCountDone@CObservableItemCollection@@UAGJIW4COUNT_TYPE@@J@Z @ 0x69997720
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 */

int __stdcall CObservableItemCollection::OnGetCountDone(int a1, int a2, int a3, int a4)
{
  return CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)(a1 - 40));
}
