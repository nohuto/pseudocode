/*
 * XREFs of ?get_Current@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x69B9DC90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_5491aafc00ff1da302ca16cb5c782dcd___lambda_36a6def47e1ede384d7221d84e7e582e___ @ 0x69B997B3 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69B997B3.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::get_Current(
        int a1,
        _DWORD *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-14h] BYREF
  HSTRING **v4; // [esp+8h] [ebp-Ch] BYREF
  _DWORD *v5; // [esp+Ch] [ebp-8h] BYREF

  v5 = a2;
  v3[0] = a1;
  *a2 = 0;
  v4 = (HSTRING **)&v5;
  v3[1] = &v5;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_5491aafc00ff1da302ca16cb5c782dcd___lambda_36a6def47e1ede384d7221d84e7e582e___(
           (int *)(a1 + 44),
           *(_DWORD *)(a1 + 32),
           (int)v3,
           &v4);
}
