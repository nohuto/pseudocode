/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U3@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@534@Z @ 0x1400881D0
 * Callers:
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008B240 (-UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140068E3C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  _BYTE v13[32]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v14; // [rsp+50h] [rbp-79h]
  int v15; // [rsp+58h] [rbp-71h]
  int v16; // [rsp+5Ch] [rbp-6Dh]
  __int64 v17; // [rsp+60h] [rbp-69h]
  int v18; // [rsp+68h] [rbp-61h]
  int v19; // [rsp+6Ch] [rbp-5Dh]
  __int64 v20; // [rsp+70h] [rbp-59h]
  int v21; // [rsp+78h] [rbp-51h]
  int v22; // [rsp+7Ch] [rbp-4Dh]
  __int64 v23; // [rsp+80h] [rbp-49h]
  int v24; // [rsp+88h] [rbp-41h]
  int v25; // [rsp+8Ch] [rbp-3Dh]
  __int64 v26; // [rsp+90h] [rbp-39h]
  int v27; // [rsp+98h] [rbp-31h]
  int v28; // [rsp+9Ch] [rbp-2Dh]
  __int64 v29; // [rsp+A0h] [rbp-29h]
  int v30; // [rsp+A8h] [rbp-21h]
  int v31; // [rsp+ACh] [rbp-1Dh]
  __int64 v32; // [rsp+B0h] [rbp-19h]
  int v33; // [rsp+B8h] [rbp-11h]
  int v34; // [rsp+BCh] [rbp-Dh]
  __int64 v35; // [rsp+C0h] [rbp-9h]
  int v36; // [rsp+C8h] [rbp-1h]
  int v37; // [rsp+CCh] [rbp+3h]

  v37 = 0;
  v34 = 0;
  v31 = 0;
  v28 = 0;
  v25 = 0;
  v22 = 0;
  v19 = 0;
  v16 = 0;
  v35 = a12;
  v32 = a11;
  v29 = a10;
  v26 = a9;
  v23 = a8;
  v20 = a7;
  v17 = a6;
  v14 = a5;
  v30 = 1;
  v27 = 1;
  v36 = 4;
  v33 = 8;
  v24 = 8;
  v21 = 4;
  v18 = 8;
  v15 = 8;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v13);
}
