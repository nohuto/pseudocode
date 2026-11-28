/*
 * XREFs of ?OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UAGJXZ @ 0x103740D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall MiracastConnectionEventHwndForwarder::OnMiracastConnectionStateChanged(
        MiracastConnectionEventHwndForwarder *this)
{
  LPARAM v2; // [esp+0h] [ebp-8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (_RTL_CRITICAL_SECTION **)&v2 + 1,
    (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  PostMessageW(*((HWND *)this + 15), 0x440u, 0LL, v2);
  if ( HIDWORD(v2) )
    LeaveCriticalSection((LPCRITICAL_SECTION)HIDWORD(v2));
  return 0;
}
