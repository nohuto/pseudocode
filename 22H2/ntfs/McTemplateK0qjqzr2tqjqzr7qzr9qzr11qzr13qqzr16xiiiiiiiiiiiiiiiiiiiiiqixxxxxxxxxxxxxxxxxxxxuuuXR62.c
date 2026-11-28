/*
 * XREFs of McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR62XR62XR63XR64HR62qxxxxxx_EtwWriteTransfer @ 0x1C0053F80
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C015F1B8 (NtfsLogIoLatencySummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0027364 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR62XR62XR63XR64HR62qxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        __int64 a9,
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
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        __int64 a54,
        __int64 a55,
        char a56,
        char a57,
        char a58,
        char a59,
        char a60,
        char a61,
        char a62,
        char a63)
{
  char a64; // [rsp+738h] [rbp+638h] BYREF
  int v64; // edx
  int v66; // [rsp+30h] [rbp-D0h] BYREF
  int v67; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v68[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v69; // [rsp+50h] [rbp-B0h]
  __int64 v70; // [rsp+58h] [rbp-A8h]
  __int64 v71; // [rsp+60h] [rbp-A0h]
  __int64 v72; // [rsp+68h] [rbp-98h]
  int *v73; // [rsp+70h] [rbp-90h]
  __int64 v74; // [rsp+78h] [rbp-88h]
  __int64 v75; // [rsp+80h] [rbp-80h]
  int v76; // [rsp+88h] [rbp-78h]
  int v77; // [rsp+8Ch] [rbp-74h]
  char *v78; // [rsp+90h] [rbp-70h]
  __int64 v79; // [rsp+98h] [rbp-68h]
  int *v80; // [rsp+A0h] [rbp-60h]
  __int64 v81; // [rsp+A8h] [rbp-58h]
  __int64 v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h]
  int *v84; // [rsp+C0h] [rbp-40h]
  __int64 v85; // [rsp+C8h] [rbp-38h]
  __int64 v86; // [rsp+D0h] [rbp-30h]
  int v87; // [rsp+D8h] [rbp-28h]
  int v88; // [rsp+DCh] [rbp-24h]
  int *v89; // [rsp+E0h] [rbp-20h]
  __int64 v90; // [rsp+E8h] [rbp-18h]
  __int64 v91; // [rsp+F0h] [rbp-10h]
  int v92; // [rsp+F8h] [rbp-8h]
  int v93; // [rsp+FCh] [rbp-4h]
  int *v94; // [rsp+100h] [rbp+0h]
  __int64 v95; // [rsp+108h] [rbp+8h]
  __int64 v96; // [rsp+110h] [rbp+10h]
  int v97; // [rsp+118h] [rbp+18h]
  int v98; // [rsp+11Ch] [rbp+1Ch]
  int *v99; // [rsp+120h] [rbp+20h]
  __int64 v100; // [rsp+128h] [rbp+28h]
  __int64 v101; // [rsp+130h] [rbp+30h]
  int v102; // [rsp+138h] [rbp+38h]
  int v103; // [rsp+13Ch] [rbp+3Ch]
  char *v104; // [rsp+140h] [rbp+40h]
  __int64 v105; // [rsp+148h] [rbp+48h]
  int *v106; // [rsp+150h] [rbp+50h]
  __int64 v107; // [rsp+158h] [rbp+58h]
  __int64 v108; // [rsp+160h] [rbp+60h]
  int v109; // [rsp+168h] [rbp+68h]
  int v110; // [rsp+16Ch] [rbp+6Ch]
  char *v111; // [rsp+170h] [rbp+70h]
  __int64 v112; // [rsp+178h] [rbp+78h]
  char *v113; // [rsp+180h] [rbp+80h]
  __int64 v114; // [rsp+188h] [rbp+88h]
  char *v115; // [rsp+190h] [rbp+90h]
  __int64 v116; // [rsp+198h] [rbp+98h]
  char *v117; // [rsp+1A0h] [rbp+A0h]
  __int64 v118; // [rsp+1A8h] [rbp+A8h]
  char *v119; // [rsp+1B0h] [rbp+B0h]
  __int64 v120; // [rsp+1B8h] [rbp+B8h]
  char *v121; // [rsp+1C0h] [rbp+C0h]
  __int64 v122; // [rsp+1C8h] [rbp+C8h]
  char *v123; // [rsp+1D0h] [rbp+D0h]
  __int64 v124; // [rsp+1D8h] [rbp+D8h]
  char *v125; // [rsp+1E0h] [rbp+E0h]
  __int64 v126; // [rsp+1E8h] [rbp+E8h]
  char *v127; // [rsp+1F0h] [rbp+F0h]
  __int64 v128; // [rsp+1F8h] [rbp+F8h]
  char *v129; // [rsp+200h] [rbp+100h]
  __int64 v130; // [rsp+208h] [rbp+108h]
  char *v131; // [rsp+210h] [rbp+110h]
  __int64 v132; // [rsp+218h] [rbp+118h]
  char *v133; // [rsp+220h] [rbp+120h]
  __int64 v134; // [rsp+228h] [rbp+128h]
  char *v135; // [rsp+230h] [rbp+130h]
  __int64 v136; // [rsp+238h] [rbp+138h]
  char *v137; // [rsp+240h] [rbp+140h]
  __int64 v138; // [rsp+248h] [rbp+148h]
  char *v139; // [rsp+250h] [rbp+150h]
  __int64 v140; // [rsp+258h] [rbp+158h]
  char *v141; // [rsp+260h] [rbp+160h]
  __int64 v142; // [rsp+268h] [rbp+168h]
  char *v143; // [rsp+270h] [rbp+170h]
  __int64 v144; // [rsp+278h] [rbp+178h]
  char *v145; // [rsp+280h] [rbp+180h]
  __int64 v146; // [rsp+288h] [rbp+188h]
  char *v147; // [rsp+290h] [rbp+190h]
  __int64 v148; // [rsp+298h] [rbp+198h]
  char *v149; // [rsp+2A0h] [rbp+1A0h]
  __int64 v150; // [rsp+2A8h] [rbp+1A8h]
  char *v151; // [rsp+2B0h] [rbp+1B0h]
  __int64 v152; // [rsp+2B8h] [rbp+1B8h]
  char *v153; // [rsp+2C0h] [rbp+1C0h]
  __int64 v154; // [rsp+2C8h] [rbp+1C8h]
  char *v155; // [rsp+2D0h] [rbp+1D0h]
  __int64 v156; // [rsp+2D8h] [rbp+1D8h]
  char *v157; // [rsp+2E0h] [rbp+1E0h]
  __int64 v158; // [rsp+2E8h] [rbp+1E8h]
  char *v159; // [rsp+2F0h] [rbp+1F0h]
  __int64 v160; // [rsp+2F8h] [rbp+1F8h]
  char *v161; // [rsp+300h] [rbp+200h]
  __int64 v162; // [rsp+308h] [rbp+208h]
  char *v163; // [rsp+310h] [rbp+210h]
  __int64 v164; // [rsp+318h] [rbp+218h]
  char *v165; // [rsp+320h] [rbp+220h]
  __int64 v166; // [rsp+328h] [rbp+228h]
  char *v167; // [rsp+330h] [rbp+230h]
  __int64 v168; // [rsp+338h] [rbp+238h]
  char *v169; // [rsp+340h] [rbp+240h]
  __int64 v170; // [rsp+348h] [rbp+248h]
  char *v171; // [rsp+350h] [rbp+250h]
  __int64 v172; // [rsp+358h] [rbp+258h]
  char *v173; // [rsp+360h] [rbp+260h]
  __int64 v174; // [rsp+368h] [rbp+268h]
  __int64 *v175; // [rsp+370h] [rbp+270h]
  __int64 v176; // [rsp+378h] [rbp+278h]
  __int64 *v177; // [rsp+380h] [rbp+280h]
  __int64 v178; // [rsp+388h] [rbp+288h]
  char *v179; // [rsp+390h] [rbp+290h]
  __int64 v180; // [rsp+398h] [rbp+298h]
  char *v181; // [rsp+3A0h] [rbp+2A0h]
  __int64 v182; // [rsp+3A8h] [rbp+2A8h]
  char *v183; // [rsp+3B0h] [rbp+2B0h]
  __int64 v184; // [rsp+3B8h] [rbp+2B8h]
  char *v185; // [rsp+3C0h] [rbp+2C0h]
  __int64 v186; // [rsp+3C8h] [rbp+2C8h]
  char *v187; // [rsp+3D0h] [rbp+2D0h]
  __int64 v188; // [rsp+3D8h] [rbp+2D8h]
  char *v189; // [rsp+3E0h] [rbp+2E0h]
  __int64 v190; // [rsp+3E8h] [rbp+2E8h]
  char *v191; // [rsp+3F0h] [rbp+2F0h]
  __int64 v192; // [rsp+3F8h] [rbp+2F8h]
  char *v193; // [rsp+400h] [rbp+300h]
  __int64 v194; // [rsp+408h] [rbp+308h]
  char *v195; // [rsp+410h] [rbp+310h]
  __int64 v196; // [rsp+418h] [rbp+318h]
  unsigned __int64 *v197; // [rsp+420h] [rbp+320h]
  __int64 v198; // [rsp+428h] [rbp+328h]
  unsigned __int64 *v199; // [rsp+430h] [rbp+330h]
  __int64 v200; // [rsp+438h] [rbp+338h]
  unsigned __int64 *v201; // [rsp+440h] [rbp+340h]
  __int64 v202; // [rsp+448h] [rbp+348h]
  unsigned __int64 *v203; // [rsp+450h] [rbp+350h]
  __int64 v204; // [rsp+458h] [rbp+358h]
  unsigned __int64 v205; // [rsp+460h] [rbp+360h]
  int v206; // [rsp+468h] [rbp+368h]
  int v207; // [rsp+46Ch] [rbp+36Ch]
  unsigned __int64 v208; // [rsp+470h] [rbp+370h]
  int v209; // [rsp+478h] [rbp+378h]
  int v210; // [rsp+47Ch] [rbp+37Ch]
  unsigned __int64 v211; // [rsp+480h] [rbp+380h]
  int v212; // [rsp+488h] [rbp+388h]
  int v213; // [rsp+48Ch] [rbp+38Ch]
  unsigned __int64 v214; // [rsp+490h] [rbp+390h]
  int v215; // [rsp+498h] [rbp+398h]
  int v216; // [rsp+49Ch] [rbp+39Ch]
  unsigned __int64 v217; // [rsp+4A0h] [rbp+3A0h]
  int v218; // [rsp+4A8h] [rbp+3A8h]
  int v219; // [rsp+4ACh] [rbp+3ACh]
  unsigned __int64 *v220; // [rsp+4B0h] [rbp+3B0h]
  __int64 v221; // [rsp+4B8h] [rbp+3B8h]
  unsigned __int64 *v222; // [rsp+4C0h] [rbp+3C0h]
  __int64 v223; // [rsp+4C8h] [rbp+3C8h]
  unsigned __int64 *v224; // [rsp+4D0h] [rbp+3D0h]
  __int64 v225; // [rsp+4D8h] [rbp+3D8h]
  unsigned __int64 *v226; // [rsp+4E0h] [rbp+3E0h]
  __int64 v227; // [rsp+4E8h] [rbp+3E8h]
  unsigned __int64 *v228; // [rsp+4F0h] [rbp+3F0h]
  __int64 v229; // [rsp+4F8h] [rbp+3F8h]
  unsigned __int64 *v230; // [rsp+500h] [rbp+400h]
  __int64 v231; // [rsp+508h] [rbp+408h]
  unsigned __int64 *v232; // [rsp+510h] [rbp+410h]
  __int64 v233; // [rsp+518h] [rbp+418h]

  v66 = 3;
  a55 = 0LL;
  v69 = &v66;
  v71 = a5;
  v73 = &a6;
  v75 = a7;
  a54 = 0LL;
  v76 = 2 * a6;
  v78 = &a8;
  v80 = &v67;
  v82 = a10;
  v84 = &a11;
  v86 = a12;
  v67 = 0;
  v87 = 2 * a11;
  v89 = &a13;
  v91 = a14;
  v70 = 4LL;
  v92 = 2 * a13;
  v94 = &a15;
  v96 = a16;
  v72 = 16LL;
  v97 = 2 * a15;
  v99 = &a17;
  v101 = a18;
  v74 = 4LL;
  v102 = 2 * a17;
  v104 = &a19;
  v106 = &a20;
  v108 = a21;
  v77 = 0;
  v109 = 2 * a20;
  v111 = &a22;
  v79 = 4LL;
  v81 = 4LL;
  v83 = 16LL;
  v85 = 4LL;
  v88 = 0;
  v90 = 4LL;
  v93 = 0;
  v95 = 4LL;
  v98 = 0;
  v100 = 4LL;
  v103 = 0;
  v105 = 4LL;
  v107 = 4LL;
  v110 = 0;
  v112 = 8LL;
  v113 = &a23;
  v115 = &a24;
  v117 = &a25;
  v119 = &a26;
  v121 = &a27;
  v123 = &a28;
  v125 = &a29;
  v127 = &a30;
  v129 = &a31;
  v131 = &a32;
  v133 = &a33;
  v135 = &a34;
  v137 = &a35;
  v139 = &a36;
  v141 = &a37;
  v143 = &a38;
  v145 = &a39;
  v147 = &a40;
  v149 = &a41;
  v151 = &a42;
  v153 = &a43;
  v155 = &a44;
  v157 = &a45;
  v159 = &a46;
  v161 = &a47;
  v163 = &a48;
  v165 = &a49;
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
  v134 = 8LL;
  v136 = 8LL;
  v138 = 8LL;
  v140 = 8LL;
  v142 = 8LL;
  v144 = 8LL;
  v146 = 8LL;
  v148 = 8LL;
  v150 = 8LL;
  v152 = 8LL;
  v154 = 8LL;
  v156 = 4LL;
  v158 = 8LL;
  v160 = 8LL;
  v162 = 8LL;
  v164 = 8LL;
  v166 = 8LL;
  v64 = LOBYTE(STACK[0x748]);
  v167 = &a50;
  v169 = &a51;
  v171 = &a52;
  v173 = &a53;
  v175 = &a54;
  v177 = &a55;
  v179 = &a56;
  v181 = &a57;
  v183 = &a58;
  v185 = &a59;
  v187 = &a60;
  v189 = &a61;
  v191 = &a62;
  v193 = &a63;
  v195 = &a64;
  v197 = &STACK[0x740];
  v199 = &STACK[0x748];
  v201 = &STACK[0x750];
  v203 = &STACK[0x758];
  v205 = STACK[0x760];
  v208 = STACK[0x768];
  v211 = STACK[0x770];
  v212 = 8 * LOBYTE(STACK[0x750]);
  v214 = STACK[0x778];
  v215 = 8 * LOBYTE(STACK[0x758]);
  v217 = STACK[0x780];
  v168 = 8LL;
  v170 = 8LL;
  v172 = 8LL;
  v174 = 8LL;
  v176 = 8LL;
  v178 = 8LL;
  v180 = 8LL;
  v182 = 8LL;
  v184 = 8LL;
  v186 = 8LL;
  v188 = 8LL;
  v190 = 8LL;
  v192 = 8LL;
  v194 = 8LL;
  v196 = 8LL;
  v198 = 8LL;
  v200 = 1LL;
  v202 = 1LL;
  v204 = 1LL;
  v206 = 8 * v64;
  v207 = 0;
  v209 = 8 * v64;
  v210 = 0;
  v213 = 0;
  v216 = 0;
  v219 = 0;
  v218 = 2 * v64;
  v221 = 4LL;
  v220 = &STACK[0x788];
  v223 = 8LL;
  v222 = &STACK[0x790];
  v225 = 8LL;
  v224 = &STACK[0x798];
  v226 = &STACK[0x7A0];
  v228 = &STACK[0x7A8];
  v230 = &STACK[0x7B0];
  v232 = &STACK[0x7B8];
  v227 = 8LL;
  v229 = 8LL;
  v231 = 8LL;
  v233 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           (unsigned int)(8 * v64),
           &NTFS_IO_LATENCY_SUMMARY,
           0LL,
           0x4Eu,
           (PEVENT_DATA_DESCRIPTOR)v68);
}
