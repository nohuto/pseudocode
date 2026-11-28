/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@333AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800017A0
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802957A0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        const wchar_t **a7,
        const wchar_t **a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rcx
  int v12; // r8d
  const wchar_t *v13; // rdx
  __int64 v14; // rax
  int v15; // r9d
  const wchar_t *v16; // rdx
  __int64 v17; // rax
  int v18; // r9d
  const wchar_t *v19; // rdx
  __int64 v20; // rax
  int v21; // r9d
  const wchar_t *v22; // rdx
  _BYTE v24[32]; // [rsp+30h] [rbp-69h] BYREF
  const wchar_t *v25; // [rsp+50h] [rbp-49h]
  int v26; // [rsp+58h] [rbp-41h]
  int v27; // [rsp+5Ch] [rbp-3Dh]
  const wchar_t *v28; // [rsp+60h] [rbp-39h]
  int v29; // [rsp+68h] [rbp-31h]
  int v30; // [rsp+6Ch] [rbp-2Dh]
  const wchar_t *v31; // [rsp+70h] [rbp-29h]
  int v32; // [rsp+78h] [rbp-21h]
  int v33; // [rsp+7Ch] [rbp-1Dh]
  const wchar_t *v34; // [rsp+80h] [rbp-19h]
  int v35; // [rsp+88h] [rbp-11h]
  int v36; // [rsp+8Ch] [rbp-Dh]
  __int64 v37; // [rsp+90h] [rbp-9h]
  __int64 v38; // [rsp+98h] [rbp-1h]
  __int64 v39; // [rsp+A0h] [rbp+7h]
  __int64 v40; // [rsp+A8h] [rbp+Fh]

  v39 = a10;
  v11 = -1LL;
  v37 = a9;
  v12 = 2;
  v40 = 4LL;
  v38 = 1LL;
  v13 = *a8;
  if ( *a8 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &word_1802F4BE8;
    v15 = 2;
  }
  v34 = v13;
  v35 = v15;
  v36 = 0;
  v16 = *a7;
  if ( *a7 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &word_1802F4BE8;
    v18 = 2;
  }
  v31 = v16;
  v32 = v18;
  v33 = 0;
  v19 = *a6;
  if ( *a6 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &word_1802F4BE8;
    v21 = 2;
  }
  v28 = v19;
  v29 = v21;
  v30 = 0;
  v22 = *a5;
  if ( *a5 )
  {
    do
      ++v11;
    while ( v22[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v22 = &word_1802F4BE8;
  }
  v25 = v22;
  v26 = v12;
  v27 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&CallbackContext, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v24);
}
