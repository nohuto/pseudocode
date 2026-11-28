/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4443@Z @ 0x180194A08
 * Callers:
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18019951C (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const char **a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  const char *v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  _BYTE v17[32]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v18; // [rsp+50h] [rbp-71h]
  __int64 v19; // [rsp+58h] [rbp-69h]
  __int64 v20; // [rsp+60h] [rbp-61h]
  __int64 v21; // [rsp+68h] [rbp-59h]
  const char *v22; // [rsp+70h] [rbp-51h]
  int v23; // [rsp+78h] [rbp-49h]
  int v24; // [rsp+7Ch] [rbp-45h]
  __int64 v25; // [rsp+80h] [rbp-41h]
  __int64 v26; // [rsp+88h] [rbp-39h]
  __int64 v27; // [rsp+90h] [rbp-31h]
  __int64 v28; // [rsp+98h] [rbp-29h]
  __int64 v29; // [rsp+A0h] [rbp-21h]
  __int64 v30; // [rsp+A8h] [rbp-19h]
  __int64 v31; // [rsp+B0h] [rbp-11h]
  __int64 v32; // [rsp+B8h] [rbp-9h]

  v31 = a11;
  v29 = a10;
  v27 = a9;
  v25 = a8;
  v32 = 8LL;
  v30 = 4LL;
  v28 = 4LL;
  v13 = *a7;
  v26 = 4LL;
  if ( v13 )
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
  v20 = a6;
  v18 = a5;
  v22 = v13;
  v23 = v15;
  v24 = 0;
  v21 = 4LL;
  v19 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 9u, (PEVENT_DATA_DESCRIPTOR)v17);
}
