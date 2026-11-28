/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U3@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@45AEBU?$_tlgWrapSz@D@@4@Z @ 0x18000C664
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x18023BA88 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const wchar_t **a10,
        __int64 a11)
{
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  _BYTE v15[32]; // [rsp+30h] [rbp-91h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp-71h]
  __int64 v17; // [rsp+58h] [rbp-69h]
  __int64 v18; // [rsp+60h] [rbp-61h]
  _DWORD v19[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v20; // [rsp+70h] [rbp-51h]
  __int64 v21; // [rsp+78h] [rbp-49h]
  __int64 v22; // [rsp+80h] [rbp-41h]
  __int64 v23; // [rsp+88h] [rbp-39h]
  __int64 v24; // [rsp+90h] [rbp-31h]
  __int64 v25; // [rsp+98h] [rbp-29h]
  __int64 v26; // [rsp+A0h] [rbp-21h]
  __int64 v27; // [rsp+A8h] [rbp-19h]
  const wchar_t *v28; // [rsp+B0h] [rbp-11h]
  int v29; // [rsp+B8h] [rbp-9h]
  int v30; // [rsp+BCh] [rbp-5h]
  __int64 v31; // [rsp+C0h] [rbp-1h]
  __int64 v32; // [rsp+C8h] [rbp+7h]

  v31 = a11;
  v32 = 8LL;
  v11 = *a10;
  if ( *a10 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_BYTE *)v11 + v12) );
    v13 = v12 + 1;
  }
  else
  {
    v11 = &word_1802FF398;
    v13 = 1;
  }
  v29 = v13;
  v26 = a9;
  v24 = a8;
  v22 = a7;
  v20 = a6;
  v16 = v19;
  v28 = v11;
  v30 = 0;
  v27 = 4LL;
  v25 = 8LL;
  v18 = *a5;
  v19[0] = *((unsigned __int16 *)a5 + 4);
  v23 = 4LL;
  v21 = 8LL;
  v17 = 2LL;
  v19[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v15);
}
