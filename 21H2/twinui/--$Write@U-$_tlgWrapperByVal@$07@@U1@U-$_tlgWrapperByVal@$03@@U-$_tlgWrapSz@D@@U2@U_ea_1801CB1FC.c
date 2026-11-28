/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564566@Z @ 0x1801CB1FC
 * Callers:
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801CDA90 (-Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExte.c)
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801CF330 (-Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExten.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        __int64 a9,
        const char **a10,
        __int64 a11,
        const char **a12,
        __int64 a13,
        const char **a14,
        __int64 a15,
        const char **a16,
        const char **a17,
        __int64 a18,
        const char **a19,
        const char **a20,
        const char **a21)
{
  __int64 v23; // rcx
  int v25; // r10d
  const char *v26; // rdx
  __int64 v27; // rax
  int v28; // r8d
  const char *v29; // rdx
  __int64 v30; // rax
  int v31; // r8d
  const char *v32; // r8
  __int64 v33; // rax
  int v34; // eax
  const char *v35; // r8
  __int64 v36; // rax
  int v37; // r9d
  const char *v38; // r8
  __int64 v39; // rax
  int v40; // eax
  const char *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  const char *v44; // r8
  __int64 v45; // rax
  const char *v46; // r8
  __int64 v47; // rax
  int v48; // eax
  const char *v49; // r8
  int v50; // ecx
  _BYTE v52[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  __int64 v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  __int64 v57; // [rsp+70h] [rbp-90h]
  __int64 v58; // [rsp+78h] [rbp-88h]
  const char *v59; // [rsp+80h] [rbp-80h]
  int v60; // [rsp+88h] [rbp-78h]
  int v61; // [rsp+8Ch] [rbp-74h]
  __int64 v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h]
  const char *v64; // [rsp+A0h] [rbp-60h]
  int v65; // [rsp+A8h] [rbp-58h]
  int v66; // [rsp+ACh] [rbp-54h]
  __int64 v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  const char *v69; // [rsp+C0h] [rbp-40h]
  int v70; // [rsp+C8h] [rbp-38h]
  int v71; // [rsp+CCh] [rbp-34h]
  __int64 v72; // [rsp+D0h] [rbp-30h]
  __int64 v73; // [rsp+D8h] [rbp-28h]
  const char *v74; // [rsp+E0h] [rbp-20h]
  int v75; // [rsp+E8h] [rbp-18h]
  int v76; // [rsp+ECh] [rbp-14h]
  __int64 v77; // [rsp+F0h] [rbp-10h]
  __int64 v78; // [rsp+F8h] [rbp-8h]
  const char *v79; // [rsp+100h] [rbp+0h]
  int v80; // [rsp+108h] [rbp+8h]
  int v81; // [rsp+10Ch] [rbp+Ch]
  const char *v82; // [rsp+110h] [rbp+10h]
  int v83; // [rsp+118h] [rbp+18h]
  int v84; // [rsp+11Ch] [rbp+1Ch]
  __int64 v85; // [rsp+120h] [rbp+20h]
  __int64 v86; // [rsp+128h] [rbp+28h]
  const char *v87; // [rsp+130h] [rbp+30h]
  int v88; // [rsp+138h] [rbp+38h]
  int v89; // [rsp+13Ch] [rbp+3Ch]
  const char *v90; // [rsp+140h] [rbp+40h]
  int v91; // [rsp+148h] [rbp+48h]
  int v92; // [rsp+14Ch] [rbp+4Ch]
  const char *v93; // [rsp+150h] [rbp+50h]
  int v94; // [rsp+158h] [rbp+58h]
  int v95; // [rsp+15Ch] [rbp+5Ch]

  v23 = -1LL;
  v25 = 2;
  v26 = *a21;
  if ( *a21 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( *(_WORD *)&v26[2 * v27] );
    v28 = 2 * v27 + 2;
  }
  else
  {
    v26 = &word_1804A34A3[1];
    v28 = 2;
  }
  v93 = v26;
  v94 = v28;
  v95 = 0;
  v29 = *a20;
  if ( *a20 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( *(_WORD *)&v29[2 * v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &word_1804A34A3[1];
    v31 = 2;
  }
  v91 = v31;
  v90 = v29;
  v92 = 0;
  v32 = *a19;
  if ( *a19 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = word_1804A34A3;
    v34 = 1;
  }
  v88 = v34;
  v85 = a18;
  v87 = v32;
  v89 = 0;
  v86 = 4LL;
  v35 = *a17;
  if ( *a17 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( *(_WORD *)&v35[2 * v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &word_1804A34A3[1];
    v37 = 2;
  }
  v82 = v35;
  v83 = v37;
  v84 = 0;
  v38 = *a16;
  if ( *a16 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = word_1804A34A3;
    v40 = 1;
  }
  v80 = v40;
  v77 = a15;
  v79 = v38;
  v81 = 0;
  v78 = 4LL;
  v41 = *a14;
  if ( *a14 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = v42 + 1;
  }
  else
  {
    v41 = word_1804A34A3;
    v43 = 1;
  }
  v75 = v43;
  v72 = a13;
  v74 = v41;
  v76 = 0;
  v73 = 4LL;
  v44 = *a12;
  if ( *a12 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( *(_WORD *)&v44[2 * v45] );
    v25 = 2 * v45 + 2;
  }
  else
  {
    v44 = &word_1804A34A3[1];
  }
  v67 = a11;
  v69 = v44;
  v70 = v25;
  v71 = 0;
  v46 = *a10;
  v68 = 4LL;
  if ( v46 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v46[v47] );
    v48 = v47 + 1;
  }
  else
  {
    v46 = word_1804A34A3;
    v48 = 1;
  }
  v65 = v48;
  v62 = a9;
  v64 = v46;
  v66 = 0;
  v63 = 4LL;
  v49 = *a8;
  if ( *a8 )
  {
    do
      ++v23;
    while ( v49[v23] );
    v50 = v23 + 1;
  }
  else
  {
    v49 = word_1804A34A3;
    v50 = 1;
  }
  v57 = a7;
  v55 = a6;
  v53 = a5;
  v59 = v49;
  v60 = v50;
  v61 = 0;
  v58 = 4LL;
  v56 = 8LL;
  v54 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)v52);
}
