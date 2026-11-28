/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333@Z @ 0x1801847E0
 * Callers:
 *     ??$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG000@Z @ 0x180184720 (--$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803E59F0 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const char **a5,
        const char **a6,
        const char **a7,
        const char **a8)
{
  __int64 v10; // rcx
  int v12; // r8d
  const char *v13; // rdx
  __int64 v14; // rax
  int v15; // r9d
  const char *v16; // rdx
  __int64 v17; // rax
  int v18; // r9d
  const char *v19; // rdx
  __int64 v20; // rax
  int v21; // r9d
  const char *v22; // rdx
  _BYTE v24[32]; // [rsp+30h] [rbp-49h] BYREF
  const char *v25; // [rsp+50h] [rbp-29h]
  int v26; // [rsp+58h] [rbp-21h]
  int v27; // [rsp+5Ch] [rbp-1Dh]
  const char *v28; // [rsp+60h] [rbp-19h]
  int v29; // [rsp+68h] [rbp-11h]
  int v30; // [rsp+6Ch] [rbp-Dh]
  const char *v31; // [rsp+70h] [rbp-9h]
  int v32; // [rsp+78h] [rbp-1h]
  int v33; // [rsp+7Ch] [rbp+3h]
  const char *v34; // [rsp+80h] [rbp+7h]
  int v35; // [rsp+88h] [rbp+Fh]
  int v36; // [rsp+8Ch] [rbp+13h]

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
  v34 = v13;
  v35 = v15;
  v36 = 0;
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
  v31 = v16;
  v32 = v18;
  v33 = 0;
  v19 = *a6;
  if ( *a6 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( *(_WORD *)&v19[2 * v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &word_1804A34A3[1];
    v21 = 2;
  }
  v28 = v19;
  v29 = v21;
  v30 = 0;
  v22 = *a5;
  if ( *a5 )
  {
    do
      ++v10;
    while ( *(_WORD *)&v22[2 * v10] );
    v12 = 2 * v10 + 2;
  }
  else
  {
    v22 = &word_1804A34A3[1];
  }
  v25 = v22;
  v26 = v12;
  v27 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v24);
}
