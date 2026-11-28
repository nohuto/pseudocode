/*
 * XREFs of ?GetMany@?$SimpleVectorView@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIItemCommand@Storage@25@PAI@Z @ 0x69C583C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_22d4e6364bab63eb49fa484be49abba5___lambda_1f54f54cfb8cc0413c7761f9840eefef___ @ 0x69C56754 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_Windows--.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::GetMany(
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
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_22d4e6364bab63eb49fa484be49abba5___lambda_1f54f54cfb8cc0413c7761f9840eefef___(
           (int *)(a1 + 24),
           *(_DWORD *)(a1 + 20),
           (int)v9,
           (int)v10);
}
