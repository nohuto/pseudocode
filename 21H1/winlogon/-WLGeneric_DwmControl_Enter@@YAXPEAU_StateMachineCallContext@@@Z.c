/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140034760
 * Callers:
 *     <none>
 * Callees:
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140008F48 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140008F94 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140034A6C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     atexit @ 0x14003946C (atexit.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003BC98 (IsDwmpNotifyUserLogoffPresent.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x14003C058 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140067FF4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // ebx
  __int64 v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  int v10; // ebx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  void (*v14)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int SessionProcess; // eax
  const EVENT_DESCRIPTOR *v16; // rcx
  int v17; // eax
  BOOL fPending; // [rsp+70h] [rbp+38h] BYREF
  int v19; // [rsp+78h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+80h] [rbp+48h] BYREF
  __int64 v21; // [rsp+88h] [rbp+50h] BYREF

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = 0LL;
  v4 = *((_DWORD *)a1 + 13);
  v5 = *((_QWORD *)a1 + 1);
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned int)CSession::QueryRemoteSessionType(v6) != 8 )
  {
    if ( v2 )
    {
      v7 = v2 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start) )
            EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start, 0, 0LL);
          v8 = *(_QWORD *)(v5 + 32);
          if ( v8 )
            v3 = *(_QWORD *)(v8 + 136);
          v9 = DwmpNotifyUserLogon(v3);
          v10 = v9;
          if ( v9 < 0
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              61LL,
              &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids,
              (unsigned int)v9);
          }
          Context = 0LL;
          if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
          {
            Context = &qword_1400C7748;
            qword_1400C7748 = &wil::details::FeatureLogging::`vftable';
            CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
            atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
            wil::TraceLoggingProvider::Register(
              (wil::TraceLoggingProvider *)&qword_1400C7748,
              (const struct _tlgProvider_t *const)CallbackContext,
              v14);
            InitOnceComplete(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &qword_1400C7748);
          }
          v13 = *((_QWORD *)Context + 1);
          if ( *(_DWORD *)v13 > 5u
            && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
            && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
          {
            v21 = 0x1000000LL;
            v19 = v10;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v13,
              (unsigned int)&unk_1400A9A72,
              v11,
              v12,
              (__int64)&v19,
              (__int64)&v21);
          }
          if ( g_TraceRegHandle )
          {
            if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop) )
              EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop, 0, 0LL);
          }
        }
        return;
      }
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      SessionProcess = DwmpCreateSessionProcess(v4);
      v19 = SessionProcess;
      if ( SessionProcess < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          59LL,
          &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids,
          (unsigned int)SessionProcess);
      }
      LOBYTE(fPending) = v4 != 0;
      WinlogonProvider::DwmpCreateSessionProcess<bool,long &>((unsigned __int8 *)&fPending, &v19);
      v16 = &WLEvt_DwmpCreateSessionProcess_Stop;
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v17 = DwmpTerminateSessionProcess(v4);
      v19 = v17;
      if ( v17 < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          60LL,
          &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids,
          (unsigned int)v17);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v19);
      v16 = &WLEvt_DwmpTerminateSessionProcess_Stop;
    }
    WLEventWrite(v16);
  }
}
