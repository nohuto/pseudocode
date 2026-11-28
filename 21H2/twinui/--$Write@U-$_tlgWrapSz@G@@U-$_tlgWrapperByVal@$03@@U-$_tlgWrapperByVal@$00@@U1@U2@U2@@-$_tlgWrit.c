/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@344@Z @ 0x18034BDA4
 * Callers:
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x1800AE0E8 (-WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTra.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const char **a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // rcx
  int v13; // r9d
  const char *v15; // rdx
  __int64 v16; // rax
  int v17; // r8d
  const char *v18; // rdx
  _BYTE v20[32]; // [rsp+30h] [rbp-79h] BYREF
  const char *v21; // [rsp+50h] [rbp-59h]
  int v22; // [rsp+58h] [rbp-51h]
  int v23; // [rsp+5Ch] [rbp-4Dh]
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int64 v25; // [rsp+68h] [rbp-41h]
  __int64 v26; // [rsp+70h] [rbp-39h]
  __int64 v27; // [rsp+78h] [rbp-31h]
  const char *v28; // [rsp+80h] [rbp-29h]
  int v29; // [rsp+88h] [rbp-21h]
  int v30; // [rsp+8Ch] [rbp-1Dh]
  __int64 v31; // [rsp+90h] [rbp-19h]
  __int64 v32; // [rsp+98h] [rbp-11h]
  __int64 v33; // [rsp+A0h] [rbp-9h]
  __int64 v34; // [rsp+A8h] [rbp-1h]

  v33 = a10;
  v31 = a9;
  v12 = -1LL;
  v13 = 2;
  v34 = 4LL;
  v32 = 4LL;
  v15 = *a8;
  if ( *a8 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&v15[2 * v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &word_1804A34A3[1];
    v17 = 2;
  }
  v26 = a7;
  v24 = a6;
  v28 = v15;
  v29 = v17;
  v30 = 0;
  v18 = *a5;
  v27 = 1LL;
  v25 = 4LL;
  if ( v18 )
  {
    do
      ++v12;
    while ( *(_WORD *)&v18[2 * v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v18 = &word_1804A34A3[1];
  }
  v21 = v18;
  v22 = v13;
  v23 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v20);
}
