/*
 * XREFs of ?AddRef@CFileUpdateRequestedEventArgs@@W3AGKXZ @ 0x101547D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileUpdateRequestedEventArgs::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::AddRef(a1 - 4);
}
