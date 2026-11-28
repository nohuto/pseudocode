/*
 * XREFs of ?GetGameBarPid@GameBarWatchDog@@QEAAKXZ @ 0x180186E6C
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x18017E7D8 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E65C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall GameBarWatchDog::GetGameBarPid(GameBarWatchDog *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v4 = v1;
  LODWORD(v1) = *((_DWORD *)this + 16);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return (unsigned int)v1;
}
