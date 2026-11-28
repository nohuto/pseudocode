/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@55@Z @ 0x18025F920
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1800089A0 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const char **a10,
        const char **a11,
        const char **a12)
{
  __int64 v14; // rcx
  int v16; // r9d
  const char *v17; // rdx
  __int64 v18; // rax
  int v19; // r8d
  const char *v20; // rdx
  __int64 v21; // rax
  int v22; // r8d
  const char *v23; // rdx
  _BYTE v25[32]; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v26; // [rsp+50h] [rbp-89h]
  __int64 v27; // [rsp+58h] [rbp-81h]
  __int64 v28; // [rsp+60h] [rbp-79h]
  __int64 v29; // [rsp+68h] [rbp-71h]
  __int64 v30; // [rsp+70h] [rbp-69h]
  __int64 v31; // [rsp+78h] [rbp-61h]
  __int64 v32; // [rsp+80h] [rbp-59h]
  __int64 v33; // [rsp+88h] [rbp-51h]
  __int64 v34; // [rsp+90h] [rbp-49h]
  __int64 v35; // [rsp+98h] [rbp-41h]
  const char *v36; // [rsp+A0h] [rbp-39h]
  int v37; // [rsp+A8h] [rbp-31h]
  int v38; // [rsp+ACh] [rbp-2Dh]
  const char *v39; // [rsp+B0h] [rbp-29h]
  int v40; // [rsp+B8h] [rbp-21h]
  int v41; // [rsp+BCh] [rbp-1Dh]
  const char *v42; // [rsp+C0h] [rbp-19h]
  int v43; // [rsp+C8h] [rbp-11h]
  int v44; // [rsp+CCh] [rbp-Dh]

  v14 = -1LL;
  v16 = 2;
  v17 = *a12;
  if ( *a12 )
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
  v42 = v17;
  v43 = v19;
  v44 = 0;
  v20 = *a11;
  if ( *a11 )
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
  v39 = v20;
  v40 = v22;
  v41 = 0;
  v23 = *a10;
  if ( *a10 )
  {
    do
      ++v14;
    while ( *(_WORD *)&v23[2 * v14] );
    v16 = 2 * v14 + 2;
  }
  else
  {
    v23 = &word_1804A34A3[1];
  }
  v34 = a9;
  v32 = a8;
  v30 = a7;
  v28 = a6;
  v26 = a5;
  v36 = v23;
  v37 = v16;
  v38 = 0;
  v35 = 1LL;
  v33 = 4LL;
  v31 = 4LL;
  v29 = 4LL;
  v27 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v25);
}
