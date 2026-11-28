/*
 * XREFs of sub_180108510 @ 0x180108510
 * Callers:
 *     sub_1800F7388 @ 0x1800F7388 (sub_1800F7388.c)
 *     sub_1800F7BB4 @ 0x1800F7BB4 (sub_1800F7BB4.c)
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char sub_180108510()
{
  char v0; // r14
  void *v1; // rbx
  int v3; // r15d
  unsigned int v4; // ebx
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  __int64 v30; // rdx
  int v31; // r9d
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // esi
  HANDLE v47; // rax
  void *v48; // rax
  unsigned int *v49; // r9
  unsigned int v50; // r11d
  _DWORD *v51; // rax
  int v52; // eax
  int v53; // eax
  unsigned int v54; // r11d
  int v55; // edx
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  _OWORD *v62; // rax
  __int64 v63; // rcx
  int v64; // eax
  unsigned int v65; // r11d
  int v66; // edx
  int *v67; // r9
  int v68; // eax
  unsigned int v69; // ecx
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  int v75; // eax
  __int64 v76; // rdx
  int *v77; // r9
  int v78; // eax
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  _QWORD *v83; // rax
  int v84; // eax
  int v85; // edx
  int v86; // esi
  int *v87; // r9
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  _DWORD *v91; // r9
  __int64 v92; // r11
  void *v93; // rcx
  int v94; // eax
  unsigned int v95; // r11d
  int v96; // edx
  int *v97; // r9
  int v98; // eax
  unsigned __int64 v99; // r9
  unsigned int v100; // r10d
  int v101; // r11d
  unsigned int *v102; // r9
  _DWORD *v103; // rax
  void *v104; // rsi
  HANDLE v105; // rax
  void *v106; // rsi
  HANDLE v107; // rax
  HANDLE v108; // rax
  void *v109; // rsi
  HANDLE v110; // rax
  void *v111; // r13
  void *v112; // rsi
  HANDLE v113; // rax
  _OWORD *v114; // rax
  _OWORD *v115; // r12
  _OWORD *v116; // rcx
  HANDLE v117; // rax
  _QWORD *v118; // rax
  _QWORD *v119; // r13
  unsigned int v120; // r11d
  int v121; // eax
  unsigned int v122; // r11d
  int v123; // r9d
  int v124; // eax
  unsigned int v125; // r11d
  int v126; // r9d
  int v127; // eax
  int v128; // r9d
  unsigned int v129; // esi
  HANDLE v130; // rax
  void *v131; // rax
  _DWORD *v132; // r9
  int v133; // r11d
  _DWORD *v134; // rax
  int v135; // r11d
  unsigned int v136; // r11d
  int v137; // r9d
  int v138; // eax
  unsigned int v139; // r11d
  int v140; // edx
  int v141; // eax
  unsigned int v142; // ecx
  int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // r9d
  unsigned int v147; // r11d
  int v148; // eax
  int v149; // r9d
  unsigned int v150; // r11d
  int v151; // eax
  int v152; // r9d
  unsigned int v153; // r11d
  int v154; // eax
  int v155; // r9d
  unsigned int v156; // r11d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  int *v160; // r9
  int v161; // eax
  unsigned int v162; // ecx
  unsigned __int64 v163; // r9
  unsigned int v164; // r10d
  int v165; // r11d
  unsigned int *v166; // r9
  _DWORD *v167; // rax
  unsigned int v168; // r12d
  LPVOID *v169; // r13
  LPVOID v170; // r9
  int v171; // r15d
  unsigned int v172; // eax
  unsigned int v173; // esi
  HANDLE v174; // rax
  _DWORD *v175; // rsi
  unsigned int v176; // r11d
  void *v177; // rcx
  HANDLE v178; // rax
  int v179; // r15d
  unsigned __int64 v180; // rsi
  _BYTE *v181; // rax
  char *v182; // r12
  unsigned __int8 *v183; // r9
  unsigned __int8 v184; // dl
  unsigned __int64 v185; // rcx
  _BYTE *v186; // r15
  int v187; // r11d
  unsigned int v188; // r10d
  unsigned int v189; // eax
  unsigned int v190; // r12d
  int v191; // r11d
  char v192; // r10
  int v193; // r8d
  int v194; // ecx
  unsigned int v195; // r11d
  unsigned int v196; // ecx
  int v197; // r8d
  int v198; // r12d
  char v199; // di
  _BYTE *v200; // r14
  char *v201; // r15
  unsigned __int8 *v202; // rdx
  unsigned int v203; // edi
  int v204; // r12d
  int v205; // esi
  int v206; // r9d
  int v207; // r8d
  int v208; // eax
  int v209; // r9d
  int v210; // r8d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  int v215; // r11d
  unsigned int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  unsigned int v223; // r11d
  unsigned int v224; // r10d
  int v225; // r11d
  int v226; // r10d
  int v227; // r11d
  int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  int v231; // r11d
  int v232; // r10d
  unsigned int v233; // r11d
  int v234; // r10d
  unsigned int v235; // r11d
  int v236; // r10d
  int v237; // r11d
  int v238; // r11d
  int v239; // r10d
  int v240; // r11d
  int v241; // r10d
  int v242; // r11d
  int v243; // r10d
  int v244; // r11d
  unsigned int v245; // r15d
  HANDLE v246; // rax
  _DWORD *v247; // rax
  _DWORD *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rax
  HANDLE v251; // rax
  _OWORD *v252; // rax
  HANDLE v253; // rax
  _QWORD *v254; // rax
  void *v255; // r12
  HANDLE v256; // rax
  void *v257; // r12
  HANDLE v258; // rax
  void *v259; // r12
  HANDLE v260; // rax
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  HANDLE v270; // rax
  const void **v271; // r12
  int v272; // r15d
  unsigned int v273; // eax
  unsigned int v274; // esi
  HANDLE v275; // rax
  _DWORD *v276; // rsi
  void *v277; // rcx
  void *v278; // rcx
  HANDLE v279; // rax
  int v280; // esi
  int v281; // eax
  int v282; // ecx
  unsigned int v283; // eax
  int v284; // eax
  unsigned int v285; // r9d
  unsigned int *v286; // rcx
  unsigned int v287; // r12d
  int v288; // r10d
  int v289; // r10d
  void *v290; // rax
  unsigned int *v291; // rcx
  unsigned int v292; // r12d
  int v293; // r9d
  int v294; // r10d
  int v295; // r10d
  void *v296; // rax
  int v297; // r11d
  unsigned int v298; // eax
  unsigned int v299; // esi
  HANDLE v300; // rax
  unsigned int *v301; // rax
  unsigned int *v302; // rsi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v304; // eax
  unsigned int v305; // edx
  signed int LastError; // eax
  SIZE_T v307; // r13
  unsigned int *v308; // rcx
  unsigned int *v309; // r9
  SIZE_T v310; // r15
  unsigned int *v311; // rcx
  unsigned int v312; // r9d
  unsigned int *v313; // r10
  unsigned int v314; // r8d
  SIZE_T v315; // r12
  unsigned int v316; // ecx
  HANDLE v317; // rax
  _QWORD *v318; // rsi
  int v319; // r15d
  HANDLE v320; // rax
  void *v321; // rax
  const void *v322; // r13
  HANDLE v323; // rax
  void *v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  void *v327; // rax
  void *v328; // r12
  HANDLE v329; // rax
  void *v330; // r12
  HANDLE v331; // rax
  void *v332; // r12
  HANDLE v333; // rax
  HANDLE v334; // rax
  _QWORD *v335; // rsi
  void *v336; // r12
  HANDLE v337; // rax
  void *v338; // r12
  HANDLE v339; // rax
  void *v340; // r12
  HANDLE v341; // rax
  HANDLE v342; // rax
  unsigned int v343; // r12d
  unsigned int v344; // eax
  SIZE_T v345; // r15
  void *v346; // rax
  _BYTE *v347; // r13
  unsigned __int8 *v348; // r9
  unsigned __int8 v349; // dl
  _BYTE *v350; // rsi
  int v351; // r11d
  unsigned int v352; // r8d
  char v353; // r10
  unsigned int v354; // ebx
  int v355; // eax
  int v356; // ecx
  unsigned int v357; // r10d
  unsigned int v358; // r11d
  int v359; // eax
  int v360; // ecx
  int v361; // ebx
  char v362; // di
  _BYTE *v363; // r15
  unsigned __int64 v364; // rsi
  unsigned __int8 *v365; // r14
  int v366; // ebx
  unsigned int v367; // r12d
  unsigned int v368; // r13d
  int v369; // edx
  int v370; // r9d
  int v371; // r8d
  int v372; // eax
  int v373; // r9d
  int v374; // r10d
  int v375; // r8d
  int v376; // r11d
  int v377; // r10d
  unsigned int v378; // r11d
  int v379; // r10d
  int v380; // r11d
  unsigned int v381; // r10d
  int v382; // r11d
  int v383; // r10d
  int v384; // r11d
  unsigned int v385; // r10d
  int v386; // r11d
  int v387; // r10d
  unsigned int v388; // r11d
  int v389; // r10d
  int v390; // r11d
  int v391; // r10d
  int v392; // r11d
  int v393; // r10d
  int v394; // r11d
  int v395; // r10d
  int v396; // r11d
  unsigned int v397; // r10d
  int v398; // r11d
  int v399; // ecx
  int v400; // eax
  int v401; // r11d
  int v402; // ecx
  int v403; // r10d
  int v404; // r10d
  int v405; // r11d
  int v406; // r10d
  int v407; // r11d
  int v408; // r10d
  int v409; // r11d
  SIZE_T i; // rax
  void *v411; // rsi
  int v412; // r15d
  HANDLE v413; // rax
  int v414; // r11d
  int v415; // r15d
  unsigned int v416; // r11d
  int v417; // r11d
  unsigned int v418; // r10d
  __int64 v419; // r9
  __int64 v420; // r10
  void *v421; // rsi
  SIZE_T v422; // r13
  void *v423; // r12
  unsigned __int64 v424; // r9
  void *v425; // r11
  int *v426; // r9
  unsigned __int64 v427; // r11
  int v428; // eax
  unsigned __int64 v429; // r9
  unsigned int v430; // r10d
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  _QWORD *v434; // r12
  void *v435; // rsi
  HANDLE v436; // rax
  void *v437; // rsi
  HANDLE v438; // rax
  void *v439; // rsi
  HANDLE v440; // rax
  HANDLE v441; // rax
  void *v442; // rsi
  HANDLE v443; // rax
  void *v444; // rsi
  HANDLE v445; // rax
  void *v446; // rsi
  HANDLE v447; // rax
  void *v448; // rsi
  HANDLE v449; // rax
  void *v450; // rsi
  HANDLE v451; // rax
  HANDLE v452; // rax
  void *v453; // rsi
  HANDLE v454; // rax
  __int64 v455; // r11
  int v456; // r9d
  int *v457; // rax
  void *v458; // rcx
  unsigned int v459; // r10d
  int v460; // r9d
  int v461; // r9d
  _QWORD *v462; // rax
  void *v463; // rcx
  unsigned int v464; // r10d
  int v465; // r9d
  int v466; // r9d
  _DWORD *v467; // rax
  void *v468; // rcx
  unsigned int v469; // r10d
  int v470; // r9d
  int v471; // r10d
  void *v472; // r11
  unsigned int *v473; // rcx
  unsigned int v474; // esi
  int v475; // r9d
  int v476; // r9d
  unsigned int *v477; // rax
  unsigned int v478; // esi
  unsigned int *v479; // rcx
  unsigned int v480; // r12d
  unsigned int v481; // r10d
  const void *v482; // r11
  int v483; // r9d
  int v484; // r9d
  _DWORD *v485; // rax
  int v486; // ecx
  int *v487; // r9
  unsigned __int64 v488; // r9
  int v489; // r10d
  unsigned int v490; // r11d
  _DWORD *v491; // r9
  _OWORD *v492; // rcx
  __int64 v493; // rdx
  unsigned int v494; // r11d
  int v495; // r9d
  int *v496; // r10
  unsigned __int64 v497; // r10
  unsigned int v498; // r9d
  int v499; // r11d
  _DWORD *v500; // r10
  _QWORD *v501; // rcx
  unsigned int v502; // r11d
  void *v503; // rbx
  HANDLE v504; // rax
  void *v505; // rbx
  HANDLE v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  int *v509; // r10
  unsigned __int64 v510; // r10
  unsigned int v511; // r9d
  int v512; // r11d
  _DWORD *v513; // r10
  _QWORD *v514; // rax
  unsigned int v515; // ecx
  unsigned int v516; // r9d
  SIZE_T *v517; // r13
  int v518; // esi
  unsigned int v519; // r9d
  LPVOID v520; // r10
  unsigned int v521; // eax
  unsigned int v522; // esi
  HANDLE v523; // rax
  _DWORD *v524; // r12
  unsigned int v525; // r11d
  SIZE_T v526; // rcx
  HANDLE v527; // rax
  int v528; // esi
  _QWORD *v529; // r12
  int v530; // esi
  unsigned __int64 v531; // rsi
  char *v532; // rax
  unsigned __int8 *v533; // r9
  unsigned __int8 v534; // dl
  unsigned __int64 v535; // rcx
  char *v536; // rcx
  int v537; // r11d
  unsigned int v538; // r10d
  unsigned int v539; // eax
  int v540; // r11d
  char v541; // r10
  int v542; // edi
  int v543; // r8d
  int v544; // ecx
  unsigned int v545; // r11d
  unsigned int v546; // ecx
  unsigned int v547; // r8d
  _BYTE *v548; // rdi
  int v549; // ebx
  char v550; // r15
  _BYTE *v551; // r14
  char *v552; // rdi
  unsigned __int8 *v553; // rdx
  unsigned int v554; // r13d
  int v555; // r12d
  int v556; // esi
  int v557; // r9d
  int v558; // r8d
  int v559; // eax
  int v560; // r9d
  int v561; // r8d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  unsigned int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  unsigned int v572; // r11d
  int v573; // r10d
  unsigned int v574; // r11d
  unsigned int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  unsigned int v579; // r10d
  int v580; // r11d
  int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  unsigned int v584; // r11d
  int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  unsigned int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  void *v595; // rcx
  unsigned int v596; // esi
  HANDLE v597; // rax
  _DWORD *v598; // rax
  _DWORD *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rax
  HANDLE v602; // rax
  _OWORD *v603; // rax
  HANDLE v604; // rax
  _QWORD *v605; // rax
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  HANDLE v618; // rax
  const void **v619; // r12
  int v620; // esi
  int v621; // r9d
  int v622; // r9d
  unsigned int v623; // eax
  unsigned int v624; // ebx
  HANDLE v625; // rax
  _DWORD *v626; // rbx
  void *v627; // rcx
  void *v628; // rcx
  HANDLE v629; // rax
  int v630; // eax
  int v631; // ecx
  unsigned int v632; // eax
  int v633; // eax
  unsigned int v634; // r9d
  unsigned int *v635; // rcx
  int v636; // ebx
  unsigned int v637; // r12d
  int v638; // ebx
  void *v639; // rax
  unsigned int *v640; // rcx
  int v641; // ebx
  unsigned int v642; // r12d
  int v643; // r9d
  int v644; // ebx
  void *v645; // rax
  int v646; // ecx
  int v647; // r10d
  int v648; // r11d
  unsigned int v649; // eax
  unsigned int v650; // ebx
  HANDLE v651; // rax
  _DWORD *v652; // rax
  _DWORD *v653; // rbx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v655; // eax
  unsigned int v656; // edx
  signed int v657; // eax
  SIZE_T v658; // rcx
  _DWORD *v659; // r8
  unsigned int *v660; // r10
  SIZE_T v661; // rsi
  unsigned int *v662; // r8
  unsigned int v663; // r10d
  unsigned int *v664; // r11
  unsigned int v665; // r9d
  SIZE_T v666; // r12
  unsigned int v667; // r8d
  HANDLE v668; // rax
  _QWORD *v669; // rax
  _QWORD *v670; // rbx
  int v671; // esi
  char *v672; // r13
  HANDLE v673; // rax
  void *v674; // rax
  const void *v675; // r13
  HANDLE v676; // rax
  void *v677; // rax
  void *v678; // rsi
  HANDLE v679; // rax
  void *v680; // rax
  void *v681; // r12
  HANDLE v682; // rax
  void *v683; // r12
  HANDLE v684; // rax
  void *v685; // r12
  HANDLE v686; // rax
  HANDLE v687; // rax
  _QWORD *v688; // rbx
  void *v689; // r12
  HANDLE v690; // rax
  void *v691; // r12
  HANDLE v692; // rax
  void *v693; // r12
  HANDLE v694; // rax
  HANDLE v695; // rax
  void *v696; // rbx
  int v697; // r12d
  __int64 v698; // rsi
  SIZE_T v699; // rsi
  unsigned __int64 v700; // rax
  _BYTE *v701; // r9
  unsigned __int8 *v702; // r10
  unsigned __int8 v703; // dl
  int v704; // r11d
  unsigned int v705; // r8d
  char v706; // di
  int v707; // eax
  unsigned int v708; // ecx
  int v709; // r11d
  unsigned int v710; // ebx
  int v711; // eax
  int v712; // ecx
  _BYTE *v713; // rdi
  char v714; // dl
  _BYTE *v715; // r13
  int v716; // esi
  unsigned __int8 *v717; // r15
  SIZE_T v718; // r12
  unsigned int v719; // r14d
  int v720; // ecx
  unsigned int v721; // edx
  int v722; // r10d
  int v723; // r9d
  int v724; // eax
  int v725; // r10d
  int v726; // r11d
  int v727; // r9d
  unsigned int v728; // r8d
  int v729; // r11d
  unsigned int v730; // r8d
  int v731; // r11d
  int v732; // r8d
  unsigned int v733; // r11d
  unsigned int v734; // r8d
  int v735; // r11d
  int v736; // r8d
  unsigned int v737; // r11d
  int v738; // r8d
  int v739; // r11d
  unsigned int v740; // ebx
  int v741; // r11d
  int v742; // ebx
  int v743; // r11d
  int v744; // ebx
  unsigned int v745; // r11d
  int v746; // ebx
  int v747; // r11d
  int v748; // ebx
  unsigned int v749; // r11d
  int v750; // eax
  unsigned int v751; // ebx
  int v752; // ecx
  int v753; // r11d
  int v754; // r11d
  int v755; // ebx
  int v756; // r11d
  int v757; // ebx
  int v758; // r11d
  int v759; // ebx
  SIZE_T k; // rax
  int v761; // edi
  HANDLE v762; // rax
  int v763; // esi
  int v764; // r11d
  unsigned int v765; // r11d
  int v766; // r11d
  unsigned int v767; // r10d
  __int64 v768; // r9
  __int64 v769; // r10
  const void *v770; // rbx
  SIZE_T v771; // rdi
  void *v772; // r12
  void *v773; // r9
  SIZE_T v774; // r11
  int *v775; // r9
  SIZE_T v776; // r11
  int v777; // eax
  unsigned __int64 v778; // r9
  unsigned int v779; // r10d
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  _QWORD *v783; // r12
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  unsigned int *v804; // rbx
  unsigned int v805; // r9d
  int v806; // r10d
  __int64 v807; // r11
  int *v808; // rax
  int v809; // r9d
  int v810; // r9d
  _QWORD *v811; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v813; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v815; // [rsp+50h] [rbp-B8h]
  unsigned int v816; // [rsp+54h] [rbp-B4h]
  _OWORD *v817; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v818; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v821; // [rsp+78h] [rbp-90h]
  int v822; // [rsp+80h] [rbp-88h]
  unsigned int v823; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v824; // [rsp+88h] [rbp-80h] BYREF
  size_t v825; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v826; // [rsp+98h] [rbp-70h]
  LPVOID v827; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v828; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v829; // [rsp+B0h] [rbp-58h] BYREF
  void *v830; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v831; // [rsp+C0h] [rbp-48h]
  unsigned int v832; // [rsp+C4h] [rbp-44h]
  LPVOID *v833; // [rsp+C8h] [rbp-40h]
  int v834; // [rsp+D0h] [rbp-38h]
  void *v835; // [rsp+D8h] [rbp-30h] BYREF
  int v836; // [rsp+E0h] [rbp-28h]
  unsigned int v837; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v838; // [rsp+E8h] [rbp-20h] BYREF
  int v839; // [rsp+ECh] [rbp-1Ch]
  LPVOID v840; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v841[2]; // [rsp+F8h] [rbp-10h]
  int v842; // [rsp+108h] [rbp+0h]
  unsigned int v843; // [rsp+10Ch] [rbp+4h] BYREF
  int v844; // [rsp+110h] [rbp+8h]
  int v845; // [rsp+114h] [rbp+Ch]
  unsigned int v846; // [rsp+118h] [rbp+10h]
  int v847; // [rsp+120h] [rbp+18h]
  int v848; // [rsp+124h] [rbp+1Ch]
  unsigned int v849; // [rsp+128h] [rbp+20h]
  int v850; // [rsp+12Ch] [rbp+24h]
  LPVOID v851; // [rsp+130h] [rbp+28h]
  int v852; // [rsp+138h] [rbp+30h]
  unsigned int v853; // [rsp+13Ch] [rbp+34h]
  unsigned __int64 v854; // [rsp+140h] [rbp+38h] BYREF
  int v855; // [rsp+148h] [rbp+40h]
  unsigned int v856; // [rsp+14Ch] [rbp+44h]
  unsigned int v857; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v858; // [rsp+154h] [rbp+4Ch]
  unsigned int v859; // [rsp+158h] [rbp+50h]
  _BYTE *v860; // [rsp+160h] [rbp+58h]
  LPVOID v861; // [rsp+168h] [rbp+60h]
  void *v862; // [rsp+170h] [rbp+68h]
  unsigned int v863; // [rsp+178h] [rbp+70h]
  unsigned int v864; // [rsp+17Ch] [rbp+74h]
  unsigned int v865; // [rsp+180h] [rbp+78h]
  unsigned int v866; // [rsp+184h] [rbp+7Ch]
  unsigned int v867; // [rsp+188h] [rbp+80h]
  unsigned int v868; // [rsp+18Ch] [rbp+84h]
  int v869; // [rsp+190h] [rbp+88h]
  unsigned int v870; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v871; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v872; // [rsp+1A0h] [rbp+98h]
  LPVOID v873; // [rsp+1A8h] [rbp+A0h]
  LPVOID v874[2]; // [rsp+1B0h] [rbp+A8h]
  int v875; // [rsp+1C0h] [rbp+B8h]
  int v876; // [rsp+1C4h] [rbp+BCh]
  int v877; // [rsp+1C8h] [rbp+C0h]
  int v878; // [rsp+1CCh] [rbp+C4h]
  int v879; // [rsp+1D0h] [rbp+C8h]
  unsigned int v880; // [rsp+1D4h] [rbp+CCh]
  int v881; // [rsp+1D8h] [rbp+D0h]
  int v882; // [rsp+1E0h] [rbp+D8h]
  int v883; // [rsp+1E8h] [rbp+E0h]
  LPVOID v884; // [rsp+1F0h] [rbp+E8h]
  int v885; // [rsp+1F8h] [rbp+F0h]
  unsigned int v886; // [rsp+1FCh] [rbp+F4h]
  LPVOID v887; // [rsp+200h] [rbp+F8h]
  int v888; // [rsp+208h] [rbp+100h]
  int *v889; // [rsp+210h] [rbp+108h] BYREF
  int v890; // [rsp+218h] [rbp+110h]
  int v891; // [rsp+21Ch] [rbp+114h]
  int v892; // [rsp+220h] [rbp+118h]
  int v893; // [rsp+224h] [rbp+11Ch]
  int v894; // [rsp+228h] [rbp+120h]
  unsigned int v895; // [rsp+22Ch] [rbp+124h]
  int v896; // [rsp+230h] [rbp+128h]
  unsigned __int64 v897; // [rsp+238h] [rbp+130h]
  void *v898; // [rsp+240h] [rbp+138h]
  unsigned __int64 v899; // [rsp+248h] [rbp+140h]
  int v900; // [rsp+250h] [rbp+148h]
  _OWORD *v901; // [rsp+258h] [rbp+150h]
  _QWORD *v902; // [rsp+260h] [rbp+158h]
  int v903; // [rsp+268h] [rbp+160h]
  unsigned __int64 v904; // [rsp+270h] [rbp+168h]
  void *v905; // [rsp+278h] [rbp+170h]
  void *v906; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v908; // [rsp+290h] [rbp+188h]
  int v909; // [rsp+294h] [rbp+18Ch]
  int *v910; // [rsp+298h] [rbp+190h]
  _QWORD *v911; // [rsp+2A0h] [rbp+198h]
  _DWORD *v912; // [rsp+2A8h] [rbp+1A0h]
  void *v913; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v914; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v915; // [rsp+2C0h] [rbp+1B8h]
  __int64 v916; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v917; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v918; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v919; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v920; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v921; // [rsp+2F0h] [rbp+1E8h]
  void *v922; // [rsp+2F8h] [rbp+1F0h]
  void *v923; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v925; // [rsp+310h] [rbp+208h]
  int v926; // [rsp+314h] [rbp+20Ch]
  _QWORD v927[2]; // [rsp+318h] [rbp+210h] BYREF
  int v928; // [rsp+328h] [rbp+220h]
  unsigned int v929; // [rsp+32Ch] [rbp+224h]
  int v930; // [rsp+330h] [rbp+228h]
  _QWORD v931[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v932; // [rsp+348h] [rbp+240h]
  unsigned int v933; // [rsp+34Ch] [rbp+244h]
  int v934; // [rsp+350h] [rbp+248h]
  _OWORD *v935; // [rsp+358h] [rbp+250h]
  __int64 v936; // [rsp+360h] [rbp+258h]
  SIZE_T v937; // [rsp+368h] [rbp+260h]
  __int64 *v938; // [rsp+370h] [rbp+268h]
  __int64 v939; // [rsp+378h] [rbp+270h]
  _OWORD *v940; // [rsp+380h] [rbp+278h]
  __int64 v941; // [rsp+388h] [rbp+280h]
  int *v942; // [rsp+390h] [rbp+288h]
  _QWORD *v943; // [rsp+398h] [rbp+290h]
  __int64 v944; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v945; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v946; // [rsp+3B0h] [rbp+2A8h]
  __int64 v947; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v949; // [rsp+3C8h] [rbp+2C0h]
  int v950; // [rsp+3D0h] [rbp+2C8h]

  v0 = 0;
  v889 = 0LL;
  v842 = 0;
  v867 = 0;
  v840 = 0LL;
  v845 = 0;
  v866 = 0;
  v898 = LocalAlloc(0x40u, 4uLL);
  v1 = v898;
  sub_18005A728(&v840);
  if ( !v1 )
  {
    v840 = 0LL;
    v3 = -2147024882;
LABEL_13:
    v4 = v853;
    goto LABEL_14;
  }
  v840 = v1;
  v861 = 0LL;
  *(_OWORD *)v841 = 0LL;
  v901 = &unk_180700BF0;
  v5 = 0LL;
  lpMem = 0LL;
  v869 = 0;
  v839 = 0;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v824 = -1;
  v8 = v7;
  v3 = -1073741801;
  if ( !v7 )
  {
    LODWORD(v813) = -1073741801;
    goto LABEL_147;
  }
  v9 = v901;
  v817 = v8;
  *v8 = *v901;
  v8[1] = v9[1];
  v8[2] = v9[2];
  v8[3] = v9[3];
  v8[4] = v9[4];
  v8[5] = v9[5];
  v8[6] = v9[6];
  v8[7] = v9[7];
  v8[8] = v9[8];
  v8[9] = v9[9];
  v902 = &unk_180700B40;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v12 = v11;
  if ( !v11 )
    goto LABEL_52;
  v861 = v11;
  *v11 = *v902;
  v897 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = sub_1800A9610(4u, 4, (unsigned int *)&Src);
  v14 = v834;
  v3 = v13;
  LODWORD(v813) = v13;
  if ( v13 >= 0 )
    v14 = (int)Src;
  v834 = v14;
  if ( v13 < 0 )
    goto LABEL_53;
  v15 = sub_1800A9610(0, v14, (unsigned int *)&dwBytes);
  v3 = v15 | 0x10000000;
  LODWORD(v813) = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_53;
  v17 = sub_1800A9610(v16, 160, (unsigned int *)&Src);
  LODWORD(v813) = v17;
  v3 = v17;
  if ( v17 >= 0 )
    v18 = (int)Src;
  v834 = v18;
  if ( v17 < 0 )
    goto LABEL_53;
  v19 = sub_1800A9610(dwBytes, v18, (unsigned int *)&dwBytes);
  v3 = v21 | v19;
  LODWORD(v813) = v21 | v19;
  if ( (v21 | v19) < 0 )
    goto LABEL_53;
  v22 = sub_1800A9610(v20, 8, (unsigned int *)&Src);
  LODWORD(v813) = v22;
  v3 = v22;
  if ( v22 >= 0 )
    v23 = (int)Src;
  v834 = v23;
  if ( v22 < 0 )
    goto LABEL_53;
  v24 = sub_1800A9610(dwBytes, v23, (unsigned int *)&dwBytes);
  v3 = v26 | v24;
  LODWORD(v813) = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_53;
  v27 = sub_1800A9610(v25, 8, (unsigned int *)&Src);
  LODWORD(v813) = v27;
  v3 = v27;
  if ( v27 >= 0 )
    v28 = (int)Src;
  v834 = v28;
  if ( v27 < 0 )
    goto LABEL_53;
  v29 = sub_1800A9610(dwBytes, v28, (unsigned int *)&dwBytes);
  v3 = v31 | v29;
  LODWORD(v813) = v31 | v29;
  if ( (v31 | v29) < 0 )
    goto LABEL_53;
  if ( (int)sub_1800A9630(L"Personalization-Enabled", v30, &v827) < 0 )
    goto LABEL_54;
  v33 = sub_1800A9610(v32, 2 * ((int)v827 + 1), (unsigned int *)&Src);
  LODWORD(v813) = v33;
  v3 = v33;
  if ( v33 >= 0 )
    v34 = (int)Src;
  v834 = v34;
  if ( v33 < 0 )
    goto LABEL_53;
  v35 = sub_1800A9610(dwBytes, v34, (unsigned int *)&dwBytes);
  v3 = v35 | 0x10000000;
  LODWORD(v813) = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_53;
  v37 = sub_1800A9610(v36, v36, (unsigned int *)&Src);
  LODWORD(v813) = v37;
  v3 = v37;
  if ( v37 >= 0 )
    v38 = (int)Src;
  v834 = v38;
  if ( v37 < 0 )
    goto LABEL_53;
  v39 = sub_1800A9610(dwBytes, v38, (unsigned int *)&dwBytes);
  v3 = v41 | v39;
  LODWORD(v813) = v41 | v39;
  if ( (v41 | v39) < 0 )
    goto LABEL_53;
  v42 = sub_1800A9610(v40, v40, (unsigned int *)&Src);
  LODWORD(v813) = v42;
  v3 = v42;
  if ( v42 >= 0 )
    v43 = (int)Src;
  v834 = v43;
  if ( v42 < 0 )
    goto LABEL_53;
  v44 = sub_1800A9610(dwBytes, v43, (unsigned int *)&dwBytes);
  v3 = v45 | v44;
  LODWORD(v813) = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_53;
  HIDWORD(Size) = dwBytes;
  v46 = dwBytes;
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  if ( !v48 )
  {
    v3 = -1073741801;
LABEL_52:
    LODWORD(v813) = v3;
LABEL_53:
    v5 = v8;
    goto LABEL_147;
  }
  lpMem = v48;
  LODWORD(Size) = 0;
  v881 = 0;
  v3 = sub_1800A95F0((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v830);
  LODWORD(v813) = v3;
  if ( v3 < 0 )
    goto LABEL_53;
  if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(Size)) )
    goto LABEL_51;
  v51 = v830;
  *v49 = v50;
  *v51 = v881;
  v52 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v56 = (int *)lpMem;
    v818 = (SIZE_T)lpMem;
    if ( v52 )
    {
      while ( 1 )
      {
        v57 = sub_1800A9610(4u, *v56, (unsigned int *)&Src);
        LODWORD(v813) = v57;
        v3 = v57;
        if ( v57 >= 0 )
          v59 = (unsigned int)Src;
        v847 = v59;
        if ( v57 < 0 )
          break;
        LODWORD(v813) = sub_1800A95F0(v58, v59, &v818);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v56 = (int *)v818;
        if ( v60 + 1 >= (unsigned int)Size )
          goto LABEL_70;
      }
      v54 = 4;
    }
    else
    {
LABEL_70:
      LODWORD(v813) = sub_1800A95F0((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v830);
      v3 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        if ( v61 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_51;
        v62 = v830;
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
    v53 = sub_1800A9610(v50, 160, (unsigned int *)&Src);
    v55 = v847;
    v3 = v53;
    LODWORD(v813) = v53;
    if ( v53 >= 0 )
      v55 = (int)Src;
    v847 = v55;
    if ( v53 >= 0 )
    {
      LODWORD(v813) = sub_1800A9610(HIDWORD(Size), v55, (unsigned int *)&Size + 1);
      v3 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_75;
      }
    }
  }
  if ( v3 < 0 )
    goto LABEL_53;
LABEL_75:
  if ( lpMem )
  {
    v67 = (int *)lpMem;
    v818 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v68 = sub_1800A9610(4u, *v67, (unsigned int *)&Src);
        LODWORD(v813) = v68;
        v3 = v68;
        if ( v68 >= 0 )
          v71 = (unsigned int)Src;
        v848 = v71;
        if ( v68 < 0 )
          break;
        LODWORD(v813) = sub_1800A95F0(v70, v71, &v818);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
        {
          v65 = 4;
          goto LABEL_92;
        }
        v67 = (int *)v818;
        if ( v72 + 1 >= (unsigned int)Size )
          goto LABEL_87;
      }
      v65 = v69;
    }
    else
    {
LABEL_87:
      LODWORD(v813) = sub_1800A95F0((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v830);
      v3 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        if ( v73 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_51;
        v74 = v830;
        *v73 = 8;
        *v74 = *v12;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v64 = sub_1800A9610(v54, 8, (unsigned int *)&Src);
    v66 = v848;
    v3 = v64;
    LODWORD(v813) = v64;
    if ( v64 >= 0 )
      v66 = (int)Src;
    v848 = v66;
    if ( v64 >= 0 )
    {
      LODWORD(v813) = sub_1800A9610(HIDWORD(Size), v66, (unsigned int *)&Size + 1);
      v3 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_93;
      }
    }
  }
LABEL_92:
  if ( v3 < 0 )
    goto LABEL_53;
LABEL_93:
  v899 = v897;
  if ( lpMem )
  {
    v77 = (int *)lpMem;
    v818 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      do
      {
        v78 = sub_1800A9610(4u, *v77, (unsigned int *)&Src);
        LODWORD(v813) = v78;
        v3 = v78;
        if ( v78 >= 0 )
          v80 = (unsigned int)Src;
        v849 = v80;
        if ( v78 < 0 )
          goto LABEL_108;
        LODWORD(v813) = sub_1800A95F0(v79, v80, &v818);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_108;
        v77 = (int *)v818;
      }
      while ( v81 + 1 < (unsigned int)Size );
    }
    LODWORD(v813) = sub_1800A95F0((unsigned __int64)v77, 4LL, (unsigned __int64 *)&v830);
    v3 = v813;
    if ( (v813 & 0x80000000) != 0LL )
      goto LABEL_108;
    if ( v82 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v83 = v830;
      *v82 = 8;
      *v83 = v899;
      LODWORD(Size) = Size + 1;
      goto LABEL_108;
    }
LABEL_51:
    v3 = -1073741789;
    goto LABEL_52;
  }
  v75 = sub_1800A9610(v65, 8, (unsigned int *)&Src);
  v76 = v849;
  v3 = v75;
  LODWORD(v813) = v75;
  if ( v75 >= 0 )
    v76 = (unsigned int)Src;
  v849 = v76;
  if ( v75 >= 0 )
  {
    LODWORD(v813) = sub_1800A9610(HIDWORD(Size), v76, (unsigned int *)&Size + 1);
    v3 = v813;
    if ( (v813 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_109;
    }
  }
LABEL_108:
  if ( v3 < 0 )
    goto LABEL_53;
LABEL_109:
  if ( (int)sub_1800A9630(L"Personalization-Enabled", v76, &v818) < 0 )
  {
LABEL_54:
    v3 = -1073741762;
    goto LABEL_52;
  }
  LODWORD(v813) = sub_1800A95F0(v818, 1LL, &v818);
  v3 = v813;
  if ( (v813 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v818 )
    {
      if ( lpMem )
      {
        v86 = 0;
        v87 = (int *)lpMem;
        v818 = (SIZE_T)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v88 = sub_1800A9610(4u, *v87, (unsigned int *)&Src);
            LODWORD(v813) = v88;
            v3 = v88;
            if ( v88 >= 0 )
              v90 = (unsigned int)Src;
            v850 = v90;
            if ( v88 < 0 )
              break;
            LODWORD(v813) = sub_1800A95F0(v89, v90, &v818);
            v3 = v813;
            if ( (v813 & 0x80000000) != 0LL )
              break;
            v87 = (int *)v818;
            if ( ++v86 >= (unsigned int)Size )
              goto LABEL_124;
          }
        }
        else
        {
LABEL_124:
          LODWORD(v813) = sub_1800A95F0((unsigned __int64)v87, 4LL, (unsigned __int64 *)&v830);
          v3 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            if ( (char *)v91 + v92 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v93 = v830;
              *v91 = v92;
              memcpy(v93, L"Personalization-Enabled", (unsigned int)v92);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v3 = -1073741789;
              LODWORD(v813) = -1073741789;
            }
          }
        }
      }
      else
      {
        v84 = sub_1800A9610(4u, 2 * (int)v818, (unsigned int *)&Src);
        v85 = v850;
        v3 = v84;
        LODWORD(v813) = v84;
        if ( v84 >= 0 )
          v85 = (int)Src;
        v850 = v85;
        if ( v84 >= 0 )
        {
          LODWORD(v813) = sub_1800A9610(HIDWORD(Size), v85, (unsigned int *)&Size + 1);
          v3 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v3 = 0;
            LODWORD(v813) = 0;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      LODWORD(v813) = -1073741811;
    }
  }
  if ( v3 < 0 )
    goto LABEL_146;
  v882 = v845;
  if ( lpMem )
  {
    v97 = (int *)lpMem;
    v818 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v98 = sub_1800A9610(4u, *v97, (unsigned int *)&Src);
        LODWORD(v813) = v98;
        v3 = v98;
        if ( v98 >= 0 )
          v100 = (unsigned int)Src;
        v852 = v100;
        if ( v98 < 0 )
          break;
        LODWORD(v813) = sub_1800A95F0(v99, v100, &v818);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v97 = (int *)v818;
        if ( v101 + 1 >= (unsigned int)Size )
          goto LABEL_142;
      }
      v95 = 4;
    }
    else
    {
LABEL_142:
      LODWORD(v813) = sub_1800A95F0((unsigned __int64)v97, 4LL, (unsigned __int64 *)&v830);
      v3 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        if ( v102 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_145:
          v3 = -1073741789;
          LODWORD(v813) = -1073741789;
LABEL_146:
          v5 = v817;
          goto LABEL_147;
        }
        v103 = v830;
        *v102 = v95;
        *v103 = v882;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v94 = sub_1800A9610(4u, 4, (unsigned int *)&Src);
    v96 = v852;
    v3 = v94;
    LODWORD(v813) = v94;
    if ( v94 >= 0 )
      v96 = (int)Src;
    v852 = v96;
    if ( v94 >= 0 )
    {
      LODWORD(v813) = sub_1800A9610(HIDWORD(Size), v96, (unsigned int *)&Size + 1);
      v3 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_176;
      }
    }
  }
  if ( v3 < 0 )
    goto LABEL_146;
LABEL_176:
  v846 = v95;
  if ( lpMem )
  {
    v160 = (int *)lpMem;
    v818 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v161 = sub_1800A9610(4u, *v160, (unsigned int *)&Src);
        LODWORD(v813) = v161;
        v3 = v161;
        if ( v161 >= 0 )
          v164 = (unsigned int)Src;
        v855 = v164;
        if ( v161 < 0 )
          break;
        LODWORD(v813) = sub_1800A95F0(v163, v164, &v818);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
        {
          v139 = 4;
          goto LABEL_218;
        }
        v160 = (int *)v818;
        if ( v165 + 1 >= (unsigned int)Size )
          goto LABEL_213;
      }
      v139 = v162;
      goto LABEL_218;
    }
LABEL_213:
    LODWORD(v813) = sub_1800A95F0((unsigned __int64)v160, 4LL, (unsigned __int64 *)&v830);
    v3 = v813;
    if ( (v813 & 0x80000000) != 0LL )
      goto LABEL_218;
    if ( v166 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v167 = v830;
      *v166 = v139;
      *v167 = v846;
      LODWORD(Size) = Size + 1;
      goto LABEL_218;
    }
    goto LABEL_145;
  }
  v138 = sub_1800A9610(v95, v95, (unsigned int *)&Src);
  v140 = v855;
  v3 = v138;
  LODWORD(v813) = v138;
  if ( v138 >= 0 )
    v140 = (int)Src;
  v855 = v140;
  if ( v138 >= 0 )
  {
    LODWORD(v813) = sub_1800A9610(HIDWORD(Size), v140, (unsigned int *)&Size + 1);
    v3 = v813;
    if ( (v813 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_182;
    }
  }
LABEL_218:
  if ( v3 < 0 )
    goto LABEL_611;
LABEL_182:
  v141 = sub_1800A9610(v139, v139, (unsigned int *)&Src);
  v143 = v836;
  v3 = v141;
  LODWORD(v813) = v141;
  if ( v141 >= 0 )
    v143 = (int)Src;
  v836 = v143;
  if ( v141 < 0 )
    goto LABEL_220;
  LODWORD(dwBytes) = v143;
  v144 = sub_1800A9610(v142, 8, (unsigned int *)&Src);
  LODWORD(v813) = v144;
  v146 = v145;
  v3 = v144;
  if ( v144 >= 0 )
    v146 = (int)Src;
  v836 = v146;
  if ( v144 < 0 )
    goto LABEL_220;
  LODWORD(v813) = sub_1800A9610(v145, v146, (unsigned int *)&dwBytes);
  v3 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_220;
  v148 = sub_1800A9610(v147, v147, (unsigned int *)&Src);
  LODWORD(v813) = v148;
  v3 = v148;
  if ( v148 >= 0 )
    v149 = (int)Src;
  v836 = v149;
  if ( v148 < 0 )
    goto LABEL_220;
  LODWORD(v813) = sub_1800A9610(dwBytes, v149, (unsigned int *)&dwBytes);
  v3 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_220;
  v151 = sub_1800A9610(v150, v150, (unsigned int *)&Src);
  LODWORD(v813) = v151;
  v3 = v151;
  if ( v151 >= 0 )
    v152 = (int)Src;
  v836 = v152;
  if ( v151 < 0 )
    goto LABEL_220;
  LODWORD(v813) = sub_1800A9610(dwBytes, v152, (unsigned int *)&dwBytes);
  v3 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_220;
  v154 = sub_1800A9610(v153, v153, (unsigned int *)&Src);
  LODWORD(v813) = v154;
  v3 = v154;
  if ( v154 >= 0 )
    v155 = (int)Src;
  v836 = v155;
  if ( v154 < 0 )
    goto LABEL_220;
  LODWORD(v813) = sub_1800A9610(dwBytes, v155, (unsigned int *)&dwBytes);
  v3 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_220;
  v157 = sub_1800A9610(v156, v156, (unsigned int *)&Src);
  LODWORD(v813) = v157;
  v3 = v157;
  if ( v157 >= 0 )
    v158 = (int)Src;
  v836 = v158;
  if ( v157 < 0 )
  {
LABEL_220:
    v159 = v846;
  }
  else
  {
    v3 = sub_1800A9610(dwBytes, v158, (unsigned int *)&dwBytes);
    LODWORD(v813) = v3;
    v159 = v846;
    if ( v3 >= 0 )
      v159 = dwBytes;
  }
  v822 = v159;
  if ( v3 < 0 )
    goto LABEL_146;
  v821 = 0LL;
  v168 = 0;
  v872 = 0LL;
  v851 = 0LL;
  v169 = 0LL;
  v823 = 0;
  v818 = 0LL;
  v831 = 0;
  v833 = 0LL;
  v828 = 0LL;
  v858 = 0;
  v904 = __rdtsc();
  v837 = 8;
  v171 = sub_1800A9610(8u, SHIDWORD(Size), &v837);
  if ( v171 >= 0 )
  {
    v172 = (v837 + 7) & 0xFFFFFFF8;
    if ( v172 >= v837 )
    {
      v837 = (v837 + 7) & 0xFFFFFFF8;
      v173 = v172;
      v174 = GetProcessHeap();
      v175 = HeapAlloc(v174, 8u, v173);
      if ( v175 )
      {
        j = v175;
        *v175 = Size;
        v171 = sub_1800A95F0((unsigned __int64)v175, 4LL, (unsigned __int64 *)&j);
        if ( v171 < 0
          || (v177 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v171 = sub_1800A95F0((unsigned __int64)v177, v176, (unsigned __int64 *)&j),
              v171 < 0) )
        {
          v170 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v175 + v837 - 8) = v904;
          memcpy(j, lpMem, HIDWORD(Size));
          v168 = v837;
          v170 = v175;
          v821 = v175;
          v175 = 0LL;
        }
        if ( v175 )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, v175);
          v170 = v821;
        }
      }
      else
      {
        v171 = -1073741801;
        v170 = 0LL;
      }
    }
    else
    {
      v171 = -1073741675;
    }
  }
  v3 = v171 | 0x10000000;
  LODWORD(v813) = v3;
  if ( v3 >= 0 )
  {
    v884 = 0LL;
    if ( v170 )
    {
      v180 = v168;
      v813 = v168;
      if ( v168 && (v181 = sub_180053D1C(v168 + 8LL), j = v181, (v182 = v181) != 0LL) )
      {
        v183 = (unsigned __int8 *)v821;
        v184 = 0;
        v815 = 0;
        v185 = 0LL;
        if ( v180 )
        {
          do
            v184 ^= *((_BYTE *)v821 + v185++);
          while ( v185 < v180 );
          v815 = v184;
        }
        v186 = v181;
        v949 = 0xC81ECB17B1B54A58uLL;
        v816 = 0;
        v187 = -1;
        LODWORD(dwBytes) = 0;
        v188 = 0;
        v189 = v180 & 7;
        if ( (v180 & 7) != 0 )
        {
          v816 = 0;
          LODWORD(dwBytes) = 0;
          v190 = 0;
          v191 = 0;
          v192 = 56;
          do
          {
            v193 = *v183++;
            if ( v191 >= 4 )
            {
              v194 = dwBytes;
              v190 |= v193 << v192;
            }
            else
            {
              v194 = (v193 << (v192 - 32)) | dwBytes;
              LODWORD(dwBytes) = v194;
            }
            ++v191;
            v192 -= 8;
          }
          while ( v191 < (int)v189 );
          v816 = v190;
          v188 = v194 ^ 0xB17A307A;
          v195 = v190 ^ 0x42F6B18D;
          v196 = v194 ^ 0xB17A307A;
          v197 = v190 ^ 0x42F6B18D;
          v198 = 0;
          if ( (v180 & 7) != 0 )
          {
            do
            {
              v827 = v186 + 1;
              if ( v198 >= 4 )
              {
                v197 = __ROL4__(v197, 8);
                v199 = v197;
              }
              else
              {
                v196 = __ROL4__(v196, 8);
                v199 = v196;
              }
              *v186 = v199;
              ++v198;
              v186 = v827;
            }
            while ( v198 < (int)v189 );
          }
          if ( v189 <= 4 )
          {
            v187 = 0;
            if ( v189 < 4 )
              v188 = v188 >> (8 * (4 - v189)) << (8 * (4 - v189));
          }
          else
          {
            v187 = v195 >> (8 * (8 - v189)) << (8 * (8 - v189));
          }
          v182 = (char *)j;
        }
        v827 = (LPVOID)(v180 >> 3);
        if ( v180 >> 3 )
        {
          v200 = v186 + 7;
          v201 = (char *)v827;
          v202 = v183 + 2;
          v203 = v816;
          v204 = dwBytes;
          v205 = WORD2(v949);
          LODWORD(Src) = WORD1(v949);
          do
          {
            v206 = *(v202 - 1) | (*(v202 - 2) << 8);
            v207 = v202[2] << 8;
            v208 = *v202;
            v202 += 8;
            v209 = *(v202 - 7) | ((v208 | (v206 << 8)) << 8);
            v210 = *(v202 - 3) | ((*(v202 - 4) | ((*(v202 - 5) | v207) << 8)) << 8);
            v211 = v210 ^ v187;
            v212 = HIDWORD(v949) ^ v209 ^ (v211 - 19032) ^ v188;
            v213 = (__ROR4__(v212, 7) + WORD1(v949) * __ROR4__(HIDWORD(v949) ^ v212, 15)) ^ v211;
            v214 = (v205 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10)) ^ v212;
            v215 = (__ROL4__(v214, 5) + HIWORD(v949) * __ROL4__(v214 ^ v205, 4)) ^ v213;
            v216 = (HIDWORD(v949) - (v215 ^ 0xB1B54A58)) ^ v214;
            v217 = (WORD1(v949) * (v216 - 19032) - (v216 >> 6)) ^ v215;
            v218 = (19032 * (v205 ^ __ROR4__(v217, 15))) ^ v216;
            v219 = (v205 * (HIWORD(v949) + __ROR4__(~v218, 3))) ^ v217;
            v220 = (v219 - 19032 - HIDWORD(v949)) ^ v218;
            v221 = ((_DWORD)Src * (v220 ^ HIWORD(v949))) ^ __ROR4__(v220, 10) ^ v219;
            v222 = __ROR4__(v221, 3) ^ (v205 * __ROL4__(v221 ^ 0x4A58, 6)) ^ v220;
            v223 = (19032 * (__ROR4__(v222, 15) - HIWORD(v949))) ^ v221;
            v224 = (v223 >> 15) ^ (19032 * __ROL4__(v223 - v205, 3)) ^ (v223 >> 1) ^ (19032 * (v223 ^ HIWORD(v949))) ^ v222;
            v225 = (WORD1(v949) * (v224 - v205) - (v224 >> 13)) ^ v223;
            v226 = __ROR4__(v225, 11) ^ (v205 * __ROR4__(-1313519016 - v225, 9)) ^ v224;
            v227 = (v226 + 1313519016 - HIWORD(v949)) ^ v225;
            v228 = (19032 * (v227 ^ WORD1(v949)) - __ROR4__(v227, 7)) ^ v226;
            v229 = (WORD1(v949) * __ROL4__(v228 ^ HIWORD(v949), 4) - __ROR4__(v228, 16)) ^ v227;
            v230 = (__ROR4__(v229, 4) + v205 * __ROR4__(-1313519016 - v229, 10)) ^ v228;
            v231 = __ROR4__(v230, 9) ^ (HIWORD(v949) * __ROR4__(v230 + 1313519016, 4)) ^ v229;
            v232 = (19032 * __ROL4__(HIDWORD(v949) ^ v231, 8) - __ROL4__(v231, 2)) ^ v230;
            v233 = (WORD1(v949) * __ROR4__(HIDWORD(v949) - v232, 11) - __ROR4__(v232, 12)) ^ v231;
            v234 = (v233 >> 8) ^ (v205 * (WORD1(v949) ^ v233)) ^ v232;
            v235 = v234 ^ v233 ^ 0xB1B54A58;
            v236 = v204 ^ v234;
            v237 = HIDWORD(v949) ^ v235;
            v204 = v209;
            *(v200 - 4) = v236;
            v238 = v203 ^ v237;
            *v200 = v238;
            v203 = v210;
            v239 = __ROR4__(v236, 8);
            *(v200 - 5) = v239;
            v200 += 8;
            v240 = __ROR4__(v238, 8);
            *(v200 - 9) = v240;
            v241 = __ROR4__(v239, 8);
            *(v200 - 14) = v241;
            v242 = __ROR4__(v240, 8);
            *(v200 - 10) = v242;
            v243 = __ROR4__(v241, 8);
            v244 = __ROR4__(v242, 8);
            *(v200 - 15) = v243;
            *(v200 - 11) = v244;
            v187 = __ROR4__(v244, 8);
            v188 = __ROR4__(v243, 8);
            --v201;
          }
          while ( v201 );
          v184 = v815;
          v0 = 0;
          v180 = v813;
          v169 = 0LL;
          v182 = (char *)j;
        }
        v245 = v180 + 8;
        *(_QWORD *)&v182[v180] = v184;
        v884 = v182;
        v945 = v180 + 8;
        v947 = 8LL;
        v946 = &qword_180700B38;
        v936 = 160LL;
        v935 = xmmword_180700B50;
        v246 = GetProcessHeap();
        v247 = HeapAlloc(v246, 8u, 0x30uLL);
        v248 = v247;
        if ( v247 )
        {
          *v247 = v245;
          v249 = GetProcessHeap();
          v250 = HeapAlloc(v249, 8u, v245);
          if ( !v250 )
            goto LABEL_267;
          *((_QWORD *)v248 + 1) = v250;
          memcpy(v250, v182, v245);
          v248[4] = 160;
          v251 = GetProcessHeap();
          v252 = HeapAlloc(v251, 8u, 0xA0uLL);
          if ( !v252 )
            goto LABEL_267;
          *((_QWORD *)v248 + 3) = v252;
          *v252 = xmmword_180700B50[0];
          v252[1] = xmmword_180700B50[1];
          v252[2] = xmmword_180700B50[2];
          v252[3] = xmmword_180700B50[3];
          v252[4] = xmmword_180700B50[4];
          v252[5] = xmmword_180700B50[5];
          v252[6] = xmmword_180700B50[6];
          v252[7] = xmmword_180700B50[7];
          v252[8] = xmmword_180700B50[8];
          v252[9] = xmmword_180700B50[9];
          v248[8] = 8;
          v253 = GetProcessHeap();
          v254 = HeapAlloc(v253, 8u, 8uLL);
          if ( v254 )
          {
            *((_QWORD *)v248 + 5) = v254;
            v169 = (LPVOID *)v248;
            *v254 = qword_180700B38;
            v179 = 0;
            v248 = 0LL;
          }
          else
          {
LABEL_267:
            v179 = -1073741801;
          }
          if ( v248 )
          {
            v255 = (void *)*((_QWORD *)v248 + 1);
            if ( v255 )
            {
              v256 = GetProcessHeap();
              HeapFree(v256, 0, v255);
              *((_QWORD *)v248 + 1) = 0LL;
            }
            v257 = (void *)*((_QWORD *)v248 + 3);
            if ( v257 )
            {
              v258 = GetProcessHeap();
              HeapFree(v258, 0, v257);
              *((_QWORD *)v248 + 3) = 0LL;
            }
            v259 = (void *)*((_QWORD *)v248 + 5);
            if ( v259 )
            {
              v260 = GetProcessHeap();
              HeapFree(v260, 0, v259);
              *((_QWORD *)v248 + 5) = 0LL;
            }
            v261 = GetProcessHeap();
            HeapFree(v261, 0, v248);
          }
        }
        else
        {
          v179 = -1073741801;
        }
        if ( v179 >= 0 )
        {
          v872 = v169;
          v169 = 0LL;
        }
      }
      else
      {
        v179 = -1073741823;
      }
      v262 = v884;
      if ( v884 )
      {
        v263 = GetProcessHeap();
        HeapFree(v263, 0, v262);
        v884 = 0LL;
      }
      if ( v169 )
      {
        v264 = v169[1];
        if ( v264 )
        {
          v265 = GetProcessHeap();
          HeapFree(v265, 0, v264);
          v169[1] = 0LL;
        }
        v266 = v169[3];
        if ( v266 )
        {
          v267 = GetProcessHeap();
          HeapFree(v267, 0, v266);
          v169[3] = 0LL;
        }
        v268 = v169[5];
        if ( v268 )
        {
          v269 = GetProcessHeap();
          HeapFree(v269, 0, v268);
          v169[5] = 0LL;
        }
        v270 = GetProcessHeap();
        HeapFree(v270, 0, v169);
      }
    }
    else
    {
      v179 = -1073741811;
    }
    v3 = v179 | 0x10000000;
    LODWORD(v813) = v3;
    if ( v3 < 0 )
      goto LABEL_373;
    v271 = (const void **)v872;
    LODWORD(dwBytes) = 4;
    v272 = sub_1800A9610(4u, *(_DWORD *)v872, (unsigned int *)&dwBytes);
    if ( v272 < 0
      || (v272 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v272 < 0)
      || (v272 = sub_1800A9610(dwBytes, *((_DWORD *)v271 + 4), (unsigned int *)&dwBytes), v272 < 0)
      || (v272 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v272 < 0) )
    {
      v273 = v856;
    }
    else
    {
      v272 = sub_1800A9610(dwBytes, *((_DWORD *)v271 + 8), (unsigned int *)&dwBytes);
      v273 = v856;
      if ( v272 >= 0 )
        v273 = dwBytes;
      v856 = v273;
    }
    if ( v272 >= 0 )
    {
      v274 = v273;
      v275 = GetProcessHeap();
      v276 = HeapAlloc(v275, 8u, v274);
      if ( v276 )
      {
        *v276 = *(_DWORD *)v271;
        j = v276;
        v272 = sub_1800A95F0((unsigned __int64)v276, 4LL, (unsigned __int64 *)&j);
        if ( v272 >= 0 )
        {
          memcpy(j, v271[1], *(unsigned int *)v271);
          v272 = sub_1800A95F0((unsigned __int64)j, *(unsigned int *)v271, (unsigned __int64 *)&j);
          if ( v272 >= 0 )
          {
            v277 = j;
            *(_DWORD *)j = *((_DWORD *)v271 + 4);
            v272 = sub_1800A95F0((unsigned __int64)v277, 4LL, (unsigned __int64 *)&j);
            if ( v272 >= 0 )
            {
              memcpy(j, v271[3], *((unsigned int *)v271 + 4));
              v272 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v271 + 4), (unsigned __int64 *)&j);
              if ( v272 >= 0 )
              {
                v278 = j;
                *(_DWORD *)j = *((_DWORD *)v271 + 8);
                v272 = sub_1800A95F0((unsigned __int64)v278, 4LL, (unsigned __int64 *)&j);
                if ( v272 >= 0 )
                {
                  memcpy(j, v271[5], *((unsigned int *)v271 + 8));
                  v272 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v271 + 8), (unsigned __int64 *)&j);
                  if ( v272 >= 0 )
                  {
                    v851 = v276;
                    v276 = 0LL;
                    v823 = v856;
                  }
                }
              }
            }
          }
        }
        if ( v276 )
        {
          v279 = GetProcessHeap();
          HeapFree(v279, 0, v276);
        }
      }
      else
      {
        v272 = -1073741801;
      }
    }
    v3 = v272 | 0x10000000;
    LODWORD(v813) = v3;
    if ( v3 < 0 )
      goto LABEL_373;
    v905 = 0LL;
    v883 = 0;
    v280 = 0;
    v906 = 0LL;
    v885 = 0;
    v857 = 8;
    v281 = sub_1800A9610(8u, v822, &v857);
    v3 = v281 | 0x10000000;
    LODWORD(v813) = v281 | 0x10000000;
    if ( v281 >= 0 )
    {
      v283 = (v857 + 7) & 0xFFFFFFF8;
      if ( v283 >= v857 )
      {
        v870 = (v857 + 7) & 0xFFFFFFF8;
        v284 = sub_1800A9610(v283, v282, &v870);
        v285 = v868;
        v3 = v284;
        LODWORD(v813) = v284;
        if ( v284 >= 0 )
          v285 = v870;
        v868 = v285;
      }
      else
      {
        v3 = -1073741675;
        LODWORD(v813) = -1073741675;
      }
      if ( v3 < 0 )
        goto LABEL_373;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_346;
      v286 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v287 = *v286;
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)v286, 4LL, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v287, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v286 = (unsigned int *)j;
        if ( v288 != -1 )
        {
          LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v3 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            v290 = j;
            v883 = v289;
            if ( !v289 )
              v290 = 0LL;
            v905 = v290;
          }
          break;
        }
      }
      if ( v3 < 0 )
        goto LABEL_373;
      if ( (unsigned int)Size > 2 )
      {
        v291 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v292 = *v291;
          LODWORD(v813) = sub_1800A95F0((unsigned __int64)v291, 4LL, (unsigned __int64 *)&j);
          v3 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            break;
          LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v292, (unsigned __int64 *)&j);
          v3 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            break;
          v291 = (unsigned int *)j;
          if ( (unsigned int)(v294 + 1) >= 2 )
          {
            LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v3 = v813;
            if ( (v813 & 0x80000000) == 0LL )
            {
              v296 = j;
              v280 = v295;
              v885 = v295;
              if ( !v295 )
                v296 = 0LL;
              v906 = v296;
            }
            break;
          }
        }
        if ( v3 < 0 )
          goto LABEL_373;
        LODWORD(dwBytes) = 4;
        LODWORD(v813) = sub_1800A9610(4u, v293, (unsigned int *)&dwBytes);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL
          || (LODWORD(v813) = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v813, (v813 & 0x80000000) != 0LL)
          || (LODWORD(v813) = sub_1800A9610(dwBytes, v297, (unsigned int *)&dwBytes),
              v3 = v813,
              (v813 & 0x80000000) != 0LL)
          || (LODWORD(v813) = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v813, (v813 & 0x80000000) != 0LL) )
        {
          v298 = v865;
        }
        else
        {
          v3 = sub_1800A9610(dwBytes, v280, (unsigned int *)&dwBytes);
          LODWORD(v813) = v3;
          v298 = v865;
          if ( v3 >= 0 )
            v298 = dwBytes;
          v865 = v298;
        }
        if ( v3 < 0 )
          goto LABEL_373;
        if ( v298 > 0x400000 )
        {
          v3 = -2147418113;
LABEL_352:
          LODWORD(v813) = v3;
LABEL_373:
          v169 = 0LL;
          goto LABEL_507;
        }
        v831 = v298;
      }
      else
      {
LABEL_346:
        v3 = -1073741811;
        LODWORD(v813) = -1073741811;
      }
    }
    if ( v3 < 0 )
      goto LABEL_373;
    v299 = v831;
    v300 = GetProcessHeap();
    v301 = (unsigned int *)HeapAlloc(v300, 8u, v299);
    if ( v301 )
    {
      v302 = v301;
      v818 = (SIZE_T)v301;
      v3 = 0x10000000;
    }
    else
    {
      v3 = -805306345;
      v302 = 0LL;
    }
    LODWORD(v813) = v3;
    if ( v3 < 0 )
      goto LABEL_373;
    if ( !v851 || !v302 )
    {
      v3 = -2147024809;
      goto LABEL_352;
    }
    v931[0] = v851;
    v932 = v823;
    v933 = v831;
    v931[1] = v302;
    v934 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v304 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v931);
      v305 = v831;
      v3 = v304 | 0x10000000;
      if ( v304 >= 0 )
        v305 = v933;
      v831 = v305;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v813) = LastError;
      v3 = LastError;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v813) = v3;
      }
      v305 = v831;
      if ( v3 < 0 )
      {
LABEL_371:
        if ( v3 == -805306333 )
        {
          v3 = -2147024774;
          LODWORD(v813) = -2147024774;
          goto LABEL_373;
        }
        if ( v3 < 0 )
          goto LABEL_373;
        v827 = 0LL;
        if ( v305 >= 4 )
        {
          v307 = *v302;
          v308 = v302 + 1;
          if ( v302 + 1 < v302 )
            goto LABEL_428;
          if ( v305 - 4 >= (unsigned int)v307 )
          {
            v309 = (unsigned int *)((char *)v308 + v307);
            v949 = (unsigned __int64)v308 + v307;
            if ( (unsigned int *)((char *)v308 + v307) < v308 || (unsigned int)v307 >= 0xFFFFFFFC )
              goto LABEL_428;
            if ( v305 - ((_DWORD)v307 + 4) >= 4 )
            {
              v310 = *v309;
              v311 = v309 + 1;
              if ( v309 + 1 < v309 )
                goto LABEL_428;
              v312 = v307 + 8;
              if ( (int)v307 + 8 < (unsigned int)(v307 + 4) )
                goto LABEL_428;
              if ( v305 - v312 >= (unsigned int)v310 )
              {
                v313 = (unsigned int *)((char *)v311 + v310);
                if ( (unsigned int *)((char *)v311 + v310) < v311 )
                  goto LABEL_428;
                v314 = v312 + v310;
                if ( v312 + (unsigned int)v310 < v312 )
                  goto LABEL_428;
                if ( v305 - v314 >= 4 )
                {
                  v315 = *v313;
                  Src = v313 + 1;
                  if ( v313 + 1 < v313 )
                    goto LABEL_428;
                  v316 = v314 + 4;
                  if ( v314 + 4 < v314 )
                    goto LABEL_428;
                  if ( v305 - v316 >= (unsigned int)v315 )
                  {
                    if ( v316 + (unsigned int)v315 >= v316 )
                    {
                      if ( v305 == v316 + (_DWORD)v315 && (unsigned int)(v315 + v310 + v307) + 12LL == v305 )
                      {
                        v317 = GetProcessHeap();
                        v318 = HeapAlloc(v317, 8u, 0x30uLL);
                        if ( !v318 )
                        {
                          v319 = -1073741801;
LABEL_418:
                          v169 = (LPVOID *)v827;
                          v335 = 0LL;
                          if ( v319 < 0 )
                          {
                            v335 = v827;
                            v169 = 0LL;
                          }
                          v833 = v169;
                          if ( v335 )
                          {
                            v336 = (void *)v335[1];
                            if ( v336 )
                            {
                              v337 = GetProcessHeap();
                              HeapFree(v337, 0, v336);
                              v335[1] = 0LL;
                            }
                            v338 = (void *)v335[3];
                            if ( v338 )
                            {
                              v339 = GetProcessHeap();
                              HeapFree(v339, 0, v338);
                              v335[3] = 0LL;
                            }
                            v340 = (void *)v335[5];
                            if ( v340 )
                            {
                              v341 = GetProcessHeap();
                              HeapFree(v341, 0, v340);
                              v335[5] = 0LL;
                            }
                            v342 = GetProcessHeap();
                            HeapFree(v342, 0, v335);
                            v833 = v169;
                          }
LABEL_430:
                          v3 = v319 | 0x10000000;
                          LODWORD(v813) = v3;
                          if ( v3 < 0 )
                            goto LABEL_507;
                          v862 = 0LL;
                          v343 = 0;
                          if ( !v169 || (v827 = v169[1]) == 0LL || (v344 = *(_DWORD *)v169) == 0 )
                          {
                            v3 = -805306355;
                            LODWORD(v813) = -805306355;
                            goto LABEL_507;
                          }
                          v823 = 0;
                          v345 = v344 - 8LL;
                          v854 = v345;
                          v346 = sub_180053D1C(v345);
                          v835 = v346;
                          v347 = v346;
                          if ( v346 )
                          {
                            v348 = (unsigned __int8 *)v827;
                            j = (void *)0x7F1137FAB69605ELL;
                            v349 = 0;
                            v815 = 0;
                            v350 = v346;
                            v351 = 0;
                            v352 = v345 & 7;
                            if ( (v345 & 7) != 0 )
                            {
                              v822 = 0;
                              v816 = 0;
                              v353 = 56;
                              v354 = 0;
                              do
                              {
                                v355 = *v348++;
                                if ( v351 >= 4 )
                                {
                                  v356 = (v355 << v353) | v822;
                                  v822 = v356;
                                }
                                else
                                {
                                  v356 = v822;
                                  v354 |= v355 << (v353 - 32);
                                }
                                ++v351;
                                v353 -= 8;
                              }
                              while ( v351 < (int)v352 );
                              v816 = v354;
                              v357 = v354 ^ 0x92F65A5;
                              v358 = v356 ^ 0x699A899C;
                              v359 = v354 ^ 0x92F65A5;
                              v360 = v356 ^ 0x699A899C;
                              if ( (v345 & 7) != 0 )
                              {
                                v361 = 0;
                                do
                                {
                                  v949 = (unsigned __int64)(v350 + 1);
                                  if ( v361 >= 4 )
                                  {
                                    v360 = __ROL4__(v360, 8);
                                    v362 = v360;
                                  }
                                  else
                                  {
                                    v359 = __ROL4__(v359, 8);
                                    v362 = v359;
                                  }
                                  *v350 = v362;
                                  ++v361;
                                  v350 = (_BYTE *)v949;
                                }
                                while ( v361 < (int)v352 );
                              }
                              if ( v352 <= 4 )
                              {
                                v351 = 0;
                                if ( v352 < 4 )
                                  v357 = v357 >> (8 * (4 - v352)) << (8 * (4 - v352));
                              }
                              else
                              {
                                v351 = v358 >> (8 * (8 - v352)) << (8 * (8 - v352));
                              }
                            }
                            else
                            {
                              v822 = -1;
                              v357 = 0;
                              v816 = 0;
                            }
                            v949 = v345 >> 3;
                            if ( v345 >> 3 )
                            {
                              v363 = v350 + 7;
                              v364 = v949;
                              v365 = v348 + 2;
                              v366 = v822;
                              v367 = v816;
                              v368 = HIDWORD(j) ^ 0xAB69605E;
                              v369 = HIDWORD(j);
                              LODWORD(Src) = WORD1(j);
                              LODWORD(v813) = 24670;
                              LODWORD(dwBytes) = WORD2(j);
                              do
                              {
                                v370 = *(v365 - 1) | (*(v365 - 2) << 8);
                                v371 = v365[2] << 8;
                                v372 = *v365;
                                v365 += 8;
                                v373 = *(v365 - 7) | ((v372 | (v370 << 8)) << 8);
                                v374 = v373 ^ v357;
                                v375 = *(v365 - 3) | ((*(v365 - 4) | ((*(v365 - 5) | v371) << 8)) << 8);
                                v376 = v368 ^ v374 ^ v375 ^ v351;
                                v377 = (__ROL4__(v376, 10) + dwBytes * __ROL4__(v376 + 1419157410, 5)) ^ v374;
                                v378 = (WORD1(j) * __ROR4__(v369 + v377, 9) - __ROL4__(v377, 2)) ^ v376;
                                v379 = (v813 * (v378 - dwBytes) - (v378 >> 13)) ^ v377;
                                v380 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v379, 6) - __ROL4__(v379, 2)) ^ v378;
                                v381 = (v369 - (v380 ^ 0xAB69605E)) ^ v379;
                                v382 = ((_DWORD)Src * (dwBytes ^ v381)) ^ __ROR4__(v381, 6) ^ v380;
                                v383 = (__ROL4__(v382, 2) + v813 * __ROR4__(v369 + v382, 15)) ^ v381;
                                v384 = (HIWORD(j) * __ROR4__(v383 + 1419157410, 14) - __ROL4__(v383, 8)) ^ v382;
                                v385 = __ROR4__(v384, 10) ^ (dwBytes * __ROR4__(v384 ^ 0xAB69605E, 12)) ^ v383;
                                v386 = (v385 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v385)) ^ v384;
                                v387 = (HIWORD(j) * (v813 + __ROR4__(~v386, 5))) ^ v385;
                                v388 = (v387 - HIWORD(j)) ^ 0xAB69605E ^ v386;
                                v389 = ((v388 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v388, 2)) ^ v387;
                                v390 = (__ROL4__(v389, 7) + WORD1(j) * __ROR4__(v389 - v369, 6)) ^ v388;
                                v391 = (v813 * (dwBytes ^ v390) + __ROR4__(v390, 9)) ^ v389;
                                v392 = (__ROL4__(v391, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v391, 5)) ^ v390;
                                v393 = v392 ^ v368 ^ v391;
                                v394 = (dwBytes * (__ROR4__(v393, 3) - WORD1(j))) ^ v392;
                                v395 = (v813 * __ROR4__(v394 - v369, 1) - __ROR4__(v394, 6)) ^ v393;
                                v396 = (__ROL4__(v395, 14) + HIWORD(j) * __ROL4__(v395 - 1419157410, 3)) ^ v394;
                                v397 = (dwBytes * __ROL4__(v396 - 1419157410, 15) - __ROR4__(v396, 14)) ^ v395;
                                v398 = (v397 >> 3) ^ (WORD1(j) * (v813 ^ v397)) ^ v396;
                                v399 = v398 ^ v369;
                                v400 = v398;
                                v401 = v366 ^ v398;
                                v366 = v375;
                                v402 = v367 ^ __ROL4__(v400, 2) ^ (v813 * __ROL4__(v399, 4));
                                v367 = v373;
                                v403 = v402 ^ v397;
                                *(v363 - 4) = v403;
                                *v363 = v401;
                                v363 += 8;
                                v404 = __ROR4__(v403, 8);
                                *(v363 - 13) = v404;
                                v405 = __ROR4__(v401, 8);
                                *(v363 - 9) = v405;
                                v406 = __ROR4__(v404, 8);
                                *(v363 - 14) = v406;
                                v407 = __ROR4__(v405, 8);
                                *(v363 - 10) = v407;
                                v408 = __ROR4__(v406, 8);
                                v409 = __ROR4__(v407, 8);
                                *(v363 - 15) = v408;
                                *(v363 - 11) = v409;
                                v351 = __ROR4__(v409, 8);
                                v357 = __ROR4__(v408, 8);
                                --v364;
                              }
                              while ( v364 );
                              v349 = v815;
                              v0 = 0;
                              v345 = v854;
                              v343 = 0;
                              v347 = v835;
                            }
                            for ( i = 0LL; i < v345; ++i )
                              v349 ^= v347[i];
                            if ( v349 == *(_QWORD *)((char *)v827 + v345) )
                            {
                              v411 = v347;
                              v862 = v347;
                              v343 = v345;
                              v347 = 0LL;
                              v412 = v823;
                            }
                            else
                            {
                              v411 = v862;
                              v412 = -1073425151;
                            }
                            if ( v347 )
                            {
                              sub_18005EB70(v347);
                              v411 = v862;
                            }
                            if ( v412 >= 0 )
                            {
                              v828 = v411;
                              v3 = 0x10000000;
                              v411 = 0LL;
                              v862 = 0LL;
                              v858 = v343;
                              goto LABEL_468;
                            }
                          }
                          else
                          {
                            v411 = v862;
                          }
                          v343 = v858;
                          v3 = -805306367;
LABEL_468:
                          LODWORD(v813) = v3;
                          if ( v411 )
                          {
                            v413 = GetProcessHeap();
                            HeapFree(v413, 0, v411);
                            v343 = v858;
                            v862 = 0LL;
                          }
                          if ( v3 < 0 )
                            goto LABEL_506;
                          LODWORD(dwBytes) = 0;
                          j = v828;
                          if ( v343 >= 4 )
                          {
                            v822 = *(_DWORD *)v828;
                            v415 = sub_1800A95F0((unsigned __int64)v828, 4LL, (unsigned __int64 *)&j);
                            if ( v415 < 0 )
                              goto LABEL_505;
                            v415 = sub_1800A9610(0, v414, (unsigned int *)&dwBytes);
                            if ( v415 < 0 )
                              goto LABEL_505;
                            if ( v343 - (unsigned int)dwBytes >= v416 )
                            {
                              v415 = sub_1800A95F0((unsigned __int64)j, v416, (unsigned __int64 *)&j);
                              if ( v415 < 0 )
                                goto LABEL_505;
                              v415 = sub_1800A9610(dwBytes, v417, (unsigned int *)&dwBytes);
                              if ( v415 < 0 )
                                goto LABEL_505;
                              if ( v343 - (unsigned int)dwBytes >= v418 )
                              {
                                v415 = sub_1800A9610(dwBytes, v418, (unsigned int *)&dwBytes);
                                if ( v415 < 0 )
                                  goto LABEL_505;
                                v421 = j;
                                v422 = (unsigned int)v420;
                                if ( (unsigned __int64)v343 + v419 >= (unsigned __int64)j + v420
                                  && v419 + v343 - (unsigned __int64)j - v420 < 8 )
                                {
                                  v816 = 0;
                                  v423 = 0LL;
                                  v415 = 0;
                                  if ( !j )
                                    goto LABEL_494;
                                  v415 = sub_1800A95F0(
                                           (unsigned __int64)j,
                                           (unsigned int)v420,
                                           (unsigned __int64 *)&v835);
                                  if ( v415 < 0 )
                                    goto LABEL_502;
                                  v425 = v835;
                                  if ( v421 < v835 )
                                  {
                                    while ( 1 )
                                    {
                                      v415 = sub_1800A95F0(v424, 4LL, (unsigned __int64 *)&v835);
                                      if ( v415 < 0 )
                                        goto LABEL_502;
                                      if ( (unsigned __int64)v835 > v427 )
                                        goto LABEL_497;
                                      v428 = sub_1800A9610(4u, *v426, (unsigned int *)&Src);
                                      v415 = v428;
                                      if ( v428 >= 0 )
                                        v430 = (unsigned int)Src;
                                      v886 = v430;
                                      if ( v428 < 0 )
                                        goto LABEL_502;
                                      v415 = sub_1800A95F0(v429, v430, &v854);
                                      if ( v415 < 0 )
                                        goto LABEL_502;
                                      v424 = v854;
                                      if ( v854 > (unsigned __int64)v425 )
                                        goto LABEL_497;
                                      ++v816;
                                      if ( v854 >= (unsigned __int64)v425 )
                                      {
                                        LODWORD(v420) = v422;
                                        break;
                                      }
                                    }
                                  }
                                  if ( (void *)v424 == v425 )
                                  {
LABEL_494:
                                    if ( (_DWORD)v420 )
                                    {
                                      v431 = GetProcessHeap();
                                      v423 = HeapAlloc(v431, 8u, v422);
                                      if ( !v423 )
                                      {
                                        v415 = -1073741801;
                                        goto LABEL_502;
                                      }
                                      v415 = 0;
                                    }
                                    if ( v421 )
                                      memcpy(v423, v421, v422);
                                    LODWORD(v841[0]) = v816;
                                    v841[1] = v423;
LABEL_502:
                                    if ( v415 < 0 || v822 == LODWORD(v841[0]) )
                                      goto LABEL_505;
                                    goto LABEL_504;
                                  }
LABEL_497:
                                  v415 = -1073741811;
LABEL_505:
                                  v3 = v415 | 0x10000000;
                                  LODWORD(v813) = v3;
LABEL_506:
                                  v169 = v833;
                                  goto LABEL_507;
                                }
                              }
                            }
                          }
LABEL_504:
                          v415 = -1073741762;
                          goto LABEL_505;
                        }
                        if ( v818 == -4LL )
                        {
                          *(_DWORD *)v318 = 0;
                          v318[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v318 = v307;
                          v320 = GetProcessHeap();
                          v321 = HeapAlloc(v320, 8u, v307);
                          if ( !v321 )
                            goto LABEL_399;
                          v318[1] = v321;
                          memcpy(v321, (const void *)(v818 + 4), v307);
                        }
                        v322 = (const void *)(v949 + 4);
                        if ( v949 == -4LL )
                        {
                          *((_DWORD *)v318 + 4) = 0;
                          v318[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v318 + 4) = v310;
                          v323 = GetProcessHeap();
                          v324 = HeapAlloc(v323, 8u, v310);
                          if ( !v324 )
                            goto LABEL_399;
                          v318[3] = v324;
                          memcpy(v324, v322, v310);
                        }
                        v325 = Src;
                        if ( !Src )
                        {
                          *((_DWORD *)v318 + 8) = 0;
                          v318[5] = 0LL;
                          goto LABEL_409;
                        }
                        *((_DWORD *)v318 + 8) = v315;
                        v326 = GetProcessHeap();
                        v327 = HeapAlloc(v326, 8u, v315);
                        if ( v327 )
                        {
                          v318[5] = v327;
                          memcpy(v327, v325, v315);
LABEL_409:
                          v827 = v318;
                          v319 = 0;
                          v318 = 0LL;
LABEL_410:
                          if ( v318 )
                          {
                            v328 = (void *)v318[1];
                            if ( v328 )
                            {
                              v329 = GetProcessHeap();
                              HeapFree(v329, 0, v328);
                              v318[1] = 0LL;
                            }
                            v330 = (void *)v318[3];
                            if ( v330 )
                            {
                              v331 = GetProcessHeap();
                              HeapFree(v331, 0, v330);
                              v318[3] = 0LL;
                            }
                            v332 = (void *)v318[5];
                            if ( v332 )
                            {
                              v333 = GetProcessHeap();
                              HeapFree(v333, 0, v332);
                              v318[5] = 0LL;
                            }
                            v334 = GetProcessHeap();
                            HeapFree(v334, 0, v318);
                          }
                          goto LABEL_418;
                        }
LABEL_399:
                        v319 = -1073741801;
                        goto LABEL_410;
                      }
                      goto LABEL_395;
                    }
LABEL_428:
                    v319 = -1073741675;
                    goto LABEL_429;
                  }
                }
              }
            }
          }
        }
LABEL_395:
        v319 = -1073741762;
LABEL_429:
        v169 = 0LL;
        goto LABEL_430;
      }
      v3 = -2147467259;
    }
    LODWORD(v813) = v3;
    goto LABEL_371;
  }
LABEL_507:
  v432 = v821;
  if ( v821 )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v432);
  }
  v434 = v872;
  if ( v872 )
  {
    v435 = (void *)*((_QWORD *)v872 + 1);
    if ( v435 )
    {
      v436 = GetProcessHeap();
      HeapFree(v436, 0, v435);
      v434[1] = 0LL;
    }
    v437 = (void *)v434[3];
    if ( v437 )
    {
      v438 = GetProcessHeap();
      HeapFree(v438, 0, v437);
      v434[3] = 0LL;
    }
    v439 = (void *)v434[5];
    if ( v439 )
    {
      v440 = GetProcessHeap();
      HeapFree(v440, 0, v439);
      v434[5] = 0LL;
    }
    v441 = GetProcessHeap();
    HeapFree(v441, 0, v434);
    v872 = 0LL;
  }
  v442 = v851;
  if ( v851 )
  {
    v443 = GetProcessHeap();
    HeapFree(v443, 0, v442);
  }
  v444 = (void *)v818;
  if ( v818 )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v444);
  }
  if ( v169 )
  {
    v446 = v169[1];
    if ( v446 )
    {
      v447 = GetProcessHeap();
      HeapFree(v447, 0, v446);
      v169[1] = 0LL;
    }
    v448 = v169[3];
    if ( v448 )
    {
      v449 = GetProcessHeap();
      HeapFree(v449, 0, v448);
      v169[3] = 0LL;
    }
    v450 = v169[5];
    if ( v450 )
    {
      v451 = GetProcessHeap();
      HeapFree(v451, 0, v450);
      v169[5] = 0LL;
    }
    v452 = GetProcessHeap();
    HeapFree(v452, 0, v169);
  }
  v453 = v828;
  if ( v828 )
  {
    v454 = GetProcessHeap();
    HeapFree(v454, 0, v453);
  }
  if ( v3 < 0 )
    goto LABEL_146;
  if ( !LODWORD(v841[0]) )
  {
LABEL_538:
    v3 = -1073425151;
LABEL_541:
    LODWORD(v813) = v3;
    goto LABEL_146;
  }
  v455 = 4LL;
  if ( v841[1] )
  {
    v827 = v841[1];
    LODWORD(v813) = sub_1800A95F0((unsigned __int64)v841[1], 4LL, (unsigned __int64 *)&v827);
    v3 = v813;
    if ( (v813 & 0x80000000) != 0LL )
    {
      v456 = v888;
      v457 = v910;
    }
    else
    {
      v457 = (int *)v827;
      v888 = v456;
      if ( !v456 )
        v457 = 0LL;
      v910 = v457;
    }
    if ( (v813 & 0x80000000) != 0LL )
      goto LABEL_146;
    if ( v456 != (_DWORD)v455 )
      goto LABEL_554;
    v839 = *v457;
  }
  else
  {
    v3 = -1073741811;
    LODWORD(v813) = -1073741811;
  }
  if ( v3 < 0 )
    goto LABEL_146;
  v3 = v839;
  if ( v839 == -805306333 )
    v3 = -2147024774;
  LODWORD(v813) = v3;
  v839 = v3;
  if ( v3 != -2147024774 && v3 < 0 )
    goto LABEL_611;
  if ( LODWORD(v841[0]) != 6 )
  {
    v3 = -1073425151;
LABEL_609:
    LODWORD(v813) = v3;
    goto LABEL_611;
  }
  if ( v841[1] )
  {
    v458 = v841[1];
    j = v841[1];
    do
    {
      LODWORD(v813) = sub_1800A95F0((unsigned __int64)v458, v455, (unsigned __int64 *)&j);
      v3 = v813;
      if ( (v813 & 0x80000000) != 0LL )
        goto LABEL_565;
      LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v459, (unsigned __int64 *)&j);
      v3 = v813;
      if ( (v813 & 0x80000000) != 0LL )
        goto LABEL_565;
      v458 = j;
    }
    while ( v460 == -1 );
    LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v455, (unsigned __int64 *)&j);
    v3 = v813;
    if ( (v813 & 0x80000000) != 0LL )
    {
LABEL_565:
      v461 = v890;
      v462 = v911;
      goto LABEL_566;
    }
    v462 = j;
    v890 = v461;
    if ( !v461 )
      v462 = 0LL;
    v911 = v462;
LABEL_566:
    if ( v3 < 0 )
      goto LABEL_611;
    if ( v461 != 8 )
      goto LABEL_608;
    v916 = *v462;
  }
  else
  {
    v3 = -1073741811;
    LODWORD(v813) = -1073741811;
  }
  if ( v3 >= 0 )
  {
    if ( v841[1] )
    {
      v463 = v841[1];
      j = v841[1];
      do
      {
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)v463, v455, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_580;
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v464, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_580;
        v463 = j;
      }
      while ( (unsigned int)(v465 + 1) < 2 );
      LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v455, (unsigned __int64 *)&j);
      v3 = v813;
      if ( (v813 & 0x80000000) != 0LL )
      {
LABEL_580:
        v466 = v891;
        v467 = v912;
        goto LABEL_581;
      }
      v467 = j;
      v891 = v466;
      if ( !v466 )
        v467 = 0LL;
      v912 = v467;
LABEL_581:
      if ( v3 < 0 )
        goto LABEL_611;
      if ( v466 != (_DWORD)v455 )
        goto LABEL_608;
      v895 = *v467;
    }
    else
    {
      v3 = -1073741811;
      LODWORD(v813) = -1073741811;
    }
    if ( v3 >= 0 )
    {
      if ( !v841[1] )
      {
        v3 = -1073741811;
        goto LABEL_609;
      }
      v468 = v841[1];
      j = v841[1];
      while ( 1 )
      {
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)v468, v455, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v469, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v468 = j;
        if ( (unsigned int)(v470 + 1) >= 3 )
        {
          LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v455, (unsigned __int64 *)&j);
          v3 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            v472 = j;
            v892 = v471;
            if ( !v471 )
              v472 = 0LL;
            v913 = v472;
          }
          break;
        }
      }
      if ( v3 < 0 )
        goto LABEL_611;
      v473 = (unsigned int *)v841[1];
      j = v841[1];
      do
      {
        v474 = *v473;
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)v473, 4LL, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_604;
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v474, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_604;
        v473 = (unsigned int *)j;
      }
      while ( (unsigned int)(v475 + 1) < 4 );
      LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v3 = v813;
      if ( (v813 & 0x80000000) != 0LL )
      {
LABEL_604:
        v476 = v893;
        v477 = v914;
        goto LABEL_605;
      }
      v477 = (unsigned int *)j;
      v893 = v476;
      if ( !v476 )
        v477 = 0LL;
      v914 = v477;
LABEL_605:
      if ( v3 < 0 )
      {
        v478 = v880;
        goto LABEL_613;
      }
      if ( v476 == 4 )
      {
        v478 = *v477;
        v880 = *v477;
LABEL_613:
        if ( v3 < 0 )
          goto LABEL_611;
        v479 = (unsigned int *)v841[1];
        j = v841[1];
        do
        {
          v480 = *v479;
          LODWORD(v813) = sub_1800A95F0((unsigned __int64)v479, 4LL, (unsigned __int64 *)&j);
          v3 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            goto LABEL_622;
          LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, v480, (unsigned __int64 *)&j);
          v3 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            goto LABEL_622;
          v479 = (unsigned int *)j;
        }
        while ( (unsigned int)(v483 + 1) < 5 );
        LODWORD(v813) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v3 = v813;
        if ( (v813 & 0x80000000) != 0LL )
        {
LABEL_622:
          v484 = v894;
          v485 = v915;
          goto LABEL_623;
        }
        v485 = j;
        v894 = v484;
        if ( !v484 )
          v485 = 0LL;
        v915 = v485;
LABEL_623:
        if ( v3 < 0 )
        {
          v486 = v869;
LABEL_627:
          if ( v3 < 0 )
            goto LABEL_146;
          if ( v897 == v916 )
          {
            v867 = v895;
            v866 = v478;
            v845 = v486;
            if ( v478 > 4 || v481 > 4 )
            {
              v3 = -2147024774;
              LODWORD(v813) = -2147024774;
              goto LABEL_611;
            }
            memcpy(v898, v482, v481);
            if ( v839 )
              v3 = v839;
            goto LABEL_541;
          }
          goto LABEL_538;
        }
        if ( v484 == 4 )
        {
          v486 = *v485;
          v869 = *v485;
          goto LABEL_627;
        }
LABEL_554:
        v3 = -1073741789;
        goto LABEL_541;
      }
LABEL_608:
      v3 = -1073741789;
      goto LABEL_609;
    }
  }
LABEL_611:
  v5 = v817;
LABEL_147:
  Size = 0LL;
  v104 = lpMem;
  if ( lpMem )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v104);
    lpMem = 0LL;
  }
  v841[0] = 0LL;
  v106 = v841[1];
  if ( v841[1] )
  {
    v107 = GetProcessHeap();
    HeapFree(v107, 0, v106);
    v841[1] = 0LL;
  }
  if ( v5 )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v5);
  }
  v109 = v861;
  if ( v861 )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v109);
  }
  if ( v3 < 0 )
    goto LABEL_13;
  if ( v845 )
  {
    v826 = 0LL;
    v111 = 0LL;
    *(_OWORD *)v874 = 0LL;
    v917 = &unk_180700BF0;
    v112 = 0LL;
    v113 = GetProcessHeap();
    v114 = HeapAlloc(v113, 8u, 0xA0uLL);
    v115 = v114;
    if ( !v114 )
    {
LABEL_655:
      v825 = 0LL;
      v503 = v826;
      if ( v826 )
      {
        v504 = GetProcessHeap();
        HeapFree(v504, 0, v503);
        v826 = 0LL;
      }
      v874[0] = 0LL;
      v505 = v874[1];
      if ( v874[1] )
      {
        v506 = GetProcessHeap();
        HeapFree(v506, 0, v505);
        v874[1] = 0LL;
      }
      if ( v111 )
      {
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v111);
      }
      if ( v112 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v112);
      }
      goto LABEL_663;
    }
    v116 = v917;
    v821 = v114;
    *v114 = *v917;
    v114[1] = v116[1];
    v114[2] = v116[2];
    v114[3] = v116[3];
    v114[4] = v116[4];
    v114[5] = v116[5];
    v114[6] = v116[6];
    v114[7] = v116[7];
    v114[8] = v116[8];
    v114[9] = v116[9];
    v918 = &unk_180700B40;
    v117 = GetProcessHeap();
    v118 = HeapAlloc(v117, 8u, 8uLL);
    v119 = v118;
    if ( !v118 )
      goto LABEL_654;
    v112 = v118;
    v949 = (unsigned __int64)v118;
    *v118 = *v918;
    v919 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&Src) < 0
      || (int)sub_1800A9610(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)sub_1800A9610(v120, 160, (unsigned int *)&Src) < 0
      || (v121 = sub_1800A9610(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v123 | v121) < 0)
      || (int)sub_1800A9610(v122, v122 + 4, (unsigned int *)&Src) < 0
      || (v124 = sub_1800A9610(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v126 | v124) < 0)
      || (int)sub_1800A9610(v125, v125 + 4, (unsigned int *)&Src) < 0
      || (v926 = (int)Src, v127 = sub_1800A9610(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v128 | v127) < 0) )
    {
LABEL_654:
      v111 = v115;
      goto LABEL_655;
    }
    HIDWORD(v825) = dwBytes;
    v129 = dwBytes;
    v130 = GetProcessHeap();
    v131 = HeapAlloc(v130, 8u, v129);
    if ( !v131 )
      goto LABEL_653;
    v826 = v131;
    LODWORD(v825) = 0;
    v896 = 4;
    if ( (int)sub_1800A95F0((unsigned __int64)v131, 4LL, (unsigned __int64 *)&v830) < 0
      || v132 + 2 > (_DWORD *)((char *)v132 + HIDWORD(v825)) )
    {
      goto LABEL_653;
    }
    v134 = v830;
    *v132 = v133;
    *v134 = v896;
    v135 = v825 + 1;
    LODWORD(v825) = v825 + 1;
    if ( v826 )
    {
      v487 = (int *)v826;
      v828 = v826;
      if ( v135 )
      {
        while ( (int)sub_1800A9610(4u, *v487, (unsigned int *)&Src) >= 0 )
        {
          v875 = (int)Src;
          if ( (int)sub_1800A95F0(v488, (unsigned int)Src, (unsigned __int64 *)&v828) < 0 )
            break;
          v487 = (int *)v828;
          if ( v489 + 1 >= v490 )
            goto LABEL_636;
        }
        goto LABEL_653;
      }
LABEL_636:
      if ( (int)sub_1800A95F0((unsigned __int64)v487, 4LL, (unsigned __int64 *)&v830) < 0
        || v491 + 41 > (_DWORD *)((char *)v826 + HIDWORD(v825)) )
      {
        goto LABEL_653;
      }
      v492 = v830;
      v493 = v136 + 124;
      *v491 = 160;
      *v492 = *v115;
      v492[1] = v115[1];
      v492[2] = v115[2];
      v492[3] = v115[3];
      v492[4] = v115[4];
      v492[5] = v115[5];
      v492[6] = v115[6];
      *(_OWORD *)((char *)v492 + v493 - 16) = v115[7];
      *(_OWORD *)((char *)v492 + v493) = *(_OWORD *)((char *)v115 + v493);
      *(_OWORD *)((char *)v492 + v493 + 16) = *(_OWORD *)((char *)v115 + v493 + 16);
      v137 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    else
    {
      if ( (int)sub_1800A9610(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_653;
      v875 = (int)Src;
      if ( (int)sub_1800A9610(HIDWORD(v825), (int)Src, (unsigned int *)&v825 + 1) < 0 )
        goto LABEL_653;
      v137 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    if ( v826 )
    {
      v496 = (int *)v826;
      v828 = v826;
      if ( v137 )
      {
        while ( (int)sub_1800A9610(4u, *v496, (unsigned int *)&Src) >= 0 )
        {
          v876 = (int)Src;
          if ( (int)sub_1800A95F0(v497, (unsigned int)Src, (unsigned __int64 *)&v828) < 0 )
            break;
          v496 = (int *)v828;
          if ( v499 + 1 >= v498 )
            goto LABEL_647;
        }
        goto LABEL_653;
      }
LABEL_647:
      if ( (int)sub_1800A95F0((unsigned __int64)v496, 4LL, (unsigned __int64 *)&v830) < 0
        || v500 + 3 > (_DWORD *)((char *)v826 + HIDWORD(v825)) )
      {
        goto LABEL_653;
      }
      v501 = v830;
      *v500 = 8;
      *v501 = *v119;
      v495 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    else
    {
      if ( (int)sub_1800A9610(v136, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_653;
      v876 = (int)Src;
      if ( (int)sub_1800A9610(HIDWORD(v825), (int)Src, (unsigned int *)&v825 + 1) < 0 )
        goto LABEL_653;
      v495 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    v920 = v919;
    if ( v826 )
    {
      v509 = (int *)v826;
      v828 = v826;
      if ( v495 )
      {
        while ( (int)sub_1800A9610(4u, *v509, (unsigned int *)&Src) >= 0 )
        {
          v877 = (int)Src;
          if ( (int)sub_1800A95F0(v510, (unsigned int)Src, (unsigned __int64 *)&v828) < 0 )
            break;
          v509 = (int *)v828;
          if ( v512 + 1 >= v511 )
            goto LABEL_668;
        }
        goto LABEL_653;
      }
LABEL_668:
      if ( (int)sub_1800A95F0((unsigned __int64)v509, 4LL, (unsigned __int64 *)&v830) < 0
        || v513 + 3 > (_DWORD *)((char *)v826 + HIDWORD(v825)) )
      {
        goto LABEL_653;
      }
      v514 = v830;
      *v513 = 8;
      *v514 = v920;
    }
    else
    {
      if ( (int)sub_1800A9610(v494, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_653;
      v877 = (int)Src;
      if ( (int)sub_1800A9610(HIDWORD(v825), (int)Src, (unsigned int *)&v825 + 1) < 0 )
        goto LABEL_653;
    }
    LODWORD(v825) = v825 + 1;
    if ( (int)sub_1800A9610(v502, v502, (unsigned int *)&Src) >= 0 )
    {
      v823 = (unsigned int)Src;
      if ( (int)sub_1800A9610(v515, 8, (unsigned int *)&Src) >= 0 )
      {
        v925 = (int)Src;
        if ( (int)sub_1800A9610(v516, (int)Src, &v823) >= 0 )
        {
          LODWORD(v817) = v823;
          v840 = 0LL;
          v517 = 0LL;
          v816 = 0;
          v873 = 0LL;
          v851 = 0LL;
          LODWORD(Src) = 0;
          v861 = 0LL;
          v832 = 0;
          v828 = 0LL;
          v827 = 0LL;
          v844 = 0;
          v921 = __rdtsc();
          v838 = 8;
          v518 = sub_1800A9610(8u, SHIDWORD(v825), &v838);
          if ( v518 >= 0 )
          {
            v521 = (v838 + 7) & 0xFFFFFFF8;
            if ( v521 >= v838 )
            {
              v838 = (v838 + 7) & 0xFFFFFFF8;
              v522 = v521;
              v523 = GetProcessHeap();
              v524 = HeapAlloc(v523, 8u, v522);
              if ( v524 )
              {
                v818 = (SIZE_T)v524;
                *v524 = v825;
                v518 = sub_1800A95F0((unsigned __int64)v524, 4LL, &v818);
                if ( v518 < 0
                  || (v526 = v818, *(_DWORD *)v818 = HIDWORD(v825), v518 = sub_1800A95F0(v526, v525, &v818), v518 < 0) )
                {
                  v520 = 0LL;
                  v519 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v524 + v838 - 8) = v921;
                  memcpy((void *)v818, v826, HIDWORD(v825));
                  v519 = v838;
                  v520 = v524;
                  v840 = v524;
                  v524 = 0LL;
                  v816 = v838;
                }
                if ( v524 )
                {
                  v527 = GetProcessHeap();
                  HeapFree(v527, 0, v524);
                  v519 = v816;
                  v520 = v840;
                }
              }
              else
              {
                v518 = -1073741801;
                v519 = 0;
                v520 = 0LL;
              }
            }
            else
            {
              v518 = -1073741675;
            }
          }
          v528 = v518 | 0x10000000;
          if ( v528 < 0 )
            goto LABEL_961;
          v887 = 0LL;
          v529 = 0LL;
          if ( !v520 )
          {
            v530 = -1073741811;
            goto LABEL_744;
          }
          v531 = v519;
          v854 = v519;
          if ( !v519 || (v829 = v519 + 8LL, v532 = (char *)sub_180053D1C(v829), (v818 = (SIZE_T)v532) == 0) )
          {
            v530 = -1073741823;
LABEL_734:
            v610 = v887;
            if ( v887 )
            {
              v611 = GetProcessHeap();
              HeapFree(v611, 0, v610);
              v887 = 0LL;
            }
            if ( v529 )
            {
              v612 = (void *)v529[1];
              if ( v612 )
              {
                v613 = GetProcessHeap();
                HeapFree(v613, 0, v612);
                v529[1] = 0LL;
              }
              v614 = (void *)v529[3];
              if ( v614 )
              {
                v615 = GetProcessHeap();
                HeapFree(v615, 0, v614);
                v529[3] = 0LL;
              }
              v616 = (void *)v529[5];
              if ( v616 )
              {
                v617 = GetProcessHeap();
                HeapFree(v617, 0, v616);
                v529[5] = 0LL;
              }
              v618 = GetProcessHeap();
              HeapFree(v618, 0, v529);
            }
LABEL_744:
            v528 = v530 | 0x10000000;
            if ( v528 < 0 )
              goto LABEL_961;
            v619 = (const void **)v873;
            LODWORD(dwBytes) = 4;
            v620 = sub_1800A9610(4u, *(_DWORD *)v873, (unsigned int *)&dwBytes);
            if ( v620 < 0
              || (v620 = sub_1800A9610(dwBytes, v621, (unsigned int *)&dwBytes), v620 < 0)
              || (v620 = sub_1800A9610(dwBytes, *((_DWORD *)v619 + 4), (unsigned int *)&dwBytes), v620 < 0)
              || (v620 = sub_1800A9610(dwBytes, v622, (unsigned int *)&dwBytes), v620 < 0) )
            {
              v623 = v859;
            }
            else
            {
              v620 = sub_1800A9610(dwBytes, *((_DWORD *)v619 + 8), (unsigned int *)&dwBytes);
              v623 = v859;
              if ( v620 >= 0 )
                v623 = dwBytes;
              v859 = v623;
            }
            if ( v620 >= 0 )
            {
              v624 = v623;
              v625 = GetProcessHeap();
              v626 = HeapAlloc(v625, 8u, v624);
              if ( v626 )
              {
                *v626 = *(_DWORD *)v619;
                j = v626;
                v620 = sub_1800A95F0((unsigned __int64)v626, 4LL, (unsigned __int64 *)&j);
                if ( v620 >= 0 )
                {
                  memcpy(j, v619[1], *(unsigned int *)v619);
                  v620 = sub_1800A95F0((unsigned __int64)j, *(unsigned int *)v619, (unsigned __int64 *)&j);
                  if ( v620 >= 0 )
                  {
                    v627 = j;
                    *(_DWORD *)j = *((_DWORD *)v619 + 4);
                    v620 = sub_1800A95F0((unsigned __int64)v627, 4LL, (unsigned __int64 *)&j);
                    if ( v620 >= 0 )
                    {
                      memcpy(j, v619[3], *((unsigned int *)v619 + 4));
                      v620 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v619 + 4), (unsigned __int64 *)&j);
                      if ( v620 >= 0 )
                      {
                        v628 = j;
                        *(_DWORD *)j = *((_DWORD *)v619 + 8);
                        v620 = sub_1800A95F0((unsigned __int64)v628, 4LL, (unsigned __int64 *)&j);
                        if ( v620 >= 0 )
                        {
                          memcpy(j, v619[5], *((unsigned int *)v619 + 8));
                          v620 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v619 + 8), (unsigned __int64 *)&j);
                          if ( v620 >= 0 )
                          {
                            v851 = v626;
                            v626 = 0LL;
                            LODWORD(Src) = v859;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v626 )
                {
                  v629 = GetProcessHeap();
                  HeapFree(v629, 0, v626);
                }
              }
              else
              {
                v620 = -1073741801;
              }
            }
            v528 = v620 | 0x10000000;
            if ( v528 < 0 )
              goto LABEL_961;
            v922 = 0LL;
            v878 = 0;
            v923 = 0LL;
            v879 = 0;
            v843 = 8;
            v630 = sub_1800A9610(8u, (int)v817, &v843);
            v528 = v630 | 0x10000000;
            if ( v630 >= 0 )
            {
              v632 = (v843 + 7) & 0xFFFFFFF8;
              if ( v632 >= v843 )
              {
                v871 = (v843 + 7) & 0xFFFFFFF8;
                v633 = sub_1800A9610(v632, v631, &v871);
                v634 = v863;
                v528 = v633;
                if ( v633 >= 0 )
                  v634 = v871;
                v863 = v634;
              }
              else
              {
                v528 = -1073741675;
              }
              if ( v528 < 0 )
                goto LABEL_961;
              if ( !v826 || (unsigned int)v825 <= 1 )
                goto LABEL_801;
              v635 = (unsigned int *)v826;
              v636 = 0;
              j = v826;
              while ( 1 )
              {
                v637 = *v635;
                v528 = sub_1800A95F0((unsigned __int64)v635, 4LL, (unsigned __int64 *)&j);
                if ( v528 < 0 )
                  break;
                v528 = sub_1800A95F0((unsigned __int64)j, v637, (unsigned __int64 *)&j);
                if ( v528 < 0 )
                  break;
                v635 = (unsigned int *)j;
                if ( ++v636 )
                {
                  v638 = *(_DWORD *)j;
                  v528 = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v528 >= 0 )
                  {
                    v639 = j;
                    v878 = v638;
                    if ( !v638 )
                      v639 = 0LL;
                    v922 = v639;
                  }
                  break;
                }
              }
              if ( v528 < 0 )
                goto LABEL_961;
              if ( (unsigned int)v825 > 2 )
              {
                v640 = (unsigned int *)v826;
                v641 = 0;
                j = v826;
                while ( 1 )
                {
                  v642 = *v640;
                  v528 = sub_1800A95F0((unsigned __int64)v640, 4LL, (unsigned __int64 *)&j);
                  if ( v528 < 0 )
                    break;
                  v528 = sub_1800A95F0((unsigned __int64)j, v642, (unsigned __int64 *)&j);
                  if ( v528 < 0 )
                    break;
                  v640 = (unsigned int *)j;
                  if ( (unsigned int)++v641 >= 2 )
                  {
                    v644 = *(_DWORD *)j;
                    v528 = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v528 >= 0 )
                    {
                      v645 = j;
                      v879 = v644;
                      if ( !v644 )
                        v645 = 0LL;
                      v923 = v645;
                    }
                    break;
                  }
                }
                if ( v528 < 0 )
                  goto LABEL_961;
                LODWORD(dwBytes) = 4;
                v528 = sub_1800A9610(4u, v643, (unsigned int *)&dwBytes);
                if ( v528 < 0
                  || (v528 = sub_1800A9610(dwBytes, v646, (unsigned int *)&dwBytes), v528 < 0)
                  || (v528 = sub_1800A9610(dwBytes, v647, (unsigned int *)&dwBytes), v528 < 0)
                  || (v528 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v528 < 0) )
                {
                  v649 = v864;
                }
                else
                {
                  v528 = sub_1800A9610(dwBytes, v648, (unsigned int *)&dwBytes);
                  v649 = v864;
                  if ( v528 >= 0 )
                    v649 = dwBytes;
                  v864 = v649;
                }
                if ( v528 < 0 )
                  goto LABEL_961;
                if ( v649 > 0x400000 )
                {
                  v528 = -2147418113;
LABEL_961:
                  v781 = v840;
                  if ( v840 )
                  {
                    v782 = GetProcessHeap();
                    HeapFree(v782, 0, v781);
                  }
                  v783 = v873;
                  if ( v873 )
                  {
                    v784 = (void *)*((_QWORD *)v873 + 1);
                    if ( v784 )
                    {
                      v785 = GetProcessHeap();
                      HeapFree(v785, 0, v784);
                      v783[1] = 0LL;
                    }
                    v786 = (void *)v783[3];
                    if ( v786 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      v783[3] = 0LL;
                    }
                    v788 = (void *)v783[5];
                    if ( v788 )
                    {
                      v789 = GetProcessHeap();
                      HeapFree(v789, 0, v788);
                      v783[5] = 0LL;
                    }
                    v790 = GetProcessHeap();
                    HeapFree(v790, 0, v783);
                    v873 = 0LL;
                  }
                  v791 = v851;
                  if ( v851 )
                  {
                    v792 = GetProcessHeap();
                    HeapFree(v792, 0, v791);
                  }
                  v793 = v861;
                  if ( v861 )
                  {
                    v794 = GetProcessHeap();
                    HeapFree(v794, 0, v793);
                  }
                  if ( v517 )
                  {
                    v795 = (void *)v517[1];
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v517[1] = 0LL;
                    }
                    v797 = (void *)v517[3];
                    if ( v797 )
                    {
                      v798 = GetProcessHeap();
                      HeapFree(v798, 0, v797);
                      v517[3] = 0LL;
                    }
                    v799 = (void *)v517[5];
                    if ( v799 )
                    {
                      v800 = GetProcessHeap();
                      HeapFree(v800, 0, v799);
                      v517[5] = 0LL;
                    }
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v517);
                  }
                  v802 = v827;
                  if ( v827 )
                  {
                    v803 = GetProcessHeap();
                    HeapFree(v803, 0, v802);
                  }
                  if ( v528 >= 0 )
                  {
                    if ( LODWORD(v874[0]) )
                    {
                      v804 = (unsigned int *)v874[1];
                      if ( v874[1] )
                      {
                        v827 = v874[1];
                        if ( (int)sub_1800A95F0((unsigned __int64)v874[1], 4LL, (unsigned __int64 *)&v827) >= 0 )
                        {
                          v808 = (int *)v827;
                          v903 = v806;
                          if ( !v806 )
                            v808 = 0LL;
                          v942 = v808;
                          if ( v806 == (_DWORD)v807 )
                          {
                            v909 = *v808;
                            if ( v909 >= 0 && v805 > 1 )
                            {
                              for ( j = v804;
                                    (int)sub_1800A95F0((unsigned __int64)v804, v807, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_1800A95F0((unsigned __int64)j, *v804, (unsigned __int64 *)&j) >= 0;
                                    v804 = (unsigned int *)j )
                              {
                                if ( v809 != -1 )
                                {
                                  if ( (int)sub_1800A95F0((unsigned __int64)j, v807, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v811 = j;
                                    v900 = v810;
                                    if ( !v810 )
                                      v811 = 0LL;
                                    v943 = v811;
                                    if ( v810 == 8 )
                                      v944 = *v811;
                                  }
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v112 = (void *)v949;
                  v111 = v821;
                  goto LABEL_655;
                }
                v832 = v649;
              }
              else
              {
LABEL_801:
                v528 = -1073741811;
              }
            }
            if ( v528 < 0 )
              goto LABEL_961;
            v650 = v832;
            v651 = GetProcessHeap();
            v652 = HeapAlloc(v651, 8u, v650);
            if ( v652 )
            {
              v653 = v652;
              v861 = v652;
              v528 = 0x10000000;
            }
            else
            {
              v528 = -805306345;
              v653 = 0LL;
            }
            if ( v528 < 0 )
              goto LABEL_961;
            if ( !v851 || !v653 )
            {
              v528 = -2147024809;
              goto LABEL_961;
            }
            v927[0] = v851;
            v928 = (int)Src;
            v929 = v832;
            v927[1] = v653;
            v930 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v655 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v927);
              v656 = v832;
              v528 = v655 | 0x10000000;
              if ( v655 >= 0 )
                v656 = v929;
              v832 = v656;
            }
            else
            {
              v657 = GetLastError();
              v528 = v657;
              if ( v657 > 0 )
                v528 = (unsigned __int16)v657 | 0x80070000;
              if ( v528 >= 0 )
                v528 = -2147467259;
              v656 = v832;
            }
            if ( v528 == -805306333 )
            {
              v528 = -2147024774;
              goto LABEL_961;
            }
            if ( v528 < 0 )
              goto LABEL_961;
            j = 0LL;
            if ( v656 < 4 )
              goto LABEL_848;
            v658 = (unsigned int)*v653;
            v659 = v653 + 1;
            LODWORD(v817) = *v653;
            if ( v653 + 1 >= v653 )
            {
              if ( v656 - 4 < (unsigned int)v658 )
                goto LABEL_848;
              v660 = (_DWORD *)((char *)v659 + v658);
              v818 = v658;
              v829 = (SIZE_T)v659 + v658;
              if ( (_DWORD *)((char *)v659 + v658) >= v659 && (unsigned int)v658 < 0xFFFFFFFC )
              {
                if ( v656 - ((_DWORD)v658 + 4) < 4 )
                  goto LABEL_848;
                v661 = *v660;
                v662 = v660 + 1;
                if ( v660 + 1 >= v660 )
                {
                  v663 = v658 + 8;
                  if ( (int)v658 + 8 >= (unsigned int)(v658 + 4) )
                  {
                    if ( v656 - v663 < (unsigned int)v661 )
                      goto LABEL_848;
                    v664 = (unsigned int *)((char *)v662 + v661);
                    if ( (unsigned int *)((char *)v662 + v661) >= v662 )
                    {
                      v665 = v663 + v661;
                      if ( v663 + (unsigned int)v661 >= v663 )
                      {
                        if ( v656 - v665 < 4 )
                          goto LABEL_848;
                        v666 = *v664;
                        v835 = v664 + 1;
                        if ( v664 + 1 >= v664 )
                        {
                          v667 = v665 + 4;
                          if ( v665 + 4 >= v665 )
                          {
                            if ( v656 - v667 < (unsigned int)v666 )
                              goto LABEL_848;
                            if ( v667 + (unsigned int)v666 >= v667 )
                            {
                              if ( v656 == v667 + (_DWORD)v666 && (unsigned int)(v666 + v661 + v658) + 12LL == v656 )
                              {
                                v668 = GetProcessHeap();
                                v669 = HeapAlloc(v668, 8u, 0x30uLL);
                                v670 = v669;
                                if ( !v669 )
                                {
                                  v671 = -1073741801;
LABEL_871:
                                  v517 = (SIZE_T *)j;
                                  v688 = 0LL;
                                  if ( v671 < 0 )
                                  {
                                    v688 = j;
                                    v517 = 0LL;
                                  }
                                  v828 = v517;
                                  if ( v688 )
                                  {
                                    v689 = (void *)v688[1];
                                    if ( v689 )
                                    {
                                      v690 = GetProcessHeap();
                                      HeapFree(v690, 0, v689);
                                      v688[1] = 0LL;
                                    }
                                    v691 = (void *)v688[3];
                                    if ( v691 )
                                    {
                                      v692 = GetProcessHeap();
                                      HeapFree(v692, 0, v691);
                                      v688[3] = 0LL;
                                    }
                                    v693 = (void *)v688[5];
                                    if ( v693 )
                                    {
                                      v694 = GetProcessHeap();
                                      HeapFree(v694, 0, v693);
                                      v688[5] = 0LL;
                                    }
                                    v695 = GetProcessHeap();
                                    HeapFree(v695, 0, v688);
                                    v828 = v517;
                                  }
LABEL_882:
                                  v528 = v671 | 0x10000000;
                                  if ( v528 < 0 )
                                    goto LABEL_961;
                                  v696 = 0LL;
                                  v697 = 0;
                                  v860 = 0LL;
                                  if ( !v517 || (v818 = v517[1]) == 0 || !*(_DWORD *)v517 )
                                  {
                                    v528 = -805306355;
                                    goto LABEL_961;
                                  }
                                  v698 = *(unsigned int *)v517;
                                  LODWORD(v833) = 0;
                                  if ( v698 )
                                  {
                                    v699 = v698 - 8;
                                    v835 = (void *)v699;
                                    v700 = (unsigned __int64)sub_180053D1C(v699);
                                    v854 = v700;
                                    v701 = (_BYTE *)v700;
                                    if ( v700 )
                                    {
                                      v702 = (unsigned __int8 *)v818;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      v703 = 0;
                                      v815 = 0;
                                      v704 = 0;
                                      v705 = v699 & 7;
                                      if ( (v699 & 7) != 0 )
                                      {
                                        v816 = 0;
                                        v824 = 0;
                                        v706 = 56;
                                        do
                                        {
                                          v707 = *v702++;
                                          if ( v704 >= 4 )
                                          {
                                            v708 = (v707 << v706) | v824;
                                            v824 = v708;
                                          }
                                          else
                                          {
                                            v708 = v824;
                                            LODWORD(v696) = (v707 << (v706 - 32)) | (unsigned int)v696;
                                          }
                                          ++v704;
                                          v706 -= 8;
                                        }
                                        while ( v704 < (int)v705 );
                                        v816 = (unsigned int)v696;
                                        v709 = (int)v696;
                                        v710 = v708 ^ 0x699A899C;
                                        v704 = v709 ^ 0x92F65A5;
                                        v711 = v704;
                                        v712 = v708 ^ 0x699A899C;
                                        if ( (v699 & 7) != 0 )
                                        {
                                          v713 = v701;
                                          do
                                          {
                                            v829 = (SIZE_T)(v713 + 1);
                                            if ( v697 >= 4 )
                                            {
                                              v712 = __ROL4__(v712, 8);
                                              v714 = v712;
                                            }
                                            else
                                            {
                                              v711 = __ROL4__(v711, 8);
                                              v714 = v711;
                                            }
                                            *v713 = v714;
                                            ++v697;
                                            v713 = (_BYTE *)v829;
                                          }
                                          while ( v697 < (int)v705 );
                                          v700 = v829;
                                          v703 = 0;
                                          v697 = 0;
                                        }
                                        else
                                        {
                                          v700 = (unsigned __int64)v701;
                                        }
                                        if ( v705 <= 4 )
                                        {
                                          LODWORD(v696) = 0;
                                          if ( v705 < 4 )
                                            v704 = (unsigned int)v704 >> (8 * (4 - v705)) << (8 * (4 - v705));
                                        }
                                        else
                                        {
                                          LODWORD(v696) = v710 >> (8 * (8 - v705)) << (8 * (8 - v705));
                                        }
                                      }
                                      else
                                      {
                                        v816 = 0;
                                      }
                                      v829 = v699 >> 3;
                                      if ( v699 >> 3 )
                                      {
                                        v715 = (_BYTE *)(v700 + 7);
                                        v716 = HIDWORD(j);
                                        v717 = v702 + 2;
                                        v718 = v829;
                                        LODWORD(v817) = WORD1(j);
                                        v719 = HIDWORD(j) ^ 0xAB69605E;
                                        v720 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        v721 = v816;
                                        v822 = WORD2(j);
                                        do
                                        {
                                          v722 = *(v717 - 1) | (*(v717 - 2) << 8);
                                          v723 = v717[2] << 8;
                                          v724 = *v717;
                                          v717 += 8;
                                          v725 = *(v717 - 7) | ((v724 | (v722 << 8)) << 8);
                                          v726 = v725 ^ v704;
                                          v727 = *(v717 - 3) | ((*(v717 - 4) | ((*(v717 - 5) | v723) << 8)) << 8);
                                          v728 = v719 ^ v726 ^ v727 ^ (unsigned int)v696;
                                          v729 = (__ROL4__(v728, 10) + v720 * __ROL4__(v728 + 1419157410, 5)) ^ v726;
                                          v730 = (WORD1(j) * __ROR4__(v716 + v729, 9) - __ROL4__(v729, 2)) ^ v728;
                                          v731 = (dwBytes * (v730 - v822) - (v730 >> 13)) ^ v729;
                                          v732 = (HIWORD(j) * __ROL4__(v731 ^ WORD1(j), 6) - __ROL4__(v731, 2)) ^ v730;
                                          v733 = (v716 - (v732 ^ 0xAB69605E)) ^ v731;
                                          v734 = ((_DWORD)v817 * (v733 ^ v822)) ^ __ROR4__(v733, 6) ^ v732;
                                          v735 = (__ROL4__(v734, 2) + dwBytes * __ROR4__(v716 + v734, 15)) ^ v733;
                                          v736 = (HIWORD(j) * __ROR4__(v735 + 1419157410, 14) - __ROL4__(v735, 8)) ^ v734;
                                          v737 = __ROR4__(v736, 10) ^ (v822 * __ROR4__(v736 ^ 0xAB69605E, 12)) ^ v735;
                                          v738 = (v737 >> 10) ^ (WORD1(j) * (v737 ^ HIWORD(j))) ^ v736;
                                          v739 = (HIWORD(j) * (dwBytes + __ROR4__(~v738, 5))) ^ v737;
                                          v740 = v738 ^ (v739 - HIWORD(j)) ^ 0xAB69605E;
                                          v741 = ((v740 >> 2) + v822 * __ROL4__(HIWORD(j) ^ v740, 2)) ^ v739;
                                          v742 = (__ROL4__(v741, 7) + WORD1(j) * __ROR4__(v741 - v716, 6)) ^ v740;
                                          v743 = (dwBytes * (v822 ^ v742) + __ROR4__(v742, 9)) ^ v741;
                                          v744 = (__ROL4__(v743, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v743, 5)) ^ v742;
                                          v745 = v716 ^ v744 ^ v743 ^ 0xAB69605E;
                                          v746 = (v822 * (__ROR4__(v745, 3) - WORD1(j))) ^ v744;
                                          v747 = (dwBytes * __ROR4__(v746 - v716, 1) - __ROR4__(v746, 6)) ^ v745;
                                          v748 = (__ROL4__(v747, 14) + HIWORD(j) * __ROL4__(v747 - 1419157410, 3)) ^ v746;
                                          v749 = (v822 * __ROL4__(v748 - 1419157410, 15) - __ROR4__(v748, 14)) ^ v747;
                                          v750 = (v749 >> 3) ^ (WORD1(j) * (dwBytes ^ v749)) ^ v748;
                                          v751 = v824 ^ v750;
                                          v824 = v727;
                                          v752 = v721 ^ __ROL4__(v750, 2) ^ (dwBytes * __ROL4__(v716 ^ v750, 4));
                                          v721 = v725;
                                          v753 = v752 ^ v749;
                                          v720 = v822;
                                          *(v715 - 4) = v753;
                                          *v715 = v751;
                                          v715 += 8;
                                          v754 = __ROR4__(v753, 8);
                                          *(v715 - 13) = v754;
                                          v755 = __ROR4__(v751, 8);
                                          *(v715 - 9) = v755;
                                          v756 = __ROR4__(v754, 8);
                                          *(v715 - 14) = v756;
                                          v757 = __ROR4__(v755, 8);
                                          *(v715 - 10) = v757;
                                          v758 = __ROR4__(v756, 8);
                                          v759 = __ROR4__(v757, 8);
                                          *(v715 - 15) = v758;
                                          *(v715 - 11) = v759;
                                          LODWORD(v696) = __ROR4__(v759, 8);
                                          v704 = __ROR4__(v758, 8);
                                          --v718;
                                        }
                                        while ( v718 );
                                        v703 = v815;
                                        v0 = 0;
                                        v3 = v813;
                                        v697 = 0;
                                        v517 = (SIZE_T *)v828;
                                        v699 = (SIZE_T)v835;
                                        v701 = (_BYTE *)v854;
                                      }
                                      for ( k = 0LL; k < v699; ++k )
                                        v703 ^= v701[k];
                                      if ( v703 == *(_QWORD *)(v699 + v818) )
                                      {
                                        v761 = (int)v833;
                                        v696 = v701;
                                        v860 = v701;
                                        v701 = 0LL;
                                        v697 = v699;
                                      }
                                      else
                                      {
                                        v696 = v860;
                                        v761 = -1073425151;
                                      }
                                      if ( v701 )
                                      {
                                        sub_18005EB70(v701);
                                        v696 = v860;
                                      }
                                      if ( v761 >= 0 )
                                      {
                                        v827 = v696;
                                        v528 = 0x10000000;
                                        v696 = 0LL;
                                        v844 = v697;
                                        v860 = 0LL;
                                        goto LABEL_923;
                                      }
                                    }
                                    else
                                    {
                                      v696 = v860;
                                    }
                                  }
                                  v697 = v844;
                                  v528 = -805306367;
LABEL_923:
                                  if ( v696 )
                                  {
                                    v762 = GetProcessHeap();
                                    HeapFree(v762, 0, v696);
                                    v697 = v844;
                                    v860 = 0LL;
                                  }
                                  if ( v528 < 0 )
                                    goto LABEL_961;
                                  v824 = 0;
                                  v818 = (SIZE_T)v827;
                                  if ( (unsigned int)v697 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)v827;
                                    v763 = sub_1800A95F0((unsigned __int64)v827, 4LL, &v818);
                                    if ( v763 < 0 )
                                      goto LABEL_960;
                                    v763 = sub_1800A9610(0, v764, &v824);
                                    if ( v763 < 0 )
                                      goto LABEL_960;
                                    if ( v697 - v824 >= v765 )
                                    {
                                      v763 = sub_1800A95F0(v818, v765, &v818);
                                      if ( v763 < 0 )
                                        goto LABEL_960;
                                      v763 = sub_1800A9610(v824, v766, &v824);
                                      if ( v763 < 0 )
                                        goto LABEL_960;
                                      if ( v697 - v824 >= v767 )
                                      {
                                        v763 = sub_1800A9610(v824, v767, &v824);
                                        if ( v763 < 0 )
                                          goto LABEL_960;
                                        v770 = (const void *)v818;
                                        v771 = (unsigned int)v769;
                                        if ( v768 + (unsigned __int64)(unsigned int)v697 >= v769 + v818
                                          && (unsigned int)v697 + v768 - v769 - v818 < 8 )
                                        {
                                          v816 = 0;
                                          v772 = 0LL;
                                          v763 = 0;
                                          if ( !v818 )
                                            goto LABEL_949;
                                          v763 = sub_1800A95F0(v818, (unsigned int)v769, &v829);
                                          if ( v763 < 0 )
                                            goto LABEL_957;
                                          v774 = v829;
                                          if ( (unsigned __int64)v770 < v829 )
                                          {
                                            while ( 1 )
                                            {
                                              v763 = sub_1800A95F0((unsigned __int64)v773, 4LL, &v829);
                                              if ( v763 < 0 )
                                                goto LABEL_957;
                                              if ( v829 > v776 )
                                                goto LABEL_952;
                                              v777 = sub_1800A9610(4u, *v775, (unsigned int *)&v817);
                                              v763 = v777;
                                              if ( v777 >= 0 )
                                                v779 = (unsigned int)v817;
                                              v853 = v779;
                                              if ( v777 < 0 )
                                                goto LABEL_957;
                                              v763 = sub_1800A95F0(v778, v779, (unsigned __int64 *)&v835);
                                              if ( v763 < 0 )
                                                goto LABEL_957;
                                              v773 = v835;
                                              if ( (unsigned __int64)v835 > v774 )
                                                goto LABEL_952;
                                              ++v816;
                                              if ( (unsigned __int64)v835 >= v774 )
                                              {
                                                LODWORD(v769) = v771;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v773 == (void *)v774 )
                                          {
LABEL_949:
                                            if ( (_DWORD)v769 )
                                            {
                                              v780 = GetProcessHeap();
                                              v772 = HeapAlloc(v780, 8u, v771);
                                              if ( !v772 )
                                              {
                                                v763 = -1073741801;
                                                goto LABEL_957;
                                              }
                                              v763 = 0;
                                            }
                                            if ( v770 )
                                              memcpy(v772, v770, v771);
                                            LODWORD(v874[0]) = v816;
                                            v874[1] = v772;
LABEL_957:
                                            if ( v763 < 0 || (_DWORD)Src == LODWORD(v874[0]) )
                                              goto LABEL_960;
                                            goto LABEL_959;
                                          }
LABEL_952:
                                          v763 = -1073741811;
LABEL_960:
                                          v528 = v763 | 0x10000000;
                                          goto LABEL_961;
                                        }
                                      }
                                    }
                                  }
LABEL_959:
                                  v763 = -1073741762;
                                  goto LABEL_960;
                                }
                                v672 = (char *)v861 + 4;
                                if ( v861 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v669 = 0;
                                  v669[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v669 = (_DWORD)v817;
                                  v673 = GetProcessHeap();
                                  v674 = HeapAlloc(v673, 8u, v818);
                                  if ( !v674 )
                                    goto LABEL_852;
                                  v670[1] = v674;
                                  memcpy(v674, v672, v818);
                                }
                                v675 = (const void *)(v829 + 4);
                                if ( v829 == -4LL )
                                {
                                  *((_DWORD *)v670 + 4) = 0;
                                  v670[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v670 + 4) = v661;
                                  v676 = GetProcessHeap();
                                  v677 = HeapAlloc(v676, 8u, v661);
                                  if ( !v677 )
                                    goto LABEL_852;
                                  v670[3] = v677;
                                  memcpy(v677, v675, v661);
                                }
                                v678 = v835;
                                if ( !v835 )
                                {
                                  *((_DWORD *)v670 + 8) = 0;
                                  v670[5] = 0LL;
                                  goto LABEL_862;
                                }
                                *((_DWORD *)v670 + 8) = v666;
                                v679 = GetProcessHeap();
                                v680 = HeapAlloc(v679, 8u, v666);
                                if ( v680 )
                                {
                                  v670[5] = v680;
                                  memcpy(v680, v678, v666);
LABEL_862:
                                  j = v670;
                                  v671 = 0;
                                  v670 = 0LL;
LABEL_863:
                                  if ( v670 )
                                  {
                                    v681 = (void *)v670[1];
                                    if ( v681 )
                                    {
                                      v682 = GetProcessHeap();
                                      HeapFree(v682, 0, v681);
                                      v670[1] = 0LL;
                                    }
                                    v683 = (void *)v670[3];
                                    if ( v683 )
                                    {
                                      v684 = GetProcessHeap();
                                      HeapFree(v684, 0, v683);
                                      v670[3] = 0LL;
                                    }
                                    v685 = (void *)v670[5];
                                    if ( v685 )
                                    {
                                      v686 = GetProcessHeap();
                                      HeapFree(v686, 0, v685);
                                      v670[5] = 0LL;
                                    }
                                    v687 = GetProcessHeap();
                                    HeapFree(v687, 0, v670);
                                  }
                                  goto LABEL_871;
                                }
LABEL_852:
                                v671 = -1073741801;
                                goto LABEL_863;
                              }
LABEL_848:
                              v671 = -1073741762;
                              goto LABEL_882;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v671 = -1073741675;
            goto LABEL_882;
          }
          v533 = (unsigned __int8 *)v840;
          v534 = 0;
          v815 = 0;
          v535 = 0LL;
          if ( v531 )
          {
            do
              v534 ^= *((_BYTE *)v840 + v535++);
            while ( v535 < v531 );
            v815 = v534;
          }
          v536 = v532;
          v833 = (LPVOID *)v532;
          j = (void *)0xC81ECB17B1B54A58LL;
          v537 = -1;
          v816 = 0;
          v822 = 0;
          v538 = 0;
          v539 = v531 & 7;
          if ( (v531 & 7) != 0 )
          {
            v822 = 0;
            v816 = 0;
            v540 = 0;
            v541 = 56;
            v542 = 0;
            do
            {
              v543 = *v533++;
              if ( v540 >= 4 )
              {
                v544 = (v543 << v541) | v816;
                v816 = v544;
              }
              else
              {
                v544 = v816;
                v542 |= v543 << (v541 - 32);
              }
              ++v540;
              v541 -= 8;
            }
            while ( v540 < (int)v539 );
            v822 = v542;
            v538 = v542 ^ 0xB17A307A;
            v545 = v544 ^ 0x42F6B18D;
            v546 = v542 ^ 0xB17A307A;
            v547 = v545;
            if ( (v531 & 7) != 0 )
            {
              v548 = v833;
              v549 = 0;
              do
              {
                v835 = v548 + 1;
                if ( v549 >= 4 )
                {
                  v547 = __ROL4__(v547, 8);
                  v550 = v547;
                }
                else
                {
                  v546 = __ROL4__(v546, 8);
                  v550 = v546;
                }
                *v548 = v550;
                ++v549;
                v548 = v835;
              }
              while ( v549 < (int)v539 );
              v536 = (char *)v835;
              v3 = v813;
              v833 = (LPVOID *)v835;
            }
            else
            {
              v536 = (char *)v833;
            }
            if ( v539 > 4 )
            {
              v537 = v545 >> (8 * (8 - v539)) << (8 * (8 - v539));
LABEL_711:
              v536 = (char *)v833;
              goto LABEL_712;
            }
            v537 = 0;
            if ( v539 < 4 )
            {
              v538 = v538 >> (8 * (4 - v539)) << (8 * (4 - v539));
              goto LABEL_711;
            }
          }
LABEL_712:
          v835 = (void *)(v531 >> 3);
          if ( v531 >> 3 )
          {
            v551 = v536 + 7;
            v552 = (char *)v835;
            v553 = v533 + 2;
            v554 = v816;
            v555 = v822;
            v556 = WORD2(j);
            LODWORD(v833) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v823 = WORD1(j);
            do
            {
              v557 = *(v553 - 1) | (*(v553 - 2) << 8);
              v558 = v553[2] << 8;
              v559 = *v553;
              v553 += 8;
              v560 = *(v553 - 7) | ((v559 | (v557 << 8)) << 8);
              v561 = *(v553 - 3) | ((*(v553 - 4) | ((*(v553 - 5) | v558) << 8)) << 8);
              v562 = v561 ^ v537;
              v563 = HIDWORD(j) ^ v560 ^ (v562 - 19032) ^ v538;
              v564 = (__ROR4__(v563, 7) + WORD1(j) * __ROR4__(HIDWORD(j) ^ v563, 15)) ^ v562;
              v565 = (v556 * __ROR4__(v564 - 1313519016, 9) - __ROR4__(v564, 10)) ^ v563;
              v566 = (__ROL4__(v565, 5) + HIWORD(j) * __ROL4__(v556 ^ v565, 4)) ^ v564;
              v567 = (HIDWORD(j) - (v566 ^ 0xB1B54A58)) ^ v565;
              v568 = (WORD1(j) * (v567 - 19032) - (v567 >> 6)) ^ v566;
              v569 = (19032 * (v556 ^ __ROR4__(v568, 15))) ^ v567;
              v570 = (v556 * (HIWORD(j) + __ROR4__(~v569, 3))) ^ v568;
              v571 = (v570 - 19032 - HIDWORD(j)) ^ v569;
              v572 = (v823 * ((unsigned int)v833 ^ v571)) ^ __ROR4__(v571, 10) ^ v570;
              v573 = __ROR4__(v572, 3) ^ (v556 * __ROL4__(v572 ^ 0x4A58, 6)) ^ v571;
              v574 = (19032 * (__ROR4__(v573, 15) - HIWORD(j))) ^ v572;
              v575 = (v574 >> 15) ^ (19032 * __ROL4__(v574 - v556, 3)) ^ (v574 >> 1) ^ (19032 * (HIWORD(j) ^ v574)) ^ v573;
              v576 = (WORD1(j) * (v575 - v556) - (v575 >> 13)) ^ v574;
              v577 = __ROR4__(v576, 11) ^ (v556 * __ROR4__(-1313519016 - v576, 9)) ^ v575;
              v578 = (v577 + 1313519016 - HIWORD(j)) ^ v576;
              v579 = (19032 * (v823 ^ v578) - __ROR4__(v578, 7)) ^ v577;
              v580 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v579, 4) - __ROR4__(v579, 16)) ^ v578;
              v581 = (__ROR4__(v580, 4) + v556 * __ROR4__(-1313519016 - v580, 10)) ^ v579;
              v582 = __ROR4__(v581, 9) ^ (HIWORD(j) * __ROR4__(v581 + 1313519016, 4)) ^ v580;
              v583 = (19032 * __ROL4__(HIDWORD(j) ^ v582, 8) - __ROL4__(v582, 2)) ^ v581;
              v584 = (WORD1(j) * __ROR4__(HIDWORD(j) - v583, 11) - __ROR4__(v583, 12)) ^ v582;
              v585 = (v584 >> 8) ^ (v556 * (WORD1(j) ^ v584)) ^ v583;
              v586 = v585 ^ v584;
              v587 = v555 ^ v585;
              *(v551 - 4) = v587;
              v555 = v560;
              v588 = v554 ^ HIDWORD(j) ^ v586 ^ 0xB1B54A58;
              v589 = __ROR4__(v587, 8);
              *v551 = v588;
              v554 = v561;
              *(v551 - 5) = v589;
              v551 += 8;
              v590 = __ROR4__(v588, 8);
              *(v551 - 9) = v590;
              v591 = __ROR4__(v589, 8);
              *(v551 - 14) = v591;
              v592 = __ROR4__(v590, 8);
              *(v551 - 10) = v592;
              v593 = __ROR4__(v591, 8);
              v594 = __ROR4__(v592, 8);
              *(v551 - 15) = v593;
              *(v551 - 11) = v594;
              v537 = __ROR4__(v594, 8);
              v538 = __ROR4__(v593, 8);
              --v552;
            }
            while ( v552 );
            v534 = v815;
            v0 = 0;
            v3 = v813;
            v517 = 0LL;
            v531 = v854;
            v529 = 0LL;
          }
          v595 = (void *)v818;
          *(_QWORD *)(v818 + v531) = v534;
          v596 = v829;
          v937 = v829;
          v887 = v595;
          v939 = 8LL;
          v938 = &qword_180700B38;
          v941 = 160LL;
          v940 = xmmword_180700B50;
          v597 = GetProcessHeap();
          v598 = HeapAlloc(v597, 8u, 0x30uLL);
          v599 = v598;
          if ( v598 )
          {
            *v598 = v596;
            v600 = GetProcessHeap();
            v601 = HeapAlloc(v600, 8u, v596);
            if ( !v601 )
              goto LABEL_722;
            *((_QWORD *)v599 + 1) = v601;
            memcpy(v601, (const void *)v818, v596);
            v599[4] = 160;
            v602 = GetProcessHeap();
            v603 = HeapAlloc(v602, 8u, 0xA0uLL);
            if ( !v603 )
              goto LABEL_722;
            *((_QWORD *)v599 + 3) = v603;
            *v603 = xmmword_180700B50[0];
            v603[1] = xmmword_180700B50[1];
            v603[2] = xmmword_180700B50[2];
            v603[3] = xmmword_180700B50[3];
            v603[4] = xmmword_180700B50[4];
            v603[5] = xmmword_180700B50[5];
            v603[6] = xmmword_180700B50[6];
            v603[7] = xmmword_180700B50[7];
            v603[8] = xmmword_180700B50[8];
            v603[9] = xmmword_180700B50[9];
            v599[8] = 8;
            v604 = GetProcessHeap();
            v605 = HeapAlloc(v604, 8u, 8uLL);
            if ( v605 )
            {
              *((_QWORD *)v599 + 5) = v605;
              v529 = v599;
              *v605 = qword_180700B38;
              v530 = 0;
              v599 = 0LL;
            }
            else
            {
LABEL_722:
              v530 = -1073741801;
            }
            if ( v599 )
            {
              v829 = *((_QWORD *)v599 + 1);
              if ( v829 )
              {
                v606 = GetProcessHeap();
                HeapFree(v606, 0, (LPVOID)v829);
                *((_QWORD *)v599 + 1) = 0LL;
              }
              v829 = *((_QWORD *)v599 + 3);
              if ( v829 )
              {
                v607 = GetProcessHeap();
                HeapFree(v607, 0, (LPVOID)v829);
                *((_QWORD *)v599 + 3) = 0LL;
              }
              v829 = *((_QWORD *)v599 + 5);
              if ( v829 )
              {
                v608 = GetProcessHeap();
                HeapFree(v608, 0, (LPVOID)v829);
                *((_QWORD *)v599 + 5) = 0LL;
              }
              v609 = GetProcessHeap();
              HeapFree(v609, 0, v599);
            }
          }
          else
          {
            v530 = -1073741801;
          }
          if ( v530 >= 0 )
          {
            v873 = v529;
            v529 = 0LL;
          }
          goto LABEL_734;
        }
      }
    }
LABEL_653:
    v112 = v119;
    goto LABEL_654;
  }
LABEL_663:
  v4 = v867;
  v908 = v866;
  v889 = (int *)v898;
  v840 = 0LL;
LABEL_14:
  sub_18005A728(&v840);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1011:
        v842 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1011;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1011;
    goto LABEL_11;
  }
  if ( v4 != 4 )
  {
LABEL_11:
    v842 = -1073418210;
    goto LABEL_6;
  }
  v950 = *v889;
LABEL_6:
  sub_18005A728((void **)&v889);
  if ( v842 >= 0
    && v950
    && (!(unsigned int)sub_180108630()
     || (int)sub_18003242C(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v817) >= 0
     && (_DWORD)v817) )
  {
    return 1;
  }
  return v0;
}
