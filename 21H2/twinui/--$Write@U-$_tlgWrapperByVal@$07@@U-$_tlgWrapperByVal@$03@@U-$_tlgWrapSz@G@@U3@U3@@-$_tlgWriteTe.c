/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@55@Z @ 0x18022C9EC
 * Callers:
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z @ 0x18022D8A8 (-StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const char **a7,
        const char **a8,
        const char **a9)
{
  __int64 v11; // rcx
  int v14; // r9d
  const char *v15; // rdx
  __int64 v16; // rax
  int v17; // r8d
  const char *v18; // rdx
  __int64 v19; // rax
  int v20; // r8d
  const char *v21; // rdx
  _BYTE v23[32]; // [rsp+30h] [rbp-71h] BYREF
  __int64 v24; // [rsp+50h] [rbp-51h]
  __int64 v25; // [rsp+58h] [rbp-49h]
  __int64 v26; // [rsp+60h] [rbp-41h]
  __int64 v27; // [rsp+68h] [rbp-39h]
  const char *v28; // [rsp+70h] [rbp-31h]
  int v29; // [rsp+78h] [rbp-29h]
  int v30; // [rsp+7Ch] [rbp-25h]
  const char *v31; // [rsp+80h] [rbp-21h]
  int v32; // [rsp+88h] [rbp-19h]
  int v33; // [rsp+8Ch] [rbp-15h]
  const char *v34; // [rsp+90h] [rbp-11h]
  int v35; // [rsp+98h] [rbp-9h]
  int v36; // [rsp+9Ch] [rbp-5h]

  v11 = -1LL;
  v14 = 2;
  v15 = *a9;
  if ( *a9 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&v15[2 * v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &word_1804A34A3[1];
    v17 = 2;
  }
  v34 = v15;
  v35 = v17;
  v36 = 0;
  v18 = *a8;
  if ( *a8 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)&v18[2 * v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v18 = &word_1804A34A3[1];
    v20 = 2;
  }
  v31 = v18;
  v32 = v20;
  v33 = 0;
  v21 = *a7;
  if ( *a7 )
  {
    do
      ++v11;
    while ( *(_WORD *)&v21[2 * v11] );
    v14 = 2 * v11 + 2;
  }
  else
  {
    v21 = &word_1804A34A3[1];
  }
  v26 = a6;
  v24 = a5;
  v28 = v21;
  v29 = v14;
  v30 = 0;
  v27 = 4LL;
  v25 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 7u, (PEVENT_DATA_DESCRIPTOR)v23);
}
