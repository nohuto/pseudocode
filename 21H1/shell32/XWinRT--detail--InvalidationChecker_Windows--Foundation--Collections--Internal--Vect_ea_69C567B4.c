/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_3d6487dd81ce37b105237c8c4c2e378d___lambda_872870d0b27c8bf5e1186b2a83d48b3a___ @ 0x69C567B4
 * Callers:
 *     ?get_Size@?$SimpleVectorView@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAI@Z @ 0x69C59BE0 (-get_Size@-$SimpleVectorView@PAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PAUIItemCommand.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_3d6487dd81ce37b105237c8c4c2e378d___lambda_872870d0b27c8bf5e1186b2a83d48b3a___(
        int *this,
        int a2,
        _DWORD **a3,
        _DWORD ***a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD); // ecx
  int v7; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(*a3)[5] + 28);
    v7 = v6(v6, (*a3)[5], *a3[1]);
    v5 = v7;
    if ( this[1] != *(_DWORD *)(a2 + 48) )
    {
      *this = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError(v7, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        ***a4 = 0;
      }
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v5, 0);
  }
  return v5;
}
