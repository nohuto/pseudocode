/*
 * XREFs of ?OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UEAAJXZ @ 0x180386870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::OnMiracastConnectionStateChanged(
        MiracastConnectionEventHwndForwarder *this)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v3, (_RTL_CRITICAL_SECTION *)((char *)this + 64));
  PostMessageW(*((HWND *)this + 13), 0x440u, 0LL, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return 0LL;
}
