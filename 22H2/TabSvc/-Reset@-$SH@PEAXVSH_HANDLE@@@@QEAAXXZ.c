/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041A0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006060 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x18000D230 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180014E50 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x1800154B4 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180015900 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001A260 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18001ACF0 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001B260 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001CE88 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18001F14C (--1CPenProcess@@QEAA@XZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x18001FBCC (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x18001FDA8 (-Restart@CPenProcess@@QEAAHXZ.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180021398 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
