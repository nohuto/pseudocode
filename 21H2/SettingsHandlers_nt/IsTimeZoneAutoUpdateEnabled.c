/*
 * XREFs of IsTimeZoneAutoUpdateEnabled @ 0x18021599C
 * Callers:
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D7070 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D7320 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800DEEB0 (-GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18022BCD0 (_alloca_probe.c)
 */

__int64 __fastcall IsTimeZoneAutoUpdateEnabled(_DWORD *a1)
{
  SC_HANDLE v2; // rax
  const char *v3; // r9
  SC_HANDLE v4; // rdi
  unsigned int LastError; // esi
  SC_HANDLE v6; // rax
  const char *v7; // r9
  SC_HANDLE v8; // rbx
  __int64 v9; // rdx
  DWORD pcbBytesNeeded[4]; // [rsp+20h] [rbp-2028h] BYREF
  _QUERY_SERVICE_CONFIGW ServiceConfig; // [rsp+30h] [rbp-2018h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2048h] [rbp+0h]

  v2 = OpenSCManagerW(0LL, 0LL, 0x80000000);
  v4 = v2;
  if ( !v2 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xBF,
                           (__int64)"onecore\\base\\win32\\winnls\\tzautoupdate\\api\\tzautoupdate_api.cpp",
                           v3);
  v6 = OpenServiceW(v2, L"tzautoupdate", 1u);
  v8 = v6;
  if ( v6 )
  {
    if ( QueryServiceConfigW(v6, &ServiceConfig, 0x2000u, pcbBytesNeeded) )
    {
      *a1 = ServiceConfig.dwStartType != 4;
      LastError = 0;
      goto LABEL_9;
    }
    v9 = 199LL;
  }
  else
  {
    v9 = 194LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v9,
                (__int64)"onecore\\base\\win32\\winnls\\tzautoupdate\\api\\tzautoupdate_api.cpp",
                v7);
LABEL_9:
  if ( v8 )
    CloseServiceHandle(v8);
  CloseServiceHandle(v4);
  return LastError;
}
