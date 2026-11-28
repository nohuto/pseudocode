/*
 * XREFs of ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x1800E7C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
Concurrency::details::_CancellationTokenState *__fastcall Concurrency::details::_CancellationTokenState::`vector deleting destructor'(
        Concurrency::details::_CancellationTokenState *this,
        char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  volatile signed __int32 **v6; // rsi
  int v7; // eax
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 **v10; // rcx
  _QWORD *v11; // rsi
  void *v12; // rcx

  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  v4 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v5 = _Mtx_lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = (volatile signed __int32 **)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( v6 )
  {
    v8 = v6;
    do
    {
      v9 = *v8;
      _InterlockedExchange(*v8 + 4, 2);
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      v8 = (volatile signed __int32 **)v8[1];
    }
    while ( v8 );
  }
  while ( v6 )
  {
    v10 = v6;
    v6 = (volatile signed __int32 **)v6[1];
    operator delete(v10);
  }
  v11 = (_QWORD *)*((_QWORD *)this + 13);
  while ( v11 )
  {
    v12 = v11;
    v11 = (_QWORD *)v11[1];
    operator delete(v12);
  }
  _Mtx_destroy_in_situ(v4);
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
