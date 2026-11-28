/*
 * XREFs of ?GetWorkArea@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z @ 0x10123E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetWorkAreaNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x10123EC0 (-GetWorkAreaNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 */

int __stdcall CNonLockingImmersiveMonitor::GetWorkArea(CNonLockingImmersiveMonitor *this, LPRECT lprc)
{
  CImmersiveMonitor *v2; // ecx
  int (__stdcall *v3)(CImmersiveMonitor *__hidden, LPRECT); // esi

  v2 = (CImmersiveMonitor *)*((_DWORD *)this + 1);
  v3 = *(int (__stdcall **)(CImmersiveMonitor *__hidden, LPRECT))(*(_DWORD *)v2 + 88);
  if ( v3 == CImmersiveMonitor::GetWorkAreaNoLock )
    return CImmersiveMonitor::GetWorkAreaNoLock(v2, lprc);
  else
    return ((int (__thiscall *)(_DWORD, CImmersiveMonitor *, LPRECT))v3)(*(_DWORD *)(*(_DWORD *)v2 + 88), v2, lprc);
}
