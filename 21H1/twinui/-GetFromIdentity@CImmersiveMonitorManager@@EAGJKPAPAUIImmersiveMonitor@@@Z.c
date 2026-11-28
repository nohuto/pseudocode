/*
 * XREFs of ?GetFromIdentity@CImmersiveMonitorManager@@EAGJKPAPAUIImmersiveMonitor@@@Z @ 0x102D7800
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z @ 0x102D8A23 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CImmersiveMonitorManager::GetFromIdentity(
        CImmersiveMonitorManager *this,
        char a2,
        struct IImmersiveMonitor **a3)
{
  struct IImmersiveMonitor **v3; // esi
  int ImmersiveMonitor; // esi

  v3 = a3;
  *a3 = 0;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *((_BYTE *)this + 160) )
    ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                         (char *)this - 48,
                         1,
                         &a2,
                         &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                         v3);
  else
    ImmersiveMonitor = -2147019873;
  ReleaseSRWLockExclusive(&SRWLock);
  return ImmersiveMonitor;
}
