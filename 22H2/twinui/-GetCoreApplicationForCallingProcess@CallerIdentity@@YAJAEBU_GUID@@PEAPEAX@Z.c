/*
 * XREFs of ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804152D8
 * Callers:
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180415148 (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180415490 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180032EB4 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetCoreApplicationForCallingProcess(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  int CallingProcessHandle; // eax
  int IsApplicationServiceSupported; // ebx
  __int64 ProcessId; // rdi
  char *v7; // rcx
  HANDLE Process; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  Process = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &Process);
  IsApplicationServiceSupported = 0;
  if ( CallingProcessHandle < 0 )
    IsApplicationServiceSupported = CallingProcessHandle;
  if ( IsApplicationServiceSupported >= 0 )
  {
    ProcessId = GetProcessId(Process);
    IsApplicationServiceSupported = CoreIsApplicationServiceSupported(
                                      ProcessId,
                                      &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1);
    if ( IsApplicationServiceSupported >= 0 )
      IsApplicationServiceSupported = CoreQueryApplicationService(
                                        (unsigned int)ProcessId,
                                        &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                                        &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                                        a2);
  }
  v7 = (char *)Process;
  Process = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)IsApplicationServiceSupported;
}
