/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644534444@Z @ 0x1802C8678
 * Callers:
 *     ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D5B7C (-Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOIN.c)
 *     ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802D7990 (-Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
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
        __int64 a21,
        __int64 a22,
        const char **a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28)
{
  __int64 v30; // rdx
  const char *v31; // r8
  __int64 v32; // rax
  int v33; // eax
  int v34; // r10d
  const char *v35; // r8
  __int64 v36; // rax
  int v37; // r9d
  const char *v38; // r8
  __int64 v39; // rax
  int v40; // eax
  const char *v41; // r8
  __int64 v42; // rax
  int v43; // r9d
  const char *v44; // r8
  __int64 v45; // rax
  int v46; // eax
  const char *v47; // r8
  __int64 v48; // rax
  int v49; // eax
  const char *v50; // r8
  __int64 v51; // rax
  const char *v52; // r8
  __int64 v53; // rax
  int v54; // eax
  const char *v55; // r8
  int v56; // edx
  _BYTE v58[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v59; // [rsp+50h] [rbp-B0h]
  __int64 v60; // [rsp+58h] [rbp-A8h]
  __int64 v61; // [rsp+60h] [rbp-A0h]
  __int64 v62; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+70h] [rbp-90h]
  __int64 v64; // [rsp+78h] [rbp-88h]
  const char *v65; // [rsp+80h] [rbp-80h]
  int v66; // [rsp+88h] [rbp-78h]
  int v67; // [rsp+8Ch] [rbp-74h]
  __int64 v68; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h]
  const char *v70; // [rsp+A0h] [rbp-60h]
  int v71; // [rsp+A8h] [rbp-58h]
  int v72; // [rsp+ACh] [rbp-54h]
  __int64 v73; // [rsp+B0h] [rbp-50h]
  __int64 v74; // [rsp+B8h] [rbp-48h]
  const char *v75; // [rsp+C0h] [rbp-40h]
  int v76; // [rsp+C8h] [rbp-38h]
  int v77; // [rsp+CCh] [rbp-34h]
  __int64 v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  const char *v80; // [rsp+E0h] [rbp-20h]
  int v81; // [rsp+E8h] [rbp-18h]
  int v82; // [rsp+ECh] [rbp-14h]
  __int64 v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+F8h] [rbp-8h]
  const char *v85; // [rsp+100h] [rbp+0h]
  int v86; // [rsp+108h] [rbp+8h]
  int v87; // [rsp+10Ch] [rbp+Ch]
  const char *v88; // [rsp+110h] [rbp+10h]
  int v89; // [rsp+118h] [rbp+18h]
  int v90; // [rsp+11Ch] [rbp+1Ch]
  __int64 v91; // [rsp+120h] [rbp+20h]
  __int64 v92; // [rsp+128h] [rbp+28h]
  const char *v93; // [rsp+130h] [rbp+30h]
  int v94; // [rsp+138h] [rbp+38h]
  int v95; // [rsp+13Ch] [rbp+3Ch]
  const char *v96; // [rsp+140h] [rbp+40h]
  int v97; // [rsp+148h] [rbp+48h]
  int v98; // [rsp+14Ch] [rbp+4Ch]
  __int64 v99; // [rsp+150h] [rbp+50h]
  __int64 v100; // [rsp+158h] [rbp+58h]
  __int64 v101; // [rsp+160h] [rbp+60h]
  __int64 v102; // [rsp+168h] [rbp+68h]
  const char *v103; // [rsp+170h] [rbp+70h]
  int v104; // [rsp+178h] [rbp+78h]
  int v105; // [rsp+17Ch] [rbp+7Ch]
  __int64 v106; // [rsp+180h] [rbp+80h]
  __int64 v107; // [rsp+188h] [rbp+88h]
  __int64 v108; // [rsp+190h] [rbp+90h]
  __int64 v109; // [rsp+198h] [rbp+98h]
  __int64 v110; // [rsp+1A0h] [rbp+A0h]
  __int64 v111; // [rsp+1A8h] [rbp+A8h]
  __int64 v112; // [rsp+1B0h] [rbp+B0h]
  __int64 v113; // [rsp+1B8h] [rbp+B8h]
  __int64 v114; // [rsp+1C0h] [rbp+C0h]
  __int64 v115; // [rsp+1C8h] [rbp+C8h]

  v114 = a28;
  v112 = a27;
  v30 = -1LL;
  v110 = a26;
  v108 = a25;
  v106 = a24;
  v115 = 4LL;
  v113 = 4LL;
  v111 = 4LL;
  v31 = *a23;
  v109 = 4LL;
  v107 = 8LL;
  if ( v31 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = v32 + 1;
  }
  else
  {
    v31 = word_1804A34A3;
    v33 = 1;
  }
  v104 = v33;
  v34 = 2;
  v101 = a22;
  v99 = a21;
  v103 = v31;
  v105 = 0;
  v102 = 4LL;
  v35 = *a20;
  v100 = 4LL;
  if ( v35 )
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
  v96 = v35;
  v97 = v37;
  v98 = 0;
  v38 = *a19;
  if ( *a19 )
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
  v94 = v40;
  v91 = a18;
  v93 = v38;
  v95 = 0;
  v92 = 4LL;
  v41 = *a17;
  if ( *a17 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( *(_WORD *)&v41[2 * v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v41 = &word_1804A34A3[1];
    v43 = 2;
  }
  v88 = v41;
  v89 = v43;
  v90 = 0;
  v44 = *a16;
  if ( *a16 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v46 = v45 + 1;
  }
  else
  {
    v44 = word_1804A34A3;
    v46 = 1;
  }
  v86 = v46;
  v83 = a15;
  v85 = v44;
  v87 = 0;
  v84 = 4LL;
  v47 = *a14;
  if ( *a14 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = v48 + 1;
  }
  else
  {
    v47 = word_1804A34A3;
    v49 = 1;
  }
  v81 = v49;
  v78 = a13;
  v80 = v47;
  v82 = 0;
  v79 = 4LL;
  v50 = *a12;
  if ( *a12 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( *(_WORD *)&v50[2 * v51] );
    v34 = 2 * v51 + 2;
  }
  else
  {
    v50 = &word_1804A34A3[1];
  }
  v73 = a11;
  v75 = v50;
  v76 = v34;
  v77 = 0;
  v52 = *a10;
  v74 = 4LL;
  if ( v52 )
  {
    v53 = -1LL;
    do
      ++v53;
    while ( v52[v53] );
    v54 = v53 + 1;
  }
  else
  {
    v52 = word_1804A34A3;
    v54 = 1;
  }
  v71 = v54;
  v68 = a9;
  v70 = v52;
  v72 = 0;
  v69 = 4LL;
  v55 = *a8;
  if ( *a8 )
  {
    do
      ++v30;
    while ( v55[v30] );
    v56 = v30 + 1;
  }
  else
  {
    v55 = word_1804A34A3;
    v56 = 1;
  }
  v63 = a7;
  v61 = a6;
  v59 = a5;
  v65 = v55;
  v66 = v56;
  v67 = 0;
  v64 = 4LL;
  v62 = 8LL;
  v60 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0x1Au, (PEVENT_DATA_DESCRIPTOR)v58);
}
