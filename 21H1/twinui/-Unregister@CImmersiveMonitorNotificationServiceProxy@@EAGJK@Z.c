/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EAGJK@Z @ 0x100A03D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJI@Z @ 0x100A044A (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitorNotificationServiceProxy::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  int v2; // ebx
  RTL_SRWLOCK *v3; // esi
  unsigned int v4; // eax
  _DWORD *v5; // ecx
  PVOID Ptr; // [esp+10h] [ebp-14h]

  v2 = CGITRegistrationList::Unregister((CGITRegistrationList *)&this[5], a2);
  if ( v2 >= 0 )
  {
    v3 = this + 12;
    AcquireSRWLockExclusive(this + 12);
    v4 = 0;
    Ptr = this[14].Ptr;
    if ( Ptr )
    {
      v5 = this[13].Ptr;
      while ( *v5 != a2 )
      {
        ++v4;
        ++v5;
        if ( v4 >= (unsigned int)Ptr )
          goto LABEL_6;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(v4);
    }
LABEL_6:
    if ( this != (RTL_SRWLOCK *)-48 )
    {
      ReleaseSRWLockExclusive(this + 12);
      v3 = 0;
    }
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
  }
  return v2;
}
