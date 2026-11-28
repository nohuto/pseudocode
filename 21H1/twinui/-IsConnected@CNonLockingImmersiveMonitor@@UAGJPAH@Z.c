/*
 * XREFs of ?IsConnected@CNonLockingImmersiveMonitor@@UAGJPAH@Z @ 0x10123FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsConnectedNoLock@CImmersiveMonitor@@EAGJPAH@Z @ 0x10123FE0 (-IsConnectedNoLock@CImmersiveMonitor@@EAGJPAH@Z.c)
 */

int __stdcall CNonLockingImmersiveMonitor::IsConnected(CNonLockingImmersiveMonitor *this, int *a2)
{
  CImmersiveMonitor *v2; // ecx
  int (__stdcall *v3)(CImmersiveMonitor *__hidden, int *); // esi

  v2 = (CImmersiveMonitor *)*((_DWORD *)this + 1);
  v3 = *(int (__stdcall **)(CImmersiveMonitor *__hidden, int *))(*(_DWORD *)v2 + 72);
  if ( v3 == CImmersiveMonitor::IsConnectedNoLock )
    return CImmersiveMonitor::IsConnectedNoLock(v2, a2);
  else
    return ((int (__thiscall *)(_DWORD, CImmersiveMonitor *, int *))v3)(*(_DWORD *)(*(_DWORD *)v2 + 72), v2, a2);
}
