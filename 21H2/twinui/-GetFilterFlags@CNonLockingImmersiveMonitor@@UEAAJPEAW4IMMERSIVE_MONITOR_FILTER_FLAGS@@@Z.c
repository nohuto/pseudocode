/*
 * XREFs of ?GetFilterFlags@CNonLockingImmersiveMonitor@@UEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1802C33A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetFilterFlags(
        CNonLockingImmersiveMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, enum IMMERSIVE_MONITOR_FILTER_FLAGS *))(**((_QWORD **)this + 1) + 200LL))(
           *((_QWORD *)this + 1),
           a2);
}
