/*
 * XREFs of McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiii_EtwWriteTransfer @ 0x1C002AEEC
 * Callers:
 *     NtfsTelemetryMount @ 0x1C0165EC8 (NtfsTelemetryMount.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0027364 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiii_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16,
        int a17,
        __int64 a18,
        char a19,
        int a20,
        __int64 a21,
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
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43)
{
  int v44; // [rsp+30h] [rbp-D0h] BYREF
  int v45; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v46[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  int *v51; // [rsp+70h] [rbp-90h]
  __int64 v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  int v54; // [rsp+88h] [rbp-78h]
  int v55; // [rsp+8Ch] [rbp-74h]
  char *v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+98h] [rbp-68h]
  int *v58; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  int *v62; // [rsp+C0h] [rbp-40h]
  __int64 v63; // [rsp+C8h] [rbp-38h]
  __int64 v64; // [rsp+D0h] [rbp-30h]
  int v65; // [rsp+D8h] [rbp-28h]
  int v66; // [rsp+DCh] [rbp-24h]
  int *v67; // [rsp+E0h] [rbp-20h]
  __int64 v68; // [rsp+E8h] [rbp-18h]
  __int64 v69; // [rsp+F0h] [rbp-10h]
  int v70; // [rsp+F8h] [rbp-8h]
  int v71; // [rsp+FCh] [rbp-4h]
  int *v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  __int64 v74; // [rsp+110h] [rbp+10h]
  int v75; // [rsp+118h] [rbp+18h]
  int v76; // [rsp+11Ch] [rbp+1Ch]
  int *v77; // [rsp+120h] [rbp+20h]
  __int64 v78; // [rsp+128h] [rbp+28h]
  __int64 v79; // [rsp+130h] [rbp+30h]
  int v80; // [rsp+138h] [rbp+38h]
  int v81; // [rsp+13Ch] [rbp+3Ch]
  char *v82; // [rsp+140h] [rbp+40h]
  __int64 v83; // [rsp+148h] [rbp+48h]
  int *v84; // [rsp+150h] [rbp+50h]
  __int64 v85; // [rsp+158h] [rbp+58h]
  __int64 v86; // [rsp+160h] [rbp+60h]
  int v87; // [rsp+168h] [rbp+68h]
  int v88; // [rsp+16Ch] [rbp+6Ch]
  char *v89; // [rsp+170h] [rbp+70h]
  __int64 v90; // [rsp+178h] [rbp+78h]
  char *v91; // [rsp+180h] [rbp+80h]
  __int64 v92; // [rsp+188h] [rbp+88h]
  char *v93; // [rsp+190h] [rbp+90h]
  __int64 v94; // [rsp+198h] [rbp+98h]
  char *v95; // [rsp+1A0h] [rbp+A0h]
  __int64 v96; // [rsp+1A8h] [rbp+A8h]
  char *v97; // [rsp+1B0h] [rbp+B0h]
  __int64 v98; // [rsp+1B8h] [rbp+B8h]
  char *v99; // [rsp+1C0h] [rbp+C0h]
  __int64 v100; // [rsp+1C8h] [rbp+C8h]
  char *v101; // [rsp+1D0h] [rbp+D0h]
  __int64 v102; // [rsp+1D8h] [rbp+D8h]
  char *v103; // [rsp+1E0h] [rbp+E0h]
  __int64 v104; // [rsp+1E8h] [rbp+E8h]
  char *v105; // [rsp+1F0h] [rbp+F0h]
  __int64 v106; // [rsp+1F8h] [rbp+F8h]
  char *v107; // [rsp+200h] [rbp+100h]
  __int64 v108; // [rsp+208h] [rbp+108h]
  char *v109; // [rsp+210h] [rbp+110h]
  __int64 v110; // [rsp+218h] [rbp+118h]
  char *v111; // [rsp+220h] [rbp+120h]
  __int64 v112; // [rsp+228h] [rbp+128h]
  char *v113; // [rsp+230h] [rbp+130h]
  __int64 v114; // [rsp+238h] [rbp+138h]
  char *v115; // [rsp+240h] [rbp+140h]
  __int64 v116; // [rsp+248h] [rbp+148h]
  char *v117; // [rsp+250h] [rbp+150h]
  __int64 v118; // [rsp+258h] [rbp+158h]
  char *v119; // [rsp+260h] [rbp+160h]
  __int64 v120; // [rsp+268h] [rbp+168h]
  char *v121; // [rsp+270h] [rbp+170h]
  __int64 v122; // [rsp+278h] [rbp+178h]
  char *v123; // [rsp+280h] [rbp+180h]
  __int64 v124; // [rsp+288h] [rbp+188h]
  char *v125; // [rsp+290h] [rbp+190h]
  __int64 v126; // [rsp+298h] [rbp+198h]
  char *v127; // [rsp+2A0h] [rbp+1A0h]
  __int64 v128; // [rsp+2A8h] [rbp+1A8h]
  char *v129; // [rsp+2B0h] [rbp+1B0h]
  __int64 v130; // [rsp+2B8h] [rbp+1B8h]
  char *v131; // [rsp+2C0h] [rbp+1C0h]
  __int64 v132; // [rsp+2C8h] [rbp+1C8h]

  v44 = 3;
  v45 = 0;
  v47 = &v44;
  v49 = a5;
  v51 = &a6;
  v53 = a7;
  v48 = 4LL;
  v54 = 2 * a6;
  v56 = &a8;
  v58 = &v45;
  v60 = a10;
  v62 = &a11;
  v64 = a12;
  v50 = 16LL;
  v65 = 2 * a11;
  v67 = &a13;
  v69 = a14;
  v52 = 4LL;
  v70 = 2 * a13;
  v72 = &a15;
  v74 = a16;
  v55 = 0;
  v75 = 2 * a15;
  v77 = &a17;
  v79 = a18;
  v57 = 4LL;
  v80 = 2 * a17;
  v82 = &a19;
  v84 = &a20;
  v86 = a21;
  v59 = 4LL;
  v87 = 2 * a20;
  v89 = &a22;
  v91 = &a23;
  v61 = 16LL;
  v63 = 4LL;
  v66 = 0;
  v68 = 4LL;
  v71 = 0;
  v73 = 4LL;
  v76 = 0;
  v78 = 4LL;
  v81 = 0;
  v83 = 4LL;
  v85 = 4LL;
  v88 = 0;
  v90 = 8LL;
  v92 = 8LL;
  v94 = 8LL;
  v93 = &a24;
  v96 = 8LL;
  v95 = &a25;
  v98 = 8LL;
  v97 = &a26;
  v99 = &a27;
  v101 = &a28;
  v103 = &a29;
  v105 = &a30;
  v107 = &a31;
  v109 = &a32;
  v111 = &a33;
  v113 = &a34;
  v115 = &a35;
  v117 = &a36;
  v119 = &a37;
  v121 = &a38;
  v123 = &a39;
  v125 = &a40;
  v127 = &a41;
  v129 = &a42;
  v131 = &a43;
  v100 = 8LL;
  v102 = 8LL;
  v104 = 8LL;
  v106 = 8LL;
  v108 = 8LL;
  v110 = 8LL;
  v112 = 8LL;
  v114 = 8LL;
  v116 = 8LL;
  v118 = 8LL;
  v120 = 8LL;
  v122 = 8LL;
  v124 = 8LL;
  v126 = 8LL;
  v128 = 8LL;
  v130 = 8LL;
  v132 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &NTFS_IO_LATENCY_SUMMARY_PARAMETERS,
           0LL,
           0x29u,
           (PEVENT_DATA_DESCRIPTOR)v46);
}
