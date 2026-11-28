/*
 * XREFs of ?GetAt@?$SimpleVectorView@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAN@Z @ 0x1026DB30
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_b583cf36dc36913e378a206e6890ef20___lambda_28e42092728f96e8d1140424359866a6___ @ 0x10268E15 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268E15.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetAt(
        _DWORD *a1,
        char a2,
        _DWORD *a3)
{
  _DWORD *v4[3]; // [esp+0h] [ebp-10h] BYREF
  _DWORD *v5; // [esp+Ch] [ebp-4h] BYREF

  v4[0] = a1;
  *a3 = 0;
  a3[1] = 0;
  v5 = &a3;
  v4[1] = &a2;
  v4[2] = &a3;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_b583cf36dc36913e378a206e6890ef20___lambda_28e42092728f96e8d1140424359866a6___(
           a1 + 10,
           a1[9],
           v4,
           &v5);
}
