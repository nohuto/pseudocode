/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@444@Z @ 0x18000C508
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x18003F33C (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        const wchar_t **a7,
        const wchar_t **a8,
        const wchar_t **a9)
{
  __int64 v10; // rdx
  const wchar_t *v11; // r8
  __int64 v12; // rax
  int v13; // eax
  const wchar_t *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  const wchar_t *v17; // r8
  __int64 v18; // rax
  int v19; // eax
  const wchar_t *v20; // r8
  __int64 v21; // rax
  int v22; // eax
  const wchar_t *v23; // rcx
  int v24; // eax
  _BYTE v26[32]; // [rsp+30h] [rbp-51h] BYREF
  const wchar_t *v27; // [rsp+50h] [rbp-31h]
  int v28; // [rsp+58h] [rbp-29h]
  int v29; // [rsp+5Ch] [rbp-25h]
  const wchar_t *v30; // [rsp+60h] [rbp-21h]
  int v31; // [rsp+68h] [rbp-19h]
  int v32; // [rsp+6Ch] [rbp-15h]
  const wchar_t *v33; // [rsp+70h] [rbp-11h]
  int v34; // [rsp+78h] [rbp-9h]
  int v35; // [rsp+7Ch] [rbp-5h]
  const wchar_t *v36; // [rsp+80h] [rbp-1h]
  int v37; // [rsp+88h] [rbp+7h]
  int v38; // [rsp+8Ch] [rbp+Bh]
  const wchar_t *v39; // [rsp+90h] [rbp+Fh]
  int v40; // [rsp+98h] [rbp+17h]
  int v41; // [rsp+9Ch] [rbp+1Bh]

  v10 = -1LL;
  v11 = *a9;
  if ( *a9 )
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
  v40 = v13;
  v39 = v11;
  v41 = 0;
  v14 = *a8;
  if ( *a8 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_BYTE *)v14 + v15) );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &word_1802FF398;
    v16 = 1;
  }
  v37 = v16;
  v36 = v14;
  v38 = 0;
  v17 = *a7;
  if ( *a7 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *((_BYTE *)v17 + v18) );
    v19 = v18 + 1;
  }
  else
  {
    v17 = &word_1802FF398;
    v19 = 1;
  }
  v34 = v19;
  v33 = v17;
  v35 = 0;
  v20 = *a6;
  if ( *a6 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( *((_BYTE *)v20 + v21) );
    v22 = v21 + 1;
  }
  else
  {
    v20 = &word_1802FF398;
    v22 = 1;
  }
  v31 = v22;
  v30 = v20;
  v32 = 0;
  v23 = *a5;
  if ( *a5 )
  {
    do
      ++v10;
    while ( v23[v10] );
    v24 = 2 * v10 + 2;
  }
  else
  {
    v23 = &word_1802F4BE8;
    v24 = 2;
  }
  v28 = v24;
  v27 = v23;
  v29 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v26);
}
