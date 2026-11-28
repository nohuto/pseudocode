/*
 * XREFs of ?get_Current@?$SimpleVectorIterator@HV?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAH@Z @ 0x10277920
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_df0dccfb4b6823e1291f3b291d068915___lambda_32acb383bc6e0b716e83c27afa8c9fdc___ @ 0x10268E7D (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268E7D.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::get_Current(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v3[2]; // [esp+0h] [ebp-Ch] BYREF
  _DWORD **v4; // [esp+8h] [ebp-4h] BYREF

  v3[0] = a1;
  *a2 = 0;
  v4 = &a2;
  v3[1] = &a2;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_df0dccfb4b6823e1291f3b291d068915___lambda_32acb383bc6e0b716e83c27afa8c9fdc___(
           a1 + 11,
           a1[8],
           v3,
           &v4);
}
