/*
 * XREFs of ?GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z @ 0x1032BD2A
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 */

void *__thiscall CCallerInformation::GetCallerUserContext(CCallerInformation *this, unsigned __int64 *a2)
{
  int *v2; // eax
  void *CallingProcessHandle; // esi
  int v4; // edx
  int *v5; // eax
  void *v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  const char *v9; // [esp+8h] [ebp-2Ch]
  BOOL (__stdcall *v10)(HANDLE); // [esp+10h] [ebp-24h] BYREF
  HANDLE v11; // [esp+14h] [ebp-20h] BYREF
  BOOL (__stdcall *v12)(HANDLE); // [esp+18h] [ebp-1Ch] BYREF
  int v13; // [esp+1Ch] [ebp-18h] BYREF
  HANDLE ProcessHandle; // [esp+20h] [ebp-14h] BYREF
  int v15[3]; // [esp+24h] [ebp-10h] BYREF
  int v16; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  *a2 = 0LL;
  ProcessHandle = 0;
  v16 = 3;
  v15[0] = 0;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put((int *)&ProcessHandle);
  CallingProcessHandle = (void *)CallerIdentity::GetCallingProcessHandle(4096, 0, (HANDLE *)v2);
  if ( (int)CallingProcessHandle < 0 )
  {
    v4 = 179;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      CallingProcessHandle,
      (unsigned int)v7,
      v8,
      (int)v9);
    goto LABEL_9;
  }
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(v15);
  if ( OpenProcessToken(ProcessHandle, 8u, (PHANDLE)v5) )
  {
    CallingProcessHandle = (void *)UMgrQueryUserContext(v15[0], a2);
    if ( (int)CallingProcessHandle >= 0 )
    {
      CallingProcessHandle = 0;
      goto LABEL_9;
    }
    v4 = 181;
    goto LABEL_7;
  }
  CallingProcessHandle = (void *)wil::details::in1diag3::Return_GetLastError(
                                   retaddr,
                                   (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\Picker.h",
                                   v7,
                                   (unsigned int)v8,
                                   v9);
LABEL_9:
  LOBYTE(v16) = 4;
  if ( v15[0] && v15[0] != -1 )
  {
    v13 = v15[0];
    v12 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  v16 = 5;
  if ( ProcessHandle && ProcessHandle != (HANDLE)-1 )
  {
    v11 = ProcessHandle;
    v10 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return CallingProcessHandle;
}
