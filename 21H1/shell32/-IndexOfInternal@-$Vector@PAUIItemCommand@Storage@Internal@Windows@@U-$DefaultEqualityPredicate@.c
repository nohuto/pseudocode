/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIItemCommand@Storage@25@IPAU6725@PAIPAE@Z @ 0x69C5899C
 * Callers:
 *     ?IndexOf@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UAGJPAUIItemCommand@Storage@25@PAIPAE@Z @ 0x69C58840 (-IndexOf@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIItem.c)
 * Callees:
 *     ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIItemCommand@Storage@Internal@Windows@@0PA_N@Z @ 0x69C563E7 (--$-RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIItemCommand@Storag.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::IndexOfInternal(
        int a1,
        unsigned int a2,
        _DWORD **a3,
        _DWORD *a4,
        _BYTE *a5)
{
  _DWORD **v5; // ecx
  int result; // eax
  int v7; // esi
  bool v8; // [esp+13h] [ebp-1h] BYREF

  v5 = a3;
  result = 0;
  v7 = 0;
  v8 = 0;
  if ( a2 )
  {
    while ( result >= 0 )
    {
      result = XWinRT::InterfaceEquals::operator()<Windows::Internal::Storage::IItemCommand>(
                 v5,
                 *(_DWORD ***)(a1 + 4 * v7),
                 &v8);
      if ( result >= 0 && v8 )
      {
        *a5 = 1;
        *a4 = v7;
        return result;
      }
      if ( ++v7 >= a2 )
        return result;
      v5 = a3;
    }
  }
  return result;
}
