/*
 * XREFs of ?GetHandle@CNonLockingImmersiveMonitor@@UAGJPAPAUHMONITOR__@@@Z @ 0x10124530
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetHandleNoLock@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x10124560 (-GetHandleNoLock@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 */

int __stdcall CNonLockingImmersiveMonitor::GetHandle(CNonLockingImmersiveMonitor *this, HMONITOR *a2)
{
  CImmersiveMonitor *v2; // ecx
  int (__stdcall *v3)(CImmersiveMonitor *__hidden, HMONITOR *); // esi

  v2 = (CImmersiveMonitor *)*((_DWORD *)this + 1);
  v3 = *(int (__stdcall **)(CImmersiveMonitor *__hidden, HMONITOR *))(*(_DWORD *)v2 + 68);
  if ( v3 == CImmersiveMonitor::GetHandleNoLock )
    return CImmersiveMonitor::GetHandleNoLock(v2, a2);
  else
    return ((int (__thiscall *)(_DWORD, CImmersiveMonitor *, HMONITOR *))v3)(*(_DWORD *)(*(_DWORD *)v2 + 68), v2, a2);
}
