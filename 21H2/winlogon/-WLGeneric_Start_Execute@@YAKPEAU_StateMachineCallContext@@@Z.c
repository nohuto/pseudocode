/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023680
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x1400231D0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14009045C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140091D18 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // ebx
  __int64 v2; // r14
  unsigned int v3; // esi
  HANDLE ProcessHeap; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  unsigned __int16 *v8; // rsi
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  const unsigned __int16 *v11; // rcx
  HANDLE v12; // rax
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+60h] [rbp-38h]
  int v17; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v19; // [rsp+B0h] [rbp+18h]
  unsigned __int16 *v20; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v17 = 0;
  v19 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
  }
  CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 3);
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v19 = v7;
  if ( v7
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v6, v5)
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v7, 1216, &v17)
    && *v7 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_495dd1e02ead35fca135c556383779e8_Traceguids);
    }
    v3 = 19;
  }
  else
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v6, v5) )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_495dd1e02ead35fca135c556383779e8_Traceguids,
          IsSessionPermitted);
      }
      v8 = MyFormatMessage(IsSessionPermitted);
      if ( v8 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v20 = String;
        v16 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v14 = 0LL;
        v15 = 0LL;
        ToSetTimeout(IsBoundToConsole != 0 ? -1 : 30000, (__int64)&v14);
        v11 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v11 = String;
        WlDisplayMessage(v11, v8, 0, &v18);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v20);
        LocalFree(v8);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0;
      dword_1400D2924 = 0;
    }
  }
  if ( v7 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v7);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
