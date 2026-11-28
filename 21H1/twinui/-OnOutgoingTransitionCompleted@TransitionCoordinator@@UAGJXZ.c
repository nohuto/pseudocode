/*
 * XREFs of ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UAGJXZ @ 0x100A1910
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_f0717f84b6f29ec6b8bdda998b39a5f4__const___ @ 0x103BA2B4 (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITransitionNotification__CDefaultHashPolic.c)
 */

int __thiscall TransitionCoordinator::OnOutgoingTransitionCompleted(void *ecx0, TransitionCoordinator *this)
{
  void *v3; // [esp+0h] [ebp-4h] BYREF

  v3 = ecx0;
  if ( *((_BYTE *)this + 40) && *((_BYTE *)this + 41) )
  {
    LOBYTE(v3) = 0;
    CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_f0717f84b6f29ec6b8bdda998b39a5f4__const___(
      this,
      &v3);
  }
  return 0;
}
