/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@MEAAXXZ @ 0x1800EA320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x180046BC4 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::_Exec(
        __int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  _QWORD *v3; // rsi
  int v4; // eax
  _QWORD *v5; // rbx
  void *v6; // rcx
  _QWORD *Block; // [rsp+20h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 192);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v1 + 16), 1, 0) )
  {
    v2 = _Mtx_lock((_Mtx_t)(v1 + 24));
    if ( v2 )
    {
      std::_Throw_C_error(v2);
      __debugbreak();
    }
    v3 = *(_QWORD **)(v1 + 104);
    Block = v3;
    *(_QWORD *)(v1 + 104) = 0LL;
    *(_QWORD *)(v1 + 112) = 0LL;
    v4 = _Mtx_unlock((_Mtx_t)(v1 + 24));
    if ( v4 )
      std::_Throw_C_error(v4);
    while ( v3 )
    {
      Concurrency::details::_CancellationTokenRegistration::_Invoke((Concurrency::details::_CancellationTokenRegistration *)*v3);
      v3 = (_QWORD *)v3[1];
    }
    _InterlockedExchange((volatile __int32 *)(v1 + 16), 2);
    v5 = Block;
    while ( v5 )
    {
      v6 = v5;
      v5 = (_QWORD *)v5[1];
      operator delete(v6);
    }
  }
}
