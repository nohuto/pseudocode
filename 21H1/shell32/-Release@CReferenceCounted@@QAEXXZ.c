/*
 * XREFs of ?Release@CReferenceCounted@@QAEXXZ @ 0x69966624
 * Callers:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x699664DE (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     _CallWithTimeoutThreadProc @ 0x69966570 (_CallWithTimeoutThreadProc.c)
 *     ?CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z @ 0x699666CB (-CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCGetVolumeNameForVolumeMountPointParams@@UAEPAXI@Z @ 0x69966660 (--_GCGetVolumeNameForVolumeMountPointParams@@UAEPAXI@Z.c)
 */

void __thiscall CReferenceCounted::Release(CReferenceCounted *this)
{
  if ( !_InterlockedExchangeAdd((volatile signed __int32 *)this + 1, 0xFFFFFFFF) && this )
  {
    if ( **(void *(__thiscall ***)(CGetVolumeNameForVolumeMountPointParams *__hidden, char))this == CGetVolumeNameForVolumeMountPointParams::`scalar deleting destructor' )
      CGetVolumeNameForVolumeMountPointParams::`scalar deleting destructor'(this, 1);
    else
      (**(void (__thiscall ***)(CReferenceCounted *, int))this)(this, 1);
  }
}
