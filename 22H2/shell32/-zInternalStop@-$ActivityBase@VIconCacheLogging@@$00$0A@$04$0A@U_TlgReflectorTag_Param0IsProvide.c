/*
 * XREFs of ?zInternalStop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180044F60
 * Callers:
 *     ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ @ 0x180044CC0 (-StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ @ 0x180044D80 (-StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ @ 0x180046950 (-StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x1800B5630 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ @ 0x1800D59C0 (-StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800450D0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, SRWLock);
  v2 = SRWLock[0];
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
