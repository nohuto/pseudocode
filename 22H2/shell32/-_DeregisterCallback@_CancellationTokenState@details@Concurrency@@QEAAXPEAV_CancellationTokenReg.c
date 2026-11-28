/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180141068
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18013C964 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x1801407B8 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x180140C80 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180142034 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180144B70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180145E4C (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // r14
  std::_Mutex_base *v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rsi
  Concurrency::details::platform *v10; // rcx
  int CurrentThreadId; // eax
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-38h] BYREF
  std::_Mutex_base *v14; // [rsp+38h] [rbp-30h]
  char *v15; // [rsp+40h] [rbp-28h]
  char v16; // [rsp+48h] [rbp-20h]

  v4 = 0;
  v5 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v14 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  v6 = (_QWORD *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    v7 = 0LL;
    while ( 1 )
    {
      v8 = v6[1];
      if ( (struct Concurrency::details::_CancellationTokenRegistration *)*v6 == a2 )
        break;
      v7 = v6;
      v6 = (_QWORD *)v6[1];
      if ( !v8 )
        goto LABEL_12;
    }
    if ( v7 )
      v7[1] = v8;
    else
      *((_QWORD *)this + 13) = v8;
    if ( !v6[1] )
      *((_QWORD *)this + 14) = v7;
    CZeroInitNew::operator delete(v6, (const struct std::nothrow_t *)0x10);
LABEL_12:
    v9 = (volatile signed __int32 *)((char *)a2 + 16);
    _InterlockedExchange((volatile __int32 *)a2 + 4, 2);
    Concurrency::details::_RefCounter::_Release(a2);
    v5 = v14;
  }
  else
  {
    v4 = 1;
    v9 = (volatile signed __int32 *)((char *)a2 + 16);
  }
  std::_Mutex_base::unlock(v5);
  if ( v4 )
  {
    v13 = 0;
    std::_Atomic_compare_exchange_strong_4(v9, (signed __int32 *)&v13, 1, 5, 5);
    if ( v13 > 3 )
    {
      CurrentThreadId = Concurrency::details::platform::GetCurrentThreadId(v10);
      if ( v13 != CurrentThreadId && _InterlockedExchange(v9, 2) != 3 )
      {
        v15 = (char *)a2 + 96;
        std::_Mutex_base::lock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
        v16 = 1;
        while ( !*((_BYTE *)a2 + 176) )
        {
          v12 = _Cnd_wait(
                  (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 24),
                  (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
          std::_Check_C_return(v12);
        }
        std::_Mutex_base::unlock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
      }
    }
  }
}
