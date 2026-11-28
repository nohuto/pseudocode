/*
 * XREFs of sub_180057144 @ 0x180057144
 * Callers:
 *     sub_1800570C0 @ 0x1800570C0 (sub_1800570C0.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_1800571E8 @ 0x1800571E8 (sub_1800571E8.c)
 *     sub_1800572C4 @ 0x1800572C4 (sub_1800572C4.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057C800 @ 0x18057C800 (sub_18057C800.c)
 */

bool sub_180057144()
{
  void *v0; // rsi
  char v1; // di
  void *v3; // rbx
  int v4; // r14d
  void *v5; // r13
  _QWORD *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r15
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // r10d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  unsigned int v27; // r10d
  int v28; // eax
  __int64 v29; // rdx
  int v30; // r9d
  unsigned int v31; // r11d
  int v32; // eax
  unsigned int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // r9d
  int v41; // eax
  unsigned int v42; // r10d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // esi
  HANDLE v46; // rax
  void *v47; // rax
  void *v48; // rsi
  unsigned int *v49; // r9
  unsigned int v50; // r11d
  _DWORD *v51; // rax
  int v52; // eax
  int v53; // eax
  unsigned int v54; // r11d
  __int64 v55; // rdx
  unsigned int *v56; // r9
  int v57; // eax
  __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  _OWORD *v62; // rax
  __int64 v63; // rcx
  int v64; // eax
  unsigned int v65; // r11d
  __int64 v66; // rdx
  unsigned int *v67; // r9
  int v68; // eax
  unsigned int v69; // ecx
  __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  int v75; // eax
  __int64 v76; // rdx
  unsigned int *v77; // r9
  int v78; // eax
  __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  _QWORD *v83; // rax
  __int64 v84; // r9
  int v85; // eax
  __int64 v86; // rdx
  unsigned int *v87; // r9
  int v88; // eax
  __int64 v89; // r9
  unsigned int v90; // r10d
  _DWORD *v91; // r9
  __int64 v92; // r11
  void *v93; // rcx
  int v94; // eax
  unsigned int v95; // r11d
  __int64 v96; // rdx
  unsigned int *v97; // r9
  int v98; // eax
  __int64 v99; // r9
  unsigned int v100; // r10d
  int v101; // r11d
  unsigned int *v102; // r9
  _DWORD *v103; // rax
  int v104; // eax
  unsigned int v105; // r11d
  __int64 v106; // rdx
  unsigned int *v107; // r9
  int v108; // eax
  unsigned int v109; // ecx
  __int64 v110; // r9
  unsigned int v111; // r10d
  int v112; // r11d
  unsigned int *v113; // r9
  _DWORD *v114; // rax
  int v115; // eax
  __int64 v116; // rcx
  unsigned int v117; // r10d
  int v118; // eax
  unsigned int v119; // r10d
  unsigned int v120; // r9d
  unsigned int v121; // r11d
  int v122; // eax
  unsigned int v123; // r9d
  unsigned int v124; // r11d
  int v125; // eax
  unsigned int v126; // r9d
  unsigned int v127; // r11d
  int v128; // eax
  unsigned int v129; // r9d
  unsigned int v130; // r11d
  int v131; // eax
  unsigned int v132; // r9d
  unsigned int v133; // eax
  unsigned int v134; // r12d
  int v135; // r13d
  LPVOID v136; // r9
  int v137; // r14d
  unsigned int v138; // eax
  unsigned int v139; // esi
  HANDLE v140; // rax
  _DWORD *v141; // rsi
  __int64 v142; // r9
  __int64 v143; // r9
  unsigned int v144; // r11d
  void *v145; // rcx
  HANDLE v146; // rax
  _QWORD *v147; // r15
  int v148; // r14d
  SIZE_T v149; // rsi
  _BYTE *v150; // rax
  char *v151; // r13
  unsigned __int8 *v152; // r9
  unsigned __int8 v153; // dl
  unsigned __int64 k; // rcx
  _BYTE *v155; // r14
  int v156; // r11d
  unsigned int v157; // r10d
  int v158; // eax
  int v159; // r12d
  int v160; // r11d
  char v161; // r10
  int v162; // r8d
  int v163; // ecx
  unsigned int v164; // r11d
  int v165; // r12d
  unsigned int v166; // ecx
  unsigned int v167; // r8d
  char v168; // di
  SIZE_T v169; // r12
  _BYTE *v170; // rdx
  int v171; // r14d
  unsigned __int8 *v172; // rcx
  int v173; // edi
  int v174; // r15d
  int v175; // esi
  int v176; // r9d
  int v177; // r8d
  int v178; // r11d
  int v179; // r10d
  int v180; // r11d
  int v181; // r10d
  int v182; // r11d
  unsigned int v183; // r10d
  int v184; // r11d
  int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  int v188; // r11d
  int v189; // r10d
  unsigned int v190; // r11d
  unsigned int v191; // r10d
  int v192; // r11d
  int v193; // r10d
  int v194; // r11d
  int v195; // r10d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
  int v199; // r10d
  unsigned int v200; // r11d
  int v201; // r10d
  unsigned int v202; // r11d
  int v203; // r10d
  int v204; // r11d
  int v205; // r10d
  int v206; // r11d
  int v207; // r10d
  int v208; // r11d
  int v209; // r10d
  int v210; // r11d
  unsigned int v211; // r14d
  HANDLE v212; // rax
  _DWORD *v213; // rax
  _DWORD *v214; // rsi
  HANDLE v215; // rax
  void *v216; // rax
  HANDLE v217; // rax
  _OWORD *v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // rax
  void *v221; // r12
  HANDLE v222; // rax
  void *v223; // r12
  HANDLE v224; // rax
  void *v225; // r12
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  void *v229; // rsi
  HANDLE v230; // rax
  void *v231; // rsi
  HANDLE v232; // rax
  HANDLE v233; // rax
  HANDLE v234; // rax
  const void **v235; // r15
  unsigned int v236; // r9d
  int v237; // r14d
  unsigned int v238; // r9d
  unsigned int v239; // eax
  unsigned int v240; // esi
  HANDLE v241; // rax
  _DWORD *v242; // rsi
  __int64 v243; // r9
  __int64 v244; // r9
  __int64 v245; // r9
  void *v246; // rcx
  __int64 v247; // r9
  __int64 v248; // r9
  void *v249; // rcx
  __int64 v250; // r9
  HANDLE v251; // rax
  int v252; // eax
  unsigned int v253; // ecx
  int v254; // r9d
  unsigned int v255; // eax
  __int64 v256; // r9
  int v257; // eax
  unsigned int *v258; // rcx
  unsigned int v259; // r15d
  int v260; // r10d
  int v261; // r10d
  void *v262; // rax
  unsigned int *v263; // rcx
  unsigned int v264; // r15d
  int v265; // r10d
  int v266; // r10d
  void *v267; // rax
  unsigned int v268; // ecx
  unsigned int v269; // r11d
  unsigned int v270; // eax
  int v271; // r14d
  void *v272; // r12
  void *v273; // rsi
  HANDLE v274; // rax
  _QWORD *v275; // r15
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rsi
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  void *v284; // rsi
  HANDLE v285; // rax
  _QWORD *v286; // rsi
  void *v287; // r15
  HANDLE v288; // rax
  void *v289; // r15
  HANDLE v290; // rax
  void *v291; // r15
  HANDLE v292; // rax
  HANDLE v293; // rax
  void *v294; // rsi
  HANDLE v295; // rax
  __int64 v296; // r11
  int v297; // r9d
  int *v298; // rax
  unsigned int v299; // esi
  HANDLE v300; // rax
  unsigned int *v301; // rax
  unsigned int *v302; // r15
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v304; // eax
  unsigned int v305; // edx
  signed int v306; // eax
  int v307; // r14d
  SIZE_T v308; // r13
  char *v309; // r12
  unsigned int *v310; // r9
  SIZE_T v311; // r14
  unsigned int *v312; // rcx
  unsigned int v313; // r9d
  unsigned int *v314; // r10
  unsigned int v315; // r8d
  SIZE_T v316; // r15
  unsigned int v317; // ecx
  HANDLE v318; // rax
  _QWORD *v319; // rax
  _QWORD *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rax
  const void *v323; // r12
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r14
  HANDLE v327; // rax
  void *v328; // rax
  void *v329; // r15
  HANDLE v330; // rax
  void *v331; // r15
  HANDLE v332; // rax
  void *v333; // r15
  HANDLE v334; // rax
  HANDLE v335; // rax
  _DWORD *v336; // r12
  _QWORD *v337; // rsi
  void *v338; // r15
  HANDLE v339; // rax
  void *v340; // r15
  HANDLE v341; // rax
  void *v342; // r15
  HANDLE v343; // rax
  HANDLE v344; // rax
  unsigned int v345; // r15d
  unsigned __int8 *v346; // r13
  SIZE_T v347; // r14
  _BYTE *v348; // rax
  __int64 v349; // rdx
  unsigned int v350; // r10d
  _BYTE *v351; // r12
  unsigned __int8 *v352; // r9
  _BYTE *v353; // rsi
  int v354; // r11d
  SIZE_T v355; // r8
  int v356; // r13d
  char v357; // r10
  int v358; // eax
  int v359; // ecx
  unsigned int v360; // r11d
  int v361; // r13d
  int v362; // eax
  unsigned int v363; // ecx
  char v364; // bl
  SIZE_T v365; // r13
  _BYTE *v366; // r12
  int v367; // ebx
  unsigned __int8 *v368; // r14
  int v369; // r15d
  int v370; // esi
  int v371; // r9d
  int v372; // r8d
  int v373; // eax
  unsigned int v374; // r10d
  int v375; // r11d
  int v376; // r10d
  unsigned int v377; // r11d
  int v378; // r10d
  int v379; // r11d
  unsigned int v380; // r10d
  unsigned int v381; // r11d
  int v382; // r10d
  int v383; // r11d
  unsigned int v384; // r10d
  int v385; // r11d
  int v386; // r10d
  unsigned int v387; // r11d
  int v388; // r10d
  int v389; // r11d
  int v390; // r10d
  int v391; // r11d
  int v392; // r10d
  int v393; // r11d
  int v394; // r10d
  int v395; // r11d
  unsigned int v396; // r10d
  int v397; // r11d
  int v398; // ecx
  int v399; // eax
  int v400; // r11d
  int v401; // ecx
  int v402; // r10d
  int v403; // r10d
  int v404; // r11d
  int v405; // r10d
  int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  SIZE_T m; // rax
  void *v410; // rsi
  int v411; // r14d
  HANDLE v412; // rax
  unsigned int v413; // r11d
  __int64 v414; // r9
  unsigned int v415; // r11d
  SIZE_T v416; // r13
  unsigned int v417; // r11d
  __int64 v418; // r9
  void *v419; // r10
  _BYTE *v420; // rsi
  void *v421; // r15
  _QWORD *v422; // r9
  _BYTE *v423; // r11
  unsigned int *v424; // r9
  unsigned __int64 v425; // r11
  int v426; // eax
  __int64 v427; // r9
  unsigned int v428; // r10d
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  HANDLE v432; // rax
  HANDLE v433; // rax
  HANDLE v434; // rax
  void *v435; // r13
  HANDLE v436; // rax
  _OWORD *v437; // rax
  _OWORD *v438; // r15
  _OWORD *v439; // rcx
  HANDLE v440; // rax
  _QWORD *v441; // rax
  _QWORD *v442; // r12
  unsigned int v443; // r11d
  int v444; // eax
  int v445; // r9d
  unsigned int v446; // r11d
  int v447; // r10d
  int v448; // eax
  int v449; // r9d
  unsigned int v450; // r11d
  int v451; // r10d
  int v452; // eax
  int v453; // r10d
  unsigned int v454; // esi
  HANDLE v455; // rax
  void *v456; // rax
  _DWORD *v457; // r9
  int v458; // r11d
  _DWORD *v459; // rax
  int v460; // r11d
  unsigned int v461; // r11d
  __int64 v462; // r9
  LPVOID v463; // rcx
  __int64 v464; // r9
  __int64 v465; // r9
  unsigned int v466; // r10d
  int v467; // r9d
  int v468; // r9d
  _QWORD *v469; // rax
  LPVOID v470; // rcx
  __int64 v471; // r9
  __int64 v472; // r9
  unsigned int v473; // r10d
  int v474; // r9d
  int v475; // r9d
  _DWORD *v476; // rax
  LPVOID v477; // rcx
  __int64 v478; // r9
  __int64 v479; // r9
  unsigned int v480; // r10d
  int v481; // r9d
  int v482; // r10d
  LPVOID v483; // r11
  unsigned int *v484; // rcx
  __int64 v485; // r9
  unsigned int v486; // esi
  __int64 v487; // r9
  int v488; // r9d
  int v489; // r9d
  unsigned int *v490; // rax
  unsigned int v491; // esi
  unsigned int *v492; // rcx
  __int64 v493; // r9
  unsigned int v494; // r15d
  __int64 v495; // r9
  unsigned int v496; // r10d
  const void *v497; // r11
  int v498; // r9d
  int v499; // r9d
  _DWORD *v500; // rax
  int v501; // ecx
  unsigned int *v502; // r9
  __int64 v503; // r9
  int v504; // r10d
  unsigned int v505; // r11d
  _DWORD *v506; // r9
  _OWORD *v507; // rcx
  __int64 v508; // rdx
  DWORD v509; // r15d
  unsigned int v510; // r11d
  __int64 v511; // r9
  unsigned int *v512; // r10
  __int64 v513; // r9
  __int64 v514; // r10
  int v515; // r11d
  _DWORD *v516; // r10
  _QWORD *v517; // rcx
  unsigned int v518; // r11d
  void *v519; // rbx
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  HANDLE v523; // rax
  HANDLE v524; // rax
  unsigned int v525; // ebx
  unsigned int *v526; // r10
  __int64 v527; // r9
  __int64 v528; // r10
  int v529; // r11d
  DWORD *v530; // r10
  _QWORD *v531; // rax
  __int64 v532; // rcx
  unsigned int v533; // r9d
  unsigned int v534; // r13d
  _QWORD *v535; // r12
  int v536; // eax
  LPVOID v537; // r9
  void *v538; // r10
  int v539; // esi
  unsigned int v540; // eax
  unsigned int v541; // esi
  HANDLE v542; // rax
  char *v543; // rax
  __int64 v544; // r9
  char *v545; // r15
  __int64 v546; // r9
  unsigned int v547; // r11d
  void *v548; // rcx
  HANDLE v549; // rax
  int v550; // esi
  _QWORD *v551; // r15
  int v552; // esi
  void *v553; // r13
  unsigned __int64 v554; // rsi
  _BYTE *v555; // rax
  unsigned __int8 *v556; // r9
  unsigned __int8 v557; // dl
  unsigned __int64 i; // rcx
  _BYTE *v559; // r13
  int v560; // r11d
  unsigned int v561; // r10d
  unsigned int v562; // eax
  int v563; // r11d
  char v564; // r10
  int v565; // edi
  int v566; // r8d
  int v567; // ecx
  unsigned int v568; // r11d
  unsigned int v569; // ecx
  unsigned int v570; // r8d
  int v571; // edi
  char v572; // bl
  _BYTE *v573; // rsi
  _BYTE *v574; // r13
  unsigned __int8 *v575; // rdx
  int v576; // edi
  int v577; // r12d
  int v578; // r15d
  int v579; // r9d
  int v580; // r8d
  int v581; // eax
  int v582; // r9d
  int v583; // r8d
  int v584; // r11d
  int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  unsigned int v589; // r10d
  int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  int v595; // r10d
  unsigned int v596; // r11d
  unsigned int v597; // r10d
  int v598; // r11d
  int v599; // r10d
  int v600; // r11d
  int v601; // r10d
  int v602; // r11d
  int v603; // r10d
  int v604; // r11d
  int v605; // r10d
  unsigned int v606; // r11d
  int v607; // r10d
  unsigned int v608; // r11d
  int v609; // r10d
  int v610; // r11d
  int v611; // r10d
  int v612; // r11d
  int v613; // r10d
  int v614; // r11d
  int v615; // r10d
  int v616; // r11d
  void *v617; // r13
  unsigned int v618; // esi
  HANDLE v619; // rax
  _DWORD *v620; // rax
  _DWORD *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rax
  HANDLE v624; // rax
  _OWORD *v625; // rax
  HANDLE v626; // rax
  _QWORD *v627; // rax
  void *v628; // r13
  HANDLE v629; // rax
  void *v630; // r13
  HANDLE v631; // rax
  HANDLE v632; // rax
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  HANDLE v642; // rax
  const void **v643; // r15
  int v644; // esi
  unsigned int v645; // r9d
  unsigned int v646; // r9d
  unsigned int v647; // eax
  unsigned int v648; // ebx
  HANDLE v649; // rax
  _DWORD *v650; // rbx
  __int64 v651; // r9
  __int64 v652; // r9
  __int64 v653; // r9
  LPVOID v654; // rcx
  __int64 v655; // r9
  __int64 v656; // r9
  LPVOID v657; // rcx
  __int64 v658; // r9
  HANDLE v659; // rax
  int v660; // eax
  unsigned int v661; // ecx
  unsigned int v662; // eax
  __int64 v663; // r9
  int v664; // eax
  unsigned int *v665; // rcx
  int v666; // ebx
  unsigned int v667; // r15d
  int v668; // ebx
  LPVOID v669; // rax
  unsigned int *v670; // rcx
  int v671; // ebx
  unsigned int v672; // r15d
  int v673; // ebx
  LPVOID v674; // rax
  unsigned int v675; // ecx
  unsigned int v676; // r10d
  unsigned int v677; // r11d
  unsigned int v678; // eax
  unsigned int v679; // ebx
  HANDLE v680; // rax
  unsigned int *v681; // rax
  unsigned int *v682; // rbx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v684; // eax
  unsigned int v685; // edx
  signed int LastError; // eax
  int v687; // esi
  SIZE_T v688; // r13
  unsigned int *v689; // rcx
  unsigned int *v690; // r9
  SIZE_T v691; // rsi
  unsigned int *v692; // rcx
  unsigned int v693; // r9d
  unsigned int *v694; // r10
  unsigned int v695; // r8d
  SIZE_T v696; // r15
  unsigned int v697; // ecx
  HANDLE v698; // rax
  _QWORD *v699; // rax
  _QWORD *v700; // rbx
  char *v701; // r12
  HANDLE v702; // rax
  void *v703; // rax
  const void *v704; // r12
  HANDLE v705; // rax
  void *v706; // rax
  void *v707; // rsi
  HANDLE v708; // rax
  void *v709; // rax
  void *v710; // r15
  HANDLE v711; // rax
  void *v712; // r15
  HANDLE v713; // rax
  void *v714; // r15
  HANDLE v715; // rax
  HANDLE v716; // rax
  _QWORD *v717; // rbx
  void *v718; // r15
  HANDLE v719; // rax
  void *v720; // r15
  HANDLE v721; // rax
  void *v722; // r15
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rbx
  unsigned int v726; // r15d
  __int64 v727; // rsi
  SIZE_T v728; // rsi
  __int64 v729; // rdx
  void *v730; // r13
  unsigned __int8 *v731; // r9
  _BYTE *v732; // r10
  unsigned int v733; // ebx
  int v734; // r11d
  unsigned int v735; // r8d
  char v736; // di
  int v737; // eax
  int v738; // ecx
  unsigned int v739; // ebx
  int v740; // eax
  int v741; // ecx
  int v742; // edi
  char v743; // r15
  _BYTE *v744; // rsi
  int v745; // r13d
  unsigned __int8 *v746; // r12
  int v747; // r15d
  _BYTE *v748; // rdx
  int v749; // r14d
  int v750; // r10d
  int v751; // r9d
  int v752; // eax
  int v753; // r10d
  int v754; // r11d
  unsigned int v755; // r8d
  int v756; // r11d
  unsigned int v757; // r8d
  int v758; // r11d
  int v759; // r8d
  unsigned int v760; // r11d
  int v761; // r8d
  int v762; // r11d
  int v763; // r8d
  unsigned int v764; // r11d
  int v765; // r8d
  int v766; // r11d
  unsigned int v767; // ebx
  int v768; // r11d
  int v769; // ebx
  int v770; // r11d
  int v771; // ebx
  unsigned int v772; // r11d
  int v773; // ebx
  int v774; // r11d
  int v775; // ebx
  unsigned int v776; // r11d
  int v777; // eax
  int v778; // ebx
  int v779; // ecx
  int v780; // r11d
  int v781; // r11d
  int v782; // ebx
  int v783; // r11d
  int v784; // ebx
  int v785; // r11d
  int v786; // ebx
  SIZE_T j; // rax
  int v788; // edi
  HANDLE v789; // rax
  int v790; // esi
  unsigned int v791; // r11d
  __int64 v792; // r9
  unsigned int v793; // r11d
  __int64 v794; // r13
  unsigned int v795; // r11d
  __int64 v796; // r9
  unsigned int v797; // r10d
  _BYTE *v798; // rbx
  unsigned __int64 v799; // r15
  _QWORD *v800; // r9
  _BYTE *v801; // r11
  unsigned int *v802; // r9
  unsigned __int64 v803; // r11
  int v804; // eax
  __int64 v805; // r9
  unsigned int v806; // r10d
  HANDLE v807; // rax
  void *v808; // rbx
  HANDLE v809; // rax
  _QWORD *v810; // r15
  void *v811; // rbx
  HANDLE v812; // rax
  void *v813; // rbx
  HANDLE v814; // rax
  void *v815; // rbx
  HANDLE v816; // rax
  HANDLE v817; // rax
  void *v818; // rbx
  HANDLE v819; // rax
  void *v820; // rbx
  HANDLE v821; // rax
  void *v822; // rbx
  HANDLE v823; // rax
  void *v824; // rbx
  HANDLE v825; // rax
  void *v826; // rbx
  HANDLE v827; // rax
  HANDLE v828; // rax
  void *v829; // rbx
  HANDLE v830; // rax
  unsigned int *v831; // rbx
  unsigned int v832; // r9d
  int v833; // r10d
  __int64 v834; // r11
  int *v835; // rax
  __int64 v836; // r9
  __int64 v837; // r9
  int v838; // r9d
  int v839; // r9d
  _QWORD *v840; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v842; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v843; // [rsp+48h] [rbp-C0h]
  __int64 v844; // [rsp+50h] [rbp-B8h]
  unsigned __int8 *v845; // [rsp+58h] [rbp-B0h] BYREF
  size_t Size; // [rsp+60h] [rbp-A8h] BYREF
  void *Src; // [rsp+68h] [rbp-A0h]
  int v848; // [rsp+70h] [rbp-98h]
  unsigned int v849; // [rsp+74h] [rbp-94h] BYREF
  LPVOID v850; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v851; // [rsp+80h] [rbp-88h]
  _QWORD *v852; // [rsp+88h] [rbp-80h]
  size_t v853; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v854; // [rsp+98h] [rbp-70h]
  char v855; // [rsp+A0h] [rbp-68h]
  void *v856; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v857; // [rsp+B0h] [rbp-58h] BYREF
  void *v858; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v859; // [rsp+C0h] [rbp-48h]
  unsigned int v860; // [rsp+C4h] [rbp-44h]
  unsigned int v861; // [rsp+C8h] [rbp-40h]
  unsigned int v862; // [rsp+CCh] [rbp-3Ch]
  unsigned int v863; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v864; // [rsp+D4h] [rbp-34h] BYREF
  _QWORD *v865; // [rsp+D8h] [rbp-30h]
  _QWORD *v866; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v867[2]; // [rsp+E8h] [rbp-20h]
  int v868; // [rsp+F8h] [rbp-10h]
  int v869; // [rsp+FCh] [rbp-Ch]
  unsigned int v870; // [rsp+100h] [rbp-8h]
  unsigned int v871; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v872; // [rsp+108h] [rbp+0h]
  void *v873; // [rsp+110h] [rbp+8h]
  unsigned int v874; // [rsp+118h] [rbp+10h]
  unsigned int v875; // [rsp+120h] [rbp+18h]
  unsigned int v876; // [rsp+124h] [rbp+1Ch]
  unsigned int v877; // [rsp+128h] [rbp+20h]
  unsigned int v878; // [rsp+12Ch] [rbp+24h]
  unsigned int v879; // [rsp+130h] [rbp+28h]
  unsigned int v880; // [rsp+134h] [rbp+2Ch]
  LPVOID v881; // [rsp+138h] [rbp+30h]
  SIZE_T v882; // [rsp+140h] [rbp+38h]
  void *v883; // [rsp+148h] [rbp+40h]
  unsigned int v884; // [rsp+150h] [rbp+48h]
  int v885; // [rsp+154h] [rbp+4Ch]
  unsigned int v886; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v887; // [rsp+15Ch] [rbp+54h]
  int v888; // [rsp+160h] [rbp+58h]
  void *v889; // [rsp+168h] [rbp+60h]
  void *v890; // [rsp+170h] [rbp+68h]
  unsigned int v891; // [rsp+178h] [rbp+70h]
  unsigned int v892; // [rsp+17Ch] [rbp+74h]
  unsigned int v893; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v894; // [rsp+184h] [rbp+7Ch]
  unsigned int v895; // [rsp+188h] [rbp+80h]
  int v896; // [rsp+18Ch] [rbp+84h]
  unsigned int v897; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v898; // [rsp+194h] [rbp+8Ch]
  unsigned int v899; // [rsp+198h] [rbp+90h]
  LPVOID v900; // [rsp+1A0h] [rbp+98h]
  LPVOID v901; // [rsp+1A8h] [rbp+A0h]
  LPVOID v902[2]; // [rsp+1B0h] [rbp+A8h]
  int v903; // [rsp+1C0h] [rbp+B8h]
  int v904; // [rsp+1C4h] [rbp+BCh]
  int v905; // [rsp+1C8h] [rbp+C0h]
  int v906; // [rsp+1CCh] [rbp+C4h]
  int v907; // [rsp+1D0h] [rbp+C8h]
  int v908; // [rsp+1D4h] [rbp+CCh]
  unsigned int v909; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v910; // [rsp+1DCh] [rbp+D4h]
  int v911; // [rsp+1E0h] [rbp+D8h]
  int v912; // [rsp+1E8h] [rbp+E0h]
  int v913; // [rsp+1F0h] [rbp+E8h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v915; // [rsp+200h] [rbp+F8h]
  LPVOID v916; // [rsp+208h] [rbp+100h]
  int *v917; // [rsp+210h] [rbp+108h] BYREF
  unsigned int v918; // [rsp+218h] [rbp+110h]
  int v919; // [rsp+21Ch] [rbp+114h]
  int v920; // [rsp+220h] [rbp+118h]
  int v921; // [rsp+224h] [rbp+11Ch]
  int v922; // [rsp+228h] [rbp+120h]
  int v923; // [rsp+22Ch] [rbp+124h]
  int v924; // [rsp+230h] [rbp+128h]
  unsigned int v925; // [rsp+234h] [rbp+12Ch]
  int v926; // [rsp+238h] [rbp+130h]
  unsigned __int64 v927; // [rsp+240h] [rbp+138h]
  void *v928; // [rsp+248h] [rbp+140h]
  unsigned __int64 v929; // [rsp+250h] [rbp+148h]
  int v930; // [rsp+258h] [rbp+150h]
  _OWORD *v931; // [rsp+260h] [rbp+158h]
  _QWORD *v932; // [rsp+268h] [rbp+160h]
  HMODULE phModule; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v934; // [rsp+278h] [rbp+170h]
  char v935[4]; // [rsp+280h] [rbp+178h] BYREF
  int v936; // [rsp+284h] [rbp+17Ch]
  void *v937; // [rsp+288h] [rbp+180h]
  void *v938; // [rsp+290h] [rbp+188h]
  int v939; // [rsp+298h] [rbp+190h]
  int v940; // [rsp+29Ch] [rbp+194h]
  int v941; // [rsp+2A0h] [rbp+198h]
  unsigned int v942; // [rsp+2A4h] [rbp+19Ch]
  int *v943; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v944; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v945; // [rsp+2B8h] [rbp+1B0h]
  LPVOID v946; // [rsp+2C0h] [rbp+1B8h]
  unsigned int *v947; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v948; // [rsp+2D0h] [rbp+1C8h]
  __int64 v949; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v950; // [rsp+2E0h] [rbp+1D8h]
  _QWORD *v951; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v952; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v953; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v954; // [rsp+300h] [rbp+1F8h]
  void *v955; // [rsp+308h] [rbp+200h]
  void *v956; // [rsp+310h] [rbp+208h]
  HMODULE hModule; // [rsp+318h] [rbp+210h] BYREF
  _QWORD v958[2]; // [rsp+320h] [rbp+218h] BYREF
  int v959; // [rsp+330h] [rbp+228h]
  unsigned int v960; // [rsp+334h] [rbp+22Ch]
  int v961; // [rsp+338h] [rbp+230h]
  _QWORD v962[2]; // [rsp+340h] [rbp+238h] BYREF
  int v963; // [rsp+350h] [rbp+248h]
  unsigned int v964; // [rsp+354h] [rbp+24Ch]
  int v965; // [rsp+358h] [rbp+250h]
  __int64 v966; // [rsp+360h] [rbp+258h]
  SIZE_T v967; // [rsp+368h] [rbp+260h]
  __int64 *v968; // [rsp+370h] [rbp+268h]
  __int64 v969; // [rsp+378h] [rbp+270h]
  _OWORD *v970; // [rsp+380h] [rbp+278h]
  __int64 v971; // [rsp+388h] [rbp+280h]
  int *v972; // [rsp+390h] [rbp+288h]
  _QWORD *v973; // [rsp+398h] [rbp+290h]
  __int64 v974; // [rsp+3A0h] [rbp+298h]
  SIZE_T v975; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v976; // [rsp+3B0h] [rbp+2A8h]
  _OWORD *v977; // [rsp+3B8h] [rbp+2B0h]
  __int64 v978; // [rsp+3C0h] [rbp+2B8h]
  void *v979; // [rsp+3C8h] [rbp+2C0h] BYREF
  LPVOID v980; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *v981; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned __int64 v982; // [rsp+3E0h] [rbp+2D8h]

  LODWORD(v0) = 0;
  v855 = sub_1800572C4();
  v1 = v855;
  if ( v855 || (int)sub_1800571E8(&v909, 0LL, 0LL, v935) < 0 )
    return v1;
  v917 = 0LL;
  v869 = 0;
  v892 = 0;
  v856 = 0LL;
  v888 = 0;
  v891 = 0;
  v928 = LocalAlloc(0x40u, 4uLL);
  v3 = v928;
  sub_18005A728(&v856);
  if ( v3 )
  {
    v856 = v3;
    Src = 0LL;
    *(_OWORD *)v867 = 0LL;
    v931 = &unk_180700BF0;
    v5 = 0LL;
    v6 = 0LL;
    v896 = 0;
    v868 = 0;
    ProcessHeap = GetProcessHeap();
    v849 = -1;
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v8 )
      goto LABEL_47;
    v9 = v931;
    v5 = v8;
    v852 = v8;
    *v8 = *v931;
    v8[1] = v9[1];
    v8[2] = v9[2];
    v8[3] = v9[3];
    v8[4] = v9[4];
    v8[5] = v9[5];
    v8[6] = v9[6];
    v8[7] = v9[7];
    v8[8] = v9[8];
    v8[9] = v9[9];
    v932 = &unk_180700B40;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v6 = v11;
    if ( !v11 )
    {
      v4 = -1073741801;
      v6 = 0LL;
      LODWORD(dwBytes) = -1073741801;
      goto LABEL_506;
    }
    v843 = v11;
    *v11 = *v932;
    v927 = __rdtsc();
    v12 = sub_1800A9610(4LL, 4LL, &v845);
    v13 = v861;
    v4 = v12;
    dwBytes = (unsigned int)v12;
    if ( v12 >= 0 )
      v13 = (unsigned int)v845;
    v861 = v13;
    if ( v12 < 0 )
      goto LABEL_506;
    v14 = sub_1800A9610(0LL, v13, (char *)&dwBytes + 4);
    v4 = v14 | 0x10000000;
    LODWORD(dwBytes) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_506;
    v16 = sub_1800A9610(v15, 160LL, &v845);
    LODWORD(dwBytes) = v16;
    v4 = v16;
    if ( v16 >= 0 )
      v17 = (unsigned int)v845;
    v861 = v17;
    if ( v16 < 0 )
      goto LABEL_506;
    v18 = sub_1800A9610(HIDWORD(dwBytes), v17, (char *)&dwBytes + 4);
    v4 = v20 | v18;
    LODWORD(dwBytes) = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_506;
    v21 = sub_1800A9610(v19, v19 + 4, &v845);
    LODWORD(dwBytes) = v21;
    v4 = v21;
    if ( v21 >= 0 )
      v22 = (unsigned int)v845;
    v861 = v22;
    if ( v21 < 0 )
      goto LABEL_506;
    v23 = sub_1800A9610(HIDWORD(dwBytes), v22, (char *)&dwBytes + 4);
    v4 = v25 | v23;
    LODWORD(dwBytes) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_506;
    v26 = sub_1800A9610(v24, v24 + 4, &v845);
    LODWORD(dwBytes) = v26;
    v4 = v26;
    if ( v26 >= 0 )
      v27 = (unsigned int)v845;
    v861 = v27;
    if ( v26 < 0 )
      goto LABEL_506;
    v28 = sub_1800A9610(HIDWORD(dwBytes), v27, (char *)&dwBytes + 4);
    v4 = v30 | v28;
    LODWORD(dwBytes) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_506;
    if ( (int)sub_1800A9630(L"shell-homegroup-Enabled", v29, &v850) < 0 )
    {
LABEL_103:
      v4 = -1073741762;
      goto LABEL_104;
    }
    v32 = sub_1800A9610(v31, (unsigned int)(2 * ((_DWORD)v850 + 1)), &v845);
    LODWORD(dwBytes) = v32;
    v4 = v32;
    if ( v32 >= 0 )
      v33 = (unsigned int)v845;
    v861 = v33;
    if ( v32 < 0 )
      goto LABEL_506;
    v34 = sub_1800A9610(HIDWORD(dwBytes), v33, (char *)&dwBytes + 4);
    v4 = v34 | 0x10000000;
    LODWORD(dwBytes) = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_506;
    v36 = sub_1800A9610(v35, v35, &v845);
    LODWORD(dwBytes) = v36;
    v4 = v36;
    if ( v36 >= 0 )
      v37 = (unsigned int)v845;
    v861 = v37;
    if ( v36 < 0 )
      goto LABEL_506;
    v38 = sub_1800A9610(HIDWORD(dwBytes), v37, (char *)&dwBytes + 4);
    v4 = v40 | v38;
    LODWORD(dwBytes) = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_506;
    v41 = sub_1800A9610(v39, v39, &v845);
    LODWORD(dwBytes) = v41;
    v4 = v41;
    if ( v41 >= 0 )
      v42 = (unsigned int)v845;
    v861 = v42;
    if ( v41 < 0
      || (v43 = sub_1800A9610(HIDWORD(dwBytes), v42, (char *)&dwBytes + 4),
          v4 = v44 | v43,
          LODWORD(dwBytes) = v44 | v43,
          (v44 | v43) < 0) )
    {
LABEL_506:
      Size = 0LL;
      v430 = Src;
      if ( Src )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v430);
        Src = 0LL;
      }
      v0 = v867[1];
      v867[0] = 0LL;
      if ( v867[1] )
      {
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v0);
        v0 = 0LL;
        v867[1] = 0LL;
      }
      if ( v5 )
      {
        v433 = GetProcessHeap();
        HeapFree(v433, 0, v5);
      }
      if ( v6 )
      {
        v434 = GetProcessHeap();
        HeapFree(v434, 0, v6);
      }
      if ( v4 < 0 )
      {
        v1 = v855;
        goto LABEL_990;
      }
      if ( v888 == (_DWORD)v0 )
      {
LABEL_649:
        v525 = v892;
        v1 = v855;
        v942 = v891;
        v917 = (int *)v928;
        v856 = v0;
        goto LABEL_991;
      }
      v854 = 0LL;
      *(_OWORD *)v902 = 0LL;
      v950 = &unk_180700BF0;
      v435 = v0;
      v436 = GetProcessHeap();
      v437 = HeapAlloc(v436, 8u, 0xA0uLL);
      v438 = v437;
      if ( !v437 )
        goto LABEL_640;
      v439 = v950;
      v435 = v437;
      v979 = v437;
      *v437 = *v950;
      v437[1] = v439[1];
      v437[2] = v439[2];
      v437[3] = v439[3];
      v437[4] = v439[4];
      v437[5] = v439[5];
      v437[6] = v439[6];
      v437[7] = v439[7];
      v437[8] = v439[8];
      v437[9] = v439[9];
      v951 = &unk_180700B40;
      v440 = GetProcessHeap();
      v441 = HeapAlloc(v440, 8u, 8uLL);
      v442 = v441;
      if ( !v441 )
        goto LABEL_640;
      v0 = v441;
      v843 = v441;
      *v441 = *v951;
      v952 = __rdtsc();
      HIDWORD(dwBytes) = 0;
      if ( (int)sub_1800A9610(4LL, 4LL, &v981) < 0
        || (int)sub_1800A9610(0LL, (unsigned int)v981, (char *)&dwBytes + 4) < 0
        || (int)sub_1800A9610(v443, 160LL, &v981) < 0
        || (v444 = sub_1800A9610(HIDWORD(dwBytes), (unsigned int)v981, (char *)&dwBytes + 4), (v447 | v444) < 0)
        || (int)sub_1800A9610(v446, (unsigned int)(v445 + 8), &v981) < 0
        || (v448 = sub_1800A9610(HIDWORD(dwBytes), (unsigned int)v981, (char *)&dwBytes + 4), (v451 | v448) < 0)
        || (int)sub_1800A9610(v450, (unsigned int)(v449 + 8), &v981) < 0
        || (v939 = (int)v981,
            v452 = sub_1800A9610(HIDWORD(dwBytes), (unsigned int)v981, (char *)&dwBytes + 4),
            (v453 | v452) < 0) )
      {
LABEL_640:
        v519 = v854;
        v853 = 0LL;
        if ( v854 )
        {
          v520 = GetProcessHeap();
          HeapFree(v520, 0, v519);
          v854 = 0LL;
        }
        v521 = v902[1];
        v902[0] = 0LL;
        if ( v902[1] )
        {
          v522 = GetProcessHeap();
          HeapFree(v522, 0, v521);
          v902[1] = 0LL;
        }
        if ( v435 )
        {
          v523 = GetProcessHeap();
          HeapFree(v523, 0, v435);
        }
        if ( v0 )
        {
          v524 = GetProcessHeap();
          HeapFree(v524, 0, v0);
        }
        v0 = 0LL;
        goto LABEL_649;
      }
      HIDWORD(v853) = HIDWORD(dwBytes);
      v454 = HIDWORD(dwBytes);
      v455 = GetProcessHeap();
      v456 = HeapAlloc(v455, 8u, v454);
      if ( !v456 )
        goto LABEL_639;
      v854 = v456;
      LODWORD(v853) = 0;
      v926 = 4;
      if ( (int)sub_1800A95F0(v456, 4LL, &v858, v456) < 0 || v457 + 2 > (_DWORD *)((char *)v457 + HIDWORD(v853)) )
        goto LABEL_639;
      v459 = v858;
      *v457 = v458;
      *v459 = v926;
      v460 = v853 + 1;
      LODWORD(v853) = v853 + 1;
      if ( v854 )
      {
        v502 = (unsigned int *)v854;
        v850 = v854;
        if ( v460 )
        {
          while ( (int)sub_1800A9610(4LL, *v502, &v981) >= 0 )
          {
            v903 = (int)v981;
            if ( (int)sub_1800A95F0(v503, (unsigned int)v981, &v850, v503) < 0 )
              break;
            v502 = (unsigned int *)v850;
            if ( v504 + 1 >= v505 )
              goto LABEL_622;
          }
          goto LABEL_639;
        }
LABEL_622:
        if ( (int)sub_1800A95F0(v502, 4LL, &v858, v502) < 0 || v506 + 41 > (_DWORD *)((char *)v854 + HIDWORD(v853)) )
          goto LABEL_639;
        v507 = v858;
        v508 = v461 + 124;
        *v506 = 160;
        *v507 = *v438;
        v507[1] = v438[1];
        v507[2] = v438[2];
        v507[3] = v438[3];
        v507[4] = v438[4];
        v507[5] = v438[5];
        v507[6] = v438[6];
        *(_OWORD *)((char *)v507 + v508 - 16) = v438[7];
        *(_OWORD *)((char *)v507 + v508) = *(_OWORD *)((char *)v438 + v508);
        *(_OWORD *)((char *)v507 + v508 + 16) = *(_OWORD *)((char *)v438 + v508 + 16);
        v462 = (unsigned int)(v853 + 1);
        LODWORD(v853) = v853 + 1;
      }
      else
      {
        if ( (int)sub_1800A9610(4LL, 160LL, &v981) < 0 )
          goto LABEL_639;
        v903 = (int)v981;
        if ( (int)sub_1800A9610(HIDWORD(v853), (unsigned int)v981, (char *)&v853 + 4) < 0 )
          goto LABEL_639;
        v462 = (unsigned int)(v853 + 1);
        LODWORD(v853) = v853 + 1;
      }
      if ( v854 )
      {
        v512 = (unsigned int *)v854;
        v850 = v854;
        if ( (_DWORD)v462 )
        {
          while ( (int)sub_1800A9610(4LL, *v512, &v981) >= 0 )
          {
            v904 = (int)v981;
            if ( (int)sub_1800A95F0(v514, (unsigned int)v981, &v850, v513) < 0 )
              break;
            v512 = (unsigned int *)v850;
            if ( v515 + 1 >= (unsigned int)v462 )
              goto LABEL_633;
          }
          goto LABEL_639;
        }
LABEL_633:
        if ( (int)sub_1800A95F0(v512, 4LL, &v858, v462) < 0 || v516 + 3 > (_DWORD *)((char *)v854 + HIDWORD(v853)) )
          goto LABEL_639;
        v517 = v858;
        v509 = v510 + 4;
        *v516 = v510 + 4;
        *v517 = *v442;
        v511 = (unsigned int)(v853 + 1);
        LODWORD(v853) = v853 + 1;
      }
      else
      {
        v509 = 8;
        if ( (int)sub_1800A9610(v461, 8LL, &v981) < 0 )
          goto LABEL_639;
        v904 = (int)v981;
        if ( (int)sub_1800A9610(HIDWORD(v853), (unsigned int)v981, (char *)&v853 + 4) < 0 )
          goto LABEL_639;
        v511 = (unsigned int)(v853 + 1);
        LODWORD(v853) = v853 + 1;
      }
      v953 = v952;
      if ( v854 )
      {
        v526 = (unsigned int *)v854;
        v850 = v854;
        if ( (_DWORD)v511 )
        {
          while ( (int)sub_1800A9610(4LL, *v526, &v981) >= 0 )
          {
            v905 = (int)v981;
            if ( (int)sub_1800A95F0(v528, (unsigned int)v981, &v850, v527) < 0 )
              break;
            v526 = (unsigned int *)v850;
            if ( v529 + 1 >= (unsigned int)v511 )
              goto LABEL_654;
          }
          goto LABEL_639;
        }
LABEL_654:
        if ( (int)sub_1800A95F0(v526, 4LL, &v858, v511) < 0 || v530 + 3 > (DWORD *)((char *)v854 + HIDWORD(v853)) )
          goto LABEL_639;
        v531 = v858;
        *v530 = v509;
        *v531 = v953;
      }
      else
      {
        if ( (int)sub_1800A9610(v510, v509, &v981) < 0 )
          goto LABEL_639;
        v905 = (int)v981;
        if ( (int)sub_1800A9610(HIDWORD(v853), (unsigned int)v981, (char *)&v853 + 4) < 0 )
          goto LABEL_639;
      }
      LODWORD(v853) = v853 + 1;
      if ( (int)sub_1800A9610(v518, v518, &v981) >= 0 )
      {
        LODWORD(v845) = (_DWORD)v981;
        if ( (int)sub_1800A9610(v532, v509, &v981) >= 0 )
        {
          v936 = (int)v981;
          if ( (int)sub_1800A9610(v533, (unsigned int)v981, &v845) >= 0 )
          {
            LODWORD(v865) = (_DWORD)v845;
            v534 = 0;
            LODWORD(v845) = 0;
            v535 = 0LL;
            v842 = 0LL;
            v901 = 0LL;
            v850 = 0LL;
            v851 = 0LL;
            v860 = 0;
            v852 = 0LL;
            v881 = 0LL;
            v872 = 0;
            v954 = __rdtsc();
            v864 = v509;
            v536 = sub_1800A9610(v509, HIDWORD(v853), &v864);
            v538 = 0LL;
            v539 = v536;
            if ( v536 >= 0 )
            {
              v540 = (v864 + 7) & 0xFFFFFFF8;
              if ( v540 >= v864 )
              {
                v864 = (v864 + 7) & 0xFFFFFFF8;
                v541 = v540;
                v542 = GetProcessHeap();
                v543 = (char *)HeapAlloc(v542, v509, v541);
                v538 = 0LL;
                v545 = v543;
                if ( v543 )
                {
                  v856 = v543;
                  *(_DWORD *)v543 = v853;
                  v539 = sub_1800A95F0(v543, 4LL, &v856, v544);
                  if ( v539 < 0
                    || (v548 = v856,
                        *(_DWORD *)v856 = HIDWORD(v853),
                        v539 = sub_1800A95F0(v548, v547, &v856, v546),
                        v539 < 0) )
                  {
                    v537 = v538;
                  }
                  else
                  {
                    *(_QWORD *)&v545[v864 - 8] = v954;
                    memcpy(v856, v854, HIDWORD(v853));
                    v534 = v864;
                    v538 = 0LL;
                    v537 = v545;
                    v842 = v545;
                    v545 = 0LL;
                  }
                  if ( v545 )
                  {
                    v549 = GetProcessHeap();
                    HeapFree(v549, 0, v545);
                    v537 = v842;
                    v538 = 0LL;
                  }
                }
                else
                {
                  v539 = -1073741801;
                  v537 = 0LL;
                }
              }
              else
              {
                v539 = -1073741675;
              }
            }
            v550 = v539 | 0x10000000;
            if ( v550 < 0 )
              goto LABEL_945;
            v916 = v538;
            v551 = v538;
            v866 = v538;
            if ( v537 )
            {
              v554 = v534;
              v553 = 0LL;
              v883 = (void *)v554;
              if ( v554 && (v882 = v554 + 8, v555 = sub_180053D1C(v554 + 8), (v873 = v555) != 0LL) )
              {
                v556 = (unsigned __int8 *)v842;
                v557 = 0;
                LOBYTE(v844) = 0;
                for ( i = 0LL; i < v554; ++i )
                  v557 ^= *((_BYTE *)v842 + i);
                LOBYTE(v844) = v557;
                v982 = 0xC81ECB17B1B54A58uLL;
                v559 = v555;
                v848 = 0;
                HIDWORD(dwBytes) = 0;
                v560 = -1;
                v561 = 0;
                v562 = v554 & 7;
                if ( (v554 & 7) != 0 )
                {
                  HIDWORD(dwBytes) = 0;
                  v848 = 0;
                  v563 = 0;
                  v564 = 56;
                  v565 = 0;
                  do
                  {
                    v566 = *v556++;
                    if ( v563 >= 4 )
                    {
                      v567 = (v566 << v564) | v848;
                      v848 = v567;
                    }
                    else
                    {
                      v567 = v848;
                      v565 |= v566 << (v564 - 32);
                    }
                    ++v563;
                    v564 -= 8;
                  }
                  while ( v563 < (int)v562 );
                  HIDWORD(dwBytes) = v565;
                  LODWORD(v981) = 0;
                  v568 = v567 ^ 0x42F6B18D;
                  v561 = v565 ^ 0xB17A307A;
                  v569 = v565 ^ 0xB17A307A;
                  v570 = v568;
                  if ( (v554 & 7) != 0 )
                  {
                    v571 = (int)v981;
                    do
                    {
                      v857 = v559 + 1;
                      if ( v571 >= 4 )
                      {
                        v570 = __ROL4__(v570, 8);
                        v572 = v570;
                      }
                      else
                      {
                        v569 = __ROL4__(v569, 8);
                        v572 = v569;
                      }
                      *v559 = v572;
                      ++v571;
                      v559 = v857;
                    }
                    while ( v571 < (int)v562 );
                  }
                  if ( v562 <= 4 )
                  {
                    v560 = 0;
                    if ( v562 < 4 )
                      v561 = v561 >> (8 * (4 - v562)) << (8 * (4 - v562));
                  }
                  else
                  {
                    v560 = v568 >> (8 * (8 - v562)) << (8 * (8 - v562));
                  }
                }
                v857 = (_BYTE *)(v554 >> 3);
                if ( v554 >> 3 )
                {
                  v573 = v559 + 7;
                  v574 = v857;
                  v575 = v556 + 2;
                  v576 = v848;
                  v577 = HIDWORD(dwBytes);
                  v578 = WORD2(v982);
                  LODWORD(v981) = WORD1(v982);
                  do
                  {
                    v579 = *(v575 - 1) | (*(v575 - 2) << 8);
                    v580 = v575[2] << 8;
                    v581 = *v575;
                    v575 += 8;
                    v582 = *(v575 - 7) | ((v581 | (v579 << 8)) << 8);
                    v583 = *(v575 - 3) | ((*(v575 - 4) | ((*(v575 - 5) | v580) << 8)) << 8);
                    v584 = v583 ^ v560;
                    v585 = v582 ^ HIDWORD(v982) ^ (v584 - 19032) ^ v561;
                    v586 = (__ROR4__(v585, 7) + WORD1(v982) * __ROR4__(v585 ^ HIDWORD(v982), 15)) ^ v584;
                    v587 = (v578 * __ROR4__(v586 - 1313519016, 9) - __ROR4__(v586, 10)) ^ v585;
                    v588 = (__ROL4__(v587, 5) + HIWORD(v982) * __ROL4__(v587 ^ v578, 4)) ^ v586;
                    v589 = (HIDWORD(v982) - (v588 ^ 0xB1B54A58)) ^ v587;
                    v590 = (WORD1(v982) * (v589 - 19032) - (v589 >> 6)) ^ v588;
                    v591 = (19032 * (v578 ^ __ROR4__(v590, 15))) ^ v589;
                    v592 = (v578 * (HIWORD(v982) + __ROR4__(~v591, 3))) ^ v590;
                    v593 = (v592 - 19032 - HIDWORD(v982)) ^ v591;
                    v594 = ((_DWORD)v981 * (v593 ^ HIWORD(v982))) ^ __ROR4__(v593, 10) ^ v592;
                    v595 = __ROR4__(v594, 3) ^ (v578 * __ROL4__(v594 ^ 0x4A58, 6)) ^ v593;
                    v596 = (19032 * (__ROR4__(v595, 15) - HIWORD(v982))) ^ v594;
                    v597 = (v596 >> 15) ^ (19032 * __ROL4__(v596 - v578, 3)) ^ (v596 >> 1) ^ (19032
                                                                                            * (v596 ^ HIWORD(v982))) ^ v595;
                    v598 = (WORD1(v982) * (v597 - v578) - (v597 >> 13)) ^ v596;
                    v599 = __ROR4__(v598, 11) ^ (v578 * __ROR4__(-1313519016 - v598, 9)) ^ v597;
                    v600 = (v599 + 1313519016 - HIWORD(v982)) ^ v598;
                    v601 = (19032 * (v600 ^ WORD1(v982)) - __ROR4__(v600, 7)) ^ v599;
                    v602 = (WORD1(v982) * __ROL4__(v601 ^ HIWORD(v982), 4) - __ROR4__(v601, 16)) ^ v600;
                    v603 = (__ROR4__(v602, 4) + v578 * __ROR4__(-1313519016 - v602, 10)) ^ v601;
                    v604 = __ROR4__(v603, 9) ^ (HIWORD(v982) * __ROR4__(v603 + 1313519016, 4)) ^ v602;
                    v605 = (19032 * __ROL4__(v604 ^ HIDWORD(v982), 8) - __ROL4__(v604, 2)) ^ v603;
                    v606 = (WORD1(v982) * __ROR4__(HIDWORD(v982) - v605, 11) - __ROR4__(v605, 12)) ^ v604;
                    v607 = (v606 >> 8) ^ (v578 * (v606 ^ WORD1(v982))) ^ v605;
                    v608 = v607 ^ HIDWORD(v982) ^ 0xB1B54A58 ^ v606;
                    v609 = v577 ^ v607;
                    *(v573 - 4) = v609;
                    v610 = v576 ^ v608;
                    *v573 = v610;
                    v577 = v582;
                    v611 = __ROR4__(v609, 8);
                    v576 = v583;
                    *(v573 - 5) = v611;
                    v573 += 8;
                    v612 = __ROR4__(v610, 8);
                    *(v573 - 9) = v612;
                    v613 = __ROR4__(v611, 8);
                    *(v573 - 14) = v613;
                    v614 = __ROR4__(v612, 8);
                    *(v573 - 10) = v614;
                    v615 = __ROR4__(v613, 8);
                    v616 = __ROR4__(v614, 8);
                    *(v573 - 15) = v615;
                    *(v573 - 11) = v616;
                    v560 = __ROR4__(v616, 8);
                    v561 = __ROR4__(v615, 8);
                    --v574;
                  }
                  while ( v574 );
                  v557 = v844;
                  v4 = dwBytes;
                  v535 = v852;
                  v551 = v866;
                  v554 = (unsigned __int64)v883;
                }
                v617 = v873;
                *(_QWORD *)((char *)v873 + v554) = v557;
                v618 = v882;
                v967 = v882;
                v916 = v617;
                v968 = &qword_180700B38;
                v969 = 8LL;
                v971 = 160LL;
                v970 = xmmword_180700B50;
                v619 = GetProcessHeap();
                v620 = HeapAlloc(v619, 8u, 0x30uLL);
                v621 = v620;
                if ( v620 )
                {
                  *v620 = v618;
                  v622 = GetProcessHeap();
                  v623 = HeapAlloc(v622, 8u, v618);
                  if ( v623 )
                  {
                    *((_QWORD *)v621 + 1) = v623;
                    memcpy(v623, v617, v618);
                    v621[4] = 160;
                    v624 = GetProcessHeap();
                    v625 = HeapAlloc(v624, 8u, 0xA0uLL);
                    v553 = 0LL;
                    if ( !v625 )
                      goto LABEL_705;
                    *((_QWORD *)v621 + 3) = v625;
                    *v625 = xmmword_180700B50[0];
                    v625[1] = xmmword_180700B50[1];
                    v625[2] = xmmword_180700B50[2];
                    v625[3] = xmmword_180700B50[3];
                    v625[4] = xmmword_180700B50[4];
                    v625[5] = xmmword_180700B50[5];
                    v625[6] = xmmword_180700B50[6];
                    v625[7] = xmmword_180700B50[7];
                    v625[8] = xmmword_180700B50[8];
                    v625[9] = xmmword_180700B50[9];
                    v621[8] = 8;
                    v626 = GetProcessHeap();
                    v627 = HeapAlloc(v626, 8u, 8uLL);
                    if ( v627 )
                    {
                      *((_QWORD *)v621 + 5) = v627;
                      v551 = v621;
                      *v627 = qword_180700B38;
                      v552 = 0;
                      v621 = 0LL;
                    }
                    else
                    {
LABEL_705:
                      v552 = -1073741801;
                    }
                  }
                  else
                  {
                    v552 = -1073741801;
                    v553 = 0LL;
                  }
                  if ( v621 )
                  {
                    v628 = (void *)*((_QWORD *)v621 + 1);
                    if ( v628 )
                    {
                      v629 = GetProcessHeap();
                      HeapFree(v629, 0, v628);
                      *((_QWORD *)v621 + 1) = 0LL;
                    }
                    v630 = (void *)*((_QWORD *)v621 + 3);
                    if ( v630 )
                    {
                      v631 = GetProcessHeap();
                      HeapFree(v631, 0, v630);
                      *((_QWORD *)v621 + 3) = 0LL;
                    }
                    v553 = (void *)*((_QWORD *)v621 + 5);
                    if ( v553 )
                    {
                      v632 = GetProcessHeap();
                      HeapFree(v632, 0, v553);
                      v553 = 0LL;
                      *((_QWORD *)v621 + 5) = 0LL;
                    }
                    v633 = GetProcessHeap();
                    HeapFree(v633, 0, v621);
                  }
                }
                else
                {
                  v552 = -1073741801;
                  v553 = 0LL;
                }
                if ( v552 >= 0 )
                {
                  v901 = v551;
                  v551 = v553;
                }
              }
              else
              {
                v552 = -1073741823;
              }
              v634 = v916;
              if ( v916 )
              {
                v635 = GetProcessHeap();
                HeapFree(v635, 0, v634);
                v916 = v553;
              }
              if ( v551 )
              {
                v636 = (void *)v551[1];
                if ( v636 )
                {
                  v637 = GetProcessHeap();
                  HeapFree(v637, 0, v636);
                  v551[1] = v553;
                }
                v638 = (void *)v551[3];
                if ( v638 )
                {
                  v639 = GetProcessHeap();
                  HeapFree(v639, 0, v638);
                  v551[3] = v553;
                }
                v640 = (void *)v551[5];
                if ( v640 )
                {
                  v641 = GetProcessHeap();
                  HeapFree(v641, 0, v640);
                  v551[5] = v553;
                }
                v642 = GetProcessHeap();
                HeapFree(v642, 0, v551);
              }
            }
            else
            {
              v552 = -1073741811;
              v553 = 0LL;
            }
            v550 = v552 | 0x10000000;
            if ( v550 < 0 )
              goto LABEL_945;
            v643 = (const void **)v901;
            HIDWORD(dwBytes) = 4;
            v644 = sub_1800A9610(4LL, *(unsigned int *)v901, (char *)&dwBytes + 4);
            if ( v644 < 0
              || (v644 = sub_1800A9610(HIDWORD(dwBytes), v645, (char *)&dwBytes + 4), v644 < 0)
              || (v644 = sub_1800A9610(HIDWORD(dwBytes), *((unsigned int *)v643 + 4), (char *)&dwBytes + 4), v644 < 0)
              || (v644 = sub_1800A9610(HIDWORD(dwBytes), v646, (char *)&dwBytes + 4), v644 < 0) )
            {
              v647 = v870;
            }
            else
            {
              v644 = sub_1800A9610(HIDWORD(dwBytes), *((unsigned int *)v643 + 8), (char *)&dwBytes + 4);
              v647 = v870;
              if ( v644 >= 0 )
                v647 = HIDWORD(dwBytes);
              v870 = v647;
            }
            if ( v644 >= 0 )
            {
              v648 = v647;
              v649 = GetProcessHeap();
              v650 = HeapAlloc(v649, 8u, v648);
              if ( v650 )
              {
                *v650 = *(_DWORD *)v643;
                v980 = v650;
                v644 = sub_1800A95F0(v650, 4LL, &v980, v651);
                if ( v644 >= 0 )
                {
                  memcpy(v980, v643[1], *(unsigned int *)v643);
                  v644 = sub_1800A95F0(v980, *(unsigned int *)v643, &v980, v652);
                  if ( v644 >= 0 )
                  {
                    v654 = v980;
                    *(_DWORD *)v980 = *((_DWORD *)v643 + 4);
                    v644 = sub_1800A95F0(v654, 4LL, &v980, v653);
                    if ( v644 >= 0 )
                    {
                      memcpy(v980, v643[3], *((unsigned int *)v643 + 4));
                      v644 = sub_1800A95F0(v980, *((unsigned int *)v643 + 4), &v980, v655);
                      if ( v644 >= 0 )
                      {
                        v657 = v980;
                        *(_DWORD *)v980 = *((_DWORD *)v643 + 8);
                        v644 = sub_1800A95F0(v657, 4LL, &v980, v656);
                        if ( v644 >= 0 )
                        {
                          memcpy(v980, v643[5], *((unsigned int *)v643 + 8));
                          v644 = sub_1800A95F0(v980, *((unsigned int *)v643 + 8), &v980, v658);
                          if ( v644 >= 0 )
                          {
                            v850 = v650;
                            v650 = v553;
                            LODWORD(v845) = v870;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v650 )
                {
                  v659 = GetProcessHeap();
                  HeapFree(v659, 0, v650);
                }
              }
              else
              {
                v644 = -1073741801;
              }
            }
            v550 = v644 | 0x10000000;
            if ( v550 < 0 )
              goto LABEL_945;
            v955 = v553;
            v906 = (int)v553;
            v956 = v553;
            v907 = (int)v553;
            v871 = 8;
            v660 = sub_1800A9610(8LL, (unsigned int)v865, &v871);
            v550 = v660 | 0x10000000;
            if ( v660 >= 0 )
            {
              v662 = (v871 + 7) & 0xFFFFFFF8;
              if ( v662 >= v871 )
              {
                v897 = (v871 + 7) & 0xFFFFFFF8;
                v664 = sub_1800A9610(v662, v661, &v897);
                v663 = v898;
                v550 = v664;
                if ( v664 >= 0 )
                  v663 = v897;
                v898 = v663;
              }
              else
              {
                v663 = v898;
                v550 = -1073741675;
              }
              if ( v550 < 0 )
                goto LABEL_945;
              if ( v854 == v553 || (unsigned int)v853 <= 1 )
                goto LABEL_784;
              v665 = (unsigned int *)v854;
              v666 = (int)v553;
              v980 = v854;
              while ( 1 )
              {
                v667 = *v665;
                v550 = sub_1800A95F0(v665, 4LL, &v980, v663);
                if ( v550 < 0 )
                  break;
                v550 = sub_1800A95F0(v980, v667, &v980, v663);
                if ( v550 < 0 )
                  break;
                v665 = (unsigned int *)v980;
                if ( ++v666 )
                {
                  v668 = *(_DWORD *)v980;
                  v550 = sub_1800A95F0(v980, 4LL, &v980, v663);
                  if ( v550 >= 0 )
                  {
                    v669 = v980;
                    v906 = v668;
                    if ( !v668 )
                      v669 = v553;
                    v955 = v669;
                  }
                  break;
                }
              }
              if ( v550 < 0 )
                goto LABEL_945;
              if ( (unsigned int)v853 <= 2 )
              {
LABEL_784:
                v550 = -1073741811;
              }
              else
              {
                v670 = (unsigned int *)v854;
                v671 = (int)v553;
                v980 = v854;
                while ( 1 )
                {
                  v672 = *v670;
                  v550 = sub_1800A95F0(v670, 4LL, &v980, v663);
                  if ( v550 < 0 )
                    break;
                  v550 = sub_1800A95F0(v980, v672, &v980, v663);
                  if ( v550 < 0 )
                    break;
                  v670 = (unsigned int *)v980;
                  if ( (unsigned int)++v671 >= 2 )
                  {
                    v673 = *(_DWORD *)v980;
                    v550 = sub_1800A95F0(v980, 4LL, &v980, v663);
                    if ( v550 >= 0 )
                    {
                      v674 = v980;
                      v907 = v673;
                      if ( !v673 )
                        v674 = v553;
                      v956 = v674;
                    }
                    break;
                  }
                }
                if ( v550 < 0 )
                  goto LABEL_945;
                HIDWORD(dwBytes) = 4;
                v550 = sub_1800A9610(4LL, (unsigned int)v663, (char *)&dwBytes + 4);
                if ( v550 < 0
                  || (v550 = sub_1800A9610(HIDWORD(dwBytes), v675, (char *)&dwBytes + 4), v550 < 0)
                  || (v550 = sub_1800A9610(HIDWORD(dwBytes), v676, (char *)&dwBytes + 4), v550 < 0)
                  || (v550 = sub_1800A9610(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4), v550 < 0) )
                {
                  v678 = v899;
                }
                else
                {
                  v550 = sub_1800A9610(HIDWORD(dwBytes), v677, (char *)&dwBytes + 4);
                  v678 = v899;
                  if ( v550 >= 0 )
                    v678 = HIDWORD(dwBytes);
                  v899 = v678;
                }
                if ( v550 < 0 )
                  goto LABEL_945;
                if ( v678 > 0x400000 )
                {
                  v550 = -2147418113;
LABEL_945:
                  v808 = v842;
                  if ( v842 )
                  {
                    v809 = GetProcessHeap();
                    HeapFree(v809, 0, v808);
                  }
                  v810 = v901;
                  if ( v901 )
                  {
                    v811 = (void *)*((_QWORD *)v901 + 1);
                    if ( v811 )
                    {
                      v812 = GetProcessHeap();
                      HeapFree(v812, 0, v811);
                      v810[1] = 0LL;
                    }
                    v813 = (void *)v810[3];
                    if ( v813 )
                    {
                      v814 = GetProcessHeap();
                      HeapFree(v814, 0, v813);
                      v810[3] = 0LL;
                    }
                    v815 = (void *)v810[5];
                    if ( v815 )
                    {
                      v816 = GetProcessHeap();
                      HeapFree(v816, 0, v815);
                      v810[5] = 0LL;
                    }
                    v817 = GetProcessHeap();
                    HeapFree(v817, 0, v810);
                    v901 = 0LL;
                  }
                  v818 = v850;
                  if ( v850 )
                  {
                    v819 = GetProcessHeap();
                    HeapFree(v819, 0, v818);
                  }
                  v820 = v851;
                  if ( v851 )
                  {
                    v821 = GetProcessHeap();
                    HeapFree(v821, 0, v820);
                  }
                  if ( v535 )
                  {
                    v822 = (void *)v535[1];
                    if ( v822 )
                    {
                      v823 = GetProcessHeap();
                      HeapFree(v823, 0, v822);
                      v535[1] = 0LL;
                    }
                    v824 = (void *)v535[3];
                    if ( v824 )
                    {
                      v825 = GetProcessHeap();
                      HeapFree(v825, 0, v824);
                      v535[3] = 0LL;
                    }
                    v826 = (void *)v535[5];
                    if ( v826 )
                    {
                      v827 = GetProcessHeap();
                      HeapFree(v827, 0, v826);
                      v535[5] = 0LL;
                    }
                    v828 = GetProcessHeap();
                    HeapFree(v828, 0, v535);
                  }
                  v829 = v881;
                  if ( v881 )
                  {
                    v830 = GetProcessHeap();
                    HeapFree(v830, 0, v829);
                  }
                  if ( v550 >= 0 )
                  {
                    if ( LODWORD(v902[0]) )
                    {
                      v831 = (unsigned int *)v902[1];
                      if ( v902[1] )
                      {
                        v850 = v902[1];
                        if ( (int)sub_1800A95F0(v902[1], 4LL, &v850, LODWORD(v902[0])) >= 0 )
                        {
                          v835 = (int *)v850;
                          v930 = v833;
                          if ( !v833 )
                            v835 = 0LL;
                          v972 = v835;
                          if ( v833 == (_DWORD)v834 )
                          {
                            v940 = *v835;
                            if ( v940 >= 0 && v832 > 1 )
                            {
                              v842 = v831;
                              v836 = 0LL;
                              while ( (int)sub_1800A95F0(v831, v834, &v842, v836) >= 0
                                   && (int)sub_1800A95F0(v842, *v831, &v842, v837) >= 0 )
                              {
                                v836 = (unsigned int)(v838 + 1);
                                if ( (_DWORD)v836 )
                                {
                                  if ( (int)sub_1800A95F0(v842, v834, &v842, *(unsigned int *)v842) >= 0 )
                                  {
                                    v840 = v842;
                                    v941 = v839;
                                    if ( !v839 )
                                      v840 = 0LL;
                                    v973 = v840;
                                    if ( v839 == 8 )
                                      v974 = *v840;
                                  }
                                  break;
                                }
                                v831 = (unsigned int *)v842;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v0 = v843;
                  v435 = v979;
                  goto LABEL_640;
                }
                v860 = v678;
              }
            }
            if ( v550 < 0 )
              goto LABEL_945;
            v679 = v860;
            v680 = GetProcessHeap();
            v681 = (unsigned int *)HeapAlloc(v680, 8u, v679);
            if ( v681 )
            {
              v682 = v681;
              v851 = v681;
              v550 = 0x10000000;
            }
            else
            {
              v682 = (unsigned int *)v851;
              v550 = -805306345;
            }
            if ( v550 < 0 )
              goto LABEL_945;
            if ( !v850 || !v682 )
            {
              v550 = -2147024809;
              goto LABEL_945;
            }
            v958[0] = v850;
            v959 = (int)v845;
            v960 = v860;
            v958[1] = v682;
            v961 = (int)v553;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v684 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v958);
              v685 = v860;
              v550 = v684 | 0x10000000;
              if ( v684 >= 0 )
                v685 = v960;
              v860 = v685;
            }
            else
            {
              LastError = GetLastError();
              v550 = LastError;
              if ( LastError > 0 )
                v550 = (unsigned __int16)LastError | 0x80070000;
              if ( v550 >= 0 )
                v550 = -2147467259;
              v685 = v860;
            }
            if ( v550 == -805306333 )
            {
              v550 = -2147024774;
              goto LABEL_945;
            }
            if ( v550 < 0 )
              goto LABEL_945;
            v856 = v553;
            if ( v685 < 4 )
            {
              v687 = -1073741762;
              goto LABEL_868;
            }
            v688 = *v682;
            v689 = v682 + 1;
            if ( v682 + 1 < v682 )
              goto LABEL_866;
            if ( v685 - 4 >= (unsigned int)v688 )
            {
              v690 = (unsigned int *)((char *)v689 + v688);
              v866 = (_QWORD *)((char *)v689 + v688);
              if ( (unsigned int *)((char *)v689 + v688) < v689 || (unsigned int)v688 >= 0xFFFFFFFC )
                goto LABEL_866;
              if ( v685 - ((_DWORD)v688 + 4) >= 4 )
              {
                v691 = *v690;
                v692 = v690 + 1;
                if ( v690 + 1 < v690 )
                  goto LABEL_866;
                v693 = v688 + 8;
                if ( (int)v688 + 8 < (unsigned int)(v688 + 4) )
                  goto LABEL_866;
                if ( v685 - v693 >= (unsigned int)v691 )
                {
                  v694 = (unsigned int *)((char *)v692 + v691);
                  if ( (unsigned int *)((char *)v692 + v691) < v692 )
                    goto LABEL_866;
                  v695 = v693 + v691;
                  if ( v693 + (unsigned int)v691 < v693 )
                    goto LABEL_866;
                  if ( v685 - v695 >= 4 )
                  {
                    v696 = *v694;
                    v883 = v694 + 1;
                    if ( v694 + 1 < v694 )
                      goto LABEL_866;
                    v697 = v695 + 4;
                    if ( v695 + 4 < v695 )
                      goto LABEL_866;
                    if ( v685 - v697 >= (unsigned int)v696 )
                    {
                      if ( v697 + (unsigned int)v696 >= v697 )
                      {
                        if ( v685 == v697 + (_DWORD)v696 && (unsigned int)(v696 + v691 + v688) + 12LL == v685 )
                        {
                          v698 = GetProcessHeap();
                          v699 = HeapAlloc(v698, 8u, 0x30uLL);
                          v700 = v699;
                          if ( !v699 )
                          {
                            v687 = -1073741801;
                            v553 = 0LL;
LABEL_856:
                            v535 = v856;
                            v717 = 0LL;
                            if ( v687 < 0 )
                            {
                              v717 = v856;
                              v535 = 0LL;
                            }
                            v852 = v535;
                            if ( v717 )
                            {
                              v718 = (void *)v717[1];
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v717[1] = 0LL;
                              }
                              v720 = (void *)v717[3];
                              if ( v720 )
                              {
                                v721 = GetProcessHeap();
                                HeapFree(v721, 0, v720);
                                v717[3] = 0LL;
                              }
                              v722 = (void *)v717[5];
                              if ( v722 )
                              {
                                v723 = GetProcessHeap();
                                HeapFree(v723, 0, v722);
                                v717[5] = 0LL;
                              }
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v717);
                              v852 = v535;
                            }
LABEL_868:
                            v550 = v687 | 0x10000000;
                            if ( v550 < 0 )
                              goto LABEL_945;
                            v856 = v553;
                            v725 = v553;
                            v889 = v553;
                            v726 = (unsigned int)v553;
                            if ( !v535 || (v845 = (unsigned __int8 *)v535[1]) == 0LL || *(_DWORD *)v535 == (_DWORD)v553 )
                            {
                              v550 = -805306355;
                              goto LABEL_945;
                            }
                            v727 = *(unsigned int *)v535;
                            LODWORD(v865) = (_DWORD)v553;
                            if ( v727 )
                            {
                              v728 = v727 - 8;
                              v866 = (_QWORD *)v728;
                              v730 = sub_180053D1C(v728);
                              v883 = v730;
                              if ( v730 )
                              {
                                v731 = v845;
                                LOBYTE(v844) = 0;
                                LOBYTE(v729) = 0;
                                v980 = (LPVOID)0x7F1137FAB69605ELL;
                                v732 = v730;
                                v733 = 0;
                                v734 = 0;
                                v735 = v728 & 7;
                                if ( (v728 & 7) != 0 )
                                {
                                  v849 = 0;
                                  LODWORD(v982) = 0;
                                  v736 = 56;
                                  do
                                  {
                                    v737 = *v731++;
                                    if ( v734 >= 4 )
                                    {
                                      v738 = (v737 << v736) | v849;
                                      v849 = v738;
                                    }
                                    else
                                    {
                                      v738 = v849;
                                      v733 |= v737 << (v736 - 32);
                                    }
                                    ++v734;
                                    v736 -= 8;
                                  }
                                  while ( v734 < (int)v735 );
                                  LODWORD(v982) = v733;
                                  LODWORD(v981) = 0;
                                  v734 = v733 ^ 0x92F65A5;
                                  v739 = v738 ^ 0x699A899C;
                                  v740 = v734;
                                  v741 = v738 ^ 0x699A899C;
                                  if ( (v728 & 7) != 0 )
                                  {
                                    v742 = (int)v981;
                                    do
                                    {
                                      v857 = v732 + 1;
                                      if ( v742 >= 4 )
                                      {
                                        v741 = __ROL4__(v741, 8);
                                        v743 = v741;
                                      }
                                      else
                                      {
                                        v740 = __ROL4__(v740, 8);
                                        v743 = v740;
                                      }
                                      *v732 = v743;
                                      ++v742;
                                      v732 = v857;
                                    }
                                    while ( v742 < (int)v735 );
                                    v726 = (unsigned int)v856;
                                  }
                                  if ( v735 <= 4 )
                                  {
                                    v733 = 0;
                                    if ( v735 < 4 )
                                      v734 = (unsigned int)v734 >> (8 * (4 - v735)) << (8 * (4 - v735));
                                  }
                                  else
                                  {
                                    v733 = v739 >> (8 * (8 - v735)) << (8 * (8 - v735));
                                  }
                                }
                                else
                                {
                                  LODWORD(v982) = 0;
                                }
                                v857 = (_BYTE *)(v728 >> 3);
                                if ( v728 >> 3 )
                                {
                                  v744 = v732 + 7;
                                  v745 = HIDWORD(v980);
                                  v746 = v731 + 2;
                                  v747 = v982;
                                  v748 = v857;
                                  LODWORD(v981) = WORD1(v980);
                                  HIDWORD(dwBytes) = 24670;
                                  v749 = WORD2(v980);
                                  do
                                  {
                                    v750 = *(v746 - 1) | (*(v746 - 2) << 8);
                                    v751 = v746[2] << 8;
                                    v752 = *v746;
                                    v746 += 8;
                                    v753 = *(v746 - 7) | ((v752 | (v750 << 8)) << 8);
                                    v754 = v753 ^ v734;
                                    v731 = (unsigned __int8 *)(*(v746 - 3) | ((*(v746 - 4) | ((*(v746 - 5) | (unsigned int)v751) << 8)) << 8));
                                    v755 = v745 ^ v754 ^ (unsigned int)v731 ^ v733 ^ 0xAB69605E;
                                    v756 = (__ROL4__(v755, 10) + v749 * __ROL4__(v755 + 1419157410, 5)) ^ v754;
                                    v757 = (WORD1(v980) * __ROR4__(v756 + v745, 9) - __ROL4__(v756, 2)) ^ v755;
                                    v758 = (HIDWORD(dwBytes) * (v757 - v749) - (v757 >> 13)) ^ v756;
                                    v759 = (HIWORD(v980) * __ROL4__(v758 ^ WORD1(v980), 6) - __ROL4__(v758, 2)) ^ v757;
                                    v760 = (v745 - (v759 ^ 0xAB69605E)) ^ v758;
                                    v761 = ((_DWORD)v981 * (v760 ^ v749)) ^ __ROR4__(v760, 6) ^ v759;
                                    v762 = (__ROL4__(v761, 2) + HIDWORD(dwBytes) * __ROR4__(v761 + v745, 15)) ^ v760;
                                    v763 = (HIWORD(v980) * __ROR4__(v762 + 1419157410, 14) - __ROL4__(v762, 8)) ^ v761;
                                    v764 = __ROR4__(v763, 10) ^ (v749 * __ROR4__(v763 ^ 0xAB69605E, 12)) ^ v762;
                                    v765 = (v764 >> 10) ^ (WORD1(v980) * (v764 ^ HIWORD(v980))) ^ v763;
                                    v766 = (HIWORD(v980) * (HIDWORD(dwBytes) + __ROR4__(~v765, 5))) ^ v764;
                                    v767 = v765 ^ (v766 - HIWORD(v980)) ^ 0xAB69605E;
                                    v768 = ((v767 >> 2) + v749 * __ROL4__(HIWORD(v980) ^ v767, 2)) ^ v766;
                                    v769 = (__ROL4__(v768, 7) + WORD1(v980) * __ROR4__(v768 - v745, 6)) ^ v767;
                                    v770 = (HIDWORD(dwBytes) * (v749 ^ v769) + __ROR4__(v769, 9)) ^ v768;
                                    v771 = (__ROL4__(v770, 7) + HIWORD(v980) * __ROL4__(WORD1(v980) ^ v770, 5)) ^ v769;
                                    v772 = v745 ^ v771 ^ v770 ^ 0xAB69605E;
                                    v773 = (v749 * (__ROR4__(v772, 3) - WORD1(v980))) ^ v771;
                                    v774 = (HIDWORD(dwBytes) * __ROR4__(v773 - v745, 1) - __ROR4__(v773, 6)) ^ v772;
                                    v775 = (__ROL4__(v774, 14) + HIWORD(v980) * __ROL4__(v774 - 1419157410, 3)) ^ v773;
                                    v776 = (v749 * __ROL4__(v775 - 1419157410, 15) - __ROR4__(v775, 14)) ^ v774;
                                    v777 = (v776 >> 3) ^ (WORD1(v980) * (HIDWORD(dwBytes) ^ v776)) ^ v775;
                                    v778 = v849 ^ v777;
                                    v849 = (unsigned int)v731;
                                    v779 = v747 ^ __ROL4__(v777, 2) ^ (HIDWORD(dwBytes) * __ROL4__(v745 ^ v777, 4));
                                    v747 = v753;
                                    v780 = v779 ^ v776;
                                    *(v744 - 4) = v780;
                                    *v744 = v778;
                                    v744 += 8;
                                    v781 = __ROR4__(v780, 8);
                                    *(v744 - 13) = v781;
                                    v782 = __ROR4__(v778, 8);
                                    *(v744 - 9) = v782;
                                    v783 = __ROR4__(v781, 8);
                                    *(v744 - 14) = v783;
                                    v784 = __ROR4__(v782, 8);
                                    *(v744 - 10) = v784;
                                    v785 = __ROR4__(v783, 8);
                                    v786 = __ROR4__(v784, 8);
                                    *(v744 - 15) = v785;
                                    *(v744 - 11) = v786;
                                    v733 = __ROR4__(v786, 8);
                                    v734 = __ROR4__(v785, 8);
                                    --v748;
                                  }
                                  while ( v748 );
                                  v729 = (unsigned __int8)v844;
                                  v4 = dwBytes;
                                  v535 = v852;
                                  v726 = (unsigned int)v856;
                                  v728 = (SIZE_T)v866;
                                  v730 = v883;
                                }
                                for ( j = 0LL; j < v728; ++j )
                                  LOBYTE(v729) = *((_BYTE *)v730 + j) ^ v729;
                                if ( (unsigned __int8)v729 == *(_QWORD *)&v845[v728] )
                                {
                                  v788 = (int)v865;
                                  v725 = v730;
                                  v889 = v730;
                                  v730 = 0LL;
                                  v726 = v728;
                                }
                                else
                                {
                                  v725 = v889;
                                  v788 = -1073425151;
                                }
                                if ( v730 )
                                {
                                  sub_18005EB70(v730, v729, 0LL, v731);
                                  v725 = v889;
                                }
                                v553 = 0LL;
                                if ( v788 >= 0 )
                                {
                                  v881 = v725;
                                  v550 = 0x10000000;
                                  v725 = 0LL;
                                  v872 = v726;
                                  v889 = 0LL;
                                  goto LABEL_908;
                                }
                              }
                              else
                              {
                                v725 = v889;
                                v553 = 0LL;
                              }
                            }
                            v726 = v872;
                            v550 = -805306367;
LABEL_908:
                            if ( v725 )
                            {
                              v789 = GetProcessHeap();
                              HeapFree(v789, 0, v725);
                              v726 = v872;
                              v889 = v553;
                            }
                            if ( v550 < 0 )
                              goto LABEL_945;
                            v849 = (unsigned int)v553;
                            v856 = v881;
                            if ( v726 >= 4 )
                            {
                              LODWORD(v865) = *(_DWORD *)v881;
                              v790 = sub_1800A95F0(v881, 4LL, &v856, v881);
                              if ( v790 < 0 )
                                goto LABEL_944;
                              v790 = sub_1800A9610(0LL, v791, &v849);
                              if ( v790 < 0 )
                                goto LABEL_944;
                              if ( v726 - v849 >= v793 )
                              {
                                v794 = *(unsigned int *)v856;
                                v790 = sub_1800A95F0(v856, v793, &v856, v792);
                                if ( v790 < 0 )
                                  goto LABEL_944;
                                v790 = sub_1800A9610(v849, v795, &v849);
                                if ( v790 < 0 )
                                  goto LABEL_944;
                                if ( v726 - v849 >= (unsigned int)v794 )
                                {
                                  v790 = sub_1800A9610(v849, (unsigned int)v794, &v849);
                                  if ( v790 < 0 )
                                    goto LABEL_944;
                                  v798 = v856;
                                  if ( v796 + (unsigned __int64)v726 >= (unsigned __int64)v856 + v794
                                    && (unsigned __int64)v726 + v796 - v794 - (_QWORD)v856 < 8 )
                                  {
                                    LODWORD(v982) = v797;
                                    v799 = v797;
                                    v790 = v797;
                                    if ( !v856 )
                                      goto LABEL_933;
                                    v790 = sub_1800A95F0(v856, (unsigned int)v794, &v857, v856);
                                    if ( v790 < 0 )
                                      goto LABEL_941;
                                    v801 = v857;
                                    if ( v798 < v857 )
                                    {
                                      do
                                      {
                                        v790 = sub_1800A95F0(v800, 4LL, &v857, v800);
                                        if ( v790 < 0 )
                                          goto LABEL_944;
                                        if ( (unsigned __int64)v857 > v803 )
                                          goto LABEL_936;
                                        v804 = sub_1800A9610(4LL, *v802, &v981);
                                        v790 = v804;
                                        if ( v804 >= 0 )
                                          v806 = (unsigned int)v981;
                                        v875 = v806;
                                        if ( v804 < 0 )
                                          goto LABEL_944;
                                        v790 = sub_1800A95F0(v805, v806, &v866, v805);
                                        if ( v790 < 0 )
                                          goto LABEL_944;
                                        v800 = v866;
                                        if ( v866 > (_QWORD *)v801 )
                                          goto LABEL_936;
                                        LODWORD(v982) = v982 + 1;
                                      }
                                      while ( v866 < (_QWORD *)v801 );
                                    }
                                    if ( v800 == (_QWORD *)v801 )
                                    {
LABEL_933:
                                      if ( (_DWORD)v794 )
                                      {
                                        v807 = GetProcessHeap();
                                        v799 = (unsigned __int64)HeapAlloc(v807, 8u, (unsigned int)v794);
                                        if ( !v799 )
                                        {
                                          v790 = -1073741801;
                                          goto LABEL_941;
                                        }
                                        v790 = 0;
                                      }
                                      if ( v798 )
                                        memcpy((void *)v799, v798, (unsigned int)v794);
                                      LODWORD(v902[0]) = v982;
                                      v902[1] = (LPVOID)v799;
LABEL_941:
                                      if ( v790 < 0 || (_DWORD)v865 == LODWORD(v902[0]) )
                                        goto LABEL_944;
                                      goto LABEL_943;
                                    }
LABEL_936:
                                    v790 = -1073741811;
LABEL_944:
                                    v550 = v790 | 0x10000000;
                                    goto LABEL_945;
                                  }
                                }
                              }
                            }
LABEL_943:
                            v790 = -1073741762;
                            goto LABEL_944;
                          }
                          v701 = (char *)v851 + 4;
                          if ( v851 == (LPVOID)-4LL )
                          {
                            v553 = 0LL;
                            *(_DWORD *)v699 = 0;
                            v699[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v699 = v688;
                            v702 = GetProcessHeap();
                            v703 = HeapAlloc(v702, 8u, v688);
                            if ( !v703 )
                            {
                              v687 = -1073741801;
                              v553 = 0LL;
                              goto LABEL_848;
                            }
                            v700[1] = v703;
                            memcpy(v703, v701, v688);
                            v553 = 0LL;
                          }
                          v704 = (char *)v866 + 4;
                          if ( v866 == (_QWORD *)-4LL )
                          {
                            *((_DWORD *)v700 + 4) = 0;
                            v700[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v700 + 4) = v691;
                            v705 = GetProcessHeap();
                            v706 = HeapAlloc(v705, 8u, v691);
                            if ( !v706 )
                              goto LABEL_841;
                            v700[3] = v706;
                            memcpy(v706, v704, v691);
                          }
                          v707 = v883;
                          if ( !v883 )
                          {
                            *((_DWORD *)v700 + 8) = 0;
                            v700[5] = 0LL;
                            goto LABEL_847;
                          }
                          *((_DWORD *)v700 + 8) = v696;
                          v708 = GetProcessHeap();
                          v709 = HeapAlloc(v708, 8u, v696);
                          if ( v709 )
                          {
                            v700[5] = v709;
                            memcpy(v709, v707, v696);
LABEL_847:
                            v856 = v700;
                            v687 = 0;
                            v700 = 0LL;
LABEL_848:
                            if ( v700 )
                            {
                              v710 = (void *)v700[1];
                              if ( v710 )
                              {
                                v711 = GetProcessHeap();
                                HeapFree(v711, 0, v710);
                                v700[1] = 0LL;
                              }
                              v712 = (void *)v700[3];
                              if ( v712 )
                              {
                                v713 = GetProcessHeap();
                                HeapFree(v713, 0, v712);
                                v700[3] = 0LL;
                              }
                              v714 = (void *)v700[5];
                              if ( v714 )
                              {
                                v715 = GetProcessHeap();
                                HeapFree(v715, 0, v714);
                                v700[5] = 0LL;
                              }
                              v716 = GetProcessHeap();
                              HeapFree(v716, 0, v700);
                            }
                            goto LABEL_856;
                          }
LABEL_841:
                          v687 = -1073741801;
                          goto LABEL_848;
                        }
                        goto LABEL_832;
                      }
LABEL_866:
                      v687 = -1073741675;
                      goto LABEL_867;
                    }
                  }
                }
              }
            }
LABEL_832:
            v687 = -1073741762;
LABEL_867:
            v553 = 0LL;
            goto LABEL_868;
          }
        }
      }
LABEL_639:
      v0 = v442;
      goto LABEL_640;
    }
    HIDWORD(Size) = HIDWORD(dwBytes);
    v45 = HIDWORD(dwBytes);
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    v48 = 0LL;
    if ( !v47 )
    {
LABEL_47:
      v4 = -1073741801;
LABEL_104:
      LODWORD(dwBytes) = v4;
      goto LABEL_506;
    }
    Src = v47;
    LODWORD(Size) = 0;
    v911 = 0;
    v4 = sub_1800A95F0(v47, 4LL, &v858, v47);
    LODWORD(dwBytes) = v4;
    if ( v4 < 0 )
      goto LABEL_506;
    if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(Size)) )
      goto LABEL_102;
    v51 = v858;
    *v49 = v50;
    *v51 = v911;
    v52 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v56 = (unsigned int *)Src;
      v842 = Src;
      if ( v52 )
      {
        while ( 1 )
        {
          v57 = sub_1800A9610(4LL, *v56, &v845);
          LODWORD(dwBytes) = v57;
          v4 = v57;
          if ( v57 >= 0 )
            v59 = (unsigned int)v845;
          v876 = v59;
          if ( v57 < 0 )
            break;
          LODWORD(dwBytes) = sub_1800A95F0(v58, v59, &v842, v58);
          v4 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            break;
          v56 = (unsigned int *)v842;
          if ( v60 + 1 >= (unsigned int)Size )
            goto LABEL_54;
        }
        v54 = 4;
      }
      else
      {
LABEL_54:
        LODWORD(dwBytes) = sub_1800A95F0(v56, 4LL, &v858, v56);
        v4 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          if ( v61 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_102;
          v62 = v858;
          v63 = v54 + 124;
          *v61 = 160;
          *v62 = *v8;
          v62[1] = v8[1];
          v62[2] = v8[2];
          v62[3] = v8[3];
          v62[4] = v8[4];
          v62[5] = v8[5];
          v62[6] = v8[6];
          *(_OWORD *)((char *)v62 + v63 - 16) = v8[7];
          *(_OWORD *)((char *)v62 + v63) = *(_OWORD *)((char *)v8 + v63);
          *(_OWORD *)((char *)v62 + v63 + 16) = *(_OWORD *)((char *)v8 + v63 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v53 = sub_1800A9610(v50, 160LL, &v845);
      v55 = v876;
      v4 = v53;
      LODWORD(dwBytes) = v53;
      if ( v53 >= 0 )
        v55 = (unsigned int)v845;
      v876 = v55;
      if ( v53 >= 0 )
      {
        LODWORD(dwBytes) = sub_1800A9610(HIDWORD(Size), v55, (char *)&Size + 4);
        v4 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_59:
          if ( !Src )
          {
            v64 = sub_1800A9610(v54, 8LL, &v845);
            v66 = v877;
            v4 = v64;
            LODWORD(dwBytes) = v64;
            if ( v64 >= 0 )
              v66 = (unsigned int)v845;
            v877 = v66;
            if ( v64 >= 0 )
            {
              LODWORD(dwBytes) = sub_1800A9610(HIDWORD(Size), v66, (char *)&Size + 4);
              v4 = dwBytes;
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
LABEL_77:
                v929 = v927;
                if ( !Src )
                {
                  v75 = sub_1800A9610(v65, 8LL, &v845);
                  v76 = v878;
                  v4 = v75;
                  LODWORD(dwBytes) = v75;
                  if ( v75 >= 0 )
                    v76 = (unsigned int)v845;
                  v878 = v76;
                  if ( v75 >= 0 )
                  {
                    LODWORD(dwBytes) = sub_1800A9610(HIDWORD(Size), v76, (char *)&Size + 4);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_93;
                    }
                  }
LABEL_92:
                  if ( v4 < 0 )
                    goto LABEL_506;
LABEL_93:
                  if ( (int)sub_1800A9630(L"shell-homegroup-Enabled", v76, &v842) >= 0 )
                  {
                    LODWORD(dwBytes) = sub_1800A95F0(v842, 1LL, &v842, v84);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      if ( 2 * (_DWORD)v842 )
                      {
                        if ( Src )
                        {
                          v87 = (unsigned int *)Src;
                          v842 = Src;
                          if ( (_DWORD)Size )
                          {
                            while ( 1 )
                            {
                              v88 = sub_1800A9610(4LL, *v87, &v845);
                              LODWORD(dwBytes) = v88;
                              v4 = v88;
                              if ( v88 >= 0 )
                                v90 = (unsigned int)v845;
                              v879 = v90;
                              if ( v88 < 0 )
                                break;
                              LODWORD(dwBytes) = sub_1800A95F0(v89, v90, &v842, v89);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                break;
                              v87 = (unsigned int *)v842;
                              LODWORD(v48) = (_DWORD)v48 + 1;
                              if ( (unsigned int)v48 >= (unsigned int)Size )
                                goto LABEL_111;
                            }
                            v48 = 0LL;
                          }
                          else
                          {
LABEL_111:
                            v48 = 0LL;
                            LODWORD(dwBytes) = sub_1800A95F0(v87, 4LL, &v858, v87);
                            v4 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              if ( (char *)v91 + v92 + 4 <= (char *)Src + HIDWORD(Size) )
                              {
                                v93 = v858;
                                *v91 = v92;
                                memcpy(v93, L"shell-homegroup-Enabled", (unsigned int)v92);
                                LODWORD(Size) = Size + 1;
                              }
                              else
                              {
                                v4 = -1073741789;
                                LODWORD(dwBytes) = -1073741789;
                              }
                            }
                          }
                        }
                        else
                        {
                          v85 = sub_1800A9610(4LL, (unsigned int)(2 * (_DWORD)v842), &v845);
                          v86 = v879;
                          v4 = v85;
                          LODWORD(dwBytes) = v85;
                          if ( v85 >= 0 )
                            v86 = (unsigned int)v845;
                          v879 = v86;
                          if ( v85 >= 0 )
                          {
                            LODWORD(dwBytes) = sub_1800A9610(HIDWORD(Size), v86, (char *)&Size + 4);
                            v4 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              LODWORD(Size) = Size + 1;
                              v4 = 0;
                              LODWORD(dwBytes) = 0;
                            }
                          }
                        }
                      }
                      else
                      {
                        v4 = -1073741811;
                        LODWORD(dwBytes) = -1073741811;
                      }
                    }
                    if ( v4 < 0 )
                      goto LABEL_505;
                    v912 = v888;
                    if ( Src )
                    {
                      v97 = (unsigned int *)Src;
                      v842 = Src;
                      if ( (_DWORD)Size )
                      {
                        while ( 1 )
                        {
                          v98 = sub_1800A9610(4LL, *v97, &v845);
                          LODWORD(dwBytes) = v98;
                          v4 = v98;
                          if ( v98 >= 0 )
                            v100 = (unsigned int)v845;
                          v880 = v100;
                          if ( v98 < 0 )
                            break;
                          LODWORD(dwBytes) = sub_1800A95F0(v99, v100, &v842, v99);
                          v4 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            break;
                          v97 = (unsigned int *)v842;
                          if ( v101 + 1 >= (unsigned int)Size )
                            goto LABEL_130;
                        }
                        v95 = 4;
                      }
                      else
                      {
LABEL_130:
                        LODWORD(dwBytes) = sub_1800A95F0(v97, 4LL, &v858, v97);
                        v4 = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          if ( v102 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                            goto LABEL_133;
                          v103 = v858;
                          *v102 = v95;
                          *v103 = v912;
                          LODWORD(Size) = Size + 1;
                        }
                      }
                    }
                    else
                    {
                      v94 = sub_1800A9610(4LL, 4LL, &v845);
                      v96 = v880;
                      v4 = v94;
                      LODWORD(dwBytes) = v94;
                      if ( v94 >= 0 )
                        v96 = (unsigned int)v845;
                      v880 = v96;
                      if ( v94 >= 0 )
                      {
                        LODWORD(dwBytes) = sub_1800A9610(HIDWORD(Size), v96, (char *)&Size + 4);
                        v4 = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          LODWORD(Size) = Size + 1;
LABEL_136:
                          v874 = v95;
                          if ( !Src )
                          {
                            v104 = sub_1800A9610(v95, v95, &v845);
                            v106 = v884;
                            v4 = v104;
                            LODWORD(dwBytes) = v104;
                            if ( v104 >= 0 )
                              v106 = (unsigned int)v845;
                            v884 = v106;
                            if ( v104 >= 0 )
                            {
                              LODWORD(dwBytes) = sub_1800A9610(HIDWORD(Size), v106, (char *)&Size + 4);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) == 0LL )
                              {
                                LODWORD(Size) = Size + 1;
                                goto LABEL_154;
                              }
                            }
                            goto LABEL_153;
                          }
                          v107 = (unsigned int *)Src;
                          v842 = Src;
                          if ( (_DWORD)Size )
                          {
                            while ( 1 )
                            {
                              v108 = sub_1800A9610(4LL, *v107, &v845);
                              LODWORD(dwBytes) = v108;
                              v4 = v108;
                              if ( v108 >= 0 )
                                v111 = (unsigned int)v845;
                              v884 = v111;
                              if ( v108 < 0 )
                                break;
                              LODWORD(dwBytes) = sub_1800A95F0(v110, v111, &v842, v110);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                              {
                                v105 = 4;
                                goto LABEL_153;
                              }
                              v107 = (unsigned int *)v842;
                              if ( v112 + 1 >= (unsigned int)Size )
                                goto LABEL_148;
                            }
                            v105 = v109;
LABEL_153:
                            if ( v4 >= 0 )
                            {
LABEL_154:
                              v115 = sub_1800A9610(v105, v105, &v845);
                              v117 = v862;
                              v4 = v115;
                              LODWORD(dwBytes) = v115;
                              if ( v115 >= 0 )
                                v117 = (unsigned int)v845;
                              v862 = v117;
                              if ( v115 < 0 )
                                goto LABEL_179;
                              HIDWORD(dwBytes) = v117;
                              v118 = sub_1800A9610(v116, 8LL, &v845);
                              LODWORD(dwBytes) = v118;
                              v120 = v119;
                              v4 = v118;
                              if ( v118 >= 0 )
                                v120 = (unsigned int)v845;
                              v862 = v120;
                              if ( v118 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_1800A9610(v119, v120, (char *)&dwBytes + 4);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v122 = sub_1800A9610(v121, v121, &v845);
                              LODWORD(dwBytes) = v122;
                              v4 = v122;
                              if ( v122 >= 0 )
                                v123 = (unsigned int)v845;
                              v862 = v123;
                              if ( v122 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v123, (char *)&dwBytes + 4);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v125 = sub_1800A9610(v124, v124, &v845);
                              LODWORD(dwBytes) = v125;
                              v4 = v125;
                              if ( v125 >= 0 )
                                v126 = (unsigned int)v845;
                              v862 = v126;
                              if ( v125 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v126, (char *)&dwBytes + 4);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v128 = sub_1800A9610(v127, v127, &v845);
                              LODWORD(dwBytes) = v128;
                              v4 = v128;
                              if ( v128 >= 0 )
                                v129 = (unsigned int)v845;
                              v862 = v129;
                              if ( v128 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v129, (char *)&dwBytes + 4);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v131 = sub_1800A9610(v130, v130, &v845);
                              LODWORD(dwBytes) = v131;
                              v4 = v131;
                              if ( v131 >= 0 )
                                v132 = (unsigned int)v845;
                              v862 = v132;
                              if ( v131 < 0 )
                              {
LABEL_179:
                                v133 = v874;
                              }
                              else
                              {
                                v4 = sub_1800A9610(HIDWORD(dwBytes), v132, (char *)&dwBytes + 4);
                                LODWORD(dwBytes) = v4;
                                v133 = v874;
                                if ( v4 >= 0 )
                                  v133 = HIDWORD(dwBytes);
                              }
                              LODWORD(v845) = v133;
                              if ( v4 < 0 )
                                goto LABEL_505;
                              v842 = 0LL;
                              v134 = 0;
                              v900 = 0LL;
                              v980 = 0LL;
                              v135 = 0;
                              LODWORD(v982) = 0;
                              v881 = 0LL;
                              v859 = 0;
                              v851 = 0LL;
                              v850 = 0LL;
                              v887 = 0;
                              v934 = __rdtsc();
                              v863 = 8;
                              v137 = sub_1800A9610(8LL, HIDWORD(Size), &v863);
                              if ( v137 < 0 )
                              {
LABEL_194:
                                v4 = v137 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                lpMem = 0LL;
                                v147 = 0LL;
                                v865 = 0LL;
                                if ( v136 )
                                {
                                  v149 = v134;
                                  v882 = v134;
                                  if ( v134 && (v150 = sub_180053D1C(v134 + 8LL), v873 = v150, (v151 = v150) != 0LL) )
                                  {
                                    v152 = (unsigned __int8 *)v842;
                                    v153 = 0;
                                    LOBYTE(v844) = 0;
                                    for ( k = 0LL; k < v134; ++k )
                                      v153 ^= *((_BYTE *)v842 + k);
                                    LOBYTE(v844) = v153;
                                    v155 = v150;
                                    v981 = (void *)0xC81ECB17B1B54A58LL;
                                    v848 = 0;
                                    v156 = -1;
                                    HIDWORD(dwBytes) = 0;
                                    v157 = 0;
                                    v158 = v134 & 7;
                                    if ( (v134 & 7) != 0 )
                                    {
                                      v848 = 0;
                                      HIDWORD(dwBytes) = 0;
                                      v159 = 0;
                                      v160 = 0;
                                      v161 = 56;
                                      do
                                      {
                                        v162 = *v152++;
                                        if ( v160 >= 4 )
                                        {
                                          v163 = HIDWORD(dwBytes);
                                          v159 |= v162 << v161;
                                        }
                                        else
                                        {
                                          v163 = (v162 << (v161 - 32)) | HIDWORD(dwBytes);
                                          HIDWORD(dwBytes) = v163;
                                        }
                                        ++v160;
                                        v161 -= 8;
                                      }
                                      while ( v160 < v158 );
                                      v848 = v159;
                                      v157 = v163 ^ 0xB17A307A;
                                      v164 = v159 ^ 0x42F6B18D;
                                      v165 = 0;
                                      v166 = v163 ^ 0xB17A307A;
                                      v167 = v164;
                                      if ( (v149 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v979 = v155 + 1;
                                          if ( v165 >= 4 )
                                          {
                                            v167 = __ROL4__(v167, 8);
                                            v168 = v167;
                                          }
                                          else
                                          {
                                            v166 = __ROL4__(v166, 8);
                                            v168 = v166;
                                          }
                                          *v155 = v168;
                                          ++v165;
                                          v155 = v979;
                                        }
                                        while ( v165 < v158 );
                                      }
                                      if ( (unsigned int)v158 <= 4 )
                                      {
                                        v156 = 0;
                                        if ( (unsigned int)v158 < 4 )
                                          v157 = v157 >> (8 * (4 - v158)) << (8 * (4 - v158));
                                      }
                                      else
                                      {
                                        v156 = v164 >> (8 * (8 - v158)) << (8 * (8 - v158));
                                      }
                                    }
                                    v169 = v149 >> 3;
                                    if ( v149 >> 3 )
                                    {
                                      v170 = v155 + 7;
                                      v171 = HIDWORD(v981);
                                      v172 = v152 + 2;
                                      v173 = v848;
                                      v174 = HIDWORD(dwBytes);
                                      LODWORD(dwBytes) = WORD1(v981);
                                      v175 = WORD2(v981);
                                      do
                                      {
                                        v176 = v172[1] | ((*v172 | ((*(v172 - 1) | (*(v172 - 2) << 8)) << 8)) << 8);
                                        v177 = v172[5] | ((v172[4] | ((v172[3] | (v172[2] << 8)) << 8)) << 8);
                                        v979 = v172 + 8;
                                        v178 = v177 ^ v156;
                                        v179 = v171 ^ v176 ^ (v178 - 19032) ^ v157;
                                        v180 = (__ROR4__(v179, 7) + WORD1(v981) * __ROR4__(v171 ^ v179, 15)) ^ v178;
                                        v181 = (v175 * __ROR4__(v180 - 1313519016, 9) - __ROR4__(v180, 10)) ^ v179;
                                        v182 = (__ROL4__(v181, 5) + HIWORD(v981) * __ROL4__(v181 ^ v175, 4)) ^ v180;
                                        v183 = (v171 - (v182 ^ 0xB1B54A58)) ^ v181;
                                        v184 = (WORD1(v981) * (v183 - 19032) - (v183 >> 6)) ^ v182;
                                        v185 = (19032 * (v175 ^ __ROR4__(v184, 15))) ^ v183;
                                        v186 = (v175 * (HIWORD(v981) + __ROR4__(~v185, 3))) ^ v184;
                                        v187 = (v186 - 19032 - v171) ^ v185;
                                        v188 = (dwBytes * (v187 ^ HIWORD(v981))) ^ __ROR4__(v187, 10) ^ v186;
                                        v189 = __ROR4__(v188, 3) ^ (v175 * __ROL4__(v188 ^ 0x4A58, 6)) ^ v187;
                                        v190 = (19032 * (__ROR4__(v189, 15) - HIWORD(v981))) ^ v188;
                                        v191 = (v190 >> 15) ^ (19032 * __ROL4__(v190 - v175, 3)) ^ (v190 >> 1) ^ (19032 * (v190 ^ HIWORD(v981))) ^ v189;
                                        v192 = (WORD1(v981) * (v191 - v175) - (v191 >> 13)) ^ v190;
                                        v193 = __ROR4__(v192, 11) ^ (v175 * __ROR4__(-1313519016 - v192, 9)) ^ v191;
                                        v194 = (v193 + 1313519016 - HIWORD(v981)) ^ v192;
                                        v195 = (19032 * (v194 ^ WORD1(v981)) - __ROR4__(v194, 7)) ^ v193;
                                        v196 = (WORD1(v981) * __ROL4__(v195 ^ HIWORD(v981), 4) - __ROR4__(v195, 16)) ^ v194;
                                        v197 = (__ROR4__(v196, 4) + v175 * __ROR4__(-1313519016 - v196, 10)) ^ v195;
                                        v198 = __ROR4__(v197, 9) ^ (HIWORD(v981) * __ROR4__(v197 + 1313519016, 4)) ^ v196;
                                        v199 = (19032 * __ROL4__(v171 ^ v198, 8) - __ROL4__(v198, 2)) ^ v197;
                                        v200 = (WORD1(v981) * __ROR4__(v171 - v199, 11) - __ROR4__(v199, 12)) ^ v198;
                                        v201 = (v200 >> 8) ^ (v175 * (v200 ^ WORD1(v981))) ^ v199;
                                        v172 += 8;
                                        v202 = v201 ^ v200 ^ 0xB1B54A58;
                                        v203 = v174 ^ v201;
                                        *(v170 - 4) = v203;
                                        v204 = v173 ^ v171 ^ v202;
                                        v205 = __ROR4__(v203, 8);
                                        *v170 = v204;
                                        v174 = v176;
                                        *(v170 - 5) = v205;
                                        v170 += 8;
                                        v206 = __ROR4__(v204, 8);
                                        v173 = v177;
                                        *(v170 - 9) = v206;
                                        v207 = __ROR4__(v205, 8);
                                        *(v170 - 14) = v207;
                                        v208 = __ROR4__(v206, 8);
                                        *(v170 - 10) = v208;
                                        v209 = __ROR4__(v207, 8);
                                        v210 = __ROR4__(v208, 8);
                                        *(v170 - 15) = v209;
                                        *(v170 - 11) = v210;
                                        v156 = __ROR4__(v210, 8);
                                        v157 = __ROR4__(v209, 8);
                                        --v169;
                                      }
                                      while ( v169 );
                                      v153 = v844;
                                      v147 = v865;
                                      v149 = v882;
                                      v151 = (char *)v873;
                                    }
                                    v211 = v149 + 8;
                                    *(_QWORD *)&v151[v149] = v153;
                                    lpMem = v151;
                                    v975 = v149 + 8;
                                    v976 = &qword_180700B38;
                                    v978 = 8LL;
                                    v966 = 160LL;
                                    v977 = xmmword_180700B50;
                                    v212 = GetProcessHeap();
                                    v213 = HeapAlloc(v212, 8u, 0x30uLL);
                                    v214 = v213;
                                    if ( v213 )
                                    {
                                      *v213 = v211;
                                      v215 = GetProcessHeap();
                                      v216 = HeapAlloc(v215, 8u, v211);
                                      if ( v216 )
                                      {
                                        *((_QWORD *)v214 + 1) = v216;
                                        memcpy(v216, v151, v211);
                                        v214[4] = 160;
                                        v217 = GetProcessHeap();
                                        v218 = HeapAlloc(v217, 8u, 0xA0uLL);
                                        if ( !v218 )
                                          goto LABEL_227;
                                        *((_QWORD *)v214 + 3) = v218;
                                        *v218 = xmmword_180700B50[0];
                                        v218[1] = xmmword_180700B50[1];
                                        v218[2] = xmmword_180700B50[2];
                                        v218[3] = xmmword_180700B50[3];
                                        v218[4] = xmmword_180700B50[4];
                                        v218[5] = xmmword_180700B50[5];
                                        v218[6] = xmmword_180700B50[6];
                                        v218[7] = xmmword_180700B50[7];
                                        v218[8] = xmmword_180700B50[8];
                                        v218[9] = xmmword_180700B50[9];
                                        v214[8] = 8;
                                        v219 = GetProcessHeap();
                                        v220 = HeapAlloc(v219, 8u, 8uLL);
                                        if ( v220 )
                                        {
                                          *((_QWORD *)v214 + 5) = v220;
                                          v147 = v214;
                                          *v220 = qword_180700B38;
                                          v148 = 0;
                                          v214 = 0LL;
                                        }
                                        else
                                        {
LABEL_227:
                                          v148 = -1073741801;
                                        }
                                      }
                                      else
                                      {
                                        v148 = -1073741801;
                                      }
                                      if ( v214 )
                                      {
                                        v221 = (void *)*((_QWORD *)v214 + 1);
                                        if ( v221 )
                                        {
                                          v222 = GetProcessHeap();
                                          HeapFree(v222, 0, v221);
                                          *((_QWORD *)v214 + 1) = 0LL;
                                        }
                                        v223 = (void *)*((_QWORD *)v214 + 3);
                                        if ( v223 )
                                        {
                                          v224 = GetProcessHeap();
                                          HeapFree(v224, 0, v223);
                                          *((_QWORD *)v214 + 3) = 0LL;
                                        }
                                        v225 = (void *)*((_QWORD *)v214 + 5);
                                        if ( v225 )
                                        {
                                          v226 = GetProcessHeap();
                                          HeapFree(v226, 0, v225);
                                          *((_QWORD *)v214 + 5) = 0LL;
                                        }
                                        v227 = GetProcessHeap();
                                        HeapFree(v227, 0, v214);
                                      }
                                    }
                                    else
                                    {
                                      v148 = -1073741801;
                                    }
                                    if ( v148 >= 0 )
                                    {
                                      v900 = v147;
                                      v147 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v148 = -1073741823;
                                  }
                                  v48 = lpMem;
                                  if ( lpMem )
                                  {
                                    v228 = GetProcessHeap();
                                    HeapFree(v228, 0, v48);
                                    v48 = 0LL;
                                    lpMem = 0LL;
                                  }
                                  if ( v147 )
                                  {
                                    v229 = (void *)v147[1];
                                    if ( v229 )
                                    {
                                      v230 = GetProcessHeap();
                                      HeapFree(v230, 0, v229);
                                      v147[1] = 0LL;
                                    }
                                    v231 = (void *)v147[3];
                                    if ( v231 )
                                    {
                                      v232 = GetProcessHeap();
                                      HeapFree(v232, 0, v231);
                                      v147[3] = 0LL;
                                    }
                                    v48 = (void *)v147[5];
                                    if ( v48 )
                                    {
                                      v233 = GetProcessHeap();
                                      HeapFree(v233, 0, v48);
                                      v48 = 0LL;
                                      v147[5] = 0LL;
                                    }
                                    v234 = GetProcessHeap();
                                    HeapFree(v234, 0, v147);
                                  }
                                  v135 = v982;
                                }
                                else
                                {
                                  v148 = -1073741811;
                                }
                                v4 = v148 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                v235 = (const void **)v900;
                                HIDWORD(dwBytes) = 4;
                                v237 = sub_1800A9610(4LL, *(unsigned int *)v900, (char *)&dwBytes + 4);
                                if ( v237 < 0
                                  || (v237 = sub_1800A9610(HIDWORD(dwBytes), v236, (char *)&dwBytes + 4), v237 < 0)
                                  || (v237 = sub_1800A9610(
                                               HIDWORD(dwBytes),
                                               *((unsigned int *)v235 + 4),
                                               (char *)&dwBytes + 4),
                                      v237 < 0)
                                  || (v237 = sub_1800A9610(HIDWORD(dwBytes), v238, (char *)&dwBytes + 4), v237 < 0) )
                                {
                                  v239 = v885;
                                }
                                else
                                {
                                  v237 = sub_1800A9610(
                                           HIDWORD(dwBytes),
                                           *((unsigned int *)v235 + 8),
                                           (char *)&dwBytes + 4);
                                  v239 = v885;
                                  if ( v237 >= 0 )
                                    v239 = HIDWORD(dwBytes);
                                  v885 = v239;
                                }
                                if ( v237 >= 0 )
                                {
                                  v240 = v239;
                                  v241 = GetProcessHeap();
                                  v242 = HeapAlloc(v241, 8u, v240);
                                  if ( v242 )
                                  {
                                    *v242 = *(_DWORD *)v235;
                                    v979 = v242;
                                    v237 = sub_1800A95F0(v242, 4LL, &v979, v243);
                                    if ( v237 >= 0 )
                                    {
                                      memcpy(v979, v235[1], *(unsigned int *)v235);
                                      v237 = sub_1800A95F0(v979, *(unsigned int *)v235, &v979, v244);
                                      if ( v237 >= 0 )
                                      {
                                        v246 = v979;
                                        *(_DWORD *)v979 = *((_DWORD *)v235 + 4);
                                        v237 = sub_1800A95F0(v246, 4LL, &v979, v245);
                                        if ( v237 >= 0 )
                                        {
                                          memcpy(v979, v235[3], *((unsigned int *)v235 + 4));
                                          v237 = sub_1800A95F0(v979, *((unsigned int *)v235 + 4), &v979, v247);
                                          if ( v237 >= 0 )
                                          {
                                            v249 = v979;
                                            *(_DWORD *)v979 = *((_DWORD *)v235 + 8);
                                            v237 = sub_1800A95F0(v249, 4LL, &v979, v248);
                                            if ( v237 >= 0 )
                                            {
                                              memcpy(v979, v235[5], *((unsigned int *)v235 + 8));
                                              v237 = sub_1800A95F0(v979, *((unsigned int *)v235 + 8), &v979, v250);
                                              if ( v237 >= 0 )
                                              {
                                                v135 = v885;
                                                v980 = v242;
                                                v242 = 0LL;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v242 )
                                    {
                                      v251 = GetProcessHeap();
                                      HeapFree(v251, 0, v242);
                                    }
                                  }
                                  else
                                  {
                                    v237 = -1073741801;
                                  }
                                  v48 = 0LL;
                                }
                                v4 = v237 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                v937 = v48;
                                v913 = (int)v48;
                                v938 = v48;
                                v915 = (int)v48;
                                v886 = 8;
                                v252 = sub_1800A9610(8LL, (unsigned int)v845, &v886);
                                v4 = v254 | v252;
                                LODWORD(dwBytes) = v254 | v252;
                                if ( (v254 | v252) >= 0 )
                                {
                                  v255 = (v886 + 7) & 0xFFFFFFF8;
                                  if ( v255 >= v886 )
                                  {
                                    v893 = (v886 + 7) & 0xFFFFFFF8;
                                    v257 = sub_1800A9610(v255, v253, &v893);
                                    v256 = v894;
                                    LODWORD(dwBytes) = v257;
                                    v4 = v257;
                                    if ( v257 >= 0 )
                                      v256 = v893;
                                    v894 = v256;
                                  }
                                  else
                                  {
                                    v256 = v894;
                                    v4 = -1073741675;
                                    LODWORD(dwBytes) = -1073741675;
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_316;
                                  if ( !Src || (unsigned int)Size <= 1 )
                                    goto LABEL_308;
                                  v258 = (unsigned int *)Src;
                                  v979 = Src;
                                  while ( 1 )
                                  {
                                    v259 = *v258;
                                    LODWORD(dwBytes) = sub_1800A95F0(v258, 4LL, &v979, v256);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(dwBytes) = sub_1800A95F0(v979, v259, &v979, v256);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      break;
                                    v258 = (unsigned int *)v979;
                                    if ( v260 != -1 )
                                    {
                                      LODWORD(dwBytes) = sub_1800A95F0(v979, 4LL, &v979, v256);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) == 0LL )
                                      {
                                        v262 = v979;
                                        v913 = v261;
                                        if ( !v261 )
                                          v262 = 0LL;
                                        v937 = v262;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_316;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v263 = (unsigned int *)Src;
                                    v979 = Src;
                                    while ( 1 )
                                    {
                                      v264 = *v263;
                                      LODWORD(dwBytes) = sub_1800A95F0(v263, 4LL, &v979, v256);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(dwBytes) = sub_1800A95F0(v979, v264, &v979, v256);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      v263 = (unsigned int *)v979;
                                      if ( (unsigned int)(v265 + 1) >= 2 )
                                      {
                                        LODWORD(dwBytes) = sub_1800A95F0(v979, 4LL, &v979, v256);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) == 0LL )
                                        {
                                          v267 = v979;
                                          LODWORD(v48) = v266;
                                          v915 = v266;
                                          if ( !v266 )
                                            v267 = 0LL;
                                          v938 = v267;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_316;
                                    HIDWORD(dwBytes) = 4;
                                    LODWORD(dwBytes) = sub_1800A9610(4LL, (unsigned int)v256, (char *)&dwBytes + 4);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL
                                      || (LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v268, (char *)&dwBytes + 4),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL)
                                      || (LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v269, (char *)&dwBytes + 4),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL)
                                      || (LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL) )
                                    {
                                      v270 = v895;
                                    }
                                    else
                                    {
                                      v4 = sub_1800A9610(HIDWORD(dwBytes), (unsigned int)v48, (char *)&dwBytes + 4);
                                      LODWORD(dwBytes) = v4;
                                      v270 = v895;
                                      if ( v4 >= 0 )
                                        v270 = HIDWORD(dwBytes);
                                      v895 = v270;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_316;
                                    if ( v270 > 0x400000 )
                                    {
                                      v4 = -2147418113;
LABEL_315:
                                      LODWORD(dwBytes) = v4;
LABEL_316:
                                      v272 = v980;
LABEL_317:
                                      v273 = v842;
                                      if ( v842 )
                                      {
                                        v274 = GetProcessHeap();
                                        HeapFree(v274, 0, v273);
                                      }
                                      v275 = v900;
                                      if ( v900 )
                                      {
                                        v276 = (void *)*((_QWORD *)v900 + 1);
                                        if ( v276 )
                                        {
                                          v277 = GetProcessHeap();
                                          HeapFree(v277, 0, v276);
                                          v275[1] = 0LL;
                                        }
                                        v278 = (void *)v275[3];
                                        if ( v278 )
                                        {
                                          v279 = GetProcessHeap();
                                          HeapFree(v279, 0, v278);
                                          v275[3] = 0LL;
                                        }
                                        v280 = (void *)v275[5];
                                        if ( v280 )
                                        {
                                          v281 = GetProcessHeap();
                                          HeapFree(v281, 0, v280);
                                          v275[5] = 0LL;
                                        }
                                        v282 = GetProcessHeap();
                                        HeapFree(v282, 0, v275);
                                        v900 = 0LL;
                                      }
                                      if ( v272 )
                                      {
                                        v283 = GetProcessHeap();
                                        HeapFree(v283, 0, v272);
                                      }
                                      v284 = v881;
                                      if ( v881 )
                                      {
                                        v285 = GetProcessHeap();
                                        HeapFree(v285, 0, v284);
                                      }
                                      v286 = v851;
                                      if ( v851 )
                                      {
                                        v287 = (void *)*((_QWORD *)v851 + 1);
                                        if ( v287 )
                                        {
                                          v288 = GetProcessHeap();
                                          HeapFree(v288, 0, v287);
                                          v286[1] = 0LL;
                                        }
                                        v289 = (void *)v286[3];
                                        if ( v289 )
                                        {
                                          v290 = GetProcessHeap();
                                          HeapFree(v290, 0, v289);
                                          v286[3] = 0LL;
                                        }
                                        v291 = (void *)v286[5];
                                        if ( v291 )
                                        {
                                          v292 = GetProcessHeap();
                                          HeapFree(v292, 0, v291);
                                          v286[5] = 0LL;
                                        }
                                        v293 = GetProcessHeap();
                                        HeapFree(v293, 0, v286);
                                      }
                                      v294 = v850;
                                      if ( v850 )
                                      {
                                        v295 = GetProcessHeap();
                                        HeapFree(v295, 0, v294);
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      if ( !LODWORD(v867[0]) )
                                        goto LABEL_500;
                                      v296 = 4LL;
                                      if ( v867[1] )
                                      {
                                        v850 = v867[1];
                                        LODWORD(dwBytes) = sub_1800A95F0(v867[1], 4LL, &v850, *(unsigned int *)v867[1]);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
                                          v297 = v919;
                                          v298 = v943;
                                        }
                                        else
                                        {
                                          v298 = (int *)v850;
                                          v919 = v297;
                                          if ( !v297 )
                                            v298 = 0LL;
                                          v943 = v298;
                                        }
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_504;
                                        if ( v297 != (_DWORD)v296 )
                                          goto LABEL_546;
                                        v868 = *v298;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      v4 = v868;
                                      if ( v868 == -805306333 )
                                        v4 = -2147024774;
                                      LODWORD(dwBytes) = v4;
                                      v868 = v4;
                                      if ( v4 != -2147024774 && v4 < 0 )
                                        goto LABEL_504;
                                      if ( LODWORD(v867[0]) != 6 )
                                      {
LABEL_500:
                                        v4 = -1073425151;
LABEL_503:
                                        LODWORD(dwBytes) = v4;
LABEL_504:
                                        v5 = v852;
                                        goto LABEL_505;
                                      }
                                      if ( v867[1] )
                                      {
                                        v463 = v867[1];
                                        v464 = 0LL;
                                        v842 = v867[1];
                                        do
                                        {
                                          LODWORD(dwBytes) = sub_1800A95F0(v463, v296, &v842, v464);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_555;
                                          LODWORD(dwBytes) = sub_1800A95F0(v842, v466, &v842, v465);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_555;
                                          v463 = v842;
                                          v464 = (unsigned int)(v467 + 1);
                                        }
                                        while ( !(_DWORD)v464 );
                                        LODWORD(dwBytes) = sub_1800A95F0(v842, v296, &v842, *(unsigned int *)v842);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
LABEL_555:
                                          v468 = v920;
                                          v469 = v944;
                                          goto LABEL_556;
                                        }
                                        v469 = v842;
                                        v920 = v468;
                                        if ( !v468 )
                                          v469 = 0LL;
                                        v944 = v469;
LABEL_556:
                                        if ( v4 < 0 )
                                          goto LABEL_504;
                                        if ( v468 != 8 )
                                          goto LABEL_546;
                                        v949 = *v469;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      if ( v867[1] )
                                      {
                                        v470 = v867[1];
                                        v471 = 0LL;
                                        v842 = v867[1];
                                        do
                                        {
                                          LODWORD(dwBytes) = sub_1800A95F0(v470, v296, &v842, v471);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_570;
                                          LODWORD(dwBytes) = sub_1800A95F0(v842, v473, &v842, v472);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_570;
                                          v470 = v842;
                                          v471 = (unsigned int)(v474 + 1);
                                        }
                                        while ( (unsigned int)v471 < 2 );
                                        LODWORD(dwBytes) = sub_1800A95F0(v842, v296, &v842, *(unsigned int *)v842);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
LABEL_570:
                                          v475 = v921;
                                          v476 = v945;
                                          goto LABEL_571;
                                        }
                                        v476 = v842;
                                        v921 = v475;
                                        if ( !v475 )
                                          v476 = 0LL;
                                        v945 = v476;
LABEL_571:
                                        if ( v4 < 0 )
                                          goto LABEL_504;
                                        if ( v475 != (_DWORD)v296 )
                                          goto LABEL_546;
                                        v925 = *v476;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      if ( !v867[1] )
                                      {
                                        v4 = -1073741811;
                                        goto LABEL_503;
                                      }
                                      v477 = v867[1];
                                      v478 = 0LL;
                                      v842 = v867[1];
                                      while ( 1 )
                                      {
                                        LODWORD(dwBytes) = sub_1800A95F0(v477, v296, &v842, v478);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(dwBytes) = sub_1800A95F0(v842, v480, &v842, v479);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        v477 = v842;
                                        v478 = (unsigned int)(v481 + 1);
                                        if ( (unsigned int)v478 >= 3 )
                                        {
                                          LODWORD(dwBytes) = sub_1800A95F0(v842, v296, &v842, v478);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) == 0LL )
                                          {
                                            v483 = v842;
                                            v922 = v482;
                                            if ( !v482 )
                                              v483 = 0LL;
                                            v946 = v483;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      v484 = (unsigned int *)v867[1];
                                      v485 = 0LL;
                                      v842 = v867[1];
                                      do
                                      {
                                        v486 = *v484;
                                        LODWORD(dwBytes) = sub_1800A95F0(v484, 4LL, &v842, v485);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_594;
                                        LODWORD(dwBytes) = sub_1800A95F0(v842, v486, &v842, v487);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_594;
                                        v484 = (unsigned int *)v842;
                                        v485 = (unsigned int)(v488 + 1);
                                      }
                                      while ( (unsigned int)v485 < 4 );
                                      LODWORD(dwBytes) = sub_1800A95F0(v842, 4LL, &v842, *(unsigned int *)v842);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                      {
LABEL_594:
                                        v489 = v923;
                                        v490 = v947;
                                        goto LABEL_595;
                                      }
                                      v490 = (unsigned int *)v842;
                                      v923 = v489;
                                      if ( !v489 )
                                        v490 = 0LL;
                                      v947 = v490;
LABEL_595:
                                      if ( v4 < 0 )
                                      {
                                        v491 = v910;
                                      }
                                      else
                                      {
                                        if ( v489 != 4 )
                                          goto LABEL_546;
                                        v491 = *v490;
                                        v910 = *v490;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      v492 = (unsigned int *)v867[1];
                                      v493 = 0LL;
                                      v842 = v867[1];
                                      do
                                      {
                                        v494 = *v492;
                                        LODWORD(dwBytes) = sub_1800A95F0(v492, 4LL, &v842, v493);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_608;
                                        LODWORD(dwBytes) = sub_1800A95F0(v842, v494, &v842, v495);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_608;
                                        v492 = (unsigned int *)v842;
                                        v493 = (unsigned int)(v498 + 1);
                                      }
                                      while ( (unsigned int)v493 < 5 );
                                      LODWORD(dwBytes) = sub_1800A95F0(v842, 4LL, &v842, *(unsigned int *)v842);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                      {
LABEL_608:
                                        v499 = v924;
                                        v500 = v948;
                                        goto LABEL_609;
                                      }
                                      v500 = v842;
                                      v924 = v499;
                                      if ( !v499 )
                                        v500 = 0LL;
                                      v948 = v500;
LABEL_609:
                                      if ( v4 < 0 )
                                      {
                                        v501 = v896;
LABEL_613:
                                        if ( v4 < 0 )
                                          goto LABEL_504;
                                        if ( v927 == v949 )
                                        {
                                          v892 = v925;
                                          v891 = v491;
                                          v888 = v501;
                                          if ( v491 <= 4 && v496 <= 4 )
                                          {
                                            memcpy(v928, v497, v496);
                                            if ( v868 )
                                              v4 = v868;
                                          }
                                          else
                                          {
                                            v4 = -2147024774;
                                          }
                                          goto LABEL_503;
                                        }
                                        goto LABEL_500;
                                      }
                                      if ( v499 == 4 )
                                      {
                                        v501 = *v500;
                                        v896 = *v500;
                                        goto LABEL_613;
                                      }
LABEL_546:
                                      v4 = -1073741789;
                                      goto LABEL_503;
                                    }
                                    v859 = v270;
                                  }
                                  else
                                  {
LABEL_308:
                                    v4 = -1073741811;
                                    LODWORD(dwBytes) = -1073741811;
                                  }
                                }
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                v299 = v859;
                                v300 = GetProcessHeap();
                                v301 = (unsigned int *)HeapAlloc(v300, 8u, v299);
                                if ( v301 )
                                {
                                  v302 = v301;
                                  v881 = v301;
                                  v4 = 0x10000000;
                                }
                                else
                                {
                                  v302 = (unsigned int *)v881;
                                  v4 = -805306345;
                                }
                                v272 = v980;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_317;
                                if ( !v980 || !v302 )
                                {
                                  v4 = -2147024809;
                                  LODWORD(dwBytes) = -2147024809;
                                  goto LABEL_317;
                                }
                                v963 = v135;
                                v962[0] = v980;
                                v962[1] = v302;
                                v964 = v859;
                                v965 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v304 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))NtQuerySystemInformation)(
                                           134LL,
                                           v962,
                                           32LL,
                                           0LL);
                                  v305 = v859;
                                  v4 = v304 | 0x10000000;
                                  if ( v304 >= 0 )
                                    v305 = v964;
                                  v859 = v305;
                                }
                                else
                                {
                                  v306 = GetLastError();
                                  LODWORD(dwBytes) = v306;
                                  v4 = v306;
                                  if ( v306 > 0 )
                                  {
                                    v4 = (unsigned __int16)v306 | 0x80070000;
                                    LODWORD(dwBytes) = v4;
                                  }
                                  v305 = v859;
                                  if ( v4 < 0 )
                                  {
LABEL_367:
                                    if ( v4 == -805306333 )
                                    {
                                      v4 = -2147024774;
                                      LODWORD(dwBytes) = -2147024774;
                                      goto LABEL_317;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_317;
                                    v979 = 0LL;
                                    if ( v305 < 4 )
                                    {
                                      v307 = -1073741762;
LABEL_426:
                                      v336 = v851;
                                      goto LABEL_427;
                                    }
                                    v308 = *v302;
                                    v309 = (char *)(v302 + 1);
                                    if ( v302 + 1 >= v302 )
                                    {
                                      if ( v305 - 4 < (unsigned int)v308 )
                                        goto LABEL_391;
                                      v310 = (unsigned int *)&v309[v308];
                                      v882 = (SIZE_T)&v309[v308];
                                      if ( &v309[v308] >= v309 && (unsigned int)v308 < 0xFFFFFFFC )
                                      {
                                        if ( v305 - ((_DWORD)v308 + 4) < 4 )
                                          goto LABEL_391;
                                        v311 = *v310;
                                        v312 = v310 + 1;
                                        if ( v310 + 1 >= v310 )
                                        {
                                          v313 = v308 + 8;
                                          if ( (int)v308 + 8 >= (unsigned int)(v308 + 4) )
                                          {
                                            if ( v305 - v313 < (unsigned int)v311 )
                                              goto LABEL_391;
                                            v314 = (unsigned int *)((char *)v312 + v311);
                                            if ( (unsigned int *)((char *)v312 + v311) >= v312 )
                                            {
                                              v315 = v313 + v311;
                                              if ( v313 + (unsigned int)v311 >= v313 )
                                              {
                                                if ( v305 - v315 < 4 )
                                                  goto LABEL_391;
                                                v316 = *v314;
                                                v981 = v314 + 1;
                                                if ( v314 + 1 >= v314 )
                                                {
                                                  v317 = v315 + 4;
                                                  if ( v315 + 4 >= v315 )
                                                  {
                                                    if ( v305 - v317 < (unsigned int)v316 )
                                                      goto LABEL_391;
                                                    if ( v317 + (unsigned int)v316 >= v317 )
                                                    {
                                                      if ( v305 == v317 + (_DWORD)v316
                                                        && (unsigned int)(v316 + v311 + v308) + 12LL == v305 )
                                                      {
                                                        v318 = GetProcessHeap();
                                                        v319 = HeapAlloc(v318, 8u, 0x30uLL);
                                                        v320 = v319;
                                                        if ( !v319 )
                                                        {
                                                          v307 = -1073741801;
LABEL_415:
                                                          v336 = v979;
                                                          v337 = 0LL;
                                                          if ( v307 < 0 )
                                                          {
                                                            v337 = v979;
                                                            v336 = 0LL;
                                                          }
                                                          v851 = v336;
                                                          if ( v337 )
                                                          {
                                                            v338 = (void *)v337[1];
                                                            if ( v338 )
                                                            {
                                                              v339 = GetProcessHeap();
                                                              HeapFree(v339, 0, v338);
                                                              v337[1] = 0LL;
                                                            }
                                                            v340 = (void *)v337[3];
                                                            if ( v340 )
                                                            {
                                                              v341 = GetProcessHeap();
                                                              HeapFree(v341, 0, v340);
                                                              v337[3] = 0LL;
                                                            }
                                                            v342 = (void *)v337[5];
                                                            if ( v342 )
                                                            {
                                                              v343 = GetProcessHeap();
                                                              HeapFree(v343, 0, v342);
                                                              v337[5] = 0LL;
                                                            }
                                                            v344 = GetProcessHeap();
                                                            HeapFree(v344, 0, v337);
                                                            v851 = v336;
                                                          }
LABEL_427:
                                                          v4 = v307 | 0x10000000;
                                                          LODWORD(dwBytes) = v4;
                                                          if ( v4 < 0 )
                                                            goto LABEL_316;
                                                          v890 = 0LL;
                                                          v882 = 0LL;
                                                          v345 = 0;
                                                          if ( !v336
                                                            || (v346 = (unsigned __int8 *)*((_QWORD *)v336 + 1),
                                                                (v857 = v346) == 0LL)
                                                            || !*v336 )
                                                          {
                                                            v4 = -805306355;
                                                            goto LABEL_315;
                                                          }
                                                          v347 = (unsigned int)*v336 - 8LL;
                                                          v883 = (void *)v347;
                                                          v348 = sub_180053D1C(v347);
                                                          v350 = 0;
                                                          v866 = v348;
                                                          v351 = v348;
                                                          if ( v348 )
                                                          {
                                                            v979 = (void *)0x7F1137FAB69605ELL;
                                                            LOBYTE(v349) = 0;
                                                            v352 = v346;
                                                            LOBYTE(v844) = 0;
                                                            v353 = v348;
                                                            v354 = 0;
                                                            v355 = v347 & 7;
                                                            if ( (v347 & 7) != 0 )
                                                            {
                                                              LODWORD(v982) = 0;
                                                              v848 = 0;
                                                              v356 = 0;
                                                              v357 = 56;
                                                              do
                                                              {
                                                                v358 = *v352++;
                                                                if ( v354 >= 4 )
                                                                {
                                                                  v359 = v848;
                                                                  v356 |= v358 << v357;
                                                                }
                                                                else
                                                                {
                                                                  v359 = (v358 << (v357 - 32)) | v848;
                                                                  v848 = v359;
                                                                }
                                                                ++v354;
                                                                v357 -= 8;
                                                              }
                                                              while ( v354 < (int)v355 );
                                                              LODWORD(v982) = v356;
                                                              v350 = v359 ^ 0x92F65A5;
                                                              v360 = v356 ^ 0x699A899C;
                                                              v361 = 0;
                                                              v362 = v359 ^ 0x92F65A5;
                                                              v363 = v360;
                                                              if ( (v347 & 7) != 0 )
                                                              {
                                                                do
                                                                {
                                                                  v873 = v353 + 1;
                                                                  if ( v361 >= 4 )
                                                                  {
                                                                    v363 = __ROL4__(v363, 8);
                                                                    v364 = v363;
                                                                  }
                                                                  else
                                                                  {
                                                                    v362 = __ROL4__(v362, 8);
                                                                    v364 = v362;
                                                                  }
                                                                  *v353 = v364;
                                                                  ++v361;
                                                                  v353 = v873;
                                                                }
                                                                while ( v361 < (int)v355 );
                                                              }
                                                              if ( (unsigned int)v355 <= 4 )
                                                              {
                                                                v354 = 0;
                                                                if ( (unsigned int)v355 < 4 )
                                                                  v350 = v350 >> (8 * (4 - v355)) << (8 * (4 - v355));
                                                              }
                                                              else
                                                              {
                                                                v354 = v360 >> (8 * (8 - v355)) << (8 * (8 - v355));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              LODWORD(v982) = -1;
                                                              v848 = 0;
                                                            }
                                                            v365 = v347 >> 3;
                                                            if ( v347 >> 3 )
                                                            {
                                                              v366 = v353 + 7;
                                                              v367 = v982;
                                                              v368 = v352 + 2;
                                                              v369 = v848;
                                                              v370 = HIDWORD(v979);
                                                              LODWORD(v845) = HIDWORD(v979) ^ 0xAB69605E;
                                                              v349 = HIDWORD(v979) ^ 0xAB69605E;
                                                              LODWORD(v865) = WORD1(v979);
                                                              HIDWORD(dwBytes) = WORD2(v979);
                                                              do
                                                              {
                                                                v371 = *(v368 - 1) | (*(v368 - 2) << 8);
                                                                v372 = v368[2] << 8;
                                                                v373 = *v368;
                                                                v368 += 8;
                                                                v352 = (unsigned __int8 *)(*(v368 - 7) | ((v373 | (unsigned int)(v371 << 8)) << 8));
                                                                v374 = (unsigned int)v352 ^ v350;
                                                                v355 = *(v368 - 3) | ((*(v368 - 4) | ((*(v368 - 5) | (unsigned int)v372) << 8)) << 8);
                                                                v375 = v374 ^ v370 ^ 0xAB69605E ^ v355 ^ v354;
                                                                v376 = (__ROL4__(v375, 10)
                                                                      + HIDWORD(dwBytes)
                                                                      * __ROL4__(v375 + 1419157410, 5)) ^ v374;
                                                                v377 = (WORD1(v979) * __ROR4__(v370 + v376, 9)
                                                                      - __ROL4__(v376, 2)) ^ v375;
                                                                v378 = (24670 * (v377 - HIDWORD(dwBytes)) - (v377 >> 13)) ^ v376;
                                                                v379 = (HIWORD(v979) * __ROL4__(WORD1(v979) ^ v378, 6)
                                                                      - __ROL4__(v378, 2)) ^ v377;
                                                                v380 = (v370 - (v379 ^ 0xAB69605E)) ^ v378;
                                                                v381 = ((_DWORD)v865 * (HIDWORD(dwBytes) ^ v380)) ^ __ROR4__(v380, 6) ^ v379;
                                                                v382 = (__ROL4__(v381, 2)
                                                                      + 24670 * __ROR4__(v370 + v381, 15)) ^ v380;
                                                                v383 = (HIWORD(v979) * __ROR4__(v382 + 1419157410, 14)
                                                                      - __ROL4__(v382, 8)) ^ v381;
                                                                v384 = __ROR4__(v383, 10) ^ (HIDWORD(dwBytes)
                                                                                           * __ROR4__(
                                                                                               v383 ^ 0xAB69605E,
                                                                                               12)) ^ v382;
                                                                v385 = (v384 >> 10) ^ (WORD1(v979)
                                                                                     * (HIWORD(v979) ^ v384)) ^ v383;
                                                                v386 = (HIWORD(v979) * (__ROR4__(~v385, 5) + 24670)) ^ v384;
                                                                v387 = (v386 - HIWORD(v979)) ^ 0xAB69605E ^ v385;
                                                                v388 = ((v387 >> 2)
                                                                      + HIDWORD(dwBytes)
                                                                      * __ROL4__(HIWORD(v979) ^ v387, 2)) ^ v386;
                                                                v389 = (__ROL4__(v388, 7)
                                                                      + WORD1(v979) * __ROR4__(v388 - v370, 6)) ^ v387;
                                                                v390 = (24670 * (HIDWORD(dwBytes) ^ v389)
                                                                      + __ROR4__(v389, 9)) ^ v388;
                                                                v391 = (__ROL4__(v390, 7)
                                                                      + HIWORD(v979) * __ROL4__(WORD1(v979) ^ v390, 5)) ^ v389;
                                                                v392 = v349 ^ v391 ^ v390;
                                                                v393 = (HIDWORD(dwBytes)
                                                                      * (__ROR4__(v392, 3) - WORD1(v979))) ^ v391;
                                                                v394 = (24670 * __ROR4__(v393 - v370, 1)
                                                                      - __ROR4__(v393, 6)) ^ v392;
                                                                v395 = (__ROL4__(v394, 14)
                                                                      + HIWORD(v979) * __ROL4__(v394 - 1419157410, 3)) ^ v393;
                                                                v396 = (HIDWORD(dwBytes)
                                                                      * __ROL4__(v395 - 1419157410, 15)
                                                                      - __ROR4__(v395, 14)) ^ v394;
                                                                v397 = (v396 >> 3) ^ (WORD1(v979) * (v396 ^ 0x605E)) ^ v395;
                                                                v398 = v397 ^ v370;
                                                                v399 = v397;
                                                                v400 = v367 ^ v397;
                                                                v367 = v355;
                                                                v401 = v369 ^ __ROL4__(v399, 2) ^ (24670
                                                                                                 * __ROL4__(v398, 4));
                                                                v369 = (int)v352;
                                                                v402 = v401 ^ v396;
                                                                *(v366 - 4) = v402;
                                                                *v366 = v400;
                                                                v366 += 8;
                                                                v403 = __ROR4__(v402, 8);
                                                                *(v366 - 13) = v403;
                                                                v404 = __ROR4__(v400, 8);
                                                                *(v366 - 9) = v404;
                                                                v405 = __ROR4__(v403, 8);
                                                                *(v366 - 14) = v405;
                                                                v406 = __ROR4__(v404, 8);
                                                                *(v366 - 10) = v406;
                                                                v407 = __ROR4__(v405, 8);
                                                                v408 = __ROR4__(v406, 8);
                                                                *(v366 - 15) = v407;
                                                                *(v366 - 11) = v408;
                                                                v354 = __ROR4__(v408, 8);
                                                                v350 = __ROR4__(v407, 8);
                                                                --v365;
                                                              }
                                                              while ( v365 );
                                                              LOBYTE(v349) = v844;
                                                              v345 = v882;
                                                              v347 = (SIZE_T)v883;
                                                              v351 = v866;
                                                            }
                                                            for ( m = 0LL; m < v347; ++m )
                                                              LOBYTE(v349) = v351[m] ^ v349;
                                                            if ( (unsigned __int8)v349 == *(_QWORD *)&v857[v347] )
                                                            {
                                                              v410 = v351;
                                                              v890 = v351;
                                                              v345 = v347;
                                                              v351 = 0LL;
                                                              v411 = 0;
                                                            }
                                                            else
                                                            {
                                                              v410 = v890;
                                                              v411 = -1073425151;
                                                            }
                                                            if ( v351 )
                                                            {
                                                              sub_18005EB70(v351, v349, v355, v352);
                                                              v410 = v890;
                                                            }
                                                            if ( v411 >= 0 )
                                                            {
                                                              v850 = v410;
                                                              v4 = 0x10000000;
                                                              v410 = 0LL;
                                                              v890 = 0LL;
                                                              v887 = v345;
LABEL_464:
                                                              LODWORD(dwBytes) = v4;
                                                              if ( v410 )
                                                              {
                                                                v412 = GetProcessHeap();
                                                                HeapFree(v412, 0, v410);
                                                                v345 = v887;
                                                                v890 = 0LL;
                                                              }
                                                              if ( v4 < 0 )
                                                                goto LABEL_316;
                                                              HIDWORD(dwBytes) = 0;
                                                              v979 = v850;
                                                              if ( v345 < 4 )
                                                                goto LABEL_313;
                                                              LODWORD(v865) = *(_DWORD *)v850;
                                                              v271 = sub_1800A95F0(v850, 4LL, &v979, v850);
                                                              if ( v271 < 0 )
                                                                goto LABEL_314;
                                                              v271 = sub_1800A9610(0LL, v413, (char *)&dwBytes + 4);
                                                              if ( v271 < 0 )
                                                                goto LABEL_314;
                                                              if ( v345 - HIDWORD(dwBytes) < v415 )
                                                                goto LABEL_313;
                                                              v416 = *(unsigned int *)v979;
                                                              v271 = sub_1800A95F0(v979, v415, &v979, v414);
                                                              if ( v271 < 0 )
                                                                goto LABEL_314;
                                                              v271 = sub_1800A9610(
                                                                       HIDWORD(dwBytes),
                                                                       v417,
                                                                       (char *)&dwBytes + 4);
                                                              if ( v271 < 0 )
                                                                goto LABEL_314;
                                                              if ( v345 - HIDWORD(dwBytes) < (unsigned int)v416 )
                                                                goto LABEL_313;
                                                              v271 = sub_1800A9610(
                                                                       HIDWORD(dwBytes),
                                                                       (unsigned int)v416,
                                                                       (char *)&dwBytes + 4);
                                                              if ( v271 < 0 )
                                                                goto LABEL_314;
                                                              v420 = v979;
                                                              if ( (unsigned __int64)v345 + v418 < (unsigned __int64)v979
                                                                                                 + v416
                                                                || v418 + v345 - (_QWORD)v979 - v416 >= 8 )
                                                              {
LABEL_313:
                                                                v271 = -1073741762;
LABEL_314:
                                                                v4 = v271 | 0x10000000;
                                                                goto LABEL_315;
                                                              }
                                                              LODWORD(v982) = (_DWORD)v419;
                                                              v421 = v419;
                                                              v271 = (int)v419;
                                                              if ( v979 )
                                                              {
                                                                v271 = sub_1800A95F0(
                                                                         v979,
                                                                         (unsigned int)v416,
                                                                         &v857,
                                                                         v979);
                                                                if ( v271 < 0 )
                                                                  goto LABEL_497;
                                                                v423 = v857;
                                                                if ( v420 < v857 )
                                                                {
                                                                  do
                                                                  {
                                                                    v271 = sub_1800A95F0(v422, 4LL, &v857, v422);
                                                                    if ( v271 < 0 )
                                                                      goto LABEL_314;
                                                                    if ( (unsigned __int64)v857 > v425 )
                                                                      goto LABEL_492;
                                                                    v426 = sub_1800A9610(4LL, *v424, &v981);
                                                                    v271 = v426;
                                                                    if ( v426 >= 0 )
                                                                      v428 = (unsigned int)v981;
                                                                    v918 = v428;
                                                                    if ( v426 < 0 )
                                                                      goto LABEL_314;
                                                                    v271 = sub_1800A95F0(v427, v428, &v866, v427);
                                                                    if ( v271 < 0 )
                                                                      goto LABEL_314;
                                                                    v422 = v866;
                                                                    if ( v866 > (_QWORD *)v423 )
                                                                      goto LABEL_492;
                                                                    LODWORD(v982) = v982 + 1;
                                                                  }
                                                                  while ( v866 < (_QWORD *)v423 );
                                                                }
                                                                if ( v422 != (_QWORD *)v423 )
                                                                {
LABEL_492:
                                                                  v271 = -1073741811;
                                                                  goto LABEL_314;
                                                                }
                                                              }
                                                              if ( (_DWORD)v416 )
                                                              {
                                                                v429 = GetProcessHeap();
                                                                v421 = HeapAlloc(v429, 8u, v416);
                                                                if ( !v421 )
                                                                {
                                                                  v271 = -1073741801;
                                                                  goto LABEL_497;
                                                                }
                                                                v271 = 0;
                                                              }
                                                              if ( v420 )
                                                                memcpy(v421, v420, v416);
                                                              LODWORD(v867[0]) = v982;
                                                              v867[1] = v421;
LABEL_497:
                                                              if ( v271 < 0 || (_DWORD)v865 == LODWORD(v867[0]) )
                                                                goto LABEL_314;
                                                              goto LABEL_313;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v410 = v890;
                                                          }
                                                          v345 = v887;
                                                          v4 = -805306367;
                                                          goto LABEL_464;
                                                        }
                                                        if ( v309 )
                                                        {
                                                          *(_DWORD *)v319 = v308;
                                                          v321 = GetProcessHeap();
                                                          v322 = HeapAlloc(v321, 8u, v308);
                                                          if ( !v322 )
                                                          {
                                                            v307 = -1073741801;
                                                            goto LABEL_407;
                                                          }
                                                          v320[1] = v322;
                                                          memcpy(v322, v309, v308);
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)v319 = 0;
                                                          v319[1] = 0LL;
                                                        }
                                                        v323 = (const void *)(v882 + 4);
                                                        if ( v882 == -4LL )
                                                        {
                                                          *((_DWORD *)v320 + 4) = 0;
                                                          v320[3] = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v320 + 4) = v311;
                                                          v324 = GetProcessHeap();
                                                          v325 = HeapAlloc(v324, 8u, v311);
                                                          if ( !v325 )
                                                            goto LABEL_400;
                                                          v320[3] = v325;
                                                          memcpy(v325, v323, v311);
                                                        }
                                                        v326 = v981;
                                                        if ( !v981 )
                                                        {
                                                          *((_DWORD *)v320 + 8) = 0;
                                                          v320[5] = 0LL;
                                                          goto LABEL_406;
                                                        }
                                                        *((_DWORD *)v320 + 8) = v316;
                                                        v327 = GetProcessHeap();
                                                        v328 = HeapAlloc(v327, 8u, v316);
                                                        if ( v328 )
                                                        {
                                                          v320[5] = v328;
                                                          memcpy(v328, v326, v316);
LABEL_406:
                                                          v979 = v320;
                                                          v307 = 0;
                                                          v320 = 0LL;
LABEL_407:
                                                          if ( v320 )
                                                          {
                                                            v329 = (void *)v320[1];
                                                            if ( v329 )
                                                            {
                                                              v330 = GetProcessHeap();
                                                              HeapFree(v330, 0, v329);
                                                              v320[1] = 0LL;
                                                            }
                                                            v331 = (void *)v320[3];
                                                            if ( v331 )
                                                            {
                                                              v332 = GetProcessHeap();
                                                              HeapFree(v332, 0, v331);
                                                              v320[3] = 0LL;
                                                            }
                                                            v333 = (void *)v320[5];
                                                            if ( v333 )
                                                            {
                                                              v334 = GetProcessHeap();
                                                              HeapFree(v334, 0, v333);
                                                              v320[5] = 0LL;
                                                            }
                                                            v335 = GetProcessHeap();
                                                            HeapFree(v335, 0, v320);
                                                          }
                                                          goto LABEL_415;
                                                        }
LABEL_400:
                                                        v307 = -1073741801;
                                                        goto LABEL_407;
                                                      }
LABEL_391:
                                                      v307 = -1073741762;
                                                      goto LABEL_426;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v307 = -1073741675;
                                    goto LABEL_426;
                                  }
                                  v4 = -2147467259;
                                }
                                LODWORD(dwBytes) = v4;
                                goto LABEL_367;
                              }
                              v138 = (v863 + 7) & 0xFFFFFFF8;
                              if ( v138 < v863 )
                              {
                                v137 = -1073741675;
                                goto LABEL_194;
                              }
                              v863 = (v863 + 7) & 0xFFFFFFF8;
                              v139 = v138;
                              v140 = GetProcessHeap();
                              v141 = HeapAlloc(v140, 8u, v139);
                              if ( v141 )
                              {
                                v979 = v141;
                                *v141 = Size;
                                v137 = sub_1800A95F0(v141, 4LL, &v979, v142);
                                if ( v137 < 0
                                  || (v145 = v979,
                                      *(_DWORD *)v979 = HIDWORD(Size),
                                      v137 = sub_1800A95F0(v145, v144, &v979, v143),
                                      v137 < 0) )
                                {
                                  v136 = v842;
                                }
                                else
                                {
                                  *(_QWORD *)((char *)v141 + v863 - 8) = v934;
                                  memcpy(v979, Src, HIDWORD(Size));
                                  v134 = v863;
                                  v136 = v141;
                                  v842 = v141;
                                  v141 = 0LL;
                                }
                                if ( !v141 )
                                  goto LABEL_193;
                                v146 = GetProcessHeap();
                                HeapFree(v146, 0, v141);
                              }
                              else
                              {
                                v137 = -1073741801;
                              }
                              v136 = v842;
LABEL_193:
                              v48 = 0LL;
                              goto LABEL_194;
                            }
LABEL_505:
                            v6 = v843;
                            goto LABEL_506;
                          }
LABEL_148:
                          LODWORD(dwBytes) = sub_1800A95F0(v107, 4LL, &v858, v107);
                          v4 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_153;
                          if ( v113 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                          {
                            v114 = v858;
                            *v113 = v105;
                            *v114 = v874;
                            LODWORD(Size) = Size + 1;
                            goto LABEL_153;
                          }
LABEL_133:
                          v4 = -1073741789;
                          LODWORD(dwBytes) = -1073741789;
                          goto LABEL_505;
                        }
                      }
                    }
                    if ( v4 < 0 )
                      goto LABEL_505;
                    goto LABEL_136;
                  }
                  goto LABEL_103;
                }
                v77 = (unsigned int *)Src;
                v842 = Src;
                if ( (_DWORD)Size )
                {
                  do
                  {
                    v78 = sub_1800A9610(4LL, *v77, &v845);
                    LODWORD(dwBytes) = v78;
                    v4 = v78;
                    if ( v78 >= 0 )
                      v80 = (unsigned int)v845;
                    v878 = v80;
                    if ( v78 < 0 )
                      goto LABEL_92;
                    LODWORD(dwBytes) = sub_1800A95F0(v79, v80, &v842, v79);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_92;
                    v77 = (unsigned int *)v842;
                  }
                  while ( v81 + 1 < (unsigned int)Size );
                }
                LODWORD(dwBytes) = sub_1800A95F0(v77, 4LL, &v858, v77);
                v4 = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                  goto LABEL_92;
                if ( v82 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                {
                  v83 = v858;
                  *v82 = 8;
                  *v83 = v929;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_92;
                }
                goto LABEL_102;
              }
            }
LABEL_76:
            if ( v4 < 0 )
              goto LABEL_506;
            goto LABEL_77;
          }
          v67 = (unsigned int *)Src;
          v842 = Src;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v68 = sub_1800A9610(4LL, *v67, &v845);
              LODWORD(dwBytes) = v68;
              v4 = v68;
              if ( v68 >= 0 )
                v71 = (unsigned int)v845;
              v877 = v71;
              if ( v68 < 0 )
                break;
              LODWORD(dwBytes) = sub_1800A95F0(v70, v71, &v842, v70);
              v4 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
              {
                v65 = 4;
                goto LABEL_76;
              }
              v67 = (unsigned int *)v842;
              if ( v72 + 1 >= (unsigned int)Size )
                goto LABEL_71;
            }
            v65 = v69;
            goto LABEL_76;
          }
LABEL_71:
          LODWORD(dwBytes) = sub_1800A95F0(v67, 4LL, &v858, v67);
          v4 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_76;
          if ( v73 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v74 = v858;
            *v73 = 8;
            *v74 = *v6;
            LODWORD(Size) = Size + 1;
            goto LABEL_76;
          }
LABEL_102:
          v4 = -1073741789;
          goto LABEL_104;
        }
      }
    }
    if ( v4 < 0 )
      goto LABEL_506;
    goto LABEL_59;
  }
  v856 = 0LL;
  v4 = -2147024882;
LABEL_990:
  v525 = v875;
LABEL_991:
  sub_18005A728(&v856);
  if ( v4 >= 0 )
  {
    if ( v525 == 4 )
    {
      v908 = *v917;
      goto LABEL_1004;
    }
    goto LABEL_1001;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v4 = -1073418201;
    }
    else if ( v4 == -805306306 )
    {
      v4 = -1073418200;
      goto LABEL_994;
    }
    if ( v4 != -2147024774 )
      goto LABEL_994;
LABEL_1001:
    v869 = -1073418210;
    goto LABEL_1004;
  }
  v4 = -1073418222;
LABEL_994:
  v869 = v4;
LABEL_1004:
  sub_18005A728(&v917);
  if ( v869 >= (int)v0 && v908 == 1 )
    return (unsigned int)sub_18057C800(v909) != 0;
  return v1;
}
