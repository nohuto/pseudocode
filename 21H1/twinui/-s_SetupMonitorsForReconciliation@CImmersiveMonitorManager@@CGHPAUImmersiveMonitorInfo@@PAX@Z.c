/*
 * XREFs of ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEB30
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(_BYTE *p, void *pData)
{
  bool v2; // al

  v2 = p[17] == 0;
  *((_DWORD *)p + 5) = 0;
  *((_DWORD *)p + 6) = 0;
  p[16] = v2;
  return 1;
}
