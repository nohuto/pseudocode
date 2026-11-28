/*
 * XREFs of ?get_CollectionChange@CObservableItemCollectionVectorChangedEventArgs@@UAGJPAW4CollectionChange@Collections@Foundation@Windows@@@Z @ 0x69970100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollectionVectorChangedEventArgs::get_CollectionChange(
        CObservableItemCollectionVectorChangedEventArgs *this,
        enum Windows::Foundation::Collections::CollectionChange *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 4);
  return 0;
}
