/*
 * XREFs of ??_E?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800E9C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::`vector deleting destructor'(
        char *Block,
        char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = (volatile signed __int32 *)*((_QWORD *)Block + 24);
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)Block = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  _Mtx_destroy_in_situ((_Mtx_t)(Block + 96));
  _Cnd_destroy_in_situ((_Cnd_t)(Block + 24));
  *(_QWORD *)Block = &Concurrency::details::_RefCounter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
