/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000B2E0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000D8B8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x1400142B8 (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     NotifyLoadConfiguration @ 0x140019370 (NotifyLoadConfiguration.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BA60 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14002E084 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14002F64C (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x140037F64 (-ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140039448 (IsThemesOnLogoffPresent.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14009045C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140091D18 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD LastError; // esi
  struct _WLSM_GLOBAL_CONTEXT *v2; // r12
  bool v3; // r15
  __int64 v4; // r14
  DWORD Configuration; // r13d
  __int64 v6; // rbx
  DWORD v7; // eax
  __int64 v8; // rdx
  CMachine *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int IsShutdownAfterUpdateSetAndClearKey; // r14d
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  bool v15; // zf
  bool v16; // bl
  WinlogonProvider *v17; // rcx
  CMachine *v18; // rcx
  unsigned __int16 *v19; // rdi
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  const unsigned __int16 *v22; // rcx
  __int128 v24; // [rsp+30h] [rbp-78h] BYREF
  __int64 v25; // [rsp+40h] [rbp-68h]
  __int64 v26; // [rsp+60h] [rbp-48h]
  __int64 v27; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+B8h] [rbp+10h] BYREF
  unsigned __int16 *v29; // [rsp+C0h] [rbp+18h] BYREF

  LastError = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) || *(_DWORD *)(*((_QWORD *)v2 + 2) + 232LL) )
    WluiInformLogonUI(1LL, 0LL, 0LL);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
  }
  v27 = *(_QWORD *)(*((_QWORD *)v2 + 2) + 152LL);
  v4 = *(_QWORD *)v2;
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  if ( !*(_QWORD *)(v4 + 184) )
    Configuration = NotifyLoadConfiguration(v27, v4 + 184);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  v6 = *(_QWORD *)(v4 + 184);
  if ( !v6 )
  {
    SetLastError(Configuration);
    v6 = *(_QWORD *)(v4 + 184);
  }
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
    }
    v7 = InternalNotifyExecute(v6, 0LL, 0LL);
    g_dwCreateSessionRet = v7;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids, v7);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent(v9, v8) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession(v11, v10);
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    LODWORD(v27) = 0;
    v28 = 0;
    IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                            (int *)&v27,
                                            (enum tagShutdownScenarios *)&v28);
    v14 = *(_DWORD **)(wil::details::static_lazy<WinlogonProvider>::get(
                         v13,
                         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                     + 8);
    if ( !v14 || (v15 = *v14 == 0, LOBYTE(v14) = 1, v15) )
      LOBYTE(v14) = 0;
    if ( (_BYTE)v14 )
    {
      v16 = (_DWORD)v27 != 0;
      wil::details::static_lazy<WinlogonProvider>::get(
        v14,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::ShouldShutdownAfterUpdate_(v17, IsShutdownAfterUpdateSetAndClearKey, v16, v28);
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21LL,
        &WPP_495dd1e02ead35fca135c556383779e8_Traceguids,
        IsShutdownAfterUpdateSetAndClearKey);
      v18 = WPP_GLOBAL_Control;
    }
    if ( (_DWORD)v27 )
    {
      if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x1000) != 0 && *((_BYTE *)v18 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v18 + 2), 22LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
      v3 = (unsigned int)ShutdownWindowsWrapper(v2, 0x20000001u) != 0;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids, LastError);
    }
    v19 = MyFormatMessage(LastError);
    if ( v19 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v29 = String;
      v26 = 0LL;
      IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)v2 + 2));
      v24 = 0LL;
      v25 = 0LL;
      ToSetTimeout(IsBoundToConsole != 0 ? -1 : 30000, &v24);
      v22 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v22 = String;
      WlDisplayMessage(v22, v19, 0, (unsigned int *)&v27);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v29);
      LocalFree(v19);
    }
  }
  if ( v3 )
    return WlStateMachineSetSignal(LastError != 0, 0LL);
  return LastError;
}
