/*
 * XREFs of ?GetMany@?$SimpleVectorView@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIIPANPAI@Z @ 0x1026F100
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_803a485aa2bcf33651e167a298d2128b___lambda_0ca9ad84b2a3da94e5b81e984d5751a1___ @ 0x10268D4A (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268D4A.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany(
        _DWORD *a1,
        char a2,
        unsigned int a3,
        int a4,
        _DWORD *a5)
{
  unsigned int i; // ecx
  int v6; // eax
  _DWORD *v8[5]; // [esp+0h] [ebp-1Ch] BYREF
  _DWORD v9[2]; // [esp+14h] [ebp-8h] BYREF

  for ( i = 0; i < a3; ++i )
  {
    v6 = a4;
    *(_DWORD *)(a4 + 8 * i) = 0;
    *(_DWORD *)(v6 + 8 * i + 4) = 0;
  }
  v8[0] = a1;
  *a5 = 0;
  v9[0] = &a5;
  v9[1] = &a4;
  v8[1] = &a2;
  v8[2] = &a3;
  v8[3] = &a4;
  v8[4] = &a5;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_803a485aa2bcf33651e167a298d2128b___lambda_0ca9ad84b2a3da94e5b81e984d5751a1___(
           a1 + 10,
           a1[9],
           v8,
           (int)v9);
}
