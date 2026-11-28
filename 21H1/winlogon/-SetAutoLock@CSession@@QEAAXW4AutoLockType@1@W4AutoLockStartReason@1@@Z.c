/*
 * XREFs of ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007B0F8
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14000EECC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014530 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x14007A220 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWr.c)
 */

int __fastcall CSession::SetAutoLock(__int64 a1, int a2, int a3)
{
  char *GlobalTraceLoggingActivity; // rax
  __int64 v7; // r9
  char *v8; // r8
  int v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF
  char v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)(a1 + 80));
  *(_DWORD *)(a1 + 352) = a2;
  v8 = GlobalTraceLoggingActivity;
  *(_DWORD *)(a1 + 356) = a3;
  if ( GlobalTraceLoggingActivity )
  {
    if ( (unsigned int)dword_1400C2758 > 5 && (qword_1400C2768 & 0x400000000000LL) != 0 )
    {
      LODWORD(GlobalTraceLoggingActivity) = 0;
      if ( (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
      {
        v10 = *(_DWORD *)(a1 + 88);
        v11 = a2;
        v12 = a3;
        v13 = 0x1000000LL;
        LODWORD(GlobalTraceLoggingActivity) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                                                (__int64)&dword_1400C2758,
                                                byte_1400A9566,
                                                (const GUID *)(v8 + 8),
                                                v7,
                                                (__int64)&v13,
                                                (__int64)&v12,
                                                (__int64)&v11,
                                                (__int64)&v10);
      }
    }
  }
  return (int)GlobalTraceLoggingActivity;
}
