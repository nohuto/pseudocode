/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180046DFC
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18004AD80 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18004C9F0 (--1-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@w.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18004CC90 (--1-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Co.c)
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x1800DB6A4 (--1-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x18013A384 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x180199C4C (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x180199F0C (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // r14
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  signed __int32 v11; // eax
  Concurrency::details::platform *v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  _Mtx_t v16; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v5 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v16 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v6 = _Mtx_lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (_QWORD *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v9 = v7[1];
      if ( (struct Concurrency::details::_CancellationTokenRegistration *)*v7 == a2 )
        break;
      v8 = v7;
      v7 = (_QWORD *)v7[1];
      if ( !v9 )
        goto LABEL_14;
    }
    if ( v8 )
      v8[1] = v9;
    else
      *((_QWORD *)this + 13) = v9;
    if ( !v7[1] )
      *((_QWORD *)this + 14) = v8;
    operator delete(v7);
LABEL_14:
    _InterlockedExchange((volatile __int32 *)a2 + 4, 2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(struct Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = v16;
  }
  else
  {
    v4 = 1;
  }
  v10 = _Mtx_unlock(v5);
  if ( v10 )
    std::_Throw_C_error(v10);
  if ( v4 )
  {
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, 1, 0);
    if ( v11 )
    {
      v12 = (Concurrency::details::platform *)(unsigned int)(v11 - 1);
      if ( (unsigned int)v12 > 2
        && v11 != Concurrency::details::platform::GetCurrentThreadId(v12)
        && _InterlockedExchange((volatile __int32 *)a2 + 4, 2) != 3 )
      {
        v13 = _Mtx_lock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
        if ( v13 )
        {
          std::_Throw_C_error(v13);
          __debugbreak();
        }
        while ( !*((_BYTE *)a2 + 176) )
        {
          v14 = _Cnd_wait(
                  (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 24),
                  (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
          if ( v14 )
            goto LABEL_32;
        }
        v15 = _Mtx_unlock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
        if ( !v15 )
          return;
        std::_Throw_C_error(v15);
LABEL_32:
        std::_Throw_C_error(v14);
      }
    }
  }
}
