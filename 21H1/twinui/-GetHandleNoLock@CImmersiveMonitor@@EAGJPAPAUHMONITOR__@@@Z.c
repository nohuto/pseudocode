/*
 * XREFs of ?GetHandleNoLock@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x10124560
 * Callers:
 *     ?GetHandle@CNonLockingImmersiveMonitor@@UAGJPAPAUHMONITOR__@@@Z @ 0x10124530 (-GetHandle@CNonLockingImmersiveMonitor@@UAGJPAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetHandleNoLock(CImmersiveMonitor *this, HMONITOR *a2)
{
  HMONITOR *v2; // eax
  int v3; // ecx

  v2 = (HMONITOR *)*((_DWORD *)this + 10);
  if ( !v2 || !*v2 )
    return -2147023435;
  v3 = 0;
  *a2 = *v2;
  return v3;
}
