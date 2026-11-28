/*
 * XREFs of ?Shutdown@MiracastConnectionEventHwndForwarder@@UAGXXZ @ 0x10374470
 * Callers:
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAPAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x10373AE3 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

void __stdcall MiracastConnectionEventHwndForwarder::Shutdown(MiracastConnectionEventHwndForwarder *this)
{
  int v1; // ecx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  v1 = *((_DWORD *)this + 7);
  if ( v1 )
  {
    if ( *(_QWORD *)((char *)this + 60) )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v1 + 20))(
        *(_DWORD *)(*(_DWORD *)v1 + 20),
        v1,
        *((_DWORD *)this + 15),
        *((_DWORD *)this + 16));
      *((_DWORD *)this + 15) = 0;
      *((_DWORD *)this + 16) = 0;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)this + 1);
  *((_DWORD *)this + 14) = 0;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
