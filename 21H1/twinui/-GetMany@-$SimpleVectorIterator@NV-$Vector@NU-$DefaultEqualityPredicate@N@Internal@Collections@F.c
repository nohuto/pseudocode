/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPANPAI@Z @ 0x1026EFC0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7f84efb108f98bcbb8e8b70c69331b68___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268CEA (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268CEA.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany(
        int a1,
        unsigned int a2,
        int a3,
        _DWORD *a4)
{
  unsigned int v4; // ecx
  int v5; // eax
  int v7; // [esp-Ch] [ebp-28h]
  _DWORD v8[5]; // [esp+0h] [ebp-1Ch] BYREF
  _DWORD v9[2]; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  for ( *a4 = 0; v4 < a2; ++v4 )
  {
    v5 = a3;
    *(_DWORD *)(a3 + 8 * v4) = 0;
    *(_DWORD *)(v5 + 8 * v4 + 4) = 0;
  }
  v9[0] = &a4;
  v9[1] = &a3;
  v8[1] = &a2;
  v8[2] = &a3;
  v8[3] = &a4;
  v8[4] = v9;
  v7 = *(_DWORD *)(a1 + 32);
  v8[0] = a1;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7f84efb108f98bcbb8e8b70c69331b68___lambda_b59e5a246756778ef556101afc9af096___(
           (int *)(a1 + 44),
           v7,
           (int)v8,
           (int)v9);
}
