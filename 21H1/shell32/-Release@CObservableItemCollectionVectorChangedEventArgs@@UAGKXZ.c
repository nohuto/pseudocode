/*
 * XREFs of ?Release@CObservableItemCollectionVectorChangedEventArgs@@UAGKXZ @ 0x69BCB620
 * Callers:
 *     ?Release@CObservableItemCollectionVectorChangedEventArgs@@W3AGKXZ @ 0x699B0CF0 (-Release@CObservableItemCollectionVectorChangedEventArgs@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CObservableItemCollectionVectorChangedEventArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::Release(this);
}
