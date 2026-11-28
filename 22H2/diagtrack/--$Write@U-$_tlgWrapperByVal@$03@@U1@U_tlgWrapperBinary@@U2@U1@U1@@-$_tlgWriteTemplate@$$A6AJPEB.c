/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@433@Z @ 0x1800044E8
 * Callers:
 *     ??R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ @ 0x1800A14D0 (--R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ.c)
 *     ??R_lambda_a95462737db6d7ce2a1c3212fba1a5a4_@@QEBA@XZ @ 0x180114AE8 (--R_lambda_a95462737db6d7ce2a1c3212fba1a5a4_@@QEBA@XZ.c)
 *     ??R_lambda_48e854f63cea0fdb8954a0cbb190c345_@@QEBA@XZ @ 0x18018A0D4 (--R_lambda_48e854f63cea0fdb8954a0cbb190c345_@@QEBA@XZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        __int64 a9,
        __int64 a10)
{
  _BYTE v11[32]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v12; // [rsp+50h] [rbp-69h]
  __int64 v13; // [rsp+58h] [rbp-61h]
  __int64 v14; // [rsp+60h] [rbp-59h]
  __int64 v15; // [rsp+68h] [rbp-51h]
  _DWORD *v16; // [rsp+70h] [rbp-49h]
  __int64 v17; // [rsp+78h] [rbp-41h]
  __int64 v18; // [rsp+80h] [rbp-39h]
  _DWORD v19[2]; // [rsp+88h] [rbp-31h] BYREF
  _DWORD *v20; // [rsp+90h] [rbp-29h]
  __int64 v21; // [rsp+98h] [rbp-21h]
  __int64 v22; // [rsp+A0h] [rbp-19h]
  _DWORD v23[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-9h]
  __int64 v25; // [rsp+B8h] [rbp-1h]
  __int64 v26; // [rsp+C0h] [rbp+7h]
  __int64 v27; // [rsp+C8h] [rbp+Fh]

  v26 = a10;
  v24 = a9;
  v20 = v23;
  v22 = *a8;
  v23[0] = *((unsigned __int16 *)a8 + 4);
  v16 = v19;
  v27 = 4LL;
  v18 = *a7;
  v19[0] = *((unsigned __int16 *)a7 + 4);
  v14 = a6;
  v12 = a5;
  v25 = 4LL;
  v21 = 2LL;
  v23[1] = 0;
  v17 = 2LL;
  v19[1] = 0;
  v15 = 4LL;
  v13 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v11);
}
