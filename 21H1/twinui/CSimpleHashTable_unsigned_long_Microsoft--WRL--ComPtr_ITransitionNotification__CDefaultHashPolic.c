/*
 * XREFs of CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_f0717f84b6f29ec6b8bdda998b39a5f4__const___ @ 0x103BA2B4
 * Callers:
 *     ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UAGJXZ @ 0x100A1910 (-OnOutgoingTransitionCompleted@TransitionCoordinator@@UAGJXZ.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f0717f84b6f29ec6b8bdda998b39a5f4___ @ 0x103BA427 (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITransitionNotification__CDefa_ea_103BA427.c)
 */

int __thiscall CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_f0717f84b6f29ec6b8bdda998b39a5f4__const___(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // esi
  int result; // eax
  int v6; // ebx
  int v7; // ecx

  v4 = 0;
  result = 1;
  if ( this[3] )
  {
    v6 = 0;
    do
    {
      if ( v4 >= this[1] )
        break;
      v7 = this[3];
      if ( *(_DWORD *)(v7 + v6) == 1 )
        result = CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f0717f84b6f29ec6b8bdda998b39a5f4___(
                   a3,
                   v6 + v7 + 4,
                   v6 + v7 + 8);
      ++v4;
      v6 += 12;
    }
    while ( result );
  }
  return result;
}
