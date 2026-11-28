/*
 * XREFs of sub_18058F544 @ 0x18058F544
 * Callers:
 *     sub_18030BAF0 @ 0x18030BAF0 (sub_18030BAF0.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     sub_1800C49B8 @ 0x1800C49B8 (sub_1800C49B8.c)
 *     sub_1800C4A84 @ 0x1800C4A84 (sub_1800C4A84.c)
 *     sub_1800C5460 @ 0x1800C5460 (sub_1800C5460.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058F3C0 @ 0x18058F3C0 (sub_18058F3C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18058F544(unsigned int *a1)
{
  unsigned int *v1; // r13
  int v2; // eax
  unsigned int v3; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v5; // sf
  DISPLAYCONFIG_PATH_INFO *v6; // rdi
  DISPLAYCONFIG_MODE_INFO *v7; // rax
  DISPLAYCONFIG_MODE_INFO *v8; // rsi
  int v9; // r14d
  LONG v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // r12d
  HLOCAL v14; // rbx
  void *v15; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v17; // r12
  _OWORD *v18; // rax
  HANDLE v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // r13
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // r9d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  __int64 v39; // rdx
  int v40; // r9d
  unsigned int v41; // r11d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  unsigned int v45; // r11d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  unsigned int v49; // r11d
  int v50; // r9d
  int v51; // eax
  int v52; // r10d
  int v53; // eax
  int v54; // r9d
  unsigned int v55; // esi
  HANDLE v56; // rax
  void *v57; // rax
  void *v58; // rsi
  unsigned int *v59; // r9
  unsigned int v60; // r11d
  int v61; // eax
  int v62; // eax
  unsigned int v63; // r11d
  int v64; // edx
  int *v65; // r9
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _OWORD *v71; // rax
  __int64 v72; // rcx
  int v73; // eax
  unsigned int v74; // r11d
  int v75; // edx
  int *v76; // r9
  int v77; // eax
  unsigned int v78; // ecx
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  int v83; // eax
  __int64 v84; // rdx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  int v91; // eax
  int v92; // edx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  _DWORD *v97; // r9
  __int64 v98; // r11
  int v99; // eax
  unsigned int v100; // r11d
  int v101; // edx
  int *v102; // r9
  int v103; // eax
  unsigned __int64 v104; // r9
  unsigned int v105; // r10d
  int v106; // r11d
  unsigned int *v107; // r9
  void *v108; // rsi
  HANDLE v109; // rax
  void *v110; // rsi
  HANDLE v111; // rax
  HANDLE v112; // rax
  void *v113; // rsi
  HANDLE v114; // rax
  void *v115; // rsi
  int *v116; // r13
  HANDLE v117; // rax
  int *v118; // rax
  int *v119; // r12
  _OWORD *v120; // rcx
  HANDLE v121; // rax
  _QWORD *v122; // rax
  _QWORD *v123; // r13
  unsigned int v124; // r10d
  int v125; // eax
  unsigned int v126; // r10d
  int v127; // r11d
  int v128; // r9d
  int v129; // eax
  unsigned int v130; // r10d
  int v131; // r11d
  int v132; // r9d
  int v133; // eax
  int v134; // r9d
  unsigned int v135; // esi
  HANDLE v136; // rax
  void *v137; // rax
  unsigned int *v138; // r9
  unsigned int v139; // r10d
  int v140; // r11d
  unsigned int v141; // r10d
  LPVOID v142; // r11
  int v143; // r9d
  int v144; // eax
  unsigned int v145; // r11d
  int v146; // edx
  int *v147; // r9
  int v148; // eax
  unsigned int v149; // ecx
  unsigned __int64 v150; // r9
  unsigned int v151; // r10d
  int v152; // r11d
  unsigned int *v153; // r9
  int v154; // eax
  unsigned int v155; // ecx
  int v156; // r10d
  int v157; // eax
  unsigned int v158; // r10d
  int v159; // r9d
  unsigned int v160; // r11d
  int v161; // eax
  int v162; // r9d
  unsigned int v163; // r11d
  int v164; // eax
  int v165; // r9d
  unsigned int v166; // r11d
  int v167; // eax
  int v168; // r9d
  unsigned int v169; // r11d
  int v170; // eax
  int v171; // r9d
  int v172; // eax
  unsigned int v173; // r12d
  int *v174; // r13
  LPVOID v175; // r9
  int v176; // r14d
  unsigned int v177; // eax
  unsigned int v178; // esi
  HANDLE v179; // rax
  char *v180; // rax
  char *v181; // rsi
  unsigned int v182; // r11d
  void *v183; // rcx
  HANDLE v184; // rax
  _QWORD *v185; // r13
  int v186; // r14d
  unsigned __int64 v187; // rsi
  _BYTE *v188; // rax
  char *v189; // r12
  unsigned __int8 v190; // dl
  unsigned __int64 v191; // rcx
  unsigned __int8 *v192; // r9
  _BYTE *v193; // r14
  unsigned int v194; // r10d
  int v195; // r11d
  unsigned int v196; // eax
  int v197; // r12d
  int v198; // r11d
  char v199; // r10
  int v200; // r8d
  unsigned int v201; // ecx
  unsigned int v202; // r11d
  unsigned int v203; // ecx
  int v204; // r8d
  int v205; // r12d
  char v206; // di
  _BYTE *v207; // rdx
  unsigned __int8 *v208; // rcx
  char *v209; // r14
  int v210; // edi
  unsigned int v211; // r12d
  int v212; // esi
  int v213; // r9d
  int v214; // r8d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  unsigned int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  int v225; // r11d
  int v226; // r10d
  unsigned int v227; // r11d
  unsigned int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  int v231; // r11d
  unsigned int v232; // r10d
  int v233; // r11d
  int v234; // r10d
  int v235; // r11d
  int v236; // r10d
  unsigned int v237; // r11d
  int v238; // r10d
  unsigned int v239; // r11d
  int v240; // r10d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  int v244; // r10d
  int v245; // r11d
  int v246; // r10d
  int v247; // r11d
  unsigned int v248; // r14d
  HANDLE v249; // rax
  _DWORD *v250; // rax
  _DWORD *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rax
  HANDLE v254; // rax
  _OWORD *v255; // rax
  HANDLE v256; // rax
  _QWORD *v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  void *v262; // r12
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  HANDLE v270; // rax
  HANDLE v271; // rax
  const void **v272; // r12
  int v273; // r9d
  int v274; // r14d
  int v275; // r9d
  unsigned int v276; // eax
  unsigned int v277; // esi
  HANDLE v278; // rax
  _DWORD *v279; // rax
  void *v280; // rsi
  void *v281; // rcx
  void *v282; // rcx
  HANDLE v283; // rax
  int v284; // eax
  int v285; // ecx
  unsigned int v286; // eax
  unsigned int v287; // r9d
  unsigned int *v288; // rcx
  unsigned int v289; // r12d
  int v290; // r10d
  int v291; // r10d
  void *v292; // rax
  unsigned int *v293; // rcx
  unsigned int v294; // r12d
  int v295; // r9d
  int v296; // r10d
  int v297; // r10d
  void *v298; // rax
  int v299; // ecx
  int v300; // r11d
  unsigned int v301; // eax
  unsigned int v302; // esi
  HANDLE v303; // rax
  unsigned int *v304; // rax
  unsigned int *v305; // rsi
  signed int LastError; // eax
  unsigned int v307; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v309; // eax
  void *v310; // rsi
  HANDLE v311; // rax
  _QWORD *v312; // r12
  void *v313; // rsi
  HANDLE v314; // rax
  void *v315; // rsi
  HANDLE v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  HANDLE v330; // rax
  void *v331; // rsi
  HANDLE v332; // rax
  int v333; // r14d
  SIZE_T v334; // r13
  unsigned int *v335; // rcx
  unsigned int *v336; // r9
  SIZE_T v337; // r14
  unsigned int *v338; // rcx
  unsigned int v339; // r9d
  unsigned int *v340; // r10
  unsigned int v341; // r8d
  SIZE_T v342; // r12
  unsigned int v343; // ecx
  HANDLE v344; // rax
  _QWORD *v345; // rsi
  HANDLE v346; // rax
  void *v347; // rax
  const void *v348; // r13
  HANDLE v349; // rax
  void *v350; // rax
  void *v351; // r14
  HANDLE v352; // rax
  void *v353; // rax
  void *v354; // r12
  HANDLE v355; // rax
  void *v356; // r12
  HANDLE v357; // rax
  void *v358; // r12
  HANDLE v359; // rax
  HANDLE v360; // rax
  _QWORD *v361; // rsi
  void *v362; // r12
  HANDLE v363; // rax
  void *v364; // r12
  HANDLE v365; // rax
  void *v366; // r12
  HANDLE v367; // rax
  HANDLE v368; // rax
  unsigned int v369; // r12d
  unsigned int v370; // eax
  SIZE_T v371; // r14
  _BYTE *v372; // rax
  _BYTE *v373; // r13
  int v374; // r11d
  unsigned __int8 v375; // dl
  unsigned __int8 *v376; // r9
  _BYTE *v377; // r10
  unsigned int v378; // r8d
  int v379; // esi
  char v380; // r10
  int v381; // eax
  int v382; // ecx
  unsigned int v383; // esi
  int v384; // eax
  unsigned int v385; // ecx
  int v386; // ebx
  char v387; // di
  int v388; // r13d
  _BYTE *v389; // r14
  unsigned __int8 *v390; // rcx
  char *v391; // rbx
  int v392; // r12d
  int v393; // edx
  int v394; // r10d
  int v395; // r9d
  int v396; // r11d
  unsigned int v397; // r8d
  int v398; // r11d
  unsigned int v399; // r8d
  unsigned int v400; // r11d
  int v401; // r8d
  unsigned int v402; // r11d
  unsigned int v403; // r8d
  unsigned int v404; // r11d
  int v405; // r8d
  unsigned int v406; // r11d
  int v407; // r8d
  unsigned int v408; // r11d
  unsigned int v409; // esi
  unsigned int v410; // r11d
  int v411; // esi
  unsigned int v412; // r11d
  int v413; // esi
  unsigned int v414; // r11d
  int v415; // esi
  unsigned int v416; // r11d
  int v417; // esi
  unsigned int v418; // r11d
  unsigned int v419; // esi
  unsigned int v420; // r11d
  int v421; // esi
  int v422; // r11d
  int v423; // esi
  int v424; // r11d
  int v425; // esi
  int v426; // r11d
  int v427; // esi
  SIZE_T i; // rax
  int v429; // r14d
  void *v430; // rsi
  HANDLE v431; // rax
  int v432; // r14d
  unsigned int v433; // r10d
  __int64 v434; // r9
  __int64 v435; // r10
  void *v436; // r11
  SIZE_T v437; // r13
  void *v438; // rsi
  void *v439; // r12
  void *v440; // r9
  LPVOID v441; // r11
  int *v442; // r9
  unsigned __int64 v443; // r11
  int v444; // eax
  unsigned __int64 v445; // r9
  unsigned int v446; // r10d
  HANDLE v447; // rax
  __int64 v448; // r11
  int v449; // r9d
  int *v450; // rax
  LPVOID v451; // rcx
  unsigned int v452; // r10d
  int v453; // r9d
  int v454; // r9d
  _QWORD *v455; // rax
  LPVOID v456; // rcx
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // r9d
  _DWORD *v460; // rax
  LPVOID v461; // rcx
  unsigned int v462; // r10d
  int v463; // r9d
  int v464; // r10d
  LPVOID v465; // r11
  unsigned int *v466; // rcx
  unsigned int v467; // esi
  int v468; // r9d
  int v469; // r9d
  unsigned int *v470; // rax
  unsigned int v471; // esi
  unsigned int *v472; // rcx
  unsigned int v473; // r12d
  unsigned int v474; // r10d
  const void *v475; // r11
  int v476; // r9d
  int v477; // r9d
  _DWORD *v478; // rax
  int v479; // ecx
  void *v480; // rbx
  HANDLE v481; // rax
  void *v482; // rbx
  HANDLE v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  unsigned int v486; // ebx
  int *v487; // r9
  unsigned __int64 v488; // r9
  int v489; // r10d
  unsigned int v490; // r11d
  int v491; // eax
  _DWORD *v492; // r9
  _OWORD *v493; // rcx
  __int64 v494; // rdx
  unsigned int v495; // r10d
  LPVOID v496; // r11
  int v497; // r9d
  int *v498; // r10
  unsigned __int64 v499; // r10
  unsigned int v500; // r9d
  int v501; // r11d
  int v502; // eax
  _DWORD *v503; // r10
  unsigned int v504; // r10d
  int *v505; // r10
  unsigned __int64 v506; // r10
  unsigned int v507; // r9d
  int v508; // r11d
  _DWORD *v509; // r10
  unsigned int v510; // ecx
  unsigned int v511; // r9d
  void *v512; // r11
  SIZE_T *v513; // r13
  int v514; // esi
  unsigned int v515; // r9d
  LPVOID v516; // r10
  void *v517; // r11
  unsigned int v518; // eax
  unsigned int v519; // esi
  HANDLE v520; // rax
  char *v521; // rax
  char *v522; // r12
  unsigned int v523; // r9d
  SIZE_T v524; // rcx
  HANDLE v525; // rax
  int v526; // esi
  _QWORD *v527; // r12
  int v528; // esi
  unsigned __int64 v529; // rsi
  char *v530; // rax
  unsigned __int8 v531; // dl
  unsigned __int64 v532; // rcx
  unsigned __int8 *v533; // r9
  char *v534; // rcx
  unsigned int v535; // r10d
  int v536; // r11d
  unsigned int v537; // eax
  int v538; // r11d
  char v539; // r10
  int v540; // edi
  int v541; // r8d
  unsigned int v542; // ecx
  unsigned int v543; // r11d
  unsigned int v544; // ecx
  unsigned int v545; // r8d
  _BYTE *v546; // rdi
  int v547; // ebx
  char v548; // r13
  _BYTE *v549; // rdx
  unsigned __int8 *v550; // rcx
  char *v551; // rdi
  unsigned int v552; // r13d
  int v553; // r12d
  int v554; // esi
  int v555; // r9d
  int v556; // r8d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  unsigned int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  unsigned int v569; // r11d
  unsigned int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  unsigned int v579; // r11d
  int v580; // r10d
  unsigned int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  void *v590; // rcx
  unsigned int v591; // esi
  HANDLE v592; // rax
  _DWORD *v593; // rax
  _DWORD *v594; // rbx
  HANDLE v595; // rax
  void *v596; // rax
  HANDLE v597; // rax
  _OWORD *v598; // rax
  HANDLE v599; // rax
  _QWORD *v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  HANDLE v613; // rax
  const void **v614; // r12
  int v615; // esi
  int v616; // r9d
  void *v617; // r11
  int v618; // r9d
  unsigned int v619; // eax
  unsigned int v620; // ebx
  HANDLE v621; // rax
  _DWORD *v622; // rax
  void *v623; // rbx
  void *v624; // rcx
  void *v625; // rcx
  HANDLE v626; // rax
  int v627; // eax
  int v628; // ecx
  unsigned int v629; // eax
  unsigned int v630; // r9d
  unsigned int v631; // ebx
  HANDLE v632; // rax
  _DWORD *v633; // rax
  _DWORD *v634; // rbx
  unsigned int *v635; // rcx
  int v636; // ebx
  unsigned int v637; // r12d
  int v638; // ebx
  void *v639; // rax
  unsigned int *v640; // rcx
  unsigned int v641; // ebx
  unsigned int v642; // r12d
  int v643; // r9d
  int v644; // ebx
  void *v645; // rax
  int v646; // r10d
  int v647; // r11d
  unsigned int v648; // eax
  signed int v649; // eax
  unsigned int v650; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v652; // eax
  int v653; // esi
  SIZE_T v654; // rcx
  _DWORD *v655; // r8
  unsigned int *v656; // r10
  SIZE_T v657; // rsi
  unsigned int *v658; // r8
  unsigned int v659; // r10d
  unsigned int *v660; // r11
  unsigned int v661; // r9d
  SIZE_T v662; // r12
  unsigned int v663; // r8d
  HANDLE v664; // rax
  _QWORD *v665; // rax
  SIZE_T v666; // rbx
  char *v667; // r13
  HANDLE v668; // rax
  void *v669; // rax
  char *v670; // r13
  HANDLE v671; // rax
  void *v672; // rax
  void *v673; // rsi
  HANDLE v674; // rax
  void *v675; // rax
  void *v676; // r12
  HANDLE v677; // rax
  void *v678; // r12
  HANDLE v679; // rax
  void *v680; // r12
  HANDLE v681; // rax
  HANDLE v682; // rax
  _QWORD *v683; // rbx
  void *v684; // r12
  HANDLE v685; // rax
  void *v686; // r12
  HANDLE v687; // rax
  void *v688; // r12
  HANDLE v689; // rax
  HANDLE v690; // rax
  void *v691; // rbx
  unsigned int v692; // r12d
  __int64 v693; // rsi
  SIZE_T v694; // rsi
  char *v695; // rax
  _BYTE *v696; // r9
  int v697; // r11d
  unsigned __int8 v698; // dl
  unsigned __int8 *v699; // r10
  unsigned int v700; // r8d
  unsigned int v701; // ebx
  char v702; // di
  int v703; // eax
  unsigned int v704; // ecx
  unsigned int v705; // ebx
  int v706; // eax
  int v707; // ecx
  _BYTE *v708; // rdi
  int v709; // r12d
  char v710; // r13
  int v711; // esi
  unsigned int v712; // r13d
  _BYTE *v713; // r14
  unsigned __int8 *v714; // rcx
  int v715; // r12d
  char *v716; // rdx
  int v717; // r10d
  int v718; // r9d
  int v719; // r11d
  int v720; // r8d
  unsigned int v721; // r11d
  unsigned int v722; // r8d
  unsigned int v723; // r11d
  int v724; // r8d
  unsigned int v725; // r11d
  unsigned int v726; // r8d
  unsigned int v727; // r11d
  int v728; // r8d
  unsigned int v729; // r11d
  int v730; // r8d
  unsigned int v731; // r11d
  unsigned int v732; // ebx
  unsigned int v733; // r11d
  int v734; // ebx
  unsigned int v735; // r11d
  int v736; // ebx
  int v737; // r11d
  unsigned int v738; // ebx
  unsigned int v739; // r11d
  int v740; // ebx
  unsigned int v741; // r11d
  unsigned int v742; // ebx
  unsigned int v743; // r11d
  unsigned int v744; // ebx
  int v745; // r11d
  int v746; // ebx
  int v747; // r11d
  int v748; // ebx
  int v749; // r11d
  int v750; // ebx
  SIZE_T j; // rax
  int v752; // edi
  HANDLE v753; // rax
  int v754; // esi
  unsigned int v755; // r10d
  __int64 v756; // r9
  __int64 v757; // r10
  void *v758; // r11
  SIZE_T v759; // rdi
  const void *v760; // rbx
  void *v761; // r12
  void *v762; // r9
  LPVOID v763; // r11
  int *v764; // r9
  unsigned __int64 v765; // r11
  int v766; // eax
  unsigned __int64 v767; // r9
  unsigned int v768; // r10d
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  _QWORD *v772; // r12
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  unsigned int *v793; // rbx
  unsigned int v794; // r9d
  int v795; // r10d
  int *v796; // r11
  int *v797; // rax
  __int64 v798; // r10
  int v799; // r9d
  int v800; // r9d
  _QWORD *v801; // r11
  _QWORD *v802; // rax
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  int v806; // [rsp+58h] [rbp-B0h]
  int v807; // [rsp+58h] [rbp-B0h]
  int v808; // [rsp+58h] [rbp-B0h]
  unsigned int dwBytes; // [rsp+5Ch] [rbp-ACh] BYREF
  int dwBytes_4; // [rsp+60h] [rbp-A8h] BYREF
  int *v811; // [rsp+68h] [rbp-A0h]
  LPVOID v812; // [rsp+70h] [rbp-98h] BYREF
  __int64 v813; // [rsp+78h] [rbp-90h] BYREF
  _OWORD *v814; // [rsp+80h] [rbp-88h] BYREF
  char v815[8]; // [rsp+88h] [rbp-80h] BYREF
  size_t Size; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  int v818; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v819; // [rsp+A8h] [rbp-60h] BYREF
  int v820; // [rsp+B0h] [rbp-58h]
  SIZE_T v821; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v822; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE *v823; // [rsp+C8h] [rbp-40h]
  LPVOID v824; // [rsp+D0h] [rbp-38h] BYREF
  void *v825; // [rsp+D8h] [rbp-30h] BYREF
  size_t v826; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v827; // [rsp+E8h] [rbp-20h]
  char v828[8]; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v829; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v830; // [rsp+100h] [rbp-8h]
  void *v831; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v832; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v833; // [rsp+118h] [rbp+10h]
  unsigned int v834; // [rsp+11Ch] [rbp+14h]
  char v835; // [rsp+120h] [rbp+18h] BYREF
  char v836[3]; // [rsp+121h] [rbp+19h] BYREF
  int v837; // [rsp+124h] [rbp+1Ch]
  SIZE_T v838; // [rsp+128h] [rbp+20h] BYREF
  int v839; // [rsp+130h] [rbp+28h]
  unsigned int v840; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v841; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v842; // [rsp+140h] [rbp+38h]
  LPVOID v843[2]; // [rsp+148h] [rbp+40h]
  UINT32 numPathArrayElements; // [rsp+158h] [rbp+50h] BYREF
  int v845; // [rsp+15Ch] [rbp+54h]
  _QWORD *v846; // [rsp+160h] [rbp+58h]
  int v847; // [rsp+168h] [rbp+60h]
  int v848; // [rsp+16Ch] [rbp+64h]
  int v849; // [rsp+170h] [rbp+68h]
  int v850; // [rsp+174h] [rbp+6Ch]
  int v851; // [rsp+178h] [rbp+70h]
  int v852; // [rsp+17Ch] [rbp+74h]
  unsigned int v853; // [rsp+180h] [rbp+78h]
  unsigned int v854; // [rsp+184h] [rbp+7Ch]
  unsigned int v855; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v856; // [rsp+18Ch] [rbp+84h]
  unsigned int v857; // [rsp+190h] [rbp+88h]
  unsigned int v858; // [rsp+198h] [rbp+90h]
  int v859; // [rsp+1A0h] [rbp+98h]
  int v860; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v861; // [rsp+1A8h] [rbp+A0h] BYREF
  int v862; // [rsp+1ACh] [rbp+A4h]
  void *v863; // [rsp+1B0h] [rbp+A8h]
  void *v864; // [rsp+1B8h] [rbp+B0h]
  unsigned int v865; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v866; // [rsp+1C4h] [rbp+BCh]
  unsigned int v867; // [rsp+1C8h] [rbp+C0h]
  int v868; // [rsp+1CCh] [rbp+C4h]
  unsigned int v869; // [rsp+1D0h] [rbp+C8h]
  UINT32 numModeInfoArrayElements; // [rsp+1D4h] [rbp+CCh] BYREF
  unsigned int v871; // [rsp+1D8h] [rbp+D0h]
  unsigned int v872; // [rsp+1DCh] [rbp+D4h]
  unsigned int v873; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v874; // [rsp+1E4h] [rbp+DCh]
  LPVOID v875; // [rsp+1E8h] [rbp+E0h]
  LPVOID v876; // [rsp+1F0h] [rbp+E8h]
  LPVOID v877[2]; // [rsp+1F8h] [rbp+F0h]
  int v878; // [rsp+208h] [rbp+100h]
  int v879; // [rsp+20Ch] [rbp+104h]
  int v880; // [rsp+210h] [rbp+108h]
  int v881; // [rsp+218h] [rbp+110h]
  int v882; // [rsp+220h] [rbp+118h]
  int v883; // [rsp+228h] [rbp+120h]
  int v884; // [rsp+22Ch] [rbp+124h]
  unsigned int v885; // [rsp+230h] [rbp+128h]
  int v886; // [rsp+234h] [rbp+12Ch]
  int v887; // [rsp+238h] [rbp+130h]
  int v888; // [rsp+23Ch] [rbp+134h]
  LPVOID v889; // [rsp+240h] [rbp+138h]
  LPVOID v890; // [rsp+248h] [rbp+140h]
  int v891; // [rsp+250h] [rbp+148h]
  int *v892; // [rsp+258h] [rbp+150h] BYREF
  unsigned int v893; // [rsp+260h] [rbp+158h]
  int v894; // [rsp+264h] [rbp+15Ch]
  unsigned int v895; // [rsp+268h] [rbp+160h]
  int v896; // [rsp+270h] [rbp+168h]
  int v897; // [rsp+278h] [rbp+170h]
  int v898; // [rsp+27Ch] [rbp+174h]
  int v899; // [rsp+280h] [rbp+178h]
  int v900; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v901; // [rsp+288h] [rbp+180h]
  unsigned int *v902; // [rsp+290h] [rbp+188h]
  void *v903; // [rsp+298h] [rbp+190h]
  unsigned int v904; // [rsp+2A0h] [rbp+198h]
  _OWORD *v905; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v906; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v907; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v908; // [rsp+2C0h] [rbp+1B8h]
  int v909; // [rsp+2C8h] [rbp+1C0h]
  int v910; // [rsp+2CCh] [rbp+1C4h]
  void *v911; // [rsp+2D0h] [rbp+1C8h]
  void *v912; // [rsp+2D8h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1D8h] BYREF
  int v914; // [rsp+2E8h] [rbp+1E0h]
  int *v915; // [rsp+2F0h] [rbp+1E8h]
  _QWORD *v916; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v917; // [rsp+300h] [rbp+1F8h]
  LPVOID v918; // [rsp+308h] [rbp+200h]
  unsigned int *v919; // [rsp+310h] [rbp+208h]
  _DWORD *v920; // [rsp+318h] [rbp+210h]
  __int64 v921; // [rsp+320h] [rbp+218h]
  _OWORD *v922; // [rsp+328h] [rbp+220h]
  _QWORD *v923; // [rsp+330h] [rbp+228h]
  unsigned __int64 v924; // [rsp+338h] [rbp+230h]
  unsigned __int64 v925; // [rsp+340h] [rbp+238h]
  unsigned __int64 v926; // [rsp+348h] [rbp+240h]
  void *v927; // [rsp+350h] [rbp+248h]
  void *v928; // [rsp+358h] [rbp+250h]
  HMODULE hModule; // [rsp+360h] [rbp+258h] BYREF
  int v930; // [rsp+368h] [rbp+260h]
  int v931; // [rsp+36Ch] [rbp+264h]
  _QWORD v932[2]; // [rsp+370h] [rbp+268h] BYREF
  int v933; // [rsp+380h] [rbp+278h]
  unsigned int v934; // [rsp+384h] [rbp+27Ch]
  int v935; // [rsp+388h] [rbp+280h]
  _QWORD v936[2]; // [rsp+390h] [rbp+288h] BYREF
  int v937; // [rsp+3A0h] [rbp+298h]
  unsigned int v938; // [rsp+3A4h] [rbp+29Ch]
  int v939; // [rsp+3A8h] [rbp+2A0h]
  _OWORD *v940; // [rsp+3B0h] [rbp+2A8h]
  __int64 v941; // [rsp+3B8h] [rbp+2B0h]
  SIZE_T v942; // [rsp+3C0h] [rbp+2B8h]
  __int64 *v943; // [rsp+3C8h] [rbp+2C0h]
  __int64 v944; // [rsp+3D0h] [rbp+2C8h]
  _OWORD *v945; // [rsp+3D8h] [rbp+2D0h]
  __int64 v946; // [rsp+3E0h] [rbp+2D8h]
  int *v947; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v948; // [rsp+3F0h] [rbp+2E8h]
  __int64 v949; // [rsp+3F8h] [rbp+2F0h]
  __int64 v950; // [rsp+400h] [rbp+2F8h]
  char *v951; // [rsp+408h] [rbp+300h]
  __int64 v952; // [rsp+410h] [rbp+308h]
  __int64 *v953; // [rsp+418h] [rbp+310h]
  void *Src; // [rsp+420h] [rbp+318h] BYREF
  unsigned __int64 v955; // [rsp+428h] [rbp+320h]

  v950 = -2LL;
  v1 = a1;
  v902 = a1;
  v830 = 0;
  v822 = -1;
  v2 = dword_1807077C8;
  if ( !dword_1807077C8 )
  {
    v828 = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v828);
    if ( v828 )
    {
      dword_1807077C8 = 1;
LABEL_4:
      v3 = 0;
      goto LABEL_1042;
    }
    v2 = 2;
    dword_1807077C8 = 2;
  }
  if ( v2 == 1 )
    goto LABEL_4;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v5 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v5 = 1;
  if ( v5 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v6 = (DISPLAYCONFIG_PATH_INFO *)sub_180114E20(saturated_mul(numPathArrayElements, 0x48uLL));
  v7 = (DISPLAYCONFIG_MODE_INFO *)sub_180114E20(saturated_mul(numModeInfoArrayElements, 0x40uLL));
  v8 = v7;
  v9 = -2147024882;
  if ( v6 && v7 )
  {
    v10 = QueryDisplayConfig(1u, &numPathArrayElements, v6, &numModeInfoArrayElements, v7, 0LL);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    if ( v11 >= 0 )
    {
      v821 = 0LL;
      sub_1800C5460(&v821);
      v11 = sub_1800C4A84(
              (__int64)v6,
              v12,
              numPathArrayElements,
              (unsigned int **)&v821,
              modeInfoArray,
              currentTopologyId,
              0,
              &v818,
              &dwBytes_4);
      if ( v11 >= 0 && dwBytes_4 > 1 )
      {
        sub_18058F3C0((_DWORD **)&v821, (bool *)&v813, &v836, &v815, &v835);
        if ( (_BYTE)v813 || v835 || v836 && v815 )
        {
          v13 = 11;
          if ( v818 > 1 )
            v13 = 15;
          v830 = v13;
        }
        sub_1800C49B8((unsigned int **)&v821, 1);
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_180069DF0(v6);
  sub_180069DF0(v8);
  if ( v11 < 0 )
  {
    v3 = v830;
    goto LABEL_1042;
  }
  v892 = 0LL;
  v845 = 0;
  v869 = 0;
  v821 = 0LL;
  v860 = 0;
  v871 = 0;
  v14 = LocalAlloc(0x40u, 4uLL);
  v903 = v14;
  sub_18005A728((void **)&v821);
  if ( v14 )
  {
    v821 = (SIZE_T)v14;
    v15 = 0LL;
    v838 = 0LL;
    lpMem = 0LL;
    v868 = 0;
    *(_OWORD *)v843 = 0LL;
    v847 = 0;
    v905 = &unk_180700BF0;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v17 )
    {
      v9 = -1073741801;
      v806 = -1073741801;
      goto LABEL_160;
    }
    v18 = v905;
    *v17 = *v905;
    v17[1] = v18[1];
    v17[2] = v18[2];
    v17[3] = v18[3];
    v17[4] = v18[4];
    v17[5] = v18[5];
    v17[6] = v18[6];
    v17[7] = v18[7];
    v17[8] = v18[8];
    v17[9] = v18[9];
    v814 = v17;
    v906 = &unk_180700B40;
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 8u, 8uLL);
    v21 = v20;
    if ( !v20 )
    {
LABEL_64:
      v9 = -1073741801;
LABEL_121:
      v806 = v9;
      goto LABEL_122;
    }
    *v20 = *v906;
    v838 = (SIZE_T)v20;
    v901 = __rdtsc();
    dwBytes = 0;
    v22 = sub_1800A9610(4u, 4, (unsigned int *)&dwBytes_4);
    v9 = v22;
    v806 = v22;
    v23 = v837;
    if ( v22 >= 0 )
      v23 = dwBytes_4;
    v837 = v23;
    if ( v22 < 0 )
      goto LABEL_122;
    v24 = sub_1800A9610(0, v23, &dwBytes);
    v9 = v24 | 0x10000000;
    v806 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_122;
    v26 = sub_1800A9610(v25, 160, (unsigned int *)&dwBytes_4);
    v9 = v26;
    v806 = v26;
    if ( v26 >= 0 )
      v27 = dwBytes_4;
    v837 = v27;
    if ( v26 < 0 )
      goto LABEL_122;
    v28 = sub_1800A9610(dwBytes, v27, &dwBytes);
    v9 = v30 | v28;
    v806 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_122;
    v31 = sub_1800A9610(v29, v29 + 4, (unsigned int *)&dwBytes_4);
    v9 = v31;
    v806 = v31;
    if ( v31 >= 0 )
      v32 = dwBytes_4;
    v837 = v32;
    if ( v31 < 0 )
      goto LABEL_122;
    v33 = sub_1800A9610(dwBytes, v32, &dwBytes);
    v9 = v35 | v33;
    v806 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_122;
    v36 = sub_1800A9610(v34, v34 + 4, (unsigned int *)&dwBytes_4);
    v9 = v36;
    v806 = v36;
    if ( v36 >= 0 )
      v37 = dwBytes_4;
    v837 = v37;
    if ( v36 < 0 )
      goto LABEL_122;
    v38 = sub_1800A9610(dwBytes, v37, &dwBytes);
    v9 = v40 | v38;
    v806 = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_122;
    if ( (int)sub_1800A9630(L"Microsoft-Windows-Core-AllowMultiMon", v39, &v829) < 0 )
    {
LABEL_120:
      v9 = -1073741762;
      goto LABEL_121;
    }
    v42 = sub_1800A9610(v41, 2 * ((int)v829 + 1), (unsigned int *)&dwBytes_4);
    v9 = v42;
    v806 = v42;
    if ( v42 >= 0 )
      v43 = dwBytes_4;
    v837 = v43;
    if ( v42 < 0 )
      goto LABEL_122;
    v44 = sub_1800A9610(dwBytes, v43, &dwBytes);
    v9 = v44 | 0x10000000;
    v806 = v44 | 0x10000000;
    if ( v44 < 0 )
      goto LABEL_122;
    v46 = sub_1800A9610(v45, v45, (unsigned int *)&dwBytes_4);
    v9 = v46;
    v806 = v46;
    if ( v46 >= 0 )
      v47 = dwBytes_4;
    v837 = v47;
    if ( v46 < 0 )
      goto LABEL_122;
    v48 = sub_1800A9610(dwBytes, v47, &dwBytes);
    v9 = v50 | v48;
    v806 = v50 | v48;
    if ( (v50 | v48) < 0 )
      goto LABEL_122;
    v51 = sub_1800A9610(v49, v49, (unsigned int *)&dwBytes_4);
    v9 = v51;
    v806 = v51;
    if ( v51 >= 0 )
      v52 = dwBytes_4;
    v837 = v52;
    if ( v51 < 0 )
      goto LABEL_122;
    v53 = sub_1800A9610(dwBytes, v52, &dwBytes);
    v9 = v54 | v53;
    v806 = v54 | v53;
    if ( (v54 | v53) < 0 )
      goto LABEL_122;
    HIDWORD(Size) = dwBytes;
    v55 = dwBytes;
    v56 = GetProcessHeap();
    v57 = HeapAlloc(v56, 8u, v55);
    v58 = 0LL;
    if ( !v57 )
      goto LABEL_64;
    lpMem = v57;
    LODWORD(Size) = 0;
    v881 = 0;
    v9 = sub_1800A95F0((unsigned __int64)v57, 4LL, (unsigned __int64 *)&v825);
    v806 = v9;
    if ( v9 < 0 )
      goto LABEL_122;
    if ( v59 + 2 > (unsigned int *)((char *)v59 + HIDWORD(Size)) )
      goto LABEL_116;
    *v59 = v60;
    *(_DWORD *)v825 = v881;
    v61 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v65 = (int *)lpMem;
      v819 = lpMem;
      if ( v61 )
      {
        while ( 1 )
        {
          v66 = sub_1800A9610(4u, *v65, (unsigned int *)&dwBytes_4);
          v9 = v66;
          v806 = v66;
          if ( v66 >= 0 )
            v68 = dwBytes_4;
          v848 = v68;
          if ( v66 < 0 )
            break;
          v9 = sub_1800A95F0(v67, v68, (unsigned __int64 *)&v819);
          v806 = v9;
          if ( v9 < 0 )
            break;
          v65 = (int *)v819;
          if ( v69 + 1 >= (unsigned int)Size )
            goto LABEL_79;
        }
        v63 = 4;
      }
      else
      {
LABEL_79:
        v9 = sub_1800A95F0((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v825);
        v806 = v9;
        if ( v9 >= 0 )
        {
          if ( v70 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_116;
          *v70 = 160;
          v71 = v825;
          *(_OWORD *)v825 = *v17;
          v71[1] = v17[1];
          v71[2] = v17[2];
          v71[3] = v17[3];
          v71[4] = v17[4];
          v71[5] = v17[5];
          v71[6] = v17[6];
          v72 = v63 + 124;
          *(_OWORD *)((char *)v71 + v72 - 16) = v17[7];
          *(_OWORD *)((char *)v71 + v72) = *(_OWORD *)((char *)v17 + v72);
          *(_OWORD *)((char *)v71 + v72 + 16) = *(_OWORD *)((char *)v17 + v72 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v62 = sub_1800A9610(v60, 160, (unsigned int *)&dwBytes_4);
      v9 = v62;
      v806 = v62;
      v64 = v848;
      if ( v62 >= 0 )
        v64 = dwBytes_4;
      v848 = v64;
      if ( v62 >= 0 )
      {
        v9 = sub_1800A9610(HIDWORD(Size), v64, (unsigned int *)&Size + 1);
        v806 = v9;
        if ( v9 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_84;
        }
      }
    }
    if ( v9 < 0 )
      goto LABEL_122;
LABEL_84:
    if ( lpMem )
    {
      v76 = (int *)lpMem;
      v819 = lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v77 = sub_1800A9610(4u, *v76, (unsigned int *)&dwBytes_4);
          v9 = v77;
          v806 = v77;
          if ( v77 >= 0 )
            v80 = dwBytes_4;
          v849 = v80;
          if ( v77 < 0 )
            break;
          v9 = sub_1800A95F0(v79, v80, (unsigned __int64 *)&v819);
          v806 = v9;
          if ( v9 < 0 )
          {
            v74 = 4;
            goto LABEL_101;
          }
          v76 = (int *)v819;
          if ( v81 + 1 >= (unsigned int)Size )
            goto LABEL_96;
        }
        v74 = v78;
      }
      else
      {
LABEL_96:
        v9 = sub_1800A95F0((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v825);
        v806 = v9;
        if ( v9 >= 0 )
        {
          if ( v82 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_116;
          *v82 = 8;
          *(_QWORD *)v825 = *v21;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v73 = sub_1800A9610(v63, 8, (unsigned int *)&dwBytes_4);
      v9 = v73;
      v806 = v73;
      v75 = v849;
      if ( v73 >= 0 )
        v75 = dwBytes_4;
      v849 = v75;
      if ( v73 >= 0 )
      {
        v9 = sub_1800A9610(HIDWORD(Size), v75, (unsigned int *)&Size + 1);
        v806 = v9;
        if ( v9 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_102:
          v907 = v901;
          if ( !lpMem )
          {
            v83 = sub_1800A9610(v74, 8, (unsigned int *)&dwBytes_4);
            v9 = v83;
            v806 = v83;
            v84 = v854;
            if ( v83 >= 0 )
              v84 = (unsigned int)dwBytes_4;
            v854 = v84;
            if ( v83 >= 0 )
            {
              v9 = sub_1800A9610(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
              v806 = v9;
              if ( v9 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_119;
              }
            }
            goto LABEL_118;
          }
          v85 = (int *)lpMem;
          v819 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v86 = sub_1800A9610(4u, *v85, (unsigned int *)&dwBytes_4);
              v9 = v86;
              v806 = v86;
              if ( v86 >= 0 )
                v88 = dwBytes_4;
              v854 = v88;
              if ( v86 < 0 )
                break;
              v9 = sub_1800A95F0(v87, v88, (unsigned __int64 *)&v819);
              v806 = v9;
              if ( v9 < 0 )
                break;
              v85 = (int *)v819;
              if ( v89 + 1 >= (unsigned int)Size )
                goto LABEL_114;
            }
LABEL_118:
            if ( v9 >= 0 )
            {
LABEL_119:
              if ( (int)sub_1800A9630(L"Microsoft-Windows-Core-AllowMultiMon", v84, &v819) < 0 )
                goto LABEL_120;
              v9 = sub_1800A95F0((unsigned __int64)v819, 1LL, (unsigned __int64 *)&v819);
              v806 = v9;
              if ( v9 >= 0 )
              {
                if ( 2 * (_DWORD)v819 )
                {
                  if ( lpMem )
                  {
                    v93 = (int *)lpMem;
                    v819 = lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v94 = sub_1800A9610(4u, *v93, (unsigned int *)&dwBytes_4);
                        v9 = v94;
                        v806 = v94;
                        if ( v94 >= 0 )
                          v96 = dwBytes_4;
                        v852 = v96;
                        if ( v94 < 0 )
                          break;
                        v9 = sub_1800A95F0(v95, v96, (unsigned __int64 *)&v819);
                        v806 = v9;
                        if ( v9 < 0 )
                          break;
                        LODWORD(v58) = (_DWORD)v58 + 1;
                        v93 = (int *)v819;
                        if ( (unsigned int)v58 >= (unsigned int)Size )
                          goto LABEL_137;
                      }
                      v58 = 0LL;
                    }
                    else
                    {
LABEL_137:
                      v9 = sub_1800A95F0((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v825);
                      v806 = v9;
                      v58 = 0LL;
                      if ( v9 >= 0 )
                      {
                        if ( (char *)v97 + v98 + 4 <= (char *)lpMem + HIDWORD(Size) )
                        {
                          *v97 = v98;
                          memcpy(v825, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v98);
                          LODWORD(Size) = Size + 1;
                        }
                        else
                        {
                          v9 = -1073741789;
                          v806 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v91 = sub_1800A9610(4u, 2 * (int)v819, (unsigned int *)&dwBytes_4);
                    v9 = v91;
                    v806 = v91;
                    v92 = v852;
                    if ( v91 >= 0 )
                      v92 = dwBytes_4;
                    v852 = v92;
                    if ( v91 >= 0 )
                    {
                      v9 = sub_1800A9610(HIDWORD(Size), v92, (unsigned int *)&Size + 1);
                      v806 = v9;
                      if ( v9 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        v9 = 0;
                        v806 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v9 = -1073741811;
                  v806 = -1073741811;
                }
              }
              if ( v9 < 0 )
                goto LABEL_159;
              v882 = v860;
              if ( lpMem )
              {
                v102 = (int *)lpMem;
                v819 = lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v103 = sub_1800A9610(4u, *v102, (unsigned int *)&dwBytes_4);
                    v9 = v103;
                    v806 = v103;
                    if ( v103 >= 0 )
                      v105 = dwBytes_4;
                    v851 = v105;
                    if ( v103 < 0 )
                      break;
                    v9 = sub_1800A95F0(v104, v105, (unsigned __int64 *)&v819);
                    v806 = v9;
                    if ( v9 < 0 )
                      break;
                    v102 = (int *)v819;
                    if ( v106 + 1 >= (unsigned int)Size )
                      goto LABEL_156;
                  }
                  v100 = 4;
                }
                else
                {
LABEL_156:
                  v9 = sub_1800A95F0((unsigned __int64)v102, 4LL, (unsigned __int64 *)&v825);
                  v806 = v9;
                  if ( v9 >= 0 )
                  {
                    if ( v107 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                      goto LABEL_158;
                    *v107 = v100;
                    *(_DWORD *)v825 = v882;
                    LODWORD(Size) = Size + 1;
                  }
                }
              }
              else
              {
                v99 = sub_1800A9610(4u, 4, (unsigned int *)&dwBytes_4);
                v9 = v99;
                v806 = v99;
                v101 = v851;
                if ( v99 >= 0 )
                  v101 = dwBytes_4;
                v851 = v101;
                if ( v99 >= 0 )
                {
                  v9 = sub_1800A9610(HIDWORD(Size), v101, (unsigned int *)&Size + 1);
                  v806 = v9;
                  if ( v9 >= 0 )
                  {
                    LODWORD(Size) = Size + 1;
LABEL_190:
                    v858 = v100;
                    if ( !lpMem )
                    {
                      v144 = sub_1800A9610(v100, v100, (unsigned int *)&dwBytes_4);
                      v9 = v144;
                      v806 = v144;
                      v146 = v862;
                      if ( v144 >= 0 )
                        v146 = dwBytes_4;
                      v862 = v146;
                      if ( v144 >= 0 )
                      {
                        v9 = sub_1800A9610(HIDWORD(Size), v146, (unsigned int *)&Size + 1);
                        v806 = v9;
                        if ( v9 >= 0 )
                        {
                          LODWORD(Size) = Size + 1;
                          goto LABEL_208;
                        }
                      }
                      goto LABEL_207;
                    }
                    v147 = (int *)lpMem;
                    v819 = lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v148 = sub_1800A9610(4u, *v147, (unsigned int *)&dwBytes_4);
                        v9 = v148;
                        v806 = v148;
                        if ( v148 >= 0 )
                          v151 = dwBytes_4;
                        v862 = v151;
                        if ( v148 < 0 )
                          break;
                        v9 = sub_1800A95F0(v150, v151, (unsigned __int64 *)&v819);
                        v806 = v9;
                        if ( v9 < 0 )
                        {
                          v145 = 4;
                          goto LABEL_207;
                        }
                        v147 = (int *)v819;
                        if ( v152 + 1 >= (unsigned int)Size )
                          goto LABEL_202;
                      }
                      v145 = v149;
LABEL_207:
                      if ( v9 >= 0 )
                      {
LABEL_208:
                        v154 = sub_1800A9610(v145, v145, (unsigned int *)&dwBytes_4);
                        v9 = v154;
                        v806 = v154;
                        v156 = v839;
                        if ( v154 >= 0 )
                          v156 = dwBytes_4;
                        v839 = v156;
                        if ( v154 < 0 )
                          goto LABEL_233;
                        dwBytes = v156;
                        v157 = sub_1800A9610(v155, 8, (unsigned int *)&dwBytes_4);
                        v9 = v157;
                        v806 = v157;
                        v159 = v158;
                        if ( v157 >= 0 )
                          v159 = dwBytes_4;
                        v839 = v159;
                        if ( v157 < 0 )
                          goto LABEL_233;
                        v9 = sub_1800A9610(v158, v159, &dwBytes);
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_233;
                        v161 = sub_1800A9610(v160, v160, (unsigned int *)&dwBytes_4);
                        v9 = v161;
                        v806 = v161;
                        if ( v161 >= 0 )
                          v162 = dwBytes_4;
                        v839 = v162;
                        if ( v161 < 0 )
                          goto LABEL_233;
                        v9 = sub_1800A9610(dwBytes, v162, &dwBytes);
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_233;
                        v164 = sub_1800A9610(v163, v163, (unsigned int *)&dwBytes_4);
                        v9 = v164;
                        v806 = v164;
                        if ( v164 >= 0 )
                          v165 = dwBytes_4;
                        v839 = v165;
                        if ( v164 < 0 )
                          goto LABEL_233;
                        v9 = sub_1800A9610(dwBytes, v165, &dwBytes);
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_233;
                        v167 = sub_1800A9610(v166, v166, (unsigned int *)&dwBytes_4);
                        v9 = v167;
                        v806 = v167;
                        if ( v167 >= 0 )
                          v168 = dwBytes_4;
                        v839 = v168;
                        if ( v167 < 0 )
                          goto LABEL_233;
                        v9 = sub_1800A9610(dwBytes, v168, &dwBytes);
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_233;
                        v170 = sub_1800A9610(v169, v169, (unsigned int *)&dwBytes_4);
                        v9 = v170;
                        v806 = v170;
                        if ( v170 >= 0 )
                          v171 = dwBytes_4;
                        v839 = v171;
                        if ( v170 < 0 )
                        {
LABEL_233:
                          v172 = v858;
                        }
                        else
                        {
                          v9 = sub_1800A9610(dwBytes, v171, &dwBytes);
                          v806 = v9;
                          v172 = v858;
                          if ( v9 >= 0 )
                            v172 = dwBytes;
                        }
                        v818 = v172;
                        if ( v9 < 0 )
                          goto LABEL_159;
                        v812 = 0LL;
                        v173 = 0;
                        v876 = 0LL;
                        v819 = 0LL;
                        dwBytes_4 = 0;
                        v842 = 0LL;
                        v834 = 0;
                        v174 = 0LL;
                        v811 = 0LL;
                        v832 = 0LL;
                        v856 = 0;
                        v908 = __rdtsc();
                        v840 = 8;
                        v176 = sub_1800A9610(8u, SHIDWORD(Size), &v840);
                        if ( v176 >= 0 )
                        {
                          v177 = (v840 + 7) & 0xFFFFFFF8;
                          if ( v177 >= v840 )
                          {
                            v840 = (v840 + 7) & 0xFFFFFFF8;
                            v178 = v177;
                            v179 = GetProcessHeap();
                            v180 = (char *)HeapAlloc(v179, 8u, v178);
                            v181 = v180;
                            if ( v180 )
                            {
                              Src = v180;
                              *(_DWORD *)v180 = Size;
                              v176 = sub_1800A95F0((unsigned __int64)v180, 4LL, (unsigned __int64 *)&Src);
                              if ( v176 < 0
                                || (v183 = Src,
                                    *(_DWORD *)Src = HIDWORD(Size),
                                    v176 = sub_1800A95F0((unsigned __int64)v183, v182, (unsigned __int64 *)&Src),
                                    v176 < 0) )
                              {
                                v175 = 0LL;
                              }
                              else
                              {
                                *(_QWORD *)&v181[v840 - 8] = v908;
                                memcpy(Src, lpMem, HIDWORD(Size));
                                v175 = v181;
                                v812 = v181;
                                v181 = 0LL;
                                v173 = v840;
                              }
                              if ( v181 )
                              {
                                v184 = GetProcessHeap();
                                HeapFree(v184, 0, v181);
                                v175 = v812;
                              }
                            }
                            else
                            {
                              v176 = -1073741801;
                              v175 = 0LL;
                            }
                            v58 = 0LL;
                          }
                          else
                          {
                            v176 = -1073741675;
                          }
                        }
                        v9 = v176 | 0x10000000;
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_389;
                        v889 = 0LL;
                        v185 = 0LL;
                        v846 = 0LL;
                        if ( v175 )
                        {
                          v187 = v173;
                          v831 = (void *)v173;
                          if ( v173 && (v188 = sub_180053D1C(v173 + 8LL), v189 = v188, (Src = v188) != 0LL) )
                          {
                            v190 = 0;
                            LOBYTE(v813) = 0;
                            v191 = 0LL;
                            v192 = (unsigned __int8 *)v812;
                            if ( v187 )
                            {
                              do
                                v190 ^= *((_BYTE *)v812 + v191++);
                              while ( v191 < v187 );
                              LOBYTE(v813) = v190;
                            }
                            v955 = 0xC81ECB17B1B54A58uLL;
                            v193 = v188;
                            v194 = 0;
                            v195 = -1;
                            v820 = 0;
                            dwBytes = 0;
                            v196 = v187 & 7;
                            if ( (v187 & 7) != 0 )
                            {
                              v197 = 0;
                              v820 = 0;
                              dwBytes = 0;
                              v198 = 0;
                              v199 = 56;
                              do
                              {
                                v200 = *v192++;
                                if ( v198 >= 4 )
                                {
                                  v197 |= v200 << v199;
                                  v201 = dwBytes;
                                }
                                else
                                {
                                  v201 = (v200 << (v199 - 32)) | dwBytes;
                                  dwBytes = v201;
                                }
                                ++v198;
                                v199 -= 8;
                              }
                              while ( v198 < (int)v196 );
                              v820 = v197;
                              v194 = v201 ^ 0xB17A307A;
                              v202 = v197 ^ 0x42F6B18D;
                              v203 = v201 ^ 0xB17A307A;
                              v204 = v197 ^ 0x42F6B18D;
                              v205 = 0;
                              if ( (v187 & 7) != 0 )
                              {
                                do
                                {
                                  v829 = v193 + 1;
                                  if ( v205 >= 4 )
                                  {
                                    v204 = __ROL4__(v204, 8);
                                    v206 = v204;
                                  }
                                  else
                                  {
                                    v203 = __ROL4__(v203, 8);
                                    v206 = v203;
                                  }
                                  *v193 = v206;
                                  ++v205;
                                  v193 = v829;
                                }
                                while ( v205 < (int)v196 );
                              }
                              if ( v196 <= 4 )
                              {
                                v195 = 0;
                                if ( v196 < 4 )
                                  v194 = v194 >> (8 * (4 - v196)) << (8 * (4 - v196));
                              }
                              else
                              {
                                v195 = v202 >> (8 * (8 - v196)) << (8 * (8 - v196));
                              }
                              v189 = (char *)Src;
                            }
                            v829 = (LPVOID)(v187 >> 3);
                            if ( v187 >> 3 )
                            {
                              v807 = HIWORD(v955);
                              LODWORD(v823) = WORD1(v955);
                              v207 = v193 + 7;
                              v208 = v192 + 2;
                              v209 = (char *)v829;
                              v210 = v820;
                              v211 = dwBytes;
                              v212 = WORD2(v955);
                              do
                              {
                                v213 = v208[1] | ((*v208 | ((*(v208 - 1) | (*(v208 - 2) << 8)) << 8)) << 8);
                                v214 = v208[5] | ((v208[4] | ((v208[3] | (v208[2] << 8)) << 8)) << 8);
                                v215 = v214 ^ v195;
                                v829 = v208 + 8;
                                v216 = HIDWORD(v955) ^ v213 ^ (v215 - 19032) ^ v194;
                                v217 = (__ROR4__(v216, 7) + WORD1(v955) * __ROR4__(HIDWORD(v955) ^ v216, 15)) ^ v215;
                                v218 = (v212 * __ROR4__(v217 - 1313519016, 9) - __ROR4__(v217, 10)) ^ v216;
                                v219 = (__ROL4__(v218, 5) + HIWORD(v955) * __ROL4__(v212 ^ v218, 4)) ^ v217;
                                v220 = (HIDWORD(v955) - (v219 ^ 0xB1B54A58)) ^ v218;
                                v221 = (WORD1(v955) * (v220 - 19032) - (v220 >> 6)) ^ v219;
                                v222 = (19032 * (v212 ^ __ROR4__(v221, 15))) ^ v220;
                                v223 = (v212 * (HIWORD(v955) + __ROR4__(~v222, 3))) ^ v221;
                                v224 = (v223 - 19032 - HIDWORD(v955)) ^ v222;
                                v225 = ((_DWORD)v823 * (v807 ^ v224)) ^ __ROR4__(v224, 10) ^ v223;
                                v226 = __ROR4__(v225, 3) ^ (v212 * __ROL4__(v225 ^ 0x4A58, 6)) ^ v224;
                                v227 = (19032 * (__ROR4__(v226, 15) - HIWORD(v955))) ^ v225;
                                v228 = (v227 >> 15) ^ (19032 * __ROL4__(v227 - v212, 3)) ^ (v227 >> 1) ^ (19032 * (HIWORD(v955) ^ v227)) ^ v226;
                                v229 = (WORD1(v955) * (v228 - v212) - (v228 >> 13)) ^ v227;
                                v230 = __ROR4__(v229, 11) ^ (v212 * __ROR4__(-1313519016 - v229, 9)) ^ v228;
                                v231 = (v230 - HIWORD(v955) + 1313519016) ^ v229;
                                v232 = (19032 * ((unsigned int)v823 ^ v231) - __ROR4__(v231, 7)) ^ v230;
                                v233 = (WORD1(v955) * __ROL4__(HIWORD(v955) ^ v232, 4) - __ROR4__(v232, 16)) ^ v231;
                                v234 = (__ROR4__(v233, 4) + v212 * __ROR4__(-1313519016 - v233, 10)) ^ v232;
                                v235 = __ROR4__(v234, 9) ^ (HIWORD(v955) * __ROR4__(v234 + 1313519016, 4)) ^ v233;
                                v236 = (19032 * __ROL4__(HIDWORD(v955) ^ v235, 8) - __ROL4__(v235, 2)) ^ v234;
                                v237 = (WORD1(v955) * __ROR4__(HIDWORD(v955) - v236, 11) - __ROR4__(v236, 12)) ^ v235;
                                v238 = (v237 >> 8) ^ (v212 * (WORD1(v955) ^ v237)) ^ v236;
                                v239 = v238 ^ HIDWORD(v955) ^ v237 ^ 0xB1B54A58;
                                v240 = v211 ^ v238;
                                v241 = v210 ^ v239;
                                *(v207 - 4) = v240;
                                v242 = __ROR4__(v240, 8);
                                *v207 = v241;
                                v243 = __ROR4__(v241, 8);
                                *(v207 - 5) = v242;
                                v244 = __ROR4__(v242, 8);
                                *(v207 - 1) = v243;
                                v245 = __ROR4__(v243, 8);
                                *(v207 - 6) = v244;
                                v246 = __ROR4__(v244, 8);
                                *(v207 - 2) = v245;
                                v247 = __ROR4__(v245, 8);
                                *(v207 - 7) = v246;
                                *(v207 - 3) = v247;
                                v194 = __ROR4__(v246, 8);
                                v195 = __ROR4__(v247, 8);
                                v211 = v213;
                                v210 = v214;
                                v207 += 8;
                                --v209;
                                v208 = (unsigned __int8 *)v829;
                              }
                              while ( v209 );
                              v190 = v813;
                              v185 = v846;
                              v187 = (unsigned __int64)v831;
                              v189 = (char *)Src;
                            }
                            *(_QWORD *)&v189[v187] = v190;
                            v889 = v189;
                            v248 = v187 + 8;
                            v951 = (char *)(v187 + 8);
                            v953 = &qword_180700B38;
                            v952 = 8LL;
                            v940 = xmmword_180700B50;
                            v941 = 160LL;
                            v249 = GetProcessHeap();
                            v250 = HeapAlloc(v249, 8u, 0x30uLL);
                            v251 = v250;
                            if ( v250 )
                            {
                              *v250 = v248;
                              v252 = GetProcessHeap();
                              v253 = HeapAlloc(v252, 8u, v248);
                              if ( !v253 )
                                goto LABEL_278;
                              *((_QWORD *)v251 + 1) = v253;
                              memcpy(v253, v189, v248);
                              v251[4] = 160;
                              v254 = GetProcessHeap();
                              v255 = HeapAlloc(v254, 8u, 0xA0uLL);
                              if ( !v255 )
                                goto LABEL_278;
                              *((_QWORD *)v251 + 3) = v255;
                              *v255 = xmmword_180700B50[0];
                              v255[1] = xmmword_180700B50[1];
                              v255[2] = xmmword_180700B50[2];
                              v255[3] = xmmword_180700B50[3];
                              v255[4] = xmmword_180700B50[4];
                              v255[5] = xmmword_180700B50[5];
                              v255[6] = xmmword_180700B50[6];
                              v255[7] = xmmword_180700B50[7];
                              v255[8] = xmmword_180700B50[8];
                              v255[9] = xmmword_180700B50[9];
                              v251[8] = 8;
                              v256 = GetProcessHeap();
                              v257 = HeapAlloc(v256, 8u, 8uLL);
                              if ( v257 )
                              {
                                *((_QWORD *)v251 + 5) = v257;
                                v186 = 0;
                                *v257 = qword_180700B38;
                                v185 = v251;
                                v251 = 0LL;
                              }
                              else
                              {
LABEL_278:
                                v186 = -1073741801;
                              }
                              if ( v251 )
                              {
                                v258 = (void *)*((_QWORD *)v251 + 1);
                                if ( v258 )
                                {
                                  v259 = GetProcessHeap();
                                  HeapFree(v259, 0, v258);
                                  *((_QWORD *)v251 + 1) = 0LL;
                                }
                                v260 = (void *)*((_QWORD *)v251 + 3);
                                if ( v260 )
                                {
                                  v261 = GetProcessHeap();
                                  HeapFree(v261, 0, v260);
                                  *((_QWORD *)v251 + 3) = 0LL;
                                }
                                v262 = (void *)*((_QWORD *)v251 + 5);
                                if ( v262 )
                                {
                                  v263 = GetProcessHeap();
                                  HeapFree(v263, 0, v262);
                                  *((_QWORD *)v251 + 5) = 0LL;
                                }
                                v264 = GetProcessHeap();
                                HeapFree(v264, 0, v251);
                              }
                            }
                            else
                            {
                              v186 = -1073741801;
                            }
                            if ( v186 >= 0 )
                            {
                              v876 = v185;
                              v185 = 0LL;
                            }
                          }
                          else
                          {
                            v186 = -1073741823;
                          }
                          v58 = v889;
                          if ( v889 )
                          {
                            v265 = GetProcessHeap();
                            HeapFree(v265, 0, v58);
                            v58 = 0LL;
                            v889 = 0LL;
                          }
                          if ( v185 )
                          {
                            v266 = (void *)v185[1];
                            if ( v266 )
                            {
                              v267 = GetProcessHeap();
                              HeapFree(v267, 0, v266);
                              v185[1] = 0LL;
                            }
                            v268 = (void *)v185[3];
                            if ( v268 )
                            {
                              v269 = GetProcessHeap();
                              HeapFree(v269, 0, v268);
                              v185[3] = 0LL;
                            }
                            v58 = (void *)v185[5];
                            if ( v58 )
                            {
                              v270 = GetProcessHeap();
                              HeapFree(v270, 0, v58);
                              v58 = 0LL;
                              v185[5] = 0LL;
                            }
                            v271 = GetProcessHeap();
                            HeapFree(v271, 0, v185);
                          }
                        }
                        else
                        {
                          v186 = -1073741811;
                        }
                        v9 = v186 | 0x10000000;
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_388;
                        v272 = (const void **)v876;
                        dwBytes = 4;
                        v274 = sub_1800A9610(4u, *(_DWORD *)v876, &dwBytes);
                        if ( v274 < 0
                          || (v274 = sub_1800A9610(dwBytes, v273, &dwBytes), v274 < 0)
                          || (v274 = sub_1800A9610(dwBytes, *((_DWORD *)v272 + 4), &dwBytes), v274 < 0)
                          || (v274 = sub_1800A9610(dwBytes, v275, &dwBytes), v274 < 0) )
                        {
                          v276 = v850;
                        }
                        else
                        {
                          v274 = sub_1800A9610(dwBytes, *((_DWORD *)v272 + 8), &dwBytes);
                          v276 = v850;
                          if ( v274 >= 0 )
                            v276 = dwBytes;
                          v850 = v276;
                        }
                        if ( v274 >= 0 )
                        {
                          v277 = v276;
                          v278 = GetProcessHeap();
                          v279 = HeapAlloc(v278, 8u, v277);
                          v280 = v279;
                          if ( v279 )
                          {
                            Src = v279;
                            *v279 = *(_DWORD *)v272;
                            v274 = sub_1800A95F0((unsigned __int64)v279, 4LL, (unsigned __int64 *)&Src);
                            if ( v274 >= 0 )
                            {
                              memcpy(Src, v272[1], *(unsigned int *)v272);
                              v274 = sub_1800A95F0(
                                       (unsigned __int64)Src,
                                       *(unsigned int *)v272,
                                       (unsigned __int64 *)&Src);
                              if ( v274 >= 0 )
                              {
                                v281 = Src;
                                *(_DWORD *)Src = *((_DWORD *)v272 + 4);
                                v274 = sub_1800A95F0((unsigned __int64)v281, 4LL, (unsigned __int64 *)&Src);
                                if ( v274 >= 0 )
                                {
                                  memcpy(Src, v272[3], *((unsigned int *)v272 + 4));
                                  v274 = sub_1800A95F0(
                                           (unsigned __int64)Src,
                                           *((unsigned int *)v272 + 4),
                                           (unsigned __int64 *)&Src);
                                  if ( v274 >= 0 )
                                  {
                                    v282 = Src;
                                    *(_DWORD *)Src = *((_DWORD *)v272 + 8);
                                    v274 = sub_1800A95F0((unsigned __int64)v282, 4LL, (unsigned __int64 *)&Src);
                                    if ( v274 >= 0 )
                                    {
                                      memcpy(Src, v272[5], *((unsigned int *)v272 + 8));
                                      v274 = sub_1800A95F0(
                                               (unsigned __int64)Src,
                                               *((unsigned int *)v272 + 8),
                                               (unsigned __int64 *)&Src);
                                      if ( v274 >= 0 )
                                      {
                                        v819 = v280;
                                        v280 = 0LL;
                                        dwBytes_4 = v850;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v280 )
                            {
                              v283 = GetProcessHeap();
                              HeapFree(v283, 0, v280);
                            }
                          }
                          else
                          {
                            v274 = -1073741801;
                          }
                          v58 = 0LL;
                        }
                        v9 = v274 | 0x10000000;
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_388;
                        v911 = v58;
                        v883 = (int)v58;
                        v912 = v58;
                        v884 = (int)v58;
                        v861 = 8;
                        v284 = sub_1800A9610(8u, v818, &v861);
                        v9 = v284 | 0x10000000;
                        v806 = v284 | 0x10000000;
                        if ( v284 >= 0 )
                        {
                          v286 = (v861 + 7) & 0xFFFFFFF8;
                          if ( v286 >= v861 )
                          {
                            v865 = (v861 + 7) & 0xFFFFFFF8;
                            v9 = sub_1800A9610(v286, v285, &v865);
                            v806 = v9;
                            v287 = v866;
                            if ( v9 >= 0 )
                              v287 = v865;
                            v866 = v287;
                          }
                          else
                          {
                            v9 = -1073741675;
                            v806 = -1073741675;
                          }
                          if ( v9 < 0 )
                            goto LABEL_388;
                          if ( !lpMem || (unsigned int)Size <= 1 )
                            goto LABEL_334;
                          v288 = (unsigned int *)lpMem;
                          Src = lpMem;
                          while ( 1 )
                          {
                            v289 = *v288;
                            v9 = sub_1800A95F0((unsigned __int64)v288, 4LL, (unsigned __int64 *)&Src);
                            v806 = v9;
                            if ( v9 < 0 )
                              break;
                            v9 = sub_1800A95F0((unsigned __int64)Src, v289, (unsigned __int64 *)&Src);
                            v806 = v9;
                            if ( v9 < 0 )
                              break;
                            v288 = (unsigned int *)Src;
                            if ( v290 != -1 )
                            {
                              v9 = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                              v806 = v9;
                              if ( v9 >= 0 )
                              {
                                v883 = v291;
                                v292 = Src;
                                if ( !v291 )
                                  v292 = 0LL;
                                v911 = v292;
                              }
                              break;
                            }
                          }
                          if ( v9 < 0 )
                            goto LABEL_388;
                          if ( (unsigned int)Size > 2 )
                          {
                            v293 = (unsigned int *)lpMem;
                            Src = lpMem;
                            while ( 1 )
                            {
                              v294 = *v293;
                              v9 = sub_1800A95F0((unsigned __int64)v293, 4LL, (unsigned __int64 *)&Src);
                              v806 = v9;
                              if ( v9 < 0 )
                                break;
                              v9 = sub_1800A95F0((unsigned __int64)Src, v294, (unsigned __int64 *)&Src);
                              v806 = v9;
                              if ( v9 < 0 )
                                break;
                              v293 = (unsigned int *)Src;
                              if ( (unsigned int)(v296 + 1) >= 2 )
                              {
                                v9 = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                v806 = v9;
                                if ( v9 >= 0 )
                                {
                                  LODWORD(v58) = v297;
                                  v884 = v297;
                                  v298 = Src;
                                  if ( !v297 )
                                    v298 = 0LL;
                                  v912 = v298;
                                }
                                break;
                              }
                            }
                            if ( v9 < 0 )
                              goto LABEL_388;
                            dwBytes = 4;
                            v9 = sub_1800A9610(4u, v295, &dwBytes);
                            v806 = v9;
                            if ( v9 < 0
                              || (v9 = sub_1800A9610(dwBytes, v299, &dwBytes), v806 = v9, v9 < 0)
                              || (v9 = sub_1800A9610(dwBytes, v300, &dwBytes), v806 = v9, v9 < 0)
                              || (v9 = sub_1800A9610(dwBytes, 4, &dwBytes), v806 = v9, v9 < 0) )
                            {
                              v301 = v867;
                            }
                            else
                            {
                              v9 = sub_1800A9610(dwBytes, (int)v58, &dwBytes);
                              v806 = v9;
                              v301 = v867;
                              if ( v9 >= 0 )
                                v301 = dwBytes;
                              v867 = v301;
                            }
                            if ( v9 < 0 )
                              goto LABEL_388;
                            if ( v301 > 0x400000 )
                            {
                              v9 = -2147418113;
LABEL_387:
                              v806 = v9;
LABEL_388:
                              v174 = v811;
                              goto LABEL_389;
                            }
                            v834 = v301;
                          }
                          else
                          {
LABEL_334:
                            v9 = -1073741811;
                            v806 = -1073741811;
                          }
                        }
                        if ( v9 < 0 )
                          goto LABEL_388;
                        v302 = v834;
                        v303 = GetProcessHeap();
                        v304 = (unsigned int *)HeapAlloc(v303, 8u, v302);
                        if ( v304 )
                        {
                          v305 = v304;
                          v842 = v304;
                          v9 = 0x10000000;
                        }
                        else
                        {
                          v9 = -805306345;
                          v305 = (unsigned int *)v842;
                        }
                        v806 = v9;
                        if ( v9 < 0 )
                          goto LABEL_388;
                        if ( !v819 || !v305 )
                        {
                          v9 = -2147024809;
                          goto LABEL_387;
                        }
                        v936[0] = v819;
                        v937 = dwBytes_4;
                        v936[1] = v305;
                        v938 = v834;
                        v939 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v309 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v936);
                          v9 = v309 | 0x10000000;
                          v307 = v834;
                          if ( v309 >= 0 )
                            v307 = v938;
                          v834 = v307;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v806 = LastError;
                          v9 = LastError;
                          if ( LastError > 0 )
                          {
                            v9 = (unsigned __int16)LastError | 0x80070000;
                            v806 = v9;
                          }
                          v307 = v834;
                          if ( v9 < 0 )
                          {
LABEL_385:
                            if ( v9 == -805306333 )
                            {
                              v9 = -2147024774;
                              goto LABEL_387;
                            }
                            if ( v9 < 0 )
                              goto LABEL_388;
                            v829 = 0LL;
                            if ( v307 < 4 )
                              goto LABEL_419;
                            v334 = *v305;
                            v335 = v305 + 1;
                            if ( v305 + 1 >= v305 )
                            {
                              if ( v307 - 4 < (unsigned int)v334 )
                                goto LABEL_419;
                              v336 = (unsigned int *)((char *)v335 + v334);
                              v846 = (_QWORD *)((char *)v335 + v334);
                              if ( (unsigned int *)((char *)v335 + v334) >= v335 && (unsigned int)v334 < 0xFFFFFFFC )
                              {
                                if ( v307 - ((_DWORD)v334 + 4) < 4 )
                                  goto LABEL_419;
                                v337 = *v336;
                                v338 = v336 + 1;
                                if ( v336 + 1 >= v336 )
                                {
                                  v339 = v334 + 8;
                                  if ( (int)v334 + 8 >= (unsigned int)(v334 + 4) )
                                  {
                                    if ( v307 - v339 < (unsigned int)v337 )
                                      goto LABEL_419;
                                    v340 = (unsigned int *)((char *)v338 + v337);
                                    if ( (unsigned int *)((char *)v338 + v337) >= v338 )
                                    {
                                      v341 = v339 + v337;
                                      if ( v339 + (unsigned int)v337 >= v339 )
                                      {
                                        if ( v307 - v341 < 4 )
                                          goto LABEL_419;
                                        v342 = *v340;
                                        Src = v340 + 1;
                                        if ( v340 + 1 >= v340 )
                                        {
                                          v343 = v341 + 4;
                                          if ( v341 + 4 >= v341 )
                                          {
                                            if ( v307 - v343 < (unsigned int)v342 )
                                              goto LABEL_419;
                                            if ( v343 + (unsigned int)v342 >= v343 )
                                            {
                                              if ( v307 == v343 + (_DWORD)v342
                                                && (unsigned int)(v342 + v337 + v334) + 12LL == v307 )
                                              {
                                                v344 = GetProcessHeap();
                                                v345 = HeapAlloc(v344, 8u, 0x30uLL);
                                                if ( !v345 )
                                                {
                                                  v333 = -1073741801;
LABEL_461:
                                                  v361 = 0LL;
                                                  if ( v333 < 0 )
                                                    v361 = v829;
                                                  v174 = (int *)v829;
                                                  if ( v333 < 0 )
                                                    v174 = 0LL;
                                                  v811 = v174;
                                                  if ( v361 )
                                                  {
                                                    v362 = (void *)v361[1];
                                                    if ( v362 )
                                                    {
                                                      v363 = GetProcessHeap();
                                                      HeapFree(v363, 0, v362);
                                                      v361[1] = 0LL;
                                                    }
                                                    v364 = (void *)v361[3];
                                                    if ( v364 )
                                                    {
                                                      v365 = GetProcessHeap();
                                                      HeapFree(v365, 0, v364);
                                                      v361[3] = 0LL;
                                                    }
                                                    v366 = (void *)v361[5];
                                                    if ( v366 )
                                                    {
                                                      v367 = GetProcessHeap();
                                                      HeapFree(v367, 0, v366);
                                                      v361[5] = 0LL;
                                                    }
                                                    v368 = GetProcessHeap();
                                                    HeapFree(v368, 0, v361);
                                                    v811 = v174;
                                                  }
LABEL_475:
                                                  v9 = v333 | 0x10000000;
                                                  v806 = v9;
                                                  if ( v9 >= 0 )
                                                  {
                                                    v863 = 0LL;
                                                    v369 = 0;
                                                    v846 = 0LL;
                                                    if ( v174 )
                                                    {
                                                      v829 = (LPVOID)*((_QWORD *)v174 + 1);
                                                      if ( v829 )
                                                      {
                                                        v370 = *v174;
                                                        if ( *v174 )
                                                        {
                                                          v818 = 0;
                                                          v371 = v370 - 8LL;
                                                          v955 = v371;
                                                          v372 = sub_180053D1C(v371);
                                                          v373 = v372;
                                                          v824 = v372;
                                                          v374 = 0;
                                                          if ( v372 )
                                                          {
                                                            v375 = 0;
                                                            v815 = 0;
                                                            Src = (void *)0x7F1137FAB69605ELL;
                                                            v376 = (unsigned __int8 *)v829;
                                                            v377 = v372;
                                                            v378 = v371 & 7;
                                                            v379 = 0;
                                                            if ( (v371 & 7) != 0 )
                                                            {
                                                              v820 = 0;
                                                              v808 = 0;
                                                              v380 = 56;
                                                              do
                                                              {
                                                                v381 = *v376++;
                                                                if ( v374 >= 4 )
                                                                {
                                                                  v379 |= v381 << v380;
                                                                  v382 = v808;
                                                                }
                                                                else
                                                                {
                                                                  v382 = (v381 << (v380 - 32)) | v808;
                                                                  v808 = v382;
                                                                }
                                                                ++v374;
                                                                v380 -= 8;
                                                              }
                                                              while ( v374 < (int)v378 );
                                                              v820 = v379;
                                                              v377 = v373;
                                                              v374 = v382 ^ 0x92F65A5;
                                                              v383 = v379 ^ 0x699A899C;
                                                              v384 = v382 ^ 0x92F65A5;
                                                              v385 = v383;
                                                              dwBytes_4 = 0;
                                                              if ( (v371 & 7) != 0 )
                                                              {
                                                                v386 = dwBytes_4;
                                                                do
                                                                {
                                                                  v831 = v377 + 1;
                                                                  if ( v386 >= 4 )
                                                                  {
                                                                    v385 = __ROL4__(v385, 8);
                                                                    v387 = v385;
                                                                  }
                                                                  else
                                                                  {
                                                                    v384 = __ROL4__(v384, 8);
                                                                    v387 = v384;
                                                                  }
                                                                  *v377 = v387;
                                                                  ++v386;
                                                                  v377 = v831;
                                                                }
                                                                while ( v386 < (int)v378 );
                                                              }
                                                              if ( v378 <= 4 )
                                                              {
                                                                v379 = 0;
                                                                if ( v378 < 4 )
                                                                  v374 = (unsigned int)v374 >> (8 * (4 - v378)) << (8 * (4 - v378));
                                                              }
                                                              else
                                                              {
                                                                v379 = v383 >> (8 * (8 - v378)) << (8 * (8 - v378));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v808 = 0;
                                                              v820 = -1;
                                                            }
                                                            v831 = (void *)(v371 >> 3);
                                                            if ( v371 >> 3 )
                                                            {
                                                              v388 = HIDWORD(Src);
                                                              LODWORD(v823) = WORD2(Src);
                                                              dwBytes_4 = WORD1(Src);
                                                              dwBytes = 24670;
                                                              v389 = v377 + 7;
                                                              v390 = v376 + 2;
                                                              v391 = (char *)v831;
                                                              v392 = v820;
                                                              v393 = v808;
                                                              do
                                                              {
                                                                v394 = v390[1] | ((*v390 | ((*(v390 - 1) | (*(v390 - 2) << 8)) << 8)) << 8);
                                                                v395 = v390[5] | ((v390[4] | ((v390[3] | (v390[2] << 8)) << 8)) << 8);
                                                                v396 = v394 ^ v374;
                                                                v831 = v390 + 8;
                                                                v397 = v388 ^ v396 ^ v395 ^ v379 ^ 0xAB69605E;
                                                                v398 = (__ROL4__(v397, 10)
                                                                      + (_DWORD)v823 * __ROL4__(v397 + 1419157410, 5)) ^ v396;
                                                                v399 = (WORD1(Src) * __ROR4__(v398 + v388, 9)
                                                                      - __ROL4__(v398, 2)) ^ v397;
                                                                v400 = (dwBytes * (v399 - (_DWORD)v823) - (v399 >> 13)) ^ v398;
                                                                v401 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v400, 6)
                                                                      - __ROL4__(v400, 2)) ^ v399;
                                                                v402 = (v388 - (v401 ^ 0xAB69605E)) ^ v400;
                                                                v403 = (dwBytes_4 * ((unsigned int)v823 ^ v402)) ^ __ROR4__(v402, 6) ^ v401;
                                                                v404 = (__ROL4__(v403, 2)
                                                                      + dwBytes * __ROR4__(v403 + v388, 15)) ^ v402;
                                                                v405 = (HIWORD(Src) * __ROR4__(v404 + 1419157410, 14)
                                                                      - __ROL4__(v404, 8)) ^ v403;
                                                                v406 = __ROR4__(v405, 10) ^ ((_DWORD)v823
                                                                                           * __ROR4__(
                                                                                               v405 ^ 0xAB69605E,
                                                                                               12)) ^ v404;
                                                                v407 = (v406 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v406)) ^ v405;
                                                                v408 = (HIWORD(Src) * (dwBytes + __ROR4__(~v407, 5))) ^ v406;
                                                                v409 = v407 ^ (v408 - HIWORD(Src)) ^ 0xAB69605E;
                                                                v410 = ((v409 >> 2)
                                                                      + (_DWORD)v823 * __ROL4__(HIWORD(Src) ^ v409, 2)) ^ v408;
                                                                v411 = (__ROL4__(v410, 7)
                                                                      + WORD1(Src) * __ROR4__(v410 - v388, 6)) ^ v409;
                                                                v412 = (dwBytes * ((unsigned int)v823 ^ v411)
                                                                      + __ROR4__(v411, 9)) ^ v410;
                                                                v413 = (__ROL4__(v412, 7)
                                                                      + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v412, 5)) ^ v411;
                                                                v414 = v388 ^ v413 ^ v412 ^ 0xAB69605E;
                                                                v415 = ((_DWORD)v823 * (__ROR4__(v414, 3) - WORD1(Src))) ^ v413;
                                                                v416 = (dwBytes * __ROR4__(v415 - v388, 1)
                                                                      - __ROR4__(v415, 6)) ^ v414;
                                                                v417 = (__ROL4__(v416, 14)
                                                                      + HIWORD(Src) * __ROL4__(v416 - 1419157410, 3)) ^ v415;
                                                                v418 = ((_DWORD)v823 * __ROL4__(v417 - 1419157410, 15)
                                                                      - __ROR4__(v417, 14)) ^ v416;
                                                                v419 = (v418 >> 3) ^ (WORD1(Src) * (dwBytes ^ v418)) ^ v417;
                                                                v420 = v393 ^ __ROL4__(v419, 2) ^ (dwBytes
                                                                                                 * __ROL4__(
                                                                                                     v388 ^ v419,
                                                                                                     4)) ^ v418;
                                                                v421 = v392 ^ v419;
                                                                *(v389 - 4) = v420;
                                                                v422 = __ROR4__(v420, 8);
                                                                *v389 = v421;
                                                                v423 = __ROR4__(v421, 8);
                                                                *(v389 - 5) = v422;
                                                                v424 = __ROR4__(v422, 8);
                                                                *(v389 - 1) = v423;
                                                                v425 = __ROR4__(v423, 8);
                                                                *(v389 - 6) = v424;
                                                                v426 = __ROR4__(v424, 8);
                                                                *(v389 - 2) = v425;
                                                                v427 = __ROR4__(v425, 8);
                                                                *(v389 - 7) = v426;
                                                                *(v389 - 3) = v427;
                                                                v374 = __ROR4__(v426, 8);
                                                                v379 = __ROR4__(v427, 8);
                                                                v393 = v394;
                                                                v392 = v395;
                                                                v389 += 8;
                                                                --v391;
                                                                v390 = (unsigned __int8 *)v831;
                                                              }
                                                              while ( v391 );
                                                              v375 = v815;
                                                              v369 = (unsigned int)v846;
                                                              v371 = v955;
                                                              v373 = v824;
                                                            }
                                                            for ( i = 0LL; i < v371; ++i )
                                                              v375 ^= v373[i];
                                                            if ( v375 == *(_QWORD *)((char *)v829 + v371) )
                                                            {
                                                              v430 = v373;
                                                              v863 = v373;
                                                              v373 = 0LL;
                                                              v369 = v371;
                                                              v429 = v818;
                                                            }
                                                            else
                                                            {
                                                              v429 = -1073425151;
                                                              v430 = v863;
                                                            }
                                                            if ( v373 )
                                                            {
                                                              sub_18005EB70(v373);
                                                              v430 = v863;
                                                            }
                                                            if ( v429 >= 0 )
                                                            {
                                                              v832 = v430;
                                                              v430 = 0LL;
                                                              v863 = 0LL;
                                                              v856 = v369;
                                                              v9 = 0x10000000;
                                                              goto LABEL_513;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v430 = v863;
                                                          }
                                                          v9 = -805306367;
                                                          v369 = v856;
LABEL_513:
                                                          v806 = v9;
                                                          if ( v430 )
                                                          {
                                                            v431 = GetProcessHeap();
                                                            HeapFree(v431, 0, v430);
                                                            v863 = 0LL;
                                                            v369 = v856;
                                                          }
                                                          if ( v9 < 0 )
                                                            goto LABEL_388;
                                                          dwBytes = 0;
                                                          Src = v832;
                                                          if ( v369 >= 4 )
                                                          {
                                                            v820 = *(_DWORD *)v832;
                                                            v432 = sub_1800A95F0(
                                                                     (unsigned __int64)v832,
                                                                     4LL,
                                                                     (unsigned __int64 *)&Src);
                                                            if ( v432 < 0 )
                                                              goto LABEL_550;
                                                            v432 = sub_1800A9610(0, 4, &dwBytes);
                                                            if ( v432 < 0 )
                                                              goto LABEL_550;
                                                            if ( v369 - dwBytes >= 4 )
                                                            {
                                                              v432 = sub_1800A95F0(
                                                                       (unsigned __int64)Src,
                                                                       4LL,
                                                                       (unsigned __int64 *)&Src);
                                                              if ( v432 < 0 )
                                                                goto LABEL_550;
                                                              v432 = sub_1800A9610(dwBytes, 4, &dwBytes);
                                                              if ( v432 < 0 )
                                                                goto LABEL_550;
                                                              if ( v369 - dwBytes >= v433 )
                                                              {
                                                                v432 = sub_1800A9610(dwBytes, v433, &dwBytes);
                                                                if ( v432 < 0 )
                                                                  goto LABEL_550;
                                                                v437 = (unsigned int)v435;
                                                                v438 = Src;
                                                                if ( (unsigned __int64)v369 + v434 >= (unsigned __int64)Src + v435
                                                                  && v434 + v369 - v435 - (unsigned __int64)Src < 8 )
                                                                {
                                                                  v439 = v436;
                                                                  v432 = (int)v436;
                                                                  LODWORD(v823) = (_DWORD)v436;
                                                                  if ( !Src )
                                                                    goto LABEL_539;
                                                                  v432 = sub_1800A95F0(
                                                                           (unsigned __int64)Src,
                                                                           (unsigned int)v435,
                                                                           (unsigned __int64 *)&v824);
                                                                  if ( v432 < 0 )
                                                                    goto LABEL_547;
                                                                  v441 = v824;
                                                                  if ( v438 < v824 )
                                                                  {
                                                                    while ( 1 )
                                                                    {
                                                                      v432 = sub_1800A95F0(
                                                                               (unsigned __int64)v440,
                                                                               4LL,
                                                                               (unsigned __int64 *)&v824);
                                                                      if ( v432 < 0 )
                                                                        goto LABEL_550;
                                                                      if ( (unsigned __int64)v824 > v443 )
                                                                        goto LABEL_542;
                                                                      v444 = sub_1800A9610(
                                                                               4u,
                                                                               *v442,
                                                                               (unsigned int *)&dwBytes_4);
                                                                      v432 = v444;
                                                                      if ( v444 >= 0 )
                                                                        v446 = dwBytes_4;
                                                                      v885 = v446;
                                                                      if ( v444 < 0 )
                                                                        goto LABEL_550;
                                                                      v432 = sub_1800A95F0(
                                                                               v445,
                                                                               v446,
                                                                               (unsigned __int64 *)&v831);
                                                                      if ( v432 < 0 )
                                                                        goto LABEL_550;
                                                                      v440 = v831;
                                                                      if ( v831 > v441 )
                                                                        goto LABEL_542;
                                                                      LODWORD(v823) = (_DWORD)v823 + 1;
                                                                      if ( v831 >= v441 )
                                                                      {
                                                                        LODWORD(v435) = v437;
                                                                        break;
                                                                      }
                                                                    }
                                                                  }
                                                                  if ( v440 == v441 )
                                                                  {
LABEL_539:
                                                                    if ( (_DWORD)v435 )
                                                                    {
                                                                      v447 = GetProcessHeap();
                                                                      v439 = HeapAlloc(v447, 8u, v437);
                                                                      if ( !v439 )
                                                                      {
                                                                        v432 = -1073741801;
                                                                        goto LABEL_547;
                                                                      }
                                                                      v432 = 0;
                                                                    }
                                                                    if ( v438 )
                                                                      memcpy(v439, v438, v437);
                                                                    v843[1] = v439;
                                                                    LODWORD(v843[0]) = (_DWORD)v823;
LABEL_547:
                                                                    if ( v432 < 0 || v820 == LODWORD(v843[0]) )
                                                                      goto LABEL_550;
                                                                    goto LABEL_549;
                                                                  }
LABEL_542:
                                                                  v432 = -1073741811;
LABEL_550:
                                                                  v9 = v432 | 0x10000000;
                                                                  goto LABEL_387;
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_549:
                                                          v432 = -1073741762;
                                                          goto LABEL_550;
                                                        }
                                                      }
                                                    }
                                                    v9 = -805306355;
                                                    v806 = -805306355;
                                                  }
LABEL_389:
                                                  v310 = v812;
                                                  if ( v812 )
                                                  {
                                                    v311 = GetProcessHeap();
                                                    HeapFree(v311, 0, v310);
                                                  }
                                                  v312 = v876;
                                                  if ( v876 )
                                                  {
                                                    v313 = (void *)*((_QWORD *)v876 + 1);
                                                    if ( v313 )
                                                    {
                                                      v314 = GetProcessHeap();
                                                      HeapFree(v314, 0, v313);
                                                      v312[1] = 0LL;
                                                    }
                                                    v315 = (void *)v312[3];
                                                    if ( v315 )
                                                    {
                                                      v316 = GetProcessHeap();
                                                      HeapFree(v316, 0, v315);
                                                      v312[3] = 0LL;
                                                    }
                                                    v317 = (void *)v312[5];
                                                    if ( v317 )
                                                    {
                                                      v318 = GetProcessHeap();
                                                      HeapFree(v318, 0, v317);
                                                      v312[5] = 0LL;
                                                    }
                                                    v319 = GetProcessHeap();
                                                    HeapFree(v319, 0, v312);
                                                    v876 = 0LL;
                                                  }
                                                  v320 = v819;
                                                  if ( v819 )
                                                  {
                                                    v321 = GetProcessHeap();
                                                    HeapFree(v321, 0, v320);
                                                  }
                                                  v322 = v842;
                                                  if ( v842 )
                                                  {
                                                    v323 = GetProcessHeap();
                                                    HeapFree(v323, 0, v322);
                                                  }
                                                  if ( v174 )
                                                  {
                                                    v324 = (void *)*((_QWORD *)v174 + 1);
                                                    if ( v324 )
                                                    {
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, v324);
                                                      *((_QWORD *)v174 + 1) = 0LL;
                                                    }
                                                    v326 = (void *)*((_QWORD *)v174 + 3);
                                                    if ( v326 )
                                                    {
                                                      v327 = GetProcessHeap();
                                                      HeapFree(v327, 0, v326);
                                                      *((_QWORD *)v174 + 3) = 0LL;
                                                    }
                                                    v328 = (void *)*((_QWORD *)v174 + 5);
                                                    if ( v328 )
                                                    {
                                                      v329 = GetProcessHeap();
                                                      HeapFree(v329, 0, v328);
                                                      *((_QWORD *)v174 + 5) = 0LL;
                                                    }
                                                    v330 = GetProcessHeap();
                                                    HeapFree(v330, 0, v174);
                                                  }
                                                  v331 = v832;
                                                  if ( v832 )
                                                  {
                                                    v332 = GetProcessHeap();
                                                    HeapFree(v332, 0, v331);
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_159;
                                                  if ( !LODWORD(v843[0]) )
                                                  {
LABEL_415:
                                                    v9 = -1073425151;
LABEL_416:
                                                    v806 = v9;
                                                    goto LABEL_159;
                                                  }
                                                  v448 = 4LL;
                                                  if ( v843[1] )
                                                  {
                                                    v829 = v843[1];
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v843[1],
                                                           4LL,
                                                           (unsigned __int64 *)&v829);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                    {
                                                      v449 = v886;
                                                      v450 = v915;
                                                    }
                                                    else
                                                    {
                                                      v886 = v449;
                                                      v450 = (int *)v829;
                                                      if ( !v449 )
                                                        v450 = 0LL;
                                                      v915 = v450;
                                                    }
                                                    if ( v9 < 0 )
                                                      goto LABEL_159;
                                                    if ( v449 != (_DWORD)v448 )
                                                      goto LABEL_560;
                                                    v847 = *v450;
                                                  }
                                                  else
                                                  {
                                                    v9 = -1073741811;
                                                    v806 = -1073741811;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_159;
                                                  v9 = v847;
                                                  if ( v847 == -805306333 )
                                                    v9 = -2147024774;
                                                  v806 = v9;
                                                  v847 = v9;
                                                  if ( v9 != -2147024774 && v9 < 0 )
                                                    goto LABEL_159;
                                                  if ( LODWORD(v843[0]) != 6 )
                                                    goto LABEL_415;
                                                  if ( v843[1] )
                                                  {
                                                    v451 = v843[1];
                                                    v812 = v843[1];
                                                    do
                                                    {
                                                      v9 = sub_1800A95F0(
                                                             (unsigned __int64)v451,
                                                             v448,
                                                             (unsigned __int64 *)&v812);
                                                      v806 = v9;
                                                      if ( v9 < 0 )
                                                        goto LABEL_578;
                                                      v9 = sub_1800A95F0(
                                                             (unsigned __int64)v812,
                                                             v452,
                                                             (unsigned __int64 *)&v812);
                                                      v806 = v9;
                                                      if ( v9 < 0 )
                                                        goto LABEL_578;
                                                      v451 = v812;
                                                    }
                                                    while ( v453 == -1 );
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v812,
                                                           v448,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                    {
LABEL_578:
                                                      v454 = v880;
                                                      v455 = v916;
                                                      goto LABEL_579;
                                                    }
                                                    v880 = v454;
                                                    v455 = v812;
                                                    if ( !v454 )
                                                      v455 = 0LL;
                                                    v916 = v455;
LABEL_579:
                                                    if ( v9 < 0 )
                                                      goto LABEL_159;
                                                    if ( v454 != 8 )
                                                      goto LABEL_560;
                                                    v921 = *v455;
                                                  }
                                                  else
                                                  {
                                                    v9 = -1073741811;
                                                    v806 = -1073741811;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_159;
                                                  if ( v843[1] )
                                                  {
                                                    v456 = v843[1];
                                                    v812 = v843[1];
                                                    do
                                                    {
                                                      v9 = sub_1800A95F0(
                                                             (unsigned __int64)v456,
                                                             v448,
                                                             (unsigned __int64 *)&v812);
                                                      v806 = v9;
                                                      if ( v9 < 0 )
                                                        goto LABEL_593;
                                                      v9 = sub_1800A95F0(
                                                             (unsigned __int64)v812,
                                                             v457,
                                                             (unsigned __int64 *)&v812);
                                                      v806 = v9;
                                                      if ( v9 < 0 )
                                                        goto LABEL_593;
                                                      v456 = v812;
                                                    }
                                                    while ( (unsigned int)(v458 + 1) < 2 );
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v812,
                                                           v448,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                    {
LABEL_593:
                                                      v459 = v887;
                                                      v460 = v917;
                                                      goto LABEL_594;
                                                    }
                                                    v887 = v459;
                                                    v460 = v812;
                                                    if ( !v459 )
                                                      v460 = 0LL;
                                                    v917 = v460;
LABEL_594:
                                                    if ( v9 < 0 )
                                                      goto LABEL_159;
                                                    if ( v459 != (_DWORD)v448 )
                                                      goto LABEL_560;
                                                    v895 = *v460;
                                                  }
                                                  else
                                                  {
                                                    v9 = -1073741811;
                                                    v806 = -1073741811;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_159;
                                                  if ( !v843[1] )
                                                  {
                                                    v9 = -1073741811;
                                                    goto LABEL_416;
                                                  }
                                                  v461 = v843[1];
                                                  v812 = v843[1];
                                                  while ( 1 )
                                                  {
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v461,
                                                           v448,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                      break;
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v812,
                                                           v462,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                      break;
                                                    v461 = v812;
                                                    if ( (unsigned int)(v463 + 1) >= 3 )
                                                    {
                                                      v9 = sub_1800A95F0(
                                                             (unsigned __int64)v812,
                                                             v448,
                                                             (unsigned __int64 *)&v812);
                                                      v806 = v9;
                                                      if ( v9 >= 0 )
                                                      {
                                                        v888 = v464;
                                                        v465 = v812;
                                                        if ( !v464 )
                                                          v465 = 0LL;
                                                        v918 = v465;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_159;
                                                  v466 = (unsigned int *)v843[1];
                                                  v812 = v843[1];
                                                  do
                                                  {
                                                    v467 = *v466;
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v466,
                                                           4LL,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                      goto LABEL_617;
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v812,
                                                           v467,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                      goto LABEL_617;
                                                    v466 = (unsigned int *)v812;
                                                  }
                                                  while ( (unsigned int)(v468 + 1) < 4 );
                                                  v9 = sub_1800A95F0(
                                                         (unsigned __int64)v812,
                                                         4LL,
                                                         (unsigned __int64 *)&v812);
                                                  v806 = v9;
                                                  if ( v9 < 0 )
                                                  {
LABEL_617:
                                                    v469 = v891;
                                                    v470 = v919;
                                                    goto LABEL_618;
                                                  }
                                                  v891 = v469;
                                                  v470 = (unsigned int *)v812;
                                                  if ( !v469 )
                                                    v470 = 0LL;
                                                  v919 = v470;
LABEL_618:
                                                  if ( v9 < 0 )
                                                  {
                                                    v471 = v893;
                                                  }
                                                  else
                                                  {
                                                    if ( v469 != 4 )
                                                      goto LABEL_560;
                                                    v471 = *v470;
                                                    v893 = *v470;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_159;
                                                  v472 = (unsigned int *)v843[1];
                                                  v812 = v843[1];
                                                  do
                                                  {
                                                    v473 = *v472;
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v472,
                                                           4LL,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                      goto LABEL_631;
                                                    v9 = sub_1800A95F0(
                                                           (unsigned __int64)v812,
                                                           v473,
                                                           (unsigned __int64 *)&v812);
                                                    v806 = v9;
                                                    if ( v9 < 0 )
                                                      goto LABEL_631;
                                                    v472 = (unsigned int *)v812;
                                                  }
                                                  while ( (unsigned int)(v476 + 1) < 5 );
                                                  v9 = sub_1800A95F0(
                                                         (unsigned __int64)v812,
                                                         4LL,
                                                         (unsigned __int64 *)&v812);
                                                  v806 = v9;
                                                  if ( v9 < 0 )
                                                  {
LABEL_631:
                                                    v477 = v894;
                                                    v478 = v920;
                                                    goto LABEL_632;
                                                  }
                                                  v894 = v477;
                                                  v478 = v812;
                                                  if ( !v477 )
                                                    v478 = 0LL;
                                                  v920 = v478;
LABEL_632:
                                                  if ( v9 < 0 )
                                                  {
                                                    v479 = v868;
LABEL_636:
                                                    if ( v9 < 0 )
                                                      goto LABEL_159;
                                                    if ( v901 == v921 )
                                                    {
                                                      v871 = v471;
                                                      v860 = v479;
                                                      v869 = v895;
                                                      if ( v471 > 4 || v474 > 4 )
                                                      {
                                                        v9 = -2147024774;
                                                      }
                                                      else
                                                      {
                                                        memcpy(v903, v475, v474);
                                                        if ( v847 )
                                                          v9 = v847;
                                                      }
                                                      goto LABEL_416;
                                                    }
                                                    goto LABEL_415;
                                                  }
                                                  if ( v477 == 4 )
                                                  {
                                                    v479 = *v478;
                                                    v868 = *v478;
                                                    goto LABEL_636;
                                                  }
LABEL_560:
                                                  v9 = -1073741789;
                                                  goto LABEL_416;
                                                }
                                                if ( v842 == (LPVOID)-4LL )
                                                {
                                                  *(_DWORD *)v345 = 0;
                                                  v345[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v345 = v334;
                                                  v346 = GetProcessHeap();
                                                  v347 = HeapAlloc(v346, 8u, v334);
                                                  if ( !v347 )
                                                  {
LABEL_441:
                                                    v333 = -1073741801;
                                                    goto LABEL_453;
                                                  }
                                                  v345[1] = v347;
                                                  memcpy(v347, (char *)v842 + 4, v334);
                                                }
                                                v348 = (char *)v846 + 4;
                                                if ( v846 == (_QWORD *)-4LL )
                                                {
                                                  *((_DWORD *)v345 + 4) = 0;
                                                  v345[3] = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v345 + 4) = v337;
                                                  v349 = GetProcessHeap();
                                                  v350 = HeapAlloc(v349, 8u, v337);
                                                  if ( !v350 )
                                                    goto LABEL_441;
                                                  v345[3] = v350;
                                                  memcpy(v350, v348, v337);
                                                }
                                                v351 = Src;
                                                if ( Src )
                                                {
                                                  *((_DWORD *)v345 + 8) = v342;
                                                  v352 = GetProcessHeap();
                                                  v353 = HeapAlloc(v352, 8u, v342);
                                                  if ( !v353 )
                                                    goto LABEL_441;
                                                  v345[5] = v353;
                                                  memcpy(v353, v351, v342);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v345 + 8) = 0;
                                                  v345[5] = 0LL;
                                                }
                                                v829 = v345;
                                                v345 = 0LL;
                                                v333 = 0;
LABEL_453:
                                                if ( v345 )
                                                {
                                                  v354 = (void *)v345[1];
                                                  if ( v354 )
                                                  {
                                                    v355 = GetProcessHeap();
                                                    HeapFree(v355, 0, v354);
                                                    v345[1] = 0LL;
                                                  }
                                                  v356 = (void *)v345[3];
                                                  if ( v356 )
                                                  {
                                                    v357 = GetProcessHeap();
                                                    HeapFree(v357, 0, v356);
                                                    v345[3] = 0LL;
                                                  }
                                                  v358 = (void *)v345[5];
                                                  if ( v358 )
                                                  {
                                                    v359 = GetProcessHeap();
                                                    HeapFree(v359, 0, v358);
                                                    v345[5] = 0LL;
                                                  }
                                                  v360 = GetProcessHeap();
                                                  HeapFree(v360, 0, v345);
                                                }
                                                goto LABEL_461;
                                              }
LABEL_419:
                                              v333 = -1073741762;
LABEL_474:
                                              v174 = v811;
                                              goto LABEL_475;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v333 = -1073741675;
                            goto LABEL_474;
                          }
                          v9 = -2147467259;
                        }
                        v806 = v9;
                        goto LABEL_385;
                      }
LABEL_159:
                      v15 = v814;
LABEL_160:
                      Size = 0LL;
                      v108 = lpMem;
                      if ( lpMem )
                      {
                        v109 = GetProcessHeap();
                        HeapFree(v109, 0, v108);
                        lpMem = 0LL;
                      }
                      v843[0] = 0LL;
                      v110 = v843[1];
                      if ( v843[1] )
                      {
                        v111 = GetProcessHeap();
                        HeapFree(v111, 0, v110);
                        v843[1] = 0LL;
                      }
                      if ( v15 )
                      {
                        v112 = GetProcessHeap();
                        HeapFree(v112, 0, v15);
                      }
                      v113 = (void *)v838;
                      if ( v838 )
                      {
                        v114 = GetProcessHeap();
                        HeapFree(v114, 0, v113);
                      }
                      v115 = 0LL;
                      if ( v9 < 0 )
                      {
                        v1 = v902;
                        goto LABEL_1024;
                      }
                      if ( !v860 )
                      {
LABEL_654:
                        v904 = v871;
                        v486 = v869;
                        v821 = 0LL;
                        v892 = (int *)v903;
                        v1 = v902;
                        goto LABEL_1025;
                      }
                      v116 = 0LL;
                      v827 = 0LL;
                      *(_OWORD *)v877 = 0LL;
                      v922 = &unk_180700BF0;
                      v117 = GetProcessHeap();
                      v118 = (int *)HeapAlloc(v117, 8u, 0xA0uLL);
                      v119 = v118;
                      if ( !v118 )
                      {
LABEL_646:
                        v826 = 0LL;
                        v480 = v827;
                        if ( v827 )
                        {
                          v481 = GetProcessHeap();
                          HeapFree(v481, 0, v480);
                          v827 = 0LL;
                        }
                        v877[0] = 0LL;
                        v482 = v877[1];
                        if ( v877[1] )
                        {
                          v483 = GetProcessHeap();
                          HeapFree(v483, 0, v482);
                          v877[1] = 0LL;
                        }
                        if ( v116 )
                        {
                          v484 = GetProcessHeap();
                          HeapFree(v484, 0, v116);
                        }
                        if ( v115 )
                        {
                          v485 = GetProcessHeap();
                          HeapFree(v485, 0, v115);
                        }
                        goto LABEL_654;
                      }
                      v120 = v922;
                      *(_OWORD *)v118 = *v922;
                      *((_OWORD *)v118 + 1) = v120[1];
                      *((_OWORD *)v118 + 2) = v120[2];
                      *((_OWORD *)v118 + 3) = v120[3];
                      *((_OWORD *)v118 + 4) = v120[4];
                      *((_OWORD *)v118 + 5) = v120[5];
                      *((_OWORD *)v118 + 6) = v120[6];
                      *((_OWORD *)v118 + 7) = v120[7];
                      *((_OWORD *)v118 + 8) = v120[8];
                      *((_OWORD *)v118 + 9) = v120[9];
                      v811 = v118;
                      v923 = &unk_180700B40;
                      v121 = GetProcessHeap();
                      v122 = HeapAlloc(v121, 8u, 8uLL);
                      v123 = v122;
                      if ( !v122 )
                        goto LABEL_645;
                      *v122 = *v923;
                      v115 = v122;
                      v955 = (unsigned __int64)v122;
                      v924 = __rdtsc();
                      dwBytes = 0;
                      if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&dwBytes_4) < 0
                        || (int)sub_1800A9610(0, dwBytes_4, &dwBytes) < 0
                        || (int)sub_1800A9610(v124, 160, (unsigned int *)&dwBytes_4) < 0
                        || (v125 = sub_1800A9610(dwBytes, dwBytes_4, &dwBytes), (v128 | v125) < 0)
                        || (int)sub_1800A9610(v126, v127 + 8, (unsigned int *)&dwBytes_4) < 0
                        || (v129 = sub_1800A9610(dwBytes, dwBytes_4, &dwBytes), (v132 | v129) < 0)
                        || (int)sub_1800A9610(v130, v131 + 8, (unsigned int *)&dwBytes_4) < 0
                        || (v909 = dwBytes_4, v133 = sub_1800A9610(dwBytes, dwBytes_4, &dwBytes), (v134 | v133) < 0) )
                      {
LABEL_645:
                        v116 = v119;
                        goto LABEL_646;
                      }
                      HIDWORD(v826) = dwBytes;
                      v135 = dwBytes;
                      v136 = GetProcessHeap();
                      v137 = HeapAlloc(v136, 8u, v135);
                      if ( v137 )
                      {
                        v827 = v137;
                        LODWORD(v826) = 0;
                        v896 = 4;
                        if ( (int)sub_1800A95F0((unsigned __int64)v137, 4LL, (unsigned __int64 *)&v825) >= 0
                          && v138 + 2 <= (unsigned int *)((char *)v138 + HIDWORD(v826)) )
                        {
                          *v138 = v139;
                          *(_DWORD *)v825 = v896;
                          v140 = v826 + 1;
                          LODWORD(v826) = v826 + 1;
                          if ( v827 )
                          {
                            v487 = (int *)v827;
                            v832 = v827;
                            if ( v140 )
                            {
                              while ( (int)sub_1800A9610(4u, *v487, (unsigned int *)&dwBytes_4) >= 0 )
                              {
                                v897 = dwBytes_4;
                                if ( (int)sub_1800A95F0(v488, (unsigned int)dwBytes_4, (unsigned __int64 *)&v832) < 0 )
                                  goto LABEL_644;
                                v487 = (int *)v832;
                                if ( v489 + 1 >= v490 )
                                  goto LABEL_659;
                              }
                              goto LABEL_676;
                            }
LABEL_659:
                            v491 = sub_1800A95F0((unsigned __int64)v487, 4LL, (unsigned __int64 *)&v825);
                            v142 = 0LL;
                            if ( v491 >= 0 && v492 + 41 <= (_DWORD *)((char *)v827 + HIDWORD(v826)) )
                            {
                              *v492 = 160;
                              v493 = v825;
                              *(_OWORD *)v825 = *(_OWORD *)v119;
                              v493[1] = *((_OWORD *)v119 + 1);
                              v493[2] = *((_OWORD *)v119 + 2);
                              v493[3] = *((_OWORD *)v119 + 3);
                              v493[4] = *((_OWORD *)v119 + 4);
                              v493[5] = *((_OWORD *)v119 + 5);
                              v493[6] = *((_OWORD *)v119 + 6);
                              v494 = v141 + 124;
                              *(_OWORD *)((char *)v493 + v494 - 16) = *((_OWORD *)v119 + 7);
                              *(_OWORD *)((char *)v493 + v494) = *(_OWORD *)((char *)v119 + v494);
                              *(_OWORD *)((char *)v493 + v494 + 16) = *(_OWORD *)((char *)v119 + v494 + 16);
                              v143 = v826 + 1;
                              LODWORD(v826) = v826 + 1;
                              goto LABEL_662;
                            }
                          }
                          else
                          {
                            if ( (int)sub_1800A9610(v139, 160, (unsigned int *)&dwBytes_4) < 0 )
                              goto LABEL_676;
                            v897 = dwBytes_4;
                            if ( (int)sub_1800A9610(HIDWORD(v826), dwBytes_4, (unsigned int *)&v826 + 1) >= 0 )
                            {
                              v143 = v826 + 1;
                              LODWORD(v826) = v826 + 1;
LABEL_662:
                              if ( v827 == v142 )
                              {
                                if ( (int)sub_1800A9610(v141, 8, (unsigned int *)&dwBytes_4) < 0 )
                                  goto LABEL_676;
                                v898 = dwBytes_4;
                                if ( (int)sub_1800A9610(HIDWORD(v826), dwBytes_4, (unsigned int *)&v826 + 1) < 0 )
                                  goto LABEL_676;
                                v497 = v826 + 1;
                                LODWORD(v826) = v826 + 1;
LABEL_673:
                                v925 = v924;
                                if ( v827 == v496 )
                                {
                                  if ( (int)sub_1800A9610(v495, 8, (unsigned int *)&dwBytes_4) < 0 )
                                    goto LABEL_676;
                                  v899 = dwBytes_4;
                                  if ( (int)sub_1800A9610(HIDWORD(v826), dwBytes_4, (unsigned int *)&v826 + 1) < 0 )
                                    goto LABEL_676;
                                }
                                else
                                {
                                  v505 = (int *)v827;
                                  v832 = v827;
                                  if ( v497 )
                                  {
                                    while ( (int)sub_1800A9610(4u, *v505, (unsigned int *)&dwBytes_4) >= 0 )
                                    {
                                      v899 = dwBytes_4;
                                      if ( (int)sub_1800A95F0(v506, (unsigned int)dwBytes_4, (unsigned __int64 *)&v832) < 0 )
                                        break;
                                      v505 = (int *)v832;
                                      if ( v508 + 1 >= v507 )
                                        goto LABEL_682;
                                    }
                                    goto LABEL_676;
                                  }
LABEL_682:
                                  if ( (int)sub_1800A95F0((unsigned __int64)v505, 4LL, (unsigned __int64 *)&v825) < 0
                                    || v509 + 3 > (_DWORD *)((char *)v827 + HIDWORD(v826)) )
                                  {
                                    goto LABEL_676;
                                  }
                                  *v509 = 8;
                                  *(_QWORD *)v825 = v925;
                                  v504 = 4;
                                }
                                LODWORD(v826) = v826 + 1;
                                if ( (int)sub_1800A9610(v504, v504, (unsigned int *)&dwBytes_4) >= 0
                                  && (int)sub_1800A9610(v510, 8, (unsigned int *)&v818) >= 0 )
                                {
                                  v930 = v818;
                                  if ( (int)sub_1800A9610(v511, v818, (unsigned int *)&dwBytes_4) >= 0 )
                                  {
                                    LODWORD(v814) = dwBytes_4;
                                    v812 = v512;
                                    dwBytes = (unsigned int)v512;
                                    v875 = v512;
                                    v832 = v512;
                                    dwBytes_4 = (int)v512;
                                    v819 = v512;
                                    v833 = (unsigned int)v512;
                                    v513 = (SIZE_T *)v512;
                                    v842 = v512;
                                    v829 = v512;
                                    v853 = (unsigned int)v512;
                                    v926 = __rdtsc();
                                    v841 = 8;
                                    v514 = sub_1800A9610(8u, SHIDWORD(v826), &v841);
                                    if ( v514 >= 0 )
                                    {
                                      v518 = (v841 + 7) & 0xFFFFFFF8;
                                      if ( v518 >= v841 )
                                      {
                                        v841 = (v841 + 7) & 0xFFFFFFF8;
                                        v519 = v518;
                                        v520 = GetProcessHeap();
                                        v521 = (char *)HeapAlloc(v520, 8u, v519);
                                        v522 = v521;
                                        v517 = 0LL;
                                        if ( v521 )
                                        {
                                          v821 = (SIZE_T)v521;
                                          *(_DWORD *)v521 = v826;
                                          v514 = sub_1800A95F0((unsigned __int64)v521, 4LL, &v821);
                                          if ( v514 < 0
                                            || (v524 = v821,
                                                *(_DWORD *)v821 = HIDWORD(v826),
                                                v514 = sub_1800A95F0(v524, v523, &v821),
                                                v514 < 0) )
                                          {
                                            v516 = v513;
                                            v515 = (unsigned int)v513;
                                          }
                                          else
                                          {
                                            *(_QWORD *)&v522[v841 - 8] = v926;
                                            memcpy((void *)v821, v827, HIDWORD(v826));
                                            v516 = v522;
                                            v812 = v522;
                                            v517 = 0LL;
                                            v522 = 0LL;
                                            v515 = v841;
                                            dwBytes = v841;
                                          }
                                          if ( v522 )
                                          {
                                            v525 = GetProcessHeap();
                                            HeapFree(v525, 0, v522);
                                            v515 = dwBytes;
                                            v516 = v812;
                                            v517 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v514 = -1073741801;
                                          v515 = (unsigned int)v513;
                                          v516 = v513;
                                        }
                                      }
                                      else
                                      {
                                        v514 = -1073741675;
                                      }
                                    }
                                    v526 = v514 | 0x10000000;
                                    if ( v526 < 0 )
                                      goto LABEL_979;
                                    v890 = v517;
                                    v527 = v517;
                                    v831 = v517;
                                    if ( !v516 )
                                    {
                                      v528 = -1073741811;
LABEL_758:
                                      v526 = v528 | 0x10000000;
                                      if ( v526 < 0 )
                                        goto LABEL_979;
                                      v614 = (const void **)v875;
                                      dwBytes = 4;
                                      v615 = sub_1800A9610(4u, *(_DWORD *)v875, &dwBytes);
                                      if ( v615 < 0
                                        || (v615 = sub_1800A9610(dwBytes, v616, &dwBytes), v615 < 0)
                                        || (v615 = sub_1800A9610(dwBytes, *((_DWORD *)v614 + 4), &dwBytes), v615 < 0)
                                        || (v615 = sub_1800A9610(dwBytes, v618, &dwBytes), v615 < 0) )
                                      {
                                        v619 = v859;
                                      }
                                      else
                                      {
                                        v615 = sub_1800A9610(dwBytes, *((_DWORD *)v614 + 8), &dwBytes);
                                        v619 = v859;
                                        if ( v615 >= 0 )
                                          v619 = dwBytes;
                                        v859 = v619;
                                      }
                                      if ( v615 >= 0 )
                                      {
                                        v620 = v619;
                                        v621 = GetProcessHeap();
                                        v622 = HeapAlloc(v621, 8u, v620);
                                        v623 = v622;
                                        v617 = 0LL;
                                        if ( v622 )
                                        {
                                          Src = v622;
                                          *v622 = *(_DWORD *)v614;
                                          v615 = sub_1800A95F0((unsigned __int64)v622, 4LL, (unsigned __int64 *)&Src);
                                          if ( v615 >= 0 )
                                          {
                                            memcpy(Src, v614[1], *(unsigned int *)v614);
                                            v615 = sub_1800A95F0(
                                                     (unsigned __int64)Src,
                                                     *(unsigned int *)v614,
                                                     (unsigned __int64 *)&Src);
                                            v617 = 0LL;
                                            if ( v615 >= 0 )
                                            {
                                              v624 = Src;
                                              *(_DWORD *)Src = *((_DWORD *)v614 + 4);
                                              v615 = sub_1800A95F0(
                                                       (unsigned __int64)v624,
                                                       4LL,
                                                       (unsigned __int64 *)&Src);
                                              if ( v615 >= 0 )
                                              {
                                                memcpy(Src, v614[3], *((unsigned int *)v614 + 4));
                                                v615 = sub_1800A95F0(
                                                         (unsigned __int64)Src,
                                                         *((unsigned int *)v614 + 4),
                                                         (unsigned __int64 *)&Src);
                                                v617 = 0LL;
                                                if ( v615 >= 0 )
                                                {
                                                  v625 = Src;
                                                  *(_DWORD *)Src = *((_DWORD *)v614 + 8);
                                                  v615 = sub_1800A95F0(
                                                           (unsigned __int64)v625,
                                                           4LL,
                                                           (unsigned __int64 *)&Src);
                                                  if ( v615 >= 0 )
                                                  {
                                                    memcpy(Src, v614[5], *((unsigned int *)v614 + 8));
                                                    v615 = sub_1800A95F0(
                                                             (unsigned __int64)Src,
                                                             *((unsigned int *)v614 + 8),
                                                             (unsigned __int64 *)&Src);
                                                    v617 = 0LL;
                                                    if ( v615 >= 0 )
                                                    {
                                                      v832 = v623;
                                                      v623 = 0LL;
                                                      dwBytes_4 = v859;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          if ( v623 )
                                          {
                                            v626 = GetProcessHeap();
                                            HeapFree(v626, 0, v623);
                                            v617 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v615 = -1073741801;
                                        }
                                      }
                                      v526 = v615 | 0x10000000;
                                      if ( v526 < 0 )
                                        goto LABEL_979;
                                      v927 = v617;
                                      v900 = (int)v617;
                                      v928 = v617;
                                      v878 = (int)v617;
                                      v855 = 8;
                                      v627 = sub_1800A9610(8u, (int)v814, &v855);
                                      v526 = v627 | 0x10000000;
                                      if ( v627 < 0 )
                                        goto LABEL_789;
                                      v629 = (v855 + 7) & 0xFFFFFFF8;
                                      if ( v629 >= v855 )
                                      {
                                        v873 = (v855 + 7) & 0xFFFFFFF8;
                                        v526 = sub_1800A9610(v629, v628, &v873);
                                        v630 = v874;
                                        if ( v526 >= 0 )
                                          v630 = v873;
                                        v874 = v630;
                                      }
                                      else
                                      {
                                        v526 = -1073741675;
                                      }
                                      if ( v526 < 0 )
                                        goto LABEL_789;
                                      if ( !v827 || (unsigned int)v826 <= 1 )
                                        goto LABEL_788;
                                      v635 = (unsigned int *)v827;
                                      Src = v827;
                                      v636 = 0;
                                      while ( 1 )
                                      {
                                        v637 = *v635;
                                        v526 = sub_1800A95F0((unsigned __int64)v635, 4LL, (unsigned __int64 *)&Src);
                                        if ( v526 < 0 )
                                          break;
                                        v526 = sub_1800A95F0((unsigned __int64)Src, v637, (unsigned __int64 *)&Src);
                                        if ( v526 < 0 )
                                          break;
                                        ++v636;
                                        v635 = (unsigned int *)Src;
                                        if ( v636 )
                                        {
                                          v638 = *(_DWORD *)Src;
                                          v526 = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                          if ( v526 >= 0 )
                                          {
                                            v900 = v638;
                                            v639 = Src;
                                            if ( !v638 )
                                              v639 = 0LL;
                                            v927 = v639;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v526 < 0 )
                                        goto LABEL_789;
                                      if ( (unsigned int)v826 > 2 )
                                      {
                                        v640 = (unsigned int *)v827;
                                        Src = v827;
                                        v641 = 0;
                                        while ( 1 )
                                        {
                                          v642 = *v640;
                                          v526 = sub_1800A95F0((unsigned __int64)v640, 4LL, (unsigned __int64 *)&Src);
                                          if ( v526 < 0 )
                                            break;
                                          v526 = sub_1800A95F0((unsigned __int64)Src, v642, (unsigned __int64 *)&Src);
                                          if ( v526 < 0 )
                                            goto LABEL_811;
                                          ++v641;
                                          v640 = (unsigned int *)Src;
                                          if ( v641 >= 2 )
                                          {
                                            v644 = *(_DWORD *)Src;
                                            v526 = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                            if ( v526 >= 0 )
                                            {
                                              v878 = v644;
                                              v645 = Src;
                                              if ( !v644 )
                                                v645 = 0LL;
                                              v928 = v645;
                                            }
LABEL_811:
                                            if ( v526 < 0 )
                                              break;
                                            dwBytes = 4;
                                            v526 = sub_1800A9610(4u, v643, &dwBytes);
                                            if ( v526 < 0
                                              || (v526 = sub_1800A9610(dwBytes, 4, &dwBytes), v526 < 0)
                                              || (v526 = sub_1800A9610(dwBytes, v646, &dwBytes), v526 < 0)
                                              || (v526 = sub_1800A9610(dwBytes, 4, &dwBytes), v526 < 0) )
                                            {
                                              v648 = v872;
                                            }
                                            else
                                            {
                                              v526 = sub_1800A9610(dwBytes, v647, &dwBytes);
                                              v648 = v872;
                                              if ( v526 >= 0 )
                                                v648 = dwBytes;
                                              v872 = v648;
                                            }
                                            if ( v526 < 0 )
                                              goto LABEL_979;
                                            if ( v648 > 0x400000 )
                                            {
                                              v526 = -2147418113;
                                              goto LABEL_979;
                                            }
                                            v833 = v648;
                                            break;
                                          }
                                        }
                                      }
                                      else
                                      {
LABEL_788:
                                        v526 = -1073741811;
                                      }
LABEL_789:
                                      if ( v526 < 0 )
                                        goto LABEL_979;
                                      v631 = v833;
                                      v632 = GetProcessHeap();
                                      v633 = HeapAlloc(v632, 8u, v631);
                                      if ( v633 )
                                      {
                                        v634 = v633;
                                        v819 = v633;
                                        v526 = 0x10000000;
                                      }
                                      else
                                      {
                                        v526 = -805306345;
                                        v634 = v819;
                                      }
                                      if ( v526 < 0 )
                                        goto LABEL_979;
                                      if ( !v832 || !v634 )
                                      {
                                        v526 = -2147024809;
LABEL_979:
                                        v770 = v812;
                                        if ( v812 )
                                        {
                                          v771 = GetProcessHeap();
                                          HeapFree(v771, 0, v770);
                                        }
                                        v772 = v875;
                                        if ( v875 )
                                        {
                                          v773 = (void *)*((_QWORD *)v875 + 1);
                                          if ( v773 )
                                          {
                                            v774 = GetProcessHeap();
                                            HeapFree(v774, 0, v773);
                                            v772[1] = 0LL;
                                          }
                                          v775 = (void *)v772[3];
                                          if ( v775 )
                                          {
                                            v776 = GetProcessHeap();
                                            HeapFree(v776, 0, v775);
                                            v772[3] = 0LL;
                                          }
                                          v777 = (void *)v772[5];
                                          if ( v777 )
                                          {
                                            v778 = GetProcessHeap();
                                            HeapFree(v778, 0, v777);
                                            v772[5] = 0LL;
                                          }
                                          v779 = GetProcessHeap();
                                          HeapFree(v779, 0, v772);
                                          v875 = 0LL;
                                        }
                                        v780 = v832;
                                        if ( v832 )
                                        {
                                          v781 = GetProcessHeap();
                                          HeapFree(v781, 0, v780);
                                        }
                                        v782 = v819;
                                        if ( v819 )
                                        {
                                          v783 = GetProcessHeap();
                                          HeapFree(v783, 0, v782);
                                        }
                                        if ( v513 )
                                        {
                                          v784 = (void *)v513[1];
                                          if ( v784 )
                                          {
                                            v785 = GetProcessHeap();
                                            HeapFree(v785, 0, v784);
                                            v513[1] = 0LL;
                                          }
                                          v786 = (void *)v513[3];
                                          if ( v786 )
                                          {
                                            v787 = GetProcessHeap();
                                            HeapFree(v787, 0, v786);
                                            v513[3] = 0LL;
                                          }
                                          v788 = (void *)v513[5];
                                          if ( v788 )
                                          {
                                            v789 = GetProcessHeap();
                                            HeapFree(v789, 0, v788);
                                            v513[5] = 0LL;
                                          }
                                          v790 = GetProcessHeap();
                                          HeapFree(v790, 0, v513);
                                        }
                                        v791 = v829;
                                        if ( v829 )
                                        {
                                          v792 = GetProcessHeap();
                                          HeapFree(v792, 0, v791);
                                        }
                                        if ( v526 >= 0 )
                                        {
                                          if ( LODWORD(v877[0]) )
                                          {
                                            v793 = (unsigned int *)v877[1];
                                            if ( v877[1] )
                                            {
                                              v838 = (SIZE_T)v877[1];
                                              if ( (int)sub_1800A95F0((unsigned __int64)v877[1], 4LL, &v838) >= 0 )
                                              {
                                                v910 = v795;
                                                v797 = (int *)v838;
                                                if ( !v795 )
                                                  v797 = v796;
                                                v947 = v797;
                                                if ( v795 == 4 )
                                                {
                                                  v914 = *v797;
                                                  if ( v914 >= 0 && v794 > 1 )
                                                  {
                                                    v812 = v793;
                                                    v798 = 4LL;
                                                    while ( (int)sub_1800A95F0(
                                                                   (unsigned __int64)v793,
                                                                   v798,
                                                                   (unsigned __int64 *)&v812) >= 0
                                                         && (int)sub_1800A95F0(
                                                                   (unsigned __int64)v812,
                                                                   *v793,
                                                                   (unsigned __int64 *)&v812) >= 0 )
                                                    {
                                                      if ( v799 != -1 )
                                                      {
                                                        if ( (int)sub_1800A95F0(
                                                                    (unsigned __int64)v812,
                                                                    v798,
                                                                    (unsigned __int64 *)&v812) >= 0 )
                                                        {
                                                          v931 = v800;
                                                          v802 = v812;
                                                          if ( !v800 )
                                                            v802 = v801;
                                                          v948 = v802;
                                                          if ( v800 == 8 )
                                                            v949 = *v802;
                                                        }
                                                        break;
                                                      }
                                                      v793 = (unsigned int *)v812;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v115 = (void *)v955;
                                        goto LABEL_677;
                                      }
                                      v932[0] = v832;
                                      v933 = dwBytes_4;
                                      v932[1] = v634;
                                      v934 = v833;
                                      v935 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v652 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v932);
                                        v526 = v652 | 0x10000000;
                                        v650 = v833;
                                        if ( v652 >= 0 )
                                          v650 = v934;
                                        v833 = v650;
                                      }
                                      else
                                      {
                                        v649 = GetLastError();
                                        v526 = v649;
                                        if ( v649 > 0 )
                                          v526 = (unsigned __int16)v649 | 0x80070000;
                                        if ( v526 >= 0 )
                                          v526 = -2147467259;
                                        v650 = v833;
                                      }
                                      if ( v526 == -805306333 )
                                      {
                                        v526 = -2147024774;
                                        goto LABEL_979;
                                      }
                                      if ( v526 < 0 )
                                        goto LABEL_979;
                                      v821 = 0LL;
                                      if ( v650 < 4 )
                                        goto LABEL_843;
                                      v654 = (unsigned int)*v634;
                                      LODWORD(v814) = *v634;
                                      v655 = v634 + 1;
                                      if ( v634 + 1 < v634 )
                                        goto LABEL_898;
                                      if ( v650 - 4 >= (unsigned int)v654 )
                                      {
                                        v838 = v654;
                                        v656 = (_DWORD *)((char *)v655 + v654);
                                        v824 = (char *)v655 + v654;
                                        if ( (_DWORD *)((char *)v655 + v654) < v655 || (unsigned int)v654 >= 0xFFFFFFFC )
                                          goto LABEL_898;
                                        if ( v650 - ((_DWORD)v654 + 4) >= 4 )
                                        {
                                          v657 = *v656;
                                          v658 = v656 + 1;
                                          if ( v656 + 1 < v656 )
                                            goto LABEL_898;
                                          v659 = v654 + 8;
                                          if ( (int)v654 + 8 < (unsigned int)(v654 + 4) )
                                            goto LABEL_898;
                                          if ( v650 - v659 >= (unsigned int)v657 )
                                          {
                                            v660 = (unsigned int *)((char *)v658 + v657);
                                            if ( (unsigned int *)((char *)v658 + v657) >= v658 )
                                            {
                                              v661 = v657 + v659;
                                              if ( (unsigned int)v657 + v659 >= v659 )
                                              {
                                                if ( v650 - v661 < 4 )
                                                {
LABEL_855:
                                                  v653 = -1073741762;
                                                  goto LABEL_899;
                                                }
                                                v662 = *v660;
                                                v831 = v660 + 1;
                                                if ( v660 + 1 >= v660 )
                                                {
                                                  v663 = v661 + 4;
                                                  if ( v661 + 4 >= v661 )
                                                  {
                                                    if ( v650 - v663 < (unsigned int)v662 )
                                                      goto LABEL_855;
                                                    if ( (unsigned int)v662 + v663 >= v663 )
                                                    {
                                                      if ( v650 != (_DWORD)v662 + v663
                                                        || (unsigned int)(v662 + v657 + v654) + 12LL != v650 )
                                                      {
                                                        goto LABEL_855;
                                                      }
                                                      v664 = GetProcessHeap();
                                                      v665 = HeapAlloc(v664, 8u, 0x30uLL);
                                                      v666 = (SIZE_T)v665;
                                                      if ( !v665 )
                                                      {
                                                        v653 = -1073741801;
LABEL_886:
                                                        v683 = 0LL;
                                                        if ( v653 < 0 )
                                                          v683 = (_QWORD *)v821;
                                                        v513 = (SIZE_T *)v821;
                                                        if ( v653 < 0 )
                                                          v513 = 0LL;
                                                        v842 = v513;
                                                        if ( v683 )
                                                        {
                                                          v684 = (void *)v683[1];
                                                          if ( v684 )
                                                          {
                                                            v685 = GetProcessHeap();
                                                            HeapFree(v685, 0, v684);
                                                            v683[1] = 0LL;
                                                          }
                                                          v686 = (void *)v683[3];
                                                          if ( v686 )
                                                          {
                                                            v687 = GetProcessHeap();
                                                            HeapFree(v687, 0, v686);
                                                            v683[3] = 0LL;
                                                          }
                                                          v688 = (void *)v683[5];
                                                          if ( v688 )
                                                          {
                                                            v689 = GetProcessHeap();
                                                            HeapFree(v689, 0, v688);
                                                            v683[5] = 0LL;
                                                          }
                                                          v690 = GetProcessHeap();
                                                          HeapFree(v690, 0, v683);
                                                          v842 = v513;
                                                        }
LABEL_899:
                                                        v526 = v653 | 0x10000000;
                                                        if ( v526 < 0 )
                                                          goto LABEL_979;
                                                        v691 = 0LL;
                                                        v864 = 0LL;
                                                        v692 = 0;
                                                        v838 = 0LL;
                                                        if ( !v513 || (v821 = v513[1]) == 0 || !*(_DWORD *)v513 )
                                                        {
                                                          v526 = -805306355;
                                                          goto LABEL_979;
                                                        }
                                                        v693 = *(unsigned int *)v513;
                                                        v818 = 0;
                                                        if ( v693 )
                                                        {
                                                          v694 = v693 - 8;
                                                          v831 = (void *)v694;
                                                          v695 = (char *)sub_180053D1C(v694);
                                                          v696 = v695;
                                                          v846 = v695;
                                                          v697 = 0;
                                                          if ( v695 )
                                                          {
                                                            v698 = 0;
                                                            v815 = 0;
                                                            Src = (void *)0x7F1137FAB69605ELL;
                                                            v699 = (unsigned __int8 *)v821;
                                                            v700 = v694 & 7;
                                                            v701 = 0;
                                                            if ( (v694 & 7) != 0 )
                                                            {
                                                              v822 = 0;
                                                              LODWORD(v823) = 0;
                                                              v702 = 56;
                                                              do
                                                              {
                                                                v703 = *v699++;
                                                                if ( v697 >= 4 )
                                                                {
                                                                  v704 = (v703 << v702) | v822;
                                                                  v822 = v704;
                                                                }
                                                                else
                                                                {
                                                                  v701 |= v703 << (v702 - 32);
                                                                  v704 = v822;
                                                                }
                                                                ++v697;
                                                                v702 -= 8;
                                                              }
                                                              while ( v697 < (int)v700 );
                                                              LODWORD(v823) = v701;
                                                              v697 = v701 ^ 0x92F65A5;
                                                              v705 = v704 ^ 0x699A899C;
                                                              v706 = v697;
                                                              v707 = v704 ^ 0x699A899C;
                                                              LODWORD(v814) = 0;
                                                              if ( (v694 & 7) != 0 )
                                                              {
                                                                v708 = v696;
                                                                v709 = (int)v814;
                                                                do
                                                                {
                                                                  v824 = v708 + 1;
                                                                  if ( v709 >= 4 )
                                                                  {
                                                                    v707 = __ROL4__(v707, 8);
                                                                    v710 = v707;
                                                                  }
                                                                  else
                                                                  {
                                                                    v706 = __ROL4__(v706, 8);
                                                                    v710 = v706;
                                                                  }
                                                                  *v708 = v710;
                                                                  ++v709;
                                                                  v708 = v824;
                                                                }
                                                                while ( v709 < (int)v700 );
                                                                v695 = (char *)v824;
                                                                v513 = (SIZE_T *)v842;
                                                                v692 = v838;
                                                              }
                                                              else
                                                              {
                                                                v695 = v696;
                                                              }
                                                              if ( v700 <= 4 )
                                                              {
                                                                v701 = 0;
                                                                if ( v700 < 4 )
                                                                  v697 = (unsigned int)v697 >> (8 * (4 - v700)) << (8 * (4 - v700));
                                                              }
                                                              else
                                                              {
                                                                v701 = v705 >> (8 * (8 - v700)) << (8 * (8 - v700));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              LODWORD(v823) = 0;
                                                            }
                                                            v824 = (LPVOID)(v694 >> 3);
                                                            if ( v694 >> 3 )
                                                            {
                                                              v711 = HIDWORD(Src);
                                                              dwBytes_4 = WORD2(Src);
                                                              v712 = HIDWORD(Src) ^ 0xAB69605E;
                                                              LODWORD(v814) = WORD1(Src);
                                                              dwBytes = 24670;
                                                              v713 = v695 + 7;
                                                              v714 = v699 + 2;
                                                              v715 = (int)v823;
                                                              v716 = (char *)v824;
                                                              do
                                                              {
                                                                v717 = v714[1] | ((*v714 | ((*(v714 - 1) | (*(v714 - 2) << 8)) << 8)) << 8);
                                                                v718 = v714[5] | ((v714[4] | ((v714[3] | (v714[2] << 8)) << 8)) << 8);
                                                                v719 = v717 ^ v697;
                                                                v824 = v714 + 8;
                                                                v720 = v719 ^ v718 ^ v701 ^ v712;
                                                                v721 = (__ROL4__(v720, 10)
                                                                      + dwBytes_4 * __ROL4__(v720 + 1419157410, 5)) ^ v719;
                                                                v722 = (WORD1(Src) * __ROR4__(v711 + v721, 9)
                                                                      - __ROL4__(v721, 2)) ^ v720;
                                                                v723 = (dwBytes * (v722 - dwBytes_4) - (v722 >> 13)) ^ v721;
                                                                v724 = (HIWORD(Src) * __ROL4__(v723 ^ WORD1(Src), 6)
                                                                      - __ROL4__(v723, 2)) ^ v722;
                                                                v725 = (v711 - (v724 ^ 0xAB69605E)) ^ v723;
                                                                v726 = ((_DWORD)v814 * (v725 ^ dwBytes_4)) ^ __ROR4__(v725, 6) ^ v724;
                                                                v727 = (__ROL4__(v726, 2)
                                                                      + dwBytes * __ROR4__(v711 + v726, 15)) ^ v725;
                                                                v728 = (HIWORD(Src) * __ROR4__(v727 + 1419157410, 14)
                                                                      - __ROL4__(v727, 8)) ^ v726;
                                                                v729 = __ROR4__(v728, 10) ^ (dwBytes_4
                                                                                           * __ROR4__(
                                                                                               v728 ^ 0xAB69605E,
                                                                                               12)) ^ v727;
                                                                v730 = (v729 >> 10) ^ (WORD1(Src) * (v729 ^ HIWORD(Src))) ^ v728;
                                                                v731 = (HIWORD(Src) * (dwBytes + __ROR4__(~v730, 5))) ^ v729;
                                                                v732 = v730 ^ (v731 - HIWORD(Src)) ^ 0xAB69605E;
                                                                v733 = ((v732 >> 2)
                                                                      + dwBytes_4 * __ROL4__(v732 ^ HIWORD(Src), 2)) ^ v731;
                                                                v734 = (__ROL4__(v733, 7)
                                                                      + WORD1(Src) * __ROR4__(v733 - v711, 6)) ^ v732;
                                                                v735 = (dwBytes * (v734 ^ dwBytes_4) + __ROR4__(v734, 9)) ^ v733;
                                                                v736 = (__ROL4__(v735, 7)
                                                                      + HIWORD(Src) * __ROL4__(v735 ^ WORD1(Src), 5)) ^ v734;
                                                                v737 = v712 ^ v736 ^ v735;
                                                                v738 = (dwBytes_4 * (__ROR4__(v737, 3) - WORD1(Src))) ^ v736;
                                                                v739 = (dwBytes * __ROR4__(v738 - v711, 1)
                                                                      - __ROR4__(v738, 6)) ^ v737;
                                                                v740 = (__ROL4__(v739, 14)
                                                                      + HIWORD(Src) * __ROL4__(v739 - 1419157410, 3)) ^ v738;
                                                                v741 = (dwBytes_4 * __ROL4__(v740 - 1419157410, 15)
                                                                      - __ROR4__(v740, 14)) ^ v739;
                                                                v742 = (v741 >> 3) ^ (WORD1(Src) * (v741 ^ dwBytes)) ^ v740;
                                                                v743 = v715 ^ __ROL4__(v742, 2) ^ (dwBytes
                                                                                                 * __ROL4__(
                                                                                                     v742 ^ v711,
                                                                                                     4)) ^ v741;
                                                                v744 = v822 ^ v742;
                                                                *(v713 - 4) = v743;
                                                                v745 = __ROR4__(v743, 8);
                                                                *v713 = v744;
                                                                v746 = __ROR4__(v744, 8);
                                                                *(v713 - 5) = v745;
                                                                v747 = __ROR4__(v745, 8);
                                                                *(v713 - 1) = v746;
                                                                v748 = __ROR4__(v746, 8);
                                                                *(v713 - 6) = v747;
                                                                v749 = __ROR4__(v747, 8);
                                                                *(v713 - 2) = v748;
                                                                v750 = __ROR4__(v748, 8);
                                                                *(v713 - 7) = v749;
                                                                *(v713 - 3) = v750;
                                                                v697 = __ROR4__(v749, 8);
                                                                v701 = __ROR4__(v750, 8);
                                                                v715 = v717;
                                                                v822 = v718;
                                                                v713 += 8;
                                                                --v716;
                                                                v714 = (unsigned __int8 *)v824;
                                                              }
                                                              while ( v716 );
                                                              v698 = v815;
                                                              v9 = v806;
                                                              v513 = (SIZE_T *)v842;
                                                              v692 = v838;
                                                              v694 = (SIZE_T)v831;
                                                              v696 = v846;
                                                            }
                                                            for ( j = 0LL; j < v694; ++j )
                                                              v698 ^= v696[j];
                                                            if ( v698 == *(_QWORD *)(v694 + v821) )
                                                            {
                                                              v691 = v696;
                                                              v864 = v696;
                                                              v696 = 0LL;
                                                              v692 = v694;
                                                              v752 = v818;
                                                            }
                                                            else
                                                            {
                                                              v752 = -1073425151;
                                                              v691 = v864;
                                                            }
                                                            if ( v696 )
                                                            {
                                                              sub_18005EB70(v696);
                                                              v691 = v864;
                                                            }
                                                            if ( v752 >= 0 )
                                                            {
                                                              v829 = v691;
                                                              v691 = 0LL;
                                                              v864 = 0LL;
                                                              v853 = v692;
                                                              v526 = 0x10000000;
                                                              goto LABEL_940;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v691 = v864;
                                                          }
                                                        }
                                                        v526 = -805306367;
                                                        v692 = v853;
LABEL_940:
                                                        if ( v691 )
                                                        {
                                                          v753 = GetProcessHeap();
                                                          HeapFree(v753, 0, v691);
                                                          v864 = 0LL;
                                                          v692 = v853;
                                                        }
                                                        if ( v526 < 0 )
                                                          goto LABEL_979;
                                                        v822 = 0;
                                                        v821 = (SIZE_T)v829;
                                                        if ( v692 >= 4 )
                                                        {
                                                          v818 = *(_DWORD *)v829;
                                                          v754 = sub_1800A95F0((unsigned __int64)v829, 4LL, &v821);
                                                          if ( v754 < 0 )
                                                            goto LABEL_978;
                                                          v754 = sub_1800A9610(0, 4, &v822);
                                                          if ( v754 < 0 )
                                                            goto LABEL_978;
                                                          if ( v692 - v822 >= 4 )
                                                          {
                                                            v754 = sub_1800A95F0(v821, 4LL, &v821);
                                                            if ( v754 < 0 )
                                                              goto LABEL_978;
                                                            v754 = sub_1800A9610(v822, 4, &v822);
                                                            if ( v754 < 0 )
                                                              goto LABEL_978;
                                                            if ( v692 - v822 >= v755 )
                                                            {
                                                              v754 = sub_1800A9610(v822, v755, &v822);
                                                              if ( v754 < 0 )
                                                                goto LABEL_978;
                                                              v759 = (unsigned int)v757;
                                                              v760 = (const void *)v821;
                                                              if ( v756 + (unsigned __int64)v692 >= v757 + v821
                                                                && v692 + v756 - v757 - v821 < 8 )
                                                              {
                                                                v761 = v758;
                                                                v754 = (int)v758;
                                                                LODWORD(v823) = (_DWORD)v758;
                                                                if ( !v821 )
                                                                  goto LABEL_966;
                                                                v754 = sub_1800A95F0(
                                                                         v821,
                                                                         (unsigned int)v757,
                                                                         (unsigned __int64 *)&v824);
                                                                if ( v754 < 0 )
                                                                  goto LABEL_975;
                                                                v763 = v824;
                                                                if ( v760 < v824 )
                                                                {
                                                                  while ( 1 )
                                                                  {
                                                                    v754 = sub_1800A95F0(
                                                                             (unsigned __int64)v762,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v824);
                                                                    if ( v754 < 0 )
                                                                      goto LABEL_975;
                                                                    if ( (unsigned __int64)v824 > v765 )
                                                                      goto LABEL_969;
                                                                    v766 = sub_1800A9610(
                                                                             4u,
                                                                             *v764,
                                                                             (unsigned int *)&v814);
                                                                    v754 = v766;
                                                                    if ( v766 >= 0 )
                                                                      v768 = (unsigned int)v814;
                                                                    v857 = v768;
                                                                    if ( v766 < 0 )
                                                                      goto LABEL_975;
                                                                    v754 = sub_1800A95F0(
                                                                             v767,
                                                                             v768,
                                                                             (unsigned __int64 *)&v831);
                                                                    if ( v754 < 0 )
                                                                      goto LABEL_975;
                                                                    v762 = v831;
                                                                    if ( v831 > v763 )
                                                                      goto LABEL_969;
                                                                    LODWORD(v823) = (_DWORD)v823 + 1;
                                                                    if ( v831 >= v763 )
                                                                    {
                                                                      LODWORD(v757) = v759;
                                                                      break;
                                                                    }
                                                                  }
                                                                }
                                                                if ( v762 == v763 )
                                                                {
LABEL_966:
                                                                  if ( (_DWORD)v757 )
                                                                  {
                                                                    v769 = GetProcessHeap();
                                                                    v761 = HeapAlloc(v769, 8u, v759);
                                                                    if ( !v761 )
                                                                    {
                                                                      v754 = -1073741801;
                                                                      goto LABEL_975;
                                                                    }
                                                                    v754 = 0;
                                                                  }
                                                                  if ( v760 )
                                                                    memcpy(v761, v760, v759);
                                                                  v877[1] = v761;
                                                                  LODWORD(v877[0]) = (_DWORD)v823;
LABEL_975:
                                                                  if ( v754 < 0 || v818 == LODWORD(v877[0]) )
                                                                    goto LABEL_978;
                                                                  goto LABEL_977;
                                                                }
LABEL_969:
                                                                v754 = -1073741811;
LABEL_978:
                                                                v526 = v754 | 0x10000000;
                                                                goto LABEL_979;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_977:
                                                        v754 = -1073741762;
                                                        goto LABEL_978;
                                                      }
                                                      v667 = (char *)v819 + 4;
                                                      if ( v819 == (LPVOID)-4LL )
                                                      {
                                                        *(_DWORD *)v665 = 0;
                                                        v665[1] = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)v665 = (_DWORD)v814;
                                                        v668 = GetProcessHeap();
                                                        v669 = HeapAlloc(v668, 8u, v838);
                                                        if ( !v669 )
                                                        {
LABEL_866:
                                                          v653 = -1073741801;
                                                          goto LABEL_878;
                                                        }
                                                        *(_QWORD *)(v666 + 8) = v669;
                                                        memcpy(v669, v667, v838);
                                                      }
                                                      v670 = (char *)v824 + 4;
                                                      if ( v824 == (LPVOID)-4LL )
                                                      {
                                                        *(_DWORD *)(v666 + 16) = 0;
                                                        *(_QWORD *)(v666 + 24) = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)(v666 + 16) = v657;
                                                        v671 = GetProcessHeap();
                                                        v672 = HeapAlloc(v671, 8u, v657);
                                                        if ( !v672 )
                                                          goto LABEL_866;
                                                        *(_QWORD *)(v666 + 24) = v672;
                                                        memcpy(v672, v670, v657);
                                                      }
                                                      v673 = v831;
                                                      if ( v831 )
                                                      {
                                                        *(_DWORD *)(v666 + 32) = v662;
                                                        v674 = GetProcessHeap();
                                                        v675 = HeapAlloc(v674, 8u, v662);
                                                        if ( !v675 )
                                                          goto LABEL_866;
                                                        *(_QWORD *)(v666 + 40) = v675;
                                                        memcpy(v675, v673, v662);
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)(v666 + 32) = 0;
                                                        *(_QWORD *)(v666 + 40) = 0LL;
                                                      }
                                                      v821 = v666;
                                                      v666 = 0LL;
                                                      v653 = 0;
LABEL_878:
                                                      if ( v666 )
                                                      {
                                                        v676 = *(void **)(v666 + 8);
                                                        if ( v676 )
                                                        {
                                                          v677 = GetProcessHeap();
                                                          HeapFree(v677, 0, v676);
                                                          *(_QWORD *)(v666 + 8) = 0LL;
                                                        }
                                                        v678 = *(void **)(v666 + 24);
                                                        if ( v678 )
                                                        {
                                                          v679 = GetProcessHeap();
                                                          HeapFree(v679, 0, v678);
                                                          *(_QWORD *)(v666 + 24) = 0LL;
                                                        }
                                                        v680 = *(void **)(v666 + 40);
                                                        if ( v680 )
                                                        {
                                                          v681 = GetProcessHeap();
                                                          HeapFree(v681, 0, v680);
                                                          *(_QWORD *)(v666 + 40) = 0LL;
                                                        }
                                                        v682 = GetProcessHeap();
                                                        HeapFree(v682, 0, (LPVOID)v666);
                                                      }
                                                      goto LABEL_886;
                                                    }
                                                  }
                                                }
                                              }
                                            }
LABEL_898:
                                            v653 = -1073741675;
                                            goto LABEL_899;
                                          }
                                        }
                                      }
LABEL_843:
                                      v653 = -1073741762;
                                      goto LABEL_899;
                                    }
                                    v529 = v515;
                                    v846 = (_QWORD *)v515;
                                    if ( !v515
                                      || (v821 = v515 + 8LL,
                                          v530 = (char *)sub_180053D1C(v821),
                                          (v838 = (SIZE_T)v530) == 0) )
                                    {
                                      v528 = -1073741823;
LABEL_748:
                                      v605 = v890;
                                      if ( v890 )
                                      {
                                        v606 = GetProcessHeap();
                                        HeapFree(v606, 0, v605);
                                        v890 = 0LL;
                                      }
                                      if ( v527 )
                                      {
                                        v607 = (void *)v527[1];
                                        if ( v607 )
                                        {
                                          v608 = GetProcessHeap();
                                          HeapFree(v608, 0, v607);
                                          v527[1] = 0LL;
                                        }
                                        v609 = (void *)v527[3];
                                        if ( v609 )
                                        {
                                          v610 = GetProcessHeap();
                                          HeapFree(v610, 0, v609);
                                          v527[3] = 0LL;
                                        }
                                        v611 = (void *)v527[5];
                                        if ( v611 )
                                        {
                                          v612 = GetProcessHeap();
                                          HeapFree(v612, 0, v611);
                                          v527[5] = 0LL;
                                        }
                                        v613 = GetProcessHeap();
                                        HeapFree(v613, 0, v527);
                                      }
                                      goto LABEL_758;
                                    }
                                    v531 = 0;
                                    LOBYTE(v813) = 0;
                                    v532 = 0LL;
                                    v533 = (unsigned __int8 *)v812;
                                    if ( v529 )
                                    {
                                      do
                                        v531 ^= *((_BYTE *)v812 + v532++);
                                      while ( v532 < v529 );
                                      LOBYTE(v813) = v531;
                                    }
                                    Src = (void *)0xC81ECB17B1B54A58LL;
                                    v534 = v530;
                                    v823 = v530;
                                    v535 = 0;
                                    v536 = -1;
                                    dwBytes = 0;
                                    v820 = 0;
                                    v537 = v529 & 7;
                                    if ( (v529 & 7) != 0 )
                                    {
                                      dwBytes = 0;
                                      v820 = 0;
                                      v538 = 0;
                                      v539 = 56;
                                      v540 = 0;
                                      do
                                      {
                                        v541 = *v533++;
                                        if ( v538 >= 4 )
                                        {
                                          v542 = (v541 << v539) | dwBytes;
                                          dwBytes = v542;
                                        }
                                        else
                                        {
                                          v540 |= v541 << (v539 - 32);
                                          v542 = dwBytes;
                                        }
                                        ++v538;
                                        v539 -= 8;
                                      }
                                      while ( v538 < (int)v537 );
                                      v820 = v540;
                                      v535 = v540 ^ 0xB17A307A;
                                      v543 = v542 ^ 0x42F6B18D;
                                      v544 = v540 ^ 0xB17A307A;
                                      v545 = v543;
                                      v818 = 0;
                                      if ( (v529 & 7) != 0 )
                                      {
                                        v546 = v823;
                                        v547 = v818;
                                        do
                                        {
                                          v824 = v546 + 1;
                                          if ( v547 >= 4 )
                                          {
                                            v545 = __ROL4__(v545, 8);
                                            v548 = v545;
                                          }
                                          else
                                          {
                                            v544 = __ROL4__(v544, 8);
                                            v548 = v544;
                                          }
                                          *v546 = v548;
                                          ++v547;
                                          v546 = v824;
                                        }
                                        while ( v547 < (int)v537 );
                                        v534 = (char *)v824;
                                        v823 = v824;
                                        v513 = (SIZE_T *)v842;
                                      }
                                      else
                                      {
                                        v534 = v823;
                                      }
                                      if ( v537 > 4 )
                                      {
                                        v536 = v543 >> (8 * (8 - v537)) << (8 * (8 - v537));
LABEL_725:
                                        v534 = v823;
                                        goto LABEL_726;
                                      }
                                      v536 = 0;
                                      if ( v537 < 4 )
                                      {
                                        v535 = v535 >> (8 * (4 - v537)) << (8 * (4 - v537));
                                        goto LABEL_725;
                                      }
                                    }
LABEL_726:
                                    v824 = (LPVOID)(v529 >> 3);
                                    if ( v529 >> 3 )
                                    {
                                      v818 = 19032;
                                      LODWORD(v823) = WORD1(Src);
                                      v549 = v534 + 7;
                                      v550 = v533 + 2;
                                      v551 = (char *)v824;
                                      v552 = dwBytes;
                                      v553 = v820;
                                      v554 = WORD2(Src);
                                      do
                                      {
                                        v555 = v550[1] | ((*v550 | ((*(v550 - 1) | (*(v550 - 2) << 8)) << 8)) << 8);
                                        v556 = v550[5] | ((v550[4] | ((v550[3] | (v550[2] << 8)) << 8)) << 8);
                                        v557 = v556 ^ v536;
                                        v824 = v550 + 8;
                                        v558 = v555 ^ HIDWORD(Src) ^ (v557 - 19032) ^ v535;
                                        v559 = (__ROR4__(v558, 7) + WORD1(Src) * __ROR4__(v558 ^ HIDWORD(Src), 15)) ^ v557;
                                        v560 = (v554 * __ROR4__(v559 - 1313519016, 9) - __ROR4__(v559, 10)) ^ v558;
                                        v561 = (__ROL4__(v560, 5) + HIWORD(Src) * __ROL4__(v560 ^ v554, 4)) ^ v559;
                                        v562 = (HIDWORD(Src) - (v561 ^ 0xB1B54A58)) ^ v560;
                                        v563 = (WORD1(Src) * (v562 - 19032) - (v562 >> 6)) ^ v561;
                                        v564 = (19032 * (v554 ^ __ROR4__(v563, 15))) ^ v562;
                                        v565 = (v554 * (HIWORD(Src) + __ROR4__(~v564, 3))) ^ v563;
                                        v566 = (v565 - HIDWORD(Src) - 19032) ^ v564;
                                        v567 = ((_DWORD)v823 * (v566 ^ HIWORD(Src))) ^ __ROR4__(v566, 10) ^ v565;
                                        v568 = __ROR4__(v567, 3) ^ (v554 * __ROL4__(v567 ^ 0x4A58, 6)) ^ v566;
                                        v569 = (19032 * (__ROR4__(v568, 15) - HIWORD(Src))) ^ v567;
                                        v570 = (v569 >> 15) ^ (19032 * __ROL4__(v569 - v554, 3)) ^ (v569 >> 1) ^ (19032 * (v569 ^ HIWORD(Src))) ^ v568;
                                        v571 = (WORD1(Src) * (v570 - v554) - (v570 >> 13)) ^ v569;
                                        v572 = __ROR4__(v571, 11) ^ (v554 * __ROR4__(-1313519016 - v571, 9)) ^ v570;
                                        v573 = (v572 - HIWORD(Src) + 1313519016) ^ v571;
                                        v574 = (19032 * (v573 ^ WORD1(Src)) - __ROR4__(v573, 7)) ^ v572;
                                        v575 = (WORD1(Src) * __ROL4__(v574 ^ HIWORD(Src), 4) - __ROR4__(v574, 16)) ^ v573;
                                        v576 = (__ROR4__(v575, 4) + v554 * __ROR4__(-1313519016 - v575, 10)) ^ v574;
                                        v577 = __ROR4__(v576, 9) ^ (HIWORD(Src) * __ROR4__(v576 + 1313519016, 4)) ^ v575;
                                        v578 = (19032 * __ROL4__(v577 ^ HIDWORD(Src), 8) - __ROL4__(v577, 2)) ^ v576;
                                        v579 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v578, 11) - __ROR4__(v578, 12)) ^ v577;
                                        v580 = (v579 >> 8) ^ (v554 * (v579 ^ WORD1(Src))) ^ v578;
                                        v581 = v580 ^ HIDWORD(Src) ^ v579 ^ 0xB1B54A58;
                                        v582 = v553 ^ v580;
                                        v583 = v552 ^ v581;
                                        *(v549 - 4) = v582;
                                        v584 = __ROR4__(v582, 8);
                                        *v549 = v583;
                                        v585 = __ROR4__(v583, 8);
                                        *(v549 - 5) = v584;
                                        v586 = __ROR4__(v584, 8);
                                        *(v549 - 1) = v585;
                                        v587 = __ROR4__(v585, 8);
                                        *(v549 - 6) = v586;
                                        v588 = __ROR4__(v586, 8);
                                        *(v549 - 2) = v587;
                                        v589 = __ROR4__(v587, 8);
                                        *(v549 - 7) = v588;
                                        *(v549 - 3) = v589;
                                        v535 = __ROR4__(v588, 8);
                                        v536 = __ROR4__(v589, 8);
                                        v553 = v555;
                                        v552 = v556;
                                        v549 += 8;
                                        --v551;
                                        v550 = (unsigned __int8 *)v824;
                                      }
                                      while ( v551 );
                                      v531 = v813;
                                      v9 = v806;
                                      v513 = (SIZE_T *)v842;
                                      v527 = v831;
                                      v529 = (unsigned __int64)v846;
                                    }
                                    v590 = (void *)v838;
                                    *(_QWORD *)(v838 + v529) = v531;
                                    v890 = v590;
                                    v591 = v821;
                                    v942 = v821;
                                    v943 = &qword_180700B38;
                                    v944 = 8LL;
                                    v945 = xmmword_180700B50;
                                    v946 = 160LL;
                                    v592 = GetProcessHeap();
                                    v593 = HeapAlloc(v592, 8u, 0x30uLL);
                                    v594 = v593;
                                    if ( v593 )
                                    {
                                      *v593 = v591;
                                      v595 = GetProcessHeap();
                                      v596 = HeapAlloc(v595, 8u, v591);
                                      if ( !v596 )
                                        goto LABEL_733;
                                      *((_QWORD *)v594 + 1) = v596;
                                      memcpy(v596, (const void *)v838, v591);
                                      v594[4] = 160;
                                      v597 = GetProcessHeap();
                                      v598 = HeapAlloc(v597, 8u, 0xA0uLL);
                                      if ( !v598 )
                                        goto LABEL_733;
                                      *((_QWORD *)v594 + 3) = v598;
                                      *v598 = xmmword_180700B50[0];
                                      v598[1] = xmmword_180700B50[1];
                                      v598[2] = xmmword_180700B50[2];
                                      v598[3] = xmmword_180700B50[3];
                                      v598[4] = xmmword_180700B50[4];
                                      v598[5] = xmmword_180700B50[5];
                                      v598[6] = xmmword_180700B50[6];
                                      v598[7] = xmmword_180700B50[7];
                                      v598[8] = xmmword_180700B50[8];
                                      v598[9] = xmmword_180700B50[9];
                                      v594[8] = 8;
                                      v599 = GetProcessHeap();
                                      v600 = HeapAlloc(v599, 8u, 8uLL);
                                      if ( v600 )
                                      {
                                        *((_QWORD *)v594 + 5) = v600;
                                        v528 = 0;
                                        *v600 = qword_180700B38;
                                        v527 = v594;
                                        v594 = 0LL;
                                      }
                                      else
                                      {
LABEL_733:
                                        v528 = -1073741801;
                                      }
                                      if ( v594 )
                                      {
                                        v824 = (LPVOID)*((_QWORD *)v594 + 1);
                                        if ( v824 )
                                        {
                                          v601 = GetProcessHeap();
                                          HeapFree(v601, 0, v824);
                                          *((_QWORD *)v594 + 1) = 0LL;
                                        }
                                        v824 = (LPVOID)*((_QWORD *)v594 + 3);
                                        if ( v824 )
                                        {
                                          v602 = GetProcessHeap();
                                          HeapFree(v602, 0, v824);
                                          *((_QWORD *)v594 + 3) = 0LL;
                                        }
                                        v824 = (LPVOID)*((_QWORD *)v594 + 5);
                                        if ( v824 )
                                        {
                                          v603 = GetProcessHeap();
                                          HeapFree(v603, 0, v824);
                                          *((_QWORD *)v594 + 5) = 0LL;
                                        }
                                        v604 = GetProcessHeap();
                                        HeapFree(v604, 0, v594);
                                      }
                                    }
                                    else
                                    {
                                      v528 = -1073741801;
                                    }
                                    if ( v528 >= 0 )
                                    {
                                      v875 = v527;
                                      v527 = 0LL;
                                    }
                                    goto LABEL_748;
                                  }
                                }
LABEL_676:
                                v115 = v123;
LABEL_677:
                                v116 = v811;
                                goto LABEL_646;
                              }
                              v498 = (int *)v827;
                              v832 = v827;
                              if ( v143 )
                              {
                                while ( (int)sub_1800A9610(4u, *v498, (unsigned int *)&dwBytes_4) >= 0 )
                                {
                                  v898 = dwBytes_4;
                                  if ( (int)sub_1800A95F0(v499, (unsigned int)dwBytes_4, (unsigned __int64 *)&v832) < 0 )
                                    goto LABEL_644;
                                  v498 = (int *)v832;
                                  if ( v501 + 1 >= v500 )
                                    goto LABEL_670;
                                }
                                goto LABEL_676;
                              }
LABEL_670:
                              v502 = sub_1800A95F0((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v825);
                              v496 = 0LL;
                              if ( v502 >= 0 && v503 + 3 <= (_DWORD *)((char *)v827 + HIDWORD(v826)) )
                              {
                                *v503 = 8;
                                *(_QWORD *)v825 = *v123;
                                v497 = v826 + 1;
                                LODWORD(v826) = v826 + 1;
                                v495 = 4;
                                goto LABEL_673;
                              }
                            }
                          }
                        }
                      }
LABEL_644:
                      v115 = v123;
                      goto LABEL_645;
                    }
LABEL_202:
                    v9 = sub_1800A95F0((unsigned __int64)v147, 4LL, (unsigned __int64 *)&v825);
                    v806 = v9;
                    if ( v9 < 0 )
                      goto LABEL_207;
                    if ( v153 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                    {
                      *v153 = v145;
                      *(_DWORD *)v825 = v858;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_207;
                    }
LABEL_158:
                    v9 = -1073741789;
                    v806 = -1073741789;
                    goto LABEL_159;
                  }
                }
              }
              if ( v9 < 0 )
                goto LABEL_159;
              goto LABEL_190;
            }
LABEL_122:
            v15 = v17;
            goto LABEL_160;
          }
LABEL_114:
          v9 = sub_1800A95F0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v825);
          v806 = v9;
          if ( v9 < 0 )
            goto LABEL_118;
          if ( v90 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            *v90 = 8;
            *(_QWORD *)v825 = v907;
            LODWORD(Size) = Size + 1;
            goto LABEL_118;
          }
LABEL_116:
          v9 = -1073741789;
          goto LABEL_121;
        }
      }
    }
LABEL_101:
    if ( v9 < 0 )
      goto LABEL_122;
    goto LABEL_102;
  }
  v821 = 0LL;
LABEL_1024:
  v486 = v857;
LABEL_1025:
  sub_18005A728((void **)&v821);
  if ( v9 >= 0 )
  {
    if ( v486 == 4 )
    {
      v879 = *v892;
      goto LABEL_1038;
    }
    goto LABEL_1035;
  }
  if ( v9 != -805306316 )
  {
    if ( v9 == -805306139 || v9 == -1073425151 )
    {
      v9 = -1073418201;
    }
    else if ( v9 == -805306306 )
    {
      v9 = -1073418200;
      goto LABEL_1028;
    }
    if ( v9 != -2147024774 )
      goto LABEL_1028;
LABEL_1035:
    v845 = -1073418210;
    goto LABEL_1038;
  }
  v9 = -1073418222;
LABEL_1028:
  v845 = v9;
LABEL_1038:
  sub_18005A728((void **)&v892);
  v3 = v830;
  if ( v845 >= 0 && !v879 )
    v3 = v830 & 0xFFFFFFFB;
LABEL_1042:
  *v1 = v3;
  return 0LL;
}
