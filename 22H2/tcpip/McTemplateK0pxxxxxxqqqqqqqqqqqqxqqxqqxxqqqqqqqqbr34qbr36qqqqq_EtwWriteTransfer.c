/*
 * XREFs of McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq_EtwWriteTransfer @ 0x1C00FFC68
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0106348 (TcpTraceConnectionSummary.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        int a38,
        __int64 a39,
        int a40,
        __int64 a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46)
{
  _BYTE v47[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v48; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  char *v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  char *v52; // [rsp+60h] [rbp-A0h]
  __int64 v53; // [rsp+68h] [rbp-98h]
  char *v54; // [rsp+70h] [rbp-90h]
  __int64 v55; // [rsp+78h] [rbp-88h]
  char *v56; // [rsp+80h] [rbp-80h]
  __int64 v57; // [rsp+88h] [rbp-78h]
  char *v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  char *v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  char *v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  char *v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h]
  char *v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  char *v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  char *v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h]
  char *v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  char *v74; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  char *v76; // [rsp+120h] [rbp+20h]
  __int64 v77; // [rsp+128h] [rbp+28h]
  char *v78; // [rsp+130h] [rbp+30h]
  __int64 v79; // [rsp+138h] [rbp+38h]
  char *v80; // [rsp+140h] [rbp+40h]
  __int64 v81; // [rsp+148h] [rbp+48h]
  char *v82; // [rsp+150h] [rbp+50h]
  __int64 v83; // [rsp+158h] [rbp+58h]
  char *v84; // [rsp+160h] [rbp+60h]
  __int64 v85; // [rsp+168h] [rbp+68h]
  char *v86; // [rsp+170h] [rbp+70h]
  __int64 v87; // [rsp+178h] [rbp+78h]
  char *v88; // [rsp+180h] [rbp+80h]
  __int64 v89; // [rsp+188h] [rbp+88h]
  char *v90; // [rsp+190h] [rbp+90h]
  __int64 v91; // [rsp+198h] [rbp+98h]
  char *v92; // [rsp+1A0h] [rbp+A0h]
  __int64 v93; // [rsp+1A8h] [rbp+A8h]
  char *v94; // [rsp+1B0h] [rbp+B0h]
  __int64 v95; // [rsp+1B8h] [rbp+B8h]
  char *v96; // [rsp+1C0h] [rbp+C0h]
  __int64 v97; // [rsp+1C8h] [rbp+C8h]
  char *v98; // [rsp+1D0h] [rbp+D0h]
  __int64 v99; // [rsp+1D8h] [rbp+D8h]
  char *v100; // [rsp+1E0h] [rbp+E0h]
  __int64 v101; // [rsp+1E8h] [rbp+E8h]
  char *v102; // [rsp+1F0h] [rbp+F0h]
  __int64 v103; // [rsp+1F8h] [rbp+F8h]
  char *v104; // [rsp+200h] [rbp+100h]
  __int64 v105; // [rsp+208h] [rbp+108h]
  char *v106; // [rsp+210h] [rbp+110h]
  __int64 v107; // [rsp+218h] [rbp+118h]
  char *v108; // [rsp+220h] [rbp+120h]
  __int64 v109; // [rsp+228h] [rbp+128h]
  char *v110; // [rsp+230h] [rbp+130h]
  __int64 v111; // [rsp+238h] [rbp+138h]
  char *v112; // [rsp+240h] [rbp+140h]
  __int64 v113; // [rsp+248h] [rbp+148h]
  char *v114; // [rsp+250h] [rbp+150h]
  __int64 v115; // [rsp+258h] [rbp+158h]
  int *v116; // [rsp+260h] [rbp+160h]
  __int64 v117; // [rsp+268h] [rbp+168h]
  __int64 v118; // [rsp+270h] [rbp+170h]
  int v119; // [rsp+278h] [rbp+178h]
  int v120; // [rsp+27Ch] [rbp+17Ch]
  int *v121; // [rsp+280h] [rbp+180h]
  __int64 v122; // [rsp+288h] [rbp+188h]
  __int64 v123; // [rsp+290h] [rbp+190h]
  int v124; // [rsp+298h] [rbp+198h]
  int v125; // [rsp+29Ch] [rbp+19Ch]
  char *v126; // [rsp+2A0h] [rbp+1A0h]
  __int64 v127; // [rsp+2A8h] [rbp+1A8h]
  char *v128; // [rsp+2B0h] [rbp+1B0h]
  __int64 v129; // [rsp+2B8h] [rbp+1B8h]
  char *v130; // [rsp+2C0h] [rbp+1C0h]
  __int64 v131; // [rsp+2C8h] [rbp+1C8h]
  char *v132; // [rsp+2D0h] [rbp+1D0h]
  __int64 v133; // [rsp+2D8h] [rbp+1D8h]
  char *v134; // [rsp+2E0h] [rbp+1E0h]
  __int64 v135; // [rsp+2E8h] [rbp+1E8h]
  __int64 v136; // [rsp+328h] [rbp+228h] BYREF

  v136 = a4;
  v49 = 8LL;
  v48 = &v136;
  v51 = 8LL;
  v50 = &a5;
  v52 = &a6;
  v54 = &a7;
  v56 = &a8;
  v58 = &a9;
  v60 = &a10;
  v62 = &a11;
  v64 = &a12;
  v66 = &a13;
  v68 = &a14;
  v70 = &a15;
  v72 = &a16;
  v74 = &a17;
  v76 = &a18;
  v78 = &a19;
  v80 = &a20;
  v82 = &a21;
  v84 = &a22;
  v86 = &a23;
  v88 = &a24;
  v90 = &a25;
  v92 = &a26;
  v94 = &a27;
  v96 = &a28;
  v98 = &a29;
  v100 = &a30;
  v53 = 8LL;
  v55 = 8LL;
  v57 = 8LL;
  v59 = 8LL;
  v61 = 8LL;
  v63 = 4LL;
  v65 = 4LL;
  v67 = 4LL;
  v69 = 4LL;
  v71 = 4LL;
  v73 = 4LL;
  v75 = 4LL;
  v77 = 4LL;
  v79 = 4LL;
  v81 = 4LL;
  v83 = 4LL;
  v85 = 4LL;
  v87 = 8LL;
  v89 = 4LL;
  v91 = 4LL;
  v93 = 8LL;
  v95 = 4LL;
  v97 = 4LL;
  v99 = 8LL;
  v101 = 8LL;
  v102 = &a31;
  v103 = 4LL;
  v104 = &a32;
  v105 = 4LL;
  v106 = &a33;
  v108 = &a34;
  v110 = &a35;
  v112 = &a36;
  v114 = &a37;
  v116 = &a38;
  v118 = a39;
  v119 = a38;
  v121 = &a40;
  v123 = a41;
  v124 = a40;
  v126 = &a42;
  v128 = &a43;
  v130 = &a44;
  v132 = &a45;
  v134 = &a46;
  v107 = 4LL;
  v109 = 4LL;
  v111 = 4LL;
  v113 = 4LL;
  v115 = 4LL;
  v117 = 4LL;
  v120 = 0;
  v122 = 4LL;
  v125 = 0;
  v127 = 4LL;
  v129 = 4LL;
  v131 = 4LL;
  v133 = 4LL;
  v135 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_CONNECTION_SUMMARY, a3, 0x2Cu, (PEVENT_DATA_DESCRIPTOR)v47);
}
