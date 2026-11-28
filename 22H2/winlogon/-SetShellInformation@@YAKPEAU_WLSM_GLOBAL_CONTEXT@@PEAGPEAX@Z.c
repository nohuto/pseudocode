/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140008D30
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005B60 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400091C0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003AD04 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@@Z @ 0x14007747C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@@-$_tlgWriteTempl.c)
 */

__int64 __fastcall SetShellInformation(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned __int16 *a2, void *a3)
{
  unsigned int v6; // ebx
  __int64 GlobalTraceLoggingActivity; // rsi
  __int64 v9; // rax
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)a1);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v6 = UMgrSetShellInformation(a3);
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v6;
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 274LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v6);
    }
    if ( GlobalTraceLoggingActivity
      && (unsigned int)dword_1400CB788 > 5
      && (qword_1400CB798 & 0x400000000000LL) != 0
      && (qword_1400CB7A0 & 0x400000000000LL) == qword_1400CB7A0 )
    {
      v9 = *((_QWORD *)a1 + 2);
      v10 = (__int64)a2;
      LODWORD(v13) = *(_DWORD *)(v9 + 88);
      LODWORD(v12) = v6;
      v11 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (int)&dword_1400CB788,
        (int)&dword_1400B256C,
        (__int64)&v11,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v10);
    }
  }
  return v6;
}
