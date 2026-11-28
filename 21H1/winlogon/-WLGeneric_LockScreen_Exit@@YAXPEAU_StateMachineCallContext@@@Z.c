/*
 * XREFs of ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004E10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x14001D540 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005EB60 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

void __fastcall WLGeneric_LockScreen_Exit(struct _StateMachineCallContext *a1)
{
  _QWORD *v1; // rdi
  __int64 GlobalTraceLoggingActivity; // rax
  const EVENT_DESCRIPTOR *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v1 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  if ( (unsigned int)(*((_DWORD *)a1 + 17) - 30) <= 1 )
  {
    GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*v1);
    if ( GlobalTraceLoggingActivity
      && (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      v9 = 0;
      v7 = &v5;
      v5 = 0x1000000LL;
      v8 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (int)&dword_1400C2758,
        (int)&dword_1400A863A,
        GlobalTraceLoggingActivity + 8,
        0,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    }
    v4 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(v1[4] + 512LL) )
      v4 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v4);
  }
  WluiAbortUIThread(*((HANDLE *)a1 + 4));
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
}
