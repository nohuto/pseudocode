/*
 * XREFs of ?Initialize@CPenSession@@QEAAHXZ @ 0x180006F40
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006A50 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006DA0 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000AC40 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C15C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000C1A8 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C1B4 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000D5E2 (memcpy_0.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180020BF0 (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x180020EF0 (WPP_SF_sSd.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18002C2E8 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=47
__int64 __fastcall CPenSession::Initialize(CPenSession *this)
{
  CPenSession *v1; // r15
  unsigned __int16 *v2; // r13
  HANDLE v3; // rsi
  signed int v4; // ebx
  PSID *v5; // rdi
  unsigned int v6; // r14d
  char *v7; // rbx
  char *v8; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char *v11; // rax
  char *v12; // rbx
  void *v13; // rcx
  char *v14; // rcx
  unsigned __int16 *v15; // rbx
  __int64 v16; // rax
  _DWORD *v17; // rdi
  __int64 v18; // r14
  unsigned int v19; // eax
  char *v20; // rax
  char *v21; // rsi
  void *v22; // rdi
  char *v23; // rcx
  __int64 v24; // r14
  unsigned int v25; // eax
  char *v26; // rax
  char *v27; // rsi
  void *v28; // rdi
  __int64 v29; // rdi
  __int64 v30; // rcx
  unsigned int v31; // edx
  char *v32; // rbx
  const unsigned __int16 *v33; // r12
  _WORD *v34; // rbx
  __int64 v35; // rax
  _DWORD *v36; // rdi
  __int64 v37; // r14
  unsigned int v38; // eax
  char *v39; // rax
  char *v40; // rsi
  void *v41; // rdi
  char *v42; // rcx
  __int64 v43; // r14
  unsigned int v44; // eax
  char *v45; // rax
  char *v46; // rsi
  void *v47; // rdi
  __int64 v48; // rdi
  char *v49; // rsi
  PSECURITY_DESCRIPTOR v50; // rdi
  unsigned int v51; // r14d
  HANDLE v52; // rbx
  unsigned int v53; // r8d
  NTSTATUS v54; // eax
  int v55; // r8d
  HANDLE v56; // rax
  WCHAR *v57; // rax
  const WCHAR *v58; // rbx
  WCHAR *v59; // rcx
  WCHAR *v60; // rcx
  unsigned int v61; // ecx
  unsigned int v62; // eax
  WCHAR *v63; // rax
  const WCHAR *v64; // rbx
  WCHAR *v65; // rcx
  WCHAR *v66; // rcx
  _WORD *v67; // rbx
  __int64 v68; // rax
  _DWORD *v69; // rdi
  __int64 v70; // r14
  unsigned int v71; // eax
  char *v72; // rax
  char *v73; // rsi
  void *v74; // rdi
  char *v75; // rcx
  __int64 v76; // r14
  unsigned int v77; // eax
  char *v78; // rax
  char *v79; // rsi
  void *v80; // rdi
  __int64 v81; // rdi
  char *v82; // r13
  __int64 v83; // rcx
  unsigned int v84; // edx
  const WCHAR *v85; // rbx
  const unsigned __int16 *v86; // r12
  _WORD *v87; // rbx
  __int64 v88; // rax
  unsigned __int16 *v89; // rdi
  __int64 v90; // r14
  unsigned int v91; // eax
  unsigned __int16 *v92; // rax
  unsigned __int16 *v93; // rsi
  unsigned __int16 *v94; // rdi
  unsigned __int16 *v95; // rcx
  __int64 v96; // r14
  unsigned int v97; // eax
  unsigned __int16 *v98; // rax
  unsigned __int16 *v99; // rsi
  unsigned __int16 *v100; // rdi
  __int64 v101; // rdi
  unsigned __int16 *v102; // rsi
  PSECURITY_DESCRIPTOR v103; // rdi
  unsigned int v104; // r14d
  HANDLE v105; // rbx
  unsigned int v106; // r8d
  NTSTATUS v107; // eax
  int v108; // r8d
  HANDLE v109; // rax
  WCHAR *v110; // rax
  const WCHAR *v111; // rbx
  WCHAR *v112; // rcx
  WCHAR *v113; // rcx
  unsigned int v114; // ecx
  unsigned int v115; // eax
  WCHAR *v116; // rax
  const WCHAR *v117; // rbx
  WCHAR *v118; // rcx
  WCHAR *v119; // rcx
  _WORD *v120; // rbx
  __int64 v121; // rax
  _DWORD *v122; // rdi
  __int64 v123; // r14
  unsigned int v124; // eax
  char *v125; // rax
  char *v126; // rsi
  void *v127; // rdi
  char *v128; // rcx
  __int64 v129; // r14
  unsigned int v130; // eax
  char *v131; // rax
  char *v132; // rsi
  void *v133; // rdi
  __int64 v134; // rdi
  char *v135; // rsi
  __int64 v136; // rcx
  unsigned int v137; // edx
  const WCHAR *v138; // rbx
  PSECURITY_DESCRIPTOR v139; // rdi
  unsigned int v140; // r14d
  HANDLE v141; // rbx
  unsigned int v142; // r8d
  NTSTATUS v143; // eax
  int v144; // r8d
  HANDLE v145; // rax
  WCHAR *v146; // rax
  const WCHAR *v147; // rbx
  WCHAR *v148; // rcx
  WCHAR *v149; // rcx
  unsigned int v150; // ecx
  unsigned int v151; // eax
  WCHAR *v152; // rax
  const WCHAR *v153; // rbx
  WCHAR *v154; // rcx
  WCHAR *v155; // rcx
  _WORD *v156; // rbx
  __int64 v157; // rax
  _DWORD *v158; // rdi
  __int64 v159; // r14
  unsigned int v160; // eax
  char *v161; // rax
  char *v162; // rsi
  void *v163; // rdi
  char *v164; // rcx
  __int64 v165; // r14
  unsigned int v166; // eax
  char *v167; // rax
  char *v168; // rsi
  void *v169; // rdi
  __int64 v170; // rdi
  char *v171; // r13
  __int64 v172; // rcx
  unsigned int v173; // edx
  const WCHAR *v174; // rbx
  const unsigned __int16 *v175; // r12
  _WORD *v176; // rbx
  __int64 v177; // rax
  unsigned __int16 *v178; // rdi
  __int64 v179; // r14
  unsigned int v180; // eax
  unsigned __int16 *v181; // rax
  unsigned __int16 *v182; // rsi
  unsigned __int16 *v183; // rdi
  unsigned __int16 *v184; // rcx
  __int64 v185; // r14
  unsigned int v186; // eax
  unsigned __int16 *v187; // rax
  unsigned __int16 *v188; // rsi
  unsigned __int16 *v189; // rdi
  __int64 v190; // rdi
  unsigned __int16 *v191; // rsi
  PSECURITY_DESCRIPTOR v192; // rdi
  unsigned int v193; // r14d
  HANDLE v194; // rbx
  unsigned int v195; // r8d
  NTSTATUS v196; // eax
  int v197; // r8d
  HANDLE v198; // rax
  WCHAR *v199; // rax
  const WCHAR *v200; // rbx
  WCHAR *v201; // rcx
  WCHAR *v202; // rcx
  unsigned int v203; // ecx
  unsigned int v204; // eax
  WCHAR *v205; // rax
  const WCHAR *v206; // rbx
  WCHAR *v207; // rcx
  WCHAR *v208; // rcx
  _WORD *v209; // rbx
  __int64 v210; // rax
  _DWORD *v211; // rdi
  __int64 v212; // r14
  unsigned int v213; // eax
  char *v214; // rax
  char *v215; // rsi
  void *v216; // rdi
  char *v217; // rcx
  __int64 v218; // r14
  unsigned int v219; // eax
  char *v220; // rax
  char *v221; // rsi
  void *v222; // rdi
  __int64 v223; // rdi
  char *v224; // r13
  __int64 v225; // rcx
  unsigned int v226; // edx
  const WCHAR *v227; // rbx
  const unsigned __int16 *v228; // r12
  _WORD *v229; // rbx
  __int64 v230; // rax
  unsigned __int16 *v231; // rdi
  __int64 v232; // r14
  unsigned int v233; // eax
  unsigned __int16 *v234; // rax
  unsigned __int16 *v235; // rsi
  unsigned __int16 *v236; // rdi
  unsigned __int16 *v237; // rcx
  __int64 v238; // r14
  unsigned int v239; // eax
  unsigned __int16 *v240; // rax
  unsigned __int16 *v241; // rsi
  unsigned __int16 *v242; // rdi
  __int64 v243; // rdi
  unsigned __int16 *v244; // rsi
  PSECURITY_DESCRIPTOR v245; // rdi
  unsigned int v246; // r14d
  HANDLE v247; // rbx
  unsigned int v248; // r8d
  NTSTATUS v249; // eax
  int v250; // r8d
  HANDLE v251; // rax
  WCHAR *v252; // rax
  const WCHAR *v253; // rbx
  WCHAR *v254; // rcx
  WCHAR *v255; // rcx
  unsigned int v256; // ecx
  unsigned int v257; // eax
  WCHAR *v258; // rax
  const WCHAR *v259; // rbx
  WCHAR *v260; // rcx
  WCHAR *v261; // rcx
  _WORD *v262; // rbx
  __int64 v263; // rax
  _DWORD *v264; // rdi
  __int64 v265; // r14
  unsigned int v266; // eax
  char *v267; // rax
  char *v268; // rsi
  void *v269; // rdi
  char *v270; // rcx
  __int64 v271; // r14
  unsigned int v272; // eax
  char *v273; // rax
  char *v274; // rsi
  void *v275; // rdi
  __int64 v276; // rdi
  char *v277; // r13
  __int64 v278; // rcx
  unsigned int v279; // edx
  const WCHAR *v280; // rbx
  const unsigned __int16 *v281; // r12
  _WORD *v282; // rbx
  __int64 v283; // rax
  unsigned __int16 *v284; // rdi
  __int64 v285; // r14
  unsigned int v286; // eax
  unsigned __int16 *v287; // rax
  unsigned __int16 *v288; // rsi
  unsigned __int16 *v289; // rdi
  unsigned __int16 *v290; // rcx
  __int64 v291; // r14
  unsigned int v292; // eax
  unsigned __int16 *v293; // rax
  unsigned __int16 *v294; // rsi
  unsigned __int16 *v295; // rdi
  __int64 v296; // rdi
  unsigned __int16 *v297; // rsi
  PSECURITY_DESCRIPTOR v298; // rdi
  unsigned int v299; // r14d
  HANDLE v300; // rbx
  unsigned int v301; // r8d
  NTSTATUS v302; // eax
  int v303; // r8d
  HANDLE v304; // rax
  WCHAR *v305; // rax
  const WCHAR *v306; // rbx
  WCHAR *v307; // rcx
  WCHAR *v308; // rcx
  unsigned int v309; // ecx
  unsigned int v310; // eax
  WCHAR *v311; // rax
  const WCHAR *v312; // rbx
  WCHAR *v313; // rcx
  WCHAR *v314; // rcx
  _WORD *v315; // rbx
  __int64 v316; // rax
  _DWORD *v317; // rdi
  __int64 v318; // r14
  unsigned int v319; // eax
  char *v320; // rax
  char *v321; // rsi
  void *v322; // rdi
  char *v323; // rcx
  __int64 v324; // r14
  unsigned int v325; // eax
  char *v326; // rax
  char *v327; // rsi
  void *v328; // rdi
  __int64 v329; // rdi
  char *v330; // r13
  unsigned __int16 *v331; // rdi
  __int64 v332; // rcx
  unsigned int v333; // edx
  const WCHAR *v334; // rbx
  const unsigned __int16 *v335; // r12
  _WORD *v336; // rbx
  __int64 v337; // rax
  unsigned __int16 *v338; // rdi
  __int64 v339; // rsi
  unsigned int v340; // eax
  unsigned __int16 *v341; // rax
  unsigned __int16 *v342; // r14
  unsigned __int16 *v343; // rdi
  unsigned __int16 *v344; // rcx
  __int64 v345; // rdi
  unsigned int v346; // eax
  unsigned __int16 *v347; // rax
  unsigned __int16 *v348; // r14
  unsigned __int16 *v349; // rsi
  __int64 v350; // rsi
  unsigned int v351; // edx
  PSECURITY_DESCRIPTOR v352; // r14
  unsigned int v353; // esi
  HANDLE v354; // rbx
  unsigned int v355; // r8d
  NTSTATUS v356; // eax
  int v357; // r8d
  HANDLE v358; // rax
  char v360; // al
  void *v361; // rcx
  unsigned int v362; // eax
  unsigned __int16 *v363; // rax
  void *v364; // rsi
  unsigned __int16 *v365; // rcx
  void *v366; // rcx
  char *v367; // rax
  void *v368; // rcx
  void *v369; // rcx
  unsigned int v370; // eax
  char *v371; // rax
  void *v372; // r14
  signed int LastError; // eax
  signed int v374; // eax
  void *v375; // rcx
  unsigned int v376; // eax
  char *v377; // rax
  void *v378; // rsi
  WCHAR *v379; // rax
  WCHAR *v380; // rcx
  unsigned __int16 *v381; // rcx
  unsigned int v382; // eax
  unsigned __int16 *v383; // rax
  unsigned __int16 *v384; // r14
  unsigned __int16 *v385; // rcx
  signed int v386; // eax
  signed int v387; // eax
  WCHAR *v388; // rcx
  unsigned __int16 *v389; // rcx
  WCHAR *v390; // rcx
  WCHAR *v391; // rcx
  void *v392; // rcx
  unsigned int v393; // eax
  char *v394; // rax
  void *v395; // r14
  WCHAR *v396; // rax
  WCHAR *v397; // rcx
  signed int v398; // eax
  signed int v399; // eax
  void *v400; // rcx
  unsigned int v401; // eax
  char *v402; // rax
  void *v403; // rsi
  WCHAR *v404; // rax
  WCHAR *v405; // rcx
  unsigned __int16 *v406; // rcx
  unsigned int v407; // eax
  unsigned __int16 *v408; // rax
  unsigned __int16 *v409; // r14
  signed int v410; // eax
  signed int v411; // eax
  void *v412; // rcx
  unsigned int v413; // eax
  char *v414; // rax
  void *v415; // rsi
  WCHAR *v416; // rax
  WCHAR *v417; // rcx
  unsigned __int16 *v418; // rcx
  unsigned int v419; // eax
  unsigned __int16 *v420; // rax
  unsigned __int16 *v421; // r14
  unsigned __int16 *v422; // rcx
  signed int v423; // eax
  signed int v424; // eax
  void *v425; // rcx
  unsigned int v426; // eax
  char *v427; // rax
  void *v428; // rsi
  WCHAR *v429; // rax
  WCHAR *v430; // rcx
  unsigned __int16 *v431; // rcx
  unsigned int v432; // eax
  unsigned __int16 *v433; // rax
  unsigned __int16 *v434; // r14
  unsigned __int16 *v435; // rcx
  signed int v436; // eax
  signed int v437; // eax
  void *v438; // rcx
  unsigned int v439; // eax
  char *v440; // rax
  void *v441; // rsi
  WCHAR *v442; // rax
  WCHAR *v443; // rcx
  unsigned __int64 v444; // rcx
  unsigned __int16 *v445; // rax
  unsigned __int16 *v446; // r14
  unsigned __int16 *v447; // rcx
  signed int v448; // eax
  signed int v449; // eax
  __int64 v450; // [rsp+28h] [rbp-D8h]
  void *Src; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v452; // [rsp+38h] [rbp-C8h]
  unsigned int v453; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 *v454; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v455; // [rsp+48h] [rbp-B8h]
  unsigned int v456; // [rsp+4Ch] [rbp-B4h]
  LPCWSTR StringSecurityDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v458; // [rsp+58h] [rbp-A8h]
  unsigned int v459; // [rsp+5Ch] [rbp-A4h]
  __int16 v460; // [rsp+60h] [rbp-A0h]
  void *Block; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v462; // [rsp+70h] [rbp-90h]
  unsigned int v463; // [rsp+74h] [rbp-8Ch]
  __int16 v464; // [rsp+78h] [rbp-88h]
  LPCWSTR v465; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v466; // [rsp+88h] [rbp-78h]
  unsigned int v467; // [rsp+8Ch] [rbp-74h]
  __int16 v468; // [rsp+90h] [rbp-70h]
  LPCWSTR v469; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v470; // [rsp+A0h] [rbp-60h]
  unsigned int v471; // [rsp+A4h] [rbp-5Ch]
  __int16 v472; // [rsp+A8h] [rbp-58h]
  LPCWSTR v473; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v474; // [rsp+B8h] [rbp-48h]
  unsigned int v475; // [rsp+BCh] [rbp-44h]
  __int16 v476; // [rsp+C0h] [rbp-40h]
  LPCWSTR v477; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v478; // [rsp+D0h] [rbp-30h]
  unsigned int v479; // [rsp+D4h] [rbp-2Ch]
  __int16 v480; // [rsp+D8h] [rbp-28h]
  _WORD *v481; // [rsp+E0h] [rbp-20h]
  int v482; // [rsp+E8h] [rbp-18h]
  int v483; // [rsp+ECh] [rbp-14h]
  LPCWSTR v484; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v485; // [rsp+F8h] [rbp-8h]
  unsigned int v486; // [rsp+FCh] [rbp-4h]
  __int16 v487; // [rsp+100h] [rbp+0h]
  HANDLE v488; // [rsp+108h] [rbp+8h] BYREF
  HANDLE v489; // [rsp+110h] [rbp+10h] BYREF
  HANDLE v490; // [rsp+118h] [rbp+18h] BYREF
  HANDLE v491; // [rsp+120h] [rbp+20h] BYREF
  HANDLE v492; // [rsp+128h] [rbp+28h] BYREF
  HANDLE v493; // [rsp+130h] [rbp+30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+138h] [rbp+38h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+140h] [rbp+40h] BYREF
  PSECURITY_DESCRIPTOR v496; // [rsp+148h] [rbp+48h] BYREF
  PSECURITY_DESCRIPTOR v497; // [rsp+150h] [rbp+50h] BYREF
  PSECURITY_DESCRIPTOR v498; // [rsp+158h] [rbp+58h] BYREF
  PSECURITY_DESCRIPTOR v499; // [rsp+160h] [rbp+60h] BYREF
  PSECURITY_DESCRIPTOR v500; // [rsp+168h] [rbp+68h] BYREF
  HANDLE phToken; // [rsp+170h] [rbp+70h] BYREF
  _OBJECT_ATTRIBUTES v502; // [rsp+178h] [rbp+78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1A8h] [rbp+A8h] BYREF
  _OBJECT_ATTRIBUTES v504; // [rsp+1D8h] [rbp+D8h] BYREF
  _OBJECT_ATTRIBUTES v505; // [rsp+208h] [rbp+108h] BYREF
  _OBJECT_ATTRIBUTES v506; // [rsp+238h] [rbp+138h] BYREF
  _OBJECT_ATTRIBUTES v507; // [rsp+268h] [rbp+168h] BYREF
  _OBJECT_ATTRIBUTES v508; // [rsp+298h] [rbp+198h] BYREF
  _UNICODE_STRING v509; // [rsp+2C8h] [rbp+1C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v511; // [rsp+2E8h] [rbp+1E8h]
  _UNICODE_STRING v512; // [rsp+2F0h] [rbp+1F0h] BYREF
  _UNICODE_STRING v513; // [rsp+300h] [rbp+200h] BYREF
  _UNICODE_STRING v514; // [rsp+310h] [rbp+210h] BYREF
  _UNICODE_STRING v515; // [rsp+320h] [rbp+220h] BYREF
  _UNICODE_STRING v516; // [rsp+330h] [rbp+230h] BYREF
  DWORD TokenInformationLength; // [rsp+398h] [rbp+298h] BYREF
  LPWSTR StringSid; // [rsp+3A0h] [rbp+2A0h] BYREF
  HANDLE EventHandle; // [rsp+3A8h] [rbp+2A8h] BYREF

  v511 = -2LL;
  v1 = this;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_d2239d6382df39e3f019c6ebd1f6a831_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      *((_DWORD *)this + 1));
  v2 = 0LL;
  phToken = 0LL;
  if ( WTSQueryUserToken(*((_DWORD *)v1 + 1), &phToken) )
  {
    StringSid = 0LL;
    v3 = phToken;
    v4 = -2147467259;
    TokenInformationLength = 0;
    if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
    {
      v5 = (PSID *)operator new[](TokenInformationLength);
      if ( v5 )
      {
        if ( GetTokenInformation(v3, TokenLogonSid, v5, TokenInformationLength, &TokenInformationLength)
          && *(_DWORD *)v5 == 1
          && ConvertSidToStringSidW(v5[1], &StringSid) )
        {
          v4 = 0;
        }
        operator delete[](v5);
      }
    }
    v6 = 1;
    if ( v4 < 0 )
      goto LABEL_693;
    if ( *((_QWORD *)v1 + 2) )
      goto LABEL_114;
    Block = 0LL;
    v462 = 0;
    v464 = 0;
    v463 = 3;
    v7 = (char *)operator new(6uLL);
    if ( v7 )
    {
      operator delete(Block);
      Block = v7;
      v8 = &v7[2 * v462];
      *(_DWORD *)v8 = *(_DWORD *)L"O:";
      *((_WORD *)v8 + 2) = aO[2];
      v462 += 2;
      if ( StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
      {
        v9 = v462;
        if ( 0x7FFFFFFF - v462 >= 3 && v463 <= 0x3FFFFFFF )
        {
          v10 = v462 + 3;
          if ( v462 + 3 <= v463 )
          {
            v12 = (char *)Block;
          }
          else
          {
            if ( v10 <= 2 * v463 )
              v10 = 2 * v463;
            v463 = v10;
            v11 = (char *)operator new(saturated_mul(v10, 2uLL));
            v12 = v11;
            if ( !v11 )
              goto LABEL_774;
            v13 = Block;
            if ( Block )
            {
              memcpy_0(v11, Block, 2LL * v462);
              v13 = Block;
            }
            operator delete(v13);
            Block = v12;
            v9 = v462;
          }
          v14 = &v12[2 * v9];
          *(_DWORD *)v14 = *(_DWORD *)L"G:";
          *((_WORD *)v14 + 2) = aG[2];
          v462 += 2;
          if ( StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
          {
            v15 = (unsigned __int16 *)operator new(0x16uLL);
            *(_DWORD *)v15 = 7864368;
            v15[10] = 0;
            v15[9] = a0123456789abcd[3];
            v15[8] = a0123456789abcd[0];
            v15[7] = a0123456789abcd[0];
            v15[6] = a0123456789abcd[0];
            v15[5] = a0123456789abcd[15];
            v15[4] = a0123456789abcd[1];
            v15[3] = a0123456789abcd[0];
            v15[2] = a0123456789abcd[0];
            v454 = v15;
            v16 = -1LL;
            do
              ++v16;
            while ( v15[v16] );
            v455 = v16;
            v456 = v16;
            Src = 0LL;
            v452 = 0;
            v453 = 2;
            v17 = operator new(4uLL);
            if ( v17 )
            {
              operator delete(0LL);
              Src = v17;
              *v17 = *(_DWORD *)L"(";
              v452 = 1;
              if ( StringBuffer::Append((StringBuffer *)&Src, L"A") >= 0 )
              {
                v18 = v452;
                if ( 0x7FFFFFFF - v452 >= 3 && v453 <= 0x3FFFFFFF )
                {
                  if ( v452 + 3 <= v453 )
                  {
                    v21 = (char *)Src;
                  }
                  else
                  {
                    v19 = 2 * v453;
                    if ( v452 + 3 > 2 * v453 )
                      v19 = v452 + 3;
                    v453 = v19;
                    v20 = (char *)operator new(saturated_mul(v19, 2uLL));
                    v21 = v20;
                    if ( !v20 )
                      goto LABEL_720;
                    v22 = Src;
                    if ( Src )
                      memcpy_0(v20, Src, 2 * v18);
                    operator delete(v22);
                    Src = v21;
                  }
                  v23 = &v21[2 * v18];
                  *(_DWORD *)v23 = *(_DWORD *)L";;";
                  *((_WORD *)v23 + 2) = asc_18002E868[2];
                  v452 = v18 + 2;
                  if ( StringBuffer::Append((StringBuffer *)&Src, v15) >= 0 )
                  {
                    v24 = v452;
                    if ( 0x7FFFFFFF - v452 >= 4 && v453 <= 0x3FFFFFFF )
                    {
                      if ( v452 + 4 <= v453 )
                      {
                        v27 = (char *)Src;
                        goto LABEL_50;
                      }
                      v25 = 2 * v453;
                      if ( v452 + 4 > 2 * v453 )
                        v25 = v452 + 4;
                      v453 = v25;
                      v26 = (char *)operator new(saturated_mul(v25, 2uLL));
                      v27 = v26;
                      if ( v26 )
                      {
                        v28 = Src;
                        if ( Src )
                          memcpy_0(v26, Src, 2 * v24);
                        operator delete(v28);
                        Src = v27;
LABEL_50:
                        *(_QWORD *)&v27[2 * v24] = *(_QWORD *)L";;;";
                        v452 = v24 + 3;
                        if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                        {
                          v29 = v452;
                          if ( 0x7FFFFFFF - v452 >= 2 && v453 <= 0x3FFFFFFF )
                          {
                            if ( v452 + 2 <= v453 )
                            {
                              v2 = (unsigned __int16 *)Src;
LABEL_55:
                              *(_DWORD *)&v2[v29] = *(_DWORD *)L")";
                              operator delete(0LL);
                              goto LABEL_56;
                            }
                            v362 = 2 * v453;
                            if ( v452 + 2 > 2 * v453 )
                              v362 = v452 + 2;
                            v453 = v362;
                            v363 = (unsigned __int16 *)operator new(saturated_mul(v362, 2uLL));
                            v2 = v363;
                            if ( v363 )
                            {
                              v364 = Src;
                              if ( Src )
                                memcpy_0(v363, Src, 2 * v29);
                              operator delete(v364);
                              goto LABEL_55;
                            }
                            v2 = 0LL;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_720:
                operator delete(Src);
                goto LABEL_56;
              }
              v361 = Src;
            }
            else
            {
              v361 = 0LL;
            }
            operator delete(v361);
LABEL_56:
            operator delete(v15);
            v454 = v2;
            if ( !v2 )
            {
              v4 = -2147024882;
              v365 = 0LL;
LABEL_724:
              operator delete[](v365);
              v366 = Block;
LABEL_725:
              operator delete(v366);
LABEL_726:
              v6 = 1;
LABEL_693:
              if ( phToken )
                CloseHandle(phToken);
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_sd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  12,
                  (unsigned int)&WPP_d2239d6382df39e3f019c6ebd1f6a831_Traceguids,
                  (unsigned int)"PENSERVICE_CPenSession::Initialize",
                  v4);
              }
              if ( v4 < 0 )
                v6 = 0;
              LocalFree(StringSid);
              return v6;
            }
            if ( (_BYTE)v464 )
            {
              v4 = StringSd::_AddAcl((StringSd *)&Block, 0LL, v2);
              goto LABEL_65;
            }
            LOBYTE(v464) = 1;
            if ( StringBuffer::Append((StringBuffer *)&Block, L"D") >= 0 )
            {
              v30 = v462;
              if ( 0x7FFFFFFF - v462 >= 2 && v463 <= 0x3FFFFFFF )
              {
                v31 = v462 + 2;
                if ( v462 + 2 <= v463 )
                {
                  v32 = (char *)Block;
LABEL_63:
                  *(_DWORD *)&v32[2 * v30] = *(_DWORD *)L":";
                  ++v462;
                  if ( StringBuffer::Append((StringBuffer *)&Block, v2) < 0 )
                    v4 = -2147467259;
                  else
                    v4 = 0;
LABEL_65:
                  if ( v4 < 0 )
                    goto LABEL_736;
                  v33 = (const unsigned __int16 *)StringSid;
                  v34 = operator new(0x16uLL);
                  *(_DWORD *)v34 = 7864368;
                  v34[10] = 0;
                  v34[9] = a0123456789abcd[2];
                  v34[8] = a0123456789abcd[0];
                  v34[7] = a0123456789abcd[0];
                  v34[6] = a0123456789abcd[0];
                  v34[5] = a0123456789abcd[0];
                  v34[4] = a0123456789abcd[0];
                  v34[3] = a0123456789abcd[0];
                  v34[2] = a0123456789abcd[0];
                  v481 = v34;
                  v35 = -1LL;
                  do
                    ++v35;
                  while ( v34[v35] );
                  v482 = v35;
                  v483 = v35;
                  if ( !v33 )
                    goto LABEL_752;
                  Src = 0LL;
                  v452 = 0;
                  v453 = 2;
                  v36 = operator new(4uLL);
                  if ( v36 )
                  {
                    operator delete(0LL);
                    Src = v36;
                    *v36 = *(_DWORD *)L"(";
                    v452 = 1;
                    if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                    {
                      v369 = Src;
                    }
                    else
                    {
                      v37 = v452;
                      if ( 0x7FFFFFFF - v452 >= 3 && v453 <= 0x3FFFFFFF )
                      {
                        if ( v452 + 3 <= v453 )
                        {
                          v40 = (char *)Src;
                          goto LABEL_80;
                        }
                        v38 = 2 * v453;
                        if ( v452 + 3 > 2 * v453 )
                          v38 = v452 + 3;
                        v453 = v38;
                        v39 = (char *)operator new(saturated_mul(v38, 2uLL));
                        v40 = v39;
                        if ( v39 )
                        {
                          v41 = Src;
                          if ( Src )
                            memcpy_0(v39, Src, 2 * v37);
                          operator delete(v41);
                          Src = v40;
LABEL_80:
                          v42 = &v40[2 * v37];
                          *(_DWORD *)v42 = *(_DWORD *)L";;";
                          *((_WORD *)v42 + 2) = asc_18002E868[2];
                          v452 = v37 + 2;
                          if ( StringBuffer::Append((StringBuffer *)&Src, v34) >= 0 )
                          {
                            v43 = v452;
                            if ( 0x7FFFFFFF - v452 >= 4 && v453 <= 0x3FFFFFFF )
                            {
                              if ( v452 + 4 <= v453 )
                              {
                                v46 = (char *)Src;
                                goto LABEL_90;
                              }
                              v44 = 2 * v453;
                              if ( v452 + 4 > 2 * v453 )
                                v44 = v452 + 4;
                              v453 = v44;
                              v45 = (char *)operator new(saturated_mul(v44, 2uLL));
                              v46 = v45;
                              if ( v45 )
                              {
                                v47 = Src;
                                if ( Src )
                                  memcpy_0(v45, Src, 2 * v43);
                                operator delete(v47);
                                Src = v46;
LABEL_90:
                                *(_QWORD *)&v46[2 * v43] = *(_QWORD *)L";;;";
                                v452 = v43 + 3;
                                if ( StringBuffer::Append((StringBuffer *)&Src, v33) >= 0 )
                                {
                                  v48 = v452;
                                  if ( 0x7FFFFFFF - v452 >= 2 && v453 <= 0x3FFFFFFF )
                                  {
                                    if ( v452 + 2 <= v453 )
                                    {
                                      v49 = (char *)Src;
LABEL_95:
                                      *(_DWORD *)&v49[2 * v48] = *(_DWORD *)L")";
                                      operator delete(0LL);
                                      goto LABEL_96;
                                    }
                                    v370 = 2 * v453;
                                    if ( v452 + 2 > 2 * v453 )
                                      v370 = v452 + 2;
                                    v453 = v370;
                                    v371 = (char *)operator new(saturated_mul(v370, 2uLL));
                                    v49 = v371;
                                    if ( v371 )
                                    {
                                      v372 = Src;
                                      if ( Src )
                                        memcpy_0(v371, Src, 2 * v48);
                                      operator delete(v372);
                                      goto LABEL_95;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          operator delete(Src);
LABEL_752:
                          v49 = 0LL;
LABEL_96:
                          operator delete(v34);
                          Src = v49;
                          if ( v49 )
                          {
                            if ( (_BYTE)v464 )
                            {
                              if ( StringBuffer::Append((StringBuffer *)&Block, (const unsigned __int16 *)v49) < 0 )
                                v4 = -2147467259;
                              else
                                v4 = 0;
                            }
                            else
                            {
                              LOBYTE(v464) = 1;
                              v4 = StringSd::_AddAcl((StringSd *)&Block, L"D", (const unsigned __int16 *)v49);
                            }
                            if ( v4 >= 0 )
                            {
                              SecurityDescriptor = 0LL;
                              v6 = 1;
                              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                      (LPCWSTR)Block,
                                      1u,
                                      &SecurityDescriptor,
                                      0LL) )
                              {
                                LastError = GetLastError();
                                v4 = LastError;
                                if ( LastError > 0 )
                                  v4 = (unsigned __int16)LastError | 0x80070000;
                                if ( v4 < 0 )
                                {
                                  LocalFree(SecurityDescriptor);
                                  operator delete[](v49);
                                  operator delete[](v2);
                                  operator delete(Block);
                                  goto LABEL_693;
                                }
                              }
                              v50 = SecurityDescriptor;
                              v1 = this;
                              v51 = *((_DWORD *)this + 1);
                              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                              {
                                WPP_SF_s(
                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                  16LL,
                                  &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                  "PENSERVICE_CreateEventInSession");
                              }
                              EventHandle = 0LL;
                              v52 = _OpenSessionDirectory(v51);
                              if ( v52 )
                              {
                                RtlInitUnicodeString(
                                  &DestinationString,
                                  L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request");
                                ObjectAttributes.Length = 48;
                                ObjectAttributes.RootDirectory = v52;
                                ObjectAttributes.Attributes = 0;
                                ObjectAttributes.ObjectName = &DestinationString;
                                ObjectAttributes.SecurityDescriptor = v50;
                                ObjectAttributes.SecurityQualityOfService = 0LL;
                                v54 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
                                if ( v54 < 0 )
                                {
                                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                  {
                                    WPP_SF_sSd(
                                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                                      17,
                                      v55,
                                      (unsigned int)"PENSERVICE_CreateEventInSession",
                                      (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                                      v54,
                                      Src);
                                  }
                                  EventHandle = 0LL;
                                }
                                NtClose(v52);
                              }
                              v56 = EventHandle;
                              if ( !EventHandle )
                              {
                                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                {
                                  WPP_SF_s(
                                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                                    18LL,
                                    &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                    "PENSERVICE_CreateEventInSession");
                                }
                                v56 = OpenEventInSession(v51, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request", v53);
                                EventHandle = v56;
                              }
                              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                              {
                                WPP_SF_s(
                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                  19LL,
                                  &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                  "PENSERVICE_CreateEventInSession");
                                v56 = EventHandle;
                              }
                              *((_QWORD *)this + 2) = v56;
                              if ( !EventHandle )
                              {
                                v374 = GetLastError();
                                v4 = v374;
                                if ( v374 > 0 )
                                  v4 = (unsigned __int16)v374 | 0x80070000;
                                if ( v4 < 0 )
                                {
                                  LocalFree(SecurityDescriptor);
                                  operator delete[](v49);
                                  goto LABEL_736;
                                }
                              }
                              LocalFree(SecurityDescriptor);
                              operator delete[](v49);
                              operator delete[](v2);
                              operator delete(Block);
LABEL_114:
                              if ( *((_QWORD *)v1 + 3) )
                                goto LABEL_216;
                              StringSecurityDescriptor = 0LL;
                              v458 = 0;
                              v460 = 0;
                              v459 = 3;
                              v57 = (WCHAR *)operator new(6uLL);
                              v58 = v57;
                              if ( v57 )
                              {
                                v59 = (WCHAR *)StringSecurityDescriptor;
                                if ( StringSecurityDescriptor )
                                {
                                  memcpy_0(v57, StringSecurityDescriptor, 2LL * v458);
                                  v59 = (WCHAR *)StringSecurityDescriptor;
                                }
                                operator delete(v59);
                                StringSecurityDescriptor = v58;
                                v60 = (WCHAR *)&v58[v458];
                                *(_DWORD *)v60 = *(_DWORD *)L"O:";
                                v60[2] = aO[2];
                                v458 += 2;
                                if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0 )
                                {
                                  v61 = v458;
                                  if ( 0x7FFFFFFF - v458 >= 3 && v459 <= 0x3FFFFFFF )
                                  {
                                    v62 = v458 + 3;
                                    if ( v458 + 3 <= v459 )
                                    {
                                      v64 = StringSecurityDescriptor;
                                    }
                                    else
                                    {
                                      if ( v62 <= 2 * v459 )
                                        v62 = 2 * v459;
                                      v459 = v62;
                                      v63 = (WCHAR *)operator new(saturated_mul(v62, 2uLL));
                                      v64 = v63;
                                      if ( !v63 )
                                        goto LABEL_837;
                                      v65 = (WCHAR *)StringSecurityDescriptor;
                                      if ( StringSecurityDescriptor )
                                      {
                                        memcpy_0(v63, StringSecurityDescriptor, 2LL * v458);
                                        v65 = (WCHAR *)StringSecurityDescriptor;
                                      }
                                      operator delete(v65);
                                      StringSecurityDescriptor = v64;
                                      v61 = v458;
                                    }
                                    v66 = (WCHAR *)&v64[v61];
                                    *(_DWORD *)v66 = *(_DWORD *)L"G:";
                                    v66[2] = aG[2];
                                    v458 += 2;
                                    if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0 )
                                    {
                                      v67 = operator new(0x16uLL);
                                      *(_DWORD *)v67 = 7864368;
                                      v67[10] = 0;
                                      v67[9] = a0123456789abcd[3];
                                      v67[8] = a0123456789abcd[0];
                                      v67[7] = a0123456789abcd[0];
                                      v67[6] = a0123456789abcd[0];
                                      v67[5] = a0123456789abcd[15];
                                      v67[4] = a0123456789abcd[1];
                                      v67[3] = a0123456789abcd[0];
                                      v67[2] = a0123456789abcd[0];
                                      v481 = v67;
                                      v68 = -1LL;
                                      do
                                        ++v68;
                                      while ( v67[v68] );
                                      v482 = v68;
                                      v483 = v68;
                                      Src = 0LL;
                                      v452 = 0;
                                      v453 = 2;
                                      v69 = operator new(4uLL);
                                      if ( !v69 )
                                      {
                                        v375 = 0LL;
                                        goto LABEL_788;
                                      }
                                      operator delete(0LL);
                                      Src = v69;
                                      *v69 = *(_DWORD *)L"(";
                                      v452 = 1;
                                      if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                        goto LABEL_776;
                                      v70 = v452;
                                      if ( 0x7FFFFFFF - v452 < 3 || v453 > 0x3FFFFFFF )
                                        goto LABEL_776;
                                      if ( v452 + 3 <= v453 )
                                      {
                                        v73 = (char *)Src;
                                      }
                                      else
                                      {
                                        v71 = 2 * v453;
                                        if ( v452 + 3 > 2 * v453 )
                                          v71 = v452 + 3;
                                        v453 = v71;
                                        v72 = (char *)operator new(saturated_mul(v71, 2uLL));
                                        v73 = v72;
                                        if ( !v72 )
                                          goto LABEL_776;
                                        v74 = Src;
                                        if ( Src )
                                          memcpy_0(v72, Src, 2 * v70);
                                        operator delete(v74);
                                        Src = v73;
                                      }
                                      v75 = &v73[2 * v70];
                                      *(_DWORD *)v75 = *(_DWORD *)L";;";
                                      *((_WORD *)v75 + 2) = asc_18002E868[2];
                                      v452 = v70 + 2;
                                      if ( StringBuffer::Append((StringBuffer *)&Src, v67) < 0 )
                                      {
                                        v375 = Src;
                                        goto LABEL_788;
                                      }
                                      v76 = v452;
                                      if ( 0x7FFFFFFF - v452 >= 4 && v453 <= 0x3FFFFFFF )
                                      {
                                        if ( v452 + 4 <= v453 )
                                        {
                                          v79 = (char *)Src;
LABEL_152:
                                          *(_QWORD *)&v79[2 * v76] = *(_QWORD *)L";;;";
                                          v452 = v76 + 3;
                                          if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                                          {
                                            v375 = Src;
                                            goto LABEL_788;
                                          }
                                          v81 = v452;
                                          if ( 0x7FFFFFFF - v452 >= 2 && v453 <= 0x3FFFFFFF )
                                          {
                                            if ( v452 + 2 <= v453 )
                                            {
                                              v82 = (char *)Src;
LABEL_157:
                                              *(_DWORD *)&v82[2 * v81] = *(_DWORD *)L")";
                                              operator delete(0LL);
                                              goto LABEL_158;
                                            }
                                            v376 = 2 * v453;
                                            if ( v452 + 2 > 2 * v453 )
                                              v376 = v452 + 2;
                                            v453 = v376;
                                            v377 = (char *)operator new(saturated_mul(v376, 2uLL));
                                            v82 = v377;
                                            if ( v377 )
                                            {
                                              v378 = Src;
                                              if ( Src )
                                                memcpy_0(v377, Src, 2 * v81);
                                              operator delete(v378);
                                              goto LABEL_157;
                                            }
                                          }
                                          goto LABEL_776;
                                        }
                                        v77 = 2 * v453;
                                        if ( v452 + 4 > 2 * v453 )
                                          v77 = v452 + 4;
                                        v453 = v77;
                                        v78 = (char *)operator new(saturated_mul(v77, 2uLL));
                                        v79 = v78;
                                        if ( v78 )
                                        {
                                          v80 = Src;
                                          if ( Src )
                                            memcpy_0(v78, Src, 2 * v76);
                                          operator delete(v80);
                                          Src = v79;
                                          goto LABEL_152;
                                        }
                                      }
LABEL_776:
                                      v375 = Src;
LABEL_788:
                                      operator delete(v375);
                                      v82 = 0LL;
LABEL_158:
                                      operator delete(v67);
                                      Src = v82;
                                      if ( !v82 )
                                      {
                                        v4 = -2147024882;
                                        operator delete[](0LL);
                                        operator delete((void *)StringSecurityDescriptor);
                                        v6 = 1;
                                        goto LABEL_693;
                                      }
                                      if ( (_BYTE)v460 )
                                      {
                                        v4 = StringSd::_AddAcl(
                                               (StringSd *)&StringSecurityDescriptor,
                                               0LL,
                                               (const unsigned __int16 *)v82);
                                        goto LABEL_167;
                                      }
                                      LOBYTE(v460) = 1;
                                      if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"D") >= 0 )
                                      {
                                        v83 = v458;
                                        if ( 0x7FFFFFFF - v458 >= 2 && v459 <= 0x3FFFFFFF )
                                        {
                                          v84 = v458 + 2;
                                          if ( v458 + 2 <= v459 )
                                          {
                                            v85 = StringSecurityDescriptor;
                                            goto LABEL_165;
                                          }
                                          if ( v84 <= 2 * v459 )
                                            v84 = 2 * v459;
                                          v459 = v84;
                                          v379 = (WCHAR *)operator new(saturated_mul(v84, 2uLL));
                                          v85 = v379;
                                          if ( v379 )
                                          {
                                            v380 = (WCHAR *)StringSecurityDescriptor;
                                            if ( StringSecurityDescriptor )
                                            {
                                              memcpy_0(v379, StringSecurityDescriptor, 2LL * v458);
                                              v380 = (WCHAR *)StringSecurityDescriptor;
                                            }
                                            operator delete(v380);
                                            StringSecurityDescriptor = v85;
                                            v83 = v458;
LABEL_165:
                                            *(_DWORD *)&v85[v83] = *(_DWORD *)L":";
                                            ++v458;
                                            if ( StringBuffer::Append(
                                                   (StringBuffer *)&StringSecurityDescriptor,
                                                   (const unsigned __int16 *)v82) >= 0 )
                                            {
                                              v4 = 0;
                                              goto LABEL_167;
                                            }
                                          }
                                        }
                                      }
                                      v4 = -2147467259;
LABEL_167:
                                      if ( v4 < 0 )
                                      {
                                        operator delete[](v82);
                                        operator delete((void *)StringSecurityDescriptor);
                                        v6 = 1;
                                        goto LABEL_693;
                                      }
                                      v86 = (const unsigned __int16 *)StringSid;
                                      v87 = operator new(0x16uLL);
                                      *(_DWORD *)v87 = 7864368;
                                      v87[10] = 0;
                                      v87[9] = a0123456789abcd[0];
                                      v87[8] = a0123456789abcd[0];
                                      v87[7] = a0123456789abcd[0];
                                      v87[6] = a0123456789abcd[0];
                                      v87[5] = a0123456789abcd[0];
                                      v87[4] = a0123456789abcd[1];
                                      v87[3] = a0123456789abcd[0];
                                      v87[2] = a0123456789abcd[0];
                                      v481 = v87;
                                      v88 = -1LL;
                                      do
                                        ++v88;
                                      while ( v87[v88] );
                                      v482 = v88;
                                      v483 = v88;
                                      if ( !v86 )
                                        goto LABEL_813;
                                      v454 = 0LL;
                                      v455 = 0;
                                      v456 = 2;
                                      v89 = (unsigned __int16 *)operator new(4uLL);
                                      if ( !v89 )
                                      {
                                        v381 = 0LL;
                                        goto LABEL_812;
                                      }
                                      operator delete(0LL);
                                      v454 = v89;
                                      *(_DWORD *)v89 = *(_DWORD *)L"(";
                                      v6 = 1;
                                      v455 = 1;
                                      if ( StringBuffer::Append((StringBuffer *)&v454, L"A") < 0 )
                                      {
                                        operator delete(v454);
                                        goto LABEL_814;
                                      }
                                      v90 = v455;
                                      if ( 0x7FFFFFFF - v455 >= 3 && v456 <= 0x3FFFFFFF )
                                      {
                                        if ( v455 + 3 <= v456 )
                                        {
                                          v93 = v454;
                                          goto LABEL_182;
                                        }
                                        v91 = 2 * v456;
                                        if ( v455 + 3 > 2 * v456 )
                                          v91 = v455 + 3;
                                        v456 = v91;
                                        v92 = (unsigned __int16 *)operator new(saturated_mul(v91, 2uLL));
                                        v93 = v92;
                                        if ( v92 )
                                        {
                                          v94 = v454;
                                          if ( v454 )
                                            memcpy_0(v92, v454, 2 * v90);
                                          operator delete(v94);
                                          v454 = v93;
LABEL_182:
                                          v95 = &v93[v90];
                                          *(_DWORD *)v95 = *(_DWORD *)L";;";
                                          v95[2] = asc_18002E868[2];
                                          v455 = v90 + 2;
                                          if ( StringBuffer::Append((StringBuffer *)&v454, v87) >= 0 )
                                          {
                                            v96 = v455;
                                            if ( 0x7FFFFFFF - v455 >= 4 && v456 <= 0x3FFFFFFF )
                                            {
                                              if ( v455 + 4 <= v456 )
                                              {
                                                v99 = v454;
LABEL_192:
                                                *(_QWORD *)&v99[v96] = *(_QWORD *)L";;;";
                                                v455 = v96 + 3;
                                                if ( StringBuffer::Append((StringBuffer *)&v454, v86) >= 0 )
                                                {
                                                  v101 = v455;
                                                  if ( 0x7FFFFFFF - v455 >= 2 && v456 <= 0x3FFFFFFF )
                                                  {
                                                    if ( v455 + 2 <= v456 )
                                                    {
                                                      v102 = v454;
LABEL_197:
                                                      *(_DWORD *)&v102[v101] = *(_DWORD *)L")";
                                                      operator delete(0LL);
                                                      v6 = 1;
                                                      goto LABEL_198;
                                                    }
                                                    v382 = 2 * v456;
                                                    if ( v455 + 2 > 2 * v456 )
                                                      v382 = v455 + 2;
                                                    v456 = v382;
                                                    v383 = (unsigned __int16 *)operator new(saturated_mul(v382, 2uLL));
                                                    v102 = v383;
                                                    if ( v383 )
                                                    {
                                                      v384 = v454;
                                                      if ( v454 )
                                                        memcpy_0(v383, v454, 2 * v101);
                                                      operator delete(v384);
                                                      goto LABEL_197;
                                                    }
                                                  }
                                                  operator delete(v454);
                                                  v6 = 1;
LABEL_814:
                                                  v102 = 0LL;
LABEL_198:
                                                  operator delete(v87);
                                                  v454 = v102;
                                                  if ( v102 )
                                                  {
                                                    if ( (_BYTE)v460 )
                                                    {
                                                      if ( StringBuffer::Append(
                                                             (StringBuffer *)&StringSecurityDescriptor,
                                                             v102) < 0 )
                                                        v4 = -2147467259;
                                                      else
                                                        v4 = 0;
                                                    }
                                                    else
                                                    {
                                                      LOBYTE(v460) = 1;
                                                      v4 = StringSd::_AddAcl(
                                                             (StringSd *)&StringSecurityDescriptor,
                                                             L"D",
                                                             v102);
                                                    }
                                                    if ( v4 >= 0 )
                                                    {
                                                      hMem = 0LL;
                                                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                              StringSecurityDescriptor,
                                                              1u,
                                                              &hMem,
                                                              0LL) )
                                                      {
                                                        v386 = GetLastError();
                                                        v4 = v386;
                                                        if ( v386 > 0 )
                                                          v4 = (unsigned __int16)v386 | 0x80070000;
                                                        if ( v4 < 0 )
                                                        {
                                                          LocalFree(hMem);
                                                          v385 = v102;
                                                          goto LABEL_816;
                                                        }
                                                      }
                                                      v103 = hMem;
                                                      v1 = this;
                                                      v104 = *((_DWORD *)this + 1);
                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                      {
                                                        WPP_SF_s(
                                                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                          16LL,
                                                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                          "PENSERVICE_CreateEventInSession");
                                                      }
                                                      v488 = 0LL;
                                                      v105 = _OpenSessionDirectory(v104);
                                                      if ( v105 )
                                                      {
                                                        RtlInitUnicodeString(
                                                          &v516,
                                                          L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show");
                                                        v504.Length = 48;
                                                        v504.RootDirectory = v105;
                                                        v504.Attributes = 0;
                                                        v504.ObjectName = &v516;
                                                        v504.SecurityDescriptor = v103;
                                                        v504.SecurityQualityOfService = 0LL;
                                                        v107 = NtCreateEvent(
                                                                 &v488,
                                                                 0x1F0003u,
                                                                 &v504,
                                                                 SynchronizationEvent,
                                                                 0);
                                                        if ( v107 < 0 )
                                                        {
                                                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                          {
                                                            LODWORD(v450) = v107;
                                                            WPP_SF_sSd(
                                                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                              17,
                                                              v108,
                                                              (unsigned int)"PENSERVICE_CreateEventInSession",
                                                              (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                                                              v450,
                                                              Src);
                                                          }
                                                          v488 = 0LL;
                                                        }
                                                        NtClose(v105);
                                                      }
                                                      v109 = v488;
                                                      if ( !v488 )
                                                      {
                                                        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                        {
                                                          WPP_SF_s(
                                                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                            18LL,
                                                            &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                            "PENSERVICE_CreateEventInSession");
                                                        }
                                                        v109 = OpenEventInSession(
                                                                 v104,
                                                                 L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                                                                 v106);
                                                        v488 = v109;
                                                      }
                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                      {
                                                        WPP_SF_s(
                                                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                          19LL,
                                                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                          "PENSERVICE_CreateEventInSession");
                                                        v109 = v488;
                                                      }
                                                      *((_QWORD *)this + 3) = v109;
                                                      if ( !v488 )
                                                      {
                                                        v387 = GetLastError();
                                                        v4 = v387;
                                                        if ( v387 > 0 )
                                                          v4 = (unsigned __int16)v387 | 0x80070000;
                                                        if ( v4 < 0 )
                                                        {
                                                          LocalFree(hMem);
                                                          operator delete[](v102);
                                                          operator delete[](v82);
                                                          v366 = (void *)StringSecurityDescriptor;
                                                          goto LABEL_725;
                                                        }
                                                      }
                                                      LocalFree(hMem);
                                                      operator delete[](v102);
                                                      operator delete[](v82);
                                                      operator delete((void *)StringSecurityDescriptor);
LABEL_216:
                                                      if ( *((_QWORD *)v1 + 5) )
                                                        goto LABEL_283;
                                                      v484 = 0LL;
                                                      v485 = 0;
                                                      v487 = 0;
                                                      v486 = 3;
                                                      v110 = (WCHAR *)operator new(6uLL);
                                                      v111 = v110;
                                                      if ( v110 )
                                                      {
                                                        v112 = (WCHAR *)v484;
                                                        if ( v484 )
                                                        {
                                                          memcpy_0(v110, v484, 2LL * v485);
                                                          v112 = (WCHAR *)v484;
                                                        }
                                                        operator delete(v112);
                                                        v484 = v111;
                                                        v113 = (WCHAR *)&v111[v485];
                                                        *(_DWORD *)v113 = *(_DWORD *)L"O:";
                                                        v113[2] = aO[2];
                                                        v485 += 2;
                                                        if ( StringBuffer::Append((StringBuffer *)&v484, L"SY") >= 0 )
                                                        {
                                                          v114 = v485;
                                                          if ( 0x7FFFFFFF - v485 >= 3 && v486 <= 0x3FFFFFFF )
                                                          {
                                                            v115 = v485 + 3;
                                                            if ( v485 + 3 <= v486 )
                                                            {
                                                              v117 = v484;
                                                            }
                                                            else
                                                            {
                                                              if ( v115 <= 2 * v486 )
                                                                v115 = 2 * v486;
                                                              v486 = v115;
                                                              v116 = (WCHAR *)operator new(saturated_mul(v115, 2uLL));
                                                              v117 = v116;
                                                              if ( !v116 )
                                                                goto LABEL_887;
                                                              v118 = (WCHAR *)v484;
                                                              if ( v484 )
                                                              {
                                                                memcpy_0(v116, v484, 2LL * v485);
                                                                v118 = (WCHAR *)v484;
                                                              }
                                                              operator delete(v118);
                                                              v484 = v117;
                                                              v114 = v485;
                                                            }
                                                            v119 = (WCHAR *)&v117[v114];
                                                            *(_DWORD *)v119 = *(_DWORD *)L"G:";
                                                            v119[2] = aG[2];
                                                            v485 += 2;
                                                            if ( StringBuffer::Append((StringBuffer *)&v484, L"SY") >= 0 )
                                                            {
                                                              v120 = operator new(0x16uLL);
                                                              *(_DWORD *)v120 = 7864368;
                                                              v120[10] = 0;
                                                              v120[9] = a0123456789abcd[3];
                                                              v120[8] = a0123456789abcd[0];
                                                              v120[7] = a0123456789abcd[0];
                                                              v120[6] = a0123456789abcd[0];
                                                              v120[5] = a0123456789abcd[15];
                                                              v120[4] = a0123456789abcd[1];
                                                              v120[3] = a0123456789abcd[0];
                                                              v120[2] = a0123456789abcd[0];
                                                              v481 = v120;
                                                              v121 = -1LL;
                                                              do
                                                                ++v121;
                                                              while ( v120[v121] );
                                                              v482 = v121;
                                                              v483 = v121;
                                                              Src = 0LL;
                                                              v452 = 0;
                                                              v453 = 2;
                                                              v122 = operator new(4uLL);
                                                              if ( !v122 )
                                                              {
                                                                v392 = 0LL;
                                                                goto LABEL_859;
                                                              }
                                                              operator delete(0LL);
                                                              Src = v122;
                                                              *v122 = *(_DWORD *)L"(";
                                                              v6 = 1;
                                                              v452 = 1;
                                                              if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                              {
                                                                operator delete(Src);
LABEL_860:
                                                                v135 = 0LL;
LABEL_260:
                                                                operator delete(v120);
                                                                Src = v135;
                                                                if ( !v135 )
                                                                {
                                                                  v4 = -2147024882;
                                                                  operator delete[](0LL);
                                                                  operator delete((void *)v484);
                                                                  goto LABEL_693;
                                                                }
                                                                if ( (_BYTE)v487 )
                                                                {
                                                                  v4 = StringSd::_AddAcl(
                                                                         (StringSd *)&v484,
                                                                         0LL,
                                                                         (const unsigned __int16 *)v135);
                                                                  goto LABEL_269;
                                                                }
                                                                LOBYTE(v487) = 1;
                                                                if ( StringBuffer::Append((StringBuffer *)&v484, L"D") >= 0 )
                                                                {
                                                                  v136 = v485;
                                                                  if ( 0x7FFFFFFF - v485 >= 2 && v486 <= 0x3FFFFFFF )
                                                                  {
                                                                    v137 = v485 + 2;
                                                                    if ( v485 + 2 > v486 )
                                                                    {
                                                                      if ( v137 <= 2 * v486 )
                                                                        v137 = 2 * v486;
                                                                      v486 = v137;
                                                                      v396 = (WCHAR *)operator new(saturated_mul(v137, 2uLL));
                                                                      v138 = v396;
                                                                      if ( !v396 )
                                                                        goto LABEL_869;
                                                                      v397 = (WCHAR *)v484;
                                                                      if ( v484 )
                                                                      {
                                                                        memcpy_0(v396, v484, 2LL * v485);
                                                                        v397 = (WCHAR *)v484;
                                                                      }
                                                                      operator delete(v397);
                                                                      v484 = v138;
                                                                      v136 = v485;
                                                                    }
                                                                    else
                                                                    {
                                                                      v138 = v484;
                                                                    }
                                                                    *(_DWORD *)&v138[v136] = *(_DWORD *)L":";
                                                                    ++v485;
                                                                    if ( StringBuffer::Append(
                                                                           (StringBuffer *)&v484,
                                                                           (const unsigned __int16 *)v135) >= 0 )
                                                                    {
                                                                      v4 = 0;
LABEL_269:
                                                                      if ( v4 < 0 )
                                                                      {
LABEL_844:
                                                                        operator delete[](v135);
                                                                        v391 = (WCHAR *)v484;
LABEL_845:
                                                                        operator delete(v391);
                                                                        goto LABEL_693;
                                                                      }
                                                                      v496 = 0LL;
                                                                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                                              v484,
                                                                              1u,
                                                                              &v496,
                                                                              0LL) )
                                                                      {
                                                                        v398 = GetLastError();
                                                                        v4 = v398;
                                                                        if ( v398 > 0 )
                                                                          v4 = (unsigned __int16)v398 | 0x80070000;
                                                                        if ( v4 < 0 )
                                                                        {
                                                                          LocalFree(v496);
                                                                          goto LABEL_844;
                                                                        }
                                                                      }
                                                                      v139 = v496;
                                                                      v1 = this;
                                                                      v140 = *((_DWORD *)this + 1);
                                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                      {
                                                                        WPP_SF_s(
                                                                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                          16LL,
                                                                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                                          "PENSERVICE_CreateEventInSession");
                                                                      }
                                                                      v489 = 0LL;
                                                                      v141 = _OpenSessionDirectory(v140);
                                                                      if ( v141 )
                                                                      {
                                                                        RtlInitUnicodeString(
                                                                          &v512,
                                                                          L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds");
                                                                        v505.Length = 48;
                                                                        v505.RootDirectory = v141;
                                                                        v505.Attributes = 0;
                                                                        v505.ObjectName = &v512;
                                                                        v505.SecurityDescriptor = v139;
                                                                        v505.SecurityQualityOfService = 0LL;
                                                                        v143 = NtCreateEvent(
                                                                                 &v489,
                                                                                 0x1F0003u,
                                                                                 &v505,
                                                                                 SynchronizationEvent,
                                                                                 0);
                                                                        if ( v143 < 0 )
                                                                        {
                                                                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                          {
                                                                            LODWORD(v450) = v143;
                                                                            WPP_SF_sSd(
                                                                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                              17,
                                                                              v144,
                                                                              (unsigned int)"PENSERVICE_CreateEventInSession",
                                                                              (__int64)L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                                                                              v450,
                                                                              Src);
                                                                          }
                                                                          v489 = 0LL;
                                                                        }
                                                                        NtClose(v141);
                                                                      }
                                                                      v145 = v489;
                                                                      if ( !v489 )
                                                                      {
                                                                        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                        {
                                                                          WPP_SF_s(
                                                                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                            18LL,
                                                                            &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                                            "PENSERVICE_CreateEventInSession");
                                                                        }
                                                                        v145 = OpenEventInSession(
                                                                                 v140,
                                                                                 L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                                                                                 v142);
                                                                        v489 = v145;
                                                                      }
                                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                      {
                                                                        WPP_SF_s(
                                                                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                                                                          19LL,
                                                                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                                          "PENSERVICE_CreateEventInSession");
                                                                        v145 = v489;
                                                                      }
                                                                      *((_QWORD *)this + 5) = v145;
                                                                      if ( !v489 )
                                                                      {
                                                                        v399 = GetLastError();
                                                                        v4 = v399;
                                                                        if ( v399 > 0 )
                                                                          v4 = (unsigned __int16)v399 | 0x80070000;
                                                                        if ( v4 < 0 )
                                                                        {
                                                                          LocalFree(v496);
                                                                          operator delete[](v135);
                                                                          operator delete((void *)v484);
                                                                          goto LABEL_843;
                                                                        }
                                                                      }
                                                                      LocalFree(v496);
                                                                      operator delete[](v135);
                                                                      operator delete((void *)v484);
LABEL_283:
                                                                      if ( *((_QWORD *)v1 + 7) )
                                                                        goto LABEL_385;
                                                                      v465 = 0LL;
                                                                      v466 = 0;
                                                                      v468 = 0;
                                                                      v467 = 3;
                                                                      v146 = (WCHAR *)operator new(6uLL);
                                                                      v147 = v146;
                                                                      if ( v146 )
                                                                      {
                                                                        v148 = (WCHAR *)v465;
                                                                        if ( v465 )
                                                                        {
                                                                          memcpy_0(v146, v465, 2LL * v466);
                                                                          v148 = (WCHAR *)v465;
                                                                        }
                                                                        operator delete(v148);
                                                                        v465 = v147;
                                                                        v149 = (WCHAR *)&v147[v466];
                                                                        *(_DWORD *)v149 = *(_DWORD *)L"O:";
                                                                        v149[2] = aO[2];
                                                                        v466 += 2;
                                                                        if ( StringBuffer::Append(
                                                                               (StringBuffer *)&v465,
                                                                               L"SY") >= 0 )
                                                                        {
                                                                          v150 = v466;
                                                                          if ( 0x7FFFFFFF - v466 >= 3
                                                                            && v467 <= 0x3FFFFFFF )
                                                                          {
                                                                            v151 = v466 + 3;
                                                                            if ( v466 + 3 <= v467 )
                                                                            {
                                                                              v153 = v465;
                                                                            }
                                                                            else
                                                                            {
                                                                              if ( v151 <= 2 * v467 )
                                                                                v151 = 2 * v467;
                                                                              v467 = v151;
                                                                              v152 = (WCHAR *)operator new(
                                                                                                saturated_mul(
                                                                                                  v151,
                                                                                                  2uLL));
                                                                              v153 = v152;
                                                                              if ( !v152 )
                                                                                goto LABEL_948;
                                                                              v154 = (WCHAR *)v465;
                                                                              if ( v465 )
                                                                              {
                                                                                memcpy_0(v152, v465, 2LL * v466);
                                                                                v154 = (WCHAR *)v465;
                                                                              }
                                                                              operator delete(v154);
                                                                              v465 = v153;
                                                                              v150 = v466;
                                                                            }
                                                                            v155 = (WCHAR *)&v153[v150];
                                                                            *(_DWORD *)v155 = *(_DWORD *)L"G:";
                                                                            v155[2] = aG[2];
                                                                            v466 += 2;
                                                                            if ( StringBuffer::Append(
                                                                                   (StringBuffer *)&v465,
                                                                                   L"SY") >= 0 )
                                                                            {
                                                                              v156 = operator new(0x16uLL);
                                                                              *(_DWORD *)v156 = 7864368;
                                                                              v156[10] = 0;
                                                                              v156[9] = a0123456789abcd[3];
                                                                              v156[8] = a0123456789abcd[0];
                                                                              v156[7] = a0123456789abcd[0];
                                                                              v156[6] = a0123456789abcd[0];
                                                                              v156[5] = a0123456789abcd[15];
                                                                              v156[4] = a0123456789abcd[1];
                                                                              v156[3] = a0123456789abcd[0];
                                                                              v156[2] = a0123456789abcd[0];
                                                                              v481 = v156;
                                                                              v157 = -1LL;
                                                                              do
                                                                                ++v157;
                                                                              while ( v156[v157] );
                                                                              v482 = v157;
                                                                              v483 = v157;
                                                                              Src = 0LL;
                                                                              v452 = 0;
                                                                              v453 = 2;
                                                                              v158 = operator new(4uLL);
                                                                              if ( !v158 )
                                                                              {
                                                                                v400 = 0LL;
                                                                                goto LABEL_901;
                                                                              }
                                                                              operator delete(0LL);
                                                                              Src = v158;
                                                                              *v158 = *(_DWORD *)L"(";
                                                                              v6 = 1;
                                                                              v452 = 1;
                                                                              if ( StringBuffer::Append(
                                                                                     (StringBuffer *)&Src,
                                                                                     L"A") < 0 )
                                                                              {
                                                                                operator delete(Src);
LABEL_902:
                                                                                v171 = 0LL;
LABEL_327:
                                                                                operator delete(v156);
                                                                                Src = v171;
                                                                                if ( !v171 )
                                                                                {
                                                                                  v4 = -2147024882;
                                                                                  operator delete[](0LL);
                                                                                  v391 = (WCHAR *)v465;
                                                                                  goto LABEL_845;
                                                                                }
                                                                                if ( (_BYTE)v468 )
                                                                                {
                                                                                  v4 = StringSd::_AddAcl(
                                                                                         (StringSd *)&v465,
                                                                                         0LL,
                                                                                         (const unsigned __int16 *)v171);
                                                                                  goto LABEL_336;
                                                                                }
                                                                                LOBYTE(v468) = 1;
                                                                                if ( StringBuffer::Append(
                                                                                       (StringBuffer *)&v465,
                                                                                       L"D") >= 0 )
                                                                                {
                                                                                  v172 = v466;
                                                                                  if ( 0x7FFFFFFF - v466 >= 2
                                                                                    && v467 <= 0x3FFFFFFF )
                                                                                  {
                                                                                    v173 = v466 + 2;
                                                                                    if ( v466 + 2 <= v467 )
                                                                                    {
                                                                                      v174 = v465;
                                                                                      goto LABEL_334;
                                                                                    }
                                                                                    if ( v173 <= 2 * v467 )
                                                                                      v173 = 2 * v467;
                                                                                    v467 = v173;
                                                                                    v404 = (WCHAR *)operator new(saturated_mul(v173, 2uLL));
                                                                                    v174 = v404;
                                                                                    if ( v404 )
                                                                                    {
                                                                                      v405 = (WCHAR *)v465;
                                                                                      if ( v465 )
                                                                                      {
                                                                                        memcpy_0(v404, v465, 2LL * v466);
                                                                                        v405 = (WCHAR *)v465;
                                                                                      }
                                                                                      operator delete(v405);
                                                                                      v465 = v174;
                                                                                      v172 = v466;
LABEL_334:
                                                                                      *(_DWORD *)&v174[v172] = *(_DWORD *)L":";
                                                                                      ++v466;
                                                                                      if ( StringBuffer::Append(
                                                                                             (StringBuffer *)&v465,
                                                                                             (const unsigned __int16 *)v171) >= 0 )
                                                                                      {
                                                                                        v4 = 0;
                                                                                        goto LABEL_336;
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                                v4 = -2147467259;
LABEL_336:
                                                                                if ( v4 < 0 )
                                                                                {
                                                                                  operator delete[](v171);
                                                                                  v391 = (WCHAR *)v465;
                                                                                  goto LABEL_845;
                                                                                }
                                                                                v175 = (const unsigned __int16 *)StringSid;
                                                                                v176 = operator new(0x16uLL);
                                                                                *(_DWORD *)v176 = 7864368;
                                                                                v176[10] = 0;
                                                                                v176[9] = a0123456789abcd[2];
                                                                                v176[8] = a0123456789abcd[0];
                                                                                v176[7] = a0123456789abcd[0];
                                                                                v176[6] = a0123456789abcd[0];
                                                                                v176[5] = a0123456789abcd[0];
                                                                                v176[4] = a0123456789abcd[0];
                                                                                v176[3] = a0123456789abcd[0];
                                                                                v176[2] = a0123456789abcd[0];
                                                                                v481 = v176;
                                                                                v177 = -1LL;
                                                                                do
                                                                                  ++v177;
                                                                                while ( v176[v177] );
                                                                                v482 = v177;
                                                                                v483 = v177;
                                                                                if ( !v175 )
                                                                                  goto LABEL_927;
                                                                                v454 = 0LL;
                                                                                v455 = 0;
                                                                                v456 = 2;
                                                                                v178 = (unsigned __int16 *)operator new(4uLL);
                                                                                if ( !v178 )
                                                                                {
                                                                                  v406 = 0LL;
                                                                                  goto LABEL_926;
                                                                                }
                                                                                operator delete(0LL);
                                                                                v454 = v178;
                                                                                *(_DWORD *)v178 = *(_DWORD *)L"(";
                                                                                v455 = 1;
                                                                                if ( StringBuffer::Append(
                                                                                       (StringBuffer *)&v454,
                                                                                       L"A") < 0 )
                                                                                  goto LABEL_913;
                                                                                v179 = v455;
                                                                                if ( 0x7FFFFFFF - v455 < 3
                                                                                  || v456 > 0x3FFFFFFF )
                                                                                {
                                                                                  goto LABEL_913;
                                                                                }
                                                                                if ( v455 + 3 <= v456 )
                                                                                {
                                                                                  v182 = v454;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v180 = 2 * v456;
                                                                                  if ( v455 + 3 > 2 * v456 )
                                                                                    v180 = v455 + 3;
                                                                                  v456 = v180;
                                                                                  v181 = (unsigned __int16 *)operator new(saturated_mul(v180, 2uLL));
                                                                                  v182 = v181;
                                                                                  if ( !v181 )
                                                                                    goto LABEL_913;
                                                                                  v183 = v454;
                                                                                  if ( v454 )
                                                                                    memcpy_0(v181, v454, 2 * v179);
                                                                                  operator delete(v183);
                                                                                  v454 = v182;
                                                                                }
                                                                                v184 = &v182[v179];
                                                                                *(_DWORD *)v184 = *(_DWORD *)L";;";
                                                                                v184[2] = asc_18002E868[2];
                                                                                v455 = v179 + 2;
                                                                                if ( StringBuffer::Append(
                                                                                       (StringBuffer *)&v454,
                                                                                       v176) < 0 )
                                                                                {
                                                                                  v406 = v454;
                                                                                  goto LABEL_926;
                                                                                }
                                                                                v185 = v455;
                                                                                if ( 0x7FFFFFFF - v455 >= 4
                                                                                  && v456 <= 0x3FFFFFFF )
                                                                                {
                                                                                  if ( v455 + 4 <= v456 )
                                                                                  {
                                                                                    v188 = v454;
LABEL_361:
                                                                                    *(_QWORD *)&v188[v185] = *(_QWORD *)L";;;";
                                                                                    v455 = v185 + 3;
                                                                                    if ( StringBuffer::Append(
                                                                                           (StringBuffer *)&v454,
                                                                                           v175) >= 0 )
                                                                                    {
                                                                                      v190 = v455;
                                                                                      if ( 0x7FFFFFFF - v455 >= 2
                                                                                        && v456 <= 0x3FFFFFFF )
                                                                                      {
                                                                                        if ( v455 + 2 <= v456 )
                                                                                        {
                                                                                          v191 = v454;
LABEL_366:
                                                                                          *(_DWORD *)&v191[v190] = *(_DWORD *)L")";
                                                                                          operator delete(0LL);
                                                                                          goto LABEL_367;
                                                                                        }
                                                                                        v407 = 2 * v456;
                                                                                        if ( v455 + 2 > 2 * v456 )
                                                                                          v407 = v455 + 2;
                                                                                        v456 = v407;
                                                                                        v408 = (unsigned __int16 *)operator new(saturated_mul(v407, 2uLL));
                                                                                        v191 = v408;
                                                                                        if ( v408 )
                                                                                        {
                                                                                          v409 = v454;
                                                                                          if ( v454 )
                                                                                            memcpy_0(
                                                                                              v408,
                                                                                              v454,
                                                                                              2 * v190);
                                                                                          operator delete(v409);
                                                                                          goto LABEL_366;
                                                                                        }
                                                                                      }
                                                                                      operator delete(v454);
LABEL_927:
                                                                                      v191 = 0LL;
LABEL_367:
                                                                                      operator delete(v176);
                                                                                      v454 = v191;
                                                                                      if ( v191 )
                                                                                      {
                                                                                        if ( (_BYTE)v468 )
                                                                                        {
                                                                                          if ( StringBuffer::Append(
                                                                                                 (StringBuffer *)&v465,
                                                                                                 v191) < 0 )
                                                                                            v4 = -2147467259;
                                                                                          else
                                                                                            v4 = 0;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          LOBYTE(v468) = 1;
                                                                                          v4 = StringSd::_AddAcl(
                                                                                                 (StringSd *)&v465,
                                                                                                 L"D",
                                                                                                 v191);
                                                                                        }
                                                                                        if ( v4 >= 0 )
                                                                                        {
                                                                                          v497 = 0LL;
                                                                                          v6 = 1;
                                                                                          if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                                                                                  v465,
                                                                                                  1u,
                                                                                                  &v497,
                                                                                                  0LL) )
                                                                                          {
                                                                                            v410 = GetLastError();
                                                                                            v4 = v410;
                                                                                            if ( v410 > 0 )
                                                                                              v4 = (unsigned __int16)v410 | 0x80070000;
                                                                                            if ( v4 < 0 )
                                                                                            {
                                                                                              LocalFree(v497);
                                                                                              operator delete[](v191);
                                                                                              operator delete[](v171);
                                                                                              v391 = (WCHAR *)v465;
                                                                                              goto LABEL_845;
                                                                                            }
                                                                                          }
                                                                                          v192 = v497;
                                                                                          v1 = this;
                                                                                          v193 = *((_DWORD *)this + 1);
                                                                                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                                            && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                                + 28) & 0x10) != 0 )
                                                                                          {
                                                                                            WPP_SF_s(
                                                                                              *((_QWORD *)WPP_GLOBAL_Control
                                                                                              + 2),
                                                                                              16LL,
                                                                                              &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                                                              "PENSERVICE_CreateEventInSession");
                                                                                          }
                                                                                          v490 = 0LL;
                                                                                          v194 = _OpenSessionDirectory(v193);
                                                                                          if ( v194 )
                                                                                          {
                                                                                            RtlInitUnicodeString(
                                                                                              &v513,
                                                                                              L"{DFFDE213-8CB4-46a9-90EB-3"
                                                                                               "DA843AF66F9}-crashed");
                                                                                            v506.Length = 48;
                                                                                            v506.RootDirectory = v194;
                                                                                            v506.Attributes = 0;
                                                                                            v506.ObjectName = &v513;
                                                                                            v506.SecurityDescriptor = v192;
                                                                                            v506.SecurityQualityOfService = 0LL;
                                                                                            v196 = NtCreateEvent(
                                                                                                     &v490,
                                                                                                     0x1F0003u,
                                                                                                     &v506,
                                                                                                     SynchronizationEvent,
                                                                                                     0);
                                                                                            if ( v196 < 0 )
                                                                                            {
                                                                                              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                              {
                                                                                                LODWORD(v450) = v196;
                                                                                                WPP_SF_sSd(
                                                                                                  *((_QWORD *)WPP_GLOBAL_Control
                                                                                                  + 2),
                                                                                                  17,
                                                                                                  v197,
                                                                                                  (unsigned int)"PENSERVICE_CreateEventInSession",
                                                                                                  (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
                                                                                                  v450,
                                                                                                  Src);
                                                                                              }
                                                                                              v490 = 0LL;
                                                                                            }
                                                                                            NtClose(v194);
                                                                                          }
                                                                                          v198 = v490;
                                                                                          if ( !v490 )
                                                                                          {
                                                                                            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                                              && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                                  + 28) & 4) != 0 )
                                                                                            {
                                                                                              WPP_SF_s(
                                                                                                *((_QWORD *)WPP_GLOBAL_Control
                                                                                                + 2),
                                                                                                18LL,
                                                                                                &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                                                                "PENSERVICE_CreateEventInSession");
                                                                                            }
                                                                                            v198 = OpenEventInSession(
                                                                                                     v193,
                                                                                                     L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
                                                                                                     v195);
                                                                                            v490 = v198;
                                                                                          }
                                                                                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                                                                            && (*((_BYTE *)WPP_GLOBAL_Control
                                                                                                + 28) & 0x10) != 0 )
                                                                                          {
                                                                                            WPP_SF_s(
                                                                                              *((_QWORD *)WPP_GLOBAL_Control
                                                                                              + 2),
                                                                                              19LL,
                                                                                              &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                                                                              "PENSERVICE_CreateEventInSession");
                                                                                            v198 = v490;
                                                                                          }
                                                                                          *((_QWORD *)this + 7) = v198;
                                                                                          if ( !v490 )
                                                                                          {
                                                                                            v411 = GetLastError();
                                                                                            v4 = v411;
                                                                                            if ( v411 > 0 )
                                                                                              v4 = (unsigned __int16)v411 | 0x80070000;
                                                                                            if ( v4 < 0 )
                                                                                            {
                                                                                              LocalFree(v497);
                                                                                              operator delete[](v191);
                                                                                              operator delete[](v171);
                                                                                              v366 = (void *)v465;
                                                                                              goto LABEL_725;
                                                                                            }
                                                                                          }
                                                                                          LocalFree(v497);
                                                                                          operator delete[](v191);
                                                                                          operator delete[](v171);
                                                                                          operator delete((void *)v465);
LABEL_385:
                                                                                          if ( *((_QWORD *)v1 + 8) )
                                                                                            goto LABEL_487;
                                                                                          v469 = 0LL;
                                                                                          v470 = 0;
                                                                                          v472 = 0;
                                                                                          v471 = 3;
                                                                                          v199 = (WCHAR *)operator new(6uLL);
                                                                                          v200 = v199;
                                                                                          if ( v199 )
                                                                                          {
                                                                                            v201 = (WCHAR *)v469;
                                                                                            if ( v469 )
                                                                                            {
                                                                                              memcpy_0(
                                                                                                v199,
                                                                                                v469,
                                                                                                2LL * v470);
                                                                                              v201 = (WCHAR *)v469;
                                                                                            }
                                                                                            operator delete(v201);
                                                                                            v469 = v200;
                                                                                            v202 = (WCHAR *)&v200[v470];
                                                                                            *(_DWORD *)v202 = *(_DWORD *)L"O:";
                                                                                            v202[2] = aO[2];
                                                                                            v470 += 2;
                                                                                            if ( StringBuffer::Append(
                                                                                                   (StringBuffer *)&v469,
                                                                                                   L"SY") >= 0 )
                                                                                            {
                                                                                              v203 = v470;
                                                                                              if ( 0x7FFFFFFF - v470 >= 3
                                                                                                && v471 <= 0x3FFFFFFF )
                                                                                              {
                                                                                                v204 = v470 + 3;
                                                                                                if ( v470 + 3 <= v471 )
                                                                                                {
                                                                                                  v206 = v469;
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  if ( v204 <= 2 * v471 )
                                                                                                    v204 = 2 * v471;
                                                                                                  v471 = v204;
                                                                                                  v205 = (WCHAR *)operator new(saturated_mul(v204, 2uLL));
                                                                                                  v206 = v205;
                                                                                                  if ( !v205 )
                                                                                                    goto LABEL_1011;
                                                                                                  v207 = (WCHAR *)v469;
                                                                                                  if ( v469 )
                                                                                                  {
                                                                                                    memcpy_0(v205, v469, 2LL * v470);
                                                                                                    v207 = (WCHAR *)v469;
                                                                                                  }
                                                                                                  operator delete(v207);
                                                                                                  v469 = v206;
                                                                                                  v203 = v470;
                                                                                                }
                                                                                                v208 = (WCHAR *)&v206[v203];
                                                                                                *(_DWORD *)v208 = *(_DWORD *)L"G:";
                                                                                                v208[2] = aG[2];
                                                                                                v470 += 2;
                                                                                                if ( StringBuffer::Append((StringBuffer *)&v469, L"SY") >= 0 )
                                                                                                {
                                                                                                  v209 = operator new(0x16uLL);
                                                                                                  *(_DWORD *)v209 = 7864368;
                                                                                                  v209[10] = 0;
                                                                                                  v209[9] = a0123456789abcd[3];
                                                                                                  v209[8] = a0123456789abcd[0];
                                                                                                  v209[7] = a0123456789abcd[0];
                                                                                                  v209[6] = a0123456789abcd[0];
                                                                                                  v209[5] = a0123456789abcd[15];
                                                                                                  v209[4] = a0123456789abcd[1];
                                                                                                  v209[3] = a0123456789abcd[0];
                                                                                                  v209[2] = a0123456789abcd[0];
                                                                                                  v481 = v209;
                                                                                                  v210 = -1LL;
                                                                                                  do
                                                                                                    ++v210;
                                                                                                  while ( v209[v210] );
                                                                                                  v482 = v210;
                                                                                                  v483 = v210;
                                                                                                  Src = 0LL;
                                                                                                  v452 = 0;
                                                                                                  v453 = 2;
                                                                                                  v211 = operator new(4uLL);
                                                                                                  if ( !v211 )
                                                                                                  {
                                                                                                    v412 = 0LL;
                                                                                                    goto LABEL_962;
                                                                                                  }
                                                                                                  operator delete(0LL);
                                                                                                  Src = v211;
                                                                                                  *v211 = *(_DWORD *)L"(";
                                                                                                  v6 = 1;
                                                                                                  v452 = 1;
                                                                                                  if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                  {
                                                                                                    operator delete(Src);
LABEL_963:
                                                                                                    v224 = 0LL;
LABEL_429:
                                                                                                    operator delete(v209);
                                                                                                    Src = v224;
                                                                                                    if ( !v224 )
                                                                                                    {
                                                                                                      v4 = -2147024882;
                                                                                                      operator delete[](0LL);
                                                                                                      v391 = (WCHAR *)v469;
                                                                                                      goto LABEL_845;
                                                                                                    }
                                                                                                    if ( (_BYTE)v472 )
                                                                                                    {
                                                                                                      v4 = StringSd::_AddAcl((StringSd *)&v469, 0LL, (const unsigned __int16 *)v224);
                                                                                                      goto LABEL_438;
                                                                                                    }
                                                                                                    LOBYTE(v472) = 1;
                                                                                                    if ( StringBuffer::Append((StringBuffer *)&v469, L"D") >= 0 )
                                                                                                    {
                                                                                                      v225 = v470;
                                                                                                      if ( 0x7FFFFFFF - v470 >= 2 && v471 <= 0x3FFFFFFF )
                                                                                                      {
                                                                                                        v226 = v470 + 2;
                                                                                                        if ( v470 + 2 <= v471 )
                                                                                                        {
                                                                                                          v227 = v469;
                                                                                                          goto LABEL_436;
                                                                                                        }
                                                                                                        if ( v226 <= 2 * v471 )
                                                                                                          v226 = 2 * v471;
                                                                                                        v471 = v226;
                                                                                                        v416 = (WCHAR *)operator new(saturated_mul(v226, 2uLL));
                                                                                                        v227 = v416;
                                                                                                        if ( v416 )
                                                                                                        {
                                                                                                          v417 = (WCHAR *)v469;
                                                                                                          if ( v469 )
                                                                                                          {
                                                                                                            memcpy_0(v416, v469, 2LL * v470);
                                                                                                            v417 = (WCHAR *)v469;
                                                                                                          }
                                                                                                          operator delete(v417);
                                                                                                          v469 = v227;
                                                                                                          v225 = v470;
LABEL_436:
                                                                                                          *(_DWORD *)&v227[v225] = *(_DWORD *)L":";
                                                                                                          ++v470;
                                                                                                          if ( StringBuffer::Append((StringBuffer *)&v469, (const unsigned __int16 *)v224) >= 0 )
                                                                                                          {
                                                                                                            v4 = 0;
                                                                                                            goto LABEL_438;
                                                                                                          }
                                                                                                        }
                                                                                                      }
                                                                                                    }
                                                                                                    v4 = -2147467259;
LABEL_438:
                                                                                                    if ( v4 < 0 )
                                                                                                    {
                                                                                                      operator delete[](v224);
                                                                                                      v391 = (WCHAR *)v469;
                                                                                                      goto LABEL_845;
                                                                                                    }
                                                                                                    v228 = (const unsigned __int16 *)StringSid;
                                                                                                    v229 = operator new(0x16uLL);
                                                                                                    *(_DWORD *)v229 = 7864368;
                                                                                                    v229[10] = 0;
                                                                                                    v229[9] = a0123456789abcd[2];
                                                                                                    v229[8] = a0123456789abcd[0];
                                                                                                    v229[7] = a0123456789abcd[0];
                                                                                                    v229[6] = a0123456789abcd[0];
                                                                                                    v229[5] = a0123456789abcd[0];
                                                                                                    v229[4] = a0123456789abcd[0];
                                                                                                    v229[3] = a0123456789abcd[0];
                                                                                                    v229[2] = a0123456789abcd[0];
                                                                                                    v481 = v229;
                                                                                                    v230 = -1LL;
                                                                                                    do
                                                                                                      ++v230;
                                                                                                    while ( v229[v230] );
                                                                                                    v482 = v230;
                                                                                                    v483 = v230;
                                                                                                    if ( !v228 )
                                                                                                      goto LABEL_988;
                                                                                                    v454 = 0LL;
                                                                                                    v455 = 0;
                                                                                                    v456 = 2;
                                                                                                    v231 = (unsigned __int16 *)operator new(4uLL);
                                                                                                    if ( !v231 )
                                                                                                    {
                                                                                                      v418 = 0LL;
                                                                                                      goto LABEL_987;
                                                                                                    }
                                                                                                    operator delete(0LL);
                                                                                                    v454 = v231;
                                                                                                    *(_DWORD *)v231 = *(_DWORD *)L"(";
                                                                                                    v455 = 1;
                                                                                                    if ( StringBuffer::Append((StringBuffer *)&v454, L"A") < 0 )
                                                                                                      goto LABEL_974;
                                                                                                    v232 = v455;
                                                                                                    if ( 0x7FFFFFFF - v455 < 3 || v456 > 0x3FFFFFFF )
                                                                                                      goto LABEL_974;
                                                                                                    if ( v455 + 3 <= v456 )
                                                                                                    {
                                                                                                      v235 = v454;
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v233 = 2 * v456;
                                                                                                      if ( v455 + 3 > 2 * v456 )
                                                                                                        v233 = v455 + 3;
                                                                                                      v456 = v233;
                                                                                                      v234 = (unsigned __int16 *)operator new(saturated_mul(v233, 2uLL));
                                                                                                      v235 = v234;
                                                                                                      if ( !v234 )
                                                                                                        goto LABEL_974;
                                                                                                      v236 = v454;
                                                                                                      if ( v454 )
                                                                                                        memcpy_0(v234, v454, 2 * v232);
                                                                                                      operator delete(v236);
                                                                                                      v454 = v235;
                                                                                                    }
                                                                                                    v237 = &v235[v232];
                                                                                                    *(_DWORD *)v237 = *(_DWORD *)L";;";
                                                                                                    v237[2] = asc_18002E868[2];
                                                                                                    v455 = v232 + 2;
                                                                                                    if ( StringBuffer::Append((StringBuffer *)&v454, v229) < 0 )
                                                                                                    {
                                                                                                      v418 = v454;
                                                                                                      goto LABEL_987;
                                                                                                    }
                                                                                                    v238 = v455;
                                                                                                    if ( 0x7FFFFFFF - v455 >= 4 && v456 <= 0x3FFFFFFF )
                                                                                                    {
                                                                                                      if ( v455 + 4 <= v456 )
                                                                                                      {
                                                                                                        v241 = v454;
LABEL_463:
                                                                                                        *(_QWORD *)&v241[v238] = *(_QWORD *)L";;;";
                                                                                                        v455 = v238 + 3;
                                                                                                        if ( StringBuffer::Append((StringBuffer *)&v454, v228) >= 0 )
                                                                                                        {
                                                                                                          v243 = v455;
                                                                                                          if ( 0x7FFFFFFF - v455 >= 2 && v456 <= 0x3FFFFFFF )
                                                                                                          {
                                                                                                            if ( v455 + 2 <= v456 )
                                                                                                            {
                                                                                                              v244 = v454;
LABEL_468:
                                                                                                              *(_DWORD *)&v244[v243] = *(_DWORD *)L")";
                                                                                                              operator delete(0LL);
                                                                                                              goto LABEL_469;
                                                                                                            }
                                                                                                            v419 = 2 * v456;
                                                                                                            if ( v455 + 2 > 2 * v456 )
                                                                                                              v419 = v455 + 2;
                                                                                                            v456 = v419;
                                                                                                            v420 = (unsigned __int16 *)operator new(saturated_mul(v419, 2uLL));
                                                                                                            v244 = v420;
                                                                                                            if ( v420 )
                                                                                                            {
                                                                                                              v421 = v454;
                                                                                                              if ( v454 )
                                                                                                                memcpy_0(v420, v454, 2 * v243);
                                                                                                              operator delete(v421);
                                                                                                              goto LABEL_468;
                                                                                                            }
                                                                                                          }
                                                                                                          operator delete(v454);
LABEL_988:
                                                                                                          v244 = 0LL;
LABEL_469:
                                                                                                          operator delete(v229);
                                                                                                          v454 = v244;
                                                                                                          if ( v244 )
                                                                                                          {
                                                                                                            if ( (_BYTE)v472 )
                                                                                                            {
                                                                                                              if ( StringBuffer::Append((StringBuffer *)&v469, v244) < 0 )
                                                                                                                v4 = -2147467259;
                                                                                                              else
                                                                                                                v4 = 0;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              LOBYTE(v472) = 1;
                                                                                                              v4 = StringSd::_AddAcl((StringSd *)&v469, L"D", v244);
                                                                                                            }
                                                                                                            if ( v4 >= 0 )
                                                                                                            {
                                                                                                              v498 = 0LL;
                                                                                                              v6 = 1;
                                                                                                              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v469, 1u, &v498, 0LL) )
                                                                                                              {
                                                                                                                v423 = GetLastError();
                                                                                                                v4 = v423;
                                                                                                                if ( v423 > 0 )
                                                                                                                  v4 = (unsigned __int16)v423 | 0x80070000;
                                                                                                                if ( v4 < 0 )
                                                                                                                {
                                                                                                                  LocalFree(v498);
                                                                                                                  operator delete[](v244);
                                                                                                                  operator delete[](v224);
                                                                                                                  v391 = (WCHAR *)v469;
                                                                                                                  goto LABEL_845;
                                                                                                                }
                                                                                                              }
                                                                                                              v245 = v498;
                                                                                                              v1 = this;
                                                                                                              v246 = *((_DWORD *)this + 1);
                                                                                                              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                              v491 = 0LL;
                                                                                                              v247 = _OpenSessionDirectory(v246);
                                                                                                              if ( v247 )
                                                                                                              {
                                                                                                                RtlInitUnicodeString(&v514, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer");
                                                                                                                v507.Length = 48;
                                                                                                                v507.RootDirectory = v247;
                                                                                                                v507.Attributes = 0;
                                                                                                                v507.ObjectName = &v514;
                                                                                                                v507.SecurityDescriptor = v245;
                                                                                                                v507.SecurityQualityOfService = 0LL;
                                                                                                                v249 = NtCreateEvent(&v491, 0x1F0003u, &v507, SynchronizationEvent, 0);
                                                                                                                if ( v249 < 0 )
                                                                                                                {
                                                                                                                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                  {
                                                                                                                    LODWORD(v450) = v249;
                                                                                                                    WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v250, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer", v450, Src);
                                                                                                                  }
                                                                                                                  v491 = 0LL;
                                                                                                                }
                                                                                                                NtClose(v247);
                                                                                                              }
                                                                                                              v251 = v491;
                                                                                                              if ( !v491 )
                                                                                                              {
                                                                                                                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                  WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                v251 = OpenEventInSession(v246, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer", v248);
                                                                                                                v491 = v251;
                                                                                                              }
                                                                                                              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                              {
                                                                                                                WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                v251 = v491;
                                                                                                              }
                                                                                                              *((_QWORD *)this + 8) = v251;
                                                                                                              if ( !v491 )
                                                                                                              {
                                                                                                                v424 = GetLastError();
                                                                                                                v4 = v424;
                                                                                                                if ( v424 > 0 )
                                                                                                                  v4 = (unsigned __int16)v424 | 0x80070000;
                                                                                                                if ( v4 < 0 )
                                                                                                                {
                                                                                                                  LocalFree(v498);
                                                                                                                  operator delete[](v244);
                                                                                                                  operator delete[](v224);
                                                                                                                  v366 = (void *)v469;
                                                                                                                  goto LABEL_725;
                                                                                                                }
                                                                                                              }
                                                                                                              LocalFree(v498);
                                                                                                              operator delete[](v244);
                                                                                                              operator delete[](v224);
                                                                                                              operator delete((void *)v469);
LABEL_487:
                                                                                                              if ( *((_QWORD *)v1 + 9) )
                                                                                                                goto LABEL_589;
                                                                                                              v473 = 0LL;
                                                                                                              v474 = 0;
                                                                                                              v476 = 0;
                                                                                                              v475 = 3;
                                                                                                              v252 = (WCHAR *)operator new(6uLL);
                                                                                                              v253 = v252;
                                                                                                              if ( v252 )
                                                                                                              {
                                                                                                                v254 = (WCHAR *)v473;
                                                                                                                if ( v473 )
                                                                                                                {
                                                                                                                  memcpy_0(v252, v473, 2LL * v474);
                                                                                                                  v254 = (WCHAR *)v473;
                                                                                                                }
                                                                                                                operator delete(v254);
                                                                                                                v473 = v253;
                                                                                                                v255 = (WCHAR *)&v253[v474];
                                                                                                                *(_DWORD *)v255 = *(_DWORD *)L"O:";
                                                                                                                v255[2] = aO[2];
                                                                                                                v474 += 2;
                                                                                                                if ( StringBuffer::Append((StringBuffer *)&v473, L"SY") >= 0 )
                                                                                                                {
                                                                                                                  v256 = v474;
                                                                                                                  if ( 0x7FFFFFFF - v474 >= 3 && v475 <= 0x3FFFFFFF )
                                                                                                                  {
                                                                                                                    v257 = v474 + 3;
                                                                                                                    if ( v474 + 3 <= v475 )
                                                                                                                    {
                                                                                                                      v259 = v473;
                                                                                                                    }
                                                                                                                    else
                                                                                                                    {
                                                                                                                      if ( v257 <= 2 * v475 )
                                                                                                                        v257 = 2 * v475;
                                                                                                                      v475 = v257;
                                                                                                                      v258 = (WCHAR *)operator new(saturated_mul(v257, 2uLL));
                                                                                                                      v259 = v258;
                                                                                                                      if ( !v258 )
                                                                                                                        goto LABEL_1074;
                                                                                                                      v260 = (WCHAR *)v473;
                                                                                                                      if ( v473 )
                                                                                                                      {
                                                                                                                        memcpy_0(v258, v473, 2LL * v474);
                                                                                                                        v260 = (WCHAR *)v473;
                                                                                                                      }
                                                                                                                      operator delete(v260);
                                                                                                                      v473 = v259;
                                                                                                                      v256 = v474;
                                                                                                                    }
                                                                                                                    v261 = (WCHAR *)&v259[v256];
                                                                                                                    *(_DWORD *)v261 = *(_DWORD *)L"G:";
                                                                                                                    v261[2] = aG[2];
                                                                                                                    v474 += 2;
                                                                                                                    if ( StringBuffer::Append((StringBuffer *)&v473, L"SY") >= 0 )
                                                                                                                    {
                                                                                                                      v262 = operator new(0x16uLL);
                                                                                                                      *(_DWORD *)v262 = 7864368;
                                                                                                                      v262[10] = 0;
                                                                                                                      v262[9] = a0123456789abcd[3];
                                                                                                                      v262[8] = a0123456789abcd[0];
                                                                                                                      v262[7] = a0123456789abcd[0];
                                                                                                                      v262[6] = a0123456789abcd[0];
                                                                                                                      v262[5] = a0123456789abcd[15];
                                                                                                                      v262[4] = a0123456789abcd[1];
                                                                                                                      v262[3] = a0123456789abcd[0];
                                                                                                                      v262[2] = a0123456789abcd[0];
                                                                                                                      v481 = v262;
                                                                                                                      v263 = -1LL;
                                                                                                                      do
                                                                                                                        ++v263;
                                                                                                                      while ( v262[v263] );
                                                                                                                      v482 = v263;
                                                                                                                      v483 = v263;
                                                                                                                      Src = 0LL;
                                                                                                                      v452 = 0;
                                                                                                                      v453 = 2;
                                                                                                                      v264 = operator new(4uLL);
                                                                                                                      if ( !v264 )
                                                                                                                      {
                                                                                                                        v425 = 0LL;
                                                                                                                        goto LABEL_1025;
                                                                                                                      }
                                                                                                                      operator delete(0LL);
                                                                                                                      Src = v264;
                                                                                                                      *v264 = *(_DWORD *)L"(";
                                                                                                                      v6 = 1;
                                                                                                                      v452 = 1;
                                                                                                                      if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                                      {
                                                                                                                        operator delete(Src);
LABEL_1026:
                                                                                                                        v277 = 0LL;
LABEL_531:
                                                                                                                        operator delete(v262);
                                                                                                                        Src = v277;
                                                                                                                        if ( !v277 )
                                                                                                                        {
                                                                                                                          v4 = -2147024882;
                                                                                                                          operator delete[](0LL);
                                                                                                                          v391 = (WCHAR *)v473;
                                                                                                                          goto LABEL_845;
                                                                                                                        }
                                                                                                                        if ( (_BYTE)v476 )
                                                                                                                        {
                                                                                                                          v4 = StringSd::_AddAcl((StringSd *)&v473, 0LL, (const unsigned __int16 *)v277);
                                                                                                                          goto LABEL_540;
                                                                                                                        }
                                                                                                                        LOBYTE(v476) = 1;
                                                                                                                        if ( StringBuffer::Append((StringBuffer *)&v473, L"D") >= 0 )
                                                                                                                        {
                                                                                                                          v278 = v474;
                                                                                                                          if ( 0x7FFFFFFF - v474 >= 2 && v475 <= 0x3FFFFFFF )
                                                                                                                          {
                                                                                                                            v279 = v474 + 2;
                                                                                                                            if ( v474 + 2 <= v475 )
                                                                                                                            {
                                                                                                                              v280 = v473;
                                                                                                                              goto LABEL_538;
                                                                                                                            }
                                                                                                                            if ( v279 <= 2 * v475 )
                                                                                                                              v279 = 2 * v475;
                                                                                                                            v475 = v279;
                                                                                                                            v429 = (WCHAR *)operator new(saturated_mul(v279, 2uLL));
                                                                                                                            v280 = v429;
                                                                                                                            if ( v429 )
                                                                                                                            {
                                                                                                                              v430 = (WCHAR *)v473;
                                                                                                                              if ( v473 )
                                                                                                                              {
                                                                                                                                memcpy_0(v429, v473, 2LL * v474);
                                                                                                                                v430 = (WCHAR *)v473;
                                                                                                                              }
                                                                                                                              operator delete(v430);
                                                                                                                              v473 = v280;
                                                                                                                              v278 = v474;
LABEL_538:
                                                                                                                              *(_DWORD *)&v280[v278] = *(_DWORD *)L":";
                                                                                                                              ++v474;
                                                                                                                              if ( StringBuffer::Append((StringBuffer *)&v473, (const unsigned __int16 *)v277) >= 0 )
                                                                                                                              {
                                                                                                                                v4 = 0;
                                                                                                                                goto LABEL_540;
                                                                                                                              }
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
                                                                                                                        v4 = -2147467259;
LABEL_540:
                                                                                                                        if ( v4 < 0 )
                                                                                                                        {
                                                                                                                          operator delete[](v277);
                                                                                                                          v391 = (WCHAR *)v473;
                                                                                                                          goto LABEL_845;
                                                                                                                        }
                                                                                                                        v281 = (const unsigned __int16 *)StringSid;
                                                                                                                        v282 = operator new(0x16uLL);
                                                                                                                        *(_DWORD *)v282 = 7864368;
                                                                                                                        v282[10] = 0;
                                                                                                                        v282[9] = a0123456789abcd[2];
                                                                                                                        v282[8] = a0123456789abcd[0];
                                                                                                                        v282[7] = a0123456789abcd[0];
                                                                                                                        v282[6] = a0123456789abcd[0];
                                                                                                                        v282[5] = a0123456789abcd[0];
                                                                                                                        v282[4] = a0123456789abcd[0];
                                                                                                                        v282[3] = a0123456789abcd[0];
                                                                                                                        v282[2] = a0123456789abcd[0];
                                                                                                                        v481 = v282;
                                                                                                                        v283 = -1LL;
                                                                                                                        do
                                                                                                                          ++v283;
                                                                                                                        while ( v282[v283] );
                                                                                                                        v482 = v283;
                                                                                                                        v483 = v283;
                                                                                                                        if ( !v281 )
                                                                                                                          goto LABEL_1051;
                                                                                                                        v454 = 0LL;
                                                                                                                        v455 = 0;
                                                                                                                        v456 = 2;
                                                                                                                        v284 = (unsigned __int16 *)operator new(4uLL);
                                                                                                                        if ( !v284 )
                                                                                                                        {
                                                                                                                          v431 = 0LL;
                                                                                                                          goto LABEL_1050;
                                                                                                                        }
                                                                                                                        operator delete(0LL);
                                                                                                                        v454 = v284;
                                                                                                                        *(_DWORD *)v284 = *(_DWORD *)L"(";
                                                                                                                        v455 = 1;
                                                                                                                        if ( StringBuffer::Append((StringBuffer *)&v454, L"A") < 0 )
                                                                                                                          goto LABEL_1037;
                                                                                                                        v285 = v455;
                                                                                                                        if ( 0x7FFFFFFF - v455 < 3 || v456 > 0x3FFFFFFF )
                                                                                                                          goto LABEL_1037;
                                                                                                                        if ( v455 + 3 <= v456 )
                                                                                                                        {
                                                                                                                          v288 = v454;
                                                                                                                        }
                                                                                                                        else
                                                                                                                        {
                                                                                                                          v286 = 2 * v456;
                                                                                                                          if ( v455 + 3 > 2 * v456 )
                                                                                                                            v286 = v455 + 3;
                                                                                                                          v456 = v286;
                                                                                                                          v287 = (unsigned __int16 *)operator new(saturated_mul(v286, 2uLL));
                                                                                                                          v288 = v287;
                                                                                                                          if ( !v287 )
                                                                                                                            goto LABEL_1037;
                                                                                                                          v289 = v454;
                                                                                                                          if ( v454 )
                                                                                                                            memcpy_0(v287, v454, 2 * v285);
                                                                                                                          operator delete(v289);
                                                                                                                          v454 = v288;
                                                                                                                        }
                                                                                                                        v290 = &v288[v285];
                                                                                                                        *(_DWORD *)v290 = *(_DWORD *)L";;";
                                                                                                                        v290[2] = asc_18002E868[2];
                                                                                                                        v455 = v285 + 2;
                                                                                                                        if ( StringBuffer::Append((StringBuffer *)&v454, v282) < 0 )
                                                                                                                        {
                                                                                                                          v431 = v454;
                                                                                                                          goto LABEL_1050;
                                                                                                                        }
                                                                                                                        v291 = v455;
                                                                                                                        if ( 0x7FFFFFFF - v455 >= 4 && v456 <= 0x3FFFFFFF )
                                                                                                                        {
                                                                                                                          if ( v455 + 4 <= v456 )
                                                                                                                          {
                                                                                                                            v294 = v454;
LABEL_565:
                                                                                                                            *(_QWORD *)&v294[v291] = *(_QWORD *)L";;;";
                                                                                                                            v455 = v291 + 3;
                                                                                                                            if ( StringBuffer::Append((StringBuffer *)&v454, v281) >= 0 )
                                                                                                                            {
                                                                                                                              v296 = v455;
                                                                                                                              if ( 0x7FFFFFFF - v455 >= 2 && v456 <= 0x3FFFFFFF )
                                                                                                                              {
                                                                                                                                if ( v455 + 2 <= v456 )
                                                                                                                                {
                                                                                                                                  v297 = v454;
LABEL_570:
                                                                                                                                  *(_DWORD *)&v297[v296] = *(_DWORD *)L")";
                                                                                                                                  operator delete(0LL);
LABEL_571:
                                                                                                                                  operator delete(v282);
                                                                                                                                  v454 = v297;
                                                                                                                                  if ( v297 )
                                                                                                                                  {
                                                                                                                                    if ( (_BYTE)v476 )
                                                                                                                                    {
                                                                                                                                      if ( StringBuffer::Append((StringBuffer *)&v473, v297) < 0 )
                                                                                                                                        v4 = -2147467259;
                                                                                                                                      else
                                                                                                                                        v4 = 0;
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                      LOBYTE(v476) = 1;
                                                                                                                                      v4 = StringSd::_AddAcl((StringSd *)&v473, L"D", v297);
                                                                                                                                    }
                                                                                                                                    if ( v4 >= 0 )
                                                                                                                                    {
                                                                                                                                      v499 = 0LL;
                                                                                                                                      v6 = 1;
                                                                                                                                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v473, 1u, &v499, 0LL) )
                                                                                                                                      {
                                                                                                                                        v436 = GetLastError();
                                                                                                                                        v4 = v436;
                                                                                                                                        if ( v436 > 0 )
                                                                                                                                          v4 = (unsigned __int16)v436 | 0x80070000;
                                                                                                                                        if ( v4 < 0 )
                                                                                                                                        {
                                                                                                                                          LocalFree(v499);
                                                                                                                                          operator delete[](v297);
                                                                                                                                          operator delete[](v277);
                                                                                                                                          v391 = (WCHAR *)v473;
                                                                                                                                          goto LABEL_845;
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                      v298 = v499;
                                                                                                                                      v1 = this;
                                                                                                                                      v299 = *((_DWORD *)this + 1);
                                                                                                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                      v492 = 0LL;
                                                                                                                                      v300 = _OpenSessionDirectory(v299);
                                                                                                                                      if ( v300 )
                                                                                                                                      {
                                                                                                                                        RtlInitUnicodeString(&v515, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer");
                                                                                                                                        v508.Length = 48;
                                                                                                                                        v508.RootDirectory = v300;
                                                                                                                                        v508.Attributes = 0;
                                                                                                                                        v508.ObjectName = &v515;
                                                                                                                                        v508.SecurityDescriptor = v298;
                                                                                                                                        v508.SecurityQualityOfService = 0LL;
                                                                                                                                        v302 = NtCreateEvent(&v492, 0x1F0003u, &v508, SynchronizationEvent, 0);
                                                                                                                                        if ( v302 < 0 )
                                                                                                                                        {
                                                                                                                                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                          {
                                                                                                                                            LODWORD(v450) = v302;
                                                                                                                                            WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v303, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer", v450, Src);
                                                                                                                                          }
                                                                                                                                          v492 = 0LL;
                                                                                                                                        }
                                                                                                                                        NtClose(v300);
                                                                                                                                      }
                                                                                                                                      v304 = v492;
                                                                                                                                      if ( !v492 )
                                                                                                                                      {
                                                                                                                                        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                        v304 = OpenEventInSession(v299, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer", v301);
                                                                                                                                        v492 = v304;
                                                                                                                                      }
                                                                                                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                      {
                                                                                                                                        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                        v304 = v492;
                                                                                                                                      }
                                                                                                                                      *((_QWORD *)this + 9) = v304;
                                                                                                                                      if ( !v492 )
                                                                                                                                      {
                                                                                                                                        v437 = GetLastError();
                                                                                                                                        v4 = v437;
                                                                                                                                        if ( v437 > 0 )
                                                                                                                                          v4 = (unsigned __int16)v437 | 0x80070000;
                                                                                                                                        if ( v4 < 0 )
                                                                                                                                        {
                                                                                                                                          LocalFree(v499);
                                                                                                                                          operator delete[](v297);
                                                                                                                                          operator delete[](v277);
                                                                                                                                          v366 = (void *)v473;
                                                                                                                                          goto LABEL_725;
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                      LocalFree(v499);
                                                                                                                                      operator delete[](v297);
                                                                                                                                      operator delete[](v277);
                                                                                                                                      operator delete((void *)v473);
LABEL_589:
                                                                                                                                      if ( *((_QWORD *)v1 + 10) )
                                                                                                                                        goto LABEL_691;
                                                                                                                                      v477 = 0LL;
                                                                                                                                      v478 = 0;
                                                                                                                                      v480 = 0;
                                                                                                                                      v479 = 3;
                                                                                                                                      v305 = (WCHAR *)operator new(6uLL);
                                                                                                                                      v306 = v305;
                                                                                                                                      if ( v305 )
                                                                                                                                      {
                                                                                                                                        v307 = (WCHAR *)v477;
                                                                                                                                        if ( v477 )
                                                                                                                                        {
                                                                                                                                          memcpy_0(v305, v477, 2LL * v478);
                                                                                                                                          v307 = (WCHAR *)v477;
                                                                                                                                        }
                                                                                                                                        operator delete(v307);
                                                                                                                                        v477 = v306;
                                                                                                                                        v308 = (WCHAR *)&v306[v478];
                                                                                                                                        *(_DWORD *)v308 = *(_DWORD *)L"O:";
                                                                                                                                        v308[2] = aO[2];
                                                                                                                                        v478 += 2;
                                                                                                                                        if ( StringBuffer::Append((StringBuffer *)&v477, L"SY") >= 0 )
                                                                                                                                        {
                                                                                                                                          v309 = v478;
                                                                                                                                          if ( 0x7FFFFFFF - v478 >= 3 && v479 <= 0x3FFFFFFF )
                                                                                                                                          {
                                                                                                                                            v310 = v478 + 3;
                                                                                                                                            if ( v478 + 3 <= v479 )
                                                                                                                                            {
                                                                                                                                              v312 = v477;
                                                                                                                                              goto LABEL_603;
                                                                                                                                            }
                                                                                                                                            if ( v310 <= 2 * v479 )
                                                                                                                                              v310 = 2 * v479;
                                                                                                                                            v479 = v310;
                                                                                                                                            v311 = (WCHAR *)operator new(saturated_mul(v310, 2uLL));
                                                                                                                                            v312 = v311;
                                                                                                                                            if ( v311 )
                                                                                                                                            {
                                                                                                                                              v313 = (WCHAR *)v477;
                                                                                                                                              if ( v477 )
                                                                                                                                              {
                                                                                                                                                memcpy_0(v311, v477, 2LL * v478);
                                                                                                                                                v313 = (WCHAR *)v477;
                                                                                                                                              }
                                                                                                                                              operator delete(v313);
                                                                                                                                              v477 = v312;
                                                                                                                                              v309 = v478;
LABEL_603:
                                                                                                                                              v314 = (WCHAR *)&v312[v309];
                                                                                                                                              *(_DWORD *)v314 = *(_DWORD *)L"G:";
                                                                                                                                              v314[2] = aG[2];
                                                                                                                                              v478 += 2;
                                                                                                                                              if ( StringBuffer::Append((StringBuffer *)&v477, L"SY") >= 0 )
                                                                                                                                              {
                                                                                                                                                v315 = operator new(0x16uLL);
                                                                                                                                                *(_DWORD *)v315 = 7864368;
                                                                                                                                                v315[10] = 0;
                                                                                                                                                v315[9] = a0123456789abcd[3];
                                                                                                                                                v315[8] = a0123456789abcd[0];
                                                                                                                                                v315[7] = a0123456789abcd[0];
                                                                                                                                                v315[6] = a0123456789abcd[0];
                                                                                                                                                v315[5] = a0123456789abcd[15];
                                                                                                                                                v315[4] = a0123456789abcd[1];
                                                                                                                                                v315[3] = a0123456789abcd[0];
                                                                                                                                                v315[2] = a0123456789abcd[0];
                                                                                                                                                v481 = v315;
                                                                                                                                                v316 = -1LL;
                                                                                                                                                do
                                                                                                                                                  ++v316;
                                                                                                                                                while ( v315[v316] );
                                                                                                                                                v482 = v316;
                                                                                                                                                v483 = v316;
                                                                                                                                                Src = 0LL;
                                                                                                                                                v452 = 0;
                                                                                                                                                v453 = 2;
                                                                                                                                                v317 = operator new(4uLL);
                                                                                                                                                if ( !v317 )
                                                                                                                                                {
                                                                                                                                                  v438 = 0LL;
                                                                                                                                                  goto LABEL_1088;
                                                                                                                                                }
                                                                                                                                                operator delete(0LL);
                                                                                                                                                Src = v317;
                                                                                                                                                *v317 = *(_DWORD *)L"(";
                                                                                                                                                v6 = 1;
                                                                                                                                                v452 = 1;
                                                                                                                                                if ( StringBuffer::Append((StringBuffer *)&Src, L"A") < 0 )
                                                                                                                                                {
                                                                                                                                                  operator delete(Src);
LABEL_1089:
                                                                                                                                                  v331 = 0LL;
                                                                                                                                                  v330 = 0LL;
LABEL_633:
                                                                                                                                                  operator delete(v315);
                                                                                                                                                  Src = v330;
                                                                                                                                                  if ( !v330 )
                                                                                                                                                  {
                                                                                                                                                    v4 = -2147024882;
                                                                                                                                                    operator delete[](0LL);
                                                                                                                                                    v391 = (WCHAR *)v477;
                                                                                                                                                    goto LABEL_845;
                                                                                                                                                  }
                                                                                                                                                  if ( (_BYTE)v480 )
                                                                                                                                                  {
                                                                                                                                                    v4 = StringSd::_AddAcl((StringSd *)&v477, 0LL, (const unsigned __int16 *)v330);
                                                                                                                                                    goto LABEL_642;
                                                                                                                                                  }
                                                                                                                                                  LOBYTE(v480) = 1;
                                                                                                                                                  if ( StringBuffer::Append((StringBuffer *)&v477, L"D") >= 0 )
                                                                                                                                                  {
                                                                                                                                                    v332 = v478;
                                                                                                                                                    if ( 0x7FFFFFFF - v478 >= 2 && v479 <= 0x3FFFFFFF )
                                                                                                                                                    {
                                                                                                                                                      v333 = v478 + 2;
                                                                                                                                                      if ( v478 + 2 <= v479 )
                                                                                                                                                      {
                                                                                                                                                        v334 = v477;
                                                                                                                                                        goto LABEL_640;
                                                                                                                                                      }
                                                                                                                                                      if ( v333 <= 2 * v479 )
                                                                                                                                                        v333 = 2 * v479;
                                                                                                                                                      v479 = v333;
                                                                                                                                                      v442 = (WCHAR *)operator new(saturated_mul(v333, 2uLL));
                                                                                                                                                      v334 = v442;
                                                                                                                                                      if ( v442 )
                                                                                                                                                      {
                                                                                                                                                        v443 = (WCHAR *)v477;
                                                                                                                                                        if ( v477 )
                                                                                                                                                        {
                                                                                                                                                          memcpy_0(v442, v477, 2LL * v478);
                                                                                                                                                          v443 = (WCHAR *)v477;
                                                                                                                                                        }
                                                                                                                                                        operator delete(v443);
                                                                                                                                                        v477 = v334;
                                                                                                                                                        v332 = v478;
LABEL_640:
                                                                                                                                                        *(_DWORD *)&v334[v332] = *(_DWORD *)L":";
                                                                                                                                                        ++v478;
                                                                                                                                                        if ( StringBuffer::Append((StringBuffer *)&v477, (const unsigned __int16 *)v330) >= 0 )
                                                                                                                                                        {
                                                                                                                                                          v4 = 0;
                                                                                                                                                          goto LABEL_642;
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                  v4 = -2147467259;
LABEL_642:
                                                                                                                                                  if ( v4 < 0 )
                                                                                                                                                  {
                                                                                                                                                    operator delete[](v330);
                                                                                                                                                    v391 = (WCHAR *)v477;
                                                                                                                                                    goto LABEL_845;
                                                                                                                                                  }
                                                                                                                                                  v335 = (const unsigned __int16 *)StringSid;
                                                                                                                                                  v336 = operator new(0x16uLL);
                                                                                                                                                  *(_DWORD *)v336 = 7864368;
                                                                                                                                                  v336[10] = 0;
                                                                                                                                                  v336[9] = a0123456789abcd[2];
                                                                                                                                                  v336[8] = a0123456789abcd[0];
                                                                                                                                                  v336[7] = a0123456789abcd[0];
                                                                                                                                                  v336[6] = a0123456789abcd[0];
                                                                                                                                                  v336[5] = a0123456789abcd[0];
                                                                                                                                                  v336[4] = a0123456789abcd[0];
                                                                                                                                                  v336[3] = a0123456789abcd[0];
                                                                                                                                                  v336[2] = a0123456789abcd[0];
                                                                                                                                                  v481 = v336;
                                                                                                                                                  v337 = -1LL;
                                                                                                                                                  do
                                                                                                                                                    ++v337;
                                                                                                                                                  while ( v336[v337] );
                                                                                                                                                  v482 = v337;
                                                                                                                                                  v483 = v337;
                                                                                                                                                  if ( v335 )
                                                                                                                                                  {
                                                                                                                                                    v454 = 0LL;
                                                                                                                                                    v455 = 0;
                                                                                                                                                    v456 = 2;
                                                                                                                                                    v338 = (unsigned __int16 *)operator new(4uLL);
                                                                                                                                                    if ( v338 )
                                                                                                                                                    {
                                                                                                                                                      operator delete(0LL);
                                                                                                                                                      v454 = v338;
                                                                                                                                                      *(_DWORD *)v338 = *(_DWORD *)L"(";
                                                                                                                                                      v455 = 1;
                                                                                                                                                      if ( StringBuffer::Append((StringBuffer *)&v454, L"A") >= 0 )
                                                                                                                                                      {
                                                                                                                                                        v339 = v455;
                                                                                                                                                        if ( 0x7FFFFFFF - v455 >= 3 && v456 <= 0x3FFFFFFF )
                                                                                                                                                        {
                                                                                                                                                          if ( v455 + 3 <= v456 )
                                                                                                                                                          {
                                                                                                                                                            v342 = v454;
                                                                                                                                                          }
                                                                                                                                                          else
                                                                                                                                                          {
                                                                                                                                                            v340 = 2 * v456;
                                                                                                                                                            if ( v455 + 3 > 2 * v456 )
                                                                                                                                                              v340 = v455 + 3;
                                                                                                                                                            v456 = v340;
                                                                                                                                                            v341 = (unsigned __int16 *)operator new(saturated_mul(v340, 2uLL));
                                                                                                                                                            v342 = v341;
                                                                                                                                                            if ( !v341 )
                                                                                                                                                              goto LABEL_1104;
                                                                                                                                                            v343 = v454;
                                                                                                                                                            if ( v454 )
                                                                                                                                                              memcpy_0(v341, v454, 2 * v339);
                                                                                                                                                            operator delete(v343);
                                                                                                                                                            v454 = v342;
                                                                                                                                                          }
                                                                                                                                                          v344 = &v342[v339];
                                                                                                                                                          *(_DWORD *)v344 = *(_DWORD *)L";;";
                                                                                                                                                          v344[2] = asc_18002E868[2];
                                                                                                                                                          v455 = v339 + 2;
                                                                                                                                                          if ( StringBuffer::Append((StringBuffer *)&v454, v336) >= 0 )
                                                                                                                                                          {
                                                                                                                                                            v345 = v455;
                                                                                                                                                            if ( 0x7FFFFFFF - v455 >= 4 && v456 <= 0x3FFFFFFF )
                                                                                                                                                            {
                                                                                                                                                              if ( v455 + 4 <= v456 )
                                                                                                                                                              {
                                                                                                                                                                v348 = v454;
                                                                                                                                                                goto LABEL_667;
                                                                                                                                                              }
                                                                                                                                                              v346 = 2 * v456;
                                                                                                                                                              if ( v455 + 4 > 2 * v456 )
                                                                                                                                                                v346 = v455 + 4;
                                                                                                                                                              v456 = v346;
                                                                                                                                                              v347 = (unsigned __int16 *)operator new(saturated_mul(v346, 2uLL));
                                                                                                                                                              v348 = v347;
                                                                                                                                                              if ( v347 )
                                                                                                                                                              {
                                                                                                                                                                v349 = v454;
                                                                                                                                                                if ( v454 )
                                                                                                                                                                  memcpy_0(v347, v454, 2 * v345);
                                                                                                                                                                operator delete(v349);
                                                                                                                                                                v454 = v348;
LABEL_667:
                                                                                                                                                                *(_QWORD *)&v348[v345] = *(_QWORD *)L";;;";
                                                                                                                                                                v455 = v345 + 3;
                                                                                                                                                                if ( StringBuffer::Append((StringBuffer *)&v454, v335) >= 0 )
                                                                                                                                                                {
                                                                                                                                                                  v350 = v455;
                                                                                                                                                                  if ( 0x7FFFFFFF - v455 >= 2 && v456 <= 0x3FFFFFFF )
                                                                                                                                                                  {
                                                                                                                                                                    v351 = v455 + 2;
                                                                                                                                                                    if ( v455 + 2 <= v456 )
                                                                                                                                                                    {
                                                                                                                                                                      v331 = v454;
LABEL_672:
                                                                                                                                                                      *(_DWORD *)&v331[v350] = *(_DWORD *)L")";
                                                                                                                                                                      operator delete(0LL);
                                                                                                                                                                      goto LABEL_673;
                                                                                                                                                                    }
                                                                                                                                                                    v444 = 2 * v456;
                                                                                                                                                                    if ( v351 > (unsigned int)v444 )
                                                                                                                                                                      v444 = v351;
                                                                                                                                                                    v456 = v444;
                                                                                                                                                                    v445 = (unsigned __int16 *)operator new(saturated_mul(v444, 2uLL));
                                                                                                                                                                    v331 = v445;
                                                                                                                                                                    if ( v445 )
                                                                                                                                                                    {
                                                                                                                                                                      v446 = v454;
                                                                                                                                                                      if ( v454 )
                                                                                                                                                                        memcpy_0(v445, v454, 2 * v350);
                                                                                                                                                                      operator delete(v446);
                                                                                                                                                                      goto LABEL_672;
                                                                                                                                                                    }
                                                                                                                                                                  }
                                                                                                                                                                }
                                                                                                                                                              }
                                                                                                                                                            }
                                                                                                                                                          }
                                                                                                                                                        }
                                                                                                                                                      }
LABEL_1104:
                                                                                                                                                      operator delete(v454);
                                                                                                                                                      v331 = 0LL;
                                                                                                                                                      goto LABEL_673;
                                                                                                                                                    }
                                                                                                                                                    operator delete(0LL);
                                                                                                                                                    v331 = 0LL;
                                                                                                                                                  }
LABEL_673:
                                                                                                                                                  operator delete(v336);
                                                                                                                                                  v454 = v331;
                                                                                                                                                  if ( v331 )
                                                                                                                                                  {
                                                                                                                                                    if ( (_BYTE)v480 )
                                                                                                                                                    {
                                                                                                                                                      if ( StringBuffer::Append((StringBuffer *)&v477, v331) < 0 )
                                                                                                                                                        v4 = -2147467259;
                                                                                                                                                      else
                                                                                                                                                        v4 = 0;
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                      LOBYTE(v480) = 1;
                                                                                                                                                      v4 = StringSd::_AddAcl((StringSd *)&v477, L"D", v331);
                                                                                                                                                    }
                                                                                                                                                    if ( v4 >= 0 )
                                                                                                                                                    {
                                                                                                                                                      v500 = 0LL;
                                                                                                                                                      v6 = 1;
                                                                                                                                                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v477, 1u, &v500, 0LL) )
                                                                                                                                                      {
                                                                                                                                                        v448 = GetLastError();
                                                                                                                                                        v4 = v448;
                                                                                                                                                        if ( v448 > 0 )
                                                                                                                                                          v4 = (unsigned __int16)v448 | 0x80070000;
                                                                                                                                                        if ( v4 < 0 )
                                                                                                                                                          goto LABEL_1120;
                                                                                                                                                      }
                                                                                                                                                      v352 = v500;
                                                                                                                                                      v1 = this;
                                                                                                                                                      v353 = *((_DWORD *)this + 1);
                                                                                                                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                                        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                                      v493 = 0LL;
                                                                                                                                                      v354 = _OpenSessionDirectory(v353);
                                                                                                                                                      if ( v354 )
                                                                                                                                                      {
                                                                                                                                                        RtlInitUnicodeString(&v509, L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request");
                                                                                                                                                        v502.Length = 48;
                                                                                                                                                        v502.RootDirectory = v354;
                                                                                                                                                        v502.Attributes = 0;
                                                                                                                                                        v502.ObjectName = &v509;
                                                                                                                                                        v502.SecurityDescriptor = v352;
                                                                                                                                                        v502.SecurityQualityOfService = 0LL;
                                                                                                                                                        v6 = 1;
                                                                                                                                                        v356 = NtCreateEvent(&v493, 0x1F0003u, &v502, SynchronizationEvent, 0);
                                                                                                                                                        if ( v356 < 0 )
                                                                                                                                                        {
                                                                                                                                                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                                          {
                                                                                                                                                            LODWORD(v450) = v356;
                                                                                                                                                            WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, v357, (unsigned int)"PENSERVICE_CreateEventInSession", (__int64)L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request", v450, Src);
                                                                                                                                                          }
                                                                                                                                                          v493 = 0LL;
                                                                                                                                                        }
                                                                                                                                                        NtClose(v354);
                                                                                                                                                      }
                                                                                                                                                      else
                                                                                                                                                      {
                                                                                                                                                        v6 = 1;
                                                                                                                                                      }
                                                                                                                                                      v358 = v493;
                                                                                                                                                      if ( !v493 )
                                                                                                                                                      {
                                                                                                                                                        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                                                                                                                                                          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                                        v358 = OpenEventInSession(v353, L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request", v355);
                                                                                                                                                        v493 = v358;
                                                                                                                                                      }
                                                                                                                                                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                                                                                                                                                      {
                                                                                                                                                        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids, "PENSERVICE_CreateEventInSession");
                                                                                                                                                        v358 = v493;
                                                                                                                                                      }
                                                                                                                                                      *((_QWORD *)this + 10) = v358;
                                                                                                                                                      if ( !v493 )
                                                                                                                                                      {
                                                                                                                                                        v449 = GetLastError();
                                                                                                                                                        v4 = v449;
                                                                                                                                                        if ( v449 > 0 )
                                                                                                                                                          v4 = (unsigned __int16)v449 | 0x80070000;
                                                                                                                                                        if ( v4 < 0 )
                                                                                                                                                        {
LABEL_1120:
                                                                                                                                                          LocalFree(v500);
                                                                                                                                                          operator delete[](v331);
                                                                                                                                                          operator delete[](v330);
                                                                                                                                                          operator delete((void *)v477);
                                                                                                                                                          goto LABEL_693;
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                      LocalFree(v500);
                                                                                                                                                      operator delete[](v331);
                                                                                                                                                      operator delete[](v330);
                                                                                                                                                      operator delete((void *)v477);
LABEL_691:
                                                                                                                                                      v6 = 1;
                                                                                                                                                      if ( CPenSession::SystemInitialize(v1) )
                                                                                                                                                        v4 = 0;
                                                                                                                                                      else
                                                                                                                                                        v4 = -2147467259;
                                                                                                                                                      goto LABEL_693;
                                                                                                                                                    }
                                                                                                                                                    v447 = v331;
                                                                                                                                                  }
                                                                                                                                                  else
                                                                                                                                                  {
                                                                                                                                                    v4 = -2147024882;
                                                                                                                                                    v447 = 0LL;
                                                                                                                                                  }
                                                                                                                                                  operator delete[](v447);
                                                                                                                                                  operator delete[](v330);
                                                                                                                                                  v366 = (void *)v477;
                                                                                                                                                  goto LABEL_725;
                                                                                                                                                }
                                                                                                                                                v318 = v452;
                                                                                                                                                if ( 0x7FFFFFFF - v452 < 3 || v453 > 0x3FFFFFFF )
                                                                                                                                                  goto LABEL_1078;
                                                                                                                                                if ( v452 + 3 <= v453 )
                                                                                                                                                {
                                                                                                                                                  v321 = (char *)Src;
                                                                                                                                                }
                                                                                                                                                else
                                                                                                                                                {
                                                                                                                                                  v319 = 2 * v453;
                                                                                                                                                  if ( v452 + 3 > 2 * v453 )
                                                                                                                                                    v319 = v452 + 3;
                                                                                                                                                  v453 = v319;
                                                                                                                                                  v320 = (char *)operator new(saturated_mul(v319, 2uLL));
                                                                                                                                                  v321 = v320;
                                                                                                                                                  if ( !v320 )
                                                                                                                                                    goto LABEL_1078;
                                                                                                                                                  v322 = Src;
                                                                                                                                                  if ( Src )
                                                                                                                                                    memcpy_0(v320, Src, 2 * v318);
                                                                                                                                                  operator delete(v322);
                                                                                                                                                  Src = v321;
                                                                                                                                                }
                                                                                                                                                v323 = &v321[2 * v318];
                                                                                                                                                *(_DWORD *)v323 = *(_DWORD *)L";;";
                                                                                                                                                *((_WORD *)v323 + 2) = asc_18002E868[2];
                                                                                                                                                v452 = v318 + 2;
                                                                                                                                                if ( StringBuffer::Append((StringBuffer *)&Src, v315) >= 0 )
                                                                                                                                                {
                                                                                                                                                  v324 = v452;
                                                                                                                                                  if ( 0x7FFFFFFF - v452 >= 4 && v453 <= 0x3FFFFFFF )
                                                                                                                                                  {
                                                                                                                                                    if ( v452 + 4 <= v453 )
                                                                                                                                                    {
                                                                                                                                                      v327 = (char *)Src;
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                      v325 = 2 * v453;
                                                                                                                                                      if ( v452 + 4 > 2 * v453 )
                                                                                                                                                        v325 = v452 + 4;
                                                                                                                                                      v453 = v325;
                                                                                                                                                      v326 = (char *)operator new(saturated_mul(v325, 2uLL));
                                                                                                                                                      v327 = v326;
                                                                                                                                                      if ( !v326 )
                                                                                                                                                        goto LABEL_1078;
                                                                                                                                                      v328 = Src;
                                                                                                                                                      if ( Src )
                                                                                                                                                        memcpy_0(v326, Src, 2 * v324);
                                                                                                                                                      operator delete(v328);
                                                                                                                                                      Src = v327;
                                                                                                                                                    }
                                                                                                                                                    *(_QWORD *)&v327[2 * v324] = *(_QWORD *)L";;;";
                                                                                                                                                    v452 = v324 + 3;
                                                                                                                                                    if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                                                                                                                                                    {
                                                                                                                                                      v438 = Src;
                                                                                                                                                      goto LABEL_1088;
                                                                                                                                                    }
                                                                                                                                                    v329 = v452;
                                                                                                                                                    if ( 0x7FFFFFFF - v452 >= 2 && v453 <= 0x3FFFFFFF )
                                                                                                                                                    {
                                                                                                                                                      if ( v452 + 2 <= v453 )
                                                                                                                                                      {
                                                                                                                                                        v330 = (char *)Src;
LABEL_632:
                                                                                                                                                        *(_DWORD *)&v330[2 * v329] = *(_DWORD *)L")";
                                                                                                                                                        operator delete(0LL);
                                                                                                                                                        v331 = 0LL;
                                                                                                                                                        v6 = 1;
                                                                                                                                                        goto LABEL_633;
                                                                                                                                                      }
                                                                                                                                                      v439 = 2 * v453;
                                                                                                                                                      if ( v452 + 2 > 2 * v453 )
                                                                                                                                                        v439 = v452 + 2;
                                                                                                                                                      v453 = v439;
                                                                                                                                                      v440 = (char *)operator new(saturated_mul(v439, 2uLL));
                                                                                                                                                      v330 = v440;
                                                                                                                                                      if ( v440 )
                                                                                                                                                      {
                                                                                                                                                        v441 = Src;
                                                                                                                                                        if ( Src )
                                                                                                                                                          memcpy_0(v440, Src, 2 * v329);
                                                                                                                                                        operator delete(v441);
                                                                                                                                                        goto LABEL_632;
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                }
LABEL_1078:
                                                                                                                                                v438 = Src;
LABEL_1088:
                                                                                                                                                operator delete(v438);
                                                                                                                                                v6 = 1;
                                                                                                                                                goto LABEL_1089;
                                                                                                                                              }
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                      v388 = (WCHAR *)v477;
                                                                                                                                      goto LABEL_839;
                                                                                                                                    }
                                                                                                                                    v435 = v297;
                                                                                                                                  }
                                                                                                                                  else
                                                                                                                                  {
                                                                                                                                    v4 = -2147024882;
                                                                                                                                    v435 = 0LL;
                                                                                                                                  }
                                                                                                                                  operator delete[](v435);
                                                                                                                                  operator delete[](v277);
                                                                                                                                  v390 = (WCHAR *)v473;
LABEL_842:
                                                                                                                                  operator delete(v390);
                                                                                                                                  goto LABEL_843;
                                                                                                                                }
                                                                                                                                v432 = 2 * v456;
                                                                                                                                if ( v455 + 2 > 2 * v456 )
                                                                                                                                  v432 = v455 + 2;
                                                                                                                                v456 = v432;
                                                                                                                                v433 = (unsigned __int16 *)operator new(saturated_mul(v432, 2uLL));
                                                                                                                                v297 = v433;
                                                                                                                                if ( v433 )
                                                                                                                                {
                                                                                                                                  v434 = v454;
                                                                                                                                  if ( v454 )
                                                                                                                                    memcpy_0(v433, v454, 2 * v296);
                                                                                                                                  operator delete(v434);
                                                                                                                                  goto LABEL_570;
                                                                                                                                }
                                                                                                                              }
                                                                                                                              operator delete(v454);
LABEL_1051:
                                                                                                                              v297 = 0LL;
                                                                                                                              goto LABEL_571;
                                                                                                                            }
                                                                                                                            v431 = v454;
LABEL_1050:
                                                                                                                            operator delete(v431);
                                                                                                                            goto LABEL_1051;
                                                                                                                          }
                                                                                                                          v292 = 2 * v456;
                                                                                                                          if ( v455 + 4 > 2 * v456 )
                                                                                                                            v292 = v455 + 4;
                                                                                                                          v456 = v292;
                                                                                                                          v293 = (unsigned __int16 *)operator new(saturated_mul(v292, 2uLL));
                                                                                                                          v294 = v293;
                                                                                                                          if ( v293 )
                                                                                                                          {
                                                                                                                            v295 = v454;
                                                                                                                            if ( v454 )
                                                                                                                              memcpy_0(v293, v454, 2 * v291);
                                                                                                                            operator delete(v295);
                                                                                                                            v454 = v294;
                                                                                                                            goto LABEL_565;
                                                                                                                          }
                                                                                                                        }
LABEL_1037:
                                                                                                                        v431 = v454;
                                                                                                                        goto LABEL_1050;
                                                                                                                      }
                                                                                                                      v265 = v452;
                                                                                                                      if ( 0x7FFFFFFF - v452 < 3 || v453 > 0x3FFFFFFF )
                                                                                                                        goto LABEL_1015;
                                                                                                                      if ( v452 + 3 <= v453 )
                                                                                                                      {
                                                                                                                        v268 = (char *)Src;
                                                                                                                      }
                                                                                                                      else
                                                                                                                      {
                                                                                                                        v266 = 2 * v453;
                                                                                                                        if ( v452 + 3 > 2 * v453 )
                                                                                                                          v266 = v452 + 3;
                                                                                                                        v453 = v266;
                                                                                                                        v267 = (char *)operator new(saturated_mul(v266, 2uLL));
                                                                                                                        v268 = v267;
                                                                                                                        if ( !v267 )
                                                                                                                          goto LABEL_1015;
                                                                                                                        v269 = Src;
                                                                                                                        if ( Src )
                                                                                                                          memcpy_0(v267, Src, 2 * v265);
                                                                                                                        operator delete(v269);
                                                                                                                        Src = v268;
                                                                                                                      }
                                                                                                                      v270 = &v268[2 * v265];
                                                                                                                      *(_DWORD *)v270 = *(_DWORD *)L";;";
                                                                                                                      *((_WORD *)v270 + 2) = asc_18002E868[2];
                                                                                                                      v452 = v265 + 2;
                                                                                                                      if ( StringBuffer::Append((StringBuffer *)&Src, v262) >= 0 )
                                                                                                                      {
                                                                                                                        v271 = v452;
                                                                                                                        if ( 0x7FFFFFFF - v452 >= 4 && v453 <= 0x3FFFFFFF )
                                                                                                                        {
                                                                                                                          if ( v452 + 4 <= v453 )
                                                                                                                          {
                                                                                                                            v274 = (char *)Src;
                                                                                                                          }
                                                                                                                          else
                                                                                                                          {
                                                                                                                            v272 = 2 * v453;
                                                                                                                            if ( v452 + 4 > 2 * v453 )
                                                                                                                              v272 = v452 + 4;
                                                                                                                            v453 = v272;
                                                                                                                            v273 = (char *)operator new(saturated_mul(v272, 2uLL));
                                                                                                                            v274 = v273;
                                                                                                                            if ( !v273 )
                                                                                                                              goto LABEL_1015;
                                                                                                                            v275 = Src;
                                                                                                                            if ( Src )
                                                                                                                              memcpy_0(v273, Src, 2 * v271);
                                                                                                                            operator delete(v275);
                                                                                                                            Src = v274;
                                                                                                                          }
                                                                                                                          *(_QWORD *)&v274[2 * v271] = *(_QWORD *)L";;;";
                                                                                                                          v452 = v271 + 3;
                                                                                                                          if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                                                                                                                          {
                                                                                                                            v425 = Src;
                                                                                                                            goto LABEL_1025;
                                                                                                                          }
                                                                                                                          v276 = v452;
                                                                                                                          if ( 0x7FFFFFFF - v452 >= 2 && v453 <= 0x3FFFFFFF )
                                                                                                                          {
                                                                                                                            if ( v452 + 2 <= v453 )
                                                                                                                            {
                                                                                                                              v277 = (char *)Src;
LABEL_530:
                                                                                                                              *(_DWORD *)&v277[2 * v276] = *(_DWORD *)L")";
                                                                                                                              operator delete(0LL);
                                                                                                                              v6 = 1;
                                                                                                                              goto LABEL_531;
                                                                                                                            }
                                                                                                                            v426 = 2 * v453;
                                                                                                                            if ( v452 + 2 > 2 * v453 )
                                                                                                                              v426 = v452 + 2;
                                                                                                                            v453 = v426;
                                                                                                                            v427 = (char *)operator new(saturated_mul(v426, 2uLL));
                                                                                                                            v277 = v427;
                                                                                                                            if ( v427 )
                                                                                                                            {
                                                                                                                              v428 = Src;
                                                                                                                              if ( Src )
                                                                                                                                memcpy_0(v427, Src, 2 * v276);
                                                                                                                              operator delete(v428);
                                                                                                                              goto LABEL_530;
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
                                                                                                                      }
LABEL_1015:
                                                                                                                      v425 = Src;
LABEL_1025:
                                                                                                                      operator delete(v425);
                                                                                                                      v6 = 1;
                                                                                                                      goto LABEL_1026;
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
LABEL_1074:
                                                                                                              v388 = (WCHAR *)v473;
                                                                                                              goto LABEL_839;
                                                                                                            }
                                                                                                            v422 = v244;
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            v4 = -2147024882;
                                                                                                            v422 = 0LL;
                                                                                                          }
                                                                                                          operator delete[](v422);
                                                                                                          operator delete[](v224);
                                                                                                          v390 = (WCHAR *)v469;
                                                                                                          goto LABEL_842;
                                                                                                        }
                                                                                                        v418 = v454;
LABEL_987:
                                                                                                        operator delete(v418);
                                                                                                        goto LABEL_988;
                                                                                                      }
                                                                                                      v239 = 2 * v456;
                                                                                                      if ( v455 + 4 > 2 * v456 )
                                                                                                        v239 = v455 + 4;
                                                                                                      v456 = v239;
                                                                                                      v240 = (unsigned __int16 *)operator new(saturated_mul(v239, 2uLL));
                                                                                                      v241 = v240;
                                                                                                      if ( v240 )
                                                                                                      {
                                                                                                        v242 = v454;
                                                                                                        if ( v454 )
                                                                                                          memcpy_0(v240, v454, 2 * v238);
                                                                                                        operator delete(v242);
                                                                                                        v454 = v241;
                                                                                                        goto LABEL_463;
                                                                                                      }
                                                                                                    }
LABEL_974:
                                                                                                    v418 = v454;
                                                                                                    goto LABEL_987;
                                                                                                  }
                                                                                                  v212 = v452;
                                                                                                  if ( 0x7FFFFFFF - v452 < 3 || v453 > 0x3FFFFFFF )
                                                                                                    goto LABEL_952;
                                                                                                  if ( v452 + 3 <= v453 )
                                                                                                  {
                                                                                                    v215 = (char *)Src;
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v213 = 2 * v453;
                                                                                                    if ( v452 + 3 > 2 * v453 )
                                                                                                      v213 = v452 + 3;
                                                                                                    v453 = v213;
                                                                                                    v214 = (char *)operator new(saturated_mul(v213, 2uLL));
                                                                                                    v215 = v214;
                                                                                                    if ( !v214 )
                                                                                                      goto LABEL_952;
                                                                                                    v216 = Src;
                                                                                                    if ( Src )
                                                                                                      memcpy_0(v214, Src, 2 * v212);
                                                                                                    operator delete(v216);
                                                                                                    Src = v215;
                                                                                                  }
                                                                                                  v217 = &v215[2 * v212];
                                                                                                  *(_DWORD *)v217 = *(_DWORD *)L";;";
                                                                                                  *((_WORD *)v217 + 2) = asc_18002E868[2];
                                                                                                  v452 = v212 + 2;
                                                                                                  if ( StringBuffer::Append((StringBuffer *)&Src, v209) >= 0 )
                                                                                                  {
                                                                                                    v218 = v452;
                                                                                                    if ( 0x7FFFFFFF - v452 >= 4 && v453 <= 0x3FFFFFFF )
                                                                                                    {
                                                                                                      if ( v452 + 4 <= v453 )
                                                                                                      {
                                                                                                        v221 = (char *)Src;
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v219 = 2 * v453;
                                                                                                        if ( v452 + 4 > 2 * v453 )
                                                                                                          v219 = v452 + 4;
                                                                                                        v453 = v219;
                                                                                                        v220 = (char *)operator new(saturated_mul(v219, 2uLL));
                                                                                                        v221 = v220;
                                                                                                        if ( !v220 )
                                                                                                          goto LABEL_952;
                                                                                                        v222 = Src;
                                                                                                        if ( Src )
                                                                                                          memcpy_0(v220, Src, 2 * v218);
                                                                                                        operator delete(v222);
                                                                                                        Src = v221;
                                                                                                      }
                                                                                                      *(_QWORD *)&v221[2 * v218] = *(_QWORD *)L";;;";
                                                                                                      v452 = v218 + 3;
                                                                                                      if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                                                                                                      {
                                                                                                        v412 = Src;
                                                                                                        goto LABEL_962;
                                                                                                      }
                                                                                                      v223 = v452;
                                                                                                      if ( 0x7FFFFFFF - v452 >= 2 && v453 <= 0x3FFFFFFF )
                                                                                                      {
                                                                                                        if ( v452 + 2 <= v453 )
                                                                                                        {
                                                                                                          v224 = (char *)Src;
LABEL_428:
                                                                                                          *(_DWORD *)&v224[2 * v223] = *(_DWORD *)L")";
                                                                                                          operator delete(0LL);
                                                                                                          v6 = 1;
                                                                                                          goto LABEL_429;
                                                                                                        }
                                                                                                        v413 = 2 * v453;
                                                                                                        if ( v452 + 2 > 2 * v453 )
                                                                                                          v413 = v452 + 2;
                                                                                                        v453 = v413;
                                                                                                        v414 = (char *)operator new(saturated_mul(v413, 2uLL));
                                                                                                        v224 = v414;
                                                                                                        if ( v414 )
                                                                                                        {
                                                                                                          v415 = Src;
                                                                                                          if ( Src )
                                                                                                            memcpy_0(v414, Src, 2 * v223);
                                                                                                          operator delete(v415);
                                                                                                          goto LABEL_428;
                                                                                                        }
                                                                                                      }
                                                                                                    }
                                                                                                  }
LABEL_952:
                                                                                                  v412 = Src;
LABEL_962:
                                                                                                  operator delete(v412);
                                                                                                  v6 = 1;
                                                                                                  goto LABEL_963;
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
LABEL_1011:
                                                                                          v388 = (WCHAR *)v469;
                                                                                          goto LABEL_839;
                                                                                        }
                                                                                        v389 = v191;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v4 = -2147024882;
                                                                                        v389 = 0LL;
                                                                                      }
                                                                                      operator delete[](v389);
                                                                                      operator delete[](v171);
                                                                                      v390 = (WCHAR *)v465;
                                                                                      goto LABEL_842;
                                                                                    }
                                                                                    v406 = v454;
LABEL_926:
                                                                                    operator delete(v406);
                                                                                    goto LABEL_927;
                                                                                  }
                                                                                  v186 = 2 * v456;
                                                                                  if ( v455 + 4 > 2 * v456 )
                                                                                    v186 = v455 + 4;
                                                                                  v456 = v186;
                                                                                  v187 = (unsigned __int16 *)operator new(saturated_mul(v186, 2uLL));
                                                                                  v188 = v187;
                                                                                  if ( v187 )
                                                                                  {
                                                                                    v189 = v454;
                                                                                    if ( v454 )
                                                                                      memcpy_0(v187, v454, 2 * v185);
                                                                                    operator delete(v189);
                                                                                    v454 = v188;
                                                                                    goto LABEL_361;
                                                                                  }
                                                                                }
LABEL_913:
                                                                                v406 = v454;
                                                                                goto LABEL_926;
                                                                              }
                                                                              v159 = v452;
                                                                              if ( 0x7FFFFFFF - v452 < 3
                                                                                || v453 > 0x3FFFFFFF )
                                                                              {
                                                                                goto LABEL_891;
                                                                              }
                                                                              if ( v452 + 3 <= v453 )
                                                                              {
                                                                                v162 = (char *)Src;
                                                                              }
                                                                              else
                                                                              {
                                                                                v160 = 2 * v453;
                                                                                if ( v452 + 3 > 2 * v453 )
                                                                                  v160 = v452 + 3;
                                                                                v453 = v160;
                                                                                v161 = (char *)operator new(
                                                                                                 saturated_mul(
                                                                                                   v160,
                                                                                                   2uLL));
                                                                                v162 = v161;
                                                                                if ( !v161 )
                                                                                  goto LABEL_891;
                                                                                v163 = Src;
                                                                                if ( Src )
                                                                                  memcpy_0(v161, Src, 2 * v159);
                                                                                operator delete(v163);
                                                                                Src = v162;
                                                                              }
                                                                              v164 = &v162[2 * v159];
                                                                              *(_DWORD *)v164 = *(_DWORD *)L";;";
                                                                              *((_WORD *)v164 + 2) = asc_18002E868[2];
                                                                              v452 = v159 + 2;
                                                                              if ( StringBuffer::Append(
                                                                                     (StringBuffer *)&Src,
                                                                                     v156) >= 0 )
                                                                              {
                                                                                v165 = v452;
                                                                                if ( 0x7FFFFFFF - v452 >= 4
                                                                                  && v453 <= 0x3FFFFFFF )
                                                                                {
                                                                                  if ( v452 + 4 <= v453 )
                                                                                  {
                                                                                    v168 = (char *)Src;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v166 = 2 * v453;
                                                                                    if ( v452 + 4 > 2 * v453 )
                                                                                      v166 = v452 + 4;
                                                                                    v453 = v166;
                                                                                    v167 = (char *)operator new(saturated_mul(v166, 2uLL));
                                                                                    v168 = v167;
                                                                                    if ( !v167 )
                                                                                      goto LABEL_891;
                                                                                    v169 = Src;
                                                                                    if ( Src )
                                                                                      memcpy_0(v167, Src, 2 * v165);
                                                                                    operator delete(v169);
                                                                                    Src = v168;
                                                                                  }
                                                                                  *(_QWORD *)&v168[2 * v165] = *(_QWORD *)L";;;";
                                                                                  v452 = v165 + 3;
                                                                                  if ( StringBuffer::Append(
                                                                                         (StringBuffer *)&Src,
                                                                                         L"SY") < 0 )
                                                                                  {
                                                                                    v400 = Src;
                                                                                    goto LABEL_901;
                                                                                  }
                                                                                  v170 = v452;
                                                                                  if ( 0x7FFFFFFF - v452 >= 2
                                                                                    && v453 <= 0x3FFFFFFF )
                                                                                  {
                                                                                    if ( v452 + 2 <= v453 )
                                                                                    {
                                                                                      v171 = (char *)Src;
LABEL_326:
                                                                                      *(_DWORD *)&v171[2 * v170] = *(_DWORD *)L")";
                                                                                      operator delete(0LL);
                                                                                      v6 = 1;
                                                                                      goto LABEL_327;
                                                                                    }
                                                                                    v401 = 2 * v453;
                                                                                    if ( v452 + 2 > 2 * v453 )
                                                                                      v401 = v452 + 2;
                                                                                    v453 = v401;
                                                                                    v402 = (char *)operator new(saturated_mul(v401, 2uLL));
                                                                                    v171 = v402;
                                                                                    if ( v402 )
                                                                                    {
                                                                                      v403 = Src;
                                                                                      if ( Src )
                                                                                        memcpy_0(v402, Src, 2 * v170);
                                                                                      operator delete(v403);
                                                                                      goto LABEL_326;
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
LABEL_891:
                                                                              v400 = Src;
LABEL_901:
                                                                              operator delete(v400);
                                                                              v6 = 1;
                                                                              goto LABEL_902;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_948:
                                                                      v388 = (WCHAR *)v465;
                                                                      goto LABEL_839;
                                                                    }
                                                                  }
                                                                }
LABEL_869:
                                                                v4 = -2147467259;
                                                                goto LABEL_269;
                                                              }
                                                              v123 = v452;
                                                              if ( 0x7FFFFFFF - v452 < 3 || v453 > 0x3FFFFFFF )
                                                                goto LABEL_849;
                                                              if ( v452 + 3 <= v453 )
                                                              {
                                                                v126 = (char *)Src;
                                                              }
                                                              else
                                                              {
                                                                v124 = 2 * v453;
                                                                if ( v452 + 3 > 2 * v453 )
                                                                  v124 = v452 + 3;
                                                                v453 = v124;
                                                                v125 = (char *)operator new(saturated_mul(v124, 2uLL));
                                                                v126 = v125;
                                                                if ( !v125 )
                                                                  goto LABEL_849;
                                                                v127 = Src;
                                                                if ( Src )
                                                                  memcpy_0(v125, Src, 2 * v123);
                                                                operator delete(v127);
                                                                Src = v126;
                                                              }
                                                              v128 = &v126[2 * v123];
                                                              *(_DWORD *)v128 = *(_DWORD *)L";;";
                                                              *((_WORD *)v128 + 2) = asc_18002E868[2];
                                                              v452 = v123 + 2;
                                                              if ( StringBuffer::Append((StringBuffer *)&Src, v120) >= 0 )
                                                              {
                                                                v129 = v452;
                                                                if ( 0x7FFFFFFF - v452 >= 4 && v453 <= 0x3FFFFFFF )
                                                                {
                                                                  if ( v452 + 4 <= v453 )
                                                                  {
                                                                    v132 = (char *)Src;
                                                                  }
                                                                  else
                                                                  {
                                                                    v130 = 2 * v453;
                                                                    if ( v452 + 4 > 2 * v453 )
                                                                      v130 = v452 + 4;
                                                                    v453 = v130;
                                                                    v131 = (char *)operator new(saturated_mul(v130, 2uLL));
                                                                    v132 = v131;
                                                                    if ( !v131 )
                                                                      goto LABEL_849;
                                                                    v133 = Src;
                                                                    if ( Src )
                                                                      memcpy_0(v131, Src, 2 * v129);
                                                                    operator delete(v133);
                                                                    Src = v132;
                                                                  }
                                                                  *(_QWORD *)&v132[2 * v129] = *(_QWORD *)L";;;";
                                                                  v452 = v129 + 3;
                                                                  if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                                                                  {
                                                                    v392 = Src;
                                                                    goto LABEL_859;
                                                                  }
                                                                  v134 = v452;
                                                                  if ( 0x7FFFFFFF - v452 >= 2 && v453 <= 0x3FFFFFFF )
                                                                  {
                                                                    if ( v452 + 2 <= v453 )
                                                                    {
                                                                      v135 = (char *)Src;
LABEL_259:
                                                                      *(_DWORD *)&v135[2 * v134] = *(_DWORD *)L")";
                                                                      operator delete(0LL);
                                                                      v6 = 1;
                                                                      goto LABEL_260;
                                                                    }
                                                                    v393 = 2 * v453;
                                                                    if ( v452 + 2 > 2 * v453 )
                                                                      v393 = v452 + 2;
                                                                    v453 = v393;
                                                                    v394 = (char *)operator new(saturated_mul(v393, 2uLL));
                                                                    v135 = v394;
                                                                    if ( v394 )
                                                                    {
                                                                      v395 = Src;
                                                                      if ( Src )
                                                                        memcpy_0(v394, Src, 2 * v134);
                                                                      operator delete(v395);
                                                                      goto LABEL_259;
                                                                    }
                                                                  }
                                                                }
                                                              }
LABEL_849:
                                                              v392 = Src;
LABEL_859:
                                                              operator delete(v392);
                                                              v6 = 1;
                                                              goto LABEL_860;
                                                            }
                                                          }
                                                        }
                                                      }
LABEL_887:
                                                      v388 = (WCHAR *)v484;
                                                      goto LABEL_839;
                                                    }
                                                    v385 = v102;
                                                  }
                                                  else
                                                  {
                                                    v4 = -2147024882;
                                                    v385 = 0LL;
                                                  }
LABEL_816:
                                                  operator delete[](v385);
                                                  operator delete[](v82);
                                                  operator delete((void *)StringSecurityDescriptor);
                                                  goto LABEL_693;
                                                }
                                                v381 = v454;
                                                goto LABEL_812;
                                              }
                                              v97 = 2 * v456;
                                              if ( v455 + 4 > 2 * v456 )
                                                v97 = v455 + 4;
                                              v456 = v97;
                                              v98 = (unsigned __int16 *)operator new(saturated_mul(v97, 2uLL));
                                              v99 = v98;
                                              if ( v98 )
                                              {
                                                v100 = v454;
                                                if ( v454 )
                                                  memcpy_0(v98, v454, 2 * v96);
                                                operator delete(v100);
                                                v454 = v99;
                                                goto LABEL_192;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v381 = v454;
LABEL_812:
                                      operator delete(v381);
LABEL_813:
                                      v6 = 1;
                                      goto LABEL_814;
                                    }
                                  }
                                }
                              }
LABEL_837:
                              v388 = (WCHAR *)StringSecurityDescriptor;
LABEL_839:
                              operator delete(v388);
                              v4 = -2147467259;
LABEL_843:
                              v6 = 1;
                              goto LABEL_693;
                            }
                            operator delete[](v49);
                          }
                          else
                          {
                            v4 = -2147024882;
                            operator delete[](0LL);
                          }
LABEL_736:
                          v365 = v2;
                          goto LABEL_724;
                        }
                      }
                      v369 = Src;
                    }
                  }
                  else
                  {
                    v369 = 0LL;
                  }
                  operator delete(v369);
                  goto LABEL_752;
                }
                if ( v31 <= 2 * v463 )
                  v31 = 2 * v463;
                v463 = v31;
                v367 = (char *)operator new(saturated_mul(v31, 2uLL));
                v32 = v367;
                if ( v367 )
                {
                  v368 = Block;
                  if ( Block )
                  {
                    memcpy_0(v367, Block, 2LL * v462);
                    v368 = Block;
                  }
                  operator delete(v368);
                  Block = v32;
                  v30 = v462;
                  goto LABEL_63;
                }
              }
            }
            v4 = -2147467259;
            goto LABEL_65;
          }
        }
      }
    }
LABEL_774:
    operator delete(Block);
    v4 = -2147467259;
    goto LABEL_726;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v360 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_d2239d6382df39e3f019c6ebd1f6a831_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      v360);
  }
  return 0LL;
}
