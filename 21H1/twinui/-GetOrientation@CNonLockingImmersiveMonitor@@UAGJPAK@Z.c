/*
 * XREFs of ?GetOrientation@CNonLockingImmersiveMonitor@@UAGJPAK@Z @ 0x102D7A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CNonLockingImmersiveMonitor::GetOrientation(CNonLockingImmersiveMonitor *this, unsigned int *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 1) + 84))(
           *(_DWORD *)(**((_DWORD **)this + 1) + 84),
           *((_DWORD *)this + 1),
           a2);
}
