/*
 * XREFs of ?GetAt@?$SimpleVectorView@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIItemCommand@Storage@25@@Z @ 0x69C580B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_d3658db41d2db2d04f7c5d90628e6721___lambda_87d98e9fe30074a12da897b3de5c1823___ @ 0x69C56A83 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69C56A83.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::GetAt(
        int a1,
        char a2,
        _DWORD *a3)
{
  _DWORD v4[3]; // [esp+0h] [ebp-18h] BYREF
  _DWORD **v5; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD *v6; // [esp+10h] [ebp-8h] BYREF

  v6 = a3;
  v4[0] = a1;
  *a3 = 0;
  v5 = &v6;
  v4[1] = &a2;
  v4[2] = &v6;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_d3658db41d2db2d04f7c5d90628e6721___lambda_87d98e9fe30074a12da897b3de5c1823___(
           (int *)(a1 + 24),
           *(_DWORD *)(a1 + 20),
           (int)v4,
           &v5);
}
