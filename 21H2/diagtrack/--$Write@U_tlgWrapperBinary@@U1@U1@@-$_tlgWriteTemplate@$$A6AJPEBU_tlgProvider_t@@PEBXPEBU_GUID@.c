/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@33@Z @ 0x180007E08
 * Callers:
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801BA4FC (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  _BYTE v8[32]; // [rsp+30h] [rbp-51h] BYREF
  _DWORD *v9; // [rsp+50h] [rbp-31h]
  __int64 v10; // [rsp+58h] [rbp-29h]
  __int64 v11; // [rsp+60h] [rbp-21h]
  _DWORD v12[2]; // [rsp+68h] [rbp-19h] BYREF
  _DWORD *v13; // [rsp+70h] [rbp-11h]
  __int64 v14; // [rsp+78h] [rbp-9h]
  __int64 v15; // [rsp+80h] [rbp-1h]
  _DWORD v16[2]; // [rsp+88h] [rbp+7h] BYREF
  _DWORD *v17; // [rsp+90h] [rbp+Fh]
  __int64 v18; // [rsp+98h] [rbp+17h]
  __int64 v19; // [rsp+A0h] [rbp+1Fh]
  _DWORD v20[2]; // [rsp+A8h] [rbp+27h] BYREF

  v17 = v20;
  v18 = 2LL;
  v20[1] = 0;
  v19 = *a7;
  v20[0] = *((unsigned __int16 *)a7 + 4);
  v13 = v16;
  v14 = 2LL;
  v15 = *a6;
  v16[0] = *((unsigned __int16 *)a6 + 4);
  v9 = v12;
  v16[1] = 0;
  v11 = *a5;
  v12[0] = *((unsigned __int16 *)a5 + 4);
  v10 = 2LL;
  v12[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v8);
}
