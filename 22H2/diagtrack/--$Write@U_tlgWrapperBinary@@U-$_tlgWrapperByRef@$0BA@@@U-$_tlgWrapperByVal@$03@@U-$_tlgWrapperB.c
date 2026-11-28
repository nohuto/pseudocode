/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U4@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@6AEBU?$_tlgWrapperByVal@$00@@55@Z @ 0x18000CC28
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180077E94 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // rcx
  _BYTE v14[32]; // [rsp+30h] [rbp-A9h] BYREF
  _DWORD *v15; // [rsp+50h] [rbp-89h]
  __int64 v16; // [rsp+58h] [rbp-81h]
  __int64 v17; // [rsp+60h] [rbp-79h]
  _DWORD v18[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v19; // [rsp+70h] [rbp-69h]
  __int64 v20; // [rsp+78h] [rbp-61h]
  __int64 v21; // [rsp+80h] [rbp-59h]
  __int64 v22; // [rsp+88h] [rbp-51h]
  __int64 v23; // [rsp+90h] [rbp-49h]
  __int64 v24; // [rsp+98h] [rbp-41h]
  __int64 v25; // [rsp+A0h] [rbp-39h]
  __int64 v26; // [rsp+A8h] [rbp-31h]
  __int64 v27; // [rsp+B0h] [rbp-29h]
  __int64 v28; // [rsp+B8h] [rbp-21h]
  __int64 v29; // [rsp+C0h] [rbp-19h]
  __int64 v30; // [rsp+C8h] [rbp-11h]
  __int64 v31; // [rsp+D0h] [rbp-9h]
  __int64 v32; // [rsp+D8h] [rbp-1h]

  v31 = a12;
  v29 = a11;
  v27 = a10;
  v25 = a9;
  v23 = a8;
  v21 = a7;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 1LL;
  v12 = *a6;
  v15 = v18;
  v19 = v12;
  v26 = 8LL;
  v24 = 8LL;
  v22 = 4LL;
  v17 = *a5;
  v18[0] = *((unsigned __int16 *)a5 + 4);
  v20 = 16LL;
  v16 = 2LL;
  v18[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v14);
}
