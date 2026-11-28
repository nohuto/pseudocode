/*
 * XREFs of ?AddRef@CFileOpenPickerUI@@WBA@AGKXZ @ 0x1015EC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerUI::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::AddRef(a1 - 16);
}
