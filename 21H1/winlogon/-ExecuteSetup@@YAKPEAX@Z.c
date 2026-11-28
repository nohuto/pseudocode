/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z @ 0x14007BD14
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140082CE0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     _alloca_probe @ 0x14003CC00 (_alloca_probe.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_S @ 0x140061B50 (WPP_SF_S.c)
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x14007C130 (-GetTiToken@@YAHPEAPEAX@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14007C48C (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     WPP_SF_DS @ 0x14007CAB0 (WPP_SF_DS.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400945E8 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400948B4 (-SetSetupExitCode@@YAXPEAK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ExecuteSetup(void *a1)
{
  struct _REG_CHANGE *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // rcx
  const char *v7; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v9; // ax
  const wchar_t *v10; // r9
  int v11; // ebx
  DWORD v12; // eax
  int v13; // ebx
  DWORD v14; // eax
  DWORD v15; // r9d
  CSession *v16; // rcx
  unsigned __int16 v17; // dx
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  HANDLE hHandle[4]; // [rsp+80h] [rbp-80h] BYREF
  int v25; // [rsp+A0h] [rbp-60h] BYREF
  const char *v26; // [rsp+A8h] [rbp-58h]
  const wchar_t *v27; // [rsp+B0h] [rbp-50h]
  const char *v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+DCh] [rbp-24h]
  __int16 v30; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v32[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  v2 = (struct _REG_CHANGE *)&WinlogonSetupChanges;
  hObject = (HANDLE)-1LL;
  v23 = -1LL;
  v3 = 6LL;
  do
  {
    UpdateRegistryItem(v2);
    v2 = (struct _REG_CHANGE *)((char *)v2 + 24);
    --v3;
  }
  while ( v3 );
  PrepareSetupExecution(Data, v4, &ExitCode);
  if ( dword_1400C88B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v6, v5);
  if ( dword_1400C88A0 == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
      RegDeleteValueW(hKey, L"AutoAdminLogon");
  }
  v7 = (const char *)Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v9 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
    v9 = 0x8000;
  if ( ((AsyncKeyState | v9) & 0x8000u) != 0 )
  {
    v10 = L"-d";
    if ( v9 >= 0 )
      v10 = (const wchar_t *)&pPassword;
    StringCchPrintfW(v32, 1024LL, L"ntsd %s %s", v10, Data);
    v7 = (const char *)v32;
  }
  memset_0(&v25, 0, 0x68uLL);
  v25 = 104;
  v30 = 5;
  v26 = v7;
  v27 = L"winsta0\\Default";
  v28 = v7;
  v29 = 1;
  if ( !(unsigned int)GetTiToken(&hObject) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids, v7);
    }
    GetLastError();
  }
  v11 = CreateProcessInternalW(hObject, 0LL, v7, 0LL, 0LL, 0, 1024, a1, 0LL, &v25, hHandle, &v23);
  CloseHandle(hObject);
  if ( v11 )
  {
    CloseHandle(hHandle[1]);
    v13 = g_fWinPEMode != 0 ? 864000000 : -1;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
    }
    v14 = WaitForSingleObject(hHandle[0], v13);
    if ( v14 == 258 )
    {
      LODWORD(hObject) = 1460;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids,
          v13);
      }
      goto LABEL_44;
    }
    if ( v14 == -1 )
    {
      LastError = GetLastError();
      LODWORD(hObject) = LastError;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_44;
      }
      v17 = 14;
      v15 = LastError;
    }
    else
    {
      GetExitCodeProcess(hHandle[0], &ExitCode);
      v15 = ExitCode;
      LODWORD(hObject) = ExitCode;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_44;
      }
      v17 = 15;
    }
    WPP_SF_D(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids, v15);
LABEL_44:
    CloseHandle(hHandle[0]);
    goto LABEL_45;
  }
  v12 = GetLastError();
  LODWORD(hObject) = v12;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_f970564fce7b32792e727784e751b97c_Traceguids,
      v12,
      (__int64)v7);
  }
LABEL_45:
  SetSetupExitCode((unsigned int *)&hObject);
  return (unsigned int)hObject;
}
