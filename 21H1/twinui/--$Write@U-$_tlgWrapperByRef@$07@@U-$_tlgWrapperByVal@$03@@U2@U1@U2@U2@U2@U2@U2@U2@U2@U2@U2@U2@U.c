/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4344444444444444444444ABU?$_tlgWrapSz@G@@4ABU?$_tlgWrapperByVal@$00@@66644@Z @ 0x1009A8DB
 * Callers:
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x10141733 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int *a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36)
{
  int v38; // edx
  int v39; // eax
  _BYTE v41[32]; // [esp+Ch] [ebp-224h] BYREF
  int v42; // [esp+2Ch] [ebp-204h]
  int v43; // [esp+30h] [ebp-200h]
  int v44; // [esp+34h] [ebp-1FCh]
  int v45; // [esp+38h] [ebp-1F8h]
  int v46; // [esp+3Ch] [ebp-1F4h]
  int v47; // [esp+40h] [ebp-1F0h]
  int v48; // [esp+44h] [ebp-1ECh]
  int v49; // [esp+48h] [ebp-1E8h]
  int v50; // [esp+4Ch] [ebp-1E4h]
  int v51; // [esp+50h] [ebp-1E0h]
  int v52; // [esp+54h] [ebp-1DCh]
  int v53; // [esp+58h] [ebp-1D8h]
  int v54; // [esp+5Ch] [ebp-1D4h]
  int v55; // [esp+60h] [ebp-1D0h]
  int v56; // [esp+64h] [ebp-1CCh]
  int v57; // [esp+68h] [ebp-1C8h]
  int v58; // [esp+6Ch] [ebp-1C4h]
  int v59; // [esp+70h] [ebp-1C0h]
  int v60; // [esp+74h] [ebp-1BCh]
  int v61; // [esp+78h] [ebp-1B8h]
  int v62; // [esp+7Ch] [ebp-1B4h]
  int v63; // [esp+80h] [ebp-1B0h]
  int v64; // [esp+84h] [ebp-1ACh]
  int v65; // [esp+88h] [ebp-1A8h]
  int v66; // [esp+8Ch] [ebp-1A4h]
  int v67; // [esp+90h] [ebp-1A0h]
  int v68; // [esp+94h] [ebp-19Ch]
  int v69; // [esp+98h] [ebp-198h]
  int v70; // [esp+9Ch] [ebp-194h]
  int v71; // [esp+A0h] [ebp-190h]
  int v72; // [esp+A4h] [ebp-18Ch]
  int v73; // [esp+A8h] [ebp-188h]
  int v74; // [esp+ACh] [ebp-184h]
  int v75; // [esp+B0h] [ebp-180h]
  int v76; // [esp+B4h] [ebp-17Ch]
  int v77; // [esp+B8h] [ebp-178h]
  int v78; // [esp+BCh] [ebp-174h]
  int v79; // [esp+C0h] [ebp-170h]
  int v80; // [esp+C4h] [ebp-16Ch]
  int v81; // [esp+C8h] [ebp-168h]
  int v82; // [esp+CCh] [ebp-164h]
  int v83; // [esp+D0h] [ebp-160h]
  int v84; // [esp+D4h] [ebp-15Ch]
  int v85; // [esp+D8h] [ebp-158h]
  int v86; // [esp+DCh] [ebp-154h]
  int v87; // [esp+E0h] [ebp-150h]
  int v88; // [esp+E4h] [ebp-14Ch]
  int v89; // [esp+E8h] [ebp-148h]
  int v90; // [esp+ECh] [ebp-144h]
  int v91; // [esp+F0h] [ebp-140h]
  int v92; // [esp+F4h] [ebp-13Ch]
  int v93; // [esp+F8h] [ebp-138h]
  int v94; // [esp+FCh] [ebp-134h]
  int v95; // [esp+100h] [ebp-130h]
  int v96; // [esp+104h] [ebp-12Ch]
  int v97; // [esp+108h] [ebp-128h]
  int v98; // [esp+10Ch] [ebp-124h]
  int v99; // [esp+110h] [ebp-120h]
  int v100; // [esp+114h] [ebp-11Ch]
  int v101; // [esp+118h] [ebp-118h]
  int v102; // [esp+11Ch] [ebp-114h]
  int v103; // [esp+120h] [ebp-110h]
  int v104; // [esp+124h] [ebp-10Ch]
  int v105; // [esp+128h] [ebp-108h]
  int v106; // [esp+12Ch] [ebp-104h]
  int v107; // [esp+130h] [ebp-100h]
  int v108; // [esp+134h] [ebp-FCh]
  int v109; // [esp+138h] [ebp-F8h]
  int v110; // [esp+13Ch] [ebp-F4h]
  int v111; // [esp+140h] [ebp-F0h]
  int v112; // [esp+144h] [ebp-ECh]
  int v113; // [esp+148h] [ebp-E8h]
  int v114; // [esp+14Ch] [ebp-E4h]
  int v115; // [esp+150h] [ebp-E0h]
  int v116; // [esp+154h] [ebp-DCh]
  int v117; // [esp+158h] [ebp-D8h]
  int v118; // [esp+15Ch] [ebp-D4h]
  int v119; // [esp+160h] [ebp-D0h]
  int v120; // [esp+164h] [ebp-CCh]
  int v121; // [esp+168h] [ebp-C8h]
  int v122; // [esp+16Ch] [ebp-C4h]
  int v123; // [esp+170h] [ebp-C0h]
  int v124; // [esp+174h] [ebp-BCh]
  int v125; // [esp+178h] [ebp-B8h]
  int v126; // [esp+17Ch] [ebp-B4h]
  int v127; // [esp+180h] [ebp-B0h]
  int v128; // [esp+184h] [ebp-ACh]
  int v129; // [esp+188h] [ebp-A8h]
  int v130; // [esp+18Ch] [ebp-A4h]
  int v131; // [esp+190h] [ebp-A0h]
  int v132; // [esp+194h] [ebp-9Ch]
  int v133; // [esp+198h] [ebp-98h]
  int v134; // [esp+19Ch] [ebp-94h]
  int v135; // [esp+1A0h] [ebp-90h]
  int v136; // [esp+1A4h] [ebp-8Ch]
  int v137; // [esp+1A8h] [ebp-88h]
  _BYTE v138[16]; // [esp+1ACh] [ebp-84h] BYREF
  int v139; // [esp+1BCh] [ebp-74h]
  int v140; // [esp+1C0h] [ebp-70h]
  int v141; // [esp+1C4h] [ebp-6Ch]
  int v142; // [esp+1C8h] [ebp-68h]
  int v143; // [esp+1CCh] [ebp-64h]
  int v144; // [esp+1D0h] [ebp-60h]
  int v145; // [esp+1D4h] [ebp-5Ch]
  int v146; // [esp+1D8h] [ebp-58h]
  int v147; // [esp+1DCh] [ebp-54h]
  int v148; // [esp+1E0h] [ebp-50h]
  int v149; // [esp+1E4h] [ebp-4Ch]
  int v150; // [esp+1E8h] [ebp-48h]
  int v151; // [esp+1ECh] [ebp-44h]
  int v152; // [esp+1F0h] [ebp-40h]
  int v153; // [esp+1F4h] [ebp-3Ch]
  int v154; // [esp+1F8h] [ebp-38h]
  int v155; // [esp+1FCh] [ebp-34h]
  int v156; // [esp+200h] [ebp-30h]
  int v157; // [esp+204h] [ebp-2Ch]
  int v158; // [esp+208h] [ebp-28h]
  int v159; // [esp+20Ch] [ebp-24h]
  int v160; // [esp+210h] [ebp-20h]
  int v161; // [esp+214h] [ebp-1Ch]
  int v162; // [esp+218h] [ebp-18h]
  int v163; // [esp+21Ch] [ebp-14h]
  int v164; // [esp+220h] [ebp-10h]
  int v165; // [esp+224h] [ebp-Ch]
  int v166; // [esp+228h] [ebp-8h]

  v164 = 0;
  v166 = 0;
  v160 = 0;
  v162 = 0;
  v156 = 0;
  v158 = 0;
  v152 = 0;
  v154 = 0;
  v148 = 0;
  v150 = 0;
  v144 = 0;
  v163 = a36;
  v38 = *a29;
  v159 = a35;
  v165 = 4;
  v161 = 4;
  v155 = a34;
  v151 = a33;
  v157 = 1;
  v153 = 1;
  v149 = 1;
  v145 = 1;
  v147 = a32;
  v143 = a31;
  v146 = 0;
  v140 = 0;
  v142 = 0;
  v139 = a30;
  v141 = 4;
  _tlgCreate1Sz<unsigned short>(v138, v38);
  v134 = a28;
  v130 = a27;
  v126 = a26;
  v122 = a25;
  v118 = a24;
  v135 = 0;
  v136 = 4;
  v137 = 0;
  v131 = 0;
  v132 = 4;
  v133 = 0;
  v127 = 0;
  v128 = 4;
  v129 = 0;
  v123 = 0;
  v124 = 4;
  v125 = 0;
  v119 = 0;
  v120 = 4;
  v121 = 0;
  v114 = a23;
  v115 = 0;
  v110 = a22;
  v106 = a21;
  v102 = a20;
  v98 = a19;
  v94 = a18;
  v90 = a17;
  v57 = 0;
  v86 = a16;
  v82 = a15;
  v78 = a14;
  v74 = a13;
  v70 = a12;
  v66 = a11;
  v62 = a10;
  v58 = a9;
  v117 = 0;
  v111 = 0;
  v39 = *a8;
  v113 = 0;
  v107 = 0;
  v109 = 0;
  v103 = 0;
  v105 = 0;
  v99 = 0;
  v101 = 0;
  v95 = 0;
  v97 = 0;
  v91 = 0;
  v93 = 0;
  v87 = 0;
  v89 = 0;
  v83 = 0;
  v85 = 0;
  v79 = 0;
  v81 = 0;
  v75 = 0;
  v77 = 0;
  v71 = 0;
  v73 = 0;
  v67 = 0;
  v69 = 0;
  v63 = 0;
  v65 = 0;
  v59 = 0;
  v61 = 0;
  v55 = 0;
  v54 = v39;
  v116 = 4;
  v112 = 4;
  v108 = 4;
  v104 = 4;
  v100 = 4;
  v96 = 4;
  v92 = 4;
  v88 = 4;
  v84 = 4;
  v80 = 4;
  v76 = 4;
  v72 = 4;
  v68 = 4;
  v64 = 4;
  v60 = 4;
  v56 = 8;
  v51 = 0;
  v53 = 0;
  v47 = 0;
  v50 = a7;
  v46 = a6;
  v52 = 4;
  v48 = 4;
  v49 = 0;
  v42 = *a5;
  v43 = 0;
  v44 = 8;
  v45 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 0x22u, (PEVENT_DATA_DESCRIPTOR)v41);
}
