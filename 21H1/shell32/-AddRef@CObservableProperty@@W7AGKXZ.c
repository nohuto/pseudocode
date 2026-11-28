/*
 * XREFs of ?AddRef@CObservableProperty@@W7AGKXZ @ 0x699B0230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableProperty::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::AddRef(a1 - 8);
}
