/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x180023224
 * Callers:
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18002312C (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1805A6A1C (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9)
{
  int v11; // r8d
  __int64 v12; // rcx
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // r9d
  const WCHAR *v16; // rdx
  _BYTE v18[32]; // [rsp+30h] [rbp-61h] BYREF
  const WCHAR *v19; // [rsp+50h] [rbp-41h]
  int v20; // [rsp+58h] [rbp-39h]
  int v21; // [rsp+5Ch] [rbp-35h]
  const WCHAR *v22; // [rsp+60h] [rbp-31h]
  int v23; // [rsp+68h] [rbp-29h]
  int v24; // [rsp+6Ch] [rbp-25h]
  __int64 v25; // [rsp+70h] [rbp-21h]
  int v26; // [rsp+78h] [rbp-19h]
  int v27; // [rsp+7Ch] [rbp-15h]
  __int64 v28; // [rsp+80h] [rbp-11h]
  int v29; // [rsp+88h] [rbp-9h]
  int v30; // [rsp+8Ch] [rbp-5h]
  __int64 *v31; // [rsp+90h] [rbp-1h]
  __int64 v32; // [rsp+98h] [rbp+7h]
  __int64 v33; // [rsp+A0h] [rbp+Fh]
  int v34; // [rsp+A8h] [rbp+17h]
  int v35; // [rsp+ACh] [rbp+1Bh]

  v11 = 2;
  v35 = 0;
  v32 = 2LL;
  v30 = 0;
  v33 = *a9;
  v34 = 4 * *((unsigned __int16 *)a9 + 4);
  v31 = a9 + 1;
  v27 = 0;
  v28 = *a8;
  v29 = *((_DWORD *)a8 + 2);
  v25 = *a7;
  v12 = -1LL;
  v26 = *((_DWORD *)a7 + 2);
  v13 = *a6;
  if ( *a6 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &pszStart;
    v15 = 2;
  }
  v22 = v13;
  v23 = v15;
  v24 = 0;
  v16 = *a5;
  if ( *a5 )
  {
    do
      ++v12;
    while ( v16[v12] );
    v11 = 2 * v12 + 2;
  }
  else
  {
    v16 = &pszStart;
  }
  v19 = v16;
  v20 = v11;
  v21 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v18);
}
