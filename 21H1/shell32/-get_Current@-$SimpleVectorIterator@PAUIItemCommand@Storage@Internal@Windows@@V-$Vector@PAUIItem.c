/*
 * XREFs of ?get_Current@?$SimpleVectorIterator@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAPAUIItemCommand@Storage@25@@Z @ 0x69C59AE0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_8c894e0db7c3898e2bec092622d3b1bd___lambda_d63ee057eb71f325bf5f9b12c7207147___ @ 0x69C5688B (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69C5688B.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::get_Current(
        int a1,
        _DWORD *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-14h] BYREF
  _DWORD **v4; // [esp+8h] [ebp-Ch] BYREF
  _DWORD *v5; // [esp+Ch] [ebp-8h] BYREF

  v5 = a2;
  v3[0] = a1;
  *a2 = 0;
  v4 = &v5;
  v3[1] = &v5;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_8c894e0db7c3898e2bec092622d3b1bd___lambda_d63ee057eb71f325bf5f9b12c7207147___(
           (int *)(a1 + 28),
           *(_DWORD *)(a1 + 16),
           (int)v3,
           &v4);
}
