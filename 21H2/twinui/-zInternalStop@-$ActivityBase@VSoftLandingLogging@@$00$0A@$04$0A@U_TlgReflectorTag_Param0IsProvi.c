/*
 * XREFs of ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180008AE0
 * Callers:
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180008850 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ @ 0x180077800 (-StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ @ 0x180262DA0 (-StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180009D38 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  **(_DWORD **)(a1 + 48) = 2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
