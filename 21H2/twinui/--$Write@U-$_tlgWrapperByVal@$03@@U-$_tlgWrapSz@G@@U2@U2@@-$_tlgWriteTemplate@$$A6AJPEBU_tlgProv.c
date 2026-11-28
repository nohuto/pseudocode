/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@44@Z @ 0x1803E511C
 * Callers:
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1803E6168 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        const char **a6,
        const char **a7,
        const char **a8)
{
  __int64 v10; // rcx
  int v12; // r9d
  const char *v13; // rdx
  __int64 v14; // rax
  int v15; // r8d
  const char *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const char *v19; // rdx
  _BYTE v21[32]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h]
  __int64 v23; // [rsp+58h] [rbp-21h]
  const char *v24; // [rsp+60h] [rbp-19h]
  int v25; // [rsp+68h] [rbp-11h]
  int v26; // [rsp+6Ch] [rbp-Dh]
  const char *v27; // [rsp+70h] [rbp-9h]
  int v28; // [rsp+78h] [rbp-1h]
  int v29; // [rsp+7Ch] [rbp+3h]
  const char *v30; // [rsp+80h] [rbp+7h]
  int v31; // [rsp+88h] [rbp+Fh]
  int v32; // [rsp+8Ch] [rbp+13h]

  v10 = -1LL;
  v12 = 2;
  v13 = *a8;
  if ( *a8 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)&v13[2 * v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &word_1804A34A3[1];
    v15 = 2;
  }
  v30 = v13;
  v31 = v15;
  v32 = 0;
  v16 = *a7;
  if ( *a7 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&v16[2 * v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &word_1804A34A3[1];
    v18 = 2;
  }
  v27 = v16;
  v28 = v18;
  v29 = 0;
  v19 = *a6;
  if ( *a6 )
  {
    do
      ++v10;
    while ( *(_WORD *)&v19[2 * v10] );
    v12 = 2 * v10 + 2;
  }
  else
  {
    v19 = &word_1804A34A3[1];
  }
  v22 = a5;
  v24 = v19;
  v25 = v12;
  v26 = 0;
  v23 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v21);
}
