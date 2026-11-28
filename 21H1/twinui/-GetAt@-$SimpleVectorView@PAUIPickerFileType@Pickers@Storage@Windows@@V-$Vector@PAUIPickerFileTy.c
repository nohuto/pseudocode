/*
 * XREFs of ?GetAt@?$SimpleVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIPickerFileType@Pickers@Storage@5@@Z @ 0x10201590
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_891684b3844f13cbb03bb5a6d69a2793___lambda_b86c61795f3cdf5c1554b102e6a489d6___ @ 0x101FFF52 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_101FFF52.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,XWinRT::IntVersionTag,0>::GetAt(
        int a1,
        char a2,
        _DWORD *a3)
{
  _DWORD v4[3]; // [esp+0h] [ebp-10h] BYREF
  _DWORD **v5; // [esp+Ch] [ebp-4h] BYREF

  v4[0] = a1;
  *a3 = 0;
  v5 = &a3;
  v4[1] = &a2;
  v4[2] = &a3;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_891684b3844f13cbb03bb5a6d69a2793___lambda_b86c61795f3cdf5c1554b102e6a489d6___(
           (int *)(a1 + 24),
           *(_DWORD *)(a1 + 20),
           (int)v4,
           &v5);
}
