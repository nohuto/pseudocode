/*
 * XREFs of ?GetMany@?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUHSTRING__@@PAI@Z @ 0x69B9AFF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_8425f2ad2bc06a5339733d82d9d2256d___lambda_f17780a2dba83e29dca138f2888961eb___ @ 0x69B998E5 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69B998E5.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        int a1,
        char a2,
        unsigned int a3,
        int a4,
        _DWORD *a5)
{
  int v5; // ecx
  unsigned int v6; // eax
  _DWORD *v7; // edx
  _DWORD v9[5]; // [esp+4h] [ebp-28h] BYREF
  _DWORD v10[2]; // [esp+18h] [ebp-14h] BYREF
  _DWORD *v11; // [esp+20h] [ebp-Ch] BYREF
  int v12; // [esp+24h] [ebp-8h] BYREF

  v5 = a4;
  v6 = 0;
  v7 = a5;
  v12 = a4;
  v11 = a5;
  if ( a3 )
  {
    while ( 1 )
    {
      *(_DWORD *)(v5 + 4 * v6++) = 0;
      if ( v6 >= a3 )
        break;
      v5 = v12;
    }
    v7 = v11;
  }
  *v7 = 0;
  v10[0] = &v11;
  v9[0] = a1;
  v10[1] = &v12;
  v9[1] = &a2;
  v9[2] = &a3;
  v9[3] = &v12;
  v9[4] = &v11;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_8425f2ad2bc06a5339733d82d9d2256d___lambda_f17780a2dba83e29dca138f2888961eb___(
           (int *)(a1 + 40),
           *(_DWORD *)(a1 + 36),
           (int)v9,
           (int)v10);
}
