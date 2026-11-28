/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800F9774
 * Callers:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800F961C (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     _CallWithTimeoutThreadProc @ 0x1800F96F0 (_CallWithTimeoutThreadProc.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800F97A8 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _GetVolumeInformationWithTimeout @ 0x180375108 (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    if ( this )
      (**(void (__fastcall ***)(CReferenceCounted *, __int64))this)(this, 1LL);
  }
}
