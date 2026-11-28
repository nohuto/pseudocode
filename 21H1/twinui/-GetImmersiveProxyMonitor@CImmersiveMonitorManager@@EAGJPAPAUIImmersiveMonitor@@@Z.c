/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EAGJPAPAUIImmersiveMonitor@@@Z @ 0x100BF3E0
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE7A5 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitor **a2)
{
  int v2; // edx
  _DWORD *v3; // eax

  v2 = -2147023728;
  v3 = (_DWORD *)*((_DWORD *)this + 45);
  if ( v3 && *v3 )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IImmersiveMonitor **))*v3)(
             **(_DWORD **)*v3,
             *v3,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a2);
  return v2;
}
