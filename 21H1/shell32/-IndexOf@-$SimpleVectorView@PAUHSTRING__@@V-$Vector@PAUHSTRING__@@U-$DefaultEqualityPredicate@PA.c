/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x69B9B4A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_c7700df3240e3225ff54a29951553be1___lambda_6fad3030fea2d11930cc6720a50829fd___ @ 0x69B999BC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69B999BC.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::IndexOf(
        int a1,
        char a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD v5[4]; // [esp+0h] [ebp-24h] BYREF
  _DWORD v6[2]; // [esp+10h] [ebp-14h] BYREF
  _DWORD *v7; // [esp+18h] [ebp-Ch] BYREF
  _BYTE *v8; // [esp+1Ch] [ebp-8h] BYREF

  v8 = a4;
  v7 = a3;
  *a3 = 0;
  v5[0] = a1;
  *v8 = 0;
  v6[0] = &v7;
  v6[1] = &v8;
  v5[1] = &a2;
  v5[2] = &v7;
  v5[3] = &v8;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_c7700df3240e3225ff54a29951553be1___lambda_6fad3030fea2d11930cc6720a50829fd___(
           (int *)(a1 + 40),
           *(_DWORD *)(a1 + 36),
           (int)v5,
           (int)v6);
}
