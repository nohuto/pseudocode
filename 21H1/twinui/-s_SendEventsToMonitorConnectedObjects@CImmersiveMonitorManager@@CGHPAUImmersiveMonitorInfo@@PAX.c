/*
 * XREFs of ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEC90
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(_DWORD **p, _DWORD *pData)
{
  void (__thiscall *v3)(_DWORD, _DWORD *, _DWORD); // ecx

  if ( p[5] )
  {
    v3 = *(void (__thiscall **)(_DWORD, _DWORD *, _DWORD))(*p[2] + 124);
    v3(v3, p[2], pData[1]);
  }
  return 1;
}
