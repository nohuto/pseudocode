/*
 * XREFs of ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB661
 * Callers:
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB6D6 (-GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CTSmartObj@PAXV?$CAutoHandle_Policy@PAX@@@@QAE@XZ @ 0x6996EDC0 (--1-$CTSmartObj@PAXV-$CAutoHandle_Policy@PAX@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x69CEB18A (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 */

int __fastcall CallerIdentity::GetCoreApplicationForCallingProcess(int a1, _DWORD *a2)
{
  int CallingProcessHandle; // esi
  DWORD ProcessId; // edi
  HANDLE Process[4]; // [esp+10h] [ebp-10h] BYREF

  *a2 = 0;
  Process[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(a1, 0, Process);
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
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::~CTSmartObj<void *,CAutoHandle_Policy<void *>>((int *)Process);
  return CallingProcessHandle;
}
