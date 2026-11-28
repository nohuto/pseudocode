/*
 * XREFs of ??0?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QAE@ABVCCaseInsensitiveStringEqualityPredicate@@Upermission@01234@@Z @ 0x103AFA37
 * Callers:
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QAEJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x103B2EB3 (-RuntimeClassInitialize@CFileExtensionVector@@QAEJW4EXTENSIONFORMATOPTIONS@@III@Z.c)
 * Callees:
 *     ??0ComLock@XWinRT@@QAE@_N@Z @ 0x100AF12B (--0ComLock@XWinRT@@QAE@_N@Z.c)
 *     ??0?$RuntimeClass@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1026B358 (--0-$RuntimeClass@U-$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U-$IIterable@PAUHSTR.c)
 */

RTL_SRWLOCK *__thiscall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>(
        RTL_SRWLOCK *this,
        int a2,
        int a3)
{
  RTL_SRWLOCK *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>(this);
  this->Ptr = &Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::`vftable'{for `Windows::Foundation::Collections::IVector<HSTRING__ *>'};
  this[1].Ptr = &Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::`vftable'{for `Windows::Foundation::Collections::IIterable<HSTRING__ *>'};
  this[3].Ptr = &Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[9].Ptr = 0;
  this[10].Ptr = 0;
  this[11].Ptr = 0;
  this[12].Ptr = 0;
  XWinRT::ComLock::ComLock(this + 14, 1);
  this[16].Ptr = 0;
  result = this;
  this[18].Ptr = 0;
  return result;
}
