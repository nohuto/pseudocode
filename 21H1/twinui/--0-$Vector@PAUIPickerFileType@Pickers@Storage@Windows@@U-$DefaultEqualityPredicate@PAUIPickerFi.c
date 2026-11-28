/*
 * XREFs of ??0?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@1234@Upermission@01234@@Z @ 0x1032E926
 * Callers:
 *     ??$Make@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@5678@@Z @ 0x1032E2B8 (--$Make@V-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIPi.c)
 * Callees:
 *     ??0ComLock@XWinRT@@QAE@_N@Z @ 0x100AF12B (--0ComLock@XWinRT@@QAE@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x1032E5A8 (--0-$RuntimeClass@U-$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation.c)
 */

RTL_SRWLOCK *__thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>(
        RTL_SRWLOCK *this,
        int a2,
        int a3)
{
  RTL_SRWLOCK *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>>::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>>(this);
  this->Ptr = &Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::`vftable';
  this[1].Ptr = &Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::`vftable'{for `IWeakReferenceSource'};
  this[2].Ptr = &Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>>'};
  this[5].Ptr = 0;
  this[6].Ptr = 0;
  this[7].Ptr = 0;
  this[8].Ptr = 0;
  XWinRT::ComLock::ComLock(this + 10, 0);
  this[12].Ptr = 0;
  result = this;
  this[14].Ptr = 0;
  return result;
}
