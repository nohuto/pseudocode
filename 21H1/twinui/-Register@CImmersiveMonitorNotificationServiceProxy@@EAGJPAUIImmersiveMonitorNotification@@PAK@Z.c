/*
 * XREFs of ?Register@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100A02C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Add@ABK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJABKPAI@Z @ 0x100AB889 (--$_Add@ABK@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHe.c)
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitorNotificationServiceProxy::Register(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v3; // edi
  RTL_SRWLOCK *v4; // esi
  int v5; // ecx

  v3 = CGITRegistrationList::Register((CGITRegistrationList *)&this[5], a2, a3);
  if ( v3 >= 0 )
  {
    v4 = this + 12;
    AcquireSRWLockExclusive(this + 12);
    v3 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_Add<unsigned long const &>(
           a3,
           v5);
    if ( this != (RTL_SRWLOCK *)-48 )
    {
      ReleaseSRWLockExclusive(this + 12);
      v4 = 0;
    }
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
  return v3;
}
