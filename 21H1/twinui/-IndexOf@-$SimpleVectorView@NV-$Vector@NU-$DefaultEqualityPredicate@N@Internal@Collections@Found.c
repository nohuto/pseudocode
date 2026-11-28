/*
 * XREFs of ?IndexOf@?$SimpleVectorView@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJNPAIPAE@Z @ 0x102707D0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_a888dd806177eec1de5000b5345c2842___lambda_83a395f91bfc2826ee17e9eada7d7b0f___ @ 0x10268DAA (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268DAA.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::IndexOf(
        int a1,
        char a2,
        int a3,
        _DWORD *a4,
        _BYTE *a5)
{
  _DWORD v6[4]; // [esp+0h] [ebp-18h] BYREF
  _DWORD v7[2]; // [esp+10h] [ebp-8h] BYREF

  v6[0] = a1;
  *a4 = 0;
  *a5 = 0;
  v7[0] = &a4;
  v7[1] = &a5;
  v6[1] = &a2;
  v6[2] = &a4;
  v6[3] = &a5;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_a888dd806177eec1de5000b5345c2842___lambda_83a395f91bfc2826ee17e9eada7d7b0f___(
           (int *)(a1 + 40),
           *(_DWORD *)(a1 + 36),
           (int)v6,
           (int)v7);
}
