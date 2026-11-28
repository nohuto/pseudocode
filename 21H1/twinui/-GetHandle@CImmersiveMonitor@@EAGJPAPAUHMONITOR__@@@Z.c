/*
 * XREFs of ?GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100A8F90
 * Callers:
 *     _lambda_8842728252f68735f6beddf0c8684da1_::operator() @ 0x100D342E (_lambda_8842728252f68735f6beddf0c8684da1_--operator().c)
 *     _lambda_b4f54b4f52673d7d966551efceb94c15_::operator() @ 0x100D3492 (_lambda_b4f54b4f52673d7d966551efceb94c15_--operator().c)
 *     _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4 (_lambda_2445903255c5f53313c12ffa7b5c6136_--operator().c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONITOR_DATA@@PA_N@Z @ 0x100EEAA5 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONI.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetHandle(CImmersiveMonitor *this, HMONITOR *a2)
{
  HMONITOR *v2; // eax
  int v3; // esi

  AcquireSRWLockShared(&SRWLock);
  v2 = (HMONITOR *)*((_DWORD *)this + 10);
  if ( v2 && *v2 )
  {
    v3 = 0;
    *a2 = *v2;
  }
  else
  {
    v3 = -2147023435;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v3;
}
