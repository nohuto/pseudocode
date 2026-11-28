/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3355@Z @ 0x180344A84
 * Callers:
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x180346A40 (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180346B74 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const char **a7,
        __int64 a8,
        __int64 a9,
        const char **a10,
        const char **a11)
{
  __int64 v13; // rcx
  int v16; // r9d
  const char *v17; // rdx
  __int64 v18; // rax
  int v19; // r8d
  const char *v20; // rdx
  __int64 v21; // rax
  int v22; // r8d
  const char *v23; // rdx
  _BYTE v25[32]; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v26; // [rsp+50h] [rbp-81h]
  __int64 v27; // [rsp+58h] [rbp-79h]
  __int64 v28; // [rsp+60h] [rbp-71h]
  __int64 v29; // [rsp+68h] [rbp-69h]
  const char *v30; // [rsp+70h] [rbp-61h]
  int v31; // [rsp+78h] [rbp-59h]
  int v32; // [rsp+7Ch] [rbp-55h]
  __int64 v33; // [rsp+80h] [rbp-51h]
  __int64 v34; // [rsp+88h] [rbp-49h]
  __int64 v35; // [rsp+90h] [rbp-41h]
  __int64 v36; // [rsp+98h] [rbp-39h]
  const char *v37; // [rsp+A0h] [rbp-31h]
  int v38; // [rsp+A8h] [rbp-29h]
  int v39; // [rsp+ACh] [rbp-25h]
  const char *v40; // [rsp+B0h] [rbp-21h]
  int v41; // [rsp+B8h] [rbp-19h]
  int v42; // [rsp+BCh] [rbp-15h]

  v13 = -1LL;
  v16 = 2;
  v17 = *a11;
  if ( *a11 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)&v17[2 * v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &word_1804A34A3[1];
    v19 = 2;
  }
  v40 = v17;
  v41 = v19;
  v42 = 0;
  v20 = *a10;
  if ( *a10 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)&v20[2 * v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &word_1804A34A3[1];
    v22 = 2;
  }
  v35 = a9;
  v33 = a8;
  v37 = v20;
  v38 = v22;
  v39 = 0;
  v23 = *a7;
  v36 = 8LL;
  v34 = 8LL;
  if ( v23 )
  {
    do
      ++v13;
    while ( *(_WORD *)&v23[2 * v13] );
    v16 = 2 * v13 + 2;
  }
  else
  {
    v23 = &word_1804A34A3[1];
  }
  v28 = a6;
  v26 = a5;
  v30 = v23;
  v31 = v16;
  v32 = 0;
  v29 = 4LL;
  v27 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 9u, (PEVENT_DATA_DESCRIPTOR)v25);
}
