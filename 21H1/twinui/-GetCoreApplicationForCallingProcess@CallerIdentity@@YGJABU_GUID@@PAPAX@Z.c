/*
 * XREFs of ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E44C4
 * Callers:
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E4369 (-GetActiveWindowForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E461A (-GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall CallerIdentity::GetCoreApplicationForCallingProcess(int a1, _DWORD *a2)
{
  int CallingProcessHandle; // esi
  DWORD ProcessId; // edi
  HANDLE v5; // ecx
  void *v6; // ecx
  HANDLE Process[4]; // [esp+10h] [ebp-10h] BYREF

  *a2 = 0;
  Process[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 0, Process);
  if ( CallingProcessHandle >= 0 )
  {
    ProcessId = GetProcessId(Process[0]);
    CallingProcessHandle = CoreIsApplicationServiceSupported(ProcessId, &_GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = CoreQueryApplicationService(
                               ProcessId,
                               &_GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                               &_GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                               a2);
  }
  Process[3] = 0;
  v5 = Process[0];
  Process[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v5) )
    CloseHandle(v6);
  return CallingProcessHandle;
}
