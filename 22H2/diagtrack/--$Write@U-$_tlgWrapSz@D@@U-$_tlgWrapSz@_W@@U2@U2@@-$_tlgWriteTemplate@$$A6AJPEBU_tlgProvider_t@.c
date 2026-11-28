/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@_W@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@_W@@44@Z @ 0x180001AA8
 * Callers:
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801446C0 (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        const wchar_t **a7,
        const wchar_t **a8)
{
  __int64 v9; // rcx
  int v10; // r8d
  const wchar_t *v11; // rdx
  __int64 v12; // rax
  int v13; // r9d
  const wchar_t *v14; // rdx
  __int64 v15; // rax
  int v16; // r9d
  const wchar_t *v17; // rdx
  __int64 v18; // rax
  const wchar_t *v19; // rdx
  int v20; // ecx
  _BYTE v22[32]; // [rsp+30h] [rbp-39h] BYREF
  const wchar_t *v23; // [rsp+50h] [rbp-19h]
  int v24; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+5Ch] [rbp-Dh]
  const wchar_t *v26; // [rsp+60h] [rbp-9h]
  int v27; // [rsp+68h] [rbp-1h]
  int v28; // [rsp+6Ch] [rbp+3h]
  const wchar_t *v29; // [rsp+70h] [rbp+7h]
  int v30; // [rsp+78h] [rbp+Fh]
  int v31; // [rsp+7Ch] [rbp+13h]
  const wchar_t *v32; // [rsp+80h] [rbp+17h]
  int v33; // [rsp+88h] [rbp+1Fh]
  int v34; // [rsp+8Ch] [rbp+23h]

  v9 = -1LL;
  v10 = 2;
  v11 = *a8;
  if ( *a8 )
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
  v32 = v11;
  v33 = v13;
  v34 = 0;
  v14 = *a7;
  if ( *a7 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &word_1802F2BE8;
    v16 = 2;
  }
  v29 = v14;
  v30 = v16;
  v31 = 0;
  v17 = *a6;
  if ( *a6 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v10 = 2 * v18 + 2;
  }
  else
  {
    v17 = &word_1802F2BE8;
  }
  v26 = v17;
  v27 = v10;
  v28 = 0;
  v19 = *a5;
  if ( *a5 )
  {
    do
      ++v9;
    while ( *((_BYTE *)v19 + v9) );
    v20 = v9 + 1;
  }
  else
  {
    v19 = &word_1802FD398;
    v20 = 1;
  }
  v23 = v19;
  v24 = v20;
  v25 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&CallbackContext, a2, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v22);
}
