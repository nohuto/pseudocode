/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@PAI@Z @ 0x1026F030
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_00f857af432bbcc1880004db6d65d589___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x10268EF6 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268EF6.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        int a1,
        unsigned int a2,
        int a3,
        _DWORD *a4)
{
  unsigned int v4; // ecx
  int v6; // [esp-Ch] [ebp-28h]
  _DWORD v7[5]; // [esp+0h] [ebp-1Ch] BYREF
  _DWORD v8[2]; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  for ( *a4 = 0; v4 < a2; ++v4 )
    *(_DWORD *)(a3 + 4 * v4) = 0;
  v8[0] = &a4;
  v8[1] = &a3;
  v7[1] = &a2;
  v7[2] = &a3;
  v7[3] = &a4;
  v7[4] = v8;
  v6 = *(_DWORD *)(a1 + 32);
  v7[0] = a1;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_00f857af432bbcc1880004db6d65d589___lambda_705e2829ff0f2095367d181ac53b8100___(
           (int *)(a1 + 44),
           v6,
           (int)v7,
           (int)v8);
}
