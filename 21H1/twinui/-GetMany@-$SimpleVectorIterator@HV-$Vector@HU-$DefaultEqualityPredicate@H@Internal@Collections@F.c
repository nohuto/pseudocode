/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@HV?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAHPAI@Z @ 0x1026EF60
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_27716b4b829b0c3e0f05673b6930208b___lambda_b0a58897c201b0fc75c55af114dee3cf___ @ 0x10268B4B (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268B4B.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetMany(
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
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_27716b4b829b0c3e0f05673b6930208b___lambda_b0a58897c201b0fc75c55af114dee3cf___(
           (int *)(a1 + 44),
           v6,
           (int)v7,
           (int)v8);
}
