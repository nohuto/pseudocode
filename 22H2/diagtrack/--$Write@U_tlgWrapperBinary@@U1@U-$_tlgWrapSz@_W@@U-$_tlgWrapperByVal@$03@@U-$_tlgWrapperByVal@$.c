/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@6@Z @ 0x1800089C8
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1801D7E20 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        const wchar_t **a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  _BYTE v15[32]; // [rsp+30h] [rbp-89h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp-69h]
  __int64 v17; // [rsp+58h] [rbp-61h]
  __int64 v18; // [rsp+60h] [rbp-59h]
  _DWORD v19[2]; // [rsp+68h] [rbp-51h] BYREF
  _DWORD *v20; // [rsp+70h] [rbp-49h]
  __int64 v21; // [rsp+78h] [rbp-41h]
  __int64 v22; // [rsp+80h] [rbp-39h]
  _DWORD v23[2]; // [rsp+88h] [rbp-31h] BYREF
  const wchar_t *v24; // [rsp+90h] [rbp-29h]
  int v25; // [rsp+98h] [rbp-21h]
  int v26; // [rsp+9Ch] [rbp-1Dh]
  __int64 v27; // [rsp+A0h] [rbp-19h]
  __int64 v28; // [rsp+A8h] [rbp-11h]
  __int64 v29; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  __int64 v31; // [rsp+C0h] [rbp+7h]
  __int64 v32; // [rsp+C8h] [rbp+Fh]

  v31 = a10;
  v29 = a9;
  v27 = a8;
  v32 = 8LL;
  v30 = 8LL;
  v28 = 4LL;
  v11 = *a7;
  if ( *a7 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v11 = &word_1802F2BE8;
    v13 = 2;
  }
  v24 = v11;
  v20 = v23;
  v25 = v13;
  v21 = 2LL;
  v22 = *a6;
  v23[0] = *((unsigned __int16 *)a6 + 4);
  v16 = v19;
  v17 = 2LL;
  v18 = *a5;
  v19[0] = *((unsigned __int16 *)a5 + 4);
  v26 = 0;
  v23[1] = 0;
  v19[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v15);
}
