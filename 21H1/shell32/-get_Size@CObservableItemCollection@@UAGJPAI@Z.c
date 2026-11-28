/*
 * XREFs of ?get_Size@CObservableItemCollection@@UAGJPAI@Z @ 0x69BCEC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCD484 (-_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z.c)
 */

int __stdcall CObservableItemCollection::get_Size(CObservableItemCollection *this, unsigned int *a2)
{
  return CObservableItemCollection::_GetSnapshotSize(this, a2);
}
