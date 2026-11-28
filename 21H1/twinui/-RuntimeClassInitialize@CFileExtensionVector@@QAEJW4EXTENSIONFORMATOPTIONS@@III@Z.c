/*
 * XREFs of ?RuntimeClassInitialize@CFileExtensionVector@@QAEJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x103B2EB3
 * Callers:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YGJPAPAVCFileExtensionVector@@$$QAW4EXTENSIONFORMATOPTIONS@@$$QAH22@Z @ 0x103AF475 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10262430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Colle.c)
 *     ??0?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QAE@ABVCCaseInsensitiveStringEqualityPredicate@@Upermission@01234@@Z @ 0x103AFA37 (--0-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits@PAU.c)
 */

int __thiscall CFileExtensionVector::RuntimeClassInitialize(_DWORD *this, int a2, int a3, int a4, int a5)
{
  int v6; // edi
  RTL_SRWLOCK *v7; // eax
  RTL_SRWLOCK *v8; // eax
  int v10; // [esp-4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-4h]

  v6 = 0;
  if ( this[7] )
  {
    v10 = this[7];
    this[7] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v10);
  }
  this[7] = 0;
  v7 = (RTL_SRWLOCK *)operator new(0x4Cu);
  if ( !v7 )
    return -2147024882;
  v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>(
         v7,
         (int)std::nothrow,
         v11);
  if ( !v8 )
    return -2147024882;
  this[7] = v8;
  this[14] = a2;
  this[11] = a3;
  this[12] = a4;
  this[13] = a5;
  return v6;
}
