/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U1@U1@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@33AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x18000A878
 * Callers:
 *     _lambda_4f347ab8ede379b2d95290d7ecb1823b_::operator() @ 0x180048F28 (_lambda_4f347ab8ede379b2d95290d7ecb1823b_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        const wchar_t **a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11)
{
  int v12; // r8d
  __int64 v13; // rcx
  const wchar_t *v14; // rdx
  __int64 v15; // rax
  int v16; // r9d
  const wchar_t *v17; // rdx
  __int64 v18; // rax
  int v19; // r9d
  const wchar_t *v20; // rdx
  _BYTE v22[32]; // [rsp+30h] [rbp-91h] BYREF
  const wchar_t *v23; // [rsp+50h] [rbp-71h]
  int v24; // [rsp+58h] [rbp-69h]
  int v25; // [rsp+5Ch] [rbp-65h]
  const wchar_t *v26; // [rsp+60h] [rbp-61h]
  int v27; // [rsp+68h] [rbp-59h]
  int v28; // [rsp+6Ch] [rbp-55h]
  const wchar_t *v29; // [rsp+70h] [rbp-51h]
  int v30; // [rsp+78h] [rbp-49h]
  int v31; // [rsp+7Ch] [rbp-45h]
  __int64 v32; // [rsp+80h] [rbp-41h]
  __int64 v33; // [rsp+88h] [rbp-39h]
  _DWORD *v34; // [rsp+90h] [rbp-31h]
  __int64 v35; // [rsp+98h] [rbp-29h]
  __int64 v36; // [rsp+A0h] [rbp-21h]
  _DWORD v37[2]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-11h]
  __int64 v39; // [rsp+B8h] [rbp-9h]
  __int64 v40; // [rsp+C0h] [rbp-1h]
  __int64 v41; // [rsp+C8h] [rbp+7h]

  v40 = a11;
  v38 = a10;
  v12 = 2;
  v41 = 4LL;
  v34 = v37;
  v36 = *a9;
  v13 = -1LL;
  v37[0] = *((unsigned __int16 *)a9 + 4);
  v32 = a8;
  v39 = 4LL;
  v35 = 2LL;
  v37[1] = 0;
  v14 = *a7;
  v33 = 4LL;
  if ( v14 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &word_1802F4BE8;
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
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &word_1802F4BE8;
    v19 = 2;
  }
  v26 = v17;
  v27 = v19;
  v28 = 0;
  v20 = *a5;
  if ( *a5 )
  {
    do
      ++v13;
    while ( v20[v13] );
    v12 = 2 * v13 + 2;
  }
  else
  {
    v20 = &word_1802F4BE8;
  }
  v23 = v20;
  v24 = v12;
  v25 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v22);
}
