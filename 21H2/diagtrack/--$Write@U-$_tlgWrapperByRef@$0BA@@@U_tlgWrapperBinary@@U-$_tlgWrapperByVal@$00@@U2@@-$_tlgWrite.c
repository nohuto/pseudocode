/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18000A618
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1801350EC (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperBinary>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 *a8)
{
  _BYTE v9[32]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+50h] [rbp-39h]
  __int64 v11; // [rsp+58h] [rbp-31h]
  _DWORD *v12; // [rsp+60h] [rbp-29h]
  __int64 v13; // [rsp+68h] [rbp-21h]
  __int64 v14; // [rsp+70h] [rbp-19h]
  _DWORD v15[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  _DWORD *v18; // [rsp+90h] [rbp+7h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  __int64 v20; // [rsp+A0h] [rbp+17h]
  _DWORD v21[2]; // [rsp+A8h] [rbp+1Fh] BYREF

  v18 = v21;
  v19 = 2LL;
  v21[1] = 0;
  v20 = *a8;
  v21[0] = *((unsigned __int16 *)a8 + 4);
  v16 = a7;
  v12 = v15;
  v14 = *a6;
  v15[0] = *((unsigned __int16 *)a6 + 4);
  v17 = 1LL;
  v13 = 2LL;
  v15[1] = 0;
  v10 = *a5;
  v11 = 16LL;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v9);
}
