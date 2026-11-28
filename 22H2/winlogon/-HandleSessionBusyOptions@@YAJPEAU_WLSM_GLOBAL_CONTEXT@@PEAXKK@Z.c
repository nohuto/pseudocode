/*
 * XREFs of ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140078ECC
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002C830 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013578 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140013EE0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400142E0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400162A4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400163DC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D570 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002B410 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140037508 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AEDC (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140066B1C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z @ 0x140076AB0 (--$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAI.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007A154 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x1400886FC (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400906F8 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall HandleSessionBusyOptions(CUser **a1, void *a2, int a3, unsigned int a4)
{
  unsigned int v8; // ebx
  ULONGLONG TickCount64; // rax
  __int64 v10; // rdx
  ULONGLONG v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r9
  CUser *v14; // rcx
  int v15; // eax
  CSession *v16; // rcx
  BOOL IsBoundToConsole; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  unsigned int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *String; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v26; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  _BYTE v34[528]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v35[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v24 = 0;
  v23 = 0;
  v29 = a4;
  memset_0(v34, 0, 0x208uLL);
  memset_0(v35, 0, 0x208uLL);
  v22 = 0;
  v30 = 0LL;
  String = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( a3 == 1 )
  {
    if ( (unsigned __int8)WinStationGetLastWinlogonNotification(a4, &v23, v34, &v22, &v30) )
    {
      TickCount64 = GetTickCount64();
      v10 = ((TickCount64 - v30) * (unsigned __int128)0x179EC9CBD821DC3BuLL) >> 64;
      v11 = (v10 + ((TickCount64 - v30 - v10) >> 1)) >> 15;
      v28 = v11;
      WinlogonProvider::UserSessionBusyWithBlockedSubscriber<unsigned long &,unsigned int &,unsigned short (&)[260],int &,unsigned long &>(
        (int *)&v29,
        &v23,
        (__int64)v34,
        &v22,
        &v28);
      CUser::ImpersonateUser(a1[4], 0);
      String = AllocAndLoadString(0x837u, (HANDLE *)a1[4]);
      if ( String )
      {
        v26 = AllocAndLoadString(0x838u, (HANDLE *)a1[4]);
        if ( v26 )
        {
          v27 = AllocAndLoadString(0x3F0u, (HANDLE *)a1[4]);
          if ( v27 )
          {
            CUser::StopImpersonating(v14);
            v21 = v11;
            v15 = StringCchPrintfW(v35, 260LL, String, v34);
            v8 = v15;
            if ( v15 >= 0 )
            {
              v16 = a1[2];
              v33 = 0LL;
              IsBoundToConsole = CSession::IsBoundToConsole(v16);
              v31 = 0LL;
              v32 = v33;
              ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v31);
              v18 = WlDisplayMessage(v35, v26, 0x104u, &v24);
              ToResetTimeout();
              if ( v18 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x5Eu,
                    (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                    v18);
                }
                v19 = 2464LL;
              }
              else if ( IsWinStationConnectAndLockDesktopPresent() && (v18 = WinStationReportUIResult(a2, v24, a4)) != 0 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x5Fu,
                    (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                    v18);
                }
                v19 = 2474LL;
              }
              else
              {
                v18 = WlDisplayStatus((__int64)v27, 2LL, 0x10u);
                if ( !v18 )
                {
                  v8 = 0;
                  goto LABEL_43;
                }
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x60u,
                    (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                    v18);
                }
                v19 = 2482LL;
              }
              v8 = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)v19,
                     (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
                     (const char *)v18,
                     v21);
              goto LABEL_43;
            }
            v13 = (unsigned int)v15;
            v12 = 2455LL;
          }
          else
          {
            v8 = -2147024882;
            v12 = 2451LL;
            v13 = 2147942414LL;
          }
        }
        else
        {
          v8 = -2147024882;
          v12 = 2448LL;
          v13 = 2147942414LL;
        }
      }
      else
      {
        v8 = -2147024882;
        v12 = 2445LL;
        v13 = 2147942414LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)v13);
      goto LABEL_43;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
    v8 = -2147467259;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgs((int)"lsm.dll", a3, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Cu,
        (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
        a3);
    }
    v8 = -2147024809;
  }
LABEL_43:
  if ( String )
    UHHeapFree((LPVOID *)&String);
  if ( v26 )
    UHHeapFree((LPVOID *)&v26);
  if ( v27 )
    UHHeapFree((LPVOID *)&v27);
  return v8;
}
