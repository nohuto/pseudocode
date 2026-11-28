/*
 * XREFs of ?GetFromHandle@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@PAPAUIImmersiveMonitor@@@Z @ 0x100BA290
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 */

int __stdcall CImmersiveMonitorManager::GetFromHandle(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        struct IImmersiveMonitor **a3)
{
  int v3; // esi
  struct _DPA *v5; // [esp-Ch] [ebp-24h]
  _DWORD pData[3]; // [esp+Ch] [ebp-Ch] BYREF

  *a3 = 0;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *((_BYTE *)this + 160) )
  {
    pData[2] = a2;
    *a3 = 0;
    v5 = (struct _DPA *)*((_DWORD *)this + 20);
    pData[0] = 0;
    pData[1] = 0;
    g_pfn_DPA_EnumCallback(v5, (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, pData);
    if ( pData[0] )
      v3 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IImmersiveMonitor **))(pData[0] + 8))(
             ***(_DWORD ***)(pData[0] + 8),
             *(_DWORD *)(pData[0] + 8),
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a3);
    else
      v3 = -2147023728;
  }
  else
  {
    v3 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return v3;
}
