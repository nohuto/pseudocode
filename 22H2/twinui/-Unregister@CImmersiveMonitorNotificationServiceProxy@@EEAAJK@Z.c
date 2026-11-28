/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x180017220
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800172C0 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180083C04 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  int v4; // ebp
  unsigned __int64 v5; // rdi
  PVOID Ptr; // rdx
  _DWORD *v7; // rax
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v4 = CGITRegistrationList::Unregister((CGITRegistrationList *)&this[4], a2);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 11);
    v9 = this + 11;
    Ptr = this[13].Ptr;
    if ( Ptr )
    {
      v7 = this[12].Ptr;
      while ( *v7 != a2 )
      {
        ++v5;
        ++v7;
        if ( v5 >= (unsigned __int64)Ptr )
          goto LABEL_6;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        &this[12],
        v5);
    }
LABEL_6:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v9);
  }
  return (unsigned int)v4;
}
