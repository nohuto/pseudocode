/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140023B0C
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     CreatePrimaryTerminal @ 0x140023D00 (CreatePrimaryTerminal.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  REGHANDLE v5; // rcx
  DWORD PrimaryTerminal; // eax
  DWORD v7; // ebx
  DWORD LastError; // eax

  if ( a3 )
  {
LABEL_12:
    PrimaryTerminal = CreatePrimaryTerminal(
                        (char *)this + 96,
                        (char *)this + 104,
                        (char *)this + 128,
                        (char *)this + 120,
                        a2,
                        *((_DWORD *)this + 58));
    v7 = PrimaryTerminal;
    if ( PrimaryTerminal
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30LL,
        &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
        PrimaryTerminal);
    }
    *((_DWORD *)this + 36) = 0;
    return v7;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
  }
  v5 = g_TraceRegHandle;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WaitForLSM_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WaitForLSM_Start, 0, 0LL);
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v5, a2)
    || (unsigned __int8)_WinStationWaitForConnect() )
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WaitForLSM_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WaitForLSM_Stop, 0, 0LL);
    goto LABEL_12;
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, LastError);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  return v7;
}
