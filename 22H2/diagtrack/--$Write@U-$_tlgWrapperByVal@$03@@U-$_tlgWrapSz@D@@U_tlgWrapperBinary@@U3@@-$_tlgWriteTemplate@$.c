/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@5@Z @ 0x18000DC9C
 * Callers:
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180264FDC (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::catch$6 @ 0x1802D3016 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptionsHelper_--_1_--catch$6.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const wchar_t **a6,
        __int64 *a7,
        __int64 *a8)
{
  const wchar_t *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  _BYTE v12[32]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+58h] [rbp-31h]
  const wchar_t *v15; // [rsp+60h] [rbp-29h]
  int v16; // [rsp+68h] [rbp-21h]
  int v17; // [rsp+6Ch] [rbp-1Dh]
  _DWORD *v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  _DWORD v21[2]; // [rsp+88h] [rbp-1h] BYREF
  _DWORD *v22; // [rsp+90h] [rbp+7h]
  __int64 v23; // [rsp+98h] [rbp+Fh]
  __int64 v24; // [rsp+A0h] [rbp+17h]
  _DWORD v25[2]; // [rsp+A8h] [rbp+1Fh] BYREF

  v22 = v25;
  v23 = 2LL;
  v25[1] = 0;
  v24 = *a8;
  v25[0] = *((unsigned __int16 *)a8 + 4);
  v18 = v21;
  v19 = 2LL;
  v20 = *a7;
  v21[0] = *((unsigned __int16 *)a7 + 4);
  v21[1] = 0;
  v8 = *a6;
  if ( *a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_BYTE *)v8 + v9) );
    v10 = v9 + 1;
  }
  else
  {
    v8 = &word_1802FD398;
    v10 = 1;
  }
  v16 = v10;
  v13 = a5;
  v15 = v8;
  v17 = 0;
  v14 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v12);
}
