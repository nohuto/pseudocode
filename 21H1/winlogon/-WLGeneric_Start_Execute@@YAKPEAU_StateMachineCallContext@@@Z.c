/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000DE20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14001ED2C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14001F550 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400865E4 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140087E98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

unsigned int __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // ebx
  CGlobalStore **v2; // r14
  unsigned int v3; // esi
  HANDLE ProcessHeap; // rax
  _DWORD *v5; // rdi
  unsigned __int16 *v6; // rsi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const unsigned __int16 *v9; // rcx
  HANDLE v10; // rax
  __int128 v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h]
  __int64 v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v17; // [rsp+B0h] [rbp+18h]
  unsigned __int16 *v18; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v15 = 0;
  v17 = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
  }
  CGlobalStore::StartGlobalTraceLoggingActivity(*v2);
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v17 = v5;
  if ( v5
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v5, 1216, &v15)
    && *v5 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
    }
    v3 = 19;
  }
  else
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids,
          IsSessionPermitted);
      }
      v6 = MyFormatMessage(IsSessionPermitted);
      if ( v6 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v18 = String;
        v14 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(v2[2]);
        v12 = 0LL;
        v13 = 0LL;
        ToSetTimeout(IsBoundToConsole ? -1 : 30000, &v12);
        v9 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v9 = String;
        WlDisplayMessage(v9, v6, 0, &v16);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v18);
        LocalFree(v6);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0;
      dword_1400C86B4 = 0;
    }
  }
  if ( v5 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v5);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
