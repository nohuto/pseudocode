/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802C36E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800172C0 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180083C04 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::UnsubscribeFromServices(
        CImmersiveMonitorNotificationServiceProxy *this,
        struct IServiceProvider *a2)
{
  int v4; // esi
  RTL_SRWLOCK *v5; // rbx
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (RTL_SRWLOCK *)((char *)this + 152);
  AcquireSRWLockExclusive((PSRWLOCK)this + 19);
  v8 = v5;
  while ( *((_QWORD *)this + 21) )
  {
    CGITRegistrationList::Unregister((RTL_SRWLOCK *)this + 12, **((_DWORD **)this + 20));
    CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
      (_QWORD *)this + 20,
      0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  if ( *((_DWORD *)this + 36) )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 36));
      *((_DWORD *)this + 36) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return (unsigned int)v4;
}
