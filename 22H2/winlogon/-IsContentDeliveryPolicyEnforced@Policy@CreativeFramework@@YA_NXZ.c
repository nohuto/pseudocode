/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400028E0
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002834 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400029D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     RtlUIntAdd @ 0x140002A68 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x140002A88 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000492C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140004B04 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x140004B34 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140004B70 (WlSecureDesktop_midl_user_allocate.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003746C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     StringCchLengthW @ 0x140046958 (StringCchLengthW.c)
 *     memcpy_0 @ 0x14004761E (memcpy_0.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     wcscmp_0 @ 0x140047642 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x140047680 (_alloca_probe.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x140091544 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x140091574 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int *v1; // r14
  int v2; // edi
  __int64 v3; // rdx
  int v5; // eax
  __int64 v6; // r13
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // r15
  int v10; // r11d
  char *v11; // r12
  int v12; // r10d
  __int64 v13; // r13
  int v14; // ebx
  int v15; // eax
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  int v20; // r8d
  unsigned int v21; // edi
  int v22; // r10d
  unsigned int v23; // edi
  int v24; // r10d
  int v25; // edi
  unsigned int v26; // r10d
  int v27; // edi
  int v28; // r10d
  int v29; // edi
  unsigned int v30; // r10d
  int v31; // ecx
  int v32; // r10d
  unsigned int v33; // r11d
  int v34; // r10d
  int v35; // r11d
  int v36; // r10d
  int v37; // r11d
  unsigned int v38; // r10d
  int v39; // r11d
  int v40; // r10d
  int v41; // r11d
  unsigned int v42; // r10d
  int v43; // r11d
  int v44; // ecx
  int v45; // eax
  int v46; // r11d
  int v47; // ecx
  int v48; // r10d
  int v49; // r10d
  int v50; // r11d
  int v51; // r10d
  int v52; // r11d
  int v53; // r10d
  int v54; // r11d
  WCHAR *j; // rbx
  unsigned __int64 v56; // rax
  __m128i v57; // xmm1
  __m128i v58; // xmm2
  int v59; // esi
  unsigned int v60; // r13d
  __m128i v61; // xmm0
  __m128i v62; // xmm0
  __m128i v63; // xmm1
  __m128i v64; // xmm1
  __m128i v65; // xmm1
  __m128i v66; // xmm1
  char i; // cl
  const WCHAR *v68; // rdx
  __int64 v69; // rax
  bool v70; // zf
  WCHAR *v71; // rbx
  char *v72; // rdi
  __int64 v73; // rcx
  unsigned __int64 v74; // rcx
  unsigned int v75; // r12d
  unsigned int v76; // r15d
  const CHAR *v77; // rdx
  __int64 v78; // rax
  __int64 (__fastcall *ProcAddress)(); // rax
  HANDLE v80; // rax
  HMODULE *v81; // rdi
  __int64 v82; // rbx
  HANDLE ProcessHeap; // rax
  int v84; // esi
  signed int v85; // edi
  __int64 v86; // r15
  signed __int32 LastError; // eax
  __int64 v88; // r9
  wchar_t *v89; // rbx
  signed __int32 v90; // eax
  __int64 v91; // rax
  DWORD CurrentThreadId; // eax
  __int64 v93; // r15
  __int64 v94; // r9
  wchar_t *v95; // rbx
  signed __int32 v96; // eax
  __int64 v97; // rax
  HANDLE CurrentProcess; // rax
  int v99; // eax
  HLOCAL v100; // rax
  int v101; // r12d
  HANDLE v102; // rax
  WCHAR *v103; // r15
  _OWORD *v104; // rax
  HANDLE v105; // rax
  _QWORD *v106; // rax
  int v107; // eax
  __int64 v108; // rcx
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  unsigned int v112; // edi
  int v113; // eax
  __int64 v114; // rcx
  unsigned int v115; // r10d
  int v116; // eax
  unsigned int v117; // r9d
  int v118; // eax
  unsigned int v119; // r11d
  int v120; // eax
  unsigned int v121; // r10d
  int v122; // eax
  unsigned int v123; // r9d
  unsigned int v124; // r11d
  unsigned int v125; // ecx
  unsigned int v126; // edi
  HANDLE v127; // rax
  _DWORD *v128; // rax
  _DWORD *v129; // r13
  __int64 v130; // r9
  _DWORD *v131; // rax
  unsigned int v132; // edi
  __int64 v133; // r13
  int v134; // eax
  __int64 v135; // rdx
  int v136; // eax
  unsigned int *v137; // r9
  int v138; // eax
  __int64 v139; // r9
  unsigned int v140; // r10d
  int v141; // r11d
  _DWORD *v142; // r9
  _OWORD *v143; // rax
  int v144; // eax
  __int64 v145; // rdx
  int v146; // eax
  unsigned int *v147; // r9
  int v148; // eax
  __int64 v149; // r9
  unsigned int v150; // r10d
  int v151; // r11d
  _DWORD *v152; // r9
  _QWORD *v153; // rax
  int v154; // eax
  __int64 v155; // rdx
  int v156; // eax
  unsigned int *v157; // r9
  int v158; // eax
  __int64 v159; // r9
  unsigned int v160; // r10d
  int v161; // r11d
  _DWORD *v162; // r9
  unsigned __int64 *v163; // rax
  int v164; // eax
  __int64 v165; // rdx
  int v166; // eax
  unsigned int *v167; // r9
  int v168; // r15d
  int v169; // eax
  __int64 v170; // r9
  unsigned int v171; // r10d
  _DWORD *v172; // r9
  __int64 v173; // r11
  void *v174; // rcx
  int v175; // eax
  __int64 v176; // rdx
  int v177; // eax
  unsigned int *v178; // r9
  int v179; // eax
  __int64 v180; // r9
  unsigned int v181; // r10d
  int v182; // r11d
  _DWORD *v183; // r9
  int *v184; // rax
  int v185; // eax
  __int64 v186; // rdx
  int v187; // eax
  unsigned int *v188; // r9
  int v189; // eax
  __int64 v190; // r9
  unsigned int v191; // r10d
  int v192; // r11d
  _DWORD *v193; // r9
  _DWORD *v194; // rax
  int v195; // eax
  __int64 v196; // rcx
  unsigned int v197; // r10d
  int v198; // eax
  unsigned int v199; // r10d
  unsigned int v200; // r9d
  int v201; // eax
  unsigned int v202; // r9d
  int v203; // eax
  unsigned int v204; // r9d
  int v205; // eax
  unsigned int v206; // r9d
  int v207; // eax
  unsigned int v208; // r9d
  int v209; // eax
  unsigned int v210; // r9d
  unsigned __int64 v211; // r15
  unsigned __int16 *v212; // r10
  LPVOID v213; // r11
  int v214; // r12d
  unsigned int v215; // ecx
  unsigned int v216; // edi
  HANDLE v217; // rax
  _DWORD *v218; // rdi
  void *v219; // rcx
  HANDLE v220; // rax
  _QWORD *v221; // r13
  int v222; // r12d
  __int64 v223; // rax
  _BYTE *v224; // r12
  unsigned __int8 *v225; // rdi
  unsigned __int64 v226; // rcx
  __m128i v227; // xmm2
  __m128i v228; // xmm1
  __m128i v229; // xmm0
  __m128i v230; // xmm0
  __m128i v231; // xmm1
  __m128i v232; // xmm1
  __m128i v233; // xmm1
  __m128i v234; // xmm1
  _BYTE *v235; // r11
  unsigned int v236; // r8d
  int v237; // r9d
  unsigned int v238; // eax
  int v239; // r12d
  int v240; // r10d
  int v241; // r9d
  char v242; // r8
  int v243; // edx
  unsigned int v244; // r9d
  unsigned int v245; // ecx
  int v246; // edx
  int v247; // r10d
  char v248; // r12
  unsigned __int64 v249; // r10
  int v250; // r12d
  unsigned __int8 *v251; // rcx
  int v252; // r13d
  int v253; // r15d
  int v254; // r14d
  unsigned int v255; // esi
  int v256; // r11d
  int v257; // edi
  int v258; // edx
  int v259; // r9d
  int v260; // r8d
  int v261; // r9d
  int v262; // r8d
  int v263; // r9d
  unsigned int v264; // r8d
  int v265; // r9d
  int v266; // r8d
  int v267; // r9d
  int v268; // r8d
  int v269; // r9d
  int v270; // r8d
  unsigned int v271; // r9d
  unsigned int v272; // r8d
  int v273; // r9d
  int v274; // r8d
  int v275; // r9d
  int v276; // r8d
  int v277; // r9d
  int v278; // r8d
  int v279; // r9d
  int v280; // r8d
  unsigned int v281; // r9d
  _BYTE *v282; // rax
  int v283; // r8d
  int v284; // r9d
  int v285; // r8d
  int v286; // r9d
  int v287; // r8d
  int v288; // r9d
  int v289; // r8d
  int v290; // r9d
  int v291; // r8d
  int v292; // r9d
  unsigned int v293; // r15d
  HANDLE v294; // rax
  _DWORD *v295; // rax
  _DWORD *v296; // rdi
  HANDLE v297; // rax
  void *v298; // rax
  HANDLE v299; // rax
  _OWORD *v300; // rax
  HANDLE v301; // rax
  _QWORD *v302; // rax
  void *v303; // r15
  HANDLE v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  void *v312; // rdi
  HANDLE v313; // rax
  void *v314; // rdi
  HANDLE v315; // rax
  void *v316; // rdi
  HANDLE v317; // rax
  HANDLE v318; // rax
  const void **v319; // r15
  unsigned int v320; // r9d
  unsigned int v321; // r10d
  int v322; // r12d
  unsigned int v323; // r10d
  unsigned int v324; // eax
  unsigned int v325; // edi
  HANDLE v326; // rax
  _DWORD *v327; // r13
  void *v328; // rcx
  void *v329; // rcx
  int v330; // r13d
  HANDLE v331; // rax
  unsigned int v332; // r15d
  int v333; // eax
  __int64 v334; // rcx
  int v335; // eax
  unsigned int v336; // r9d
  unsigned int *v337; // rcx
  unsigned int v338; // r13d
  int v339; // r10d
  int v340; // r10d
  unsigned int *v341; // rax
  void *v342; // rcx
  int v343; // edi
  unsigned int v344; // r9d
  unsigned int v345; // r10d
  unsigned int v346; // edi
  unsigned int *v347; // rax
  unsigned int v348; // r11d
  unsigned int v349; // eax
  unsigned int v350; // edi
  HANDLE v351; // rax
  const WCHAR *v352; // rax
  WCHAR *v353; // rdi
  signed __int32 v354; // eax
  unsigned int v355; // edx
  unsigned int *v356; // r15
  int v357; // r12d
  FARPROC v358; // rax
  int v359; // eax
  SIZE_T v360; // r9
  unsigned int *v361; // rcx
  unsigned int *v362; // rdi
  SIZE_T v363; // r12
  unsigned int *v364; // r8
  unsigned int v365; // edi
  unsigned int *v366; // rcx
  unsigned int v367; // r8d
  SIZE_T v368; // r13
  unsigned int v369; // ecx
  HANDLE v370; // rax
  _QWORD *v371; // rdi
  HANDLE v372; // rax
  void *v373; // rax
  SIZE_T v374; // r8
  HANDLE v375; // rax
  void *v376; // rax
  void *v377; // rdx
  HANDLE v378; // rax
  void *v379; // rax
  const void *v380; // rdx
  void *v381; // r12
  HANDLE v382; // rax
  void *v383; // r12
  HANDLE v384; // rax
  void *v385; // r12
  HANDLE v386; // rax
  HANDLE v387; // rax
  unsigned int *v388; // rax
  void *v389; // rdi
  HANDLE v390; // rax
  void *v391; // rdi
  HANDLE v392; // rax
  void *v393; // rdi
  HANDLE v394; // rax
  HANDLE v395; // rax
  SIZE_T v396; // r12
  __int64 v397; // rax
  unsigned __int64 v398; // r15
  SIZE_T v399; // rax
  unsigned __int16 *v400; // r13
  unsigned __int8 v401; // cl
  unsigned __int8 *v402; // rdi
  _BYTE *v403; // r11
  int v404; // r9d
  unsigned int v405; // edx
  int v406; // r12d
  int v407; // r10d
  char v408; // r8
  int v409; // eax
  unsigned int v410; // r8d
  unsigned int v411; // r9d
  int v412; // eax
  int v413; // ecx
  int v414; // r10d
  char v415; // r12
  unsigned __int64 v416; // r10
  int v417; // r12d
  _BYTE *v418; // r14
  int v419; // r13d
  unsigned __int8 *v420; // rcx
  int v421; // r15d
  unsigned int v422; // ebx
  int v423; // r11d
  int v424; // edi
  int v425; // r8d
  int v426; // edx
  int v427; // r9d
  int v428; // r8d
  unsigned int v429; // r9d
  int v430; // r8d
  int v431; // r9d
  unsigned int v432; // r8d
  int v433; // r9d
  int v434; // r8d
  int v435; // r9d
  unsigned int v436; // r8d
  int v437; // r9d
  int v438; // r8d
  unsigned int v439; // r9d
  int v440; // r8d
  int v441; // r9d
  int v442; // r8d
  int v443; // r9d
  int v444; // r8d
  int v445; // r9d
  int v446; // r8d
  int v447; // r9d
  unsigned int v448; // r8d
  int v449; // r9d
  int v450; // ecx
  int v451; // eax
  int v452; // r9d
  int v453; // ecx
  int v454; // r8d
  int v455; // r8d
  int v456; // r9d
  int v457; // r8d
  int v458; // r9d
  int v459; // r8d
  int v460; // r9d
  unsigned __int64 v461; // rax
  __m128i v462; // xmm2
  __m128i v463; // xmm1
  __m128i v464; // xmm0
  __m128i v465; // xmm0
  __m128i v466; // xmm1
  __m128i v467; // xmm1
  __m128i v468; // xmm1
  __m128i v469; // xmm1
  HANDLE v470; // rax
  void *v471; // rdi
  HANDLE v472; // rax
  int v473; // r12d
  unsigned int v474; // edi
  unsigned int v475; // r11d
  int v476; // r9d
  SIZE_T v477; // r11
  __int64 v478; // rdx
  SIZE_T v479; // r13
  void *v480; // r15
  int v481; // eax
  void *v482; // rdi
  unsigned int *v483; // rdi
  unsigned int *v484; // r10
  unsigned __int64 v485; // r10
  int v486; // eax
  unsigned int v487; // r9d
  HANDLE v488; // rax
  LPVOID v489; // rax
  HANDLE v490; // rax
  _QWORD *v491; // r15
  void *v492; // rdi
  HANDLE v493; // rax
  void *v494; // rdi
  HANDLE v495; // rax
  void *v496; // rdi
  HANDLE v497; // rax
  HANDLE v498; // rax
  HANDLE v499; // rax
  HANDLE v500; // rax
  void *v501; // rdi
  HANDLE v502; // rax
  void *v503; // rdi
  HANDLE v504; // rax
  void *v505; // rdi
  HANDLE v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  int v509; // r9d
  _DWORD *v510; // rax
  int v511; // eax
  int *v512; // rcx
  int v513; // edi
  unsigned int v514; // r9d
  int v515; // edi
  int *v516; // rax
  int *v517; // rcx
  unsigned int v518; // edi
  unsigned int v519; // r9d
  int v520; // edi
  int *v521; // rax
  LPVOID v522; // rcx
  int v523; // edi
  unsigned int v524; // r9d
  int v525; // r11d
  __int64 v526; // r9
  int *v527; // rcx
  unsigned int v528; // edi
  unsigned int v529; // r10d
  int v530; // edi
  int *v531; // rax
  unsigned int *v532; // rcx
  unsigned int v533; // edi
  unsigned int v534; // r15d
  const void *v535; // r9
  unsigned int v536; // r10d
  unsigned int v537; // r11d
  unsigned int v538; // edi
  unsigned int *v539; // rax
  int v540; // ecx
  void *v541; // r13
  HANDLE v542; // rax
  void *v543; // rdi
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  DWORD ModuleFileNameW; // eax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  _OWORD *v550; // r15
  _OWORD *v551; // rcx
  HANDLE v552; // rax
  __int64 *v553; // rax
  __int64 *v554; // r13
  __int64 v555; // rcx
  unsigned int v556; // edi
  HANDLE v557; // rax
  _DWORD *v558; // rax
  _DWORD *v559; // rdi
  __int64 v560; // r11
  int *v561; // rax
  int v562; // r10d
  void *v563; // rdi
  HANDLE v564; // rax
  void *v565; // rdi
  HANDLE v566; // rax
  void *v567; // rdi
  HANDLE v568; // rax
  void *v569; // rdi
  HANDLE v570; // rax
  int v571; // edi
  __int64 v572; // rax
  unsigned int v573; // edi
  int v574; // eax
  __int64 v575; // rax
  _BYTE *v576; // r15
  int v577; // edi
  __int64 v578; // rbx
  int v579; // r13d
  char *v580; // rsi
  int v581; // r11d
  int v582; // r10d
  __int64 v583; // r12
  int v584; // eax
  int v585; // r9d
  int v586; // r8d
  int v587; // r9d
  int v588; // r10d
  int v589; // r8d
  unsigned int v590; // r11d
  int v591; // r10d
  unsigned int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  unsigned int v595; // r10d
  int v596; // r11d
  int v597; // r10d
  int v598; // r11d
  unsigned int v599; // r10d
  int v600; // ecx
  int v601; // r10d
  unsigned int v602; // r11d
  int v603; // r10d
  int v604; // r11d
  int v605; // r10d
  int v606; // r11d
  unsigned int v607; // r10d
  int v608; // r11d
  int v609; // r10d
  int v610; // r11d
  unsigned int v611; // r10d
  int v612; // r11d
  int v613; // ecx
  int v614; // eax
  int v615; // r11d
  int v616; // ecx
  int v617; // r10d
  int v618; // r10d
  int v619; // r11d
  int v620; // r10d
  int v621; // r11d
  int v622; // r10d
  int v623; // r11d
  unsigned __int64 v624; // rax
  __m128i v625; // xmm2
  __m128i v626; // xmm1
  int v627; // r13d
  __m128i v628; // xmm0
  __m128i v629; // xmm0
  __m128i v630; // xmm1
  __m128i v631; // xmm1
  __m128i v632; // xmm1
  __m128i v633; // xmm1
  char k; // cl
  const WCHAR *v635; // rdx
  __int64 v636; // rax
  _BYTE *v637; // r15
  HMODULE *v638; // r8
  __int64 v639; // rcx
  unsigned __int64 v640; // rcx
  unsigned int v641; // eax
  unsigned int v642; // ecx
  const CHAR *v643; // rdx
  __int64 v644; // rax
  __int64 (__fastcall *v645)(); // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HMODULE *v648; // r15
  __int64 v649; // r13
  const unsigned __int16 *v650; // r13
  int v651; // eax
  __int64 v652; // rax
  __int64 v653; // rsi
  int v654; // r15d
  char *v655; // r12
  int v656; // ebx
  int v657; // r11d
  __int64 v658; // rdi
  int v659; // eax
  int v660; // r10d
  int v661; // r9d
  int v662; // r10d
  int v663; // r11d
  int v664; // r9d
  unsigned int v665; // r8d
  int v666; // r11d
  unsigned int v667; // r8d
  int v668; // r11d
  int v669; // r8d
  unsigned int v670; // r11d
  int v671; // r8d
  int v672; // r11d
  int v673; // r8d
  unsigned int v674; // r11d
  int v675; // r8d
  int v676; // r11d
  unsigned int v677; // ebx
  int v678; // r11d
  int v679; // ebx
  int v680; // r11d
  int v681; // ebx
  unsigned int v682; // r11d
  int v683; // ebx
  int v684; // r11d
  int v685; // ebx
  unsigned int v686; // r11d
  int v687; // ebx
  int v688; // ecx
  int v689; // eax
  int v690; // ebx
  unsigned int v691; // ecx
  int v692; // r11d
  int v693; // r11d
  int v694; // ebx
  int v695; // r11d
  int v696; // ebx
  int v697; // r11d
  int v698; // ebx
  unsigned __int64 v699; // rax
  __m128i v700; // xmm2
  WCHAR *v701; // r15
  __m128i v702; // xmm1
  int v703; // r13d
  __m128i v704; // xmm0
  __m128i v705; // xmm0
  __m128i v706; // xmm1
  __m128i v707; // xmm1
  __m128i v708; // xmm1
  __m128i v709; // xmm1
  char m; // cl
  const WCHAR *v711; // rdx
  __int64 v712; // rax
  WCHAR *v713; // r15
  HMODULE *v714; // r8
  __int64 v715; // rcx
  unsigned __int64 v716; // rcx
  unsigned int v717; // eax
  unsigned int v718; // ecx
  const CHAR *v719; // rdx
  __int64 v720; // rax
  __int64 (__fastcall *v721)(); // rax
  HANDLE v722; // rax
  HANDLE v723; // rax
  HMODULE *v724; // r15
  __int64 v725; // r13
  signed __int32 v726; // eax
  signed int v727; // r15d
  _DWORD *v728; // rdi
  signed __int32 v729; // eax
  __int64 v730; // r13
  signed __int32 v731; // eax
  _DWORD *v732; // rax
  _DWORD *v733; // rdi
  unsigned int nn; // esi
  __int64 v735; // rax
  unsigned int v736; // r13d
  unsigned int v737; // r9d
  __int64 v738; // r8
  unsigned int v739; // ecx
  _DWORD *v740; // rdx
  __int64 v741; // rax
  wchar_t *v742; // rcx
  __int64 v743; // rax
  wchar_t *v744; // rcx
  wchar_t *v745; // rcx
  __int64 v746; // rax
  wchar_t *v747; // rcx
  wchar_t *v748; // rdx
  __int64 v749; // rax
  wchar_t *v750; // rcx
  __int64 v751; // rax
  wchar_t *v752; // rdx
  __int64 v753; // rax
  wchar_t *v754; // rcx
  __int64 v755; // rax
  wchar_t *v756; // rdx
  __int64 v757; // rax
  wchar_t *v758; // rcx
  __int64 v759; // rax
  __int64 v760; // rdx
  __int64 v761; // rax
  __int64 v762; // rcx
  __int64 v763; // rax
  __int64 v764; // rdx
  __int64 v765; // rax
  __int64 v766; // rcx
  __int64 v767; // rax
  __int64 v768; // rdx
  __int64 v769; // rax
  __int64 v770; // rcx
  __int64 v771; // rax
  __int64 v772; // rdx
  __int64 v773; // rax
  __int64 v774; // rcx
  __int64 v775; // rax
  __int64 v776; // rdx
  __int64 v777; // rax
  __int64 v778; // rax
  int v779; // r13d
  __int64 v780; // rbx
  int v781; // r15d
  char *v782; // rsi
  int v783; // r11d
  int v784; // r10d
  __int64 v785; // r12
  int v786; // eax
  int v787; // r9d
  int v788; // r8d
  int v789; // r9d
  int v790; // r10d
  int v791; // r8d
  unsigned int v792; // edi
  int v793; // r10d
  unsigned int v794; // edi
  int v795; // r10d
  int v796; // edi
  unsigned int v797; // r10d
  int v798; // edi
  int v799; // r10d
  int v800; // edi
  unsigned int v801; // r10d
  int v802; // edi
  int v803; // r10d
  unsigned int v804; // r11d
  int v805; // r10d
  int v806; // r11d
  int v807; // r10d
  int v808; // r11d
  unsigned int v809; // r10d
  int v810; // r11d
  int v811; // r10d
  int v812; // r11d
  unsigned int v813; // r10d
  int v814; // r11d
  int v815; // ecx
  int v816; // eax
  int v817; // r11d
  int v818; // ecx
  int v819; // r10d
  int v820; // r10d
  int v821; // r11d
  int v822; // r10d
  int v823; // r11d
  int v824; // r10d
  int v825; // r11d
  unsigned __int64 v826; // rax
  __m128i v827; // xmm2
  __m128i v828; // xmm1
  __m128i v829; // xmm0
  __m128i v830; // xmm0
  __m128i v831; // xmm1
  __m128i v832; // xmm1
  __m128i v833; // xmm1
  __m128i v834; // xmm1
  char mm; // cl
  HANDLE v836; // rax
  _BYTE *v837; // rdx
  __int64 *v838; // rax
  __int64 v839; // rdi
  __int64 v840; // rcx
  char *v841; // rdx
  __int64 v842; // rcx
  __int64 v843; // rdx
  __int64 v844; // rcx
  __int64 v845; // rdx
  __int64 v846; // rcx
  __int64 v847; // rdx
  __int64 v848; // rcx
  __int64 v849; // rdx
  __int64 v850; // rcx
  __int64 v851; // rdx
  __int64 v852; // rcx
  __int64 v853; // rdx
  __int64 v854; // rcx
  __int64 v855; // rdx
  __int64 v856; // rcx
  __int64 v857; // rdx
  __int64 v858; // rcx
  __int64 v859; // rdx
  __int64 v860; // rcx
  __int64 v861; // rdx
  __int64 v862; // rcx
  __int64 v863; // rdx
  __int64 v864; // rcx
  __int64 v865; // rdx
  __int64 v866; // rcx
  __int64 v867; // rdx
  __int64 v868; // rcx
  __int64 v869; // rdx
  __int64 v870; // rcx
  __int64 v871; // rdx
  __int64 v872; // rcx
  __int64 v873; // rdx
  __int64 v874; // rcx
  __int64 v875; // rdx
  __int64 v876; // rcx
  __int64 v877; // rdx
  __int64 v878; // rcx
  __int64 v879; // rdx
  __int64 v880; // rcx
  __int64 v881; // rdx
  __int64 v882; // rcx
  __int64 v883; // rdx
  __int64 v884; // rcx
  __int64 v885; // rdx
  __int64 v886; // rcx
  __int64 v887; // rdx
  __int64 v888; // rcx
  __int64 v889; // rdx
  __int64 v890; // rcx
  __int64 v891; // rdx
  __int64 v892; // rcx
  __int64 v893; // rdx
  __int64 v894; // rcx
  __int64 v895; // rdx
  __int64 v896; // rcx
  __int64 v897; // rdx
  __int64 v898; // rcx
  __int64 v899; // rdx
  __int64 v900; // rcx
  __int64 v901; // rdx
  __int64 v902; // rcx
  __int64 v903; // rdx
  __int64 v904; // rcx
  __int64 v905; // rdx
  __int64 v906; // rcx
  __int64 v907; // rdx
  __int64 v908; // rcx
  __int64 v909; // rdx
  __int64 v910; // rcx
  __int64 v911; // rdx
  __int64 v912; // rcx
  __int64 v913; // rdx
  __int64 v914; // rcx
  __int64 v915; // r13
  _QWORD *v916; // rdx
  __int16 *v917; // rcx
  unsigned int v918; // edi
  __int16 v919; // r8
  _WORD *v920; // rcx
  __int64 v921; // rax
  __int64 v922; // rdi
  __int64 v923; // rax
  int v924; // eax
  __int64 v925; // rax
  __int64 v926; // rcx
  signed __int32 v927; // eax
  signed __int32 v928; // eax
  __int64 v929; // rax
  _WORD *v930; // rdi
  __int64 v931; // rcx
  _WORD *v932; // rdi
  HANDLE v933; // rax
  int v934; // edi
  signed __int32 v935; // eax
  int v936; // eax
  unsigned int v937; // edi
  signed __int32 v938; // eax
  int v939; // eax
  __int64 v940; // rax
  signed __int32 v941; // eax
  unsigned __int16 *v942; // rax
  __int64 v943; // r13
  signed __int32 v944; // eax
  int v945; // eax
  __int64 v946; // rax
  signed __int32 v947; // eax
  int v948; // r13d
  unsigned int v949; // edx
  int v950; // ecx
  unsigned int v951; // eax
  unsigned int v952; // r13d
  LPVOID v953; // rdi
  LPVOID v954; // rdi
  __int64 v955; // rdx
  __int64 v956; // rdi
  signed __int32 v957; // eax
  int v958; // eax
  __int64 v959; // rax
  signed __int32 v960; // eax
  LPVOID v961; // rdi
  __int64 v962; // r13
  int v963; // eax
  int v964; // r13d
  int v965; // r15d
  int v966; // edi
  __int64 v967; // rax
  __int64 v968; // rax
  int v969; // edx
  int v970; // eax
  HMODULE *v971; // rdi
  __int64 v972; // r13
  unsigned int v973; // edi
  int v974; // r15d
  SIZE_T v975; // r13
  __int64 v976; // rax
  int v977; // edi
  int v978; // eax
  LPVOID v979; // rdi
  __int64 v980; // rax
  __int64 v981; // rax
  __int64 v982; // r13
  signed int v983; // r15d
  signed __int32 v984; // eax
  int v985; // eax
  char *v986; // rcx
  __int64 v987; // rax
  int v988; // r9d
  int v989; // edx
  int v990; // r10d
  int v991; // ecx
  int v992; // edi
  int v993; // r11d
  __int64 v994; // rax
  __int64 v995; // rdx
  unsigned __int16 *v996; // r8
  SIZE_T v997; // rax
  __int64 v998; // r12
  __int64 v999; // r15
  unsigned __int8 *v1000; // r9
  SIZE_T v1001; // r10
  int v1002; // ebx
  int v1003; // r8d
  int v1004; // edi
  int v1005; // edx
  int v1006; // edi
  int v1007; // edx
  LPVOID v1008; // rdi
  SIZE_T v1009; // r13
  __int64 v1010; // rax
  __int64 v1011; // rax
  __int64 v1012; // r13
  signed int v1013; // r15d
  signed __int32 v1014; // eax
  int v1015; // eax
  char *v1016; // rcx
  __int64 v1017; // rax
  int v1018; // eax
  int v1019; // r9d
  int v1020; // r8d
  int v1021; // edx
  int v1022; // ecx
  int v1023; // edi
  int v1024; // r10d
  unsigned __int16 *v1025; // r8
  char *v1026; // rax
  __int64 v1027; // rsi
  unsigned __int8 *v1028; // r9
  int v1029; // ebx
  __int64 v1030; // r11
  int v1031; // r8d
  int v1032; // edi
  int v1033; // edx
  int v1034; // edi
  int v1035; // edx
  SIZE_T v1036; // rdi
  unsigned __int16 *v1037; // r13
  char v1038; // al
  int v1039; // r15d
  int v1040; // r11d
  int v1041; // ecx
  int v1042; // edi
  int v1043; // r13d
  void *v1044; // rax
  LPVOID v1045; // r13
  __int64 v1046; // rax
  int v1047; // edi
  signed int v1048; // r13d
  void *v1049; // rax
  signed __int32 v1050; // eax
  int v1051; // eax
  void *v1052; // rcx
  int v1053; // edi
  __int64 v1054; // rax
  int v1055; // r8d
  int v1056; // r9d
  int v1057; // edx
  int v1058; // ecx
  int v1059; // r15d
  int v1060; // r11d
  unsigned __int8 *v1061; // rdi
  const WCHAR *v1062; // rax
  __int64 v1063; // rsi
  __int64 v1064; // r12
  signed __int64 v1065; // r10
  unsigned __int8 *v1066; // r9
  int kk; // r8d
  int v1068; // r8d
  int v1069; // edi
  int v1070; // edx
  int v1071; // edi
  int v1072; // edx
  int v1073; // edi
  int v1074; // ecx
  LPVOID v1075; // rdi
  __int64 v1076; // rax
  __int64 v1077; // rax
  __int64 v1078; // r13
  int v1079; // edi
  signed int v1080; // r15d
  __int64 v1081; // rax
  signed __int32 v1082; // eax
  int v1083; // eax
  const WCHAR *v1084; // rcx
  int v1085; // edi
  __int64 v1086; // rax
  int v1087; // eax
  __int64 v1088; // r10
  int v1089; // r8d
  int v1090; // r9d
  int v1091; // edx
  int v1092; // ecx
  int v1093; // edi
  int v1094; // r11d
  unsigned __int8 *v1095; // r8
  unsigned __int16 *v1096; // rax
  __int64 v1097; // rbx
  unsigned __int8 *v1098; // r9
  int v1099; // esi
  signed __int64 v1100; // r10
  int v1101; // r8d
  int v1102; // edi
  int v1103; // edx
  int v1104; // edi
  int v1105; // edx
  __int64 v1106; // rcx
  void *v1107; // rdi
  HANDLE v1108; // rax
  __int64 v1109; // rcx
  void *v1110; // rdi
  HANDLE v1111; // rax
  __int64 v1112; // rcx
  void *v1113; // rdi
  HANDLE v1114; // rax
  int v1115; // eax
  HMODULE *v1116; // rdi
  __int64 v1117; // r15
  int v1118; // eax
  __int64 v1119; // rax
  _BYTE *v1120; // r15
  int v1121; // ebx
  __int64 v1122; // r11
  int v1123; // esi
  char *v1124; // r12
  int v1125; // r10d
  int v1126; // r9d
  __int64 v1127; // r13
  int v1128; // eax
  int v1129; // r8d
  int v1130; // edi
  int v1131; // r8d
  int v1132; // r9d
  int v1133; // edi
  unsigned int v1134; // r10d
  int v1135; // r9d
  unsigned int v1136; // r10d
  int v1137; // r9d
  int v1138; // r10d
  unsigned int v1139; // r9d
  int v1140; // r10d
  int v1141; // r9d
  int v1142; // r10d
  unsigned int v1143; // r9d
  int v1144; // ecx
  int v1145; // r9d
  unsigned int v1146; // r10d
  int v1147; // r9d
  int v1148; // r10d
  int v1149; // r9d
  int v1150; // r10d
  unsigned int v1151; // r9d
  int v1152; // r10d
  int v1153; // r9d
  int v1154; // r10d
  unsigned int v1155; // r9d
  int v1156; // r10d
  int v1157; // ecx
  int v1158; // eax
  int v1159; // r10d
  int v1160; // ecx
  int v1161; // r9d
  int v1162; // r9d
  int v1163; // r10d
  int v1164; // r9d
  int v1165; // r10d
  int v1166; // r9d
  int v1167; // r10d
  unsigned __int64 v1168; // rax
  __m128i v1169; // xmm2
  __m128i v1170; // xmm1
  int v1171; // r13d
  __m128i v1172; // xmm0
  __m128i v1173; // xmm0
  __m128i v1174; // xmm1
  __m128i v1175; // xmm1
  __m128i v1176; // xmm1
  __m128i v1177; // xmm1
  char n; // cl
  const WCHAR *v1179; // rdx
  __int64 v1180; // rax
  _BYTE *v1181; // r15
  char *v1182; // rdi
  __int64 v1183; // rcx
  unsigned __int64 v1184; // rcx
  unsigned int v1185; // eax
  unsigned int v1186; // ecx
  const CHAR *v1187; // rdx
  __int64 v1188; // rax
  __int64 (__fastcall *v1189)(); // rax
  HANDLE v1190; // rax
  bool v1191; // sf
  __int64 v1192; // r15
  HANDLE v1193; // rax
  int v1194; // eax
  __int64 v1195; // r15
  _DWORD *v1196; // rdi
  int v1197; // r9d
  unsigned int v1198; // r10d
  _OWORD *v1199; // rax
  unsigned int v1200; // edi
  unsigned int *v1201; // r9
  __int64 v1202; // r9
  int v1203; // r10d
  _DWORD *v1204; // r9
  _QWORD *v1205; // rax
  __int64 v1206; // rcx
  unsigned int v1207; // edi
  unsigned int *v1208; // r9
  __int64 v1209; // r9
  int v1210; // r10d
  _DWORD *v1211; // r9
  unsigned __int64 *v1212; // rax
  __int64 v1213; // rcx
  unsigned int v1214; // edi
  _QWORD *v1215; // r13
  unsigned __int16 *v1216; // r15
  int v1217; // edi
  unsigned int v1218; // r9d
  unsigned __int16 *v1219; // r11
  unsigned int v1220; // ecx
  unsigned int v1221; // edi
  HANDLE v1222; // rax
  _DWORD *v1223; // r15
  unsigned int v1224; // r9d
  void *v1225; // rcx
  HANDLE v1226; // rax
  int v1227; // edi
  unsigned __int8 *v1228; // rdi
  int v1229; // edi
  unsigned __int64 v1230; // r15
  WCHAR *v1231; // rdx
  unsigned __int8 v1232; // al
  unsigned __int64 v1233; // rcx
  __m128i v1234; // xmm1
  __m128i v1235; // xmm2
  __m128i v1236; // xmm0
  __m128i v1237; // xmm0
  __m128i v1238; // xmm1
  __m128i v1239; // xmm1
  __m128i v1240; // xmm1
  __m128i v1241; // xmm1
  _BYTE *v1242; // r11
  unsigned int v1243; // r8d
  int v1244; // r9d
  unsigned int v1245; // eax
  int v1246; // r10d
  int v1247; // r9d
  char v1248; // r8
  int v1249; // edx
  int v1250; // ecx
  unsigned int v1251; // r9d
  unsigned int v1252; // ecx
  int v1253; // edx
  int v1254; // r10d
  char v1255; // si
  unsigned __int64 v1256; // r10
  int v1257; // ecx
  _BYTE *v1258; // r15
  int v1259; // esi
  unsigned __int8 *v1260; // r14
  int v1261; // r13d
  int v1262; // r11d
  int v1263; // r12d
  int v1264; // eax
  int v1265; // edi
  int v1266; // edx
  int v1267; // edi
  int v1268; // edx
  int v1269; // r9d
  int v1270; // r8d
  int v1271; // r9d
  int v1272; // r8d
  int v1273; // r9d
  unsigned int v1274; // r8d
  int v1275; // r9d
  int v1276; // r8d
  int v1277; // r9d
  int v1278; // r8d
  int v1279; // r9d
  int v1280; // r8d
  unsigned int v1281; // r9d
  unsigned int v1282; // r8d
  int v1283; // r9d
  int v1284; // r8d
  int v1285; // r9d
  int v1286; // r8d
  int v1287; // r9d
  int v1288; // r8d
  int v1289; // r9d
  int v1290; // r8d
  unsigned int v1291; // r9d
  int v1292; // r8d
  unsigned int v1293; // r9d
  int v1294; // r8d
  int v1295; // r9d
  int v1296; // r8d
  int v1297; // r9d
  int v1298; // r8d
  int v1299; // r9d
  int v1300; // r8d
  int v1301; // r9d
  unsigned int v1302; // edi
  HANDLE v1303; // rax
  _DWORD *v1304; // rax
  _DWORD *v1305; // rbx
  HANDLE v1306; // rax
  void *v1307; // rax
  HANDLE v1308; // rax
  _OWORD *v1309; // rax
  HANDLE v1310; // rax
  _QWORD *v1311; // rax
  void *v1312; // rdi
  HANDLE v1313; // rax
  void *v1314; // rdi
  HANDLE v1315; // rax
  void *v1316; // rdi
  HANDLE v1317; // rax
  HANDLE v1318; // rax
  void *v1319; // rbx
  HANDLE v1320; // rax
  void *v1321; // rbx
  HANDLE v1322; // rax
  void *v1323; // rbx
  HANDLE v1324; // rax
  void *v1325; // rbx
  HANDLE v1326; // rax
  HANDLE v1327; // rax
  const void **v1328; // rbx
  int v1329; // edi
  unsigned int v1330; // r10d
  unsigned int v1331; // eax
  unsigned int v1332; // edi
  HANDLE v1333; // rax
  _DWORD *v1334; // r15
  void *v1335; // rcx
  void *v1336; // rcx
  unsigned int v1337; // r13d
  void *v1338; // rcx
  HANDLE v1339; // rax
  unsigned int v1340; // ebx
  int v1341; // eax
  __int64 v1342; // rcx
  int v1343; // eax
  unsigned int v1344; // r9d
  unsigned int *v1345; // rcx
  unsigned int v1346; // r15d
  int v1347; // r10d
  int v1348; // r10d
  unsigned int *v1349; // rax
  unsigned int v1350; // edi
  HANDLE v1351; // rax
  LPVOID v1352; // rax
  unsigned int *v1353; // rcx
  unsigned int v1354; // r15d
  unsigned int v1355; // r9d
  int v1356; // r10d
  unsigned int v1357; // r10d
  unsigned int *v1358; // rax
  unsigned int v1359; // r11d
  unsigned int v1360; // eax
  signed __int32 v1361; // eax
  unsigned int v1362; // edx
  unsigned __int16 *v1363; // rbx
  int v1364; // edi
  FARPROC v1365; // rax
  int v1366; // eax
  __int64 v1367; // rcx
  char *v1368; // rdi
  unsigned int *v1369; // r9
  SIZE_T v1370; // r15
  unsigned int *v1371; // rdi
  unsigned int v1372; // r9d
  unsigned int *v1373; // r10
  unsigned int v1374; // r8d
  SIZE_T v1375; // r13
  unsigned int v1376; // edi
  HANDLE v1377; // rax
  _QWORD *v1378; // rdi
  HANDLE v1379; // rax
  void *v1380; // rax
  const void *v1381; // rdx
  HANDLE v1382; // rax
  void *v1383; // rax
  void *v1384; // r15
  HANDLE v1385; // rax
  void *v1386; // rax
  void *v1387; // r15
  HANDLE v1388; // rax
  void *v1389; // r15
  HANDLE v1390; // rax
  void *v1391; // r15
  HANDLE v1392; // rax
  HANDLE v1393; // rax
  void *v1394; // r15
  HANDLE v1395; // rax
  void *v1396; // r15
  HANDLE v1397; // rax
  void *v1398; // r15
  HANDLE v1399; // rax
  HANDLE v1400; // rax
  unsigned __int8 *v1401; // r13
  __int64 v1402; // rax
  unsigned __int64 v1403; // rbx
  void *v1404; // rax
  unsigned __int16 *v1405; // r15
  unsigned __int8 v1406; // cl
  unsigned __int8 *v1407; // rdi
  _BYTE *v1408; // r10
  int v1409; // r9d
  int v1410; // r8d
  unsigned int v1411; // edx
  int v1412; // r13d
  char v1413; // r11
  int v1414; // eax
  unsigned int v1415; // r9d
  unsigned int v1416; // ecx
  int v1417; // eax
  int v1418; // r11d
  char v1419; // r13
  int v1420; // r11d
  _BYTE *v1421; // rbx
  unsigned __int64 v1422; // r10
  unsigned __int8 *v1423; // r14
  int v1424; // r15d
  int v1425; // r12d
  int v1426; // r13d
  int v1427; // eax
  int v1428; // edi
  int v1429; // edx
  int v1430; // edi
  int v1431; // r8d
  int v1432; // edx
  unsigned int v1433; // r9d
  int v1434; // r8d
  unsigned int v1435; // r9d
  int v1436; // r8d
  int v1437; // r9d
  unsigned int v1438; // r8d
  int v1439; // r9d
  int v1440; // r8d
  int v1441; // r9d
  unsigned int v1442; // r8d
  int v1443; // r9d
  int v1444; // r8d
  unsigned int v1445; // r9d
  int v1446; // r8d
  int v1447; // r9d
  int v1448; // r8d
  int v1449; // r9d
  unsigned int v1450; // r8d
  int v1451; // r9d
  int v1452; // r8d
  int v1453; // r9d
  unsigned int v1454; // r8d
  unsigned int v1455; // eax
  int v1456; // r9d
  int v1457; // ecx
  int v1458; // r8d
  int v1459; // r8d
  int v1460; // r9d
  int v1461; // r8d
  int v1462; // r9d
  int v1463; // r8d
  int v1464; // r9d
  unsigned __int64 v1465; // rax
  __m128i v1466; // xmm2
  __m128i v1467; // xmm1
  __m128i v1468; // xmm0
  __m128i v1469; // xmm0
  __m128i v1470; // xmm1
  __m128i v1471; // xmm1
  __m128i v1472; // xmm1
  __m128i v1473; // xmm1
  HANDLE v1474; // rax
  void *v1475; // rbx
  HANDLE v1476; // rax
  int v1477; // edi
  SIZE_T v1478; // r13
  unsigned int v1479; // r9d
  int v1480; // r10d
  __int64 v1481; // rdx
  void *v1482; // rbx
  int v1483; // eax
  void *v1484; // r15
  unsigned __int64 v1485; // r9
  unsigned __int64 v1486; // r11
  unsigned int *v1487; // r9
  unsigned __int64 v1488; // r11
  int v1489; // eax
  __int64 v1490; // r9
  unsigned int v1491; // r10d
  HANDLE v1492; // rax
  LPVOID v1493; // rax
  void *v1494; // rbx
  HANDLE v1495; // rax
  _QWORD *v1496; // rbx
  void *v1497; // rsi
  HANDLE v1498; // rax
  void *v1499; // rsi
  HANDLE v1500; // rax
  void *v1501; // rsi
  HANDLE v1502; // rax
  HANDLE v1503; // rax
  HANDLE v1504; // rax
  HANDLE v1505; // rax
  void *v1506; // rbx
  HANDLE v1507; // rax
  void *v1508; // rbx
  HANDLE v1509; // rax
  void *v1510; // rbx
  HANDLE v1511; // rax
  HANDLE v1512; // rax
  HANDLE v1513; // rax
  unsigned int *v1514; // rdi
  int v1515; // r9d
  unsigned int v1516; // r10d
  int *v1517; // rax
  int v1518; // r9d
  unsigned int v1519; // edi
  unsigned int *v1520; // rax
  int v1521; // eax
  HMODULE *v1522; // rbx
  unsigned int i1; // [rsp+60h] [rbp-A0h]
  int v1524; // [rsp+60h] [rbp-A0h]
  int v1525; // [rsp+60h] [rbp-A0h]
  int v1526; // [rsp+60h] [rbp-A0h]
  int v1527; // [rsp+60h] [rbp-A0h]
  int v1528; // [rsp+60h] [rbp-A0h]
  int v1529; // [rsp+60h] [rbp-A0h]
  int v1530; // [rsp+60h] [rbp-A0h]
  unsigned int v1531; // [rsp+64h] [rbp-9Ch]
  unsigned int v1532; // [rsp+64h] [rbp-9Ch]
  unsigned int v1533; // [rsp+64h] [rbp-9Ch]
  unsigned int v1534; // [rsp+64h] [rbp-9Ch]
  __int64 v1535; // [rsp+64h] [rbp-9Ch]
  int v1536; // [rsp+64h] [rbp-9Ch]
  __int64 v1537; // [rsp+64h] [rbp-9Ch]
  __int64 v1538; // [rsp+64h] [rbp-9Ch]
  int v1539; // [rsp+68h] [rbp-98h]
  int v1540; // [rsp+68h] [rbp-98h]
  int v1541; // [rsp+68h] [rbp-98h]
  int v1542; // [rsp+68h] [rbp-98h]
  int v1543; // [rsp+6Ch] [rbp-94h]
  int v1544; // [rsp+6Ch] [rbp-94h]
  unsigned int v1545; // [rsp+6Ch] [rbp-94h]
  unsigned int v1546; // [rsp+6Ch] [rbp-94h]
  unsigned int v1547; // [rsp+6Ch] [rbp-94h]
  int v1548; // [rsp+6Ch] [rbp-94h]
  int v1549; // [rsp+6Ch] [rbp-94h]
  WCHAR *lpModuleName; // [rsp+70h] [rbp-90h]
  WCHAR *lpModuleNamea; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNameb; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamec; // [rsp+70h] [rbp-90h]
  int lpModuleNamed; // [rsp+70h] [rbp-90h]
  int lpModuleNamee; // [rsp+70h] [rbp-90h]
  int lpModuleNamef; // [rsp+70h] [rbp-90h]
  int lpModuleNameg; // [rsp+70h] [rbp-90h]
  int lpModuleNameh; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamei; // [rsp+70h] [rbp-90h]
  int lpModuleNamej; // [rsp+70h] [rbp-90h]
  int lpModuleNamek; // [rsp+70h] [rbp-90h]
  unsigned int v1562; // [rsp+78h] [rbp-88h]
  int v1563; // [rsp+78h] [rbp-88h]
  char v1564; // [rsp+78h] [rbp-88h]
  int v1565; // [rsp+80h] [rbp-80h]
  int v1566; // [rsp+80h] [rbp-80h]
  int v1567; // [rsp+80h] [rbp-80h]
  unsigned int v1568; // [rsp+80h] [rbp-80h]
  int v1569; // [rsp+80h] [rbp-80h]
  int v1570; // [rsp+80h] [rbp-80h]
  unsigned int ii; // [rsp+80h] [rbp-80h]
  int v1572; // [rsp+80h] [rbp-80h]
  int v1573; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1574; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1575; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1576; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1577; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1578; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1579; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1580; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1581; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1582; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1583; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1584; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1585; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v1586; // [rsp+88h] [rbp-78h]
  LPCWSTR v1587; // [rsp+90h] [rbp-70h]
  WCHAR *v1588; // [rsp+90h] [rbp-70h]
  WCHAR *v1589; // [rsp+90h] [rbp-70h]
  LPCWSTR v1590; // [rsp+90h] [rbp-70h]
  LPCWSTR v1591; // [rsp+90h] [rbp-70h]
  LPCWSTR v1592; // [rsp+90h] [rbp-70h]
  LPCWSTR v1593; // [rsp+90h] [rbp-70h]
  LPCWSTR v1594; // [rsp+90h] [rbp-70h]
  LPCWSTR v1595; // [rsp+90h] [rbp-70h]
  LPCWSTR v1596; // [rsp+90h] [rbp-70h]
  LPCWSTR v1597; // [rsp+90h] [rbp-70h]
  void *v1598; // [rsp+98h] [rbp-68h]
  _DWORD *v1599; // [rsp+98h] [rbp-68h]
  _BYTE *v1600; // [rsp+98h] [rbp-68h]
  _QWORD *v1601; // [rsp+98h] [rbp-68h]
  __int64 v1602; // [rsp+98h] [rbp-68h]
  void *v1603; // [rsp+98h] [rbp-68h]
  char *v1604; // [rsp+98h] [rbp-68h]
  char *v1605; // [rsp+98h] [rbp-68h]
  void *v1606; // [rsp+98h] [rbp-68h]
  __int64 v1607; // [rsp+98h] [rbp-68h]
  void *v1608; // [rsp+A0h] [rbp-60h]
  int v1609; // [rsp+A0h] [rbp-60h]
  int v1610; // [rsp+A0h] [rbp-60h]
  int v1611; // [rsp+A0h] [rbp-60h]
  int v1612; // [rsp+A0h] [rbp-60h]
  int v1613; // [rsp+A0h] [rbp-60h]
  unsigned __int8 v1614; // [rsp+A0h] [rbp-60h]
  int v1615; // [rsp+A0h] [rbp-60h]
  int v1616; // [rsp+A0h] [rbp-60h]
  unsigned int *v1617; // [rsp+A8h] [rbp-58h]
  SIZE_T v1618; // [rsp+A8h] [rbp-58h]
  SIZE_T v1619; // [rsp+A8h] [rbp-58h]
  SIZE_T v1620; // [rsp+A8h] [rbp-58h]
  SIZE_T v1621; // [rsp+A8h] [rbp-58h]
  SIZE_T v1622; // [rsp+A8h] [rbp-58h]
  LPVOID v1623; // [rsp+A8h] [rbp-58h]
  SIZE_T v1624; // [rsp+A8h] [rbp-58h]
  SIZE_T v1625; // [rsp+A8h] [rbp-58h]
  SIZE_T v1626; // [rsp+A8h] [rbp-58h]
  SIZE_T v1627; // [rsp+A8h] [rbp-58h]
  SIZE_T v1628; // [rsp+A8h] [rbp-58h]
  int v1629; // [rsp+B0h] [rbp-50h]
  int v1630; // [rsp+B0h] [rbp-50h]
  int v1631; // [rsp+B0h] [rbp-50h]
  unsigned int v1632; // [rsp+B0h] [rbp-50h]
  unsigned int v1633; // [rsp+B0h] [rbp-50h]
  unsigned int v1634; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1635; // [rsp+B0h] [rbp-50h]
  _QWORD *v1636; // [rsp+B8h] [rbp-48h]
  unsigned __int8 *v1637; // [rsp+B8h] [rbp-48h]
  int v1638; // [rsp+B8h] [rbp-48h]
  int v1639; // [rsp+B8h] [rbp-48h]
  int v1640; // [rsp+B8h] [rbp-48h]
  int v1641; // [rsp+B8h] [rbp-48h]
  unsigned int v1642; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1643; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1644; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1645; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1646; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1647; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1648; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1649; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1650; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1651; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1652; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v1653; // [rsp+C0h] [rbp-40h]
  unsigned int v1654; // [rsp+C8h] [rbp-38h]
  int v1655; // [rsp+C8h] [rbp-38h]
  int v1656; // [rsp+C8h] [rbp-38h]
  unsigned int v1657; // [rsp+CCh] [rbp-34h] BYREF
  int v1658; // [rsp+D0h] [rbp-30h]
  int v1659; // [rsp+D4h] [rbp-2Ch]
  int v1660; // [rsp+D8h] [rbp-28h]
  LPVOID v1661; // [rsp+E0h] [rbp-20h]
  SIZE_T v1662; // [rsp+E8h] [rbp-18h]
  void *v1663; // [rsp+F0h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+F8h] [rbp-8h]
  LPVOID v1665; // [rsp+100h] [rbp+0h]
  int v1666; // [rsp+108h] [rbp+8h]
  int Buffer; // [rsp+10Ch] [rbp+Ch] BYREF
  LPVOID v1668; // [rsp+110h] [rbp+10h]
  void *v1669; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v1670; // [rsp+120h] [rbp+20h] BYREF
  int v1671; // [rsp+124h] [rbp+24h]
  int v1672; // [rsp+128h] [rbp+28h]
  unsigned int v1673; // [rsp+12Ch] [rbp+2Ch]
  int v1674; // [rsp+130h] [rbp+30h]
  unsigned int v1675; // [rsp+134h] [rbp+34h] BYREF
  unsigned int v1676; // [rsp+138h] [rbp+38h] BYREF
  int v1677; // [rsp+13Ch] [rbp+3Ch]
  int v1678; // [rsp+140h] [rbp+40h]
  unsigned int v1679; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1680; // [rsp+148h] [rbp+48h]
  unsigned int v1681; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v1682; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1683; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1684; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1685; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1686; // [rsp+160h] [rbp+60h] BYREF
  int v1687; // [rsp+168h] [rbp+68h]
  unsigned int v1688; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v1689; // [rsp+174h] [rbp+74h]
  unsigned int v1690; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1691; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v1692; // [rsp+180h] [rbp+80h]
  unsigned int v1693; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1694; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v1695; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1696; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v1697; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v1698; // [rsp+198h] [rbp+98h]
  unsigned int v1699; // [rsp+19Ch] [rbp+9Ch] BYREF
  int v1700; // [rsp+1A0h] [rbp+A0h]
  unsigned int v1701; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1702; // [rsp+1ACh] [rbp+ACh]
  unsigned int v1703; // [rsp+1B0h] [rbp+B0h] BYREF
  int v1704; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1705; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1706; // [rsp+1C4h] [rbp+C4h]
  unsigned int v1707; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1708; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v1709; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1710; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v1711; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v1712; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v1713; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1714; // [rsp+1E4h] [rbp+E4h] BYREF
  SIZE_T v1715; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1716; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v1717; // [rsp+1F4h] [rbp+F4h] BYREF
  int v1718; // [rsp+1F8h] [rbp+F8h]
  int v1719; // [rsp+1FCh] [rbp+FCh]
  unsigned int v1720; // [rsp+200h] [rbp+100h]
  unsigned int v1721; // [rsp+204h] [rbp+104h] BYREF
  unsigned int v1722; // [rsp+208h] [rbp+108h]
  unsigned int v1723; // [rsp+20Ch] [rbp+10Ch] BYREF
  unsigned int v1724; // [rsp+210h] [rbp+110h] BYREF
  unsigned int v1725; // [rsp+214h] [rbp+114h]
  _DWORD v1726[2]; // [rsp+218h] [rbp+118h] BYREF
  unsigned int v1727; // [rsp+220h] [rbp+120h] BYREF
  int v1728; // [rsp+224h] [rbp+124h]
  int v1729; // [rsp+228h] [rbp+128h]
  int v1730; // [rsp+22Ch] [rbp+12Ch]
  int v1731; // [rsp+230h] [rbp+130h]
  int v1732; // [rsp+234h] [rbp+134h]
  int v1733; // [rsp+238h] [rbp+138h]
  int v1734; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v1735; // [rsp+240h] [rbp+140h]
  int v1736; // [rsp+244h] [rbp+144h]
  unsigned int v1737; // [rsp+248h] [rbp+148h] BYREF
  unsigned int v1738; // [rsp+24Ch] [rbp+14Ch] BYREF
  unsigned int v1739; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v1740; // [rsp+254h] [rbp+154h] BYREF
  unsigned int v1741; // [rsp+258h] [rbp+158h] BYREF
  _DWORD v1742[3]; // [rsp+25Ch] [rbp+15Ch] BYREF
  int v1743; // [rsp+268h] [rbp+168h]
  unsigned int v1744; // [rsp+270h] [rbp+170h] BYREF
  unsigned int v1745; // [rsp+274h] [rbp+174h]
  unsigned int v1746; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v1747; // [rsp+27Ch] [rbp+17Ch] BYREF
  unsigned int v1748; // [rsp+280h] [rbp+180h]
  unsigned int v1749; // [rsp+284h] [rbp+184h] BYREF
  unsigned int v1750; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1751; // [rsp+28Ch] [rbp+18Ch]
  unsigned int v1752; // [rsp+290h] [rbp+190h] BYREF
  unsigned int v1753; // [rsp+294h] [rbp+194h] BYREF
  unsigned int v1754; // [rsp+298h] [rbp+198h] BYREF
  _DWORD v1755[2]; // [rsp+29Ch] [rbp+19Ch] BYREF
  SIZE_T v1756; // [rsp+2A4h] [rbp+1A4h]
  unsigned int v1757; // [rsp+2ACh] [rbp+1ACh] BYREF
  unsigned int v1758; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int v1759; // [rsp+2B4h] [rbp+1B4h]
  int v1760; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v1761; // [rsp+2BCh] [rbp+1BCh] BYREF
  unsigned int v1762; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1763; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v1764; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1765; // [rsp+2CCh] [rbp+1CCh]
  _DWORD v1766[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _DWORD v1767[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  int v1768; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1769; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1770; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1771; // [rsp+2ECh] [rbp+1ECh]
  unsigned int *v1772; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v1773; // [rsp+2F8h] [rbp+1F8h] BYREF
  LPVOID lpMem; // [rsp+300h] [rbp+200h]
  __int64 v1775; // [rsp+308h] [rbp+208h]
  wchar_t *String1; // [rsp+310h] [rbp+210h] BYREF
  wchar_t *v1777; // [rsp+318h] [rbp+218h] BYREF
  __int64 v1778; // [rsp+320h] [rbp+220h] BYREF
  __int64 v1779; // [rsp+328h] [rbp+228h] BYREF
  _OWORD *v1780; // [rsp+330h] [rbp+230h]
  _QWORD *v1781; // [rsp+338h] [rbp+238h]
  unsigned __int64 v1782; // [rsp+340h] [rbp+240h]
  size_t pcchLength; // [rsp+348h] [rbp+248h] BYREF
  unsigned int *v1784; // [rsp+350h] [rbp+250h] BYREF
  unsigned int *v1785; // [rsp+358h] [rbp+258h] BYREF
  LPVOID v1786; // [rsp+360h] [rbp+260h]
  unsigned __int64 v1787; // [rsp+368h] [rbp+268h]
  void *v1788; // [rsp+370h] [rbp+270h] BYREF
  LPVOID v1789; // [rsp+378h] [rbp+278h]
  unsigned int *v1790; // [rsp+380h] [rbp+280h] BYREF
  unsigned int *v1791; // [rsp+388h] [rbp+288h] BYREF
  unsigned int *v1792; // [rsp+390h] [rbp+290h] BYREF
  unsigned int *jj; // [rsp+398h] [rbp+298h] BYREF
  size_t v1794[6]; // [rsp+3A0h] [rbp+2A0h] BYREF
  void *v1795; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int *v1796; // [rsp+3D8h] [rbp+2D8h]
  unsigned int *v1797; // [rsp+3E0h] [rbp+2E0h]
  unsigned int *v1798; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int *v1799; // [rsp+3F0h] [rbp+2F0h] BYREF
  HMODULE phModule; // [rsp+3F8h] [rbp+2F8h] BYREF
  void *v1801; // [rsp+400h] [rbp+300h]
  unsigned int *v1802; // [rsp+408h] [rbp+308h]
  unsigned __int64 v1803; // [rsp+410h] [rbp+310h]
  void *v1804; // [rsp+418h] [rbp+318h] BYREF
  unsigned __int64 v1805; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v1806[2]; // [rsp+428h] [rbp+328h] BYREF
  _DWORD *v1807; // [rsp+438h] [rbp+338h] BYREF
  _DWORD *v1808; // [rsp+440h] [rbp+340h]
  int *v1809; // [rsp+448h] [rbp+348h] BYREF
  int *v1810; // [rsp+450h] [rbp+350h]
  __int64 v1811; // [rsp+458h] [rbp+358h]
  int *v1812; // [rsp+460h] [rbp+360h] BYREF
  int *v1813; // [rsp+468h] [rbp+368h]
  _QWORD v1814[2]; // [rsp+470h] [rbp+370h] BYREF
  int *v1815; // [rsp+480h] [rbp+380h] BYREF
  int *v1816; // [rsp+488h] [rbp+388h]
  unsigned int *v1817; // [rsp+490h] [rbp+390h] BYREF
  unsigned int *v1818; // [rsp+498h] [rbp+398h]
  __int64 v1819; // [rsp+4A0h] [rbp+3A0h] BYREF
  LPVOID v1820; // [rsp+4A8h] [rbp+3A8h]
  __int64 v1821; // [rsp+4B0h] [rbp+3B0h]
  LPVOID *v1822; // [rsp+4B8h] [rbp+3B8h] BYREF
  LPVOID v1823; // [rsp+4C0h] [rbp+3C0h]
  __int64 v1824; // [rsp+4C8h] [rbp+3C8h]
  _DWORD *v1825; // [rsp+4D0h] [rbp+3D0h] BYREF
  void *v1826; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned __int64 v1827; // [rsp+4E0h] [rbp+3E0h]
  __int64 v1828; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v1829; // [rsp+4F0h] [rbp+3F0h] BYREF
  _DWORD *v1830; // [rsp+4F8h] [rbp+3F8h] BYREF
  __int64 v1831; // [rsp+500h] [rbp+400h]
  __int64 v1832; // [rsp+508h] [rbp+408h] BYREF
  __int64 v1833; // [rsp+510h] [rbp+410h] BYREF
  __int64 v1834; // [rsp+518h] [rbp+418h] BYREF
  __int64 v1835; // [rsp+520h] [rbp+420h] BYREF
  unsigned int *v1836; // [rsp+528h] [rbp+428h] BYREF
  unsigned __int64 v1837; // [rsp+530h] [rbp+430h]
  __int64 v1838; // [rsp+538h] [rbp+438h] BYREF
  LPVOID v1839; // [rsp+540h] [rbp+440h]
  __int64 v1840; // [rsp+548h] [rbp+448h]
  _OWORD *v1841; // [rsp+550h] [rbp+450h]
  __int64 *v1842; // [rsp+558h] [rbp+458h]
  unsigned __int64 v1843; // [rsp+560h] [rbp+460h]
  _DWORD *v1844; // [rsp+568h] [rbp+468h] BYREF
  unsigned int *v1845; // [rsp+570h] [rbp+470h] BYREF
  unsigned __int64 v1846; // [rsp+578h] [rbp+478h]
  unsigned int *v1847; // [rsp+580h] [rbp+480h] BYREF
  LPVOID v1848; // [rsp+588h] [rbp+488h]
  unsigned __int64 v1849; // [rsp+590h] [rbp+490h]
  void *v1850; // [rsp+598h] [rbp+498h] BYREF
  LPVOID v1851; // [rsp+5A0h] [rbp+4A0h]
  unsigned __int64 v1852; // [rsp+5A8h] [rbp+4A8h]
  __int64 *v1853; // [rsp+5B0h] [rbp+4B0h]
  __int64 v1854; // [rsp+5B8h] [rbp+4B8h]
  void *v1855; // [rsp+5C0h] [rbp+4C0h]
  __int64 v1856; // [rsp+5C8h] [rbp+4C8h]
  void *v1857; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned int *v1858; // [rsp+5D8h] [rbp+4D8h]
  unsigned int *v1859; // [rsp+5E0h] [rbp+4E0h]
  unsigned int *v1860; // [rsp+5E8h] [rbp+4E8h] BYREF
  unsigned int *v1861; // [rsp+5F0h] [rbp+4F0h] BYREF
  HMODULE hModule; // [rsp+5F8h] [rbp+4F8h] BYREF
  LPVOID v1863; // [rsp+600h] [rbp+500h]
  unsigned __int64 v1864; // [rsp+608h] [rbp+508h]
  void *v1865; // [rsp+610h] [rbp+510h] BYREF
  unsigned __int64 v1866; // [rsp+618h] [rbp+518h] BYREF
  unsigned __int64 v1867; // [rsp+620h] [rbp+520h] BYREF
  unsigned __int64 v1868; // [rsp+628h] [rbp+528h] BYREF
  _QWORD v1869[3]; // [rsp+630h] [rbp+530h] BYREF
  _DWORD *v1870; // [rsp+648h] [rbp+548h] BYREF
  __int128 v1871; // [rsp+650h] [rbp+550h]
  _OWORD *v1872; // [rsp+668h] [rbp+568h] BYREF
  unsigned __int64 *v1873; // [rsp+678h] [rbp+578h] BYREF
  _QWORD *v1874; // [rsp+688h] [rbp+588h] BYREF
  size_t Size; // [rsp+690h] [rbp+590h] BYREF
  void *Src; // [rsp+698h] [rbp+598h]
  LPVOID v1877[2]; // [rsp+6A0h] [rbp+5A0h]
  __int128 v1878; // [rsp+6B0h] [rbp+5B0h]
  _OWORD *v1879; // [rsp+6C8h] [rbp+5C8h] BYREF
  _QWORD *v1880; // [rsp+6D8h] [rbp+5D8h] BYREF
  unsigned __int64 *v1881; // [rsp+6E8h] [rbp+5E8h] BYREF
  void *v1882; // [rsp+6F8h] [rbp+5F8h] BYREF
  int *v1883; // [rsp+708h] [rbp+608h] BYREF
  _DWORD *v1884; // [rsp+718h] [rbp+618h] BYREF
  size_t v1885; // [rsp+720h] [rbp+620h] BYREF
  LPVOID v1886; // [rsp+728h] [rbp+628h]
  __int128 v1887; // [rsp+730h] [rbp+630h]
  __int128 v1888; // [rsp+740h] [rbp+640h] BYREF
  LPVOID v1889[2]; // [rsp+750h] [rbp+650h]
  int *v1890; // [rsp+768h] [rbp+668h] BYREF
  __int128 v1891; // [rsp+770h] [rbp+670h]
  _QWORD v1892[2]; // [rsp+780h] [rbp+680h] BYREF
  int v1893; // [rsp+790h] [rbp+690h]
  unsigned int v1894; // [rsp+794h] [rbp+694h]
  int v1895; // [rsp+798h] [rbp+698h]
  _QWORD v1896[2]; // [rsp+7A0h] [rbp+6A0h] BYREF
  unsigned int v1897; // [rsp+7B0h] [rbp+6B0h]
  unsigned int v1898; // [rsp+7B4h] [rbp+6B4h]
  int v1899; // [rsp+7B8h] [rbp+6B8h]
  _BYTE v1900[24]; // [rsp+7C0h] [rbp+6C0h] BYREF
  void *v1901; // [rsp+7D8h] [rbp+6D8h]
  _BYTE v1902[4]; // [rsp+830h] [rbp+730h] BYREF
  int v1903; // [rsp+834h] [rbp+734h]
  int v1904; // [rsp+838h] [rbp+738h]
  __int16 v1905; // [rsp+842h] [rbp+742h]
  __int64 v1906; // [rsp+848h] [rbp+748h]
  _BYTE v1907[4]; // [rsp+8A0h] [rbp+7A0h] BYREF
  __int64 v1908; // [rsp+8A4h] [rbp+7A4h]
  SIZE_T v1909; // [rsp+8B8h] [rbp+7B8h]
  _BYTE v1910[24]; // [rsp+910h] [rbp+810h] BYREF
  char *v1911; // [rsp+928h] [rbp+828h]
  _BYTE v1912[4]; // [rsp+980h] [rbp+880h] BYREF
  __int64 v1913; // [rsp+984h] [rbp+884h]
  SIZE_T v1914; // [rsp+998h] [rbp+898h]
  _BYTE v1915[24]; // [rsp+9F0h] [rbp+8F0h] BYREF
  char *v1916; // [rsp+A08h] [rbp+908h]
  _BYTE v1917[4]; // [rsp+A60h] [rbp+960h] BYREF
  int v1918; // [rsp+A64h] [rbp+964h]
  int v1919; // [rsp+A68h] [rbp+968h]
  const WCHAR *v1920; // [rsp+A78h] [rbp+978h]
  _BYTE v1921[4]; // [rsp+AD0h] [rbp+9D0h] BYREF
  int v1922; // [rsp+AD4h] [rbp+9D4h]
  int v1923; // [rsp+AD8h] [rbp+9D8h]
  unsigned __int16 *v1924; // [rsp+AE8h] [rbp+9E8h]
  _BYTE v1925[24]; // [rsp+B40h] [rbp+A40h] BYREF
  const WCHAR *v1926; // [rsp+B58h] [rbp+A58h]
  int v1927; // [rsp+BB0h] [rbp+AB0h] BYREF
  int v1928; // [rsp+BB4h] [rbp+AB4h]
  LPVOID v1929; // [rsp+BB8h] [rbp+AB8h]
  LPVOID v1930; // [rsp+BC0h] [rbp+AC0h]
  LPVOID v1931; // [rsp+BC8h] [rbp+AC8h]
  unsigned __int16 *v1932; // [rsp+BD0h] [rbp+AD0h]
  unsigned __int16 *v1933; // [rsp+BD8h] [rbp+AD8h]
  __int64 v1934; // [rsp+BE0h] [rbp+AE0h]
  int v1935; // [rsp+BE8h] [rbp+AE8h]
  __int128 v1936; // [rsp+BECh] [rbp+AECh] BYREF
  __int128 v1937; // [rsp+BFCh] [rbp+AFCh] BYREF
  unsigned int v1938; // [rsp+C0Ch] [rbp+B0Ch] BYREF
  unsigned int v1939; // [rsp+C10h] [rbp+B10h]
  unsigned int v1940; // [rsp+C14h] [rbp+B14h]
  unsigned int v1941; // [rsp+C18h] [rbp+B18h]
  __int64 v1942; // [rsp+C20h] [rbp+B20h]
  unsigned __int64 v1943; // [rsp+C28h] [rbp+B28h]
  __int64 v1944; // [rsp+C30h] [rbp+B30h]
  unsigned __int64 v1945; // [rsp+C38h] [rbp+B38h]
  __int128 v1946; // [rsp+C40h] [rbp+B40h] BYREF
  __int64 v1947; // [rsp+C50h] [rbp+B50h] BYREF
  int v1948; // [rsp+C58h] [rbp+B58h]
  int v1949; // [rsp+C5Ch] [rbp+B5Ch]
  __int128 v1950; // [rsp+C60h] [rbp+B60h] BYREF
  __int128 v1951; // [rsp+C70h] [rbp+B70h] BYREF
  __int128 v1952; // [rsp+C80h] [rbp+B80h] BYREF
  char v1953; // [rsp+C90h] [rbp+B90h] BYREF
  unsigned int v1954; // [rsp+C9Ch] [rbp+B9Ch]
  __int128 v1955; // [rsp+CB0h] [rbp+BB0h] BYREF
  __int128 v1956; // [rsp+CC0h] [rbp+BC0h] BYREF
  __int64 v1957; // [rsp+CD0h] [rbp+BD0h]
  __int128 v1958; // [rsp+CD8h] [rbp+BD8h] BYREF
  __int128 v1959; // [rsp+CE8h] [rbp+BE8h] BYREF
  __int64 v1960; // [rsp+CF8h] [rbp+BF8h]
  __int128 v1961; // [rsp+D00h] [rbp+C00h] BYREF
  __int128 v1962; // [rsp+D10h] [rbp+C10h]
  __int64 v1963; // [rsp+D20h] [rbp+C20h]
  int v1964; // [rsp+D28h] [rbp+C28h]
  __int128 v1965; // [rsp+D30h] [rbp+C30h] BYREF
  __int128 v1966; // [rsp+D40h] [rbp+C40h]
  __int64 v1967; // [rsp+D50h] [rbp+C50h]
  int v1968; // [rsp+D58h] [rbp+C58h]
  __int128 v1969; // [rsp+D60h] [rbp+C60h] BYREF
  __int128 v1970; // [rsp+D70h] [rbp+C70h]
  __int64 v1971; // [rsp+D80h] [rbp+C80h]
  int v1972; // [rsp+D88h] [rbp+C88h]
  __int128 v1973; // [rsp+D90h] [rbp+C90h] BYREF
  __int128 v1974; // [rsp+DA0h] [rbp+CA0h]
  __int64 v1975; // [rsp+DB0h] [rbp+CB0h]
  int v1976; // [rsp+DB8h] [rbp+CB8h]
  __int128 v1977; // [rsp+DC0h] [rbp+CC0h] BYREF
  __int128 v1978; // [rsp+DD0h] [rbp+CD0h]
  __int64 v1979; // [rsp+DE0h] [rbp+CE0h]
  int v1980; // [rsp+DE8h] [rbp+CE8h]
  _DWORD v1981[6]; // [rsp+DF0h] [rbp+CF0h] BYREF
  char v1982; // [rsp+E0Ah] [rbp+D0Ah]
  unsigned __int16 v1983; // [rsp+E0Ch] [rbp+D0Ch] BYREF
  _DWORD v1984[6]; // [rsp+E50h] [rbp+D50h] BYREF
  char v1985; // [rsp+E6Ah] [rbp+D6Ah]
  unsigned __int16 v1986; // [rsp+E6Ch] [rbp+D6Ch] BYREF
  _DWORD v1987[6]; // [rsp+EB0h] [rbp+DB0h] BYREF
  char v1988; // [rsp+ECAh] [rbp+DCAh]
  unsigned __int16 v1989; // [rsp+ECCh] [rbp+DCCh] BYREF
  _BYTE v1990[68]; // [rsp+F10h] [rbp+E10h] BYREF
  __int16 v1991; // [rsp+F54h] [rbp+E54h]
  unsigned __int16 v1992; // [rsp+FB6h] [rbp+EB6h]
  __int64 v1993; // [rsp+FBCh] [rbp+EBCh]
  _QWORD v1994[6]; // [rsp+FF0h] [rbp+EF0h] BYREF
  int v1995; // [rsp+1020h] [rbp+F20h] BYREF
  __int128 v1996; // [rsp+1028h] [rbp+F28h]
  __int128 v1997; // [rsp+1038h] [rbp+F38h]
  __int128 v1998; // [rsp+1048h] [rbp+F48h]
  __int64 v1999; // [rsp+1058h] [rbp+F58h]
  _QWORD v2000[20]; // [rsp+1060h] [rbp+F60h]
  _WORD v2001[8]; // [rsp+1100h] [rbp+1000h] BYREF
  _BYTE v2002[176]; // [rsp+1110h] [rbp+1010h] BYREF
  WCHAR Filename; // [rsp+11C0h] [rbp+10C0h] BYREF

  v1 = 0LL;
  v1671 = 0;
  v1773 = 0LL;
  v1672 = 0;
  v1673 = 0;
  v1669 = 0LL;
  v1674 = 0;
  while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
    ;
  v5 = dword_1400D0608;
  v1666 = -1;
  v6 = 4LL;
  if ( dword_1400D0608 )
    goto LABEL_52;
  v1659 = 0;
  lpMem = 0LL;
  v7 = WlSecureDesktop_midl_user_allocate(824LL);
  lpModuleName = (WCHAR *)v7;
  if ( !v7 )
    goto LABEL_50;
  v8 = 0;
  v9 = v7 + 7;
  v10 = 0;
  v11 = (char *)&unk_1400AC542;
  v12 = 0;
  v13 = 103LL;
  v14 = -1;
  do
  {
    v15 = (unsigned __int8)*(v11 - 1);
    v16 = (unsigned __int8)*(v11 - 2);
    v17 = (unsigned __int8)v11[2];
    v11 += 8;
    v18 = (unsigned __int8)*(v11 - 7) | (((unsigned __int8)*(v11 - 8) | ((v15 | (v16 << 8)) << 8)) << 8);
    v19 = v18 ^ v12;
    v20 = (unsigned __int8)*(v11 - 3) | (((unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 5) | (v17 << 8)) << 8)) << 8);
    v21 = v20 ^ v10 ^ v19 ^ 0xAC987321;
    v22 = (__ROL4__(v21, 10) + 4991 * __ROL4__(v21 + 1419157410, 5)) ^ v19;
    v23 = (43881 * __ROR4__(v22 + 133239679, 9) - __ROL4__(v22, 2)) ^ v21;
    v24 = (24670 * v23 - (v23 >> 13) - 123127970) ^ v22;
    v25 = (2033 * __ROL4__(v24 ^ 0xAB69, 6) - __ROL4__(v24, 2)) ^ v23;
    v26 = (133239679 - (v25 ^ 0xAB69605E)) ^ v24;
    v27 = (43881 * (v26 ^ 0x137F)) ^ __ROR4__(v26, 6) ^ v25;
    v28 = (__ROL4__(v27, 2) + 24670 * __ROR4__(v27 + 133239679, 15)) ^ v26;
    v29 = (2033 * __ROR4__(v28 + 1419157410, 14) - __ROL4__(v28, 8)) ^ v27;
    v30 = __ROR4__(v29, 10) ^ (4991 * __ROR4__(v29 ^ 0xAB69605E, 12)) ^ v28;
    v31 = v29 ^ (v30 >> 10) ^ (43881 * (v30 ^ 0x7F1));
    v32 = (2033 * (__ROR4__(~v31, 5) + 24670)) ^ v30;
    v33 = v31 ^ (v32 - 2033) ^ 0xAB69605E;
    v34 = ((v33 >> 2) + 4991 * __ROL4__(v31 ^ (v32 - 2033) ^ 0xAB6967AF, 2)) ^ v32;
    v35 = (__ROL4__(v34, 7) + 43881 * __ROR4__(v34 - 133239679, 6)) ^ v33;
    v36 = (24670 * (v35 ^ 0x137F) + __ROR4__(v35, 9)) ^ v34;
    v37 = (__ROL4__(v36, 7) + 2033 * __ROL4__(v36 ^ 0xAB69, 5)) ^ v35;
    v38 = v37 ^ v36 ^ 0xAC987321;
    v39 = (4991 * __ROR4__(v38, 3) - 219010071) ^ v37;
    v40 = (24670 * __ROR4__(v39 - 133239679, 1) - __ROR4__(v39, 6)) ^ v38;
    v41 = (__ROL4__(v40, 14) + 2033 * __ROL4__(v40 - 1419157410, 3)) ^ v39;
    v42 = (4991 * __ROL4__(v41 - 1419157410, 15) - __ROR4__(v41, 14)) ^ v40;
    v9 += 8LL;
    v43 = (v42 >> 3) ^ (43881 * (v42 ^ 0x605E)) ^ v41;
    v44 = 24670 * __ROL4__(v43 ^ 0x7F1137F, 4);
    v45 = v43;
    v46 = v14 ^ v43;
    v14 = v20;
    v47 = v8 ^ __ROL4__(v45, 2) ^ v44;
    v8 = v18;
    v48 = v47 ^ v42;
    *(_BYTE *)(v9 - 12) = v48;
    *(_BYTE *)(v9 - 8) = v46;
    v49 = __ROR4__(v48, 8);
    *(_BYTE *)(v9 - 13) = v49;
    v50 = __ROR4__(v46, 8);
    *(_BYTE *)(v9 - 9) = v50;
    v51 = __ROR4__(v49, 8);
    *(_BYTE *)(v9 - 14) = v51;
    v52 = __ROR4__(v50, 8);
    *(_BYTE *)(v9 - 10) = v52;
    v53 = __ROR4__(v51, 8);
    v54 = __ROR4__(v52, 8);
    *(_BYTE *)(v9 - 15) = v53;
    *(_BYTE *)(v9 - 11) = v54;
    v10 = __ROR4__(v54, 8);
    v12 = __ROR4__(v53, 8);
    --v13;
  }
  while ( v13 );
  j = lpModuleName;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0;
  v60 = 0;
  do
  {
    v57 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v56)), v57);
    v61 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v56 + 16));
    v56 += 32LL;
    v62 = _mm_xor_si128(v61, v58);
    v58 = v62;
  }
  while ( v56 < 0x320 );
  v63 = _mm_xor_si128(v57, v62);
  v64 = _mm_xor_si128(v63, _mm_srli_si128(v63, 8));
  v65 = _mm_xor_si128(v64, _mm_srli_si128(v64, 4));
  v66 = _mm_xor_si128(v65, _mm_srli_si128(v65, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v66, _mm_srli_si128(v66, 1))); v56 < 0x338; ++v56 )
    i ^= *((_BYTE *)lpModuleName + v56);
  if ( i != 64LL )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpModuleName);
LABEL_50:
    v59 = -1073741702;
    goto LABEL_40;
  }
  lpMem = lpModuleName;
  v1775 = 824LL;
  *((_BYTE *)lpModuleName + 823) = 0;
  memset_0(&unk_1400D0A50, 0, 0x60uLL);
  if ( *(_BYTE *)lpModuleName )
  {
    while ( 1 )
    {
      v68 = j;
      v69 = -1LL;
      do
        v70 = j[++v69] == 0;
      while ( !v70 );
      v71 = &j[v69];
      v72 = (char *)&unk_1400D0A50 + 24 * v60;
      if ( !GetModuleHandleExW(0, v68, (HMODULE *)v72) )
        break;
      v59 = 0;
      if ( **(_WORD **)v72 == 23117 )
      {
        v73 = *(int *)(*(_QWORD *)v72 + 60LL);
        if ( (unsigned int)v73 < 0x10000000 )
        {
          v74 = *(_QWORD *)v72 + v73;
          if ( v74 >= *(_QWORD *)v72 )
          {
            if ( *(_DWORD *)v74 == 17744 )
            {
              if ( ((*(_WORD *)(v74 + 24) - 267) & 0xFEFF) != 0 )
              {
                v59 = -1073741811;
              }
              else
              {
                *(_QWORD *)(v72 + 12) = *(_QWORD *)(v74 + 136);
                *((_DWORD *)v72 + 2) = *(_DWORD *)(v74 + 80);
              }
            }
            else
            {
              v59 = -1073741701;
            }
          }
          else
          {
            v59 = -1073741701;
          }
        }
        else
        {
          v59 = -1073741701;
        }
      }
      else
      {
        v59 = -1073741701;
      }
      v75 = *(_DWORD *)(v71 + 1);
      v76 = 0;
      for ( j = v71 + 3; v76 < v75; ++v76 )
      {
        v77 = (const CHAR *)j;
        v78 = -1LL;
        do
          ++v78;
        while ( *((_BYTE *)j + v78) );
        j = (WCHAR *)((char *)j + v78 + 1);
        if ( v59 >= 0 )
        {
          ProcAddress = GetProcAddress(*(HMODULE *)v72, v77);
          if ( !ProcAddress )
            goto LABEL_40;
          off_1400CB000[v1659] = ProcAddress;
        }
        ++v1659;
      }
      ++v60;
      if ( !*(_BYTE *)j )
        goto LABEL_40;
    }
    v59 = -1073741702;
  }
LABEL_40:
  if ( lpMem )
  {
    v80 = GetProcessHeap();
    HeapFree(v80, 0, lpMem);
  }
  v6 = 4LL;
  if ( v59 >= 0 )
  {
    v5 = dword_1400D0608;
LABEL_52:
    dword_1400D0608 = v5 + 1;
    goto LABEL_53;
  }
  v81 = (HMODULE *)&unk_1400D0A50;
  v82 = 4LL;
  do
  {
    if ( *v81 )
      FreeLibrary(*v81);
    v81 += 3;
    --v82;
  }
  while ( v82 );
  memset_0(&unk_1400D0A50, 0, 0x60uLL);
  qword_1400CB0D0 = 0LL;
  off_1400CB000[0] = sub_140091520;
  off_1400CB008[0] = sub_140091520;
  off_1400CB010[0] = sub_140091520;
  off_1400CB018[0] = sub_140091520;
  off_1400CB020[0] = sub_140091520;
  off_1400CB028 = sub_140091520;
  off_1400CB030[0] = sub_140091520;
  off_1400CB038 = sub_140091520;
  off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB050[0] = sub_140091520;
  off_1400CB058[0] = sub_140091520;
  off_1400CB060[0] = sub_140091520;
  off_1400CB068[0] = sub_140091520;
  off_1400CB070[0] = sub_140091520;
  off_1400CB078 = sub_140091520;
  off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB088[0] = sub_140091520;
  off_1400CB090[0] = sub_140091520;
  off_1400CB098[0] = sub_140091520;
  off_1400CB0A0[0] = sub_140091520;
  off_1400CB0A8[0] = sub_140091520;
  off_1400CB0B0[0] = sub_140091520;
  off_1400CB0B8[0] = sub_140035970;
  off_1400CB0C0[0] = sub_140091520;
  off_1400CB0C8 = sub_140091520;
  off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB0E0[0] = sub_140091520;
  off_1400CB0E8[0] = sub_140091520;
  off_1400CB0F0[0] = sub_140091520;
  off_1400CB0F8[0] = sub_140091520;
  off_1400CB100 = sub_140091520;
  off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB110[0] = sub_140091520;
  off_1400CB118[0] = sub_140091520;
  off_1400CB120[0] = sub_140091520;
  off_1400CB128[0] = sub_140091520;
  off_1400CB130[0] = sub_140091520;
  off_1400CB138 = sub_140091520;
  off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
  off_1400CB160[0] = sub_140091520;
  off_1400CB168 = sub_140091520;
LABEL_53:
  v84 = 0;
  _InterlockedExchange(&dword_1400D0EC0, 0);
  v85 = 0;
  String1 = 0LL;
  v1777 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_99;
  v86 = off_1400CB110[0]();
  if ( !v86 )
  {
    LastError = GetLastError();
    v85 = LastError;
    if ( LastError <= 0 )
      goto LABEL_57;
    goto LABEL_56;
  }
  v1778 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  while ( 1 )
  {
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400CB130[0])(
           v86,
           2LL,
           v89,
           v88,
           &v1675) )
    {
      String1 = v89;
      goto LABEL_72;
    }
    v90 = GetLastError();
    if ( v90 != 122 )
      break;
    if ( v89 )
      goto LABEL_69;
    v91 = WlSecureDesktop_midl_user_allocate(v1675);
    v89 = (wchar_t *)v91;
    if ( !v91 )
    {
      v85 = -2147024882;
LABEL_72:
      v1778 = 0LL;
      goto LABEL_73;
    }
    v88 = v1675;
    v1778 = v91;
  }
  if ( !v90 )
  {
LABEL_69:
    v85 = -2147467259;
    goto LABEL_73;
  }
  if ( v90 > 0 )
    v85 = (unsigned __int16)v90 | 0x80070000;
  else
    v85 = v90;
LABEL_73:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1778);
  if ( v85 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v93 = ((__int64 (__fastcall *)(_QWORD))off_1400CB128[0])(CurrentThreadId);
    if ( !v93 )
      goto LABEL_81;
    v1779 = 0LL;
    v85 = 0;
    v94 = 0LL;
    v95 = 0LL;
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400CB130[0])(
             v93,
             2LL,
             v95,
             v94,
             &v1676) )
      {
        v1777 = v95;
        goto LABEL_90;
      }
      v96 = GetLastError();
      if ( v96 != 122 )
        break;
      if ( v95 )
        goto LABEL_87;
      v97 = WlSecureDesktop_midl_user_allocate(v1676);
      v95 = (wchar_t *)v97;
      if ( !v97 )
      {
        v85 = -2147024882;
LABEL_90:
        v1779 = 0LL;
        goto LABEL_91;
      }
      v94 = v1676;
      v1779 = v97;
    }
    if ( !v96 )
    {
LABEL_87:
      v85 = -2147467259;
      goto LABEL_91;
    }
    v85 = v96 > 0 ? (unsigned __int16)v96 | 0x80070000 : v96;
LABEL_91:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1779);
    if ( v85 >= 0 )
    {
      if ( String1
        && !wcscmp_0(String1, (const wchar_t *)L"WinSta0")
        && v1777
        && !wcscmp_0(v1777, (const wchar_t *)L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          if ( (Buffer & 0xF) == 0 )
            v84 = 1;
          goto LABEL_99;
        }
LABEL_81:
        LastError = GetLastError();
        v85 = LastError;
        if ( LastError <= 0 )
        {
LABEL_57:
          if ( v85 >= 0 )
            v85 = -2147467259;
          goto LABEL_100;
        }
LABEL_56:
        v85 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_57;
      }
LABEL_99:
      v1674 = v84;
    }
  }
LABEL_100:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1777);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  v99 = v1674;
  if ( v85 < 0 )
    v99 = 0;
  v1674 = v99;
  v100 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1669, v100);
  v1598 = v1669;
  if ( v1669 )
  {
    lpModuleNamea = 0LL;
    v1608 = 0LL;
    *(_OWORD *)v1877 = 0LL;
    v1780 = &unk_1400CDB80;
    Src = 0LL;
    v1677 = 0;
    v1678 = 0;
    v102 = GetProcessHeap();
    v103 = (WCHAR *)HeapAlloc(v102, 8u, 0xA0uLL);
    if ( !v103 )
      goto LABEL_728;
    v104 = v1780;
    lpModuleNamea = v103;
    *(_OWORD *)v103 = *v1780;
    *((_OWORD *)v103 + 1) = v104[1];
    *((_OWORD *)v103 + 2) = v104[2];
    *((_OWORD *)v103 + 3) = v104[3];
    *((_OWORD *)v103 + 4) = v104[4];
    *((_OWORD *)v103 + 5) = v104[5];
    *((_OWORD *)v103 + 6) = v104[6];
    *((_OWORD *)v103 + 7) = v104[7];
    *((_OWORD *)v103 + 8) = v104[8];
    *((_OWORD *)v103 + 9) = v104[9];
    v1781 = &unk_1400CDAC8;
    v105 = GetProcessHeap();
    v106 = HeapAlloc(v105, 8u, 8uLL);
    v1636 = v106;
    if ( !v106 )
      goto LABEL_728;
    v1608 = v106;
    *v106 = *v1781;
    v1782 = __rdtsc();
    v107 = RtlUIntAdd(4LL, 4LL, &v1679);
    v109 = v1680;
    v101 = v107;
    v1660 = v107;
    if ( v107 >= 0 )
      v109 = v1679;
    v1680 = v109;
    if ( v107 < 0 )
      goto LABEL_730;
    v110 = RtlUIntAdd(v108, 160LL, &v1681);
    v1660 = v110;
    v112 = v111;
    v101 = v110;
    if ( v110 >= 0 )
      v112 = v1681;
    v1680 = v112;
    if ( v110 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v111 < v111 )
      v101 = -805306219;
    v1660 = v101;
    if ( v112 + v111 < v111 )
      goto LABEL_724;
    v113 = RtlUIntAdd(4LL, 8LL, &v1682);
    v1660 = v113;
    v101 = v113;
    if ( v113 >= 0 )
      v112 = v1682;
    v1680 = v112;
    if ( v113 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v115 < v115 )
      v101 = -805306219;
    v1660 = v101;
    if ( v112 + v115 < v115 )
      goto LABEL_724;
    v116 = RtlUIntAdd(v114, 8LL, &v1683);
    v1660 = v116;
    v101 = v116;
    if ( v116 >= 0 )
      v112 = v1683;
    v1680 = v112;
    if ( v116 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v117 < v117 )
      v101 = -805306219;
    v1660 = v101;
    if ( v112 + v117 < v117 )
      goto LABEL_724;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
    {
      v101 = -1073741762;
LABEL_729:
      v1660 = v101;
      goto LABEL_730;
    }
    v118 = RtlUIntAdd(4LL, (unsigned int)(2 * ++pcchLength), &v1684);
    v1660 = v118;
    v101 = v118;
    if ( v118 >= 0 )
      v112 = v1684;
    v1680 = v112;
    if ( v118 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v119 < v119 )
      v101 = -805306219;
    v1660 = v101;
    if ( v112 + v119 < v119 )
      goto LABEL_724;
    v120 = RtlUIntAdd(4LL, 4LL, &v1685);
    v1660 = v120;
    v101 = v120;
    if ( v120 >= 0 )
      v112 = v1685;
    v1680 = v112;
    if ( v120 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    if ( v112 + v121 < v121 )
      v101 = -805306219;
    v1660 = v101;
    if ( v112 + v121 < v121 )
      goto LABEL_724;
    v122 = RtlUIntAdd(4LL, 4LL, &v1686);
    v1660 = v122;
    v101 = v122;
    if ( v122 >= 0 )
      v112 = v1686;
    v1680 = v112;
    if ( v122 < 0 )
      goto LABEL_730;
    v101 = 0x10000000;
    v125 = v124;
    if ( v112 + v123 >= v123 )
      v125 = v112 + v123;
    else
      v101 = -805306219;
    v1660 = v101;
    if ( v112 + v123 < v123 )
    {
LABEL_724:
      if ( v101 >= 0 )
      {
        if ( v1678 )
          v101 = v1678;
        v1660 = v101;
      }
      goto LABEL_730;
    }
    HIDWORD(Size) = v125;
    v126 = v125;
    v127 = GetProcessHeap();
    v128 = HeapAlloc(v127, 8u, v126);
    v129 = v128;
    if ( !v128 )
    {
LABEL_728:
      v101 = -1073741801;
      goto LABEL_729;
    }
    Src = v128;
    LODWORD(Size) = 0;
    v1687 = 0;
    v101 = RtlULongLongAdd(v128, 4LL, &v1870);
    v1660 = v101;
    if ( v101 < 0 )
      goto LABEL_730;
    if ( v129 + 2 > (_DWORD *)((char *)v129 + HIDWORD(Size)) )
    {
      v101 = -1073741789;
      goto LABEL_729;
    }
    v131 = v1870;
    *v129 = v130;
    *v131 = v1687;
    v132 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v137 = (unsigned int *)Src;
      v1784 = (unsigned int *)Src;
      v133 = 4LL;
      if ( v132 )
      {
        while ( 1 )
        {
          v138 = RtlUIntAdd(4LL, *v137, &v1690);
          v1660 = v138;
          v101 = v138;
          if ( v138 >= 0 )
            v140 = v1690;
          v1689 = v140;
          if ( v138 < 0 )
            break;
          v1660 = RtlULongLongAdd(v139, v140, &v1784);
          v101 = v1660;
          if ( v1660 < 0 )
            break;
          v137 = v1784;
          if ( v141 + 1 >= v132 )
            goto LABEL_164;
        }
      }
      else
      {
LABEL_164:
        v1660 = RtlULongLongAdd(v137, 4LL, &v1879);
        v101 = v1660;
        if ( v1660 >= 0 )
        {
          if ( v142 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v143 = v1879;
          *v142 = 160;
          *v143 = *(_OWORD *)v103;
          v143[1] = *((_OWORD *)v103 + 1);
          v143[2] = *((_OWORD *)v103 + 2);
          v143[3] = *((_OWORD *)v103 + 3);
          v143[4] = *((_OWORD *)v103 + 4);
          v143[5] = *((_OWORD *)v103 + 5);
          v143[6] = *((_OWORD *)v103 + 6);
          v143[7] = *((_OWORD *)v103 + 7);
          v143[8] = *((_OWORD *)v103 + 8);
          v143[9] = *((_OWORD *)v103 + 9);
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v133 = v130;
      v134 = RtlUIntAdd((unsigned int)v130, 160LL, &v1688);
      v135 = v1689;
      v101 = v134;
      v1660 = v134;
      if ( v134 >= 0 )
        v135 = v1688;
      v1689 = v135;
      if ( v134 >= 0 )
      {
        v136 = RtlUIntAdd(HIDWORD(Size), v135, (char *)&Size + 4);
        v132 = Size;
        v101 = v136;
        v1660 = v136;
        if ( v136 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_169;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_169:
    if ( Src )
    {
      v147 = (unsigned int *)Src;
      v1785 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v148 = RtlUIntAdd((unsigned int)v133, *v147, &v1693);
          v1660 = v148;
          v101 = v148;
          if ( v148 >= 0 )
            v150 = v1693;
          v1692 = v150;
          if ( v148 < 0 )
            break;
          v1660 = RtlULongLongAdd(v149, v150, &v1785);
          v101 = v1660;
          if ( v1660 < 0 )
            break;
          v147 = v1785;
          if ( v151 + 1 >= v132 )
            goto LABEL_181;
        }
      }
      else
      {
LABEL_181:
        v1660 = RtlULongLongAdd(v147, v133, &v1880);
        v101 = v1660;
        if ( v1660 >= 0 )
        {
          if ( v152 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v153 = v1880;
          *v152 = 8;
          *v153 = *v1636;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v144 = RtlUIntAdd((unsigned int)v133, 8LL, &v1691);
      v145 = v1692;
      v101 = v144;
      v1660 = v144;
      if ( v144 >= 0 )
        v145 = v1691;
      v1692 = v145;
      if ( v144 >= 0 )
      {
        v146 = RtlUIntAdd(HIDWORD(Size), v145, (char *)&Size + 4);
        v132 = Size;
        v101 = v146;
        v1660 = v146;
        if ( v146 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_186;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_186:
    v1837 = v1782;
    if ( Src )
    {
      v157 = (unsigned int *)Src;
      v1836 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v158 = RtlUIntAdd((unsigned int)v133, *v157, &v1696);
          v1660 = v158;
          v101 = v158;
          if ( v158 >= 0 )
            v160 = v1696;
          v1695 = v160;
          if ( v158 < 0 )
            break;
          v1660 = RtlULongLongAdd(v159, v160, &v1836);
          v101 = v1660;
          if ( v1660 < 0 )
            break;
          v157 = v1836;
          if ( v161 + 1 >= v132 )
            goto LABEL_198;
        }
      }
      else
      {
LABEL_198:
        v1660 = RtlULongLongAdd(v157, v133, &v1881);
        v101 = v1660;
        if ( v1660 >= 0 )
        {
          if ( v162 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v163 = v1881;
          *v162 = 8;
          *v163 = v1837;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v154 = RtlUIntAdd((unsigned int)v133, 8LL, &v1694);
      v155 = v1695;
      v101 = v154;
      v1660 = v154;
      if ( v154 >= 0 )
        v155 = v1694;
      v1695 = v155;
      if ( v154 >= 0 )
      {
        v156 = RtlUIntAdd(HIDWORD(Size), v155, (char *)&Size + 4);
        v132 = Size;
        v101 = v156;
        v1660 = v156;
        if ( v156 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_203;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_203:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, v1794) < 0 )
    {
      v101 = -1073741762;
      v1660 = -1073741762;
      goto LABEL_730;
    }
    v1660 = RtlULongLongAdd(v1794[0], 1LL, v1794);
    v101 = v1660;
    if ( v1660 >= 0 )
    {
      if ( 2 * LODWORD(v1794[0]) )
      {
        if ( !Src )
        {
          v164 = RtlUIntAdd((unsigned int)v133, (unsigned int)(2 * LODWORD(v1794[0])), &v1697);
          v165 = v1698;
          v101 = v164;
          v1660 = v164;
          if ( v164 >= 0 )
            v165 = v1697;
          v1698 = v165;
          if ( v164 >= 0 )
          {
            v166 = RtlUIntAdd(HIDWORD(Size), v165, (char *)&Size + 4);
            v132 = Size;
            v101 = v166;
            v1660 = v166;
            if ( v166 >= 0 )
            {
              v132 = Size + 1;
              v1660 = 0;
              LODWORD(Size) = Size + 1;
              v101 = 0;
            }
          }
          goto LABEL_226;
        }
        v167 = (unsigned int *)Src;
        v168 = 0;
        v1772 = (unsigned int *)Src;
        if ( v132 )
        {
          do
          {
            v169 = RtlUIntAdd((unsigned int)v133, *v167, &v1699);
            v1660 = v169;
            v101 = v169;
            if ( v169 >= 0 )
              v171 = v1699;
            v1698 = v171;
            if ( v169 < 0 )
              goto LABEL_226;
            v1660 = RtlULongLongAdd(v170, v171, &v1772);
            v101 = v1660;
            if ( v1660 < 0 )
              goto LABEL_226;
            v167 = v1772;
          }
          while ( ++v168 < v132 );
        }
        v1660 = RtlULongLongAdd(v167, v133, &v1882);
        v101 = v1660;
        if ( v1660 < 0 )
          goto LABEL_226;
        if ( (char *)v172 + v173 + 4 <= (char *)Src + HIDWORD(Size) )
        {
          v174 = v1882;
          *v172 = v173;
          memcpy_0(v174, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v173);
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_226;
        }
        v101 = -1073741789;
      }
      else
      {
        v101 = -1073741811;
      }
      v1660 = v101;
    }
LABEL_226:
    if ( v101 < 0 )
      goto LABEL_730;
    v1700 = v1674;
    if ( Src )
    {
      v178 = (unsigned int *)Src;
      v1791 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v179 = RtlUIntAdd((unsigned int)v133, *v178, &v1703);
          v1660 = v179;
          v101 = v179;
          if ( v179 >= 0 )
            v181 = v1703;
          v1702 = v181;
          if ( v179 < 0 )
            break;
          v1660 = RtlULongLongAdd(v180, v181, &v1791);
          v101 = v1660;
          if ( v1660 < 0 )
            break;
          v178 = v1791;
          if ( v182 + 1 >= v132 )
            goto LABEL_239;
        }
      }
      else
      {
LABEL_239:
        v1660 = RtlULongLongAdd(v178, v133, &v1883);
        v101 = v1660;
        if ( v1660 >= 0 )
        {
          if ( v183 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            v1660 = -1073741789;
            goto LABEL_730;
          }
          v184 = v1883;
          *v183 = v133;
          *v184 = v1700;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v175 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1701);
      v176 = v1702;
      v101 = v175;
      v1660 = v175;
      if ( v175 >= 0 )
        v176 = v1701;
      v1702 = v176;
      if ( v175 >= 0 )
      {
        v177 = RtlUIntAdd(HIDWORD(Size), v176, (char *)&Size + 4);
        v132 = Size;
        v101 = v177;
        v1660 = v177;
        if ( v177 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_244;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_244:
    v1704 = v133;
    if ( Src )
    {
      v188 = (unsigned int *)Src;
      v1790 = (unsigned int *)Src;
      if ( v132 )
      {
        while ( 1 )
        {
          v189 = RtlUIntAdd((unsigned int)v133, *v188, &v1707);
          v1660 = v189;
          v101 = v189;
          if ( v189 >= 0 )
            v191 = v1707;
          v1706 = v191;
          if ( v189 < 0 )
            break;
          v1660 = RtlULongLongAdd(v190, v191, &v1790);
          v101 = v1660;
          if ( v1660 < 0 )
            break;
          v188 = v1790;
          if ( v192 + 1 >= v132 )
            goto LABEL_256;
        }
      }
      else
      {
LABEL_256:
        v1660 = RtlULongLongAdd(v188, v133, &v1884);
        v101 = v1660;
        if ( v1660 >= 0 )
        {
          if ( v193 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = -1073741789;
            v1660 = -1073741789;
            goto LABEL_730;
          }
          v194 = v1884;
          *v193 = v133;
          *v194 = v1704;
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v185 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1705);
      v186 = v1706;
      v101 = v185;
      v1660 = v185;
      if ( v185 >= 0 )
        v186 = v1705;
      v1706 = v186;
      if ( v185 >= 0 )
      {
        v187 = RtlUIntAdd(HIDWORD(Size), v186, (char *)&Size + 4);
        v132 = Size;
        v101 = v187;
        v1660 = v187;
        if ( v187 >= 0 )
        {
          v132 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_261;
        }
      }
    }
    if ( v101 < 0 )
      goto LABEL_730;
LABEL_261:
    v195 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1708);
    v197 = v1709;
    v101 = v195;
    v1660 = v195;
    if ( v195 >= 0 )
      v197 = v1708;
    v1709 = v197;
    if ( v195 < 0 )
      goto LABEL_286;
    v1710 = v197;
    v198 = RtlUIntAdd(v196, 8LL, &v1711);
    v1660 = v198;
    v200 = v199;
    v101 = v198;
    if ( v198 >= 0 )
      v200 = v1711;
    v1709 = v200;
    if ( v198 < 0 )
      goto LABEL_286;
    v1660 = RtlUIntAdd(v199, v200, &v1710);
    v101 = v1660;
    if ( v1660 < 0 )
      goto LABEL_286;
    v201 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1712);
    v1660 = v201;
    v101 = v201;
    if ( v201 >= 0 )
      v202 = v1712;
    v1709 = v202;
    if ( v201 < 0 )
      goto LABEL_286;
    v1660 = RtlUIntAdd(v1710, v202, &v1710);
    v101 = v1660;
    if ( v1660 < 0 )
      goto LABEL_286;
    v203 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1713);
    v1660 = v203;
    v101 = v203;
    if ( v203 >= 0 )
      v204 = v1713;
    v1709 = v204;
    if ( v203 < 0 )
      goto LABEL_286;
    v1660 = RtlUIntAdd(v1710, v204, &v1710);
    v101 = v1660;
    if ( v1660 < 0 )
      goto LABEL_286;
    v205 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1714);
    v1660 = v205;
    v101 = v205;
    if ( v205 >= 0 )
      v206 = v1714;
    v1709 = v206;
    if ( v205 < 0 )
      goto LABEL_286;
    v1660 = RtlUIntAdd(v1710, v206, &v1710);
    v101 = v1660;
    if ( v1660 < 0 )
      goto LABEL_286;
    v207 = RtlUIntAdd((unsigned int)v133, (unsigned int)v133, &v1670);
    v1660 = v207;
    v101 = v207;
    if ( v207 >= 0 )
      v208 = v1670;
    v1709 = v208;
    if ( v207 < 0 )
    {
LABEL_286:
      v210 = v1670;
    }
    else
    {
      v209 = RtlUIntAdd(v1710, v208, &v1710);
      v210 = v1670;
      v101 = v209;
      v1660 = v209;
      if ( v209 >= 0 )
        v210 = v1710;
    }
    v1654 = v210;
    if ( v101 < 0 )
      goto LABEL_730;
    v1637 = 0LL;
    v211 = 0LL;
    v1786 = 0LL;
    v1665 = 0LL;
    v1658 = 0;
    v1587 = 0LL;
    v1715 = 0LL;
    v1617 = 0LL;
    v1643 = 0LL;
    v1787 = __rdtsc();
    v1716 = 8;
    v214 = RtlUIntAdd(8LL, HIDWORD(Size), &v1716);
    if ( v214 >= 0 )
    {
      v215 = (v1716 + 7) & 0xFFFFFFF8;
      if ( v215 >= v1716 )
      {
        v1716 = (v1716 + 7) & 0xFFFFFFF8;
        v216 = v215;
        v217 = GetProcessHeap();
        v218 = HeapAlloc(v217, 8u, v216);
        if ( v218 )
        {
          *v218 = Size;
          v1788 = v218;
          v214 = RtlULongLongAdd(v218, v133, &v1788);
          if ( v214 < 0
            || (v219 = v1788, *(_DWORD *)v1788 = HIDWORD(Size), v214 = RtlULongLongAdd(v219, v133, &v1788), v214 < 0) )
          {
            v220 = GetProcessHeap();
            HeapFree(v220, 0, v218);
          }
          else
          {
            *(_QWORD *)((char *)v218 + v1716 - 8) = v1787;
            memcpy_0(v1788, Src, HIDWORD(Size));
            v211 = v1716;
            v1637 = (unsigned __int8 *)v218;
          }
        }
        else
        {
          v214 = -1073741801;
        }
        v132 = Size;
        v212 = 0LL;
        v213 = 0LL;
      }
      else
      {
        v214 = -1073741675;
      }
    }
    v101 = v214 | 0x10000000;
    v1660 = v101;
    if ( v101 < 0 )
      goto LABEL_598;
    v221 = 0LL;
    v1789 = 0LL;
    if ( !v1637 )
    {
      v222 = -1073741811;
      goto LABEL_357;
    }
    v1574 = (unsigned __int16 *)v211;
    if ( v211 )
    {
      dwBytes = v211 + 8;
      v223 = WlSecureDesktop_midl_user_allocate(v211 + 8);
      v1663 = (void *)v223;
      v224 = (_BYTE *)v223;
      if ( v223 )
      {
        v225 = v1637;
        LOBYTE(v223) = 0;
        v1660 = v223;
        v226 = 0LL;
        if ( v211 >= 0x20 )
        {
          v227 = 0LL;
          v228 = 0LL;
          do
          {
            v227 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1637[v226]), v227);
            v229 = _mm_loadu_si128((const __m128i *)&v1637[v226 + 16]);
            v226 += 32LL;
            v230 = _mm_xor_si128(v229, v228);
            v228 = v230;
          }
          while ( v226 < (v211 & 0xFFFFFFFFFFFFFFE0uLL) );
          v231 = _mm_xor_si128(v230, v227);
          v232 = _mm_xor_si128(v231, _mm_srli_si128(v231, 8));
          v233 = _mm_xor_si128(v232, _mm_srli_si128(v232, 4));
          v234 = _mm_xor_si128(v233, _mm_srli_si128(v233, 2));
          LODWORD(v223) = _mm_cvtsi128_si32(_mm_xor_si128(v234, _mm_srli_si128(v234, 1)));
          v1660 = v223;
        }
        if ( v226 < v211 )
        {
          do
            LOBYTE(v223) = v1637[v226++] ^ v223;
          while ( v226 < v211 );
          v1660 = v223;
        }
        v1945 = 0xC81ECB17B1B54A58uLL;
        v1659 = 0;
        v235 = v224;
        v1539 = 0;
        v236 = 0;
        v237 = -1;
        v238 = v211 & 7;
        if ( (v211 & 7) != 0 )
        {
          v1659 = 0;
          v239 = 0;
          v240 = 0;
          v241 = 0;
          v242 = 56;
          do
          {
            v243 = *v225++;
            if ( v241 >= 4 )
              v239 |= v243 << v242;
            else
              v240 |= v243 << (v242 - 32);
            ++v241;
            v242 -= 8;
          }
          while ( v241 < (int)v238 );
          v1539 = v240;
          v1659 = v239;
          v236 = v240 ^ 0xB17A307A;
          v244 = v239 ^ 0x42F6B18D;
          v245 = v240 ^ 0xB17A307A;
          v246 = v239 ^ 0x42F6B18D;
          v247 = 0;
          if ( (v211 & 7) != 0 )
          {
            do
            {
              if ( v247 >= 4 )
              {
                v246 = __ROL4__(v246, 8);
                v248 = v246;
              }
              else
              {
                v245 = __ROL4__(v245, 8);
                v248 = v245;
              }
              *v235 = v248;
              ++v247;
              ++v235;
            }
            while ( v247 < (int)v238 );
          }
          if ( v238 <= 4 )
          {
            v237 = 0;
            if ( v238 < 4 )
              v236 = v236 >> (8 * (4 - v238)) << (8 * (4 - v238));
          }
          else
          {
            v237 = v244 >> (8 * (8 - v238)) << (8 * (8 - v238));
          }
          v224 = v1663;
        }
        v249 = v211 >> 3;
        if ( v211 >> 3 )
        {
          v250 = HIDWORD(v1945);
          v251 = v225 + 2;
          v252 = v1659;
          v253 = v1539;
          i1 = 19032;
          v1543 = WORD1(v1945);
          v254 = WORD2(v1945);
          v255 = HIDWORD(v1945) ^ 0xB1B54A58;
          v1662 = (SIZE_T)(v235 + 7);
          v256 = HIWORD(HIDWORD(v1945));
          do
          {
            v257 = v251[1] | ((*v251 | ((*(v251 - 1) | (*(v251 - 2) << 8)) << 8)) << 8);
            v258 = v251[5] | ((v251[4] | ((v251[3] | (v251[2] << 8)) << 8)) << 8);
            v259 = v258 ^ v237;
            v260 = v250 ^ v257 ^ (v259 - 19032) ^ v236;
            v261 = (__ROR4__(v260, 7) + WORD1(v1945) * __ROR4__(v250 ^ v260, 15)) ^ v259;
            v262 = (v254 * __ROR4__(v261 - 1313519016, 9) - __ROR4__(v261, 10)) ^ v260;
            v263 = (__ROL4__(v262, 5) + v256 * __ROL4__(v262 ^ v254, 4)) ^ v261;
            v264 = (v250 - (v263 ^ 0xB1B54A58)) ^ v262;
            v265 = (WORD1(v1945) * (v264 - 19032) - (v264 >> 6)) ^ v263;
            v266 = (19032 * (v254 ^ __ROR4__(v265, 15))) ^ v264;
            v267 = (v254 * (v256 + __ROR4__(~v266, 3))) ^ v265;
            v268 = (v267 - 19032 - v250) ^ v266;
            v269 = (v1543 * (v268 ^ v256)) ^ __ROR4__(v268, 10) ^ v267;
            v270 = __ROR4__(v269, 3) ^ (v254 * __ROL4__(v269 ^ 0x4A58, 6)) ^ v268;
            v271 = (19032 * (__ROR4__(v270, 15) - v256)) ^ v269;
            v272 = (v271 >> 15) ^ (19032 * __ROL4__(v271 - v254, 3)) ^ (v271 >> 1) ^ (19032 * (v271 ^ v256)) ^ v270;
            v273 = (WORD1(v1945) * (v272 - v254) - (v272 >> 13)) ^ v271;
            v274 = __ROR4__(v273, 11) ^ (v254 * __ROR4__(-1313519016 - v273, 9)) ^ v272;
            v275 = (v274 - v256 + 1313519016) ^ v273;
            v276 = (19032 * (v275 ^ WORD1(v1945)) - __ROR4__(v275, 7)) ^ v274;
            v277 = (WORD1(v1945) * __ROL4__(v276 ^ v256, 4) - __ROR4__(v276, 16)) ^ v275;
            v278 = (__ROR4__(v277, 4) + v254 * __ROR4__(-1313519016 - v277, 10)) ^ v276;
            v279 = __ROR4__(v278, 9) ^ (v256 * __ROR4__(v278 + 1313519016, 4)) ^ v277;
            v280 = (19032 * __ROL4__(v250 ^ v279, 8) - __ROL4__(v279, 2)) ^ v278;
            v281 = (WORD1(v1945) * __ROR4__(v250 - v280, 11) - __ROR4__(v280, 12)) ^ v279;
            v282 = (_BYTE *)v1662;
            v283 = (v281 >> 8) ^ (v254 * (v281 ^ WORD1(v1945))) ^ v280;
            v251 += 8;
            v284 = v283 ^ v281;
            v285 = v253 ^ v283;
            v253 = v257;
            *(_BYTE *)(v1662 - 4) = v285;
            v286 = v252 ^ v255 ^ v284;
            *v282 = v286;
            v252 = v258;
            v287 = __ROR4__(v285, 8);
            *(v282 - 5) = v287;
            v288 = __ROR4__(v286, 8);
            *(v282 - 1) = v288;
            v289 = __ROR4__(v287, 8);
            *(v282 - 6) = v289;
            v290 = __ROR4__(v288, 8);
            *(v282 - 2) = v290;
            v291 = __ROR4__(v289, 8);
            v292 = __ROR4__(v290, 8);
            *(v282 - 7) = v291;
            *(v282 - 3) = v292;
            v237 = __ROR4__(v292, 8);
            v236 = __ROR4__(v291, 8);
            v1662 = (SIZE_T)(v282 + 8);
            --v249;
          }
          while ( v249 );
          v211 = (unsigned __int64)v1574;
          v1 = 0LL;
          v224 = v1663;
          v221 = 0LL;
        }
        *(_QWORD *)&v224[v211] = (unsigned __int8)v1660;
        v293 = dwBytes;
        v1794[2] = (size_t)&qword_1400CDB70;
        v1794[4] = (size_t)&unk_1400CDAD0;
        v1789 = v224;
        v1794[1] = dwBytes;
        v1794[3] = 8LL;
        v1794[5] = 160LL;
        v294 = GetProcessHeap();
        v295 = HeapAlloc(v294, 8u, 0x30uLL);
        v296 = v295;
        if ( v295 )
        {
          *v295 = dwBytes;
          v297 = GetProcessHeap();
          v298 = HeapAlloc(v297, 8u, v293);
          if ( v298 )
          {
            *((_QWORD *)v296 + 1) = v298;
            memcpy_0(v298, v224, v293);
            v296[4] = 160;
            v299 = GetProcessHeap();
            v300 = HeapAlloc(v299, 8u, 0xA0uLL);
            if ( v300 )
            {
              *((_QWORD *)v296 + 3) = v300;
              *v300 = unk_1400CDAD0;
              v300[1] = *((_OWORD *)&unk_1400CDAD0 + 1);
              v300[2] = *((_OWORD *)&unk_1400CDAD0 + 2);
              v300[3] = *((_OWORD *)&unk_1400CDAD0 + 3);
              v300[4] = *((_OWORD *)&unk_1400CDAD0 + 4);
              v300[5] = *((_OWORD *)&unk_1400CDAD0 + 5);
              v300[6] = *((_OWORD *)&unk_1400CDAD0 + 6);
              v300[7] = *((_OWORD *)&unk_1400CDAD0 + 7);
              v300[8] = *((_OWORD *)&unk_1400CDAD0 + 8);
              v300[9] = *((_OWORD *)&unk_1400CDAD0 + 9);
              v296[8] = 8;
              v301 = GetProcessHeap();
              v302 = HeapAlloc(v301, 8u, 8uLL);
              if ( v302 )
              {
                *((_QWORD *)v296 + 5) = v302;
                v222 = 0;
                v221 = v296;
                *v302 = qword_1400CDB70;
                goto LABEL_343;
              }
            }
          }
          v303 = (void *)*((_QWORD *)v296 + 1);
          if ( v303 )
          {
            v304 = GetProcessHeap();
            HeapFree(v304, 0, v303);
            *((_QWORD *)v296 + 1) = 0LL;
          }
          v305 = (void *)*((_QWORD *)v296 + 3);
          if ( v305 )
          {
            v306 = GetProcessHeap();
            HeapFree(v306, 0, v305);
            *((_QWORD *)v296 + 3) = 0LL;
          }
          v307 = (void *)*((_QWORD *)v296 + 5);
          if ( v307 )
          {
            v308 = GetProcessHeap();
            HeapFree(v308, 0, v307);
            *((_QWORD *)v296 + 5) = 0LL;
          }
          v309 = GetProcessHeap();
          HeapFree(v309, 0, v296);
        }
        v222 = -1073741801;
LABEL_343:
        v132 = Size;
        v212 = 0LL;
        v213 = 0LL;
        if ( v222 >= 0 )
        {
          v1786 = v221;
          v221 = 0LL;
        }
        goto LABEL_347;
      }
      v132 = Size;
      v212 = 0LL;
      v213 = 0LL;
    }
    v222 = -1073741823;
LABEL_347:
    v310 = v1789;
    if ( v1789 )
    {
      v311 = GetProcessHeap();
      HeapFree(v311, 0, v310);
      v132 = Size;
      v212 = 0LL;
      v213 = 0LL;
      v1789 = 0LL;
    }
    if ( v221 )
    {
      v312 = (void *)v221[1];
      if ( v312 )
      {
        v313 = GetProcessHeap();
        HeapFree(v313, 0, v312);
        v221[1] = 0LL;
      }
      v314 = (void *)v221[3];
      if ( v314 )
      {
        v315 = GetProcessHeap();
        HeapFree(v315, 0, v314);
        v221[3] = 0LL;
      }
      v316 = (void *)v221[5];
      if ( v316 )
      {
        v317 = GetProcessHeap();
        HeapFree(v317, 0, v316);
        v221[5] = 0LL;
      }
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v221);
      v212 = 0LL;
      v132 = Size;
      v213 = 0LL;
    }
LABEL_357:
    v101 = v222 | 0x10000000;
    v1660 = v101;
    if ( v101 < 0 )
    {
      v133 = 4LL;
LABEL_598:
      v353 = 0LL;
LABEL_599:
      if ( v1637 )
      {
        v490 = GetProcessHeap();
        HeapFree(v490, 0, v1637);
        v212 = v1643;
        v213 = v1665;
      }
      v491 = v1786;
      if ( v1786 )
      {
        v492 = (void *)*((_QWORD *)v1786 + 1);
        if ( v492 )
        {
          v493 = GetProcessHeap();
          HeapFree(v493, 0, v492);
          v491[1] = 0LL;
        }
        v494 = (void *)v491[3];
        if ( v494 )
        {
          v495 = GetProcessHeap();
          HeapFree(v495, 0, v494);
          v491[3] = 0LL;
        }
        v496 = (void *)v491[5];
        if ( v496 )
        {
          v497 = GetProcessHeap();
          HeapFree(v497, 0, v496);
          v491[5] = 0LL;
        }
        v498 = GetProcessHeap();
        HeapFree(v498, 0, v491);
        v353 = (WCHAR *)v1587;
        v212 = v1643;
        v213 = v1665;
        v1786 = 0LL;
      }
      if ( v213 )
      {
        v499 = GetProcessHeap();
        HeapFree(v499, 0, v1665);
        v212 = v1643;
      }
      if ( v353 )
      {
        v500 = GetProcessHeap();
        HeapFree(v500, 0, v353);
        v212 = v1643;
      }
      if ( v1617 )
      {
        v501 = (void *)*((_QWORD *)v1617 + 1);
        if ( v501 )
        {
          v502 = GetProcessHeap();
          HeapFree(v502, 0, v501);
          *((_QWORD *)v1617 + 1) = 0LL;
        }
        v503 = (void *)*((_QWORD *)v1617 + 3);
        if ( v503 )
        {
          v504 = GetProcessHeap();
          HeapFree(v504, 0, v503);
          *((_QWORD *)v1617 + 3) = 0LL;
        }
        v505 = (void *)*((_QWORD *)v1617 + 5);
        if ( v505 )
        {
          v506 = GetProcessHeap();
          HeapFree(v506, 0, v505);
          *((_QWORD *)v1617 + 5) = 0LL;
        }
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v1617);
        v212 = v1643;
      }
      if ( v212 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v1643);
      }
      if ( v101 < 0 )
        goto LABEL_730;
      if ( !LODWORD(v1877[0]) )
      {
        v101 = -1073425151;
        goto LABEL_729;
      }
      if ( v1877[1] )
      {
        v1807 = v1877[1];
        v1660 = RtlULongLongAdd(v1877[1], v133, &v1807);
        v101 = v1660;
        if ( v1660 < 0 )
        {
          v509 = v1728;
          v510 = v1808;
        }
        else
        {
          v510 = v1807;
          v1728 = v509;
          if ( !v509 )
            v510 = 0LL;
          v1807 = v510;
          v1808 = v510;
        }
        if ( v1660 >= 0 )
        {
          if ( v509 != 4 )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v511 = *v510;
          v1678 = v511;
          goto LABEL_638;
        }
      }
      else
      {
        v101 = -1073741811;
        v1660 = -1073741811;
      }
      v511 = v1678;
LABEL_638:
      if ( v101 < 0 )
        goto LABEL_730;
      if ( v511 == -805306333 )
      {
        v1678 = -2147024774;
      }
      else if ( v511 != -2147024774 )
      {
        v1660 = v511;
        v101 = v511;
        if ( v511 < 0 )
          goto LABEL_730;
      }
      if ( LODWORD(v1877[0]) != 6 )
      {
        v101 = -1073425151;
        goto LABEL_729;
      }
      if ( v1877[1] )
      {
        v512 = (int *)v1877[1];
        v513 = 0;
        v1809 = (int *)v1877[1];
        do
        {
          v1660 = RtlULongLongAdd(v512, v133, &v1809);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_655;
          v1660 = RtlULongLongAdd(v1809, v514, &v1809);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_655;
          v512 = v1809;
          ++v513;
        }
        while ( !v513 );
        v515 = *v1809;
        v1660 = RtlULongLongAdd(v1809, v133, &v1809);
        v101 = v1660;
        if ( v1660 < 0 )
        {
LABEL_655:
          v515 = v1729;
          v516 = v1810;
          goto LABEL_656;
        }
        v516 = v1809;
        v1729 = v515;
        if ( !v515 )
          v516 = 0LL;
        v1809 = v516;
        v1810 = v516;
LABEL_656:
        if ( v101 < 0 )
          goto LABEL_730;
        if ( v515 != 8 )
        {
          v101 = -1073741789;
          goto LABEL_729;
        }
        v1811 = *(_QWORD *)v516;
      }
      else
      {
        v101 = -1073741811;
        v1660 = -1073741811;
      }
      if ( v101 < 0 )
        goto LABEL_730;
      if ( v1877[1] )
      {
        v517 = (int *)v1877[1];
        v518 = 0;
        v1812 = (int *)v1877[1];
        do
        {
          v1660 = RtlULongLongAdd(v517, v133, &v1812);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_671;
          v1660 = RtlULongLongAdd(v1812, v519, &v1812);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_671;
          v517 = v1812;
          ++v518;
        }
        while ( v518 < 2 );
        v520 = *v1812;
        v1660 = RtlULongLongAdd(v1812, v133, &v1812);
        v101 = v1660;
        if ( v1660 < 0 )
        {
LABEL_671:
          v520 = v1730;
          v521 = v1813;
          goto LABEL_672;
        }
        v521 = v1812;
        v1730 = v520;
        if ( !v520 )
          v521 = 0LL;
        v1812 = v521;
        v1813 = v521;
LABEL_672:
        if ( v101 < 0 )
          goto LABEL_730;
        if ( v520 != 4 )
        {
          v101 = -1073741789;
          goto LABEL_729;
        }
        v1731 = *v521;
      }
      else
      {
        v101 = -1073741811;
        v1660 = -1073741811;
      }
      if ( v101 < 0 )
        goto LABEL_730;
      if ( !v1877[1] )
      {
        v101 = -1073741811;
        goto LABEL_729;
      }
      v522 = v1877[1];
      v523 = 0;
      v1814[0] = v1877[1];
      while ( 1 )
      {
        v1660 = RtlULongLongAdd(v522, v133, v1814);
        v101 = v1660;
        if ( v1660 < 0 )
          break;
        v1660 = RtlULongLongAdd(v1814[0], v524, v1814);
        v101 = v1660;
        if ( v1660 < 0 )
          break;
        v522 = (LPVOID)v1814[0];
        if ( (unsigned int)++v523 >= 3 )
        {
          v1660 = RtlULongLongAdd(v1814[0], v133, v1814);
          v101 = v1660;
          if ( v1660 >= 0 )
          {
            v526 = v1814[0];
            v1732 = v525;
            if ( !v525 )
              v526 = 0LL;
            v1814[0] = v526;
            v1814[1] = v526;
          }
          break;
        }
      }
      if ( v101 >= 0 )
      {
        v527 = (int *)v1877[1];
        v528 = 0;
        v1815 = (int *)v1877[1];
        do
        {
          v1660 = RtlULongLongAdd(v527, v133, &v1815);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_696;
          v1660 = RtlULongLongAdd(v1815, v529, &v1815);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_696;
          v527 = v1815;
          ++v528;
        }
        while ( v528 < 4 );
        v530 = *v1815;
        v1660 = RtlULongLongAdd(v1815, v133, &v1815);
        v101 = v1660;
        if ( v1660 < 0 )
        {
LABEL_696:
          v530 = v1733;
          v531 = v1816;
          goto LABEL_697;
        }
        v531 = v1815;
        v1733 = v530;
        if ( !v530 )
          v531 = 0LL;
        v1815 = v531;
        v1816 = v531;
LABEL_697:
        if ( v101 >= 0 )
        {
          if ( v530 != 4 )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v1734 = *v531;
        }
        if ( v101 < 0 )
          goto LABEL_730;
        v532 = (unsigned int *)v1877[1];
        v533 = 0;
        v1817 = (unsigned int *)v1877[1];
        do
        {
          v534 = *v532;
          v1660 = RtlULongLongAdd(v532, v133, &v1817);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_710;
          v1660 = RtlULongLongAdd(v1817, v534, &v1817);
          v101 = v1660;
          if ( v1660 < 0 )
            goto LABEL_710;
          v532 = v1817;
          ++v533;
        }
        while ( v533 < 5 );
        v538 = *v1817;
        v1660 = RtlULongLongAdd(v1817, v133, &v1817);
        v101 = v1660;
        if ( v1660 < 0 )
        {
LABEL_710:
          v538 = v1735;
          v539 = v1818;
          goto LABEL_711;
        }
        v539 = v1817;
        v1735 = v538;
        if ( !v538 )
          v539 = 0LL;
        v1817 = v539;
        v1818 = v539;
LABEL_711:
        if ( v101 < 0 )
        {
          v540 = v1677;
        }
        else
        {
          if ( v538 != 4 )
          {
            v101 = -1073741789;
            goto LABEL_729;
          }
          v540 = *v539;
          v1677 = *v539;
        }
        if ( v101 < 0 )
          goto LABEL_730;
        if ( v1782 != v1811 )
        {
          v101 = -1073425151;
          goto LABEL_729;
        }
        v1672 = v1731;
        v1673 = v536;
        v1674 = v540;
        if ( v536 > 4 )
        {
          v101 = -2147024774;
          goto LABEL_729;
        }
        if ( v537 > 4 )
        {
          v101 = -2147024774;
          goto LABEL_729;
        }
        memcpy_0(v1598, v535, v537);
        goto LABEL_724;
      }
LABEL_730:
      v541 = Src;
      Size = 0LL;
      if ( Src )
      {
        v542 = GetProcessHeap();
        HeapFree(v542, 0, v541);
        Src = 0LL;
      }
      v543 = v1877[1];
      v1877[0] = 0LL;
      if ( v1877[1] )
      {
        v544 = GetProcessHeap();
        HeapFree(v544, 0, v543);
        v1877[1] = 0LL;
      }
      if ( lpModuleNamea )
      {
        v545 = GetProcessHeap();
        HeapFree(v545, 0, lpModuleNamea);
      }
      if ( v1608 )
      {
        v546 = GetProcessHeap();
        HeapFree(v546, 0, v1608);
      }
      if ( v101 < 0 )
      {
        v6 = 4LL;
        goto LABEL_1943;
      }
      if ( !v1674 )
      {
        v6 = 4LL;
        goto LABEL_772;
      }
      v1819 = 0LL;
      dword_1400D048C = v1674;
      ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, &Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
        goto LABEL_745;
      v1662 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0F8[0])(0LL, 0LL, 1027LL);
      if ( !v1662 )
      {
        GetLastError();
LABEL_745:
        v6 = 4LL;
        goto LABEL_746;
      }
      v572 = off_1400CB098[0]();
      v573 = dword_1400D048C;
      qword_1400D0600 = v572;
      v1567 = dword_1400D048C;
      memset_0(&v1927, 0, 0x70uLL);
      v1736 = 1;
      v1663 = 0LL;
      v1878 = 0LL;
      v1963 = 0LL;
      v1961 = 0LL;
      v1964 = 0;
      v1962 = 0LL;
      dwBytes = 0LL;
      while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
        ;
      v574 = dword_1400D0608;
      if ( dword_1400D0608 )
        goto LABEL_819;
      v1631 = 0;
      v1562 = 0;
      v1820 = 0LL;
      v575 = WlSecureDesktop_midl_user_allocate(824LL);
      v576 = (_BYTE *)v575;
      if ( v575 )
      {
        v577 = 0;
        v578 = v575 + 7;
        v579 = -1;
        v580 = (char *)&unk_1400AC542;
        v581 = 0;
        v582 = 0;
        v583 = 103LL;
        do
        {
          v584 = (unsigned __int8)*(v580 - 1);
          v585 = (unsigned __int8)*(v580 - 2);
          v586 = (unsigned __int8)v580[2];
          v580 += 8;
          v587 = (unsigned __int8)*(v580 - 7) | (((unsigned __int8)*(v580 - 8) | ((v584 | (v585 << 8)) << 8)) << 8);
          v588 = v587 ^ v582;
          v589 = (unsigned __int8)*(v580 - 3) | (((unsigned __int8)*(v580 - 4) | (((unsigned __int8)*(v580 - 5) | (v586 << 8)) << 8)) << 8);
          v590 = v588 ^ v589 ^ v581 ^ 0xAC987321;
          v591 = (__ROL4__(v590, 10) + 4991 * __ROL4__(v590 + 1419157410, 5)) ^ v588;
          v592 = (43881 * __ROR4__(v591 + 133239679, 9) - __ROL4__(v591, 2)) ^ v590;
          v593 = (24670 * v592 - (v592 >> 13) - 123127970) ^ v591;
          v594 = (2033 * __ROL4__(v593 ^ 0xAB69, 6) - __ROL4__(v593, 2)) ^ v592;
          v595 = (133239679 - (v594 ^ 0xAB69605E)) ^ v593;
          v596 = (43881 * (v595 ^ 0x137F)) ^ __ROR4__(v595, 6) ^ v594;
          v597 = (__ROL4__(v596, 2) + 24670 * __ROR4__(v596 + 133239679, 15)) ^ v595;
          v598 = (2033 * __ROR4__(v597 + 1419157410, 14) - __ROL4__(v597, 8)) ^ v596;
          v599 = __ROR4__(v598, 10) ^ (4991 * __ROR4__(v598 ^ 0xAB69605E, 12)) ^ v597;
          v600 = v598 ^ (v599 >> 10) ^ (43881 * (v599 ^ 0x7F1));
          v601 = (2033 * (__ROR4__(~v600, 5) + 24670)) ^ v599;
          v602 = v600 ^ (v601 - 2033) ^ 0xAB69605E;
          v603 = ((v602 >> 2) + 4991 * __ROL4__(v600 ^ (v601 - 2033) ^ 0xAB6967AF, 2)) ^ v601;
          v604 = (__ROL4__(v603, 7) + 43881 * __ROR4__(v603 - 133239679, 6)) ^ v602;
          v605 = (24670 * (v604 ^ 0x137F) + __ROR4__(v604, 9)) ^ v603;
          v606 = (__ROL4__(v605, 7) + 2033 * __ROL4__(v605 ^ 0xAB69, 5)) ^ v604;
          v607 = v606 ^ v605 ^ 0xAC987321;
          v608 = (4991 * __ROR4__(v607, 3) - 219010071) ^ v606;
          v609 = (24670 * __ROR4__(v608 - 133239679, 1) - __ROR4__(v608, 6)) ^ v607;
          v610 = (__ROL4__(v609, 14) + 2033 * __ROL4__(v609 - 1419157410, 3)) ^ v608;
          v611 = (4991 * __ROL4__(v610 - 1419157410, 15) - __ROR4__(v610, 14)) ^ v609;
          v578 += 8LL;
          v612 = (v611 >> 3) ^ (43881 * (v611 ^ 0x605E)) ^ v610;
          v613 = 24670 * __ROL4__(v612 ^ 0x7F1137F, 4);
          v614 = v612;
          v615 = v579 ^ v612;
          v579 = v589;
          v616 = v577 ^ __ROL4__(v614, 2) ^ v613;
          v577 = v587;
          v617 = v616 ^ v611;
          *(_BYTE *)(v578 - 12) = v617;
          *(_BYTE *)(v578 - 8) = v615;
          v618 = __ROR4__(v617, 8);
          *(_BYTE *)(v578 - 13) = v618;
          v619 = __ROR4__(v615, 8);
          *(_BYTE *)(v578 - 9) = v619;
          v620 = __ROR4__(v618, 8);
          *(_BYTE *)(v578 - 14) = v620;
          v621 = __ROR4__(v619, 8);
          *(_BYTE *)(v578 - 10) = v621;
          v622 = __ROR4__(v620, 8);
          v623 = __ROR4__(v621, 8);
          *(_BYTE *)(v578 - 15) = v622;
          *(_BYTE *)(v578 - 11) = v623;
          v581 = __ROR4__(v623, 8);
          v582 = __ROR4__(v622, 8);
          --v583;
        }
        while ( v583 );
        v573 = v1567;
        v624 = 0LL;
        v101 = v1660;
        v625 = 0LL;
        v626 = 0LL;
        v627 = 0;
        do
        {
          v625 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v576[v624]), v625);
          v628 = _mm_loadu_si128((const __m128i *)&v576[v624 + 16]);
          v624 += 32LL;
          v629 = _mm_xor_si128(v628, v626);
          v626 = v629;
        }
        while ( v624 < 0x320 );
        v630 = _mm_xor_si128(v629, v625);
        v631 = _mm_xor_si128(v630, _mm_srli_si128(v630, 8));
        v632 = _mm_xor_si128(v631, _mm_srli_si128(v631, 4));
        v633 = _mm_xor_si128(v632, _mm_srli_si128(v632, 2));
        for ( k = _mm_cvtsi128_si32(_mm_xor_si128(v633, _mm_srli_si128(v633, 1))); v624 < 0x338; ++v624 )
          k ^= v576[v624];
        if ( k == 64LL )
        {
          v1820 = v576;
          v1821 = 824LL;
          v576[823] = 0;
          memset_0(&unk_1400D0A50, 0, 0x60uLL);
          if ( !*v576 )
          {
LABEL_810:
            if ( v1820 )
            {
              v647 = GetProcessHeap();
              HeapFree(v647, 0, v1820);
            }
            if ( v627 < 0 )
            {
              v648 = (HMODULE *)&unk_1400D0A50;
              v649 = 4LL;
              do
              {
                if ( *v648 )
                  FreeLibrary(*v648);
                v648 += 3;
                --v649;
              }
              while ( v649 );
              memset_0(&unk_1400D0A50, 0, 0x60uLL);
              qword_1400CB0D0 = 0LL;
              off_1400CB000[0] = sub_140091520;
              off_1400CB008[0] = sub_140091520;
              off_1400CB010[0] = sub_140091520;
              off_1400CB018[0] = sub_140091520;
              off_1400CB020[0] = sub_140091520;
              off_1400CB028 = sub_140091520;
              off_1400CB030[0] = sub_140091520;
              off_1400CB038 = sub_140091520;
              off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB050[0] = sub_140091520;
              off_1400CB058[0] = sub_140091520;
              off_1400CB060[0] = sub_140091520;
              off_1400CB068[0] = sub_140091520;
              off_1400CB070[0] = sub_140091520;
              off_1400CB078 = sub_140091520;
              off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB088[0] = sub_140091520;
              off_1400CB090[0] = sub_140091520;
              off_1400CB098[0] = sub_140091520;
              off_1400CB0A0[0] = sub_140091520;
              off_1400CB0A8[0] = sub_140091520;
              off_1400CB0B0[0] = sub_140091520;
              off_1400CB0B8[0] = sub_140035970;
              off_1400CB0C0[0] = sub_140091520;
              off_1400CB0C8 = sub_140091520;
              off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB0E0[0] = sub_140091520;
              off_1400CB0E8[0] = sub_140091520;
              off_1400CB0F0[0] = sub_140091520;
              off_1400CB0F8[0] = sub_140091520;
              off_1400CB100 = sub_140091520;
              off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB110[0] = sub_140091520;
              off_1400CB118[0] = sub_140091520;
              off_1400CB120[0] = sub_140091520;
              off_1400CB128[0] = sub_140091520;
              off_1400CB130[0] = sub_140091520;
              off_1400CB138 = sub_140091520;
              off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
              off_1400CB160[0] = sub_140091520;
              off_1400CB168 = sub_140091520;
LABEL_820:
              v1632 = 0;
              _InterlockedExchange(&dword_1400D0EC0, 0);
              v1822 = 0LL;
              v1887 = 0LL;
              v1546 = 0;
              v650 = 0LL;
              v1577 = 0LL;
              v1644 = 0LL;
              v1618 = 0LL;
              while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
                ;
              v651 = dword_1400D0608;
              if ( dword_1400D0608 )
                goto LABEL_866;
              v1563 = 0;
              v1531 = 0;
              v1823 = 0LL;
              v652 = WlSecureDesktop_midl_user_allocate(824LL);
              v1588 = (WCHAR *)v652;
              if ( v652 )
              {
                v653 = v652 + 7;
                v654 = -1;
                v655 = (char *)&unk_1400AC542;
                v656 = 0;
                v657 = 0;
                v658 = 103LL;
                do
                {
                  v659 = (unsigned __int8)*(v655 - 1);
                  v660 = (unsigned __int8)*(v655 - 2);
                  v661 = (unsigned __int8)v655[2];
                  v655 += 8;
                  v662 = (unsigned __int8)*(v655 - 7) | (((unsigned __int8)*(v655 - 8) | ((v659 | (v660 << 8)) << 8)) << 8);
                  v663 = v662 ^ v657;
                  v664 = (unsigned __int8)*(v655 - 3) | (((unsigned __int8)*(v655 - 4) | (((unsigned __int8)*(v655 - 5) | (v661 << 8)) << 8)) << 8);
                  v665 = v664 ^ v656 ^ v663 ^ 0xAC987321;
                  v666 = (__ROL4__(v665, 10) + 4991 * __ROL4__(v665 + 1419157410, 5)) ^ v663;
                  v667 = (43881 * __ROR4__(v666 + 133239679, 9) - __ROL4__(v666, 2)) ^ v665;
                  v668 = (24670 * v667 - (v667 >> 13) - 123127970) ^ v666;
                  v669 = (2033 * __ROL4__(v668 ^ 0xAB69, 6) - __ROL4__(v668, 2)) ^ v667;
                  v670 = (133239679 - (v669 ^ 0xAB69605E)) ^ v668;
                  v671 = (43881 * (v670 ^ 0x137F)) ^ __ROR4__(v670, 6) ^ v669;
                  v672 = (__ROL4__(v671, 2) + 24670 * __ROR4__(v671 + 133239679, 15)) ^ v670;
                  v673 = (2033 * __ROR4__(v672 + 1419157410, 14) - __ROL4__(v672, 8)) ^ v671;
                  v674 = __ROR4__(v673, 10) ^ (4991 * __ROR4__(v673 ^ 0xAB69605E, 12)) ^ v672;
                  v675 = (v674 >> 10) ^ (43881 * (v674 ^ 0x7F1)) ^ v673;
                  v676 = (2033 * (__ROR4__(~v675, 5) + 24670)) ^ v674;
                  v677 = v675 ^ (v676 - 2033) ^ 0xAB69605E;
                  v678 = ((v677 >> 2) + 4991 * __ROL4__(v675 ^ (v676 - 2033) ^ 0xAB6967AF, 2)) ^ v676;
                  v679 = (__ROL4__(v678, 7) + 43881 * __ROR4__(v678 - 133239679, 6)) ^ v677;
                  v680 = (24670 * (v679 ^ 0x137F) + __ROR4__(v679, 9)) ^ v678;
                  v681 = (__ROL4__(v680, 7) + 2033 * __ROL4__(v680 ^ 0xAB69, 5)) ^ v679;
                  v682 = v681 ^ v680 ^ 0xAC987321;
                  v683 = (4991 * __ROR4__(v682, 3) - 219010071) ^ v681;
                  v684 = (24670 * __ROR4__(v683 - 133239679, 1) - __ROR4__(v683, 6)) ^ v682;
                  v685 = (__ROL4__(v684, 14) + 2033 * __ROL4__(v684 - 1419157410, 3)) ^ v683;
                  v686 = (4991 * __ROL4__(v685 - 1419157410, 15) - __ROR4__(v685, 14)) ^ v684;
                  v653 += 8LL;
                  v687 = (v686 >> 3) ^ (43881 * (v686 ^ 0x605E)) ^ v685;
                  v688 = 24670 * __ROL4__(v687 ^ 0x7F1137F, 4);
                  v689 = v687;
                  v690 = v654 ^ v687;
                  v654 = v664;
                  v691 = (unsigned int)v650 ^ __ROL4__(v689, 2) ^ v688;
                  LODWORD(v650) = v662;
                  v692 = v691 ^ v686;
                  *(_BYTE *)(v653 - 12) = v692;
                  *(_BYTE *)(v653 - 8) = v690;
                  v693 = __ROR4__(v692, 8);
                  *(_BYTE *)(v653 - 13) = v693;
                  v694 = __ROR4__(v690, 8);
                  *(_BYTE *)(v653 - 9) = v694;
                  v695 = __ROR4__(v693, 8);
                  *(_BYTE *)(v653 - 14) = v695;
                  v696 = __ROR4__(v694, 8);
                  *(_BYTE *)(v653 - 10) = v696;
                  v697 = __ROR4__(v695, 8);
                  v698 = __ROR4__(v696, 8);
                  *(_BYTE *)(v653 - 15) = v697;
                  *(_BYTE *)(v653 - 11) = v698;
                  v656 = __ROR4__(v698, 8);
                  v657 = __ROR4__(v697, 8);
                  --v658;
                }
                while ( v658 );
                v573 = v1567;
                v699 = 0LL;
                v101 = v1660;
                v700 = 0LL;
                v701 = v1588;
                v702 = 0LL;
                v703 = 0;
                do
                {
                  v700 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1588 + v699)), v700);
                  v704 = _mm_loadu_si128((const __m128i *)((char *)v1588 + v699 + 16));
                  v699 += 32LL;
                  v705 = _mm_xor_si128(v704, v702);
                  v702 = v705;
                }
                while ( v699 < 0x320 );
                v706 = _mm_xor_si128(v705, v700);
                v707 = _mm_xor_si128(v706, _mm_srli_si128(v706, 8));
                v708 = _mm_xor_si128(v707, _mm_srli_si128(v707, 4));
                v709 = _mm_xor_si128(v708, _mm_srli_si128(v708, 2));
                for ( m = _mm_cvtsi128_si32(_mm_xor_si128(v709, _mm_srli_si128(v709, 1))); v699 < 0x338; ++v699 )
                  m ^= *((_BYTE *)v1588 + v699);
                if ( m == 64LL )
                {
                  v1823 = v1588;
                  v1824 = 824LL;
                  *((_BYTE *)v1588 + 823) = 0;
                  memset_0(&unk_1400D0A50, 0, 0x60uLL);
                  if ( !*(_BYTE *)v1588 )
                  {
LABEL_857:
                    if ( v1823 )
                    {
                      v723 = GetProcessHeap();
                      HeapFree(v723, 0, v1823);
                    }
                    if ( v703 < 0 )
                    {
                      v724 = (HMODULE *)&unk_1400D0A50;
                      v725 = 4LL;
                      do
                      {
                        if ( *v724 )
                          FreeLibrary(*v724);
                        v724 += 3;
                        --v725;
                      }
                      while ( v725 );
                      memset_0(&unk_1400D0A50, 0, 0x60uLL);
                      qword_1400CB0D0 = 0LL;
                      off_1400CB000[0] = sub_140091520;
                      off_1400CB008[0] = sub_140091520;
                      off_1400CB010[0] = sub_140091520;
                      off_1400CB018[0] = sub_140091520;
                      off_1400CB020[0] = sub_140091520;
                      off_1400CB028 = sub_140091520;
                      off_1400CB030[0] = sub_140091520;
                      off_1400CB038 = sub_140091520;
                      off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB050[0] = sub_140091520;
                      off_1400CB058[0] = sub_140091520;
                      off_1400CB060[0] = sub_140091520;
                      off_1400CB068[0] = sub_140091520;
                      off_1400CB070[0] = sub_140091520;
                      off_1400CB078 = sub_140091520;
                      off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB088[0] = sub_140091520;
                      off_1400CB090[0] = sub_140091520;
                      off_1400CB098[0] = sub_140091520;
                      off_1400CB0A0[0] = sub_140091520;
                      off_1400CB0A8[0] = sub_140091520;
                      off_1400CB0B0[0] = sub_140091520;
                      off_1400CB0B8[0] = sub_140035970;
                      off_1400CB0C0[0] = sub_140091520;
                      off_1400CB0C8 = sub_140091520;
                      off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB0E0[0] = sub_140091520;
                      off_1400CB0E8[0] = sub_140091520;
                      off_1400CB0F0[0] = sub_140091520;
                      off_1400CB0F8[0] = sub_140091520;
                      off_1400CB100 = sub_140091520;
                      off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB110[0] = sub_140091520;
                      off_1400CB118[0] = sub_140091520;
                      off_1400CB120[0] = sub_140091520;
                      off_1400CB128[0] = sub_140091520;
                      off_1400CB130[0] = sub_140091520;
                      v650 = 0LL;
                      off_1400CB138 = sub_140091520;
                      off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                      off_1400CB160[0] = sub_140091520;
                      off_1400CB168 = sub_140091520;
LABEL_867:
                      _InterlockedExchange(&dword_1400D0EC0, 0);
                      v1569 = v573 & 0xF;
                      v2001[0] = (v573 >> 4) & 0xF;
                      v2001[1] = (v573 >> 8) & 0xF;
                      v1878 = 0LL;
                      v2001[2] = (v573 >> 12) & 0xF;
                      v1590 = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0F8[0])(
                                         0LL,
                                         0LL,
                                         1027LL);
                      v1564 = -1;
                      if ( !v1590 )
                      {
                        v726 = GetLastError();
                        v727 = v726;
                        if ( v726 > 0 )
                          v727 = (unsigned __int16)v726 | 0x80070000;
                        if ( v727 >= 0 )
                          v727 = -2147467259;
LABEL_1257:
                        while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
                          ;
                        v970 = dword_1400D0608;
                        if ( dword_1400D0608 > 0 )
                        {
                          --dword_1400D0608;
                          if ( v970 == 1 )
                          {
                            v971 = (HMODULE *)&unk_1400D0A50;
                            v972 = 4LL;
                            do
                            {
                              if ( *v971 )
                                FreeLibrary(*v971);
                              v971 += 3;
                              --v972;
                            }
                            while ( v972 );
                            memset_0(&unk_1400D0A50, 0, 0x60uLL);
                            qword_1400CB0D0 = 0LL;
                            off_1400CB000[0] = sub_140091520;
                            off_1400CB008[0] = sub_140091520;
                            off_1400CB010[0] = sub_140091520;
                            off_1400CB018[0] = sub_140091520;
                            off_1400CB020[0] = sub_140091520;
                            off_1400CB028 = sub_140091520;
                            off_1400CB030[0] = sub_140091520;
                            off_1400CB038 = sub_140091520;
                            off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB050[0] = sub_140091520;
                            off_1400CB058[0] = sub_140091520;
                            off_1400CB060[0] = sub_140091520;
                            off_1400CB068[0] = sub_140091520;
                            off_1400CB070[0] = sub_140091520;
                            off_1400CB078 = sub_140091520;
                            off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB088[0] = sub_140091520;
                            off_1400CB090[0] = sub_140091520;
                            off_1400CB098[0] = sub_140091520;
                            off_1400CB0A0[0] = sub_140091520;
                            off_1400CB0A8[0] = sub_140091520;
                            off_1400CB0B0[0] = sub_140091520;
                            off_1400CB0B8[0] = sub_140035970;
                            off_1400CB0C0[0] = sub_140091520;
                            off_1400CB0C8 = sub_140091520;
                            off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB0E0[0] = sub_140091520;
                            off_1400CB0E8[0] = sub_140091520;
                            off_1400CB0F0[0] = sub_140091520;
                            off_1400CB0F8[0] = sub_140091520;
                            off_1400CB100 = sub_140091520;
                            off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB110[0] = sub_140091520;
                            off_1400CB118[0] = sub_140091520;
                            off_1400CB120[0] = sub_140091520;
                            off_1400CB128[0] = sub_140091520;
                            off_1400CB130[0] = sub_140091520;
                            off_1400CB138 = sub_140091520;
                            off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB160[0] = sub_140091520;
                            off_1400CB168 = sub_140091520;
                          }
                        }
                        _InterlockedExchange(&dword_1400D0EC0, 0);
                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1822);
                        if ( v727 < 0 )
                        {
LABEL_1465:
                          if ( v1929 )
                          {
                            v1106 = -1LL;
                            do
                              v70 = *((_WORD *)v1929 + ++v1106) == 0;
                            while ( !v70 );
                            memset(v1929, 0, 2 * v1106 + 2);
                            v1107 = v1929;
                            v1108 = GetProcessHeap();
                            HeapFree(v1108, 0, v1107);
                            v1929 = 0LL;
                          }
                          if ( v1930 )
                          {
                            v1109 = -1LL;
                            do
                              v70 = *((_WORD *)v1930 + ++v1109) == 0;
                            while ( !v70 );
                            memset(v1930, 0, 2 * v1109 + 2);
                            v1110 = v1930;
                            v1111 = GetProcessHeap();
                            HeapFree(v1111, 0, v1110);
                            v1930 = 0LL;
                          }
                          if ( v1931 )
                          {
                            v1112 = -1LL;
                            do
                              v70 = *((_WORD *)v1931 + ++v1112) == 0;
                            while ( !v70 );
                            memset(v1931, 0, 2 * v1112 + 2);
                            v1113 = v1931;
                            v1114 = GetProcessHeap();
                            HeapFree(v1114, 0, v1113);
                            v1931 = 0LL;
                          }
                          if ( v1932 )
                          {
                            off_1400CB038();
                            v1932 = 0LL;
                          }
                          if ( v1933 )
                          {
                            off_1400CB038();
                            v1933 = 0LL;
                          }
                          if ( v1934 )
                          {
                            off_1400CB038();
                            v1934 = 0LL;
                          }
                          while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
                            ;
                          v1115 = dword_1400D0608;
                          v1116 = (HMODULE *)&unk_1400D0A50;
                          v6 = 4LL;
                          if ( dword_1400D0608 > 0 )
                          {
                            --dword_1400D0608;
                            if ( v1115 == 1 )
                            {
                              v1117 = 4LL;
                              do
                              {
                                if ( *v1116 )
                                  FreeLibrary(*v1116);
                                v1116 += 3;
                                --v1117;
                              }
                              while ( v1117 );
                              v1116 = (HMODULE *)&unk_1400D0A50;
                              memset_0(&unk_1400D0A50, 0, 0x60uLL);
                              qword_1400CB0D0 = 0LL;
                              off_1400CB000[0] = sub_140091520;
                              off_1400CB008[0] = sub_140091520;
                              off_1400CB010[0] = sub_140091520;
                              off_1400CB018[0] = sub_140091520;
                              off_1400CB020[0] = sub_140091520;
                              off_1400CB028 = sub_140091520;
                              off_1400CB030[0] = sub_140091520;
                              off_1400CB038 = sub_140091520;
                              off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB050[0] = sub_140091520;
                              off_1400CB058[0] = sub_140091520;
                              off_1400CB060[0] = sub_140091520;
                              off_1400CB068[0] = sub_140091520;
                              off_1400CB070[0] = sub_140091520;
                              off_1400CB078 = sub_140091520;
                              off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB088[0] = sub_140091520;
                              off_1400CB090[0] = sub_140091520;
                              off_1400CB098[0] = sub_140091520;
                              off_1400CB0A0[0] = sub_140091520;
                              off_1400CB0A8[0] = sub_140091520;
                              off_1400CB0B0[0] = sub_140091520;
                              off_1400CB0B8[0] = sub_140035970;
                              off_1400CB0C0[0] = sub_140091520;
                              off_1400CB0C8 = sub_140091520;
                              off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB0E0[0] = sub_140091520;
                              off_1400CB0E8[0] = sub_140091520;
                              off_1400CB0F0[0] = sub_140091520;
                              off_1400CB0F8[0] = sub_140091520;
                              off_1400CB100 = sub_140091520;
                              off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB110[0] = sub_140091520;
                              off_1400CB118[0] = sub_140091520;
                              off_1400CB120[0] = sub_140091520;
                              off_1400CB128[0] = sub_140091520;
                              off_1400CB130[0] = sub_140091520;
                              off_1400CB138 = sub_140091520;
                              off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB160[0] = sub_140091520;
                              off_1400CB168 = sub_140091520;
                            }
                          }
                          _InterlockedExchange(&dword_1400D0EC0, 0);
                          lpModuleNameh = dword_1400D048C;
                          v1661 = (LPVOID)((unsigned int)off_1400CB098[0]() - (unsigned int)qword_1400D0600);
                          v1999 = 0LL;
                          v1996 = 0LL;
                          v1997 = 0LL;
                          v1998 = 0LL;
                          while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
                            ;
                          v1118 = dword_1400D0608;
                          if ( dword_1400D0608 )
                            goto LABEL_1538;
                          v1613 = 0;
                          LODWORD(v1665) = 0;
                          v1839 = 0LL;
                          v1119 = WlSecureDesktop_midl_user_allocate(824LL);
                          v1120 = (_BYTE *)v1119;
                          if ( v1119 )
                          {
                            v1121 = 0;
                            v1122 = v1119 + 7;
                            v1123 = -1;
                            v1124 = (char *)&unk_1400AC542;
                            v1125 = 0;
                            v1126 = 0;
                            v1127 = 103LL;
                            do
                            {
                              v1128 = (unsigned __int8)*(v1124 - 1);
                              v1129 = (unsigned __int8)*(v1124 - 2);
                              v1130 = (unsigned __int8)v1124[2];
                              v1124 += 8;
                              v1131 = (unsigned __int8)*(v1124 - 7) | (((unsigned __int8)*(v1124 - 8) | ((v1128 | (v1129 << 8)) << 8)) << 8);
                              v1132 = v1131 ^ v1126;
                              v1133 = (unsigned __int8)*(v1124 - 3) | (((unsigned __int8)*(v1124 - 4) | (((unsigned __int8)*(v1124 - 5) | (v1130 << 8)) << 8)) << 8);
                              v1134 = v1132 ^ v1133 ^ v1125 ^ 0xAC987321;
                              v1135 = (__ROL4__(v1134, 10) + 4991 * __ROL4__(v1134 + 1419157410, 5)) ^ v1132;
                              v1136 = (43881 * __ROR4__(v1135 + 133239679, 9) - __ROL4__(v1135, 2)) ^ v1134;
                              v1137 = (24670 * v1136 - (v1136 >> 13) - 123127970) ^ v1135;
                              v1138 = (2033 * __ROL4__(v1137 ^ 0xAB69, 6) - __ROL4__(v1137, 2)) ^ v1136;
                              v1139 = (133239679 - (v1138 ^ 0xAB69605E)) ^ v1137;
                              v1140 = (43881 * (v1139 ^ 0x137F)) ^ __ROR4__(v1139, 6) ^ v1138;
                              v1141 = (__ROL4__(v1140, 2) + 24670 * __ROR4__(v1140 + 133239679, 15)) ^ v1139;
                              v1142 = (2033 * __ROR4__(v1141 + 1419157410, 14) - __ROL4__(v1141, 8)) ^ v1140;
                              v1143 = __ROR4__(v1142, 10) ^ (4991 * __ROR4__(v1142 ^ 0xAB69605E, 12)) ^ v1141;
                              v1144 = v1142 ^ (v1143 >> 10) ^ (43881 * (v1143 ^ 0x7F1));
                              v1145 = (2033 * (__ROR4__(~v1144, 5) + 24670)) ^ v1143;
                              v1146 = v1144 ^ (v1145 - 2033) ^ 0xAB69605E;
                              v1147 = ((v1146 >> 2) + 4991 * __ROL4__(v1144 ^ (v1145 - 2033) ^ 0xAB6967AF, 2)) ^ v1145;
                              v1148 = (__ROL4__(v1147, 7) + 43881 * __ROR4__(v1147 - 133239679, 6)) ^ v1146;
                              v1149 = (24670 * (v1148 ^ 0x137F) + __ROR4__(v1148, 9)) ^ v1147;
                              v1150 = (__ROL4__(v1149, 7) + 2033 * __ROL4__(v1149 ^ 0xAB69, 5)) ^ v1148;
                              v1151 = v1149 ^ v1150 ^ 0xAC987321;
                              v1152 = (4991 * __ROR4__(v1151, 3) - 219010071) ^ v1150;
                              v1153 = (24670 * __ROR4__(v1152 - 133239679, 1) - __ROR4__(v1152, 6)) ^ v1151;
                              v1154 = (__ROL4__(v1153, 14) + 2033 * __ROL4__(v1153 - 1419157410, 3)) ^ v1152;
                              v1155 = (4991 * __ROL4__(v1154 - 1419157410, 15) - __ROR4__(v1154, 14)) ^ v1153;
                              v1122 += 8LL;
                              v1156 = (v1155 >> 3) ^ (43881 * (v1155 ^ 0x605E)) ^ v1154;
                              v1157 = 24670 * __ROL4__(v1156 ^ 0x7F1137F, 4);
                              v1158 = v1156;
                              v1159 = v1123 ^ v1156;
                              v1123 = v1133;
                              v1160 = v1121 ^ __ROL4__(v1158, 2) ^ v1157;
                              v1121 = v1131;
                              v1161 = v1160 ^ v1155;
                              *(_BYTE *)(v1122 - 12) = v1161;
                              *(_BYTE *)(v1122 - 8) = v1159;
                              v1162 = __ROR4__(v1161, 8);
                              *(_BYTE *)(v1122 - 13) = v1162;
                              v1163 = __ROR4__(v1159, 8);
                              *(_BYTE *)(v1122 - 9) = v1163;
                              v1164 = __ROR4__(v1162, 8);
                              *(_BYTE *)(v1122 - 14) = v1164;
                              v1165 = __ROR4__(v1163, 8);
                              *(_BYTE *)(v1122 - 10) = v1165;
                              v1166 = __ROR4__(v1164, 8);
                              v1167 = __ROR4__(v1165, 8);
                              *(_BYTE *)(v1122 - 15) = v1166;
                              *(_BYTE *)(v1122 - 11) = v1167;
                              v1125 = __ROR4__(v1167, 8);
                              v1126 = __ROR4__(v1166, 8);
                              --v1127;
                            }
                            while ( v1127 );
                            v101 = v1660;
                            v1168 = 0LL;
                            v1169 = 0LL;
                            v1170 = 0LL;
                            v1171 = 0;
                            do
                            {
                              v1169 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1120[v1168]), v1169);
                              v1172 = _mm_loadu_si128((const __m128i *)&v1120[v1168 + 16]);
                              v1168 += 32LL;
                              v1173 = _mm_xor_si128(v1172, v1170);
                              v1170 = v1173;
                            }
                            while ( v1168 < 0x320 );
                            v1174 = _mm_xor_si128(v1173, v1169);
                            v1175 = _mm_xor_si128(v1174, _mm_srli_si128(v1174, 8));
                            v1176 = _mm_xor_si128(v1175, _mm_srli_si128(v1175, 4));
                            v1177 = _mm_xor_si128(v1176, _mm_srli_si128(v1176, 2));
                            for ( n = _mm_cvtsi128_si32(_mm_xor_si128(v1177, _mm_srli_si128(v1177, 1)));
                                  v1168 < 0x338;
                                  ++v1168 )
                            {
                              n ^= v1120[v1168];
                            }
                            if ( n == 64LL )
                            {
                              v1839 = v1120;
                              v1116 = (HMODULE *)&unk_1400D0A50;
                              v1840 = 824LL;
                              v1120[823] = 0;
                              memset_0(&unk_1400D0A50, 0, 0x60uLL);
                              if ( *v1120 )
                              {
                                while ( 1 )
                                {
                                  v1179 = (const WCHAR *)v1120;
                                  v1180 = -1LL;
                                  do
                                    v70 = *(_WORD *)&v1120[2 * v1180++ + 2] == 0;
                                  while ( !v70 );
                                  v1181 = &v1120[2 * v1180];
                                  v1182 = (char *)&unk_1400D0A50 + 24 * (unsigned int)v1665;
                                  if ( !GetModuleHandleExW(0, v1179, (HMODULE *)v1182) )
                                    break;
                                  v1171 = 0;
                                  if ( **(_WORD **)v1182 == 23117 )
                                  {
                                    v1183 = *(int *)(*(_QWORD *)v1182 + 60LL);
                                    if ( (unsigned int)v1183 < 0x10000000 )
                                    {
                                      v1184 = *(_QWORD *)v1182 + v1183;
                                      if ( v1184 >= *(_QWORD *)v1182 )
                                      {
                                        if ( *(_DWORD *)v1184 == 17744 )
                                        {
                                          if ( ((*(_WORD *)(v1184 + 24) - 267) & 0xFEFF) != 0 )
                                          {
                                            v1171 = -1073741811;
                                          }
                                          else
                                          {
                                            *(_QWORD *)(v1182 + 12) = *(_QWORD *)(v1184 + 136);
                                            *((_DWORD *)v1182 + 2) = *(_DWORD *)(v1184 + 80);
                                          }
                                        }
                                        else
                                        {
                                          v1171 = -1073741701;
                                        }
                                      }
                                      else
                                      {
                                        v1171 = -1073741701;
                                      }
                                    }
                                    else
                                    {
                                      v1171 = -1073741701;
                                    }
                                  }
                                  else
                                  {
                                    v1171 = -1073741701;
                                  }
                                  v1185 = *(_DWORD *)(v1181 + 2);
                                  v1186 = 0;
                                  v1120 = v1181 + 6;
                                  v1642 = v1185;
                                  for ( ii = 0; v1186 < v1642; ii = v1186 )
                                  {
                                    v1187 = v1120;
                                    v1188 = -1LL;
                                    do
                                      ++v1188;
                                    while ( v1120[v1188] );
                                    v1120 += v1188 + 1;
                                    if ( v1171 >= 0 )
                                    {
                                      v1189 = GetProcAddress(*(HMODULE *)v1182, v1187);
                                      if ( !v1189 )
                                        goto LABEL_1525;
                                      off_1400CB000[v1613] = v1189;
                                      v1186 = ii;
                                    }
                                    ++v1613;
                                    ++v1186;
                                  }
                                  LODWORD(v1665) = (_DWORD)v1665 + 1;
                                  if ( !*v1120 )
                                    goto LABEL_1525;
                                }
                                v1171 = -1073741702;
LABEL_1525:
                                v1116 = (HMODULE *)&unk_1400D0A50;
                              }
                              goto LABEL_1526;
                            }
                            v1193 = GetProcessHeap();
                            HeapFree(v1193, 0, v1120);
                            v1116 = (HMODULE *)&unk_1400D0A50;
                          }
                          v1171 = -1073741702;
LABEL_1526:
                          if ( v1839 )
                          {
                            v1190 = GetProcessHeap();
                            HeapFree(v1190, 0, v1839);
                          }
                          v1191 = v1171 < 0;
                          v6 = 4LL;
                          if ( v1191 )
                          {
                            v1192 = 4LL;
                            do
                            {
                              if ( *v1116 )
                                FreeLibrary(*v1116);
                              v1116 += 3;
                              --v1192;
                            }
                            while ( v1192 );
                            v1116 = (HMODULE *)&unk_1400D0A50;
                            memset_0(&unk_1400D0A50, 0, 0x60uLL);
                            qword_1400CB0D0 = 0LL;
                            off_1400CB000[0] = sub_140091520;
                            off_1400CB008[0] = sub_140091520;
                            off_1400CB010[0] = sub_140091520;
                            off_1400CB018[0] = sub_140091520;
                            off_1400CB020[0] = sub_140091520;
                            off_1400CB028 = sub_140091520;
                            off_1400CB030[0] = sub_140091520;
                            off_1400CB038 = sub_140091520;
                            off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB050[0] = sub_140091520;
                            off_1400CB058[0] = sub_140091520;
                            off_1400CB060[0] = sub_140091520;
                            off_1400CB068[0] = sub_140091520;
                            off_1400CB070[0] = sub_140091520;
                            off_1400CB078 = sub_140091520;
                            off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB088[0] = sub_140091520;
                            off_1400CB090[0] = sub_140091520;
                            off_1400CB098[0] = sub_140091520;
                            off_1400CB0A0[0] = sub_140091520;
                            off_1400CB0A8[0] = sub_140091520;
                            off_1400CB0B0[0] = sub_140091520;
                            off_1400CB0B8[0] = sub_140035970;
                            off_1400CB0C0[0] = sub_140091520;
                            off_1400CB0C8 = sub_140091520;
                            off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB0E0[0] = sub_140091520;
                            off_1400CB0E8[0] = sub_140091520;
                            off_1400CB0F0[0] = sub_140091520;
                            off_1400CB0F8[0] = sub_140091520;
                            off_1400CB100 = sub_140091520;
                            off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB110[0] = sub_140091520;
                            off_1400CB118[0] = sub_140091520;
                            off_1400CB120[0] = sub_140091520;
                            off_1400CB128[0] = sub_140091520;
                            off_1400CB130[0] = sub_140091520;
                            off_1400CB138 = sub_140091520;
                            off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                            off_1400CB160[0] = sub_140091520;
                            off_1400CB168 = sub_140091520;
                            goto LABEL_1539;
                          }
                          v1118 = dword_1400D0608;
LABEL_1538:
                          dword_1400D0608 = v1118 + 1;
LABEL_1539:
                          _InterlockedExchange(&dword_1400D0EC0, 0);
                          LODWORD(v1999) = lpModuleNameh;
                          LODWORD(v1996) = (_DWORD)v1661;
                          v1995 = 1;
                          LODWORD(v1997) = -1721306479;
                          DWORD2(v1996) = 1;
                          LODWORD(v1998) = 1;
                          DWORD2(v1997) = 1;
                          DWORD2(v1998) = 1;
                          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400CB0D0)(
                            0LL,
                            8225LL,
                            4LL,
                            &v1995);
                          while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
                            ;
                          v1194 = dword_1400D0608;
                          if ( dword_1400D0608 > 0 )
                          {
                            --dword_1400D0608;
                            if ( v1194 == 1 )
                            {
                              v1195 = 4LL;
                              do
                              {
                                if ( *v1116 )
                                  FreeLibrary(*v1116);
                                v1116 += 3;
                                --v1195;
                              }
                              while ( v1195 );
                              memset_0(&unk_1400D0A50, 0, 0x60uLL);
                              qword_1400CB0D0 = 0LL;
                              off_1400CB000[0] = sub_140091520;
                              off_1400CB008[0] = sub_140091520;
                              off_1400CB010[0] = sub_140091520;
                              off_1400CB018[0] = sub_140091520;
                              off_1400CB020[0] = sub_140091520;
                              off_1400CB028 = sub_140091520;
                              off_1400CB030[0] = sub_140091520;
                              off_1400CB038 = sub_140091520;
                              off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB050[0] = sub_140091520;
                              off_1400CB058[0] = sub_140091520;
                              off_1400CB060[0] = sub_140091520;
                              off_1400CB068[0] = sub_140091520;
                              off_1400CB070[0] = sub_140091520;
                              off_1400CB078 = sub_140091520;
                              off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB088[0] = sub_140091520;
                              off_1400CB090[0] = sub_140091520;
                              off_1400CB098[0] = sub_140091520;
                              off_1400CB0A0[0] = sub_140091520;
                              off_1400CB0A8[0] = sub_140091520;
                              off_1400CB0B0[0] = sub_140091520;
                              off_1400CB0B8[0] = sub_140035970;
                              off_1400CB0C0[0] = sub_140091520;
                              off_1400CB0C8 = sub_140091520;
                              off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB0E0[0] = sub_140091520;
                              off_1400CB0E8[0] = sub_140091520;
                              off_1400CB0F0[0] = sub_140091520;
                              off_1400CB0F8[0] = sub_140091520;
                              off_1400CB100 = sub_140091520;
                              off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB110[0] = sub_140091520;
                              off_1400CB118[0] = sub_140091520;
                              off_1400CB120[0] = sub_140091520;
                              off_1400CB128[0] = sub_140091520;
                              off_1400CB130[0] = sub_140091520;
                              off_1400CB138 = sub_140091520;
                              off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
                              off_1400CB160[0] = sub_140091520;
                              off_1400CB168 = sub_140091520;
                            }
                          }
                          _InterlockedExchange(&dword_1400D0EC0, 0);
                          ((void (__fastcall *)(_QWORD, SIZE_T))off_1400CB160[0])(0LL, v1662);
                          v1598 = v1669;
LABEL_746:
                          SH<void *,SH_HANDLE>::Reset(&v1819);
                          if ( v1674 )
                          {
                            v1661 = 0LL;
                            v1668 = 0LL;
                            *(_OWORD *)v1889 = 0LL;
                            v1841 = &unk_1400CDB80;
                            v1886 = 0LL;
                            v548 = GetProcessHeap();
                            v549 = HeapAlloc(v548, 8u, 0xA0uLL);
                            v550 = v549;
                            if ( !v549 )
                              goto LABEL_764;
                            v551 = v1841;
                            v1661 = v549;
                            *v549 = *v1841;
                            v549[1] = v551[1];
                            v549[2] = v551[2];
                            v549[3] = v551[3];
                            v549[4] = v551[4];
                            v549[5] = v551[5];
                            v549[6] = v551[6];
                            v549[7] = v551[7];
                            v549[8] = v551[8];
                            v549[9] = v551[9];
                            v1842 = (__int64 *)&unk_1400CDAC8;
                            v552 = GetProcessHeap();
                            v553 = (__int64 *)HeapAlloc(v552, 8u, 8uLL);
                            v554 = v553;
                            if ( v553 )
                            {
                              v1668 = v553;
                              *v553 = *v1842;
                              v1738 = 0;
                              v1843 = __rdtsc();
                              if ( (int)RtlUIntAdd(4LL, 4LL, &v1739) < 0 )
                                goto LABEL_1584;
                              if ( (int)RtlUIntAdd(0LL, v1739, &v1738) < 0 )
                                goto LABEL_1940;
                              if ( (int)RtlUIntAdd(4LL, 160LL, &v1740) < 0 )
                                goto LABEL_1584;
                              if ( (int)RtlUIntAdd(v1738, v1740, &v1738) < 0 )
                                goto LABEL_1940;
                              if ( (int)RtlUIntAdd(4LL, 8LL, &v1741) < 0 )
                                goto LABEL_1584;
                              if ( (int)RtlUIntAdd(v1738, v1741, &v1738) < 0 )
                                goto LABEL_1940;
                              if ( (int)RtlUIntAdd(4LL, 8LL, v1742) < 0 )
                                goto LABEL_1584;
                              v1742[1] = v1742[0];
                              if ( (int)RtlUIntAdd(v1738, v1742[0], &v1738) < 0 )
                              {
LABEL_1940:
                                v6 = 4LL;
                                goto LABEL_764;
                              }
                              HIDWORD(v1885) = v1738;
                              v556 = v1738;
                              v557 = GetProcessHeap();
                              v558 = HeapAlloc(v557, 8u, v556);
                              v559 = v558;
                              if ( v558 )
                              {
                                v1886 = v558;
                                v1743 = 4;
                                LODWORD(v1885) = 0;
                                if ( (int)RtlULongLongAdd(v558, 4LL, &v1890) < 0
                                  || v559 + 2 > (_DWORD *)((char *)v559 + HIDWORD(v1885)) )
                                {
                                  goto LABEL_763;
                                }
                                v561 = v1890;
                                *v559 = v560;
                                *v561 = v1743;
                                v562 = v1885 + 1;
                                LODWORD(v1885) = v1885 + 1;
                                if ( v1886 )
                                {
                                  v1196 = v1886;
                                  v1844 = v1886;
                                  if ( v562 )
                                  {
                                    while ( (int)RtlUIntAdd((unsigned int)v560, (unsigned int)*v1196, &v1746) >= 0 )
                                    {
                                      v1745 = v1746;
                                      if ( (int)RtlULongLongAdd(v1196, v1746, &v1844) < 0 )
                                        goto LABEL_763;
                                      v1196 = v1844;
                                      if ( v1197 + 1 >= v1198 )
                                        goto LABEL_1553;
                                    }
                                    goto LABEL_1584;
                                  }
LABEL_1553:
                                  if ( (int)RtlULongLongAdd(v1196, v560, &v1872) < 0
                                    || v1196 + 41 > (_DWORD *)((char *)v1886 + HIDWORD(v1885)) )
                                  {
                                    goto LABEL_763;
                                  }
                                  v1199 = v1872;
                                  *v1196 = 160;
                                  *v1199 = *v550;
                                  v1199[1] = v550[1];
                                  v1199[2] = v550[2];
                                  v1199[3] = v550[3];
                                  v1199[4] = v550[4];
                                  v1199[5] = v550[5];
                                  v1199[6] = v550[6];
                                  v1199[7] = v550[7];
                                  v1199[8] = v550[8];
                                  v1199[9] = v550[9];
                                }
                                else
                                {
                                  if ( (int)RtlUIntAdd((unsigned int)v560, 160LL, &v1744) < 0 )
                                    goto LABEL_1584;
                                  v1745 = v1744;
                                  if ( (int)RtlUIntAdd(HIDWORD(v1885), v1744, (char *)&v1885 + 4) < 0 )
                                  {
LABEL_763:
                                    v6 = v560;
                                    goto LABEL_764;
                                  }
                                }
                                v1200 = v1885 + 1;
                                LODWORD(v1885) = v1885 + 1;
                                if ( !v1886 )
                                {
                                  v6 = v560;
                                  if ( (int)RtlUIntAdd((unsigned int)v560, 8LL, &v1747) < 0 )
                                    goto LABEL_764;
                                  v1748 = v1747;
                                  if ( (int)RtlUIntAdd(HIDWORD(v1885), v1747, (char *)&v1885 + 4) < 0 )
                                    goto LABEL_764;
LABEL_1567:
                                  v1207 = v1885 + 1;
                                  LODWORD(v1885) = v1885 + 1;
                                  v1846 = v1843;
                                  if ( !v1886 )
                                  {
                                    if ( (int)RtlUIntAdd((unsigned int)v6, 8LL, &v1750) < 0 )
                                      goto LABEL_764;
                                    v1751 = v1750;
                                    if ( (int)RtlUIntAdd(HIDWORD(v1885), v1750, (char *)&v1885 + 4) < 0 )
                                      goto LABEL_764;
LABEL_1578:
                                    LODWORD(v1885) = v1885 + 1;
                                    if ( (int)RtlUIntAdd((unsigned int)v6, (unsigned int)v6, &v1753) < 0 )
                                      goto LABEL_764;
                                    v1214 = v1753;
                                    v1754 = v1753;
                                    if ( (int)RtlUIntAdd(v1213, 8LL, v1755) < 0 )
                                      goto LABEL_764;
                                    v1755[1] = v1755[0];
                                    if ( (int)RtlUIntAdd(v1214, v1755[0], &v1754) < 0 )
                                      goto LABEL_764;
                                    lpModuleNamei = v1754;
                                    v1215 = 0LL;
                                    v1662 = 0LL;
                                    v1216 = 0LL;
                                    v1848 = 0LL;
                                    v1663 = 0LL;
                                    dwBytes = 0LL;
                                    v1756 = 0LL;
                                    v1586 = 0LL;
                                    v1653 = 0LL;
                                    v1849 = __rdtsc();
                                    v1757 = 8;
                                    v1217 = RtlUIntAdd(8LL, HIDWORD(v1885), &v1757);
                                    if ( v1217 < 0 )
                                    {
LABEL_1593:
                                      v1227 = v1217 | 0x10000000;
                                      if ( v1227 < 0 )
                                        goto LABEL_1894;
                                      v1228 = (unsigned __int8 *)v1662;
                                      v1851 = 0LL;
                                      if ( !v1662 )
                                      {
                                        v1229 = -1073741811;
LABEL_1654:
                                        v1227 = v1229 | 0x10000000;
                                        if ( v1227 >= 0 )
                                        {
                                          v1328 = (const void **)v1848;
                                          v1758 = 4;
                                          v1329 = RtlUIntAdd(4LL, *(unsigned int *)v1848, &v1758);
                                          if ( v1329 < 0
                                            || (v1329 = RtlUIntAdd(v1758, 4LL, &v1758), v1329 < 0)
                                            || (v1329 = RtlUIntAdd(v1758, *((unsigned int *)v1328 + 4), &v1758),
                                                v1329 < 0)
                                            || (v1329 = RtlUIntAdd(v1758, 4LL, &v1758), v1329 < 0) )
                                          {
                                            v1331 = v1759;
                                          }
                                          else
                                          {
                                            v1329 = RtlUIntAdd(v1758, *((unsigned int *)v1328 + 8), &v1758);
                                            v1331 = v1759;
                                            if ( v1329 >= 0 )
                                              v1331 = v1758;
                                            v1759 = v1331;
                                          }
                                          if ( v1329 >= 0 )
                                          {
                                            v1332 = v1331;
                                            v1333 = GetProcessHeap();
                                            v1334 = HeapAlloc(v1333, 8u, v1332);
                                            if ( v1334 )
                                            {
                                              *v1334 = *(_DWORD *)v1328;
                                              v1857 = v1334;
                                              v1329 = RtlULongLongAdd(v1334, 4LL, &v1857);
                                              if ( v1329 >= 0 )
                                              {
                                                memcpy_0(v1857, v1328[1], *(unsigned int *)v1328);
                                                v1329 = RtlULongLongAdd(v1857, *(unsigned int *)v1328, &v1857);
                                                if ( v1329 >= 0 )
                                                {
                                                  v1335 = v1857;
                                                  *(_DWORD *)v1857 = *((_DWORD *)v1328 + 4);
                                                  v1329 = RtlULongLongAdd(v1335, 4LL, &v1857);
                                                  if ( v1329 >= 0 )
                                                  {
                                                    memcpy_0(v1857, v1328[3], *((unsigned int *)v1328 + 4));
                                                    v1329 = RtlULongLongAdd(v1857, *((unsigned int *)v1328 + 4), &v1857);
                                                    if ( v1329 >= 0 )
                                                    {
                                                      v1336 = v1857;
                                                      *(_DWORD *)v1857 = *((_DWORD *)v1328 + 8);
                                                      v1329 = RtlULongLongAdd(v1336, 4LL, &v1857);
                                                      if ( v1329 >= 0 )
                                                      {
                                                        memcpy_0(v1857, v1328[5], *((unsigned int *)v1328 + 8));
                                                        v1329 = RtlULongLongAdd(
                                                                  v1857,
                                                                  *((unsigned int *)v1328 + 8),
                                                                  &v1857);
                                                        if ( v1329 >= 0 )
                                                        {
                                                          v1337 = v1759;
                                                          v1338 = v1334;
                                                          v1330 = lpModuleNamei;
                                                          v1216 = 0LL;
                                                          v1663 = v1338;
                                                          v1219 = 0LL;
LABEL_1676:
                                                          v1227 = v1329 | 0x10000000;
                                                          if ( v1227 >= 0 )
                                                          {
                                                            v1340 = 0;
                                                            v1858 = 0LL;
                                                            v1771 = 0;
                                                            v1760 = 0;
                                                            v1859 = 0LL;
                                                            v1761 = 8;
                                                            v1341 = RtlUIntAdd(8LL, v1330, &v1761);
                                                            v1227 = v1341 | 0x10000000;
                                                            if ( v1341 < 0 )
                                                              goto LABEL_1700;
                                                            v1342 = (v1761 + 7) & 0xFFFFFFF8;
                                                            if ( (unsigned int)v1342 >= v1761 )
                                                            {
                                                              v1763 = (v1761 + 7) & 0xFFFFFFF8;
                                                              v1343 = RtlUIntAdd(v1342, 8LL, &v1763);
                                                              v1344 = v1762;
                                                              v1227 = v1343;
                                                              if ( v1343 >= 0 )
                                                                v1344 = v1763;
                                                              v1762 = v1344;
                                                            }
                                                            else
                                                            {
                                                              v1227 = -1073741675;
                                                            }
                                                            if ( v1227 < 0 )
                                                              goto LABEL_1723;
                                                            if ( !v1886 )
                                                            {
                                                              v1227 = -1073741811;
                                                              goto LABEL_1700;
                                                            }
                                                            if ( (unsigned int)v1885 <= 1 )
                                                            {
                                                              v1227 = -1073741811;
                                                              goto LABEL_1700;
                                                            }
                                                            v1345 = (unsigned int *)v1886;
                                                            v1860 = (unsigned int *)v1886;
                                                            while ( 1 )
                                                            {
                                                              v1346 = *v1345;
                                                              v1227 = RtlULongLongAdd(v1345, 4LL, &v1860);
                                                              if ( v1227 < 0 )
                                                                break;
                                                              v1227 = RtlULongLongAdd(v1860, v1346, &v1860);
                                                              if ( v1227 < 0 )
                                                                break;
                                                              v1345 = v1860;
                                                              if ( v1347 != -1 )
                                                              {
                                                                v1227 = RtlULongLongAdd(v1860, 4LL, &v1860);
                                                                if ( v1227 >= 0 )
                                                                {
                                                                  v1349 = v1860;
                                                                  v1760 = v1348;
                                                                  if ( !v1348 )
                                                                    v1349 = 0LL;
                                                                  v1860 = v1349;
                                                                  v1858 = v1349;
                                                                }
                                                                break;
                                                              }
                                                            }
                                                            if ( v1227 >= 0 )
                                                            {
                                                              if ( (unsigned int)v1885 > 2 )
                                                              {
                                                                v1353 = (unsigned int *)v1886;
                                                                v1861 = (unsigned int *)v1886;
                                                                while ( 1 )
                                                                {
                                                                  v1354 = *v1353;
                                                                  v1227 = RtlULongLongAdd(v1353, 4LL, &v1861);
                                                                  if ( v1227 < 0 )
                                                                    break;
                                                                  v1227 = RtlULongLongAdd(v1861, v1354, &v1861);
                                                                  if ( v1227 < 0 )
                                                                    break;
                                                                  v1353 = v1861;
                                                                  if ( (unsigned int)(v1356 + 1) >= 2 )
                                                                  {
                                                                    v1227 = RtlULongLongAdd(v1861, 4LL, &v1861);
                                                                    if ( v1227 >= 0 )
                                                                    {
                                                                      v1358 = v1861;
                                                                      v1340 = v1357;
                                                                      if ( !v1357 )
                                                                        v1358 = 0LL;
                                                                      v1771 = v1357;
                                                                      v1861 = v1358;
                                                                      v1859 = v1358;
                                                                    }
                                                                    break;
                                                                  }
                                                                }
                                                                if ( v1227 >= 0 )
                                                                {
                                                                  v1764 = 4;
                                                                  v1227 = RtlUIntAdd(4LL, v1355, &v1764);
                                                                  if ( v1227 < 0
                                                                    || (v1227 = RtlUIntAdd(v1764, 4LL, &v1764), v1227 < 0)
                                                                    || (v1227 = RtlUIntAdd(v1764, v1359, &v1764),
                                                                        v1227 < 0)
                                                                    || (v1227 = RtlUIntAdd(v1764, 4LL, &v1764), v1227 < 0) )
                                                                  {
                                                                    v1360 = v1765;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1227 = RtlUIntAdd(v1764, v1340, &v1764);
                                                                    v1360 = v1765;
                                                                    if ( v1227 >= 0 )
                                                                      v1360 = v1764;
                                                                    v1765 = v1360;
                                                                  }
                                                                  if ( v1227 >= 0 )
                                                                  {
                                                                    v1216 = 0LL;
                                                                    if ( v1360 > 0x400000 )
                                                                    {
                                                                      v1227 = -2147418113;
                                                                      goto LABEL_1723;
                                                                    }
                                                                    LODWORD(v1756) = v1360;
LABEL_1700:
                                                                    if ( v1227 >= 0 )
                                                                    {
                                                                      v1350 = v1756;
                                                                      v1351 = GetProcessHeap();
                                                                      v1352 = HeapAlloc(v1351, 8u, v1350);
                                                                      if ( v1352 )
                                                                      {
                                                                        dwBytes = (SIZE_T)v1352;
                                                                        v1227 = 0x10000000;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1227 = -805306345;
                                                                        v1352 = 0LL;
                                                                      }
                                                                      v1338 = v1663;
                                                                      if ( v1227 < 0 )
                                                                        goto LABEL_1729;
                                                                      if ( !v1663 )
                                                                      {
                                                                        v1227 = -2147024809;
LABEL_1729:
                                                                        v1215 = (_QWORD *)dwBytes;
                                                                        v1219 = 0LL;
                                                                        goto LABEL_1895;
                                                                      }
                                                                      if ( !v1352 )
                                                                      {
                                                                        v1215 = (_QWORD *)dwBytes;
                                                                        v1227 = -2147024809;
                                                                        v1219 = 0LL;
                                                                        goto LABEL_1895;
                                                                      }
                                                                      v1897 = v1337;
                                                                      v1215 = (_QWORD *)dwBytes;
                                                                      v1896[0] = v1663;
                                                                      v1896[1] = dwBytes;
                                                                      v1898 = v1756;
                                                                      v1899 = 0;
                                                                      if ( GetModuleHandleExW(
                                                                             1u,
                                                                             L"ntdll.dll",
                                                                             &hModule) )
                                                                      {
                                                                        v1365 = GetProcAddress(
                                                                                  hModule,
                                                                                  "NtQuerySystemInformation");
                                                                        if ( v1365 )
                                                                        {
                                                                          v1366 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1365)(
                                                                                    134LL,
                                                                                    v1896);
                                                                          v1362 = v1756;
                                                                          v1227 = v1366 | 0x10000000;
                                                                          if ( v1366 >= 0 )
                                                                            v1362 = v1898;
                                                                          LODWORD(v1756) = v1362;
                                                                          goto LABEL_1746;
                                                                        }
                                                                        v1361 = GetLastError();
                                                                        v1227 = v1361;
                                                                        if ( v1361 <= 0 )
                                                                        {
LABEL_1735:
                                                                          v1362 = v1756;
                                                                          if ( v1227 >= 0 )
                                                                          {
                                                                            v1227 = -2147467259;
                                                                            goto LABEL_1737;
                                                                          }
LABEL_1746:
                                                                          if ( v1227 == -805306333 )
                                                                          {
                                                                            v1227 = -2147024774;
                                                                            goto LABEL_1748;
                                                                          }
LABEL_1737:
                                                                          if ( v1227 < 0 )
                                                                            goto LABEL_1748;
                                                                          v1363 = 0LL;
                                                                          if ( v1362 < 4 )
                                                                          {
                                                                            v1364 = -1073741762;
                                                                            goto LABEL_1808;
                                                                          }
                                                                          v1367 = *(unsigned int *)v1215;
                                                                          v1368 = (char *)v1215 + 4;
                                                                          lpModuleNamej = *(_DWORD *)v1215;
                                                                          if ( (_QWORD *)((char *)v1215 + 4) < v1215 )
                                                                            goto LABEL_1804;
                                                                          if ( v1362 - 4 < (unsigned int)v1367 )
                                                                          {
                                                                            v1364 = -1073741762;
                                                                            goto LABEL_1808;
                                                                          }
                                                                          v1369 = (unsigned int *)&v1368[v1367];
                                                                          v1627 = *(unsigned int *)v1215;
                                                                          v1596 = (LPCWSTR)&v1368[v1367];
                                                                          if ( &v1368[v1367] < v1368
                                                                            || (unsigned int)v1367 >= 0xFFFFFFFC )
                                                                          {
LABEL_1804:
                                                                            v1364 = -1073741675;
                                                                            goto LABEL_1808;
                                                                          }
                                                                          if ( v1362 - ((_DWORD)v1367 + 4) < 4 )
                                                                          {
                                                                            v1364 = -1073741762;
                                                                            goto LABEL_1808;
                                                                          }
                                                                          v1370 = *v1369;
                                                                          v1371 = v1369 + 1;
                                                                          if ( v1369 + 1 < v1369 )
                                                                            goto LABEL_1803;
                                                                          v1372 = v1367 + 8;
                                                                          if ( (int)v1367 + 8 < (unsigned int)(v1367 + 4) )
                                                                            goto LABEL_1803;
                                                                          if ( v1362 - v1372 < (unsigned int)v1370 )
                                                                          {
                                                                            v1364 = -1073741762;
LABEL_1807:
                                                                            v1216 = 0LL;
LABEL_1808:
                                                                            v1227 = v1364 | 0x10000000;
                                                                            if ( v1227 >= 0 )
                                                                            {
                                                                              v1863 = 0LL;
                                                                              if ( !v1216 )
                                                                              {
                                                                                v1338 = v1663;
                                                                                v1227 = -805306355;
                                                                                v1219 = 0LL;
                                                                                goto LABEL_1895;
                                                                              }
                                                                              v1401 = (unsigned __int8 *)*((_QWORD *)v1216 + 1);
                                                                              v1628 = (SIZE_T)v1401;
                                                                              if ( !v1401
                                                                                || (v1402 = *(unsigned int *)v1216,
                                                                                    !(_DWORD)v1402) )
                                                                              {
                                                                                v1227 = -805306355;
                                                                                v1219 = 0LL;
LABEL_1821:
                                                                                v1215 = (_QWORD *)dwBytes;
                                                                                v1338 = v1663;
                                                                                goto LABEL_1895;
                                                                              }
                                                                              v1403 = v1402 - 8;
                                                                              v1597 = (LPCWSTR)(v1402 - 8);
                                                                              v1404 = (void *)WlSecureDesktop_midl_user_allocate(v1402 - 8);
                                                                              v1669 = v1404;
                                                                              v1405 = (unsigned __int16 *)v1404;
                                                                              if ( v1404 )
                                                                              {
                                                                                v1406 = 0;
                                                                                v1944 = 0x7F1137FAB69605ELL;
                                                                                v1407 = v1401;
                                                                                v1408 = v1404;
                                                                                v1409 = 0;
                                                                                v1410 = 0;
                                                                                v1411 = v1403 & 7;
                                                                                if ( (v1403 & 7) != 0 )
                                                                                {
                                                                                  v1666 = 0;
                                                                                  v1412 = 0;
                                                                                  v1413 = 56;
                                                                                  do
                                                                                  {
                                                                                    v1414 = *v1407++;
                                                                                    if ( v1410 >= 4 )
                                                                                      v1409 |= v1414 << v1413;
                                                                                    else
                                                                                      v1412 |= v1414 << (v1413 - 32);
                                                                                    ++v1410;
                                                                                    v1413 -= 8;
                                                                                  }
                                                                                  while ( v1410 < (int)v1411 );
                                                                                  v1666 = v1409;
                                                                                  v1615 = v1412;
                                                                                  v1415 = v1409 ^ 0x699A899C;
                                                                                  v1410 = v1412 ^ 0x92F65A5;
                                                                                  v1416 = v1415;
                                                                                  v1417 = v1412 ^ 0x92F65A5;
                                                                                  v1418 = 0;
                                                                                  if ( (v1403 & 7) != 0 )
                                                                                  {
                                                                                    do
                                                                                    {
                                                                                      if ( v1418 >= 4 )
                                                                                      {
                                                                                        v1416 = __ROL4__(v1416, 8);
                                                                                        v1419 = v1416;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1417 = __ROL4__(v1417, 8);
                                                                                        v1419 = v1417;
                                                                                      }
                                                                                      *v1408 = v1419;
                                                                                      ++v1418;
                                                                                      ++v1408;
                                                                                    }
                                                                                    while ( v1418 < (int)v1411 );
                                                                                  }
                                                                                  if ( v1411 <= 4 )
                                                                                  {
                                                                                    v1409 = 0;
                                                                                    if ( v1411 < 4 )
                                                                                      v1410 = (unsigned int)v1410 >> (8 * (4 - v1411)) << (8 * (4 - v1411));
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1409 = v1415 >> (8 * (8 - v1411)) << (8 * (8 - v1411));
                                                                                  }
                                                                                  v1406 = 0;
                                                                                  v1401 = (unsigned __int8 *)v1628;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1615 = 0;
                                                                                }
                                                                                v1635 = v1403 >> 3;
                                                                                if ( v1403 >> 3 )
                                                                                {
                                                                                  v1420 = HIDWORD(v1944);
                                                                                  v1421 = v1408 + 7;
                                                                                  v1422 = v1635;
                                                                                  v1423 = v1407 + 2;
                                                                                  v1424 = v1615;
                                                                                  v1425 = WORD2(v1944);
                                                                                  LODWORD(v1665) = 24670;
                                                                                  v1573 = WORD1(v1944);
                                                                                  v1426 = HIWORD(HIDWORD(v1944));
                                                                                  do
                                                                                  {
                                                                                    v1427 = *(v1423 - 1);
                                                                                    v1428 = *(v1423 - 2);
                                                                                    v1429 = v1423[2];
                                                                                    v1423 += 8;
                                                                                    v1430 = *(v1423 - 7) | ((*(v1423 - 8) | ((v1427 | (v1428 << 8)) << 8)) << 8);
                                                                                    v1431 = v1430 ^ v1410;
                                                                                    v1432 = *(v1423 - 3) | ((*(v1423 - 4) | ((*(v1423 - 5) | (v1429 << 8)) << 8)) << 8);
                                                                                    v1433 = v1431 ^ v1420 ^ 0xAB69605E ^ v1432 ^ v1409;
                                                                                    v1434 = (__ROL4__(v1433, 10)
                                                                                           + v1425
                                                                                           * __ROL4__(
                                                                                               v1433 + 1419157410,
                                                                                               5)) ^ v1431;
                                                                                    v1435 = (WORD1(v1944)
                                                                                           * __ROR4__(v1434 + v1420, 9)
                                                                                           - __ROL4__(v1434, 2)) ^ v1433;
                                                                                    v1436 = ((_DWORD)v1665
                                                                                           * (v1435 - v1425)
                                                                                           - (v1435 >> 13)) ^ v1434;
                                                                                    v1437 = (v1426
                                                                                           * __ROL4__(
                                                                                               v1436 ^ WORD1(v1944),
                                                                                               6)
                                                                                           - __ROL4__(v1436, 2)) ^ v1435;
                                                                                    v1438 = (v1420 - (v1437 ^ 0xAB69605E)) ^ v1436;
                                                                                    v1439 = (v1573 * (v1438 ^ v1425)) ^ __ROR4__(v1438, 6) ^ v1437;
                                                                                    v1440 = (__ROL4__(v1439, 2)
                                                                                           + (_DWORD)v1665
                                                                                           * __ROR4__(v1439 + v1420, 15)) ^ v1438;
                                                                                    v1441 = (v1426
                                                                                           * __ROR4__(
                                                                                               v1440 + 1419157410,
                                                                                               14)
                                                                                           - __ROL4__(v1440, 8)) ^ v1439;
                                                                                    v1442 = __ROR4__(v1441, 10) ^ (v1425 * __ROR4__(v1441 ^ 0xAB69605E, 12)) ^ v1440;
                                                                                    v1443 = (v1442 >> 10) ^ (WORD1(v1944) * (v1442 ^ v1426)) ^ v1441;
                                                                                    v1444 = (v1426
                                                                                           * ((_DWORD)v1665
                                                                                            + __ROR4__(~v1443, 5))) ^ v1442;
                                                                                    v1445 = (v1444 - v1426) ^ 0xAB69605E ^ v1443;
                                                                                    v1446 = ((v1445 >> 2)
                                                                                           + v1425
                                                                                           * __ROL4__(v1426 ^ v1445, 2)) ^ v1444;
                                                                                    v1447 = (__ROL4__(v1446, 7)
                                                                                           + WORD1(v1944)
                                                                                           * __ROR4__(v1446 - v1420, 6)) ^ v1445;
                                                                                    v1448 = ((_DWORD)v1665
                                                                                           * (v1447 ^ v1425)
                                                                                           + __ROR4__(v1447, 9)) ^ v1446;
                                                                                    v1449 = (__ROL4__(v1448, 7)
                                                                                           + v1426
                                                                                           * __ROL4__(
                                                                                               v1448 ^ WORD1(v1944),
                                                                                               5)) ^ v1447;
                                                                                    v1450 = v1420 ^ v1449 ^ 0xAB69605E ^ v1448;
                                                                                    v1451 = (v1425
                                                                                           * (__ROR4__(v1450, 3)
                                                                                            - WORD1(v1944))) ^ v1449;
                                                                                    v1452 = ((_DWORD)v1665
                                                                                           * __ROR4__(v1451 - v1420, 1)
                                                                                           - __ROR4__(v1451, 6)) ^ v1450;
                                                                                    v1421 += 8;
                                                                                    v1453 = (__ROL4__(v1452, 14)
                                                                                           + v1426
                                                                                           * __ROL4__(
                                                                                               v1452 - 1419157410,
                                                                                               3)) ^ v1451;
                                                                                    v1454 = (v1425
                                                                                           * __ROL4__(
                                                                                               v1453 - 1419157410,
                                                                                               15)
                                                                                           - __ROR4__(v1453, 14)) ^ v1452;
                                                                                    v1455 = (v1454 >> 3) ^ (WORD1(v1944) * ((unsigned int)v1665 ^ v1454)) ^ v1453;
                                                                                    v1456 = v1666 ^ v1455;
                                                                                    v1666 = v1432;
                                                                                    v1457 = v1424 ^ __ROL4__(v1455, 2) ^ ((_DWORD)v1665 * __ROL4__(v1420 ^ v1455, 4));
                                                                                    v1424 = v1430;
                                                                                    v1458 = v1457 ^ v1454;
                                                                                    *(v1421 - 12) = v1458;
                                                                                    *(v1421 - 8) = v1456;
                                                                                    v1459 = __ROR4__(v1458, 8);
                                                                                    *(v1421 - 13) = v1459;
                                                                                    v1460 = __ROR4__(v1456, 8);
                                                                                    *(v1421 - 9) = v1460;
                                                                                    v1461 = __ROR4__(v1459, 8);
                                                                                    *(v1421 - 14) = v1461;
                                                                                    v1462 = __ROR4__(v1460, 8);
                                                                                    *(v1421 - 10) = v1462;
                                                                                    v1463 = __ROR4__(v1461, 8);
                                                                                    v1464 = __ROR4__(v1462, 8);
                                                                                    *(v1421 - 15) = v1463;
                                                                                    *(v1421 - 11) = v1464;
                                                                                    v1409 = __ROR4__(v1464, 8);
                                                                                    v1410 = __ROR4__(v1463, 8);
                                                                                    --v1422;
                                                                                  }
                                                                                  while ( v1422 );
                                                                                  v101 = v1660;
                                                                                  v1 = 0LL;
                                                                                  v1403 = (unsigned __int64)v1597;
                                                                                  v1405 = (unsigned __int16 *)v1669;
                                                                                  v1406 = 0;
                                                                                  v1401 = (unsigned __int8 *)v1628;
                                                                                }
                                                                                v1465 = 0LL;
                                                                                if ( v1403 )
                                                                                {
                                                                                  if ( v1403 >= 0x20 )
                                                                                  {
                                                                                    v1466 = 0LL;
                                                                                    v1467 = 0LL;
                                                                                    do
                                                                                    {
                                                                                      v1466 = _mm_xor_si128(
                                                                                                _mm_loadu_si128((const __m128i *)((char *)v1405 + v1465)),
                                                                                                v1466);
                                                                                      v1468 = _mm_loadu_si128((const __m128i *)((char *)v1405 + v1465 + 16));
                                                                                      v1465 += 32LL;
                                                                                      v1469 = _mm_xor_si128(
                                                                                                v1468,
                                                                                                v1467);
                                                                                      v1467 = v1469;
                                                                                    }
                                                                                    while ( v1465 < (v1403 & 0xFFFFFFFFFFFFFFE0uLL) );
                                                                                    v1470 = _mm_xor_si128(v1469, v1466);
                                                                                    v1471 = _mm_xor_si128(
                                                                                              v1470,
                                                                                              _mm_srli_si128(v1470, 8));
                                                                                    v1472 = _mm_xor_si128(
                                                                                              v1471,
                                                                                              _mm_srli_si128(v1471, 4));
                                                                                    v1473 = _mm_xor_si128(
                                                                                              v1472,
                                                                                              _mm_srli_si128(v1472, 2));
                                                                                    v1406 = _mm_cvtsi128_si32(
                                                                                              _mm_xor_si128(
                                                                                                v1473,
                                                                                                _mm_srli_si128(v1473, 1)));
                                                                                  }
                                                                                  for ( ; v1465 < v1403; ++v1465 )
                                                                                    v1406 ^= *((_BYTE *)v1405 + v1465);
                                                                                }
                                                                                if ( v1406 == *(_QWORD *)&v1401[v1403] )
                                                                                {
                                                                                  v1219 = v1405;
                                                                                  v1653 = v1405;
                                                                                  v1216 = v1586;
                                                                                  v1227 = 0x10000000;
                                                                                  v1864 = v1403;
                                                                                  HIDWORD(v1756) = v1403;
LABEL_1852:
                                                                                  if ( v1227 < 0 )
                                                                                    goto LABEL_1821;
                                                                                  v1766[0] = 0;
                                                                                  v1865 = v1219;
                                                                                  if ( (unsigned int)v1403 < 4 )
                                                                                    goto LABEL_1858;
                                                                                  lpModuleNamek = *(_DWORD *)v1219;
                                                                                  v1477 = RtlULongLongAdd(
                                                                                            v1219,
                                                                                            4LL,
                                                                                            &v1865);
                                                                                  if ( v1477 < 0 )
                                                                                    goto LABEL_1820;
                                                                                  v1477 = RtlUIntAdd(0LL, 4LL, v1766);
                                                                                  if ( v1477 < 0 )
                                                                                    goto LABEL_1820;
                                                                                  if ( (unsigned int)(v1403 - v1766[0]) < 4 )
                                                                                  {
                                                                                    v1477 = -1073741762;
                                                                                    goto LABEL_1820;
                                                                                  }
                                                                                  v1478 = *(unsigned int *)v1865;
                                                                                  v1477 = RtlULongLongAdd(
                                                                                            v1865,
                                                                                            4LL,
                                                                                            &v1865);
                                                                                  if ( v1477 < 0 )
                                                                                    goto LABEL_1820;
                                                                                  v1477 = RtlUIntAdd(v1479, 4LL, v1766);
                                                                                  if ( v1477 < 0 )
                                                                                    goto LABEL_1820;
                                                                                  if ( (int)v1403 - v1766[0] < (unsigned int)v1478 )
                                                                                  {
                                                                                    v1477 = -1073741762;
                                                                                    goto LABEL_1820;
                                                                                  }
                                                                                  v1477 = RtlUIntAdd(
                                                                                            v1766[0],
                                                                                            (unsigned int)v1478,
                                                                                            v1766);
                                                                                  if ( v1477 < 0 )
                                                                                    goto LABEL_1820;
                                                                                  v1481 = (unsigned int)v1403;
                                                                                  v1482 = v1865;
                                                                                  if ( (char *)v1219 + v1481 < (char *)v1865 + v1478
                                                                                    || (unsigned __int64)(v1481 + (char *)v1219 - v1478 - (_BYTE *)v1865) >= 8 )
                                                                                  {
LABEL_1858:
                                                                                    v1477 = -1073741762;
                                                                                    goto LABEL_1820;
                                                                                  }
                                                                                  v1483 = 0;
                                                                                  v1484 = 0LL;
                                                                                  v1616 = 0;
                                                                                  v1477 = 0;
                                                                                  if ( v1865 )
                                                                                  {
                                                                                    v1477 = RtlULongLongAdd(
                                                                                              v1865,
                                                                                              v1478,
                                                                                              &v1866);
                                                                                    if ( v1477 < 0 )
                                                                                    {
LABEL_1890:
                                                                                      if ( v1477 >= 0
                                                                                        && v1480 != LODWORD(v1889[0]) )
                                                                                      {
                                                                                        v1477 = -1073741762;
                                                                                      }
                                                                                      goto LABEL_1819;
                                                                                    }
                                                                                    v1486 = v1866;
                                                                                    if ( (unsigned __int64)v1482 < v1866 )
                                                                                    {
                                                                                      while ( 1 )
                                                                                      {
                                                                                        v1477 = RtlULongLongAdd(
                                                                                                  v1485,
                                                                                                  4LL,
                                                                                                  &v1867);
                                                                                        if ( v1477 < 0 )
                                                                                          break;
                                                                                        if ( v1867 > v1488 )
                                                                                          goto LABEL_1878;
                                                                                        v1489 = RtlUIntAdd(
                                                                                                  4LL,
                                                                                                  *v1487,
                                                                                                  v1767);
                                                                                        v1477 = v1489;
                                                                                        if ( v1489 >= 0 )
                                                                                          v1491 = v1767[0];
                                                                                        v1766[1] = v1491;
                                                                                        if ( v1489 < 0 )
                                                                                          break;
                                                                                        v1477 = RtlULongLongAdd(
                                                                                                  v1490,
                                                                                                  v1491,
                                                                                                  &v1868);
                                                                                        if ( v1477 < 0 )
                                                                                          break;
                                                                                        v1485 = v1868;
                                                                                        if ( v1868 > v1486 )
                                                                                        {
LABEL_1878:
                                                                                          v1219 = v1653;
                                                                                          v1477 = -1073741811;
                                                                                          goto LABEL_1819;
                                                                                        }
                                                                                        v1483 = ++v1616;
                                                                                        if ( v1868 >= v1486 )
                                                                                        {
                                                                                          v1480 = lpModuleNamek;
                                                                                          goto LABEL_1880;
                                                                                        }
                                                                                      }
                                                                                      v1480 = lpModuleNamek;
                                                                                      v1219 = v1653;
                                                                                      goto LABEL_1890;
                                                                                    }
                                                                                    v1483 = 0;
LABEL_1880:
                                                                                    v70 = v1485 == v1486;
                                                                                    v1219 = v1653;
                                                                                    if ( !v70 )
                                                                                    {
                                                                                      v1477 = -1073741811;
LABEL_1819:
                                                                                      v1216 = v1586;
LABEL_1820:
                                                                                      v1227 = v1477 | 0x10000000;
                                                                                      goto LABEL_1821;
                                                                                    }
                                                                                  }
                                                                                  if ( (_DWORD)v1478 )
                                                                                  {
                                                                                    v1492 = GetProcessHeap();
                                                                                    v1493 = HeapAlloc(v1492, 8u, v1478);
                                                                                    v1480 = lpModuleNamek;
                                                                                    v1484 = v1493;
                                                                                    v1219 = v1653;
                                                                                    if ( !v1493 )
                                                                                    {
                                                                                      v1477 = -1073741801;
                                                                                      goto LABEL_1890;
                                                                                    }
                                                                                    v1483 = v1616;
                                                                                    v1477 = 0;
                                                                                  }
                                                                                  if ( v1482 )
                                                                                  {
                                                                                    memcpy_0(v1484, v1482, v1478);
                                                                                    v1483 = v1616;
                                                                                    v1480 = lpModuleNamek;
                                                                                    v1219 = v1653;
                                                                                  }
                                                                                  v1889[1] = v1484;
                                                                                  LODWORD(v1889[0]) = v1483;
                                                                                  goto LABEL_1890;
                                                                                }
                                                                                v1474 = GetProcessHeap();
                                                                                HeapFree(v1474, 0, v1405);
                                                                              }
                                                                              v1216 = v1586;
                                                                              v1227 = -805306367;
                                                                              v1475 = v1863;
                                                                              if ( v1863 )
                                                                              {
                                                                                v1476 = GetProcessHeap();
                                                                                HeapFree(v1476, 0, v1475);
                                                                              }
                                                                              v1219 = 0LL;
                                                                              LODWORD(v1403) = HIDWORD(v1756);
                                                                              goto LABEL_1852;
                                                                            }
LABEL_1748:
                                                                            v1338 = v1663;
                                                                            v1219 = 0LL;
                                                                            goto LABEL_1895;
                                                                          }
                                                                          v1373 = (unsigned int *)((char *)v1371 + v1370);
                                                                          if ( (unsigned int *)((char *)v1371 + v1370) < v1371
                                                                            || (v1374 = v1370 + v1372,
                                                                                (unsigned int)v1370 + v1372 < v1372) )
                                                                          {
LABEL_1803:
                                                                            v1364 = -1073741675;
                                                                            goto LABEL_1807;
                                                                          }
                                                                          if ( v1362 - v1374 < 4 )
                                                                          {
                                                                            v1364 = -1073741762;
                                                                            goto LABEL_1807;
                                                                          }
                                                                          v1375 = *v1373;
                                                                          v1669 = v1373 + 1;
                                                                          if ( v1373 + 1 >= v1373 )
                                                                          {
                                                                            v1376 = v1374 + 4;
                                                                            if ( v1374 + 4 >= v1374 )
                                                                            {
                                                                              if ( v1362 - v1376 < (unsigned int)v1375 )
                                                                              {
LABEL_1805:
                                                                                v1364 = -1073741762;
                                                                                goto LABEL_1806;
                                                                              }
                                                                              if ( v1376 + (unsigned int)v1375 >= v1376 )
                                                                              {
                                                                                if ( v1362 == v1376 + (_DWORD)v1375
                                                                                  && (unsigned int)(v1370 + v1375 + v1367)
                                                                                   + 12LL == v1362 )
                                                                                {
                                                                                  v1377 = GetProcessHeap();
                                                                                  v1378 = HeapAlloc(v1377, 8u, 0x30uLL);
                                                                                  if ( !v1378 )
                                                                                  {
                                                                                    v1364 = -1073741801;
LABEL_1792:
                                                                                    if ( v1364 >= 0 )
                                                                                    {
                                                                                      v1215 = (_QWORD *)dwBytes;
                                                                                      v1216 = v1363;
                                                                                      v1586 = v1363;
                                                                                      goto LABEL_1808;
                                                                                    }
                                                                                    if ( v1363 )
                                                                                    {
                                                                                      v1394 = (void *)*((_QWORD *)v1363 + 1);
                                                                                      if ( v1394 )
                                                                                      {
                                                                                        v1395 = GetProcessHeap();
                                                                                        HeapFree(v1395, 0, v1394);
                                                                                        *((_QWORD *)v1363 + 1) = 0LL;
                                                                                      }
                                                                                      v1396 = (void *)*((_QWORD *)v1363 + 3);
                                                                                      if ( v1396 )
                                                                                      {
                                                                                        v1397 = GetProcessHeap();
                                                                                        HeapFree(v1397, 0, v1396);
                                                                                        *((_QWORD *)v1363 + 3) = 0LL;
                                                                                      }
                                                                                      v1398 = (void *)*((_QWORD *)v1363 + 5);
                                                                                      if ( v1398 )
                                                                                      {
                                                                                        v1399 = GetProcessHeap();
                                                                                        HeapFree(v1399, 0, v1398);
                                                                                        *((_QWORD *)v1363 + 5) = 0LL;
                                                                                      }
                                                                                      v1400 = GetProcessHeap();
                                                                                      HeapFree(v1400, 0, v1363);
                                                                                    }
                                                                                    goto LABEL_1806;
                                                                                  }
                                                                                  if ( dwBytes == -4LL )
                                                                                  {
                                                                                    *(_DWORD *)v1378 = 0;
                                                                                    v1378[1] = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)v1378 = lpModuleNamej;
                                                                                    v1379 = GetProcessHeap();
                                                                                    v1380 = HeapAlloc(v1379, 8u, v1627);
                                                                                    if ( !v1380 )
                                                                                      goto LABEL_1783;
                                                                                    v1381 = (const void *)(dwBytes + 4);
                                                                                    v1378[1] = v1380;
                                                                                    memcpy_0(v1380, v1381, v1627);
                                                                                  }
                                                                                  if ( v1596 == (LPCWSTR)-4LL )
                                                                                  {
                                                                                    *((_DWORD *)v1378 + 4) = 0;
                                                                                    v1378[3] = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *((_DWORD *)v1378 + 4) = v1370;
                                                                                    v1382 = GetProcessHeap();
                                                                                    v1383 = HeapAlloc(v1382, 8u, v1370);
                                                                                    if ( !v1383 )
                                                                                      goto LABEL_1783;
                                                                                    v1378[3] = v1383;
                                                                                    memcpy_0(v1383, v1596 + 2, v1370);
                                                                                  }
                                                                                  v1384 = v1669;
                                                                                  if ( !v1669 )
                                                                                  {
                                                                                    *((_DWORD *)v1378 + 8) = 0;
                                                                                    v1378[5] = 0LL;
                                                                                    goto LABEL_1791;
                                                                                  }
                                                                                  *((_DWORD *)v1378 + 8) = v1375;
                                                                                  v1385 = GetProcessHeap();
                                                                                  v1386 = HeapAlloc(v1385, 8u, v1375);
                                                                                  if ( v1386 )
                                                                                  {
                                                                                    v1378[5] = v1386;
                                                                                    memcpy_0(v1386, v1384, v1375);
LABEL_1791:
                                                                                    v1363 = (unsigned __int16 *)v1378;
                                                                                    v1364 = 0;
                                                                                    goto LABEL_1792;
                                                                                  }
LABEL_1783:
                                                                                  v1387 = (void *)v1378[1];
                                                                                  if ( v1387 )
                                                                                  {
                                                                                    v1388 = GetProcessHeap();
                                                                                    HeapFree(v1388, 0, v1387);
                                                                                    v1378[1] = 0LL;
                                                                                  }
                                                                                  v1389 = (void *)v1378[3];
                                                                                  if ( v1389 )
                                                                                  {
                                                                                    v1390 = GetProcessHeap();
                                                                                    HeapFree(v1390, 0, v1389);
                                                                                    v1378[3] = 0LL;
                                                                                  }
                                                                                  v1391 = (void *)v1378[5];
                                                                                  if ( v1391 )
                                                                                  {
                                                                                    v1392 = GetProcessHeap();
                                                                                    HeapFree(v1392, 0, v1391);
                                                                                    v1378[5] = 0LL;
                                                                                  }
                                                                                  v1393 = GetProcessHeap();
                                                                                  HeapFree(v1393, 0, v1378);
                                                                                  v1364 = -1073741801;
                                                                                  goto LABEL_1792;
                                                                                }
                                                                                goto LABEL_1805;
                                                                              }
                                                                            }
                                                                          }
                                                                          v1364 = -1073741675;
LABEL_1806:
                                                                          v1215 = (_QWORD *)dwBytes;
                                                                          goto LABEL_1807;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1361 = GetLastError();
                                                                        v1227 = v1361;
                                                                        if ( v1361 <= 0 )
                                                                          goto LABEL_1735;
                                                                      }
                                                                      v1227 = (unsigned __int16)v1361 | 0x80070000;
                                                                      goto LABEL_1735;
                                                                    }
LABEL_1723:
                                                                    v1338 = v1663;
                                                                    v1219 = 0LL;
                                                                    v1215 = 0LL;
                                                                    goto LABEL_1895;
                                                                  }
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v1227 = -1073741811;
                                                              }
                                                            }
                                                            v1216 = 0LL;
                                                            goto LABEL_1700;
                                                          }
                                                          v1215 = 0LL;
LABEL_1895:
                                                          v1494 = (void *)v1662;
                                                          if ( v1662 )
                                                          {
                                                            v1495 = GetProcessHeap();
                                                            HeapFree(v1495, 0, v1494);
                                                            v1219 = v1653;
                                                            v1338 = v1663;
                                                          }
                                                          v1496 = v1848;
                                                          if ( v1848 )
                                                          {
                                                            v1497 = (void *)*((_QWORD *)v1848 + 1);
                                                            if ( v1497 )
                                                            {
                                                              v1498 = GetProcessHeap();
                                                              HeapFree(v1498, 0, v1497);
                                                              v1496[1] = 0LL;
                                                            }
                                                            v1499 = (void *)v1496[3];
                                                            if ( v1499 )
                                                            {
                                                              v1500 = GetProcessHeap();
                                                              HeapFree(v1500, 0, v1499);
                                                              v1496[3] = 0LL;
                                                            }
                                                            v1501 = (void *)v1496[5];
                                                            if ( v1501 )
                                                            {
                                                              v1502 = GetProcessHeap();
                                                              HeapFree(v1502, 0, v1501);
                                                              v1496[5] = 0LL;
                                                            }
                                                            v1503 = GetProcessHeap();
                                                            HeapFree(v1503, 0, v1496);
                                                            v1219 = v1653;
                                                            v1338 = v1663;
                                                            v1848 = 0LL;
                                                          }
                                                          if ( v1338 )
                                                          {
                                                            v1504 = GetProcessHeap();
                                                            HeapFree(v1504, 0, v1663);
                                                            v1219 = v1653;
                                                          }
                                                          if ( v1215 )
                                                          {
                                                            v1505 = GetProcessHeap();
                                                            HeapFree(v1505, 0, v1215);
                                                            v1219 = v1653;
                                                          }
                                                          if ( v1216 )
                                                          {
                                                            v1506 = (void *)*((_QWORD *)v1216 + 1);
                                                            if ( v1506 )
                                                            {
                                                              v1507 = GetProcessHeap();
                                                              HeapFree(v1507, 0, v1506);
                                                              *((_QWORD *)v1216 + 1) = 0LL;
                                                            }
                                                            v1508 = (void *)*((_QWORD *)v1216 + 3);
                                                            if ( v1508 )
                                                            {
                                                              v1509 = GetProcessHeap();
                                                              HeapFree(v1509, 0, v1508);
                                                              *((_QWORD *)v1216 + 3) = 0LL;
                                                            }
                                                            v1510 = (void *)*((_QWORD *)v1216 + 5);
                                                            if ( v1510 )
                                                            {
                                                              v1511 = GetProcessHeap();
                                                              HeapFree(v1511, 0, v1510);
                                                              *((_QWORD *)v1216 + 5) = 0LL;
                                                            }
                                                            v1512 = GetProcessHeap();
                                                            HeapFree(v1512, 0, v1216);
                                                            v1219 = v1653;
                                                          }
                                                          if ( v1219 )
                                                          {
                                                            v1513 = GetProcessHeap();
                                                            HeapFree(v1513, 0, v1653);
                                                          }
                                                          if ( v1227 >= 0 )
                                                          {
                                                            if ( LODWORD(v1889[0]) )
                                                            {
                                                              v1514 = (unsigned int *)v1889[1];
                                                              if ( v1889[1] )
                                                              {
                                                                v6 = 4LL;
                                                                v1869[0] = v1889[1];
                                                                if ( (int)RtlULongLongAdd(v1889[1], 4LL, v1869) >= 0 )
                                                                {
                                                                  v1517 = (int *)v1869[0];
                                                                  v1767[1] = v1515;
                                                                  if ( !v1515 )
                                                                    v1517 = 0LL;
                                                                  v1869[0] = v1517;
                                                                  v1869[1] = v1517;
                                                                  if ( v1515 == 4 )
                                                                  {
                                                                    v1768 = *v1517;
                                                                    if ( v1768 >= 0 && v1516 > 1 )
                                                                    {
                                                                      for ( jj = v1514;
                                                                            (int)RtlULongLongAdd(v1514, 4LL, &jj) >= 0
                                                                         && (int)RtlULongLongAdd(jj, *v1514, &jj) >= 0;
                                                                            v1514 = jj )
                                                                      {
                                                                        if ( v1518 != -1 )
                                                                        {
                                                                          v1519 = *jj;
                                                                          if ( (int)RtlULongLongAdd(jj, 4LL, &jj) >= 0 )
                                                                          {
                                                                            v1520 = jj;
                                                                            v1769 = v1519;
                                                                            if ( !v1519 )
                                                                              v1520 = 0LL;
                                                                            jj = v1520;
                                                                            v1802 = v1520;
                                                                            if ( v1519 == 8 )
                                                                              v1806[1] = *(_QWORD *)v1520;
                                                                          }
                                                                          goto LABEL_764;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                                goto LABEL_764;
                                                              }
                                                            }
                                                          }
                                                          goto LABEL_1939;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v1339 = GetProcessHeap();
                                              HeapFree(v1339, 0, v1334);
                                            }
                                            else
                                            {
                                              v1329 = -1073741801;
                                            }
                                            v1330 = lpModuleNamei;
                                            v1219 = 0LL;
                                            v1216 = 0LL;
                                          }
                                          v1337 = 0;
                                          v1338 = 0LL;
                                          goto LABEL_1676;
                                        }
                                        v1215 = 0LL;
LABEL_1894:
                                        v1338 = 0LL;
                                        goto LABEL_1895;
                                      }
                                      v1230 = v1218;
                                      v1626 = v1218;
                                      if ( v1218 )
                                      {
                                        v1595 = (LPCWSTR)WlSecureDesktop_midl_user_allocate(v1218 + 8LL);
                                        v1231 = (WCHAR *)v1595;
                                        if ( v1595 )
                                        {
                                          v1232 = 0;
                                          v1233 = 0LL;
                                          v1614 = 0;
                                          if ( v1230 )
                                          {
                                            if ( v1230 >= 0x20 )
                                            {
                                              v1234 = 0LL;
                                              v1235 = 0LL;
                                              do
                                              {
                                                v1234 = _mm_xor_si128(
                                                          _mm_loadu_si128((const __m128i *)&v1228[v1233]),
                                                          v1234);
                                                v1236 = _mm_loadu_si128((const __m128i *)&v1228[v1233 + 16]);
                                                v1233 += 32LL;
                                                v1237 = _mm_xor_si128(v1236, v1235);
                                                v1235 = v1237;
                                              }
                                              while ( v1233 < (v1230 & 0xFFFFFFE0) );
                                              v1231 = (WCHAR *)v1595;
                                              v1238 = _mm_xor_si128(v1234, v1237);
                                              v1239 = _mm_xor_si128(v1238, _mm_srli_si128(v1238, 8));
                                              v1240 = _mm_xor_si128(v1239, _mm_srli_si128(v1239, 4));
                                              v1241 = _mm_xor_si128(v1240, _mm_srli_si128(v1240, 2));
                                              v1232 = _mm_cvtsi128_si32(_mm_xor_si128(v1241, _mm_srli_si128(v1241, 1)));
                                              v1614 = v1232;
                                            }
                                            if ( v1233 < v1230 )
                                            {
                                              do
                                                v1232 ^= v1228[v1233++];
                                              while ( v1233 < v1230 );
                                              v1614 = v1232;
                                            }
                                          }
                                          v1943 = 0xC81ECB17B1B54A58uLL;
                                          LODWORD(v1665) = 0;
                                          v1242 = v1231;
                                          v1572 = 0;
                                          v1243 = 0;
                                          v1244 = -1;
                                          v1245 = v1230 & 7;
                                          if ( (v1230 & 7) != 0 )
                                          {
                                            LODWORD(v1665) = 0;
                                            v1572 = 0;
                                            v1246 = 0;
                                            v1247 = 0;
                                            v1248 = 56;
                                            do
                                            {
                                              v1249 = *v1228++;
                                              if ( v1247 >= 4 )
                                              {
                                                v1250 = v1572;
                                                v1246 |= v1249 << v1248;
                                              }
                                              else
                                              {
                                                v1250 = (v1249 << (v1248 - 32)) | v1572;
                                                v1572 = v1250;
                                              }
                                              ++v1247;
                                              v1248 -= 8;
                                            }
                                            while ( v1247 < (int)v1245 );
                                            LODWORD(v1665) = v1246;
                                            v1243 = v1250 ^ 0xB17A307A;
                                            v1251 = v1246 ^ 0x42F6B18D;
                                            v1252 = v1250 ^ 0xB17A307A;
                                            v1253 = v1246 ^ 0x42F6B18D;
                                            v1254 = 0;
                                            if ( (v1230 & 7) != 0 )
                                            {
                                              do
                                              {
                                                v1669 = v1242 + 1;
                                                if ( v1254 >= 4 )
                                                {
                                                  v1253 = __ROL4__(v1253, 8);
                                                  v1255 = v1253;
                                                }
                                                else
                                                {
                                                  v1252 = __ROL4__(v1252, 8);
                                                  v1255 = v1252;
                                                }
                                                *v1242 = v1255;
                                                ++v1254;
                                                v1242 = v1669;
                                              }
                                              while ( v1254 < (int)v1245 );
                                            }
                                            if ( v1245 <= 4 )
                                            {
                                              v1244 = 0;
                                              if ( v1245 < 4 )
                                                v1243 = v1243 >> (8 * (4 - v1245)) << (8 * (4 - v1245));
                                            }
                                            else
                                            {
                                              v1244 = v1251 >> (8 * (8 - v1245)) << (8 * (8 - v1245));
                                            }
                                            v1231 = (WCHAR *)v1595;
                                          }
                                          v1256 = v1230 >> 3;
                                          if ( v1230 >> 3 )
                                          {
                                            v1257 = HIDWORD(v1943);
                                            v1258 = v1242 + 7;
                                            v1259 = (int)v1665;
                                            v1260 = v1228 + 2;
                                            v1261 = v1572;
                                            v1262 = HIWORD(HIDWORD(v1943));
                                            v1530 = WORD1(v1943);
                                            v1263 = WORD2(v1943);
                                            do
                                            {
                                              v1264 = *(v1260 - 1);
                                              v1265 = *(v1260 - 2);
                                              v1266 = v1260[2];
                                              v1260 += 8;
                                              v1267 = *(v1260 - 7) | ((*(v1260 - 8) | ((v1264 | (v1265 << 8)) << 8)) << 8);
                                              v1268 = *(v1260 - 3) | ((*(v1260 - 4) | ((*(v1260 - 5) | (v1266 << 8)) << 8)) << 8);
                                              v1269 = v1268 ^ v1244;
                                              v1270 = v1267 ^ v1257 ^ (v1269 - 19032) ^ v1243;
                                              v1271 = (__ROR4__(v1270, 7) + WORD1(v1943) * __ROR4__(v1270 ^ v1257, 15)) ^ v1269;
                                              v1272 = (v1263 * __ROR4__(v1271 - 1313519016, 9) - __ROR4__(v1271, 10)) ^ v1270;
                                              v1273 = (__ROL4__(v1272, 5) + v1262 * __ROL4__(v1272 ^ v1263, 4)) ^ v1271;
                                              v1274 = (HIDWORD(v1943) - (v1273 ^ 0xB1B54A58)) ^ v1272;
                                              v1275 = (WORD1(v1943) * (v1274 - 19032) - (v1274 >> 6)) ^ v1273;
                                              v1276 = (19032 * (v1263 ^ __ROR4__(v1275, 15))) ^ v1274;
                                              v1277 = (v1263 * (v1262 + __ROR4__(~v1276, 3))) ^ v1275;
                                              v1278 = (v1277 - HIDWORD(v1943) - 19032) ^ v1276;
                                              v1279 = (v1530 * (v1262 ^ v1278)) ^ __ROR4__(v1278, 10) ^ v1277;
                                              v1280 = __ROR4__(v1279, 3) ^ (v1263 * __ROL4__(v1279 ^ 0x4A58, 6)) ^ v1278;
                                              v1281 = (19032 * (__ROR4__(v1280, 15) - v1262)) ^ v1279;
                                              v1282 = (v1281 >> 15) ^ (19032 * __ROL4__(v1281 - v1263, 3)) ^ (v1281 >> 1) ^ (19032 * (v1262 ^ v1281)) ^ v1280;
                                              v1283 = (WORD1(v1943) * (v1282 - v1263) - (v1282 >> 13)) ^ v1281;
                                              v1284 = __ROR4__(v1283, 11) ^ (v1263 * __ROR4__(-1313519016 - v1283, 9)) ^ v1282;
                                              v1285 = (v1284 + 1313519016 - v1262) ^ v1283;
                                              v1286 = (19032 * (v1285 ^ WORD1(v1943)) - __ROR4__(v1285, 7)) ^ v1284;
                                              v1287 = (WORD1(v1943) * __ROL4__(v1262 ^ v1286, 4) - __ROR4__(v1286, 16)) ^ v1285;
                                              v1288 = (__ROR4__(v1287, 4) + v1263 * __ROR4__(-1313519016 - v1287, 10)) ^ v1286;
                                              v1258 += 8;
                                              v1289 = __ROR4__(v1288, 9) ^ (v1262 * __ROR4__(v1288 + 1313519016, 4)) ^ v1287;
                                              v1290 = (19032 * __ROL4__(v1289 ^ HIDWORD(v1943), 8) - __ROL4__(v1289, 2)) ^ v1288;
                                              v1291 = (WORD1(v1943) * __ROR4__(HIDWORD(v1943) - v1290, 11)
                                                     - __ROR4__(v1290, 12)) ^ v1289;
                                              v1292 = (v1291 >> 8) ^ (v1263 * (WORD1(v1943) ^ v1291)) ^ v1290;
                                              v1257 = HIDWORD(v1943);
                                              v1293 = v1292 ^ v1291 ^ 0xB1B54A58;
                                              v1294 = v1261 ^ v1292;
                                              *(v1258 - 12) = v1294;
                                              v1295 = v1259 ^ v1257 ^ v1293;
                                              v1296 = __ROR4__(v1294, 8);
                                              *(v1258 - 8) = v1295;
                                              v1261 = v1267;
                                              *(v1258 - 13) = v1296;
                                              v1259 = v1268;
                                              v1297 = __ROR4__(v1295, 8);
                                              *(v1258 - 9) = v1297;
                                              v1298 = __ROR4__(v1296, 8);
                                              *(v1258 - 14) = v1298;
                                              v1299 = __ROR4__(v1297, 8);
                                              *(v1258 - 10) = v1299;
                                              v1300 = __ROR4__(v1298, 8);
                                              v1301 = __ROR4__(v1299, 8);
                                              *(v1258 - 15) = v1300;
                                              *(v1258 - 11) = v1301;
                                              v1244 = __ROR4__(v1301, 8);
                                              v1243 = __ROR4__(v1300, 8);
                                              --v1256;
                                            }
                                            while ( v1256 );
                                            v101 = v1660;
                                            v1 = 0LL;
                                            v1230 = v1626;
                                            v1215 = 0LL;
                                            v1231 = (WCHAR *)v1595;
                                          }
                                          v1302 = v1230 + 8;
                                          *(_QWORD *)((char *)v1231 + v1230) = v1614;
                                          v1853 = &qword_1400CDB70;
                                          v1855 = &unk_1400CDAD0;
                                          v1851 = v1231;
                                          v1852 = v1230 + 8;
                                          v1854 = 8LL;
                                          v1856 = 160LL;
                                          v1303 = GetProcessHeap();
                                          v1304 = HeapAlloc(v1303, 8u, 0x30uLL);
                                          v1305 = v1304;
                                          if ( v1304 )
                                          {
                                            *v1304 = v1302;
                                            v1306 = GetProcessHeap();
                                            v1307 = HeapAlloc(v1306, 8u, v1302);
                                            if ( v1307 )
                                            {
                                              *((_QWORD *)v1305 + 1) = v1307;
                                              memcpy_0(v1307, v1595, v1302);
                                              v1305[4] = 160;
                                              v1308 = GetProcessHeap();
                                              v1309 = HeapAlloc(v1308, 8u, 0xA0uLL);
                                              if ( v1309 )
                                              {
                                                *((_QWORD *)v1305 + 3) = v1309;
                                                *v1309 = unk_1400CDAD0;
                                                v1309[1] = *((_OWORD *)&unk_1400CDAD0 + 1);
                                                v1309[2] = *((_OWORD *)&unk_1400CDAD0 + 2);
                                                v1309[3] = *((_OWORD *)&unk_1400CDAD0 + 3);
                                                v1309[4] = *((_OWORD *)&unk_1400CDAD0 + 4);
                                                v1309[5] = *((_OWORD *)&unk_1400CDAD0 + 5);
                                                v1309[6] = *((_OWORD *)&unk_1400CDAD0 + 6);
                                                v1309[7] = *((_OWORD *)&unk_1400CDAD0 + 7);
                                                v1309[8] = *((_OWORD *)&unk_1400CDAD0 + 8);
                                                v1309[9] = *((_OWORD *)&unk_1400CDAD0 + 9);
                                                v1305[8] = 8;
                                                v1310 = GetProcessHeap();
                                                v1311 = HeapAlloc(v1310, 8u, 8uLL);
                                                if ( v1311 )
                                                {
                                                  *((_QWORD *)v1305 + 5) = v1311;
                                                  v1229 = 0;
                                                  v1215 = v1305;
                                                  *v1311 = qword_1400CDB70;
                                                  goto LABEL_1639;
                                                }
                                              }
                                            }
                                            v1312 = (void *)*((_QWORD *)v1305 + 1);
                                            if ( v1312 )
                                            {
                                              v1313 = GetProcessHeap();
                                              HeapFree(v1313, 0, v1312);
                                              *((_QWORD *)v1305 + 1) = 0LL;
                                            }
                                            v1314 = (void *)*((_QWORD *)v1305 + 3);
                                            if ( v1314 )
                                            {
                                              v1315 = GetProcessHeap();
                                              HeapFree(v1315, 0, v1314);
                                              *((_QWORD *)v1305 + 3) = 0LL;
                                            }
                                            v1316 = (void *)*((_QWORD *)v1305 + 5);
                                            if ( v1316 )
                                            {
                                              v1317 = GetProcessHeap();
                                              HeapFree(v1317, 0, v1316);
                                              *((_QWORD *)v1305 + 5) = 0LL;
                                            }
                                            v1318 = GetProcessHeap();
                                            HeapFree(v1318, 0, v1305);
                                          }
                                          v1229 = -1073741801;
LABEL_1639:
                                          v1219 = 0LL;
                                          if ( v1229 >= 0 )
                                          {
                                            v1848 = v1215;
                                            v1215 = 0LL;
                                          }
                                          goto LABEL_1643;
                                        }
                                        v1219 = 0LL;
                                      }
                                      v1229 = -1073741823;
LABEL_1643:
                                      v1319 = v1851;
                                      if ( v1851 )
                                      {
                                        v1320 = GetProcessHeap();
                                        HeapFree(v1320, 0, v1319);
                                        v1219 = 0LL;
                                        v1851 = 0LL;
                                      }
                                      if ( v1215 )
                                      {
                                        v1321 = (void *)v1215[1];
                                        if ( v1321 )
                                        {
                                          v1322 = GetProcessHeap();
                                          HeapFree(v1322, 0, v1321);
                                          v1215[1] = 0LL;
                                        }
                                        v1323 = (void *)v1215[3];
                                        if ( v1323 )
                                        {
                                          v1324 = GetProcessHeap();
                                          HeapFree(v1324, 0, v1323);
                                          v1215[3] = 0LL;
                                        }
                                        v1325 = (void *)v1215[5];
                                        if ( v1325 )
                                        {
                                          v1326 = GetProcessHeap();
                                          HeapFree(v1326, 0, v1325);
                                          v1215[5] = 0LL;
                                        }
                                        v1327 = GetProcessHeap();
                                        HeapFree(v1327, 0, v1215);
                                        v1219 = 0LL;
                                      }
                                      v1216 = 0LL;
                                      goto LABEL_1654;
                                    }
                                    v1220 = (v1757 + 7) & 0xFFFFFFF8;
                                    if ( v1220 < v1757 )
                                    {
                                      v1217 = -1073741675;
                                      goto LABEL_1593;
                                    }
                                    v1757 = (v1757 + 7) & 0xFFFFFFF8;
                                    v1221 = v1220;
                                    v1222 = GetProcessHeap();
                                    v1223 = HeapAlloc(v1222, 8u, v1221);
                                    if ( v1223 )
                                    {
                                      v1850 = v1223;
                                      *v1223 = v1885;
                                      v1217 = RtlULongLongAdd(v1223, 4LL, &v1850);
                                      if ( v1217 >= 0 )
                                      {
                                        v1225 = v1850;
                                        *(_DWORD *)v1850 = HIDWORD(v1885);
                                        v1217 = RtlULongLongAdd(v1225, v1224, &v1850);
                                        if ( v1217 >= 0 )
                                        {
                                          *(_QWORD *)((char *)v1223 + v1757 - 8) = v1849;
                                          memcpy_0(v1850, v1886, HIDWORD(v1885));
                                          v1218 = v1757;
                                          v1662 = (SIZE_T)v1223;
LABEL_1592:
                                          v1216 = 0LL;
                                          v1219 = 0LL;
                                          goto LABEL_1593;
                                        }
                                      }
                                      v1226 = GetProcessHeap();
                                      HeapFree(v1226, 0, v1223);
                                    }
                                    else
                                    {
                                      v1217 = -1073741801;
                                    }
                                    v1218 = 0;
                                    goto LABEL_1592;
                                  }
                                  v1208 = (unsigned int *)v1886;
                                  v1847 = (unsigned int *)v1886;
                                  if ( v1207 )
                                  {
                                    while ( (int)RtlUIntAdd((unsigned int)v6, *v1208, &v1752) >= 0 )
                                    {
                                      v1751 = v1752;
                                      if ( (int)RtlULongLongAdd(v1209, v1752, &v1847) < 0 )
                                        break;
                                      v1208 = v1847;
                                      if ( v1210 + 1 >= v1207 )
                                        goto LABEL_1575;
                                    }
                                    goto LABEL_764;
                                  }
LABEL_1575:
                                  if ( (int)RtlULongLongAdd(v1208, v6, &v1873) >= 0
                                    && v1211 + 3 <= (_DWORD *)((char *)v1886 + HIDWORD(v1885)) )
                                  {
                                    v1212 = v1873;
                                    *v1211 = 8;
                                    *v1212 = v1846;
                                    goto LABEL_1578;
                                  }
LABEL_764:
                                  v563 = v1886;
                                  v1885 = 0LL;
                                  if ( v1886 )
                                  {
                                    v564 = GetProcessHeap();
                                    HeapFree(v564, 0, v563);
                                    v1886 = 0LL;
                                  }
                                  v565 = v1889[1];
                                  v1889[0] = 0LL;
                                  if ( v1889[1] )
                                  {
                                    v566 = GetProcessHeap();
                                    HeapFree(v566, 0, v565);
                                    v1889[1] = 0LL;
                                  }
                                  v567 = v1661;
                                  if ( v1661 )
                                  {
                                    v568 = GetProcessHeap();
                                    HeapFree(v568, 0, v567);
                                  }
                                  v569 = v1668;
                                  if ( v1668 )
                                  {
                                    v570 = GetProcessHeap();
                                    HeapFree(v570, 0, v569);
                                  }
                                  goto LABEL_772;
                                }
                                v1201 = (unsigned int *)v1886;
                                v1845 = (unsigned int *)v1886;
                                if ( !v1200 )
                                {
LABEL_1564:
                                  if ( (int)RtlULongLongAdd(v1201, v560, &v1874) < 0
                                    || v1204 + 3 > (_DWORD *)((char *)v1886 + HIDWORD(v1885)) )
                                  {
                                    goto LABEL_763;
                                  }
                                  v1205 = v1874;
                                  *v1204 = 8;
                                  v1206 = *v554;
                                  v6 = v560;
                                  *v1205 = v1206;
                                  goto LABEL_1567;
                                }
                                while ( (int)RtlUIntAdd((unsigned int)v560, *v1201, &v1749) >= 0 )
                                {
                                  v1748 = v1749;
                                  if ( (int)RtlULongLongAdd(v1202, v1749, &v1845) < 0 )
                                    goto LABEL_763;
                                  v1201 = v1845;
                                  if ( v1203 + 1 >= v1200 )
                                    goto LABEL_1564;
                                }
LABEL_1584:
                                v6 = v555;
                                goto LABEL_764;
                              }
                            }
LABEL_1939:
                            v6 = 4LL;
                            goto LABEL_764;
                          }
LABEL_772:
                          v571 = v1672;
                          v1770 = v1673;
                          v1773 = (int *)v1598;
                          v1669 = 0LL;
                          goto LABEL_1944;
                        }
                        v973 = v1878;
                        v1831 = v1878;
                        memset_0(v1902, 0, 0x68uLL);
                        v974 = 1;
                        v975 = v1662;
                        v976 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400CB050[0])(v1662, 7LL);
                        if ( !v976
                          || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400CB068[0])(
                                v976,
                                104LL,
                                v1902)
                          || v1905 != 32
                          || !v1906
                          || v1903 <= 0
                          || v1904 <= 0 )
                        {
                          v974 = 0;
                        }
                        v1736 = v974;
                        if ( v974 || v1569 == 1 )
                        {
                          ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400CB150)(&v1936, v973, HIDWORD(v1831));
                          ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_1400CB150)(&v1937, v973, HIDWORD(v1831));
                          v977 = v1569;
                          if ( v1569 == 1 )
                            dwBytes = off_1400CB028();
                        }
                        else
                        {
                          v977 = v1569;
                        }
                        v1634 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400CB080)(v975, 1LL);
                        v978 = 2064;
                        if ( v1927 )
                          v978 = 133138;
                        v1548 = v978;
                        if ( v1736 )
                        {
                          v979 = v1929;
                          v1525 = v1928;
                          v1581 = v1932;
                          v1645 = (unsigned __int16 *)v1929;
                          memset_0(v1907, 0, 0x68uLL);
                          memset_0(v1910, 0, 0x68uLL);
                          v1619 = 0LL;
                          v1535 = 0LL;
                          v1967 = 0LL;
                          v1968 = 0;
                          v1965 = 0LL;
                          v1966 = 0LL;
                          v1952 = 0LL;
                          if ( !v979 )
                            goto LABEL_1426;
                          v980 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400CB050[0])(v975, 7LL);
                          if ( !v980 )
                            goto LABEL_1363;
                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400CB068[0])(
                                 v980,
                                 104LL,
                                 v1907) )
                          {
                            v1619 = v1909;
                            v1535 = v1908;
                          }
                          v981 = ((__int64 (__fastcall *)(SIZE_T))off_1400CB010[0])(v975);
                          v982 = v981;
                          if ( !v981 )
                            goto LABEL_1363;
                          DWORD1(v1965) = DWORD2(v1936) - v1936;
                          DWORD2(v1965) = DWORD1(v1936) - HIDWORD(v1936);
                          v983 = 0;
                          v1832 = 0LL;
                          v1966 = 0LL;
                          v1967 = 0LL;
                          v1968 = 0;
                          LODWORD(v1965) = 40;
                          HIDWORD(v1965) = 2097153;
                          v1591 = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400CB018[0])(
                                             v981,
                                             &v1965,
                                             0LL,
                                             &v1832,
                                             0LL,
                                             0);
                          if ( v1591 )
                          {
                            v985 = ((__int64 (__fastcall *)(LPCWSTR, __int64, _BYTE *))off_1400CB068[0])(
                                     v1591,
                                     104LL,
                                     v1910);
                            v986 = 0LL;
                            if ( v985 )
                              v986 = v1911;
                            DWORD2(v1952) = DWORD2(v1936) - v1936;
                            HIDWORD(v1952) = HIDWORD(v1936) - DWORD1(v1936);
                            v1604 = v986;
                            ((void (__fastcall *)(__int64, LPCWSTR))off_1400CB078)(v982, v1591);
                            ((void (__fastcall *)(__int64, __int64))off_1400CB080)(v982, 1LL);
                            v1582 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, unsigned __int16 *))off_1400CB078)(
                                                          v982,
                                                          v1581);
                            v987 = ((__int64 (__fastcall *)(_QWORD))off_1400CB070[0])(0LL);
                            ((void (__fastcall *)(__int64, __int128 *, __int64))off_1400CB0E8[0])(v982, &v1952, v987);
                            ((void (__fastcall *)(__int64, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400CB0D8)(
                              v982,
                              v1645,
                              0xFFFFFFFFLL,
                              &v1952,
                              v1548,
                              0LL);
                            if ( v1569 == 1 )
                            {
                              if ( v1525 )
                                v1526 = ((__int64 (__fastcall *)(__int64))off_1400CB118[0])(8LL);
                              else
                                v1526 = 0xFFFFFF;
                            }
                            else
                            {
                              v1526 = -5723992;
                            }
                            v988 = 0;
                            v989 = -(int)v1936;
                            v990 = 0;
                            if ( (int)v1936 >= 0 )
                            {
                              v988 = v1936;
                              v989 = 0;
                            }
                            v991 = -DWORD1(v1936);
                            if ( (SDWORD1(v1936) & 0x80000000) == 0 )
                            {
                              v990 = DWORD1(v1936);
                              v991 = 0;
                            }
                            v992 = DWORD2(v1952) - v989;
                            if ( DWORD2(v1952) - v989 >= (int)v1535 - v988 )
                              v992 = v1535 - v988;
                            v1658 = v992;
                            v993 = HIDWORD(v1952) - v991;
                            if ( HIDWORD(v1952) - v991 >= HIDWORD(v1535) - v990 )
                              v993 = HIDWORD(v1535) - v990;
                            if ( v992 > 0 && v993 > 0 )
                            {
                              v994 = v989;
                              v995 = (int)v1535;
                              v1536 = 0;
                              v996 = (unsigned __int16 *)&v1604[4 * v994 + 4 * v991 * DWORD2(v1952)];
                              v1646 = v996;
                              v997 = v1619 + 4 * (v988 + (__int64)(v990 * (int)v995));
                              v998 = 2LL * SDWORD2(v1952);
                              v999 = 4 * v995;
                              v1620 = v997;
                              do
                              {
                                v1000 = (unsigned __int8 *)(v996 + 1);
                                v1001 = v997 - (_QWORD)v996;
                                v1002 = 0;
                                do
                                {
                                  if ( (unsigned __int8)((*v1000 + *(v1000 - 2) + 2 * (unsigned int)*(v1000 - 1)) >> 2) != 0xFF )
                                  {
                                    v1003 = (unsigned __int8)~((*v1000 + *(v1000 - 2) + 2 * (unsigned int)*(v1000 - 1)) >> 2);
                                    v1000[v1001] -= ~((*v1000 + *(v1000 - 2) + 2 * (unsigned int)*(v1000 - 1)) >> 2)
                                                  * (v1526 - v1000[v1001]);
                                    v1004 = v1000[v1001 - 1];
                                    v1005 = (unsigned __int64)(2155905153LL * v1003 * (BYTE1(v1526) - v1004)) >> 32;
                                    v1000[v1001 - 1] = v1004 + (v1005 >> 7 < 0) + (v1005 >> 7);
                                    v1006 = v1000[v1001 - 2];
                                    v1007 = (unsigned __int64)(2155905153LL * v1003 * (BYTE2(v1526) - v1006)) >> 32;
                                    v1000[v1001 - 2] = v1006 + (v1007 >> 7 < 0) + (v1007 >> 7);
                                    v992 = v1658;
                                    v1000[v1001 + 1] += v1003 * (255 - v1000[v1001 + 1]) / 255;
                                  }
                                  v1000 += 4;
                                  ++v1002;
                                }
                                while ( v1002 < v992 );
                                v996 = &v1646[v998];
                                v997 = v999 + v1620;
                                v1646 = (unsigned __int16 *)((char *)v1646 + v998 * 2);
                                v1620 += v999;
                                ++v1536;
                              }
                              while ( v1536 < v993 );
                              v101 = v1660;
                              v983 = 0;
                            }
                            ((void (__fastcall *)(LPCWSTR))off_1400CB038)(v1591);
                            if ( v1582 )
                              ((void (__fastcall *)(__int64, unsigned __int16 *))off_1400CB078)(v982, v1582);
                          }
                          else
                          {
                            v984 = GetLastError();
                            v983 = v984;
                            if ( v984 > 0 )
                              v983 = (unsigned __int16)v984 | 0x80070000;
                            if ( v983 >= 0 )
                              v983 = -2147467259;
                          }
                          ((void (__fastcall *)(__int64))off_1400CB030[0])(v982);
                          if ( v983 < 0 )
                            goto LABEL_1426;
                          v1008 = v1930;
                          v1527 = v1928;
                          v1583 = v1933;
                          v1647 = (unsigned __int16 *)v1930;
                          memset_0(v1912, 0, 0x68uLL);
                          memset_0(v1915, 0, 0x68uLL);
                          v1621 = 0LL;
                          v1537 = 0LL;
                          v1971 = 0LL;
                          v1972 = 0;
                          v1969 = 0LL;
                          v1970 = 0LL;
                          v1946 = 0LL;
                          if ( !v1008 )
                            goto LABEL_1426;
                          v1009 = v1662;
                          v1010 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_1400CB050[0])(v1662, 7LL);
                          if ( !v1010 )
                            goto LABEL_1363;
                          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400CB068[0])(
                                 v1010,
                                 104LL,
                                 v1912) )
                          {
                            v1621 = v1914;
                            v1537 = v1913;
                          }
                          v1011 = ((__int64 (__fastcall *)(SIZE_T))off_1400CB010[0])(v1009);
                          v1012 = v1011;
                          if ( !v1011 )
                            goto LABEL_1363;
                          DWORD1(v1969) = DWORD2(v1937) - v1937;
                          DWORD2(v1969) = DWORD1(v1937) - HIDWORD(v1937);
                          v1013 = 0;
                          v1833 = 0LL;
                          v1970 = 0LL;
                          v1971 = 0LL;
                          v1972 = 0;
                          LODWORD(v1969) = 40;
                          HIDWORD(v1969) = 2097153;
                          v1592 = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400CB018[0])(
                                             v1011,
                                             &v1969,
                                             0LL,
                                             &v1833,
                                             0LL,
                                             0);
                          if ( !v1592 )
                          {
                            v1014 = GetLastError();
                            v1013 = v1014;
                            if ( v1014 > 0 )
                              v1013 = (unsigned __int16)v1014 | 0x80070000;
                            if ( v1013 >= 0 )
                              v1013 = -2147467259;
LABEL_1357:
                            ((void (__fastcall *)(__int64))off_1400CB030[0])(v1012);
                            if ( v1013 < 0 )
                              goto LABEL_1426;
                            v1036 = v1662;
                            v1037 = 0LL;
                            goto LABEL_1464;
                          }
                          v1015 = ((__int64 (__fastcall *)(LPCWSTR, __int64, _BYTE *))off_1400CB068[0])(
                                    v1592,
                                    104LL,
                                    v1915);
                          v1016 = 0LL;
                          if ( v1015 )
                            v1016 = v1916;
                          DWORD2(v1946) = DWORD2(v1937) - v1937;
                          HIDWORD(v1946) = HIDWORD(v1937) - DWORD1(v1937);
                          v1605 = v1016;
                          ((void (__fastcall *)(__int64, LPCWSTR))off_1400CB078)(v1012, v1592);
                          ((void (__fastcall *)(__int64, __int64))off_1400CB080)(v1012, 1LL);
                          v1584 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, unsigned __int16 *))off_1400CB078)(
                                                        v1012,
                                                        v1583);
                          v1017 = ((__int64 (__fastcall *)(_QWORD))off_1400CB070[0])(0LL);
                          ((void (__fastcall *)(__int64, __int128 *, __int64))off_1400CB0E8[0])(v1012, &v1946, v1017);
                          ((void (__fastcall *)(__int64, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400CB0D8)(
                            v1012,
                            v1647,
                            0xFFFFFFFFLL,
                            &v1946,
                            v1548,
                            0LL);
                          if ( v1569 == 1 )
                          {
                            if ( !v1527 )
                            {
                              v1570 = 0xFFFFFF;
LABEL_1338:
                              v1019 = 0;
                              v1020 = -(int)v1937;
                              v1021 = 0;
                              if ( (int)v1937 >= 0 )
                              {
                                v1019 = v1937;
                                v1020 = 0;
                              }
                              v1022 = -DWORD1(v1937);
                              if ( (SDWORD1(v1937) & 0x80000000) == 0 )
                              {
                                v1021 = DWORD1(v1937);
                                v1022 = 0;
                              }
                              v1023 = DWORD2(v1946) - v1020;
                              if ( DWORD2(v1946) - v1020 >= (int)v1537 - v1019 )
                                v1023 = v1537 - v1019;
                              v1549 = v1023;
                              v1024 = HIDWORD(v1946) - v1022;
                              if ( HIDWORD(v1946) - v1022 >= HIDWORD(v1537) - v1021 )
                                v1024 = HIDWORD(v1537) - v1021;
                              if ( v1023 > 0 && v1024 > 0 )
                              {
                                v1528 = 0;
                                v1025 = (unsigned __int16 *)&v1605[4 * v1020 + 4 * (__int64)(DWORD2(v1946) * v1022)];
                                v1648 = v1025;
                                v1026 = (char *)(v1621 + 4 * (v1019 + (__int64)((int)v1537 * v1021)));
                                v1027 = 2LL * SDWORD2(v1946);
                                lpModuleNamec = (LPCWSTR)(4LL * (int)v1537);
                                v1622 = (SIZE_T)v1026;
                                do
                                {
                                  v1028 = (unsigned __int8 *)(v1025 + 1);
                                  v1029 = 0;
                                  v1030 = v1026 - (char *)v1025;
                                  do
                                  {
                                    if ( (unsigned __int8)((*v1028 + *(v1028 - 2) + 2 * (unsigned int)*(v1028 - 1)) >> 2) != 0xFF )
                                    {
                                      v1031 = (unsigned __int8)~((*v1028 + *(v1028 - 2) + 2 * (unsigned int)*(v1028 - 1)) >> 2);
                                      v1028[v1030] -= ~((*v1028 + *(v1028 - 2) + 2 * (unsigned int)*(v1028 - 1)) >> 2)
                                                    * (v1564 - v1028[v1030]);
                                      v1032 = v1028[v1030 - 1];
                                      v1033 = (unsigned __int64)(2155905153LL * v1031 * (BYTE1(v1570) - v1032)) >> 32;
                                      v1028[v1030 - 1] = v1032 + (v1033 >> 7 < 0) + (v1033 >> 7);
                                      v1034 = v1028[v1030 - 2];
                                      v1035 = (unsigned __int64)(2155905153LL * v1031 * (BYTE2(v1570) - v1034)) >> 32;
                                      v1028[v1030 - 2] = v1034 + (v1035 >> 7 < 0) + (v1035 >> 7);
                                      v1023 = v1549;
                                      v1028[v1030 + 1] += v1031 * (255 - v1028[v1030 + 1]) / 255;
                                    }
                                    v1028 += 4;
                                    ++v1029;
                                  }
                                  while ( v1029 < v1023 );
                                  v1025 = &v1648[v1027];
                                  v1026 = (char *)lpModuleNamec + v1622;
                                  v1648 = (unsigned __int16 *)((char *)v1648 + v1027 * 2);
                                  v1622 += (SIZE_T)lpModuleNamec;
                                  ++v1528;
                                }
                                while ( v1528 < v1024 );
                                v101 = v1660;
                              }
                              ((void (__fastcall *)(LPCWSTR))off_1400CB038)(v1592);
                              if ( v1584 )
                                ((void (__fastcall *)(__int64, unsigned __int16 *))off_1400CB078)(v1012, v1584);
                              goto LABEL_1357;
                            }
                            v1018 = ((__int64 (__fastcall *)(__int64))off_1400CB118[0])(8LL);
                          }
                          else
                          {
                            v1018 = -5723992;
                          }
                          v1570 = v1018;
                          v1564 = v1018;
                          goto LABEL_1338;
                        }
                        if ( v1928 || (v1038 = -64, v977 == 1) )
                          v1038 = -1;
                        BYTE2(v1529) = v1038;
                        HIBYTE(v1529) = 1;
                        v1039 = 0;
                        LOWORD(v1529) = 0;
                        *(_QWORD *)&v1891 = 0LL;
                        LODWORD(v1871) = 0;
                        v1585 = (unsigned __int16 *)((__int64 (__fastcall *)(SIZE_T))off_1400CB010[0])(v975);
                        if ( !v1585 )
                        {
LABEL_1363:
                          GetLastError();
LABEL_1426:
                          if ( dwBytes )
                            ((void (__fastcall *)(SIZE_T))off_1400CB038)(dwBytes);
                          goto LABEL_1465;
                        }
                        if ( v977 == 1 )
                        {
                          v1040 = 0;
                          v1041 = DWORD2(v1937) - v1937;
                          v1655 = 0;
                          if ( DWORD2(v1937) - (int)v1937 <= DWORD2(v1936) - (int)v1936 )
                            v1041 = DWORD2(v1936) - v1936;
                          LODWORD(v1538) = v1041;
                          HIDWORD(v1538) = HIDWORD(v1937) - DWORD1(v1936);
                          if ( v1927 )
                          {
                            v1039 = v1041 + v1936 - DWORD2(v1936);
                            LODWORD(v1891) = v1039;
                            LODWORD(v1871) = v1041 + v1937 - DWORD2(v1937);
                            v1040 = v1039;
                            v1655 = v1871;
                          }
                          v1656 = v1655 + DWORD2(v1937) - v1937;
                          v1042 = v1040 + DWORD2(v1936) - v1936;
                          DWORD2(v1871) = v1656;
                          DWORD2(v1891) = v1042;
                          v1659 = DWORD1(v1937) - DWORD1(v1936);
                          DWORD1(v1871) = DWORD1(v1937) - DWORD1(v1936);
                          v1043 = HIDWORD(v1937) - DWORD1(v1936);
                          LODWORD(v1665) = HIDWORD(v1937) - DWORD1(v1936);
                          HIDWORD(v1871) = HIDWORD(v1937) - DWORD1(v1936);
                          v1658 = HIDWORD(v1936) - DWORD1(v1936);
                          HIDWORD(v1891) = HIDWORD(v1936) - DWORD1(v1936);
                        }
                        else
                        {
                          v1041 = DWORD2(v1878);
                          v1043 = HIDWORD(v1878);
                          v1891 = v1936;
                          v1042 = DWORD2(v1936);
                          v1039 = v1936;
                          v1658 = HIDWORD(v1936);
                          v1871 = v1937;
                          LODWORD(v1665) = HIDWORD(v1937);
                          v1656 = DWORD2(v1937);
                          v1659 = DWORD1(v1937);
                          v1538 = *((_QWORD *)&v1878 + 1);
                        }
                        DWORD1(v1961) = v1041;
                        DWORD2(v1961) = -v1043;
                        v1834 = 0LL;
                        v1962 = 0LL;
                        v1963 = 0LL;
                        v1964 = 0;
                        LODWORD(v1961) = 40;
                        HIDWORD(v1961) = 2097153;
                        v1044 = (void *)((__int64 (__fastcall *)(unsigned __int16 *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400CB018[0])(
                                          v1585,
                                          &v1961,
                                          0LL,
                                          &v1834,
                                          0LL,
                                          0);
                        v1663 = v1044;
                        if ( !v1044 )
                        {
                          GetLastError();
                          v1037 = v1585;
LABEL_1424:
                          if ( v1037 )
                            ((void (__fastcall *)(unsigned __int16 *))off_1400CB030[0])(v1037);
                          goto LABEL_1426;
                        }
                        ((void (__fastcall *)(unsigned __int16 *, void *))off_1400CB078)(v1585, v1044);
                        if ( v1569 == 1 && dwBytes )
                        {
                          v1948 = v1538;
                          v1947 = 0LL;
                          v1949 = v1043;
                          ((void (__fastcall *)(unsigned __int16 *, __int64 *))off_1400CB0E8[0])(v1585, &v1947);
                        }
                        v1045 = v1929;
                        v1638 = v1928;
                        v1649 = v1932;
                        v1623 = v1929;
                        memset_0(v1917, 0, 0x68uLL);
                        memset_0(v1900, 0, 0x68uLL);
                        v1593 = 0LL;
                        v1609 = 0;
                        v70 = v1045 == 0LL;
                        lpModuleNamed = 0;
                        v1037 = v1585;
                        v1973 = 0LL;
                        v1975 = 0LL;
                        v1974 = 0LL;
                        v1976 = 0;
                        v1951 = 0LL;
                        if ( v70 )
                        {
LABEL_1422:
                          if ( v1663 )
                            ((void (__fastcall *)(void *))off_1400CB038)(v1663);
                          goto LABEL_1424;
                        }
                        v1046 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64))off_1400CB050[0])(v1585, 7LL);
                        if ( !v1046 )
                          goto LABEL_1382;
                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400CB068[0])(
                               v1046,
                               104LL,
                               v1917) )
                        {
                          v1593 = v1920;
                          v1609 = v1918;
                          lpModuleNamed = v1919;
                        }
                        v1606 = (void *)((__int64 (__fastcall *)(unsigned __int16 *))off_1400CB010[0])(v1585);
                        if ( !v1606 )
                        {
LABEL_1382:
                          GetLastError();
                          goto LABEL_1422;
                        }
                        DWORD2(v1973) = DWORD1(v1891) - v1658;
                        v1047 = v1042 - v1039;
                        v1835 = 0LL;
                        v1048 = 0;
                        v1974 = 0LL;
                        v1975 = 0LL;
                        v1976 = 0;
                        LODWORD(v1973) = 40;
                        DWORD1(v1973) = v1047;
                        HIDWORD(v1973) = 2097153;
                        v1049 = (void *)((__int64 (__fastcall *)(void *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400CB018[0])(
                                          v1606,
                                          &v1973,
                                          0LL,
                                          &v1835,
                                          0LL,
                                          0);
                        v1668 = v1049;
                        if ( v1049 )
                        {
                          v1051 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_1400CB068[0])(
                                    v1049,
                                    104LL,
                                    v1900);
                          v1052 = 0LL;
                          DWORD2(v1951) = v1047;
                          if ( v1051 )
                            v1052 = v1901;
                          v1053 = DWORD1(v1891);
                          HIDWORD(v1951) = v1658 - DWORD1(v1891);
                          v1661 = v1052;
                          ((void (__fastcall *)(void *, LPVOID))off_1400CB078)(v1606, v1668);
                          ((void (__fastcall *)(void *, __int64))off_1400CB080)(v1606, 1LL);
                          v1650 = (unsigned __int16 *)((__int64 (__fastcall *)(void *, unsigned __int16 *))off_1400CB078)(
                                                        v1606,
                                                        v1649);
                          v1054 = ((__int64 (__fastcall *)(_QWORD))off_1400CB070[0])(0LL);
                          ((void (__fastcall *)(void *, __int128 *, __int64))off_1400CB0E8[0])(v1606, &v1951, v1054);
                          ((void (__fastcall *)(void *, LPVOID, __int64, __int128 *, int, _QWORD))off_1400CB0D8)(
                            v1606,
                            v1623,
                            0xFFFFFFFFLL,
                            &v1951,
                            v1548,
                            0LL);
                          if ( v1569 == 1 )
                          {
                            if ( v1638 )
                              v1639 = ((__int64 (__fastcall *)(__int64))off_1400CB118[0])(8LL);
                            else
                              v1639 = 0xFFFFFF;
                          }
                          else
                          {
                            v1639 = -5723992;
                          }
                          v1055 = -v1039;
                          v1056 = 0;
                          v1057 = 0;
                          if ( v1039 >= 0 )
                          {
                            v1056 = v1039;
                            v1055 = 0;
                          }
                          v1058 = -v1053;
                          if ( v1053 >= 0 )
                          {
                            v1057 = v1053;
                            v1058 = 0;
                          }
                          v1059 = DWORD2(v1951) - v1055;
                          if ( DWORD2(v1951) - v1055 >= v1609 - v1056 )
                            v1059 = v1609 - v1056;
                          v1060 = HIDWORD(v1951) - v1058;
                          if ( HIDWORD(v1951) - v1058 >= lpModuleNamed - v1057 )
                            v1060 = lpModuleNamed - v1057;
                          if ( v1059 > 0 && v1060 > 0 )
                          {
                            lpModuleNamee = 0;
                            v1061 = (unsigned __int8 *)v1661 + 4 * v1055 + 4 * (__int64)(DWORD2(v1951) * v1058);
                            v1661 = v1061;
                            v1062 = &v1593[2 * v1056 + 2 * (__int64)(v1609 * v1057)];
                            v1063 = 4LL * SDWORD2(v1951);
                            v1064 = 4LL * v1609;
                            v1624 = (SIZE_T)v1062;
                            do
                            {
                              v1610 = 0;
                              v1065 = (char *)v1062 - (char *)v1061;
                              v1066 = v1061 + 2;
                              for ( kk = 0; kk < v1059; v1610 = kk )
                              {
                                if ( (unsigned __int8)((*v1066 + *(v1066 - 2) + 2 * (unsigned int)*(v1066 - 1)) >> 2) != 0xFF )
                                {
                                  v1068 = (unsigned __int8)~((*v1066 + *(v1066 - 2) + 2 * (unsigned int)*(v1066 - 1)) >> 2);
                                  v1066[v1065] -= ~((*v1066 + *(v1066 - 2) + 2 * (unsigned int)*(v1066 - 1)) >> 2)
                                                * (v1639 - v1066[v1065]);
                                  v1069 = v1066[v1065 - 1];
                                  v1070 = (unsigned __int64)(2155905153LL * v1068 * (BYTE1(v1639) - v1069)) >> 32;
                                  v1066[v1065 - 1] = v1069 + (v1070 >> 7 < 0) + (v1070 >> 7);
                                  v1071 = v1066[v1065 - 2];
                                  v1072 = (unsigned __int64)(2155905153LL * v1068 * (BYTE2(v1639) - v1071)) >> 32;
                                  v1066[v1065 - 2] = v1071 + (v1072 >> 7 < 0) + (v1072 >> 7);
                                  v1073 = v1066[v1065 + 1];
                                  v1074 = v1068 * (255 - v1073);
                                  kk = v1610;
                                  v1066[v1065 + 1] = v1073 + v1074 / 255;
                                }
                                ++kk;
                                v1066 += 4;
                              }
                              v1061 = (unsigned __int8 *)v1661 + v1063;
                              v1062 = (const WCHAR *)(v1064 + v1624);
                              v1661 = (char *)v1661 + v1063;
                              v1624 += v1064;
                              ++lpModuleNamee;
                            }
                            while ( lpModuleNamee < v1060 );
                            v101 = v1660;
                          }
                          ((void (__fastcall *)(LPVOID))off_1400CB038)(v1668);
                          if ( v1650 )
                            ((void (__fastcall *)(void *, unsigned __int16 *))off_1400CB078)(v1606, v1650);
                        }
                        else
                        {
                          v1050 = GetLastError();
                          v1048 = v1050;
                          if ( v1050 > 0 )
                            v1048 = (unsigned __int16)v1050 | 0x80070000;
                          if ( v1048 >= 0 )
                            v1048 = -2147467259;
                        }
                        ((void (__fastcall *)(void *))off_1400CB030[0])(v1606);
                        if ( v1048 < 0 )
                        {
LABEL_1421:
                          v1037 = v1585;
                          goto LABEL_1422;
                        }
                        v1075 = v1930;
                        lpModuleNamef = v1928;
                        v1661 = v1933;
                        v1668 = v1930;
                        memset_0(v1921, 0, 0x68uLL);
                        memset_0(v1925, 0, 0x68uLL);
                        v1037 = v1585;
                        v1651 = 0LL;
                        v1611 = 0;
                        v1640 = 0;
                        v1979 = 0LL;
                        v1980 = 0;
                        v1977 = 0LL;
                        v1978 = 0LL;
                        v1950 = 0LL;
                        if ( !v1075 )
                          goto LABEL_1422;
                        v1076 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64))off_1400CB050[0])(v1585, 7LL);
                        if ( !v1076 )
                          goto LABEL_1382;
                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_1400CB068[0])(
                               v1076,
                               104LL,
                               v1921) )
                        {
                          v1651 = v1924;
                          v1611 = v1922;
                          v1640 = v1923;
                        }
                        v1077 = ((__int64 (__fastcall *)(unsigned __int16 *))off_1400CB010[0])(v1585);
                        v1078 = v1077;
                        if ( !v1077 )
                        {
                          GetLastError();
                          goto LABEL_1421;
                        }
                        v1079 = v1656 - v1871;
                        DWORD2(v1977) = v1659 - (_DWORD)v1665;
                        v1080 = 0;
                        v1838 = 0LL;
                        v1978 = 0LL;
                        v1979 = 0LL;
                        v1980 = 0;
                        LODWORD(v1977) = 40;
                        DWORD1(v1977) = v1656 - v1871;
                        HIDWORD(v1977) = 2097153;
                        v1081 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400CB018[0])(
                                  v1077,
                                  &v1977,
                                  0LL,
                                  &v1838,
                                  0LL,
                                  0);
                        v1625 = v1081;
                        if ( !v1081 )
                        {
                          v1082 = GetLastError();
                          v1080 = v1082;
                          if ( v1082 > 0 )
                            v1080 = (unsigned __int16)v1082 | 0x80070000;
                          if ( v1080 >= 0 )
                            v1080 = -2147467259;
                          goto LABEL_1460;
                        }
                        v1083 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_1400CB068[0])(
                                  v1081,
                                  104LL,
                                  v1925);
                        v1084 = 0LL;
                        DWORD2(v1950) = v1079;
                        if ( v1083 )
                          v1084 = v1926;
                        v1085 = v1659;
                        HIDWORD(v1950) = (_DWORD)v1665 - v1659;
                        v1594 = v1084;
                        ((void (__fastcall *)(__int64, SIZE_T))off_1400CB078)(v1078, v1625);
                        ((void (__fastcall *)(__int64, __int64))off_1400CB080)(v1078, 1LL);
                        v1661 = (LPVOID)((__int64 (__fastcall *)(__int64, LPVOID))off_1400CB078)(v1078, v1661);
                        v1086 = ((__int64 (__fastcall *)(_QWORD))off_1400CB070[0])(0LL);
                        ((void (__fastcall *)(__int64, __int128 *, __int64))off_1400CB0E8[0])(v1078, &v1950, v1086);
                        ((void (__fastcall *)(__int64, LPVOID, __int64, __int128 *, int, _QWORD))off_1400CB0D8)(
                          v1078,
                          v1668,
                          0xFFFFFFFFLL,
                          &v1950,
                          v1548,
                          0LL);
                        if ( v1569 == 1 )
                        {
                          if ( !lpModuleNamef )
                          {
                            lpModuleNameg = 0xFFFFFF;
LABEL_1441:
                            v1088 = v1611;
                            v1089 = -(int)v1871;
                            v1090 = 0;
                            v1091 = 0;
                            if ( (int)v1871 >= 0 )
                            {
                              v1090 = v1871;
                              v1089 = 0;
                            }
                            v1092 = -v1085;
                            if ( v1085 >= 0 )
                            {
                              v1091 = v1085;
                              v1092 = 0;
                            }
                            v1093 = DWORD2(v1950) - v1089;
                            if ( DWORD2(v1950) - v1089 >= v1611 - v1090 )
                              v1093 = v1611 - v1090;
                            v1612 = v1093;
                            v1094 = HIDWORD(v1950) - v1092;
                            if ( HIDWORD(v1950) - v1092 >= v1640 - v1091 )
                              v1094 = v1640 - v1091;
                            if ( v1093 > 0 && v1094 > 0 )
                            {
                              v1641 = 0;
                              v1095 = (unsigned __int8 *)&v1594[2 * v1089 + 2 * (__int64)(DWORD2(v1950) * v1092)];
                              v1668 = v1095;
                              v1096 = &v1651[2 * v1090 + 2 * (__int64)((int)v1088 * v1091)];
                              v1097 = 4LL * SDWORD2(v1950);
                              v1607 = 2 * v1088;
                              v1652 = v1096;
                              do
                              {
                                v1098 = v1095 + 2;
                                v1099 = 0;
                                v1100 = (char *)v1096 - (char *)v1095;
                                do
                                {
                                  if ( (unsigned __int8)((*v1098 + *(v1098 - 2) + 2 * (unsigned int)*(v1098 - 1)) >> 2) != 0xFF )
                                  {
                                    v1101 = (unsigned __int8)~((*v1098 + *(v1098 - 2) + 2 * (unsigned int)*(v1098 - 1)) >> 2);
                                    v1098[v1100] -= ~((*v1098 + *(v1098 - 2) + 2 * (unsigned int)*(v1098 - 1)) >> 2)
                                                  * (v1564 - v1098[v1100]);
                                    v1102 = v1098[v1100 - 1];
                                    v1103 = (unsigned __int64)(2155905153LL * v1101 * (BYTE1(lpModuleNameg) - v1102)) >> 32;
                                    v1098[v1100 - 1] = v1102 + (v1103 >> 7 < 0) + (v1103 >> 7);
                                    v1104 = v1098[v1100 - 2];
                                    v1105 = (unsigned __int64)(2155905153LL * v1101 * (BYTE2(lpModuleNameg) - v1104)) >> 32;
                                    v1098[v1100 - 2] = v1104 + (v1105 >> 7 < 0) + (v1105 >> 7);
                                    v1093 = v1612;
                                    v1098[v1100 + 1] += v1101 * (255 - v1098[v1100 + 1]) / 255;
                                  }
                                  v1098 += 4;
                                  ++v1099;
                                }
                                while ( v1099 < v1093 );
                                v1095 = (unsigned __int8 *)v1668 + v1097;
                                v1096 = &v1652[v1607];
                                v1668 = (char *)v1668 + v1097;
                                v1652 = (unsigned __int16 *)((char *)v1652 + v1607 * 2);
                                ++v1641;
                              }
                              while ( v1641 < v1094 );
                              v101 = v1660;
                            }
                            ((void (__fastcall *)(SIZE_T))off_1400CB038)(v1625);
                            if ( v1661 )
                              ((void (__fastcall *)(__int64, LPVOID))off_1400CB078)(v1078, v1661);
LABEL_1460:
                            ((void (__fastcall *)(__int64))off_1400CB030[0])(v1078);
                            if ( v1080 >= 0 )
                            {
                              v1037 = v1585;
                              v1036 = v1662;
                              if ( v1569 == 1 )
                                ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, unsigned __int16 *, _DWORD, _DWORD, int))off_1400CB000[0])(
                                  v1662,
                                  (unsigned int)v1936,
                                  DWORD1(v1936),
                                  (unsigned int)v1538,
                                  HIDWORD(v1538),
                                  v1585,
                                  0,
                                  0,
                                  13369376);
                              else
                                ((void (__fastcall *)(SIZE_T, _QWORD, _QWORD, _QWORD, _DWORD, unsigned __int16 *, _DWORD, _DWORD, _DWORD, _DWORD, int))off_1400CB040[0])(
                                  v1662,
                                  (unsigned int)v1878,
                                  DWORD1(v1878),
                                  (unsigned int)v1538,
                                  HIDWORD(v1538),
                                  v1585,
                                  0,
                                  0,
                                  v1538,
                                  HIDWORD(v1538),
                                  v1529);
LABEL_1464:
                              ((void (__fastcall *)(SIZE_T, _QWORD))off_1400CB080)(v1036, v1634);
                              goto LABEL_1422;
                            }
                            goto LABEL_1421;
                          }
                          v1087 = ((__int64 (__fastcall *)(__int64))off_1400CB118[0])(8LL);
                        }
                        else
                        {
                          v1087 = -5723992;
                        }
                        lpModuleNameg = v1087;
                        v1564 = v1087;
                        goto LABEL_1441;
                      }
                      v1825 = 0LL;
                      v1826 = 0LL;
                      v728 = 0LL;
                      v1827 = 0LL;
                      v1828 = 0LL;
                      v727 = 0;
                      v1829 = 0LL;
                      v1830 = 0LL;
                      v1737 = 0;
                      if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400CB0A0[0])(
                              8LL,
                              &v1657,
                              0LL,
                              &v1737) )
                      {
                        v729 = GetLastError();
                        v727 = v729;
                        if ( v729 > 0 )
                          v727 = (unsigned __int16)v729 | 0x80070000;
                        if ( v727 >= 0 )
                          v727 = -2147467259;
                        goto LABEL_895;
                      }
                      v730 = WlSecureDesktop_midl_user_allocate(2LL * v1737);
                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1829);
                      if ( v730 )
                      {
                        v1829 = v730;
                        v1599 = (_DWORD *)WlSecureDesktop_midl_user_allocate(4LL * (v1657 + 1));
                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1830);
                        if ( v1599 )
                        {
                          v1830 = v1599;
                          if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_1400CB0A0[0])(
                                  8LL,
                                  &v1657,
                                  v730,
                                  &v1737) )
                          {
                            v731 = GetLastError();
                            v727 = v731;
                            if ( v731 > 0 )
                              v727 = (unsigned __int16)v731 | 0x80070000;
                            v650 = 0LL;
                            if ( v727 >= 0 )
                              v727 = -2147467259;
LABEL_895:
                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1830);
                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1829);
                            if ( v727 < 0 )
                              goto LABEL_1142;
                            v736 = 0;
                            v1532 = 0;
                            v737 = 0;
                            if ( i1 )
                            {
                              v738 = 0LL;
                              while ( 2 )
                              {
                                v739 = 0;
                                v740 = &unk_1400B92B0;
                                do
                                {
                                  if ( v728[v738] == *v740 )
                                  {
                                    v736 = v739;
                                    v1532 = v739;
                                    goto LABEL_904;
                                  }
                                  ++v739;
                                  ++v740;
                                }
                                while ( v739 < 0x26 );
                                ++v737;
                                ++v738;
                                if ( v737 < i1 )
                                  continue;
                                break;
                              }
                            }
LABEL_904:
                            v1524 = 0;
                            if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400CB0A8[0])(
                                   *((unsigned int *)&unk_1400B92B0 + v736),
                                   v2002,
                                   85LL)
                              && ((int (__fastcall *)(_BYTE *, __int64, char *))off_1400CB090[0])(v2002, 88LL, &v1953) > 0 )
                            {
                              v1524 = (v1954 >> 27) & 1;
                            }
                            v741 = -1LL;
                            v2000[0] = L"Segoe UI Light";
                            do
                              v70 = aSegoeUiLight[++v741] == 0;
                            while ( !v70 );
                            v742 = &aSegoeUiLight[v741];
                            v743 = -1LL;
                            v744 = v742 + 1;
                            v2000[1] = v744;
                            do
                              v70 = v744[++v743] == 0;
                            while ( !v70 );
                            v745 = &v744[v743];
                            v746 = -1LL;
                            v747 = v745 + 1;
                            v2000[2] = v747;
                            do
                              ++v746;
                            while ( v747[v746] );
                            v748 = &v747[v746 + 1];
                            v749 = -1LL;
                            v2000[3] = v748;
                            do
                              ++v749;
                            while ( v748[v749] );
                            v750 = &v748[v749 + 1];
                            v751 = -1LL;
                            v2000[4] = v750;
                            do
                              ++v751;
                            while ( v750[v751] );
                            v752 = &v750[v751 + 1];
                            v753 = -1LL;
                            v2000[5] = v752;
                            do
                              ++v753;
                            while ( v752[v753] );
                            v754 = &v752[v753 + 1];
                            v755 = -1LL;
                            v2000[6] = v754;
                            do
                              ++v755;
                            while ( v754[v755] );
                            v756 = &v754[v755 + 1];
                            v757 = -1LL;
                            v2000[7] = v756;
                            do
                              ++v757;
                            while ( v756[v757] );
                            v758 = (__int64)&v756[v757 + 1];
                            v759 = -1LL;
                            v2000[8] = v758;
                            do
                              ++v759;
                            while ( *(_WORD *)(v758 + 2 * v759) );
                            v760 = v758 + 2 * (v759 + 1);
                            v761 = -1LL;
                            v2000[9] = v760;
                            do
                              ++v761;
                            while ( *(_WORD *)(v760 + 2 * v761) );
                            v762 = v760 + 2 * (v761 + 1);
                            v763 = -1LL;
                            v2000[10] = v762;
                            do
                              ++v763;
                            while ( *(_WORD *)(v762 + 2 * v763) );
                            v764 = v762 + 2 * (v763 + 1);
                            v765 = -1LL;
                            v2000[11] = v764;
                            do
                              ++v765;
                            while ( *(_WORD *)(v764 + 2 * v765) );
                            v766 = v764 + 2 * (v765 + 1);
                            v767 = -1LL;
                            v2000[12] = v766;
                            do
                              ++v767;
                            while ( *(_WORD *)(v766 + 2 * v767) );
                            v768 = v766 + 2 * (v767 + 1);
                            v769 = -1LL;
                            v2000[13] = v768;
                            do
                              ++v769;
                            while ( *(_WORD *)(v768 + 2 * v769) );
                            v770 = v768 + 2 * (v769 + 1);
                            v771 = -1LL;
                            v2000[14] = v770;
                            do
                              ++v771;
                            while ( *(_WORD *)(v770 + 2 * v771) );
                            v772 = v770 + 2 * (v771 + 1);
                            v773 = -1LL;
                            v2000[15] = v772;
                            do
                              ++v773;
                            while ( *(_WORD *)(v772 + 2 * v773) );
                            v774 = v772 + 2 * (v773 + 1);
                            v775 = -1LL;
                            v2000[16] = v774;
                            do
                              ++v775;
                            while ( *(_WORD *)(v774 + 2 * v775) );
                            v776 = v774 + 2 * (v775 + 1);
                            v777 = -1LL;
                            v2000[17] = v776;
                            do
                              v70 = *(_WORD *)(v776 + 2 * v777++ + 2) == 0;
                            while ( !v70 );
                            v2000[18] = v776 + 2 + 2 * v777;
                            v1577 = (unsigned __int16 *)v2000[*((unsigned __int8 *)&unk_1400B0460 + 3 * v736)];
                            v1644 = (unsigned __int16 *)v2000[*((unsigned __int8 *)&unk_1400B0461 + 3 * v736)];
                            v1618 = v2000[*((unsigned __int8 *)&unk_1400B0462 + 3 * v736)];
                            v778 = WlSecureDesktop_midl_user_allocate(7312LL);
                            v1600 = (_BYTE *)v778;
                            if ( !v778 )
                            {
                              v727 = -2147024882;
LABEL_1141:
                              v650 = v1577;
LABEL_1142:
                              if ( v1826 )
                                memset(v1826, 0, v1827);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1828);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1826);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1825);
                              if ( v727 < 0 )
                                goto LABEL_1256;
                              v934 = 0;
                              v727 = 0;
                              v1929 = *v1822;
                              v1930 = v1822[1];
                              v1931 = v1822[2];
                              v1888 = 0LL;
                              LODWORD(v1888) = 16;
                              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1400CB168)(
                                                   66LL,
                                                   0LL,
                                                   &v1888,
                                                   0LL) )
                              {
                                v934 = BYTE4(v1888) & 1;
                              }
                              else
                              {
                                v935 = GetLastError();
                                v727 = v935;
                                if ( v935 > 0 )
                                  v727 = (unsigned __int16)v935 | 0x80070000;
                                if ( v727 >= 0 )
                                  v727 = -2147467259;
                              }
                              v1928 = v934;
                              if ( v727 < 0 )
                                goto LABEL_1256;
                              v936 = 42;
                              if ( v1569 != 1 )
                              {
                                if ( v1569 == 2 )
                                {
                                  v1632 = 15;
                                  v1546 = 11;
                                }
                                else if ( v1569 == 3 )
                                {
                                  v936 = 225;
                                  v1546 = 225;
LABEL_1158:
                                  v1632 = v936;
                                }
                                v937 = 96;
                                v1534 = 96;
                                memset_0(v1990, 0, 0xDCuLL);
                                v1991 = 220;
                                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400CB0E0[0])(
                                       0LL,
                                       0xFFFFFFFFLL,
                                       v1990) )
                                {
                                  v937 = v1992;
                                  *((_QWORD *)&v1887 + 1) = v1993;
                                  if ( v1992 < 0x60u )
                                    v937 = 96;
                                  v1534 = v937;
                                }
                                if ( v1569 != 1 )
                                  v650 = (const unsigned __int16 *)v1618;
                                memset_0(v1981, 0, 0x5CuLL);
                                v727 = 0;
                                v1603 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0F8[0])(
                                                  0LL,
                                                  0LL,
                                                  1027LL);
                                if ( v1603 )
                                {
                                  v939 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0B8[0])(
                                           v1632,
                                           v937,
                                           72LL);
                                  v1981[4] = 400;
                                  v1982 = 5;
                                  v1981[0] = -v939;
                                  StringCchCopyW(&v1983, 0x20uLL, v650);
                                  v940 = ((__int64 (__fastcall *)(_DWORD *))off_1400CB020[0])(v1981);
                                  if ( v940 )
                                  {
                                    v1932 = (unsigned __int16 *)v940;
                                  }
                                  else
                                  {
                                    v941 = GetLastError();
                                    v727 = v941;
                                    if ( v941 > 0 )
                                      v727 = (unsigned __int16)v941 | 0x80070000;
                                    if ( v727 >= 0 )
                                      v727 = -2147467259;
                                  }
                                  ((void (__fastcall *)(_QWORD, void *))off_1400CB160[0])(0LL, v1603);
                                }
                                else
                                {
                                  v938 = GetLastError();
                                  v727 = v938;
                                  if ( v938 > 0 )
                                    v727 = (unsigned __int16)v938 | 0x80070000;
                                  if ( v727 < 0 )
                                    goto LABEL_1256;
                                  v727 = -2147467259;
                                }
                                if ( v727 < 0 )
                                  goto LABEL_1256;
                                v942 = v1577;
                                if ( v1569 != 1 )
                                  v942 = (unsigned __int16 *)v1618;
                                v1578 = v942;
                                memset_0(v1984, 0, 0x5CuLL);
                                v727 = 0;
                                v943 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0F8[0])(
                                         0LL,
                                         0LL,
                                         1027LL);
                                if ( v943 )
                                {
                                  v945 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0B8[0])(
                                           v1546,
                                           v937,
                                           72LL);
                                  v1984[4] = 400;
                                  v1984[0] = -v945;
                                  v1985 = 5;
                                  StringCchCopyW(&v1986, 0x20uLL, v1578);
                                  v946 = ((__int64 (__fastcall *)(_DWORD *))off_1400CB020[0])(v1984);
                                  if ( v946 )
                                  {
                                    v1933 = (unsigned __int16 *)v946;
                                  }
                                  else
                                  {
                                    v947 = GetLastError();
                                    v727 = v947;
                                    if ( v947 > 0 )
                                      v727 = (unsigned __int16)v947 | 0x80070000;
                                    if ( v727 >= 0 )
                                      v727 = -2147467259;
                                  }
                                  ((void (__fastcall *)(_QWORD, __int64))off_1400CB160[0])(0LL, v943);
                                }
                                else
                                {
                                  v944 = GetLastError();
                                  v727 = v944;
                                  if ( v944 > 0 )
                                    v727 = (unsigned __int16)v944 | 0x80070000;
                                  if ( v727 < 0 )
                                    goto LABEL_1256;
                                  v727 = -2147467259;
                                }
                                if ( v727 < 0 )
                                  goto LABEL_1256;
                                v948 = 0;
                                v949 = 0;
                                if ( v1569 != 1 )
                                {
                                  if ( v1569 == 2 )
                                  {
                                    v949 = 0;
                                    v948 = SDWORD2(v1887) / 4;
LABEL_1197:
                                    *((_QWORD *)&v1878 + 1) = __PAIR64__(v949, v948);
                                    if ( v1569 == 1 )
                                    {
                                      v950 = 150;
                                      v1542 = 32;
                                    }
                                    else
                                    {
                                      if ( (unsigned int)(v1569 - 2) > 1 )
                                      {
                                        v950 = v1657;
                                        v1542 = v1657;
                                        v951 = v1657;
                                        goto LABEL_1204;
                                      }
                                      v950 = 0;
                                      v1542 = 0;
                                    }
                                    v951 = 0;
LABEL_1204:
                                    v1633 = v950;
                                    v1547 = v951;
                                    v952 = v948 - v950 - v951;
                                    v727 = 0;
                                    v953 = v1929;
                                    DWORD2(v1937) = v952;
                                    DWORD2(v1936) = v952;
                                    v1579 = (unsigned __int16 *)((__int64 (__fastcall *)(LPCWSTR, unsigned __int16 *))off_1400CB078)(
                                                                  v1590,
                                                                  v1932);
                                    if ( !(unsigned int)((__int64 (__fastcall *)(LPCWSTR, LPVOID, __int64, __int128 *, int, _QWORD))off_1400CB0D8)(
                                                          v1590,
                                                          v953,
                                                          0xFFFFFFFFLL,
                                                          &v1936,
                                                          3152,
                                                          0LL) )
                                      v727 = -2147467259;
                                    if ( v1579 )
                                      ((void (__fastcall *)(LPCWSTR, unsigned __int16 *))off_1400CB078)(v1590, v1579);
                                    if ( v727 < 0 )
                                      goto LABEL_1256;
                                    v727 = 0;
                                    v954 = v1930;
                                    v1580 = (unsigned __int16 *)((__int64 (__fastcall *)(LPCWSTR, unsigned __int16 *))off_1400CB078)(
                                                                  v1590,
                                                                  v1933);
                                    if ( !(unsigned int)((__int64 (__fastcall *)(LPCWSTR, LPVOID, __int64, __int128 *, int, _QWORD))off_1400CB0D8)(
                                                          v1590,
                                                          v954,
                                                          0xFFFFFFFFLL,
                                                          &v1937,
                                                          3152,
                                                          0LL) )
                                      v727 = -2147467259;
                                    if ( v1580 )
                                      ((void (__fastcall *)(LPCWSTR, unsigned __int16 *))off_1400CB078)(v1590, v1580);
                                    if ( v727 < 0 )
                                      goto LABEL_1256;
                                    if ( (unsigned int)(v1569 - 2) <= 1 )
                                    {
                                      v952 = DWORD2(v1937);
                                      if ( SDWORD2(v1936) > SDWORD2(v1937) )
                                        v952 = DWORD2(v1936);
                                    }
                                    if ( v1927 )
                                    {
                                      off_1400CB150((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)&v1936);
                                      v955 = v1547 - DWORD2(v1937) + v952;
                                    }
                                    else
                                    {
                                      off_1400CB150((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)&v1936);
                                      v955 = v1633;
                                    }
                                    ((void (__fastcall *)(__int128 *, __int64, _QWORD))off_1400CB150)(
                                      &v1937,
                                      v955,
                                      (unsigned int)(v1542 + HIDWORD(v1936)));
                                    if ( (unsigned int)(v1569 - 2) <= 1 )
                                    {
                                      *((_QWORD *)&v1878 + 1) = __PAIR64__(HIDWORD(v1937), v952);
                                      v1935 = -5723992;
                                    }
                                    else if ( v1569 == 1 )
                                    {
                                      v1935 = 0xFFFFFF;
                                      memset_0(v1987, 0, 0x5CuLL);
                                      v727 = 0;
                                      v956 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0F8[0])(
                                               0LL,
                                               0LL,
                                               1027LL);
                                      if ( v956 )
                                      {
                                        v958 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400CB0B8[0])(11LL, v1534);
                                        v1987[4] = 400;
                                        v1987[0] = -v958;
                                        v1988 = 5;
                                        StringCchCopyW(&v1989, 0x20uLL, v1644);
                                        v959 = ((__int64 (__fastcall *)(_DWORD *))off_1400CB020[0])(v1987);
                                        if ( v959 )
                                        {
                                          v1934 = v959;
                                        }
                                        else
                                        {
                                          v960 = GetLastError();
                                          v727 = v960;
                                          if ( v960 > 0 )
                                            v727 = (unsigned __int16)v960 | 0x80070000;
                                          if ( v727 >= 0 )
                                            v727 = -2147467259;
                                        }
                                        ((void (__fastcall *)(_QWORD, __int64))off_1400CB160[0])(0LL, v956);
                                      }
                                      else
                                      {
                                        v957 = GetLastError();
                                        v727 = v957;
                                        if ( v957 > 0 )
                                          v727 = (unsigned __int16)v957 | 0x80070000;
                                        if ( v727 < 0 )
                                          goto LABEL_1256;
                                        v727 = -2147467259;
                                      }
                                      if ( v727 >= 0 )
                                      {
                                        v727 = 0;
                                        v961 = v1931;
                                        v1940 = v952;
                                        v962 = ((__int64 (__fastcall *)(LPCWSTR, __int64))off_1400CB078)(v1590, v1934);
                                        if ( !(unsigned int)((__int64 (__fastcall *)(LPCWSTR, LPVOID, __int64, unsigned int *, int, _QWORD))off_1400CB0D8)(
                                                              v1590,
                                                              v961,
                                                              0xFFFFFFFFLL,
                                                              &v1938,
                                                              1120,
                                                              0LL) )
                                          v727 = -2147467259;
                                        if ( v962 )
                                          ((void (__fastcall *)(LPCWSTR, __int64))off_1400CB078)(v1590, v962);
                                        if ( v727 >= 0 )
                                        {
                                          v963 = v1940 + 24;
                                          if ( (int)(v1940 + 24) < 90 )
                                            v963 = 90;
                                          v1940 = v963;
                                          v1941 = 32;
                                          v1938 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0B8[0])(
                                                    v1938,
                                                    v1534,
                                                    96LL);
                                          v1939 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0B8[0])(
                                                    v1939,
                                                    v1534,
                                                    96LL);
                                          v1940 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0B8[0])(
                                                    v1940,
                                                    v1534,
                                                    96LL);
                                          v1941 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400CB0B8[0])(
                                                    v1941,
                                                    v1534,
                                                    96LL);
                                          off_1400CB150((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)&v1938);
                                          goto LABEL_1244;
                                        }
                                      }
LABEL_1256:
                                      ((void (__fastcall *)(_QWORD, LPCWSTR))off_1400CB160[0])(0LL, v1590);
                                      goto LABEL_1257;
                                    }
LABEL_1244:
                                    v964 = v1927;
                                    v965 = HIDWORD(v1878);
                                    v966 = DWORD2(v1878);
                                    switch ( v1569 )
                                    {
                                      case 1:
                                        *(_QWORD *)&v1878 = 0LL;
                                        break;
                                      case 2:
                                        v1960 = 0LL;
                                        v1958 = 0LL;
                                        v1959 = 0LL;
                                        v968 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400CB148[0])(0LL, 1LL);
                                        LODWORD(v1958) = 40;
                                        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400CB108)(
                                                             v968,
                                                             &v1958) )
                                        {
                                          ((void (__fastcall *)(_QWORD, char *))off_1400CB140[0])(
                                            0LL,
                                            (char *)&v1959 + 4);
                                          ((void (__fastcall *)(_QWORD, char *))off_1400CB140[0])(
                                            0LL,
                                            (char *)&v1959 + 12);
                                          if ( v964 )
                                            v969 = DWORD1(v1959) + 5 * HIDWORD(v1959) / 100;
                                          else
                                            v969 = 95 * (HIDWORD(v1959) - v966) / 100;
                                          LODWORD(v1878) = v969;
                                          DWORD1(v1878) = 95 * ((int)v1960 - v965) / 100;
                                        }
                                        break;
                                      case 3:
                                        v1957 = 0LL;
                                        v1955 = 0LL;
                                        v1956 = 0LL;
                                        v967 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400CB148[0])(0LL, 1LL);
                                        LODWORD(v1955) = 40;
                                        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400CB108)(
                                                             v967,
                                                             &v1955) )
                                        {
                                          ((void (__fastcall *)(_QWORD, char *))off_1400CB140[0])(
                                            0LL,
                                            (char *)&v1956 + 4);
                                          ((void (__fastcall *)(_QWORD, char *))off_1400CB140[0])(
                                            0LL,
                                            (char *)&v1956 + 12);
                                          LODWORD(v1878) = 50 * (HIDWORD(v1956) - v966) / 100;
                                          DWORD1(v1878) = 50 * ((int)v1957 - v965) / 100;
                                        }
                                        break;
                                    }
                                    v727 = 0;
                                    goto LABEL_1256;
                                  }
                                  if ( v1569 != 3 )
                                    goto LABEL_1197;
                                }
                                v948 = DWORD2(v1887);
                                v949 = HIDWORD(v1887);
                                goto LABEL_1197;
                              }
                              v1546 = 11;
                              goto LABEL_1158;
                            }
                            v779 = 0;
                            v780 = v778 + 7;
                            v781 = -1;
                            v782 = (char *)&unk_1400B7612;
                            v783 = 0;
                            v784 = 0;
                            v785 = 914LL;
                            do
                            {
                              v786 = (unsigned __int8)*(v782 - 1);
                              v787 = (unsigned __int8)*(v782 - 2);
                              v788 = (unsigned __int8)v782[2];
                              v782 += 8;
                              v789 = (unsigned __int8)*(v782 - 7) | (((unsigned __int8)*(v782 - 8) | ((v786 | (v787 << 8)) << 8)) << 8);
                              v790 = v789 ^ v784;
                              v791 = (unsigned __int8)*(v782 - 3) | (((unsigned __int8)*(v782 - 4) | (((unsigned __int8)*(v782 - 5) | (v788 << 8)) << 8)) << 8);
                              v792 = v790 ^ v791 ^ v783 ^ 0xAC987321;
                              v793 = (__ROL4__(v792, 10) + 4991 * __ROL4__(v792 + 1419157410, 5)) ^ v790;
                              v794 = (43881 * __ROR4__(v793 + 133239679, 9) - __ROL4__(v793, 2)) ^ v792;
                              v795 = (24670 * v794 - (v794 >> 13) - 123127970) ^ v793;
                              v796 = (2033 * __ROL4__(v795 ^ 0xAB69, 6) - __ROL4__(v795, 2)) ^ v794;
                              v797 = (133239679 - (v796 ^ 0xAB69605E)) ^ v795;
                              v798 = (43881 * (v797 ^ 0x137F)) ^ __ROR4__(v797, 6) ^ v796;
                              v799 = (__ROL4__(v798, 2) + 24670 * __ROR4__(v798 + 133239679, 15)) ^ v797;
                              v800 = (2033 * __ROR4__(v799 + 1419157410, 14) - __ROL4__(v799, 8)) ^ v798;
                              v801 = __ROR4__(v800, 10) ^ (4991 * __ROR4__(v800 ^ 0xAB69605E, 12)) ^ v799;
                              v802 = (v801 >> 10) ^ (43881 * (v801 ^ 0x7F1)) ^ v800;
                              v803 = (2033 * (__ROR4__(~v802, 5) + 24670)) ^ v801;
                              v804 = v802 ^ (v803 - 2033) ^ 0xAB69605E;
                              v805 = ((v804 >> 2) + 4991 * __ROL4__(v802 ^ (v803 - 2033) ^ 0xAB6967AF, 2)) ^ v803;
                              v806 = (__ROL4__(v805, 7) + 43881 * __ROR4__(v805 - 133239679, 6)) ^ v804;
                              v807 = (24670 * (v806 ^ 0x137F) + __ROR4__(v806, 9)) ^ v805;
                              v808 = (__ROL4__(v807, 7) + 2033 * __ROL4__(v807 ^ 0xAB69, 5)) ^ v806;
                              v809 = v808 ^ v807 ^ 0xAC987321;
                              v810 = (4991 * __ROR4__(v809, 3) - 219010071) ^ v808;
                              v811 = (24670 * __ROR4__(v810 - 133239679, 1) - __ROR4__(v810, 6)) ^ v809;
                              v812 = (__ROL4__(v811, 14) + 2033 * __ROL4__(v811 - 1419157410, 3)) ^ v810;
                              v813 = (4991 * __ROL4__(v812 - 1419157410, 15) - __ROR4__(v812, 14)) ^ v811;
                              v780 += 8LL;
                              v814 = (v813 >> 3) ^ (43881 * (v813 ^ 0x605E)) ^ v812;
                              v815 = 24670 * __ROL4__(v814 ^ 0x7F1137F, 4);
                              v816 = v814;
                              v817 = v781 ^ v814;
                              v781 = v791;
                              v818 = v779 ^ __ROL4__(v816, 2) ^ v815;
                              v779 = v789;
                              v819 = v818 ^ v813;
                              *(_BYTE *)(v780 - 12) = v819;
                              *(_BYTE *)(v780 - 8) = v817;
                              v820 = __ROR4__(v819, 8);
                              *(_BYTE *)(v780 - 13) = v820;
                              v821 = __ROR4__(v817, 8);
                              *(_BYTE *)(v780 - 9) = v821;
                              v822 = __ROR4__(v820, 8);
                              *(_BYTE *)(v780 - 14) = v822;
                              v823 = __ROR4__(v821, 8);
                              *(_BYTE *)(v780 - 10) = v823;
                              v824 = __ROR4__(v822, 8);
                              v825 = __ROR4__(v823, 8);
                              *(_BYTE *)(v780 - 15) = v824;
                              *(_BYTE *)(v780 - 11) = v825;
                              v783 = __ROR4__(v825, 8);
                              v784 = __ROR4__(v824, 8);
                              --v785;
                            }
                            while ( v785 );
                            v826 = 0LL;
                            v101 = v1660;
                            v827 = 0LL;
                            v727 = 0;
                            v828 = 0LL;
                            do
                            {
                              v827 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1600[v826]), v827);
                              v829 = _mm_loadu_si128((const __m128i *)&v1600[v826 + 16]);
                              v826 += 32LL;
                              v830 = _mm_xor_si128(v829, v828);
                              v828 = v830;
                            }
                            while ( v826 < 0x1C80 );
                            v831 = _mm_xor_si128(v830, v827);
                            v832 = _mm_xor_si128(v831, _mm_srli_si128(v831, 8));
                            v833 = _mm_xor_si128(v832, _mm_srli_si128(v832, 4));
                            v834 = _mm_xor_si128(v833, _mm_srli_si128(v833, 2));
                            for ( mm = _mm_cvtsi128_si32(_mm_xor_si128(v834, _mm_srli_si128(v834, 1)));
                                  v826 < 0x1C90;
                                  ++v826 )
                            {
                              mm ^= v1600[v826];
                            }
                            if ( mm == 127LL )
                            {
                              v1826 = v1600;
                              v1827 = 7312LL;
                            }
                            else
                            {
                              v727 = -1073425151;
                              v836 = GetProcessHeap();
                              HeapFree(v836, 0, v1600);
                            }
                            if ( v727 < 0 )
                              goto LABEL_1141;
                            v837 = v1826;
                            v838 = v1994;
                            v839 = 6LL;
                            do
                            {
                              if ( !v1532 )
                                *v838 = (__int64)v837;
                              v840 = -1LL;
                              do
                                ++v840;
                              while ( v837[v840] );
                              v841 = &v837[v840 + 1];
                              if ( v1532 == 1 )
                                *v838 = (__int64)v841;
                              v842 = -1LL;
                              do
                                ++v842;
                              while ( v841[v842] );
                              v843 = (__int64)&v841[v842 + 1];
                              if ( v1532 == 2 )
                                *v838 = v843;
                              v844 = -1LL;
                              do
                                ++v844;
                              while ( *(_BYTE *)(v843 + v844) );
                              v845 = v844 + v843 + 1;
                              if ( v1532 == 3 )
                                *v838 = v845;
                              v846 = -1LL;
                              do
                                ++v846;
                              while ( *(_BYTE *)(v845 + v846) );
                              v847 = v846 + v845 + 1;
                              if ( v1532 == 4 )
                                *v838 = v847;
                              v848 = -1LL;
                              do
                                ++v848;
                              while ( *(_BYTE *)(v847 + v848) );
                              v849 = v848 + v847 + 1;
                              if ( v1532 == 5 )
                                *v838 = v849;
                              v850 = -1LL;
                              do
                                ++v850;
                              while ( *(_BYTE *)(v849 + v850) );
                              v851 = v850 + v849 + 1;
                              if ( v1532 == 6 )
                                *v838 = v851;
                              v852 = -1LL;
                              do
                                ++v852;
                              while ( *(_BYTE *)(v851 + v852) );
                              v853 = v852 + v851 + 1;
                              if ( v1532 == 7 )
                                *v838 = v853;
                              v854 = -1LL;
                              do
                                ++v854;
                              while ( *(_BYTE *)(v853 + v854) );
                              v855 = v854 + v853 + 1;
                              if ( v1532 == 8 )
                                *v838 = v855;
                              v856 = -1LL;
                              do
                                ++v856;
                              while ( *(_BYTE *)(v855 + v856) );
                              v857 = v856 + v855 + 1;
                              if ( v1532 == 9 )
                                *v838 = v857;
                              v858 = -1LL;
                              do
                                ++v858;
                              while ( *(_BYTE *)(v857 + v858) );
                              v859 = v858 + v857 + 1;
                              if ( v1532 == 10 )
                                *v838 = v859;
                              v860 = -1LL;
                              do
                                ++v860;
                              while ( *(_BYTE *)(v859 + v860) );
                              v861 = v860 + v859 + 1;
                              if ( v1532 == 11 )
                                *v838 = v861;
                              v862 = -1LL;
                              do
                                ++v862;
                              while ( *(_BYTE *)(v861 + v862) );
                              v863 = v862 + v861 + 1;
                              if ( v1532 == 12 )
                                *v838 = v863;
                              v864 = -1LL;
                              do
                                ++v864;
                              while ( *(_BYTE *)(v863 + v864) );
                              v865 = v864 + v863 + 1;
                              if ( v1532 == 13 )
                                *v838 = v865;
                              v866 = -1LL;
                              do
                                ++v866;
                              while ( *(_BYTE *)(v865 + v866) );
                              v867 = v866 + v865 + 1;
                              if ( v1532 == 14 )
                                *v838 = v867;
                              v868 = -1LL;
                              do
                                ++v868;
                              while ( *(_BYTE *)(v867 + v868) );
                              v869 = v868 + v867 + 1;
                              if ( v1532 == 15 )
                                *v838 = v869;
                              v870 = -1LL;
                              do
                                ++v870;
                              while ( *(_BYTE *)(v869 + v870) );
                              v871 = v870 + v869 + 1;
                              if ( v1532 == 16 )
                                *v838 = v871;
                              v872 = -1LL;
                              do
                                ++v872;
                              while ( *(_BYTE *)(v871 + v872) );
                              v873 = v872 + v871 + 1;
                              if ( v1532 == 17 )
                                *v838 = v873;
                              v874 = -1LL;
                              do
                                ++v874;
                              while ( *(_BYTE *)(v873 + v874) );
                              v875 = v874 + v873 + 1;
                              if ( v1532 == 18 )
                                *v838 = v875;
                              v876 = -1LL;
                              do
                                ++v876;
                              while ( *(_BYTE *)(v875 + v876) );
                              v877 = v876 + v875 + 1;
                              if ( v1532 == 19 )
                                *v838 = v877;
                              v878 = -1LL;
                              do
                                ++v878;
                              while ( *(_BYTE *)(v877 + v878) );
                              v879 = v878 + v877 + 1;
                              if ( v1532 == 20 )
                                *v838 = v879;
                              v880 = -1LL;
                              do
                                ++v880;
                              while ( *(_BYTE *)(v879 + v880) );
                              v881 = v880 + v879 + 1;
                              if ( v1532 == 21 )
                                *v838 = v881;
                              v882 = -1LL;
                              do
                                ++v882;
                              while ( *(_BYTE *)(v881 + v882) );
                              v883 = v882 + v881 + 1;
                              if ( v1532 == 22 )
                                *v838 = v883;
                              v884 = -1LL;
                              do
                                ++v884;
                              while ( *(_BYTE *)(v883 + v884) );
                              v885 = v884 + v883 + 1;
                              if ( v1532 == 23 )
                                *v838 = v885;
                              v886 = -1LL;
                              do
                                ++v886;
                              while ( *(_BYTE *)(v885 + v886) );
                              v887 = v886 + v885 + 1;
                              if ( v1532 == 24 )
                                *v838 = v887;
                              v888 = -1LL;
                              do
                                ++v888;
                              while ( *(_BYTE *)(v887 + v888) );
                              v889 = v888 + v887 + 1;
                              if ( v1532 == 25 )
                                *v838 = v889;
                              v890 = -1LL;
                              do
                                ++v890;
                              while ( *(_BYTE *)(v889 + v890) );
                              v891 = v890 + v889 + 1;
                              if ( v1532 == 26 )
                                *v838 = v891;
                              v892 = -1LL;
                              do
                                ++v892;
                              while ( *(_BYTE *)(v891 + v892) );
                              v893 = v892 + v891 + 1;
                              if ( v1532 == 27 )
                                *v838 = v893;
                              v894 = -1LL;
                              do
                                ++v894;
                              while ( *(_BYTE *)(v893 + v894) );
                              v895 = v894 + v893 + 1;
                              if ( v1532 == 28 )
                                *v838 = v895;
                              v896 = -1LL;
                              do
                                ++v896;
                              while ( *(_BYTE *)(v895 + v896) );
                              v897 = v896 + v895 + 1;
                              if ( v1532 == 29 )
                                *v838 = v897;
                              v898 = -1LL;
                              do
                                ++v898;
                              while ( *(_BYTE *)(v897 + v898) );
                              v899 = v898 + v897 + 1;
                              if ( v1532 == 30 )
                                *v838 = v899;
                              v900 = -1LL;
                              do
                                ++v900;
                              while ( *(_BYTE *)(v899 + v900) );
                              v901 = v900 + v899 + 1;
                              if ( v1532 == 31 )
                                *v838 = v901;
                              v902 = -1LL;
                              do
                                ++v902;
                              while ( *(_BYTE *)(v901 + v902) );
                              v903 = v902 + v901 + 1;
                              if ( v1532 == 32 )
                                *v838 = v903;
                              v904 = -1LL;
                              do
                                ++v904;
                              while ( *(_BYTE *)(v903 + v904) );
                              v905 = v904 + v903 + 1;
                              if ( v1532 == 33 )
                                *v838 = v905;
                              v906 = -1LL;
                              do
                                ++v906;
                              while ( *(_BYTE *)(v905 + v906) );
                              v907 = v906 + v905 + 1;
                              if ( v1532 == 34 )
                                *v838 = v907;
                              v908 = -1LL;
                              do
                                ++v908;
                              while ( *(_BYTE *)(v907 + v908) );
                              v909 = v908 + v907 + 1;
                              if ( v1532 == 35 )
                                *v838 = v909;
                              v910 = -1LL;
                              do
                                ++v910;
                              while ( *(_BYTE *)(v909 + v910) );
                              v911 = v910 + v909 + 1;
                              if ( v1532 == 36 )
                                *v838 = v911;
                              v912 = -1LL;
                              do
                                ++v912;
                              while ( *(_BYTE *)(v911 + v912) );
                              v913 = v912 + v911 + 1;
                              if ( v1532 == 37 )
                                *v838 = v913;
                              v914 = -1LL;
                              do
                                ++v914;
                              while ( *(_BYTE *)(v913 + v914) );
                              ++v838;
                              v837 = (_BYTE *)(v914 + v913 + 1);
                              --v839;
                            }
                            while ( v839 );
                            v915 = WlSecureDesktop_midl_user_allocate(24LL);
                            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1828);
                            if ( !v915 )
                            {
                              v1828 = 0LL;
                              v727 = -2147024882;
                              goto LABEL_1141;
                            }
                            v1828 = v915;
                            v1533 = 0;
                            v916 = (_QWORD *)v915;
                            v917 = v2001;
                            *(_OWORD *)v915 = 0LL;
                            *(_QWORD *)(v915 + 16) = 0LL;
                            v918 = 0;
                            v1601 = (_QWORD *)v915;
                            lpModuleNameb = v2001;
                            while ( 2 )
                            {
                              v919 = *v917;
                              v920 = &unk_1400B9348;
                              v921 = 0LL;
                              while ( v919 != *v920 )
                              {
                                v921 = (unsigned int)(v921 + 1);
                                ++v920;
                                if ( (unsigned int)v921 >= 6 )
                                  goto LABEL_1124;
                              }
                              v922 = v1994[v921];
                              v923 = -1LL;
                              do
                                v70 = *(_BYTE *)(v922 + v923++ + 1) == 0;
                              while ( !v70 );
                              v924 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1400CB0C0[0])(
                                       65001LL,
                                       0LL,
                                       v922,
                                       (unsigned int)(v923 + 1),
                                       0LL,
                                       0);
                              v1541 = v924;
                              if ( v924 )
                              {
                                v925 = WlSecureDesktop_midl_user_allocate(2LL * v924);
                                *v1601 = v925;
                                if ( !v925 )
                                {
                                  v727 = -2147024882;
                                  goto LABEL_1135;
                                }
                                v926 = -1LL;
                                do
                                  v70 = *(_BYTE *)(v922 + v926++ + 1) == 0;
                                while ( !v70 );
                                if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64, int))off_1400CB0C0[0])(
                                       65001LL,
                                       0LL,
                                       v922,
                                       (unsigned int)(v926 + 1),
                                       v925,
                                       v1541) )
                                {
                                  v916 = v1601;
                                  v918 = v1533;
LABEL_1124:
                                  ++v918;
                                  v917 = (__int16 *)(lpModuleNameb + 1);
                                  v1533 = v918;
                                  ++v916;
                                  ++lpModuleNameb;
                                  v1601 = v916;
                                  if ( v918 < 3 )
                                    continue;
                                  v1927 = v1524;
                                  v1828 = 0LL;
                                  v1822 = (LPVOID *)v915;
                                  goto LABEL_1141;
                                }
                                v927 = GetLastError();
                                v727 = v927;
                                if ( v927 > 0 )
                                  v727 = (unsigned __int16)v927 | 0x80070000;
                                if ( v727 < 0 )
                                {
LABEL_1135:
                                  v929 = 3LL;
                                  v1602 = 3LL;
                                  do
                                  {
                                    v930 = *(_WORD **)v915;
                                    if ( *(_QWORD *)v915 )
                                    {
                                      v931 = -1LL;
                                      do
                                        v70 = v930[++v931] == 0;
                                      while ( !v70 );
                                      memset(v930, 0, 2 * v931 + 2);
                                      v932 = *(_WORD **)v915;
                                      v933 = GetProcessHeap();
                                      HeapFree(v933, 0, v932);
                                      v929 = v1602;
                                    }
                                    v915 += 8LL;
                                    v1602 = --v929;
                                  }
                                  while ( v929 );
                                  goto LABEL_1141;
                                }
                              }
                              else
                              {
                                v928 = GetLastError();
                                v727 = v928;
                                if ( v928 > 0 )
                                  v727 = (unsigned __int16)v928 | 0x80070000;
                                if ( v727 < 0 )
                                  goto LABEL_1135;
                              }
                              break;
                            }
                            v727 = -2147467259;
                            goto LABEL_1135;
                          }
                          v732 = v1599;
                          v733 = v1599;
                          if ( v1657 )
                          {
                            for ( nn = 0; nn < v1657; ++nn )
                            {
                              *v733 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400CB0B0[0])(v730, 0LL);
                              v735 = -1LL;
                              do
                                v70 = *(_WORD *)(v730 + 2 * v735++ + 2) == 0;
                              while ( !v70 );
                              ++v733;
                              v730 += 2 * v735 + 2;
                            }
                            v732 = v1599;
                          }
                          *v733 = 1033;
                          v728 = v732;
                          v1825 = v732;
                          i1 = v1657 + 1;
                        }
                        else
                        {
                          v727 = -2147024882;
                        }
                        v1830 = 0LL;
                      }
                      else
                      {
                        v1829 = 0LL;
                        v727 = -2147024882;
                      }
                      v650 = 0LL;
                      goto LABEL_895;
                    }
                    v651 = dword_1400D0608;
                    v650 = 0LL;
LABEL_866:
                    dword_1400D0608 = v651 + 1;
                    goto LABEL_867;
                  }
                  while ( 1 )
                  {
                    v711 = v701;
                    v712 = -1LL;
                    do
                      v70 = v701[++v712] == 0;
                    while ( !v70 );
                    v713 = &v701[v712];
                    v1589 = (WCHAR *)((char *)&unk_1400D0A50 + 24 * v1531);
                    if ( !GetModuleHandleExW(0, v711, (HMODULE *)v1589) )
                      break;
                    v714 = (HMODULE *)((char *)&unk_1400D0A50 + 24 * v1531);
                    v703 = 0;
                    if ( **(_WORD **)v1589 == 23117 )
                    {
                      v715 = *(int *)(*(_QWORD *)v1589 + 60LL);
                      if ( (unsigned int)v715 < 0x10000000 )
                      {
                        v716 = *(_QWORD *)v1589 + v715;
                        if ( v716 >= *(_QWORD *)v1589 )
                        {
                          if ( *(_DWORD *)v716 == 17744 )
                          {
                            if ( ((*(_WORD *)(v716 + 24) - 267) & 0xFEFF) != 0 )
                            {
                              v703 = -1073741811;
                            }
                            else
                            {
                              *(_QWORD *)(v1589 + 6) = *(_QWORD *)(v716 + 136);
                              *((_DWORD *)v1589 + 2) = *(_DWORD *)(v716 + 80);
                            }
                          }
                          else
                          {
                            v703 = -1073741701;
                          }
                        }
                        else
                        {
                          v703 = -1073741701;
                        }
                      }
                      else
                      {
                        v703 = -1073741701;
                      }
                    }
                    else
                    {
                      v703 = -1073741701;
                    }
                    v717 = *(_DWORD *)(v713 + 1);
                    v718 = 0;
                    v701 = v713 + 3;
                    v1568 = v717;
                    for ( i1 = 0; v718 < v1568; i1 = v718 )
                    {
                      v719 = (const CHAR *)v701;
                      v720 = -1LL;
                      do
                        ++v720;
                      while ( *((_BYTE *)v701 + v720) );
                      v701 = (WCHAR *)((char *)v701 + v720 + 1);
                      if ( v703 >= 0 )
                      {
                        v721 = GetProcAddress(*v714, v719);
                        if ( !v721 )
                          goto LABEL_857;
                        v714 = (HMODULE *)((char *)&unk_1400D0A50 + 24 * v1531);
                        off_1400CB000[v1563] = v721;
                        v718 = i1;
                      }
                      ++v1563;
                      ++v718;
                    }
                    ++v1531;
                    if ( !*(_BYTE *)v701 )
                      goto LABEL_857;
                  }
                }
                else
                {
                  v722 = GetProcessHeap();
                  HeapFree(v722, 0, v1588);
                }
              }
              v703 = -1073741702;
              goto LABEL_857;
            }
            v574 = dword_1400D0608;
LABEL_819:
            dword_1400D0608 = v574 + 1;
            goto LABEL_820;
          }
          while ( 1 )
          {
            v635 = (const WCHAR *)v576;
            v636 = -1LL;
            do
              v70 = *(_WORD *)&v576[2 * v636++ + 2] == 0;
            while ( !v70 );
            v637 = &v576[2 * v636];
            v1576 = (unsigned __int16 *)((char *)&unk_1400D0A50 + 24 * v1562);
            if ( !GetModuleHandleExW(0, v635, (HMODULE *)v1576) )
              break;
            v638 = (HMODULE *)((char *)&unk_1400D0A50 + 24 * v1562);
            v627 = 0;
            if ( **(_WORD **)v1576 == 23117 )
            {
              v639 = *(int *)(*(_QWORD *)v1576 + 60LL);
              if ( (unsigned int)v639 < 0x10000000 )
              {
                v640 = *(_QWORD *)v1576 + v639;
                if ( v640 >= *(_QWORD *)v1576 )
                {
                  if ( *(_DWORD *)v640 == 17744 )
                  {
                    if ( ((*(_WORD *)(v640 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v627 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v1576 + 6) = *(_QWORD *)(v640 + 136);
                      *((_DWORD *)v1576 + 2) = *(_DWORD *)(v640 + 80);
                    }
                  }
                  else
                  {
                    v627 = -1073741701;
                  }
                }
                else
                {
                  v627 = -1073741701;
                }
              }
              else
              {
                v627 = -1073741701;
              }
            }
            else
            {
              v627 = -1073741701;
            }
            v641 = *(_DWORD *)(v637 + 2);
            v642 = 0;
            v576 = v637 + 6;
            v1545 = v641;
            for ( i1 = 0; v642 < v1545; i1 = v642 )
            {
              v643 = v576;
              v644 = -1LL;
              do
                ++v644;
              while ( v576[v644] );
              v576 += v644 + 1;
              if ( v627 >= 0 )
              {
                v645 = GetProcAddress(*v638, v643);
                if ( !v645 )
                  goto LABEL_810;
                v638 = (HMODULE *)((char *)&unk_1400D0A50 + 24 * v1562);
                off_1400CB000[v1631] = v645;
                v642 = i1;
              }
              ++v1631;
              ++v642;
            }
            ++v1562;
            if ( !*v576 )
              goto LABEL_810;
          }
        }
        else
        {
          v646 = GetProcessHeap();
          HeapFree(v646, 0, v576);
        }
      }
      v627 = -1073741702;
      goto LABEL_810;
    }
    v319 = (const void **)v1786;
    v1717 = 4;
    v322 = RtlUIntAdd(4LL, *(unsigned int *)v1786, &v1717);
    if ( v322 < 0
      || (v322 = RtlUIntAdd(v1717, v321, &v1717), v322 < 0)
      || (v322 = RtlUIntAdd(v1717, *((unsigned int *)v319 + 4), &v1717), v322 < 0)
      || (v322 = RtlUIntAdd(v1717, v323, &v1717), v322 < 0) )
    {
      v324 = v1718;
    }
    else
    {
      v322 = RtlUIntAdd(v1717, *((unsigned int *)v319 + 8), &v1717);
      v324 = v1718;
      if ( v322 >= 0 )
        v324 = v1717;
      v1718 = v324;
    }
    if ( v322 >= 0 )
    {
      v325 = v324;
      v326 = GetProcessHeap();
      v327 = HeapAlloc(v326, 8u, v325);
      if ( v327 )
      {
        *v327 = *(_DWORD *)v319;
        v1795 = v327;
        v322 = RtlULongLongAdd(v327, 4LL, &v1795);
        if ( v322 >= 0 )
        {
          memcpy_0(v1795, v319[1], *(unsigned int *)v319);
          v322 = RtlULongLongAdd(v1795, *(unsigned int *)v319, &v1795);
          if ( v322 >= 0 )
          {
            v328 = v1795;
            *(_DWORD *)v1795 = *((_DWORD *)v319 + 4);
            v322 = RtlULongLongAdd(v328, 4LL, &v1795);
            if ( v322 >= 0 )
            {
              memcpy_0(v1795, v319[3], *((unsigned int *)v319 + 4));
              v322 = RtlULongLongAdd(v1795, *((unsigned int *)v319 + 4), &v1795);
              if ( v322 >= 0 )
              {
                v329 = v1795;
                *(_DWORD *)v1795 = *((_DWORD *)v319 + 8);
                v322 = RtlULongLongAdd(v329, 4LL, &v1795);
                if ( v322 >= 0 )
                {
                  memcpy_0(v1795, v319[5], *((unsigned int *)v319 + 8));
                  v322 = RtlULongLongAdd(v1795, *((unsigned int *)v319 + 8), &v1795);
                  if ( v322 >= 0 )
                  {
                    v132 = Size;
                    v213 = v327;
                    v320 = v1654;
                    v1665 = v327;
                    v330 = v1718;
                    v1658 = v1718;
                    goto LABEL_379;
                  }
                }
              }
            }
          }
        }
        v331 = GetProcessHeap();
        HeapFree(v331, 0, v327);
      }
      else
      {
        v322 = -1073741801;
      }
      v320 = v1654;
      v213 = 0LL;
      v132 = Size;
    }
    v330 = v1658;
LABEL_379:
    v101 = v322 | 0x10000000;
    v1660 = v101;
    if ( v101 < 0 )
    {
      v133 = 4LL;
LABEL_597:
      v212 = 0LL;
      goto LABEL_598;
    }
    v1796 = 0LL;
    v1719 = 0;
    v332 = 0;
    v1797 = 0LL;
    v1720 = 0;
    v1721 = 8;
    v333 = RtlUIntAdd(8LL, v320, &v1721);
    v101 = v333 | 0x10000000;
    v1660 = v333 | 0x10000000;
    if ( v333 >= 0 )
    {
      v334 = (v1721 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v334 >= v1721 )
      {
        v1723 = (v1721 + 7) & 0xFFFFFFF8;
        v335 = RtlUIntAdd(v334, 8LL, &v1723);
        v336 = v1722;
        v101 = v335;
        v1660 = v335;
        if ( v335 >= 0 )
          v336 = v1723;
        v1722 = v336;
      }
      else
      {
        v101 = -1073741675;
        v1660 = -1073741675;
      }
      if ( v101 < 0 )
      {
LABEL_595:
        v133 = 4LL;
        goto LABEL_596;
      }
      if ( Src )
      {
        if ( v132 > 1 )
        {
          v337 = (unsigned int *)Src;
          v1798 = (unsigned int *)Src;
          do
          {
            v338 = *v337;
            v1660 = RtlULongLongAdd(v337, 4LL, &v1798);
            v101 = v1660;
            if ( v1660 < 0 || (v1660 = RtlULongLongAdd(v1798, v338, &v1798), v101 = v1660, v1660 < 0) )
            {
              v133 = 4LL;
              goto LABEL_400;
            }
            v337 = v1798;
          }
          while ( v339 == -1 );
          v133 = 4LL;
          v1660 = RtlULongLongAdd(v1798, 4LL, &v1798);
          v101 = v1660;
          if ( v1660 >= 0 )
          {
            v341 = v1798;
            v1719 = v340;
            if ( !v340 )
              v341 = 0LL;
            v1798 = v341;
            v1796 = v341;
          }
LABEL_400:
          if ( v101 >= 0 )
          {
            if ( v132 > 2 )
            {
              v342 = Src;
              v343 = 0;
              v1799 = (unsigned int *)Src;
              while ( 1 )
              {
                v1660 = RtlULongLongAdd(v342, 4LL, &v1799);
                v101 = v1660;
                if ( v1660 < 0 )
                  break;
                v1660 = RtlULongLongAdd(v1799, v345, &v1799);
                v101 = v1660;
                if ( v1660 < 0 )
                  break;
                v342 = v1799;
                if ( (unsigned int)++v343 >= 2 )
                {
                  v346 = *v1799;
                  v1660 = RtlULongLongAdd(v1799, 4LL, &v1799);
                  v101 = v1660;
                  if ( v1660 >= 0 )
                  {
                    v347 = v1799;
                    v332 = v346;
                    v1720 = v346;
                    if ( !v346 )
                      v347 = 0LL;
                    v1799 = v347;
                    v1797 = v347;
                  }
                  break;
                }
              }
              if ( v101 >= 0 )
              {
                v1724 = 4;
                v1660 = RtlUIntAdd(4LL, v344, &v1724);
                v101 = v1660;
                if ( v1660 < 0
                  || (v1660 = RtlUIntAdd(v1724, 4LL, &v1724), v101 = v1660, v1660 < 0)
                  || (v1660 = RtlUIntAdd(v1724, v348, &v1724), v101 = v1660, v1660 < 0)
                  || (v1660 = RtlUIntAdd(v1724, 4LL, &v1724), v101 = v1660, v1660 < 0) )
                {
                  v349 = v1725;
                }
                else
                {
                  v101 = RtlUIntAdd(v1724, v332, &v1724);
                  v1660 = v101;
                  v349 = v1725;
                  if ( v101 >= 0 )
                    v349 = v1724;
                  v1725 = v349;
                }
                if ( v101 >= 0 )
                {
                  if ( v349 > 0x400000 )
                  {
                    v101 = -2147418113;
                    v1660 = -2147418113;
LABEL_596:
                    v213 = v1665;
                    goto LABEL_597;
                  }
                  LODWORD(v1715) = v349;
                }
              }
            }
            else
            {
              v101 = -1073741811;
              v1660 = -1073741811;
            }
          }
          v330 = v1658;
        }
        else
        {
          v101 = -1073741811;
          v1660 = -1073741811;
        }
      }
      else
      {
        v101 = -1073741811;
        v1660 = -1073741811;
      }
    }
    if ( v101 >= 0 )
    {
      v350 = v1715;
      v351 = GetProcessHeap();
      v352 = (const WCHAR *)HeapAlloc(v351, 8u, v350);
      if ( v352 )
      {
        v353 = (WCHAR *)v352;
        v1587 = v352;
        v101 = 0x10000000;
      }
      else
      {
        v101 = -805306345;
        v353 = 0LL;
      }
      v213 = v1665;
      v1660 = v101;
      if ( v101 < 0 )
        goto LABEL_432;
      if ( !v1665 )
      {
        v101 = -2147024809;
        v1660 = -2147024809;
LABEL_432:
        v133 = 4LL;
        v212 = 0LL;
        goto LABEL_599;
      }
      if ( !v353 )
      {
        v101 = -2147024809;
        v133 = 4LL;
        v1660 = -2147024809;
        v212 = 0LL;
        goto LABEL_599;
      }
      v1894 = v1715;
      v1892[0] = v1665;
      v1893 = v330;
      v1892[1] = v353;
      v1895 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
      {
        v358 = GetProcAddress(phModule, "NtQuerySystemInformation");
        if ( v358 )
        {
          v359 = ((__int64 (__fastcall *)(__int64, _QWORD *))v358)(134LL, v1892);
          v355 = v1715;
          v101 = v359 | 0x10000000;
          v1660 = v359 | 0x10000000;
          if ( v359 >= 0 )
            v355 = v1894;
          LODWORD(v1715) = v355;
          goto LABEL_449;
        }
        v354 = GetLastError();
        v1660 = v354;
        v101 = v354;
        if ( v354 <= 0 )
        {
LABEL_438:
          v355 = v1715;
          if ( v101 >= 0 )
          {
            v101 = -2147467259;
            v1660 = -2147467259;
            goto LABEL_440;
          }
LABEL_449:
          if ( v101 == -805306333 )
          {
            v101 = -2147024774;
            v1660 = -2147024774;
            goto LABEL_451;
          }
LABEL_440:
          if ( v101 < 0 )
            goto LABEL_451;
          v356 = 0LL;
          if ( v355 < 4 )
          {
            v357 = -1073741762;
LABEL_506:
            v388 = 0LL;
LABEL_507:
            v101 = v357 | 0x10000000;
            v1660 = v101;
            if ( v101 >= 0 )
            {
              v1801 = 0LL;
              if ( !v388 )
              {
LABEL_509:
                v353 = (WCHAR *)v1587;
                v133 = 4LL;
                v213 = v1665;
                v101 = -805306355;
                v1660 = -805306355;
                v212 = 0LL;
                goto LABEL_599;
              }
              v396 = *((_QWORD *)v388 + 1);
              v1662 = v396;
              if ( !v396 )
              {
                v353 = (WCHAR *)v1587;
                v101 = -805306355;
                v213 = v1665;
                v133 = 4LL;
                v1660 = -805306355;
                v212 = 0LL;
                goto LABEL_599;
              }
              v397 = *v388;
              if ( !(_DWORD)v397 )
                goto LABEL_509;
              v398 = v397 - 8;
              v1663 = (void *)(v397 - 8);
              v399 = WlSecureDesktop_midl_user_allocate(v397 - 8);
              dwBytes = v399;
              v400 = (unsigned __int16 *)v399;
              if ( v399 )
              {
                v401 = 0;
                v1942 = 0x7F1137FAB69605ELL;
                v402 = (unsigned __int8 *)v396;
                v403 = (_BYTE *)v399;
                v404 = 0;
                v405 = v398 & 7;
                if ( (v398 & 7) != 0 )
                {
                  v406 = 0;
                  v407 = 0;
                  v408 = 56;
                  do
                  {
                    v409 = *v402++;
                    if ( v404 >= 4 )
                      v406 |= v409 << v408;
                    else
                      v407 |= v409 << (v408 - 32);
                    ++v404;
                    v408 -= 8;
                  }
                  while ( v404 < (int)v405 );
                  v1544 = v407;
                  v1629 = v406;
                  v410 = v407 ^ 0x92F65A5;
                  v411 = v406 ^ 0x699A899C;
                  v412 = v407 ^ 0x92F65A5;
                  v413 = v406 ^ 0x699A899C;
                  v414 = 0;
                  if ( (v398 & 7) != 0 )
                  {
                    do
                    {
                      if ( v414 >= 4 )
                      {
                        v413 = __ROL4__(v413, 8);
                        v415 = v413;
                      }
                      else
                      {
                        v412 = __ROL4__(v412, 8);
                        v415 = v412;
                      }
                      *v403 = v415;
                      ++v414;
                      ++v403;
                    }
                    while ( v414 < (int)v405 );
                  }
                  if ( v405 <= 4 )
                  {
                    v404 = 0;
                    if ( v405 < 4 )
                      v410 = v410 >> (8 * (4 - v405)) << (8 * (4 - v405));
                  }
                  else
                  {
                    v404 = v411 >> (8 * (8 - v405)) << (8 * (8 - v405));
                  }
                  v401 = 0;
                  v396 = v1662;
                }
                else
                {
                  v1544 = 0;
                  v410 = 0;
                  v1629 = -1;
                }
                v416 = v398 >> 3;
                if ( v398 >> 3 )
                {
                  v417 = HIDWORD(v1942);
                  v418 = v403 + 7;
                  v419 = v1629;
                  v420 = v402 + 2;
                  v421 = v1544;
                  v422 = HIDWORD(v1942) ^ 0xAB69605E;
                  v423 = HIWORD(HIDWORD(v1942));
                  i1 = WORD2(v1942);
                  v1540 = WORD1(v1942);
                  do
                  {
                    v424 = v420[1] | ((*v420 | ((*(v420 - 1) | (*(v420 - 2) << 8)) << 8)) << 8);
                    v425 = v424 ^ v410;
                    v1575 = (unsigned __int16 *)(v420 + 8);
                    v426 = v420[5] | ((v420[4] | ((v420[3] | (v420[2] << 8)) << 8)) << 8);
                    v427 = v425 ^ v422 ^ v426 ^ v404;
                    v428 = (__ROL4__(v427, 10) + i1 * __ROL4__(v427 + 1419157410, 5)) ^ v425;
                    v429 = (WORD1(v1942) * __ROR4__(v417 + v428, 9) - __ROL4__(v428, 2)) ^ v427;
                    v430 = (24670 * (v429 - i1) - (v429 >> 13)) ^ v428;
                    v431 = (v423 * __ROL4__(v430 ^ WORD1(v1942), 6) - __ROL4__(v430, 2)) ^ v429;
                    v432 = (v417 - (v431 ^ 0xAB69605E)) ^ v430;
                    v433 = (v1540 * (v432 ^ i1)) ^ __ROR4__(v432, 6) ^ v431;
                    v434 = (__ROL4__(v433, 2) + 24670 * __ROR4__(v417 + v433, 15)) ^ v432;
                    v435 = (v423 * __ROR4__(v434 + 1419157410, 14) - __ROL4__(v434, 8)) ^ v433;
                    v436 = __ROR4__(v435, 10) ^ (i1 * __ROR4__(v435 ^ 0xAB69605E, 12)) ^ v434;
                    v437 = (v436 >> 10) ^ (WORD1(v1942) * (v423 ^ v436)) ^ v435;
                    v438 = (v423 * (__ROR4__(~v437, 5) + 24670)) ^ v436;
                    v439 = (v438 - v423) ^ 0xAB69605E ^ v437;
                    v440 = ((v439 >> 2) + i1 * __ROL4__(v423 ^ v439, 2)) ^ v438;
                    v441 = (__ROL4__(v440, 7) + WORD1(v1942) * __ROR4__(v440 - v417, 6)) ^ v439;
                    v442 = (24670 * (v441 ^ i1) + __ROR4__(v441, 9)) ^ v440;
                    v443 = (__ROL4__(v442, 7) + v423 * __ROL4__(v442 ^ WORD1(v1942), 5)) ^ v441;
                    v444 = v443 ^ v422 ^ v442;
                    v445 = (i1 * (__ROR4__(v444, 3) - WORD1(v1942))) ^ v443;
                    v446 = (24670 * __ROR4__(v445 - v417, 1) - __ROR4__(v445, 6)) ^ v444;
                    v418 += 8;
                    v447 = (__ROL4__(v446, 14) + v423 * __ROL4__(v446 - 1419157410, 3)) ^ v445;
                    v448 = (i1 * __ROL4__(v447 - 1419157410, 15) - __ROR4__(v447, 14)) ^ v446;
                    v449 = (v448 >> 3) ^ (WORD1(v1942) * (v448 ^ 0x605E)) ^ v447;
                    v450 = v449 ^ v417;
                    v451 = v449;
                    v452 = v419 ^ v449;
                    v419 = v426;
                    v453 = v421 ^ __ROL4__(v451, 2) ^ (24670 * __ROL4__(v450, 4));
                    v421 = v424;
                    v454 = v453 ^ v448;
                    v420 = (unsigned __int8 *)v1575;
                    *(v418 - 12) = v454;
                    *(v418 - 8) = v452;
                    v455 = __ROR4__(v454, 8);
                    *(v418 - 13) = v455;
                    v456 = __ROR4__(v452, 8);
                    *(v418 - 9) = v456;
                    v457 = __ROR4__(v455, 8);
                    *(v418 - 14) = v457;
                    v458 = __ROR4__(v456, 8);
                    *(v418 - 10) = v458;
                    v459 = __ROR4__(v457, 8);
                    v460 = __ROR4__(v458, 8);
                    *(v418 - 15) = v459;
                    *(v418 - 11) = v460;
                    v404 = __ROR4__(v460, 8);
                    v410 = __ROR4__(v459, 8);
                    --v416;
                  }
                  while ( v416 );
                  v398 = (unsigned __int64)v1663;
                  v400 = (unsigned __int16 *)dwBytes;
                  v1 = 0LL;
                  v401 = 0;
                  v396 = v1662;
                }
                v461 = 0LL;
                if ( v398 )
                {
                  if ( v398 >= 0x20 )
                  {
                    v462 = 0LL;
                    v463 = 0LL;
                    do
                    {
                      v462 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v400 + v461)), v462);
                      v464 = _mm_loadu_si128((const __m128i *)((char *)v400 + v461 + 16));
                      v461 += 32LL;
                      v465 = _mm_xor_si128(v464, v463);
                      v463 = v465;
                    }
                    while ( v461 < (v398 & 0xFFFFFFFFFFFFFFE0uLL) );
                    v466 = _mm_xor_si128(v465, v462);
                    v467 = _mm_xor_si128(v466, _mm_srli_si128(v466, 8));
                    v468 = _mm_xor_si128(v467, _mm_srli_si128(v467, 4));
                    v469 = _mm_xor_si128(v468, _mm_srli_si128(v468, 2));
                    v401 = _mm_cvtsi128_si32(_mm_xor_si128(v469, _mm_srli_si128(v469, 1)));
                  }
                  for ( ; v461 < v398; ++v461 )
                    v401 ^= *((_BYTE *)v400 + v461);
                }
                if ( v401 == *(_QWORD *)(v398 + v396) )
                {
                  v101 = 0x10000000;
                  v1803 = v398;
                  v1660 = 0x10000000;
                  v212 = v400;
                  v1643 = v400;
                  HIDWORD(v1715) = v398;
                  goto LABEL_548;
                }
                v470 = GetProcessHeap();
                HeapFree(v470, 0, v400);
              }
              v471 = v1801;
              v101 = -805306367;
              v1660 = -805306367;
              if ( v1801 )
              {
                v472 = GetProcessHeap();
                HeapFree(v472, 0, v471);
              }
              v212 = 0LL;
              LODWORD(v398) = HIDWORD(v1715);
LABEL_548:
              v133 = 4LL;
              if ( v101 < 0 )
              {
LABEL_592:
                v353 = (WCHAR *)v1587;
                v213 = v1665;
                goto LABEL_599;
              }
              v1726[0] = 0;
              v1804 = v212;
              if ( (unsigned int)v398 < 4 )
              {
                v473 = -1073741762;
LABEL_591:
                v101 = v473 | 0x10000000;
                v1660 = v101;
                goto LABEL_592;
              }
              v1566 = *(_DWORD *)v212;
              v473 = RtlULongLongAdd(v212, 4LL, &v1804);
              if ( v473 < 0 )
                goto LABEL_591;
              v473 = RtlUIntAdd(0LL, 4LL, v1726);
              if ( v473 < 0 )
                goto LABEL_591;
              v474 = v1726[0];
              if ( (unsigned int)(v398 - v1726[0]) < 4 )
              {
                v473 = -1073741762;
                goto LABEL_591;
              }
              v473 = RtlULongLongAdd(v1804, 4LL, &v1804);
              if ( v473 < 0 )
                goto LABEL_591;
              v473 = RtlUIntAdd(v474, 4LL, v1726);
              if ( v473 < 0 )
                goto LABEL_591;
              if ( (int)v398 - v1726[0] < v475 )
              {
                v473 = -1073741762;
                goto LABEL_591;
              }
              v473 = RtlUIntAdd(v1726[0], v475, v1726);
              if ( v473 < 0 )
                goto LABEL_591;
              v478 = (unsigned int)v398;
              v479 = v477;
              v480 = v1804;
              if ( (char *)v212 + v478 < (char *)v1804 + v477
                || (unsigned __int64)(v478 + (char *)v212 - v477 - (_BYTE *)v1804) >= 8 )
              {
LABEL_589:
                v473 = -1073741762;
                goto LABEL_590;
              }
              v481 = 0;
              v482 = 0LL;
              v1630 = 0;
              v473 = 0;
              if ( v1804 )
              {
                v483 = (unsigned int *)v1804;
                v473 = RtlULongLongAdd(v1804, v477, &v1805);
                if ( v473 < 0 )
                  goto LABEL_587;
                v484 = (unsigned int *)v1805;
                if ( (unsigned __int64)v480 < v1805 )
                {
                  while ( 1 )
                  {
                    v473 = RtlULongLongAdd(v483, 4LL, v1806);
                    if ( v473 < 0 )
                      break;
                    if ( v1806[0] > v485 )
                      goto LABEL_574;
                    v486 = RtlUIntAdd(4LL, *v483, &v1727);
                    v473 = v486;
                    if ( v486 >= 0 )
                      v487 = v1727;
                    v1726[1] = v487;
                    if ( v486 < 0 )
                      break;
                    v473 = RtlULongLongAdd(v483, v487, &v1792);
                    if ( v473 < 0 )
                      break;
                    v483 = v1792;
                    if ( v1792 > v484 )
                    {
LABEL_574:
                      v212 = v1643;
                      v473 = -1073741811;
                      goto LABEL_590;
                    }
                    v481 = ++v1630;
                    if ( v1792 >= v484 )
                    {
                      v476 = v1566;
                      goto LABEL_576;
                    }
                  }
                  v476 = v1566;
                  v212 = v1643;
                  goto LABEL_587;
                }
                v481 = 0;
LABEL_576:
                v70 = v483 == v484;
                v212 = v1643;
                if ( !v70 )
                {
                  v473 = -1073741811;
LABEL_590:
                  v133 = 4LL;
                  goto LABEL_591;
                }
                v482 = 0LL;
              }
              if ( (_DWORD)v477 )
              {
                v488 = GetProcessHeap();
                v489 = HeapAlloc(v488, 8u, v479);
                v476 = v1566;
                v482 = v489;
                v212 = v1643;
                if ( !v489 )
                {
                  v473 = -1073741801;
                  goto LABEL_587;
                }
                v481 = v1630;
                v473 = 0;
              }
              if ( v480 )
              {
                memcpy_0(v482, v480, v479);
                v481 = v1630;
                v476 = v1566;
                v212 = v1643;
              }
              v1877[1] = v482;
              LODWORD(v1877[0]) = v481;
LABEL_587:
              if ( v473 < 0 || v476 == LODWORD(v1877[0]) )
                goto LABEL_590;
              goto LABEL_589;
            }
LABEL_451:
            v213 = v1665;
            v133 = 4LL;
            v212 = 0LL;
            goto LABEL_599;
          }
          v360 = *(unsigned int *)v353;
          v361 = (unsigned int *)(v353 + 2);
          v1565 = *(_DWORD *)v353;
          if ( v353 + 2 < v353 )
          {
            v357 = -1073741675;
            goto LABEL_506;
          }
          if ( v355 - 4 < (unsigned int)v360 )
          {
            v357 = -1073741762;
            goto LABEL_506;
          }
          v362 = (unsigned int *)((char *)v361 + v360);
          v1662 = v360;
          if ( (unsigned int *)((char *)v361 + v360) < v361 || (unsigned int)v360 >= 0xFFFFFFFC )
            goto LABEL_502;
          if ( v355 - ((_DWORD)v360 + 4) >= 4 )
          {
            v363 = *v362;
            v364 = v362 + 1;
            v1663 = v362 + 1;
            if ( v362 + 1 < v362 )
              goto LABEL_502;
            v365 = v360 + 8;
            if ( (int)v360 + 8 < (unsigned int)(v360 + 4) )
              goto LABEL_502;
            if ( v355 - v365 >= (unsigned int)v363 )
            {
              v366 = (unsigned int *)((char *)v364 + v363);
              if ( (unsigned int *)((char *)v364 + v363) < v364 )
                goto LABEL_502;
              v367 = v363 + v365;
              if ( (unsigned int)v363 + v365 < v365 )
                goto LABEL_502;
              if ( v355 - v367 >= 4 )
              {
                v368 = *v366;
                dwBytes = (SIZE_T)(v366 + 1);
                if ( v366 + 1 < v366 )
                  goto LABEL_502;
                v369 = v367 + 4;
                if ( v367 + 4 < v367 )
                  goto LABEL_502;
                if ( v355 - v369 >= (unsigned int)v368 )
                {
                  if ( v369 + (unsigned int)v368 >= v369 )
                  {
                    if ( v355 == v369 + (_DWORD)v368 && (unsigned int)(v360 + v363 + v368) + 12LL == v355 )
                    {
                      v370 = GetProcessHeap();
                      v371 = HeapAlloc(v370, 8u, 0x30uLL);
                      if ( !v371 )
                      {
                        v357 = -1073741801;
LABEL_492:
                        if ( v357 >= 0 )
                        {
                          v353 = (WCHAR *)v1587;
                          v388 = v356;
                          v1617 = v356;
                          goto LABEL_507;
                        }
                        if ( v356 )
                        {
                          v389 = (void *)*((_QWORD *)v356 + 1);
                          if ( v389 )
                          {
                            v390 = GetProcessHeap();
                            HeapFree(v390, 0, v389);
                            *((_QWORD *)v356 + 1) = 0LL;
                          }
                          v391 = (void *)*((_QWORD *)v356 + 3);
                          if ( v391 )
                          {
                            v392 = GetProcessHeap();
                            HeapFree(v392, 0, v391);
                            *((_QWORD *)v356 + 3) = 0LL;
                          }
                          v393 = (void *)*((_QWORD *)v356 + 5);
                          if ( v393 )
                          {
                            v394 = GetProcessHeap();
                            HeapFree(v394, 0, v393);
                            *((_QWORD *)v356 + 5) = 0LL;
                          }
                          v395 = GetProcessHeap();
                          HeapFree(v395, 0, v356);
                        }
                        goto LABEL_505;
                      }
                      if ( v1587 == (LPCWSTR)-4LL )
                      {
                        *(_DWORD *)v371 = 0;
                        v371[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v371 = v1565;
                        v372 = GetProcessHeap();
                        v373 = HeapAlloc(v372, 8u, v1662);
                        if ( !v373 )
                          goto LABEL_483;
                        v374 = v1662;
                        v371[1] = v373;
                        memcpy_0(v373, v1587 + 2, v374);
                      }
                      if ( v1663 )
                      {
                        *((_DWORD *)v371 + 4) = v363;
                        v375 = GetProcessHeap();
                        v376 = HeapAlloc(v375, 8u, v363);
                        if ( !v376 )
                          goto LABEL_483;
                        v377 = v1663;
                        v371[3] = v376;
                        memcpy_0(v376, v377, v363);
                      }
                      else
                      {
                        *((_DWORD *)v371 + 4) = 0;
                        v371[3] = 0LL;
                      }
                      if ( !dwBytes )
                      {
                        *((_DWORD *)v371 + 8) = 0;
                        v371[5] = 0LL;
                        goto LABEL_491;
                      }
                      *((_DWORD *)v371 + 8) = v368;
                      v378 = GetProcessHeap();
                      v379 = HeapAlloc(v378, 8u, v368);
                      if ( v379 )
                      {
                        v380 = (const void *)dwBytes;
                        v371[5] = v379;
                        memcpy_0(v379, v380, v368);
LABEL_491:
                        v356 = (unsigned int *)v371;
                        v357 = 0;
                        goto LABEL_492;
                      }
LABEL_483:
                      v381 = (void *)v371[1];
                      if ( v381 )
                      {
                        v382 = GetProcessHeap();
                        HeapFree(v382, 0, v381);
                        v371[1] = 0LL;
                      }
                      v383 = (void *)v371[3];
                      if ( v383 )
                      {
                        v384 = GetProcessHeap();
                        HeapFree(v384, 0, v383);
                        v371[3] = 0LL;
                      }
                      v385 = (void *)v371[5];
                      if ( v385 )
                      {
                        v386 = GetProcessHeap();
                        HeapFree(v386, 0, v385);
                        v371[5] = 0LL;
                      }
                      v387 = GetProcessHeap();
                      HeapFree(v387, 0, v371);
                      v357 = -1073741801;
                      goto LABEL_492;
                    }
                    goto LABEL_504;
                  }
LABEL_502:
                  v357 = -1073741675;
LABEL_505:
                  v353 = (WCHAR *)v1587;
                  goto LABEL_506;
                }
              }
            }
          }
LABEL_504:
          v357 = -1073741762;
          goto LABEL_505;
        }
      }
      else
      {
        v354 = GetLastError();
        v1660 = v354;
        v101 = v354;
        if ( v354 <= 0 )
          goto LABEL_438;
      }
      v101 = (unsigned __int16)v354 | 0x80070000;
      v1660 = v101;
      goto LABEL_438;
    }
    goto LABEL_595;
  }
  v101 = -2147024882;
LABEL_1943:
  v571 = Buffer;
LABEL_1944:
  while ( _InterlockedCompareExchange(&dword_1400D0EC0, 1, 0) )
    ;
  v1521 = dword_1400D0608;
  if ( dword_1400D0608 > 0 )
  {
    --dword_1400D0608;
    if ( v1521 == 1 )
    {
      v1522 = (HMODULE *)&unk_1400D0A50;
      do
      {
        if ( *v1522 )
          FreeLibrary(*v1522);
        v1522 += 3;
        --v6;
      }
      while ( v6 );
      memset_0(&unk_1400D0A50, 0, 0x60uLL);
      qword_1400CB0D0 = 0LL;
      off_1400CB000[0] = sub_140091520;
      off_1400CB008[0] = sub_140091520;
      off_1400CB010[0] = sub_140091520;
      off_1400CB018[0] = sub_140091520;
      off_1400CB020[0] = sub_140091520;
      off_1400CB028 = sub_140091520;
      off_1400CB030[0] = sub_140091520;
      off_1400CB038 = sub_140091520;
      off_1400CB040[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB048 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB050[0] = sub_140091520;
      off_1400CB058[0] = sub_140091520;
      off_1400CB060[0] = sub_140091520;
      off_1400CB068[0] = sub_140091520;
      off_1400CB070[0] = sub_140091520;
      off_1400CB078 = sub_140091520;
      off_1400CB080 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB088[0] = sub_140091520;
      off_1400CB090[0] = sub_140091520;
      off_1400CB098[0] = sub_140091520;
      off_1400CB0A0[0] = sub_140091520;
      off_1400CB0A8[0] = sub_140091520;
      off_1400CB0B0[0] = sub_140091520;
      off_1400CB0B8[0] = sub_140035970;
      off_1400CB0C0[0] = sub_140091520;
      off_1400CB0C8 = sub_140091520;
      off_1400CB0D8 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB0E0[0] = sub_140091520;
      off_1400CB0E8[0] = sub_140091520;
      off_1400CB0F0[0] = sub_140091520;
      off_1400CB0F8[0] = sub_140091520;
      off_1400CB100 = sub_140091520;
      off_1400CB108 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB110[0] = sub_140091520;
      off_1400CB118[0] = sub_140091520;
      off_1400CB120[0] = sub_140091520;
      off_1400CB128[0] = sub_140091520;
      off_1400CB130[0] = sub_140091520;
      off_1400CB138 = sub_140091520;
      off_1400CB140[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB148[0] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB150 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB158 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion;
      off_1400CB160[0] = sub_140091520;
      off_1400CB168 = sub_140091520;
    }
  }
  _InterlockedExchange(&dword_1400D0EC0, 0);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1669);
  if ( v101 >= 0 && v571 == 4 )
  {
    if ( v1773 )
      v1 = v1773;
    v1671 = *v1;
  }
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1773);
  v2 = v1671;
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v3);
  return (unsigned int)(v2 - 3) > 2;
}
