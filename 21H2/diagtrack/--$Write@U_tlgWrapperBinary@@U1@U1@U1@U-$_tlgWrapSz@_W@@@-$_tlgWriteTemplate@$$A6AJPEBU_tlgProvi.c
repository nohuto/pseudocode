/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U1@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@333AEBU?$_tlgWrapSz@_W@@@Z @ 0x180006C78
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180192C08 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        const wchar_t **a9)
{
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  _BYTE v14[32]; // [rsp+30h] [rbp-91h] BYREF
  _DWORD *v15; // [rsp+50h] [rbp-71h]
  __int64 v16; // [rsp+58h] [rbp-69h]
  __int64 v17; // [rsp+60h] [rbp-61h]
  _DWORD v18[2]; // [rsp+68h] [rbp-59h] BYREF
  _DWORD *v19; // [rsp+70h] [rbp-51h]
  __int64 v20; // [rsp+78h] [rbp-49h]
  __int64 v21; // [rsp+80h] [rbp-41h]
  _DWORD v22[2]; // [rsp+88h] [rbp-39h] BYREF
  _DWORD *v23; // [rsp+90h] [rbp-31h]
  __int64 v24; // [rsp+98h] [rbp-29h]
  __int64 v25; // [rsp+A0h] [rbp-21h]
  _DWORD v26[2]; // [rsp+A8h] [rbp-19h] BYREF
  _DWORD *v27; // [rsp+B0h] [rbp-11h]
  __int64 v28; // [rsp+B8h] [rbp-9h]
  __int64 v29; // [rsp+C0h] [rbp-1h]
  _DWORD v30[2]; // [rsp+C8h] [rbp+7h] BYREF
  const wchar_t *v31; // [rsp+D0h] [rbp+Fh]
  int v32; // [rsp+D8h] [rbp+17h]
  int v33; // [rsp+DCh] [rbp+1Bh]

  v10 = *a9;
  if ( *a9 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v10 = &word_1802F4BE8;
    v12 = 2;
  }
  v31 = v10;
  v27 = v30;
  v32 = v12;
  v28 = 2LL;
  v29 = *a8;
  v30[0] = *((unsigned __int16 *)a8 + 4);
  v23 = v26;
  v24 = 2LL;
  v25 = *a7;
  v26[0] = *((unsigned __int16 *)a7 + 4);
  v19 = v22;
  v20 = 2LL;
  v21 = *a6;
  v22[0] = *((unsigned __int16 *)a6 + 4);
  v15 = v18;
  v16 = 2LL;
  v17 = *a5;
  v18[0] = *((unsigned __int16 *)a5 + 4);
  v33 = 0;
  v30[1] = 0;
  v26[1] = 0;
  v22[1] = 0;
  v18[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v14);
}
