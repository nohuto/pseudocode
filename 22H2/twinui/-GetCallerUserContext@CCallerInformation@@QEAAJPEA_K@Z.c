/*
 * XREFs of ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x180327B64
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18032871C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180032EB4 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071B68 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCallerInformation::GetCallerUserContext(CCallerInformation *this, unsigned __int64 *a2)
{
  int CallingProcessHandle; // eax
  int LastError; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  int UserContext; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE TokenHandle; // [rsp+40h] [rbp+8h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ProcessHandle = 0LL;
  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &ProcessHandle,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &ProcessHandle);
  LastError = 0;
  if ( CallingProcessHandle < 0 )
    LastError = CallingProcessHandle;
  if ( LastError < 0 )
  {
    v5 = (unsigned int)LastError;
    v6 = 179LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      (const char *)v5);
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB4,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\Picker.h",
                  v7);
    goto LABEL_11;
  }
  UserContext = UMgrQueryUserContext(TokenHandle, a2);
  LastError = UserContext;
  if ( UserContext < 0 )
  {
    v5 = (unsigned int)UserContext;
    v6 = 181LL;
    goto LABEL_9;
  }
  LastError = 0;
LABEL_11:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ProcessHandle);
  return (unsigned int)LastError;
}
