/*
 * XREFs of sub_1800D1750 @ 0x1800D1750
 * Callers:
 *     sub_1800D1710 @ 0x1800D1710 (sub_1800D1710.c)
 *     sub_18058D4B8 @ 0x18058D4B8 (sub_18058D4B8.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1800D1750()
{
  unsigned int v0; // r15d
  void *v2; // rbx
  int v3; // r14d
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // r12
  _OWORD *v7; // rax
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r13
  int v11; // eax
  int v12; // r10d
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // r9d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  __int64 v28; // rdx
  int v29; // r9d
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  void *v46; // rax
  void *v47; // rsi
  unsigned int *v48; // r9
  unsigned int v49; // r11d
  _DWORD *v50; // rax
  int v51; // eax
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // edx
  int *v55; // r9
  int v56; // eax
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  _OWORD *v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  unsigned int v64; // r11d
  int v65; // edx
  int *v66; // r9
  int v67; // eax
  unsigned int v68; // ecx
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  int v74; // eax
  __int64 v75; // rdx
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  _QWORD *v82; // rax
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  _DWORD *v89; // r9
  __int64 v90; // r11
  void *v91; // rcx
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  _DWORD *v101; // rax
  void *v102; // rsi
  HANDLE v103; // rax
  void *v104; // rsi
  HANDLE v105; // rax
  HANDLE v106; // rax
  void *v107; // rsi
  HANDLE v108; // rax
  void *v109; // rsi
  void *v110; // r13
  HANDLE v111; // rax
  _OWORD *v112; // rax
  _OWORD *v113; // r12
  _OWORD *v114; // rcx
  HANDLE v115; // rax
  _QWORD *v116; // rax
  _QWORD *v117; // r13
  unsigned int v118; // r10d
  int v119; // eax
  unsigned int v120; // r10d
  int v121; // r11d
  int v122; // r9d
  int v123; // eax
  unsigned int v124; // r10d
  int v125; // r11d
  int v126; // r9d
  int v127; // eax
  int v128; // r9d
  unsigned int v129; // esi
  HANDLE v130; // rax
  void *v131; // rax
  unsigned int *v132; // r9
  unsigned int v133; // r10d
  _DWORD *v134; // rax
  int v135; // r11d
  unsigned int v136; // r10d
  LPVOID v137; // r11
  int v138; // r9d
  int v139; // eax
  unsigned int v140; // r11d
  int v141; // edx
  int *v142; // r9
  int v143; // eax
  unsigned int v144; // ecx
  unsigned __int64 v145; // r9
  unsigned int v146; // r10d
  int v147; // r11d
  unsigned int *v148; // r9
  _DWORD *v149; // rax
  int v150; // eax
  unsigned int v151; // ecx
  int v152; // r10d
  int v153; // eax
  unsigned int v154; // r10d
  int v155; // r9d
  unsigned int v156; // r11d
  int v157; // eax
  int v158; // r9d
  unsigned int v159; // r11d
  int v160; // eax
  int v161; // r9d
  unsigned int v162; // r11d
  int v163; // eax
  int v164; // r9d
  unsigned int v165; // r11d
  int v166; // eax
  int v167; // r9d
  int v168; // eax
  unsigned int v169; // r12d
  _DWORD *v170; // r13
  LPVOID v171; // r9
  int v172; // r14d
  unsigned int v173; // eax
  unsigned int v174; // esi
  HANDLE v175; // rax
  _DWORD *v176; // rsi
  unsigned int v177; // r11d
  void *v178; // rcx
  HANDLE v179; // rax
  _QWORD *v180; // r13
  int v181; // r14d
  SIZE_T v182; // rsi
  char *v183; // r12
  unsigned __int8 *v184; // r9
  unsigned __int8 v185; // al
  SIZE_T v186; // rcx
  int v187; // r11d
  _BYTE *v188; // r14
  unsigned int v189; // r10d
  unsigned int v190; // edx
  int v191; // r12d
  int v192; // r11d
  char v193; // r10
  int v194; // r8d
  int v195; // ecx
  unsigned int v196; // r11d
  int v197; // r12d
  unsigned int v198; // ecx
  unsigned int v199; // r8d
  char v200; // di
  SIZE_T v201; // rcx
  unsigned __int8 *v202; // rdx
  int v203; // edi
  int v204; // r12d
  int v205; // esi
  _BYTE *v206; // rax
  SIZE_T v207; // r14
  int v208; // r9d
  int v209; // r8d
  int v210; // r11d
  int v211; // r10d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  unsigned int v215; // r10d
  int v216; // r11d
  int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  unsigned int v222; // r11d
  unsigned int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  unsigned int v232; // r11d
  int v233; // r10d
  unsigned int v234; // r11d
  int v235; // r10d
  int v236; // r11d
  int v237; // r11d
  int v238; // r10d
  int v239; // r11d
  int v240; // r10d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  unsigned int v244; // r14d
  HANDLE v245; // rax
  _DWORD *v246; // rax
  _DWORD *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rax
  HANDLE v250; // rax
  _OWORD *v251; // rax
  HANDLE v252; // rax
  _QWORD *v253; // rax
  void *v254; // r12
  HANDLE v255; // rax
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  const void **v268; // r12
  int v269; // r9d
  int v270; // r14d
  int v271; // r9d
  unsigned int v272; // eax
  unsigned int v273; // esi
  HANDLE v274; // rax
  _DWORD *v275; // rsi
  void *v276; // rcx
  void *v277; // rcx
  HANDLE v278; // rax
  int v279; // eax
  int v280; // ecx
  unsigned int v281; // eax
  int v282; // eax
  unsigned int v283; // r9d
  unsigned int *v284; // rcx
  unsigned int v285; // r12d
  int v286; // r10d
  int v287; // r10d
  void *v288; // rax
  unsigned int *v289; // rcx
  unsigned int v290; // r12d
  int v291; // r9d
  int v292; // r10d
  int v293; // r10d
  void *v294; // rax
  int v295; // ecx
  int v296; // r11d
  unsigned int v297; // eax
  unsigned int v298; // esi
  HANDLE v299; // rax
  unsigned int *v300; // rax
  unsigned int *v301; // rsi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v303; // eax
  unsigned int v304; // edx
  signed int LastError; // eax
  int v306; // r14d
  HANDLE v307; // rax
  _QWORD *v308; // r12
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  HANDLE v315; // rax
  void *v316; // rsi
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  __int64 v329; // r11
  int v330; // r9d
  int *v331; // rax
  SIZE_T v332; // r13
  unsigned int *v333; // rcx
  unsigned int *v334; // r9
  SIZE_T v335; // r14
  unsigned int *v336; // rcx
  unsigned int v337; // r9d
  unsigned int *v338; // r10
  unsigned int v339; // r8d
  SIZE_T v340; // r12
  unsigned int v341; // ecx
  HANDLE v342; // rax
  _QWORD *v343; // rsi
  int v344; // r14d
  HANDLE v345; // rax
  void *v346; // rax
  const void *v347; // r13
  HANDLE v348; // rax
  void *v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  void *v352; // rax
  void *v353; // r12
  HANDLE v354; // rax
  void *v355; // r12
  HANDLE v356; // rax
  void *v357; // r12
  HANDLE v358; // rax
  HANDLE v359; // rax
  _QWORD *v360; // rsi
  void *v361; // r12
  HANDLE v362; // rax
  void *v363; // r12
  HANDLE v364; // rax
  void *v365; // r12
  HANDLE v366; // rax
  HANDLE v367; // rax
  unsigned int v368; // r12d
  unsigned int v369; // eax
  SIZE_T v370; // r14
  void *v371; // rax
  int v372; // r11d
  _BYTE *v373; // r13
  unsigned __int8 *v374; // r9
  unsigned __int8 v375; // al
  _BYTE *v376; // rsi
  unsigned int v377; // edx
  char v378; // r10
  int v379; // ebx
  int v380; // r8d
  int v381; // ecx
  unsigned int v382; // r11d
  unsigned int v383; // r10d
  int v384; // ecx
  unsigned int v385; // r8d
  int v386; // ebx
  char v387; // di
  _BYTE *v388; // r14
  SIZE_T v389; // rsi
  unsigned __int8 *v390; // rdx
  int v391; // ebx
  int v392; // r12d
  unsigned int v393; // r13d
  int v394; // eax
  int v395; // r9d
  int v396; // r10d
  int v397; // r8d
  int v398; // ecx
  int v399; // r8d
  int v400; // r11d
  int v401; // r10d
  unsigned int v402; // r11d
  int v403; // r10d
  int v404; // r11d
  unsigned int v405; // r10d
  int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  unsigned int v409; // r10d
  int v410; // r11d
  int v411; // r10d
  unsigned int v412; // r11d
  int v413; // r10d
  int v414; // r11d
  int v415; // r10d
  int v416; // r11d
  int v417; // r10d
  int v418; // r11d
  int v419; // r10d
  int v420; // r11d
  unsigned int v421; // r10d
  int v422; // r11d
  int v423; // edx
  int v424; // ecx
  int v425; // r11d
  int v426; // edx
  int v427; // r10d
  int v428; // r10d
  int v429; // r11d
  int v430; // r10d
  int v431; // r11d
  int v432; // r10d
  int v433; // r11d
  SIZE_T i; // rcx
  void *v435; // rsi
  int v436; // r14d
  HANDLE v437; // rax
  unsigned int v438; // r10d
  __int64 v439; // r9
  __int64 v440; // r10
  void *v441; // r11
  void *v442; // rsi
  SIZE_T v443; // r13
  void *v444; // r12
  void *v445; // r9
  LPVOID v446; // r11
  int *v447; // r9
  unsigned __int64 v448; // r11
  int v449; // eax
  unsigned __int64 v450; // r9
  unsigned int v451; // r10d
  HANDLE v452; // rax
  LPVOID v453; // rcx
  unsigned int v454; // r10d
  int v455; // r9d
  int v456; // r9d
  _QWORD *v457; // rax
  LPVOID v458; // rcx
  unsigned int v459; // r10d
  int v460; // r9d
  int v461; // r9d
  _DWORD *v462; // rax
  LPVOID v463; // rcx
  unsigned int v464; // r10d
  int v465; // r9d
  int v466; // r10d
  LPVOID v467; // r11
  unsigned int *v468; // rcx
  unsigned int v469; // esi
  int v470; // r9d
  int v471; // r9d
  unsigned int *v472; // rax
  unsigned int v473; // esi
  unsigned int *v474; // rcx
  unsigned int v475; // r12d
  unsigned int v476; // r10d
  const void *v477; // r11
  int v478; // r9d
  int v479; // r9d
  _DWORD *v480; // rax
  int v481; // ecx
  void *v482; // rbx
  HANDLE v483; // rax
  void *v484; // rbx
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  unsigned int v488; // ebx
  int *v489; // r9
  unsigned __int64 v490; // r9
  int v491; // r10d
  unsigned int v492; // r11d
  int v493; // eax
  _DWORD *v494; // r9
  int v495; // r8d
  _OWORD *v496; // rcx
  __int64 v497; // rax
  unsigned int v498; // r10d
  LPVOID v499; // r11
  int v500; // r9d
  int *v501; // r10
  unsigned __int64 v502; // r10
  unsigned int v503; // r9d
  int v504; // r11d
  int v505; // eax
  _DWORD *v506; // r10
  int v507; // r8d
  _QWORD *v508; // rax
  unsigned int v509; // r10d
  int *v510; // r10
  unsigned __int64 v511; // r10
  unsigned int v512; // r9d
  int v513; // r11d
  _DWORD *v514; // r10
  _QWORD *v515; // rax
  unsigned int v516; // ecx
  unsigned int v517; // r9d
  SIZE_T *v518; // r11
  SIZE_T *v519; // r13
  int v520; // esi
  unsigned int v521; // r9d
  LPVOID v522; // r10
  void *v523; // r11
  unsigned int v524; // eax
  unsigned int v525; // esi
  HANDLE v526; // rax
  char *v527; // rax
  char *v528; // r12
  unsigned int v529; // r9d
  SIZE_T v530; // rcx
  HANDLE v531; // rax
  int v532; // esi
  _QWORD *v533; // r12
  int v534; // esi
  SIZE_T v535; // rsi
  unsigned __int8 *v536; // r9
  unsigned __int8 v537; // al
  SIZE_T v538; // rcx
  SIZE_T v539; // rcx
  unsigned int v540; // r10d
  int v541; // r11d
  unsigned int v542; // edx
  int v543; // r11d
  char v544; // r10
  int v545; // edi
  int v546; // r8d
  int v547; // ecx
  unsigned int v548; // r11d
  unsigned int v549; // ecx
  unsigned int v550; // r8d
  _BYTE *v551; // rdi
  int v552; // ebx
  char v553; // r14
  unsigned __int8 *v554; // rdx
  int v555; // esi
  char *v556; // rdi
  int v557; // r13d
  int v558; // r12d
  _BYTE *v559; // rax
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
  int v572; // r11d
  int v573; // r10d
  unsigned int v574; // r11d
  unsigned int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  int v580; // r11d
  int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  unsigned int v584; // r11d
  int v585; // r10d
  unsigned int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  __int64 v595; // rcx
  void *v596; // rax
  unsigned int v597; // esi
  HANDLE v598; // rax
  _DWORD *v599; // rax
  _DWORD *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rax
  HANDLE v603; // rax
  _OWORD *v604; // rax
  HANDLE v605; // rax
  _QWORD *v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  HANDLE v619; // rax
  const void **v620; // r12
  int v621; // esi
  int v622; // r9d
  unsigned __int64 v623; // r11
  int v624; // r9d
  unsigned int v625; // eax
  unsigned int v626; // ebx
  HANDLE v627; // rax
  _DWORD *v628; // rax
  void *v629; // rbx
  int v630; // eax
  void *v631; // rcx
  int v632; // eax
  void *v633; // rcx
  int v634; // eax
  HANDLE v635; // rax
  int v636; // eax
  int v637; // ecx
  unsigned int v638; // eax
  int v639; // eax
  unsigned int v640; // r9d
  unsigned int *v641; // rcx
  int v642; // ebx
  unsigned int v643; // r12d
  int v644; // ebx
  unsigned __int64 v645; // rax
  unsigned int v646; // ebx
  HANDLE v647; // rax
  _DWORD *v648; // rax
  _DWORD *v649; // rbx
  unsigned int *v650; // rcx
  int v651; // ebx
  unsigned int v652; // r12d
  int v653; // r9d
  int v654; // ebx
  unsigned __int64 v655; // rax
  int v656; // r10d
  int v657; // r11d
  unsigned int v658; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v660; // eax
  unsigned int v661; // edx
  signed int v662; // eax
  SIZE_T v663; // rcx
  _DWORD *v664; // r8
  unsigned int *v665; // r10
  SIZE_T v666; // rsi
  unsigned int *v667; // r8
  unsigned int v668; // r10d
  unsigned int *v669; // r11
  unsigned int v670; // r9d
  SIZE_T v671; // r12
  unsigned int v672; // r8d
  HANDLE v673; // rax
  _QWORD *v674; // rax
  _QWORD *v675; // rbx
  int v676; // esi
  HANDLE v677; // rax
  HANDLE v678; // rax
  char *v679; // r13
  HANDLE v680; // rax
  void *v681; // rax
  char *v682; // r13
  HANDLE v683; // rax
  void *v684; // rax
  void *v685; // rsi
  HANDLE v686; // rax
  void *v687; // rax
  void *v688; // r12
  HANDLE v689; // rax
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  HANDLE v694; // rax
  _QWORD *v695; // rbx
  void *v696; // r12
  HANDLE v697; // rax
  void *v698; // r12
  HANDLE v699; // rax
  void *v700; // r12
  void *v701; // rbx
  unsigned int v702; // r12d
  __int64 v703; // rsi
  SIZE_T v704; // rsi
  _BYTE *v705; // rax
  int v706; // r11d
  _BYTE *v707; // r8
  unsigned __int8 *v708; // r10
  unsigned __int8 v709; // al
  SIZE_T v710; // rcx
  unsigned int v711; // ebx
  unsigned int v712; // edx
  char v713; // di
  int v714; // r9d
  unsigned int v715; // ecx
  unsigned int v716; // ebx
  int v717; // ecx
  unsigned int v718; // r9d
  int v719; // r12d
  _BYTE *v720; // rdi
  char v721; // al
  _BYTE *v722; // r13
  int v723; // esi
  unsigned __int8 *v724; // r14
  int v725; // r12d
  int v726; // edx
  char *v727; // rax
  int v728; // r10d
  int v729; // r9d
  int v730; // ecx
  int v731; // r10d
  int v732; // r11d
  int v733; // r9d
  unsigned int v734; // r8d
  int v735; // r11d
  unsigned int v736; // r8d
  int v737; // r11d
  int v738; // r8d
  unsigned int v739; // r11d
  int v740; // r8d
  int v741; // r11d
  int v742; // r8d
  unsigned int v743; // r11d
  int v744; // r8d
  int v745; // r11d
  unsigned int v746; // ebx
  int v747; // r11d
  int v748; // ebx
  int v749; // r11d
  int v750; // ebx
  unsigned int v751; // r11d
  int v752; // ebx
  int v753; // r11d
  int v754; // ebx
  unsigned int v755; // r11d
  int v756; // ecx
  unsigned int v757; // ebx
  int v758; // edx
  int v759; // r11d
  int v760; // r11d
  int v761; // ebx
  int v762; // r11d
  int v763; // ebx
  int v764; // r11d
  int v765; // ebx
  SIZE_T j; // rcx
  int v767; // edi
  HANDLE v768; // rax
  int v769; // esi
  unsigned int v770; // r10d
  __int64 v771; // r9
  __int64 v772; // r10
  void *v773; // r11
  const void *v774; // rbx
  SIZE_T v775; // rdi
  void *v776; // r12
  void *v777; // r9
  LPVOID v778; // r11
  int *v779; // r9
  unsigned __int64 v780; // r11
  int v781; // eax
  unsigned __int64 v782; // r9
  unsigned int v783; // r10d
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  _QWORD *v787; // r12
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  void *v801; // rbx
  HANDLE v802; // rax
  void *v803; // rbx
  HANDLE v804; // rax
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  unsigned int *v808; // rbx
  unsigned int v809; // r9d
  int v810; // r10d
  int *v811; // r11
  int *v812; // rax
  __int64 v813; // r10
  int v814; // r9d
  int v815; // r9d
  _QWORD *v816; // r11
  _QWORD *v817; // rax
  int v818; // [rsp+38h] [rbp-D0h]
  int v819; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v820; // [rsp+3Ch] [rbp-CCh]
  unsigned __int8 v821; // [rsp+3Ch] [rbp-CCh]
  unsigned __int64 v822; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v823; // [rsp+48h] [rbp-C0h]
  __int64 v824; // [rsp+50h] [rbp-B8h]
  LPVOID v825; // [rsp+58h] [rbp-B0h] BYREF
  void *v826; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v827; // [rsp+68h] [rbp-A0h] BYREF
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  int v830; // [rsp+80h] [rbp-88h]
  unsigned int v831; // [rsp+84h] [rbp-84h] BYREF
  size_t v832; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v833; // [rsp+90h] [rbp-78h]
  LPVOID v834; // [rsp+98h] [rbp-70h] BYREF
  void *v835; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v836; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v837; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v838; // [rsp+B8h] [rbp-50h]
  unsigned int v839; // [rsp+BCh] [rbp-4Ch]
  LPVOID v840; // [rsp+C0h] [rbp-48h]
  int v841; // [rsp+C8h] [rbp-40h]
  LPVOID v842; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v843; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v844; // [rsp+DCh] [rbp-2Ch] BYREF
  SIZE_T v845; // [rsp+E0h] [rbp-28h]
  LPVOID v846; // [rsp+E8h] [rbp-20h] BYREF
  int v847; // [rsp+F0h] [rbp-18h]
  void *v848; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v849[2]; // [rsp+100h] [rbp-8h]
  int v850; // [rsp+110h] [rbp+8h]
  int v851; // [rsp+114h] [rbp+Ch]
  unsigned int v852; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v853; // [rsp+11Ch] [rbp+14h]
  unsigned int v854; // [rsp+120h] [rbp+18h]
  unsigned int v855; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v856; // [rsp+128h] [rbp+20h]
  unsigned int v857; // [rsp+130h] [rbp+28h]
  int v858; // [rsp+138h] [rbp+30h]
  int v859; // [rsp+13Ch] [rbp+34h]
  int v860; // [rsp+140h] [rbp+38h]
  unsigned int v861; // [rsp+144h] [rbp+3Ch]
  int v862; // [rsp+148h] [rbp+40h]
  int v863; // [rsp+14Ch] [rbp+44h]
  int v864; // [rsp+150h] [rbp+48h]
  unsigned int v865; // [rsp+154h] [rbp+4Ch]
  unsigned int v866; // [rsp+158h] [rbp+50h]
  _BYTE *v867; // [rsp+160h] [rbp+58h]
  void *v868; // [rsp+168h] [rbp+60h]
  LPVOID v869; // [rsp+170h] [rbp+68h]
  unsigned int v870; // [rsp+178h] [rbp+70h]
  int v871; // [rsp+17Ch] [rbp+74h]
  unsigned int v872; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v873; // [rsp+184h] [rbp+7Ch]
  unsigned int v874; // [rsp+188h] [rbp+80h]
  unsigned int v875; // [rsp+18Ch] [rbp+84h]
  unsigned int v876; // [rsp+190h] [rbp+88h]
  unsigned int v877; // [rsp+194h] [rbp+8Ch]
  unsigned int v878; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v879; // [rsp+1A0h] [rbp+98h]
  LPVOID v880; // [rsp+1A8h] [rbp+A0h]
  LPVOID v881[2]; // [rsp+1B0h] [rbp+A8h]
  int v882; // [rsp+1C0h] [rbp+B8h]
  int v883; // [rsp+1C4h] [rbp+BCh]
  int v884; // [rsp+1C8h] [rbp+C0h]
  int v885; // [rsp+1CCh] [rbp+C4h]
  int v886; // [rsp+1D0h] [rbp+C8h]
  int v887; // [rsp+1D4h] [rbp+CCh]
  unsigned int v888; // [rsp+1D8h] [rbp+D0h]
  int v889; // [rsp+1E0h] [rbp+D8h]
  int v890; // [rsp+1E8h] [rbp+E0h]
  int v891; // [rsp+1F0h] [rbp+E8h]
  int v892; // [rsp+1F4h] [rbp+ECh]
  LPVOID v893; // [rsp+1F8h] [rbp+F0h]
  LPVOID v894; // [rsp+200h] [rbp+F8h]
  unsigned int v895; // [rsp+208h] [rbp+100h]
  int *v896; // [rsp+210h] [rbp+108h] BYREF
  int v897; // [rsp+218h] [rbp+110h]
  int v898; // [rsp+21Ch] [rbp+114h]
  int v899; // [rsp+220h] [rbp+118h]
  int v900; // [rsp+224h] [rbp+11Ch]
  int v901; // [rsp+228h] [rbp+120h]
  int v902; // [rsp+22Ch] [rbp+124h]
  unsigned int v903; // [rsp+230h] [rbp+128h]
  int v904; // [rsp+238h] [rbp+130h]
  unsigned __int64 v905; // [rsp+240h] [rbp+138h]
  void *v906; // [rsp+248h] [rbp+140h]
  unsigned __int64 v907; // [rsp+250h] [rbp+148h]
  unsigned int v908; // [rsp+258h] [rbp+150h]
  _OWORD *v909; // [rsp+260h] [rbp+158h]
  _QWORD *v910; // [rsp+268h] [rbp+160h]
  unsigned __int64 v911; // [rsp+270h] [rbp+168h]
  unsigned __int64 v912; // [rsp+278h] [rbp+170h]
  int v913; // [rsp+280h] [rbp+178h]
  void *v914; // [rsp+288h] [rbp+180h]
  void *v915; // [rsp+290h] [rbp+188h]
  HMODULE phModule; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v917; // [rsp+2A0h] [rbp+198h]
  int v918; // [rsp+2A8h] [rbp+1A0h]
  int *v919; // [rsp+2B0h] [rbp+1A8h]
  _QWORD *v920; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v921; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v922; // [rsp+2C8h] [rbp+1C0h]
  unsigned int *v923; // [rsp+2D0h] [rbp+1C8h]
  _DWORD *v924; // [rsp+2D8h] [rbp+1D0h]
  __int64 v925; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v926; // [rsp+2E8h] [rbp+1E0h]
  _QWORD *v927; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v928; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v929; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v930; // [rsp+308h] [rbp+200h]
  HMODULE hModule; // [rsp+310h] [rbp+208h] BYREF
  int v932; // [rsp+318h] [rbp+210h]
  int v933; // [rsp+31Ch] [rbp+214h]
  int v934; // [rsp+320h] [rbp+218h]
  _QWORD v935[2]; // [rsp+328h] [rbp+220h] BYREF
  int v936; // [rsp+338h] [rbp+230h]
  unsigned int v937; // [rsp+33Ch] [rbp+234h]
  int v938; // [rsp+340h] [rbp+238h]
  _QWORD v939[2]; // [rsp+348h] [rbp+240h] BYREF
  int v940; // [rsp+358h] [rbp+250h]
  unsigned int v941; // [rsp+35Ch] [rbp+254h]
  int v942; // [rsp+360h] [rbp+258h]
  __int64 v943; // [rsp+368h] [rbp+260h]
  SIZE_T v944; // [rsp+370h] [rbp+268h]
  __int64 *v945; // [rsp+378h] [rbp+270h]
  __int64 v946; // [rsp+380h] [rbp+278h]
  _OWORD *v947; // [rsp+388h] [rbp+280h]
  __int64 v948; // [rsp+390h] [rbp+288h]
  int *v949; // [rsp+398h] [rbp+290h]
  _QWORD *v950; // [rsp+3A0h] [rbp+298h]
  SIZE_T v951; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v952; // [rsp+3B0h] [rbp+2A8h]
  __int64 v953; // [rsp+3B8h] [rbp+2B0h]
  _OWORD *v954; // [rsp+3C0h] [rbp+2B8h]
  __int64 v955; // [rsp+3C8h] [rbp+2C0h]
  SIZE_T dwBytes; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *Src; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int64 v958; // [rsp+3E0h] [rbp+2D8h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v896 = 0LL;
  v850 = 0;
  v877 = 0;
  v836 = 0LL;
  v863 = 0;
  v876 = 0;
  v906 = LocalAlloc(0x40u, 4uLL);
  v2 = v906;
  sub_18005A728((void **)&v836);
  if ( v2 )
  {
    v836 = (SIZE_T)v2;
    v869 = 0LL;
    *(_OWORD *)v849 = 0LL;
    v909 = &unk_180700BF0;
    v4 = 0LL;
    lpMem = 0LL;
    v871 = 0;
    v851 = 0;
    ProcessHeap = GetProcessHeap();
    v831 = -1;
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v6 )
    {
      v3 = -1073741801;
      v818 = -1073741801;
      goto LABEL_145;
    }
    v7 = v909;
    v822 = (unsigned __int64)v6;
    *v6 = *v909;
    v6[1] = v7[1];
    v6[2] = v7[2];
    v6[3] = v7[3];
    v6[4] = v7[4];
    v6[5] = v7[5];
    v6[6] = v7[6];
    v6[7] = v7[7];
    v6[8] = v7[8];
    v6[9] = v7[9];
    v910 = &unk_180700B40;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v10 = v9;
    if ( !v9 )
      goto LABEL_56;
    v869 = v9;
    *v9 = *v910;
    v905 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v11 = sub_1800A9610(4u, 4, (unsigned int *)&v958);
    v12 = v841;
    v3 = v11;
    v818 = v11;
    if ( v11 >= 0 )
      v12 = v958;
    v841 = v12;
    if ( v11 < 0 )
      goto LABEL_114;
    v13 = sub_1800A9610(0, v12, (unsigned int *)&dwBytes);
    v3 = v13 | 0x10000000;
    v818 = v13 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_114;
    v15 = sub_1800A9610(v14, 160, (unsigned int *)&v958);
    v818 = v15;
    v3 = v15;
    if ( v15 >= 0 )
      v16 = v958;
    v841 = v16;
    if ( v15 < 0 )
      goto LABEL_114;
    v17 = sub_1800A9610(dwBytes, v16, (unsigned int *)&dwBytes);
    v3 = v19 | v17;
    v818 = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_114;
    v20 = sub_1800A9610(v18, v18 + 4, (unsigned int *)&v958);
    v818 = v20;
    v3 = v20;
    if ( v20 >= 0 )
      v21 = v958;
    v841 = v21;
    if ( v20 < 0 )
      goto LABEL_114;
    v22 = sub_1800A9610(dwBytes, v21, (unsigned int *)&dwBytes);
    v3 = v24 | v22;
    v818 = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_114;
    v25 = sub_1800A9610(v23, v23 + 4, (unsigned int *)&v958);
    v818 = v25;
    v3 = v25;
    if ( v25 >= 0 )
      v26 = v958;
    v841 = v26;
    if ( v25 < 0 )
      goto LABEL_114;
    v27 = sub_1800A9610(dwBytes, v26, (unsigned int *)&dwBytes);
    v3 = v29 | v27;
    v818 = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_114;
    if ( (int)sub_1800A9630(L"Personalization-Enabled", v28, &v837) < 0 )
      goto LABEL_112;
    v31 = sub_1800A9610(v30, 2 * ((int)v837 + 1), (unsigned int *)&v958);
    v818 = v31;
    v3 = v31;
    if ( v31 >= 0 )
      v32 = v958;
    v841 = v32;
    if ( v31 < 0 )
      goto LABEL_114;
    v33 = sub_1800A9610(dwBytes, v32, (unsigned int *)&dwBytes);
    v3 = v33 | 0x10000000;
    v818 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_114;
    v35 = sub_1800A9610(v34, v34, (unsigned int *)&v958);
    v818 = v35;
    v3 = v35;
    if ( v35 >= 0 )
      v36 = v958;
    v841 = v36;
    if ( v35 < 0 )
      goto LABEL_114;
    v37 = sub_1800A9610(dwBytes, v36, (unsigned int *)&dwBytes);
    v3 = v39 | v37;
    v818 = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_114;
    v40 = sub_1800A9610(v38, v38, (unsigned int *)&v958);
    v818 = v40;
    v3 = v40;
    if ( v40 >= 0 )
      v41 = v958;
    v841 = v41;
    if ( v40 < 0 )
      goto LABEL_114;
    v42 = sub_1800A9610(dwBytes, v41, (unsigned int *)&dwBytes);
    v3 = v43 | v42;
    v818 = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_114;
    HIDWORD(Size) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    v47 = 0LL;
    if ( !v46 )
    {
LABEL_56:
      v3 = -1073741801;
LABEL_113:
      v818 = v3;
      goto LABEL_114;
    }
    lpMem = v46;
    LODWORD(Size) = 0;
    v889 = 0;
    v3 = sub_1800A95F0((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v835);
    v818 = v3;
    if ( v3 < 0 )
      goto LABEL_114;
    if ( v48 + 2 > (unsigned int *)((char *)v48 + HIDWORD(Size)) )
      goto LABEL_111;
    v50 = v835;
    *v48 = v49;
    *v50 = v889;
    v51 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v55 = (int *)lpMem;
      v827 = lpMem;
      if ( v51 )
      {
        while ( 1 )
        {
          v56 = sub_1800A9610(4u, *v55, (unsigned int *)&v958);
          v818 = v56;
          v3 = v56;
          if ( v56 >= 0 )
            v58 = v958;
          v864 = v58;
          if ( v56 < 0 )
            break;
          v818 = sub_1800A95F0(v57, v58, (unsigned __int64 *)&v827);
          v3 = v818;
          if ( v818 < 0 )
            break;
          v55 = (int *)v827;
          if ( v59 + 1 >= (unsigned int)Size )
            goto LABEL_63;
        }
        v53 = 4;
      }
      else
      {
LABEL_63:
        v818 = sub_1800A95F0((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v835);
        v3 = v818;
        if ( v818 >= 0 )
        {
          if ( v60 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_111;
          v61 = v835;
          v62 = v53 + 124;
          *v60 = 160;
          *v61 = *v6;
          v61[1] = v6[1];
          v61[2] = v6[2];
          v61[3] = v6[3];
          v61[4] = v6[4];
          v61[5] = v6[5];
          v61[6] = v6[6];
          *(_OWORD *)((char *)v61 + v62 - 16) = v6[7];
          *(_OWORD *)((char *)v61 + v62) = *(_OWORD *)((char *)v6 + v62);
          *(_OWORD *)((char *)v61 + v62 + 16) = *(_OWORD *)((char *)v6 + v62 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v52 = sub_1800A9610(v49, 160, (unsigned int *)&v958);
      v54 = v864;
      v3 = v52;
      v818 = v52;
      if ( v52 >= 0 )
        v54 = v958;
      v864 = v54;
      if ( v52 >= 0 )
      {
        v818 = sub_1800A9610(HIDWORD(Size), v54, (unsigned int *)&Size + 1);
        v3 = v818;
        if ( v818 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_68:
          if ( !lpMem )
          {
            v63 = sub_1800A9610(v53, 8, (unsigned int *)&v958);
            v65 = v862;
            v3 = v63;
            v818 = v63;
            if ( v63 >= 0 )
              v65 = v958;
            v862 = v65;
            if ( v63 >= 0 )
            {
              v818 = sub_1800A9610(HIDWORD(Size), v65, (unsigned int *)&Size + 1);
              v3 = v818;
              if ( v818 >= 0 )
              {
                LODWORD(Size) = Size + 1;
LABEL_86:
                v907 = v905;
                if ( !lpMem )
                {
                  v74 = sub_1800A9610(v64, 8, (unsigned int *)&v958);
                  v75 = v861;
                  v3 = v74;
                  v818 = v74;
                  if ( v74 >= 0 )
                    v75 = (unsigned int)v958;
                  v861 = v75;
                  if ( v74 >= 0 )
                  {
                    v818 = sub_1800A9610(HIDWORD(Size), v75, (unsigned int *)&Size + 1);
                    v3 = v818;
                    if ( v818 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_102;
                    }
                  }
                  goto LABEL_101;
                }
                v76 = (int *)lpMem;
                v827 = lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v77 = sub_1800A9610(4u, *v76, (unsigned int *)&v958);
                    v818 = v77;
                    v3 = v77;
                    if ( v77 >= 0 )
                      v79 = v958;
                    v861 = v79;
                    if ( v77 < 0 )
                      break;
                    v818 = sub_1800A95F0(v78, v79, (unsigned __int64 *)&v827);
                    v3 = v818;
                    if ( v818 < 0 )
                      break;
                    v76 = (int *)v827;
                    if ( v80 + 1 >= (unsigned int)Size )
                      goto LABEL_98;
                  }
LABEL_101:
                  if ( v3 >= 0 )
                  {
LABEL_102:
                    if ( (int)sub_1800A9630(L"Personalization-Enabled", v75, &v827) >= 0 )
                    {
                      v818 = sub_1800A95F0((unsigned __int64)v827, 1LL, (unsigned __int64 *)&v827);
                      v3 = v818;
                      if ( v818 >= 0 )
                      {
                        if ( 2 * (_DWORD)v827 )
                        {
                          if ( lpMem )
                          {
                            v85 = (int *)lpMem;
                            v827 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v86 = sub_1800A9610(4u, *v85, (unsigned int *)&v958);
                                v818 = v86;
                                v3 = v86;
                                if ( v86 >= 0 )
                                  v88 = v958;
                                v860 = v88;
                                if ( v86 < 0 )
                                  break;
                                v818 = sub_1800A95F0(v87, v88, (unsigned __int64 *)&v827);
                                v3 = v818;
                                if ( v818 < 0 )
                                  break;
                                v85 = (int *)v827;
                                LODWORD(v47) = (_DWORD)v47 + 1;
                                if ( (unsigned int)v47 >= (unsigned int)Size )
                                  goto LABEL_121;
                              }
                              v47 = 0LL;
                            }
                            else
                            {
LABEL_121:
                              v47 = 0LL;
                              v818 = sub_1800A95F0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v835);
                              v3 = v818;
                              if ( v818 >= 0 )
                              {
                                if ( (char *)v89 + v90 + 4 <= (char *)lpMem + HIDWORD(Size) )
                                {
                                  v91 = v835;
                                  *v89 = v90;
                                  memcpy(v91, L"Personalization-Enabled", (unsigned int)v90);
                                  LODWORD(Size) = Size + 1;
                                }
                                else
                                {
                                  v3 = -1073741789;
                                  v818 = -1073741789;
                                }
                              }
                            }
                          }
                          else
                          {
                            v83 = sub_1800A9610(4u, 2 * (int)v827, (unsigned int *)&v958);
                            v84 = v860;
                            v3 = v83;
                            v818 = v83;
                            if ( v83 >= 0 )
                              v84 = v958;
                            v860 = v84;
                            if ( v83 >= 0 )
                            {
                              v818 = sub_1800A9610(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
                              v3 = v818;
                              if ( v818 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
                                v3 = 0;
                                v818 = 0;
                              }
                            }
                          }
                        }
                        else
                        {
                          v3 = -1073741811;
                          v818 = -1073741811;
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_144;
                      v890 = v863;
                      if ( lpMem )
                      {
                        v95 = (int *)lpMem;
                        v827 = lpMem;
                        if ( (_DWORD)Size )
                        {
                          while ( 1 )
                          {
                            v96 = sub_1800A9610(4u, *v95, (unsigned int *)&v958);
                            v818 = v96;
                            v3 = v96;
                            if ( v96 >= 0 )
                              v98 = v958;
                            v859 = v98;
                            if ( v96 < 0 )
                              break;
                            v818 = sub_1800A95F0(v97, v98, (unsigned __int64 *)&v827);
                            v3 = v818;
                            if ( v818 < 0 )
                              break;
                            v95 = (int *)v827;
                            if ( v99 + 1 >= (unsigned int)Size )
                              goto LABEL_140;
                          }
                          v93 = 4;
                        }
                        else
                        {
LABEL_140:
                          v818 = sub_1800A95F0((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v835);
                          v3 = v818;
                          if ( v818 >= 0 )
                          {
                            if ( v100 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                              goto LABEL_143;
                            v101 = v835;
                            *v100 = v93;
                            *v101 = v890;
                            LODWORD(Size) = Size + 1;
                          }
                        }
                      }
                      else
                      {
                        v92 = sub_1800A9610(4u, 4, (unsigned int *)&v958);
                        v94 = v859;
                        v3 = v92;
                        v818 = v92;
                        if ( v92 >= 0 )
                          v94 = v958;
                        v859 = v94;
                        if ( v92 >= 0 )
                        {
                          v818 = sub_1800A9610(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
                          v3 = v818;
                          if ( v818 >= 0 )
                          {
                            LODWORD(Size) = Size + 1;
LABEL_174:
                            v857 = v93;
                            if ( !lpMem )
                            {
                              v139 = sub_1800A9610(v93, v93, (unsigned int *)&v958);
                              v141 = v858;
                              v3 = v139;
                              v818 = v139;
                              if ( v139 >= 0 )
                                v141 = v958;
                              v858 = v141;
                              if ( v139 >= 0 )
                              {
                                v818 = sub_1800A9610(HIDWORD(Size), v141, (unsigned int *)&Size + 1);
                                v3 = v818;
                                if ( v818 >= 0 )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_192;
                                }
                              }
                              goto LABEL_191;
                            }
                            v142 = (int *)lpMem;
                            v827 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v143 = sub_1800A9610(4u, *v142, (unsigned int *)&v958);
                                v818 = v143;
                                v3 = v143;
                                if ( v143 >= 0 )
                                  v146 = v958;
                                v858 = v146;
                                if ( v143 < 0 )
                                  break;
                                v818 = sub_1800A95F0(v145, v146, (unsigned __int64 *)&v827);
                                v3 = v818;
                                if ( v818 < 0 )
                                {
                                  v140 = 4;
                                  goto LABEL_191;
                                }
                                v142 = (int *)v827;
                                if ( v147 + 1 >= (unsigned int)Size )
                                  goto LABEL_186;
                              }
                              v140 = v144;
LABEL_191:
                              if ( v3 >= 0 )
                              {
LABEL_192:
                                v150 = sub_1800A9610(v140, v140, (unsigned int *)&v958);
                                v152 = v847;
                                v3 = v150;
                                v818 = v150;
                                if ( v150 >= 0 )
                                  v152 = v958;
                                v847 = v152;
                                if ( v150 < 0 )
                                  goto LABEL_217;
                                LODWORD(dwBytes) = v152;
                                v153 = sub_1800A9610(v151, 8, (unsigned int *)&v958);
                                v818 = v153;
                                v155 = v154;
                                v3 = v153;
                                if ( v153 >= 0 )
                                  v155 = v958;
                                v847 = v155;
                                if ( v153 < 0 )
                                  goto LABEL_217;
                                v818 = sub_1800A9610(v154, v155, (unsigned int *)&dwBytes);
                                v3 = v818;
                                if ( v818 < 0 )
                                  goto LABEL_217;
                                v157 = sub_1800A9610(v156, v156, (unsigned int *)&v958);
                                v818 = v157;
                                v3 = v157;
                                if ( v157 >= 0 )
                                  v158 = v958;
                                v847 = v158;
                                if ( v157 < 0 )
                                  goto LABEL_217;
                                v818 = sub_1800A9610(dwBytes, v158, (unsigned int *)&dwBytes);
                                v3 = v818;
                                if ( v818 < 0 )
                                  goto LABEL_217;
                                v160 = sub_1800A9610(v159, v159, (unsigned int *)&v958);
                                v818 = v160;
                                v3 = v160;
                                if ( v160 >= 0 )
                                  v161 = v958;
                                v847 = v161;
                                if ( v160 < 0 )
                                  goto LABEL_217;
                                v818 = sub_1800A9610(dwBytes, v161, (unsigned int *)&dwBytes);
                                v3 = v818;
                                if ( v818 < 0 )
                                  goto LABEL_217;
                                v163 = sub_1800A9610(v162, v162, (unsigned int *)&v958);
                                v818 = v163;
                                v3 = v163;
                                if ( v163 >= 0 )
                                  v164 = v958;
                                v847 = v164;
                                if ( v163 < 0 )
                                  goto LABEL_217;
                                v818 = sub_1800A9610(dwBytes, v164, (unsigned int *)&dwBytes);
                                v3 = v818;
                                if ( v818 < 0 )
                                  goto LABEL_217;
                                v166 = sub_1800A9610(v165, v165, (unsigned int *)&v958);
                                v818 = v166;
                                v3 = v166;
                                if ( v166 >= 0 )
                                  v167 = v958;
                                v847 = v167;
                                if ( v166 < 0 )
                                {
LABEL_217:
                                  v168 = v857;
                                }
                                else
                                {
                                  v3 = sub_1800A9610(dwBytes, v167, (unsigned int *)&dwBytes);
                                  v818 = v3;
                                  v168 = v857;
                                  if ( v3 >= 0 )
                                    v168 = dwBytes;
                                }
                                v830 = v168;
                                if ( v3 < 0 )
                                  goto LABEL_144;
                                v825 = 0LL;
                                v169 = 0;
                                v880 = 0LL;
                                v827 = 0LL;
                                v170 = 0LL;
                                LODWORD(v958) = 0;
                                v840 = 0LL;
                                v838 = 0;
                                v823 = 0LL;
                                v846 = 0LL;
                                v865 = 0;
                                v912 = __rdtsc();
                                v843 = 8;
                                v172 = sub_1800A9610(8u, SHIDWORD(Size), &v843);
                                if ( v172 >= 0 )
                                {
                                  v173 = (v843 + 7) & 0xFFFFFFF8;
                                  if ( v173 >= v843 )
                                  {
                                    v843 = (v843 + 7) & 0xFFFFFFF8;
                                    v174 = v173;
                                    v175 = GetProcessHeap();
                                    v176 = HeapAlloc(v175, 8u, v174);
                                    if ( v176 )
                                    {
                                      Src = v176;
                                      *v176 = Size;
                                      v172 = sub_1800A95F0((unsigned __int64)v176, 4LL, (unsigned __int64 *)&Src);
                                      if ( v172 < 0
                                        || (v178 = Src,
                                            *(_DWORD *)Src = HIDWORD(Size),
                                            v172 = sub_1800A95F0((unsigned __int64)v178, v177, (unsigned __int64 *)&Src),
                                            v172 < 0) )
                                      {
                                        v171 = 0LL;
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v176 + v843 - 8) = v912;
                                        memcpy(Src, lpMem, HIDWORD(Size));
                                        v825 = v176;
                                        v171 = v176;
                                        v176 = 0LL;
                                        v169 = v843;
                                      }
                                      if ( v176 )
                                      {
                                        v179 = GetProcessHeap();
                                        HeapFree(v179, 0, v176);
                                        v171 = v825;
                                      }
                                    }
                                    else
                                    {
                                      v172 = -1073741801;
                                      v171 = 0LL;
                                    }
                                    v47 = 0LL;
                                  }
                                  else
                                  {
                                    v172 = -1073741675;
                                  }
                                }
                                v3 = v172 | 0x10000000;
                                v818 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_375;
                                v893 = 0LL;
                                v180 = 0LL;
                                v842 = 0LL;
                                if ( v171 )
                                {
                                  v182 = v169;
                                  v845 = v169;
                                  if ( v169 && (v826 = sub_180053D1C(v169 + 8LL), (v183 = (char *)v826) != 0LL) )
                                  {
                                    v184 = (unsigned __int8 *)v825;
                                    v185 = 0;
                                    v820 = 0;
                                    v186 = 0LL;
                                    if ( v182 )
                                    {
                                      do
                                        v185 ^= *((_BYTE *)v825 + v186++);
                                      while ( v186 < v182 );
                                      v820 = v185;
                                    }
                                    v187 = -1;
                                    Src = (void *)0xC81ECB17B1B54A58LL;
                                    LODWORD(v824) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v188 = v826;
                                    v189 = 0;
                                    v190 = v182 & 7;
                                    if ( (v182 & 7) != 0 )
                                    {
                                      LODWORD(v824) = 0;
                                      LODWORD(dwBytes) = 0;
                                      v191 = 0;
                                      v192 = 0;
                                      v193 = 56;
                                      do
                                      {
                                        v194 = *v184++;
                                        if ( v192 >= 4 )
                                        {
                                          v195 = dwBytes;
                                          v191 |= v194 << v193;
                                        }
                                        else
                                        {
                                          v195 = (v194 << (v193 - 32)) | dwBytes;
                                          LODWORD(dwBytes) = v195;
                                        }
                                        ++v192;
                                        v193 -= 8;
                                      }
                                      while ( v192 < (int)v190 );
                                      LODWORD(v824) = v191;
                                      v189 = v195 ^ 0xB17A307A;
                                      v196 = v191 ^ 0x42F6B18D;
                                      v197 = 0;
                                      v198 = v195 ^ 0xB17A307A;
                                      v199 = v196;
                                      if ( (v182 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v837 = (SIZE_T)(v188 + 1);
                                          if ( v197 >= 4 )
                                          {
                                            v199 = __ROL4__(v199, 8);
                                            v200 = v199;
                                          }
                                          else
                                          {
                                            v198 = __ROL4__(v198, 8);
                                            v200 = v198;
                                          }
                                          *v188 = v200;
                                          ++v197;
                                          v188 = (_BYTE *)v837;
                                        }
                                        while ( v197 < (int)v190 );
                                      }
                                      if ( v190 <= 4 )
                                      {
                                        v187 = 0;
                                        if ( v190 < 4 )
                                          v189 = v189 >> (8 * (4 - v190)) << (8 * (4 - v190));
                                      }
                                      else
                                      {
                                        v187 = v196 >> (8 * (8 - v190)) << (8 * (8 - v190));
                                      }
                                      v183 = (char *)v826;
                                    }
                                    v201 = v182 >> 3;
                                    if ( v182 >> 3 )
                                    {
                                      v202 = v184 + 2;
                                      v203 = v824;
                                      v204 = dwBytes;
                                      v205 = WORD2(Src);
                                      v819 = WORD1(Src);
                                      v206 = v188 + 7;
                                      v207 = v201;
                                      do
                                      {
                                        v208 = v202[1] | ((*v202 | ((*(v202 - 1) | (*(v202 - 2) << 8)) << 8)) << 8);
                                        v209 = v202[5] | ((v202[4] | ((v202[3] | (v202[2] << 8)) << 8)) << 8);
                                        v837 = (SIZE_T)(v202 + 8);
                                        v210 = v209 ^ v187;
                                        v211 = HIDWORD(Src) ^ v208 ^ (v210 - 19032) ^ v189;
                                        v212 = (__ROR4__(v211, 7) + WORD1(Src) * __ROR4__(HIDWORD(Src) ^ v211, 15)) ^ v210;
                                        v213 = (v205 * __ROR4__(v212 - 1313519016, 9) - __ROR4__(v212, 10)) ^ v211;
                                        v214 = (__ROL4__(v213, 5) + HIWORD(Src) * __ROL4__(v213 ^ v205, 4)) ^ v212;
                                        v215 = (HIDWORD(Src) - (v214 ^ 0xB1B54A58)) ^ v213;
                                        v216 = (WORD1(Src) * (v215 - 19032) - (v215 >> 6)) ^ v214;
                                        v217 = (19032 * (v205 ^ __ROR4__(v216, 15))) ^ v215;
                                        v218 = (v205 * (HIWORD(Src) + __ROR4__(~v217, 3))) ^ v216;
                                        v219 = (v218 - 19032 - HIDWORD(Src)) ^ v217;
                                        v220 = (v819 * (v219 ^ HIWORD(Src))) ^ __ROR4__(v219, 10) ^ v218;
                                        v221 = __ROR4__(v220, 3) ^ (v205 * __ROL4__(v220 ^ 0x4A58, 6)) ^ v219;
                                        v222 = (19032 * (__ROR4__(v221, 15) - HIWORD(Src))) ^ v220;
                                        v223 = (v222 >> 15) ^ (19032 * __ROL4__(v222 - v205, 3)) ^ (v222 >> 1) ^ (19032 * (v222 ^ HIWORD(Src))) ^ v221;
                                        v224 = (WORD1(Src) * (v223 - v205) - (v223 >> 13)) ^ v222;
                                        v225 = __ROR4__(v224, 11) ^ (v205 * __ROR4__(-1313519016 - v224, 9)) ^ v223;
                                        v226 = (v225 + 1313519016 - HIWORD(Src)) ^ v224;
                                        v227 = (19032 * (v226 ^ WORD1(Src)) - __ROR4__(v226, 7)) ^ v225;
                                        v228 = (WORD1(Src) * __ROL4__(v227 ^ HIWORD(Src), 4) - __ROR4__(v227, 16)) ^ v226;
                                        v229 = (__ROR4__(v228, 4) + v205 * __ROR4__(-1313519016 - v228, 10)) ^ v227;
                                        v230 = __ROR4__(v229, 9) ^ (HIWORD(Src) * __ROR4__(v229 + 1313519016, 4)) ^ v228;
                                        v231 = (19032 * __ROL4__(HIDWORD(Src) ^ v230, 8) - __ROL4__(v230, 2)) ^ v229;
                                        v232 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v231, 11) - __ROR4__(v231, 12)) ^ v230;
                                        v233 = (v232 >> 8) ^ (v205 * (WORD1(Src) ^ v232)) ^ v231;
                                        v202 += 8;
                                        v234 = v233 ^ v232 ^ 0xB1B54A58;
                                        v235 = v204 ^ v233;
                                        v236 = HIDWORD(Src) ^ v234;
                                        v204 = v208;
                                        *(v206 - 4) = v235;
                                        v237 = v203 ^ v236;
                                        *v206 = v237;
                                        v203 = v209;
                                        v238 = __ROR4__(v235, 8);
                                        *(v206 - 5) = v238;
                                        v206 += 8;
                                        v239 = __ROR4__(v237, 8);
                                        *(v206 - 9) = v239;
                                        v240 = __ROR4__(v238, 8);
                                        *(v206 - 14) = v240;
                                        v241 = __ROR4__(v239, 8);
                                        *(v206 - 10) = v241;
                                        v242 = __ROR4__(v240, 8);
                                        v243 = __ROR4__(v241, 8);
                                        *(v206 - 15) = v242;
                                        *(v206 - 11) = v243;
                                        v187 = __ROR4__(v243, 8);
                                        v189 = __ROR4__(v242, 8);
                                        --v207;
                                      }
                                      while ( v207 );
                                      v185 = v820;
                                      v180 = v842;
                                      v182 = v845;
                                      v183 = (char *)v826;
                                    }
                                    v244 = v182 + 8;
                                    *(_QWORD *)&v183[v182] = v185;
                                    v893 = v183;
                                    v951 = v182 + 8;
                                    v952 = &qword_180700B38;
                                    v955 = 8LL;
                                    v943 = 160LL;
                                    v954 = xmmword_180700B50;
                                    v245 = GetProcessHeap();
                                    v246 = HeapAlloc(v245, 8u, 0x30uLL);
                                    v247 = v246;
                                    if ( v246 )
                                    {
                                      *v246 = v244;
                                      v248 = GetProcessHeap();
                                      v249 = HeapAlloc(v248, 8u, v244);
                                      if ( !v249 )
                                        goto LABEL_265;
                                      *((_QWORD *)v247 + 1) = v249;
                                      memcpy(v249, v183, v244);
                                      v247[4] = 160;
                                      v250 = GetProcessHeap();
                                      v251 = HeapAlloc(v250, 8u, 0xA0uLL);
                                      if ( !v251 )
                                        goto LABEL_265;
                                      *((_QWORD *)v247 + 3) = v251;
                                      *v251 = xmmword_180700B50[0];
                                      v251[1] = xmmword_180700B50[1];
                                      v251[2] = xmmword_180700B50[2];
                                      v251[3] = xmmword_180700B50[3];
                                      v251[4] = xmmword_180700B50[4];
                                      v251[5] = xmmword_180700B50[5];
                                      v251[6] = xmmword_180700B50[6];
                                      v251[7] = xmmword_180700B50[7];
                                      v251[8] = xmmword_180700B50[8];
                                      v251[9] = xmmword_180700B50[9];
                                      v247[8] = 8;
                                      v252 = GetProcessHeap();
                                      v253 = HeapAlloc(v252, 8u, 8uLL);
                                      if ( v253 )
                                      {
                                        *((_QWORD *)v247 + 5) = v253;
                                        v180 = v247;
                                        *v253 = qword_180700B38;
                                        v181 = 0;
                                        v247 = 0LL;
                                      }
                                      else
                                      {
LABEL_265:
                                        v181 = -1073741801;
                                      }
                                      if ( v247 )
                                      {
                                        v254 = (void *)*((_QWORD *)v247 + 1);
                                        if ( v254 )
                                        {
                                          v255 = GetProcessHeap();
                                          HeapFree(v255, 0, v254);
                                          *((_QWORD *)v247 + 1) = 0LL;
                                        }
                                        v256 = (void *)*((_QWORD *)v247 + 3);
                                        if ( v256 )
                                        {
                                          v257 = GetProcessHeap();
                                          HeapFree(v257, 0, v256);
                                          *((_QWORD *)v247 + 3) = 0LL;
                                        }
                                        v258 = (void *)*((_QWORD *)v247 + 5);
                                        if ( v258 )
                                        {
                                          v259 = GetProcessHeap();
                                          HeapFree(v259, 0, v258);
                                          *((_QWORD *)v247 + 5) = 0LL;
                                        }
                                        v260 = GetProcessHeap();
                                        HeapFree(v260, 0, v247);
                                      }
                                    }
                                    else
                                    {
                                      v181 = -1073741801;
                                    }
                                    if ( v181 >= 0 )
                                    {
                                      v880 = v180;
                                      v180 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v181 = -1073741823;
                                  }
                                  v47 = v893;
                                  if ( v893 )
                                  {
                                    v261 = GetProcessHeap();
                                    HeapFree(v261, 0, v47);
                                    v47 = 0LL;
                                    v893 = 0LL;
                                  }
                                  if ( v180 )
                                  {
                                    v262 = (void *)v180[1];
                                    if ( v262 )
                                    {
                                      v263 = GetProcessHeap();
                                      HeapFree(v263, 0, v262);
                                      v180[1] = 0LL;
                                    }
                                    v264 = (void *)v180[3];
                                    if ( v264 )
                                    {
                                      v265 = GetProcessHeap();
                                      HeapFree(v265, 0, v264);
                                      v180[3] = 0LL;
                                    }
                                    v47 = (void *)v180[5];
                                    if ( v47 )
                                    {
                                      v266 = GetProcessHeap();
                                      HeapFree(v266, 0, v47);
                                      v47 = 0LL;
                                      v180[5] = 0LL;
                                    }
                                    v267 = GetProcessHeap();
                                    HeapFree(v267, 0, v180);
                                  }
                                }
                                else
                                {
                                  v181 = -1073741811;
                                }
                                v3 = v181 | 0x10000000;
                                v818 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_374;
                                v268 = (const void **)v880;
                                LODWORD(dwBytes) = 4;
                                v270 = sub_1800A9610(4u, *(_DWORD *)v880, (unsigned int *)&dwBytes);
                                if ( v270 < 0
                                  || (v270 = sub_1800A9610(dwBytes, v269, (unsigned int *)&dwBytes), v270 < 0)
                                  || (v270 = sub_1800A9610(dwBytes, *((_DWORD *)v268 + 4), (unsigned int *)&dwBytes),
                                      v270 < 0)
                                  || (v270 = sub_1800A9610(dwBytes, v271, (unsigned int *)&dwBytes), v270 < 0) )
                                {
                                  v272 = v856;
                                }
                                else
                                {
                                  v270 = sub_1800A9610(dwBytes, *((_DWORD *)v268 + 8), (unsigned int *)&dwBytes);
                                  v272 = v856;
                                  if ( v270 >= 0 )
                                    v272 = dwBytes;
                                  v856 = v272;
                                }
                                if ( v270 >= 0 )
                                {
                                  v273 = v272;
                                  v274 = GetProcessHeap();
                                  v275 = HeapAlloc(v274, 8u, v273);
                                  if ( v275 )
                                  {
                                    *v275 = *(_DWORD *)v268;
                                    Src = v275;
                                    v270 = sub_1800A95F0((unsigned __int64)v275, 4LL, (unsigned __int64 *)&Src);
                                    if ( v270 >= 0 )
                                    {
                                      memcpy(Src, v268[1], *(unsigned int *)v268);
                                      v270 = sub_1800A95F0(
                                               (unsigned __int64)Src,
                                               *(unsigned int *)v268,
                                               (unsigned __int64 *)&Src);
                                      if ( v270 >= 0 )
                                      {
                                        v276 = Src;
                                        *(_DWORD *)Src = *((_DWORD *)v268 + 4);
                                        v270 = sub_1800A95F0((unsigned __int64)v276, 4LL, (unsigned __int64 *)&Src);
                                        if ( v270 >= 0 )
                                        {
                                          memcpy(Src, v268[3], *((unsigned int *)v268 + 4));
                                          v270 = sub_1800A95F0(
                                                   (unsigned __int64)Src,
                                                   *((unsigned int *)v268 + 4),
                                                   (unsigned __int64 *)&Src);
                                          if ( v270 >= 0 )
                                          {
                                            v277 = Src;
                                            *(_DWORD *)Src = *((_DWORD *)v268 + 8);
                                            v270 = sub_1800A95F0((unsigned __int64)v277, 4LL, (unsigned __int64 *)&Src);
                                            if ( v270 >= 0 )
                                            {
                                              memcpy(Src, v268[5], *((unsigned int *)v268 + 8));
                                              v270 = sub_1800A95F0(
                                                       (unsigned __int64)Src,
                                                       *((unsigned int *)v268 + 8),
                                                       (unsigned __int64 *)&Src);
                                              if ( v270 >= 0 )
                                              {
                                                v827 = v275;
                                                v275 = 0LL;
                                                LODWORD(v958) = v856;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v275 )
                                    {
                                      v278 = GetProcessHeap();
                                      HeapFree(v278, 0, v275);
                                    }
                                  }
                                  else
                                  {
                                    v270 = -1073741801;
                                  }
                                  v47 = 0LL;
                                }
                                v3 = v270 | 0x10000000;
                                v818 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_374;
                                v914 = v47;
                                v891 = (int)v47;
                                v915 = v47;
                                v892 = (int)v47;
                                v855 = 8;
                                v279 = sub_1800A9610(8u, v830, &v855);
                                v3 = v279 | 0x10000000;
                                v818 = v279 | 0x10000000;
                                if ( v279 >= 0 )
                                {
                                  v281 = (v855 + 7) & 0xFFFFFFF8;
                                  if ( v281 >= v855 )
                                  {
                                    v878 = (v855 + 7) & 0xFFFFFFF8;
                                    v282 = sub_1800A9610(v281, v280, &v878);
                                    v283 = v870;
                                    v818 = v282;
                                    v3 = v282;
                                    if ( v282 >= 0 )
                                      v283 = v878;
                                    v870 = v283;
                                  }
                                  else
                                  {
                                    v3 = -1073741675;
                                    v818 = -1073741675;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_374;
                                  if ( !lpMem || (unsigned int)Size <= 1 )
                                    goto LABEL_345;
                                  v284 = (unsigned int *)lpMem;
                                  Src = lpMem;
                                  while ( 1 )
                                  {
                                    v285 = *v284;
                                    v818 = sub_1800A95F0((unsigned __int64)v284, 4LL, (unsigned __int64 *)&Src);
                                    v3 = v818;
                                    if ( v818 < 0 )
                                      break;
                                    v818 = sub_1800A95F0((unsigned __int64)Src, v285, (unsigned __int64 *)&Src);
                                    v3 = v818;
                                    if ( v818 < 0 )
                                      break;
                                    v284 = (unsigned int *)Src;
                                    if ( v286 != -1 )
                                    {
                                      v818 = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v818;
                                      if ( v818 >= 0 )
                                      {
                                        v288 = Src;
                                        v891 = v287;
                                        if ( !v287 )
                                          v288 = 0LL;
                                        v914 = v288;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_374;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v289 = (unsigned int *)lpMem;
                                    Src = lpMem;
                                    while ( 1 )
                                    {
                                      v290 = *v289;
                                      v818 = sub_1800A95F0((unsigned __int64)v289, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v818;
                                      if ( v818 < 0 )
                                        break;
                                      v818 = sub_1800A95F0((unsigned __int64)Src, v290, (unsigned __int64 *)&Src);
                                      v3 = v818;
                                      if ( v818 < 0 )
                                        break;
                                      v289 = (unsigned int *)Src;
                                      if ( (unsigned int)(v292 + 1) >= 2 )
                                      {
                                        v818 = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                        v3 = v818;
                                        if ( v818 >= 0 )
                                        {
                                          v294 = Src;
                                          LODWORD(v47) = v293;
                                          v892 = v293;
                                          if ( !v293 )
                                            v294 = 0LL;
                                          v915 = v294;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_374;
                                    LODWORD(dwBytes) = 4;
                                    v818 = sub_1800A9610(4u, v291, (unsigned int *)&dwBytes);
                                    v3 = v818;
                                    if ( v818 < 0
                                      || (v818 = sub_1800A9610(dwBytes, v295, (unsigned int *)&dwBytes),
                                          v3 = v818,
                                          v818 < 0)
                                      || (v818 = sub_1800A9610(dwBytes, v296, (unsigned int *)&dwBytes),
                                          v3 = v818,
                                          v818 < 0)
                                      || (v818 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v818, v818 < 0) )
                                    {
                                      v297 = v873;
                                    }
                                    else
                                    {
                                      v3 = sub_1800A9610(dwBytes, (int)v47, (unsigned int *)&dwBytes);
                                      v818 = v3;
                                      v297 = v873;
                                      if ( v3 >= 0 )
                                        v297 = dwBytes;
                                      v873 = v297;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_374;
                                    if ( v297 > 0x400000 )
                                    {
                                      v3 = -2147418113;
LABEL_373:
                                      v818 = v3;
LABEL_374:
                                      v170 = v823;
LABEL_375:
                                      if ( v825 )
                                      {
                                        v307 = GetProcessHeap();
                                        HeapFree(v307, 0, v825);
                                      }
                                      v308 = v880;
                                      if ( v880 )
                                      {
                                        v309 = (void *)*((_QWORD *)v880 + 1);
                                        if ( v309 )
                                        {
                                          v310 = GetProcessHeap();
                                          HeapFree(v310, 0, v309);
                                          v308[1] = 0LL;
                                        }
                                        v311 = (void *)v308[3];
                                        if ( v311 )
                                        {
                                          v312 = GetProcessHeap();
                                          HeapFree(v312, 0, v311);
                                          v308[3] = 0LL;
                                        }
                                        v313 = (void *)v308[5];
                                        if ( v313 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                          v308[5] = 0LL;
                                        }
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v308);
                                        v880 = 0LL;
                                      }
                                      v316 = v827;
                                      if ( v827 )
                                      {
                                        v317 = GetProcessHeap();
                                        HeapFree(v317, 0, v316);
                                      }
                                      v318 = v840;
                                      if ( v840 )
                                      {
                                        v319 = GetProcessHeap();
                                        HeapFree(v319, 0, v318);
                                      }
                                      if ( v170 )
                                      {
                                        v320 = (void *)*((_QWORD *)v170 + 1);
                                        if ( v320 )
                                        {
                                          v321 = GetProcessHeap();
                                          HeapFree(v321, 0, v320);
                                          *((_QWORD *)v170 + 1) = 0LL;
                                        }
                                        v322 = (void *)*((_QWORD *)v170 + 3);
                                        if ( v322 )
                                        {
                                          v323 = GetProcessHeap();
                                          HeapFree(v323, 0, v322);
                                          *((_QWORD *)v170 + 3) = 0LL;
                                        }
                                        v324 = (void *)*((_QWORD *)v170 + 5);
                                        if ( v324 )
                                        {
                                          v325 = GetProcessHeap();
                                          HeapFree(v325, 0, v324);
                                          *((_QWORD *)v170 + 5) = 0LL;
                                        }
                                        v326 = GetProcessHeap();
                                        HeapFree(v326, 0, v170);
                                      }
                                      v327 = v846;
                                      if ( v846 )
                                      {
                                        v328 = GetProcessHeap();
                                        HeapFree(v328, 0, v327);
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_144;
                                      if ( !LODWORD(v849[0]) )
                                        goto LABEL_537;
                                      v329 = 4LL;
                                      if ( v849[1] )
                                      {
                                        v842 = v849[1];
                                        v818 = sub_1800A95F0((unsigned __int64)v849[1], 4LL, (unsigned __int64 *)&v842);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                        {
                                          v330 = v897;
                                          v331 = v919;
                                        }
                                        else
                                        {
                                          v331 = (int *)v842;
                                          v897 = v330;
                                          if ( !v330 )
                                            v331 = 0LL;
                                          v919 = v331;
                                        }
                                        if ( v818 < 0 )
                                          goto LABEL_144;
                                        if ( v330 != (_DWORD)v329 )
                                          goto LABEL_554;
                                        v851 = *v331;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v818 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_144;
                                      v3 = v851;
                                      if ( v851 == -805306333 )
                                        v3 = -2147024774;
                                      v818 = v3;
                                      v851 = v3;
                                      if ( v3 != -2147024774 && v3 < 0 )
                                        goto LABEL_144;
                                      if ( LODWORD(v849[0]) != 6 )
                                      {
LABEL_537:
                                        v3 = -1073425151;
LABEL_540:
                                        v818 = v3;
                                        goto LABEL_144;
                                      }
                                      if ( v849[1] )
                                      {
                                        v453 = v849[1];
                                        v825 = v849[1];
                                        do
                                        {
                                          v818 = sub_1800A95F0((unsigned __int64)v453, v329, (unsigned __int64 *)&v825);
                                          v3 = v818;
                                          if ( v818 < 0 )
                                            goto LABEL_563;
                                          v818 = sub_1800A95F0((unsigned __int64)v825, v454, (unsigned __int64 *)&v825);
                                          v3 = v818;
                                          if ( v818 < 0 )
                                            goto LABEL_563;
                                          v453 = v825;
                                        }
                                        while ( v455 == -1 );
                                        v818 = sub_1800A95F0((unsigned __int64)v825, v329, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                        {
LABEL_563:
                                          v456 = v898;
                                          v457 = v920;
                                          goto LABEL_564;
                                        }
                                        v457 = v825;
                                        v898 = v456;
                                        if ( !v456 )
                                          v457 = 0LL;
                                        v920 = v457;
LABEL_564:
                                        if ( v3 < 0 )
                                          goto LABEL_144;
                                        if ( v456 != 8 )
                                          goto LABEL_554;
                                        v925 = *v457;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v818 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_144;
                                      if ( v849[1] )
                                      {
                                        v458 = v849[1];
                                        v825 = v849[1];
                                        do
                                        {
                                          v818 = sub_1800A95F0((unsigned __int64)v458, v329, (unsigned __int64 *)&v825);
                                          v3 = v818;
                                          if ( v818 < 0 )
                                            goto LABEL_578;
                                          v818 = sub_1800A95F0((unsigned __int64)v825, v459, (unsigned __int64 *)&v825);
                                          v3 = v818;
                                          if ( v818 < 0 )
                                            goto LABEL_578;
                                          v458 = v825;
                                        }
                                        while ( (unsigned int)(v460 + 1) < 2 );
                                        v818 = sub_1800A95F0((unsigned __int64)v825, v329, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                        {
LABEL_578:
                                          v461 = v899;
                                          v462 = v921;
                                          goto LABEL_579;
                                        }
                                        v462 = v825;
                                        v899 = v461;
                                        if ( !v461 )
                                          v462 = 0LL;
                                        v921 = v462;
LABEL_579:
                                        if ( v3 < 0 )
                                          goto LABEL_144;
                                        if ( v461 != (_DWORD)v329 )
                                          goto LABEL_554;
                                        v903 = *v462;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v818 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_144;
                                      if ( !v849[1] )
                                      {
                                        v3 = -1073741811;
                                        goto LABEL_540;
                                      }
                                      v463 = v849[1];
                                      v825 = v849[1];
                                      while ( 1 )
                                      {
                                        v818 = sub_1800A95F0((unsigned __int64)v463, v329, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                          break;
                                        v818 = sub_1800A95F0((unsigned __int64)v825, v464, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                          break;
                                        v463 = v825;
                                        if ( (unsigned int)(v465 + 1) >= 3 )
                                        {
                                          v818 = sub_1800A95F0((unsigned __int64)v825, v329, (unsigned __int64 *)&v825);
                                          v3 = v818;
                                          if ( v818 >= 0 )
                                          {
                                            v467 = v825;
                                            v900 = v466;
                                            if ( !v466 )
                                              v467 = 0LL;
                                            v922 = v467;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_144;
                                      v468 = (unsigned int *)v849[1];
                                      v825 = v849[1];
                                      do
                                      {
                                        v469 = *v468;
                                        v818 = sub_1800A95F0((unsigned __int64)v468, 4LL, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                          goto LABEL_602;
                                        v818 = sub_1800A95F0((unsigned __int64)v825, v469, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                          goto LABEL_602;
                                        v468 = (unsigned int *)v825;
                                      }
                                      while ( (unsigned int)(v470 + 1) < 4 );
                                      v818 = sub_1800A95F0((unsigned __int64)v825, 4LL, (unsigned __int64 *)&v825);
                                      v3 = v818;
                                      if ( v818 < 0 )
                                      {
LABEL_602:
                                        v471 = v901;
                                        v472 = v923;
                                        goto LABEL_603;
                                      }
                                      v472 = (unsigned int *)v825;
                                      v901 = v471;
                                      if ( !v471 )
                                        v472 = 0LL;
                                      v923 = v472;
LABEL_603:
                                      if ( v3 < 0 )
                                      {
                                        v473 = v888;
                                      }
                                      else
                                      {
                                        if ( v471 != 4 )
                                          goto LABEL_554;
                                        v473 = *v472;
                                        v888 = *v472;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_144;
                                      v474 = (unsigned int *)v849[1];
                                      v825 = v849[1];
                                      do
                                      {
                                        v475 = *v474;
                                        v818 = sub_1800A95F0((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                          goto LABEL_616;
                                        v818 = sub_1800A95F0((unsigned __int64)v825, v475, (unsigned __int64 *)&v825);
                                        v3 = v818;
                                        if ( v818 < 0 )
                                          goto LABEL_616;
                                        v474 = (unsigned int *)v825;
                                      }
                                      while ( (unsigned int)(v478 + 1) < 5 );
                                      v818 = sub_1800A95F0((unsigned __int64)v825, 4LL, (unsigned __int64 *)&v825);
                                      v3 = v818;
                                      if ( v818 < 0 )
                                      {
LABEL_616:
                                        v479 = v902;
                                        v480 = v924;
                                        goto LABEL_617;
                                      }
                                      v480 = v825;
                                      v902 = v479;
                                      if ( !v479 )
                                        v480 = 0LL;
                                      v924 = v480;
LABEL_617:
                                      if ( v3 < 0 )
                                      {
                                        v481 = v871;
LABEL_621:
                                        if ( v3 < 0 )
                                          goto LABEL_144;
                                        if ( v905 == v925 )
                                        {
                                          v877 = v903;
                                          v876 = v473;
                                          v863 = v481;
                                          if ( v473 <= 4 && v476 <= 4 )
                                          {
                                            memcpy(v906, v477, v476);
                                            if ( v851 )
                                              v3 = v851;
                                          }
                                          else
                                          {
                                            v3 = -2147024774;
                                          }
                                          goto LABEL_540;
                                        }
                                        goto LABEL_537;
                                      }
                                      if ( v479 == 4 )
                                      {
                                        v481 = *v480;
                                        v871 = *v480;
                                        goto LABEL_621;
                                      }
LABEL_554:
                                      v3 = -1073741789;
                                      goto LABEL_540;
                                    }
                                    v838 = v297;
                                  }
                                  else
                                  {
LABEL_345:
                                    v3 = -1073741811;
                                    v818 = -1073741811;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_374;
                                v298 = v838;
                                v299 = GetProcessHeap();
                                v300 = (unsigned int *)HeapAlloc(v299, 8u, v298);
                                if ( v300 )
                                {
                                  v301 = v300;
                                  v840 = v300;
                                  v3 = 0x10000000;
                                }
                                else
                                {
                                  v301 = (unsigned int *)v840;
                                  v3 = -805306345;
                                }
                                v818 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_374;
                                if ( !v827 || !v301 )
                                {
                                  v3 = -2147024809;
                                  goto LABEL_373;
                                }
                                v939[0] = v827;
                                v940 = v958;
                                v941 = v838;
                                v939[1] = v301;
                                v942 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v303 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(
                                           134LL,
                                           v939);
                                  v304 = v838;
                                  v3 = v303 | 0x10000000;
                                  if ( v303 >= 0 )
                                    v304 = v941;
                                  v838 = v304;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v818 = LastError;
                                  v3 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v3 = (unsigned __int16)LastError | 0x80070000;
                                    v818 = v3;
                                  }
                                  v304 = v838;
                                  if ( v3 < 0 )
                                  {
LABEL_369:
                                    if ( v3 == -805306333 )
                                    {
                                      v3 = -2147024774;
                                      goto LABEL_373;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_374;
                                    v842 = 0LL;
                                    if ( v304 >= 4 )
                                    {
                                      v332 = *v301;
                                      v333 = v301 + 1;
                                      if ( v301 + 1 < v301 )
                                        goto LABEL_460;
                                      if ( v304 - 4 >= (unsigned int)v332 )
                                      {
                                        v334 = (unsigned int *)((char *)v333 + v332);
                                        v837 = (SIZE_T)v333 + v332;
                                        if ( (unsigned int *)((char *)v333 + v332) < v333
                                          || (unsigned int)v332 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_460;
                                        }
                                        if ( v304 - ((_DWORD)v332 + 4) >= 4 )
                                        {
                                          v335 = *v334;
                                          v336 = v334 + 1;
                                          if ( v334 + 1 < v334 )
                                            goto LABEL_460;
                                          v337 = v332 + 8;
                                          if ( (int)v332 + 8 < (unsigned int)(v332 + 4) )
                                            goto LABEL_460;
                                          if ( v304 - v337 >= (unsigned int)v335 )
                                          {
                                            v338 = (unsigned int *)((char *)v336 + v335);
                                            if ( (unsigned int *)((char *)v336 + v335) < v336 )
                                              goto LABEL_460;
                                            v339 = v337 + v335;
                                            if ( v337 + (unsigned int)v335 < v337 )
                                              goto LABEL_460;
                                            if ( v304 - v339 >= 4 )
                                            {
                                              v340 = *v338;
                                              Src = v338 + 1;
                                              if ( v338 + 1 < v338 )
                                                goto LABEL_460;
                                              v341 = v339 + 4;
                                              if ( v339 + 4 < v339 )
                                                goto LABEL_460;
                                              if ( v304 - v341 >= (unsigned int)v340 )
                                              {
                                                if ( v341 + (unsigned int)v340 >= v341 )
                                                {
                                                  if ( v304 == v341 + (_DWORD)v340
                                                    && (unsigned int)(v340 + v335 + v332) + 12LL == v304 )
                                                  {
                                                    v342 = GetProcessHeap();
                                                    v343 = HeapAlloc(v342, 8u, 0x30uLL);
                                                    if ( !v343 )
                                                    {
                                                      v344 = -1073741801;
LABEL_450:
                                                      v170 = v842;
                                                      v360 = 0LL;
                                                      if ( v344 < 0 )
                                                      {
                                                        v360 = v842;
                                                        v170 = 0LL;
                                                      }
                                                      v823 = v170;
                                                      if ( v360 )
                                                      {
                                                        v361 = (void *)v360[1];
                                                        if ( v361 )
                                                        {
                                                          v362 = GetProcessHeap();
                                                          HeapFree(v362, 0, v361);
                                                          v360[1] = 0LL;
                                                        }
                                                        v363 = (void *)v360[3];
                                                        if ( v363 )
                                                        {
                                                          v364 = GetProcessHeap();
                                                          HeapFree(v364, 0, v363);
                                                          v360[3] = 0LL;
                                                        }
                                                        v365 = (void *)v360[5];
                                                        if ( v365 )
                                                        {
                                                          v366 = GetProcessHeap();
                                                          HeapFree(v366, 0, v365);
                                                          v360[5] = 0LL;
                                                        }
                                                        v367 = GetProcessHeap();
                                                        HeapFree(v367, 0, v360);
                                                        v823 = v170;
                                                      }
LABEL_462:
                                                      v3 = v344 | 0x10000000;
                                                      v818 = v3;
                                                      if ( v3 < 0 )
                                                        goto LABEL_375;
                                                      v868 = 0LL;
                                                      v837 = 0LL;
                                                      v368 = 0;
                                                      if ( !v170
                                                        || (v842 = (LPVOID)*((_QWORD *)v170 + 1)) == 0LL
                                                        || (v369 = *v170) == 0 )
                                                      {
                                                        v3 = -805306355;
                                                        v818 = -805306355;
                                                        goto LABEL_375;
                                                      }
                                                      LODWORD(v826) = 0;
                                                      v370 = v369 - 8LL;
                                                      v848 = (void *)v370;
                                                      v371 = sub_180053D1C(v370);
                                                      v372 = 0;
                                                      v834 = v371;
                                                      v373 = v371;
                                                      if ( v371 )
                                                      {
                                                        v374 = (unsigned __int8 *)v842;
                                                        Src = (void *)0x7F1137FAB69605ELL;
                                                        v375 = 0;
                                                        v376 = v373;
                                                        LODWORD(v824) = 0;
                                                        v377 = v370 & 7;
                                                        if ( (v370 & 7) != 0 )
                                                        {
                                                          v830 = 0;
                                                          v378 = 56;
                                                          v379 = 0;
                                                          do
                                                          {
                                                            v380 = *v374++;
                                                            if ( v372 >= 4 )
                                                            {
                                                              v381 = (v380 << v378) | v830;
                                                              v830 = v381;
                                                            }
                                                            else
                                                            {
                                                              v381 = v830;
                                                              v379 |= v380 << (v378 - 32);
                                                            }
                                                            ++v372;
                                                            v378 -= 8;
                                                          }
                                                          while ( v372 < (int)v377 );
                                                          LODWORD(v824) = v379;
                                                          LODWORD(v958) = 0;
                                                          v382 = v381 ^ 0x699A899C;
                                                          v383 = v379 ^ 0x92F65A5;
                                                          v384 = v379 ^ 0x92F65A5;
                                                          v385 = v382;
                                                          if ( (v370 & 7) != 0 )
                                                          {
                                                            v386 = v958;
                                                            do
                                                            {
                                                              v845 = (SIZE_T)(v376 + 1);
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
                                                              *v376 = v387;
                                                              ++v386;
                                                              v376 = (_BYTE *)v845;
                                                            }
                                                            while ( v386 < (int)v377 );
                                                          }
                                                          if ( v377 <= 4 )
                                                          {
                                                            v372 = 0;
                                                            if ( v377 < 4 )
                                                              v383 = v383 >> (8 * (4 - v377)) << (8 * (4 - v377));
                                                          }
                                                          else
                                                          {
                                                            v372 = v382 >> (8 * (8 - v377)) << (8 * (8 - v377));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v830 = -1;
                                                          v383 = 0;
                                                        }
                                                        v845 = v370 >> 3;
                                                        if ( v370 >> 3 )
                                                        {
                                                          v388 = v376 + 7;
                                                          v389 = v845;
                                                          v390 = v374 + 2;
                                                          v391 = v830;
                                                          v392 = v824;
                                                          v393 = HIDWORD(Src) ^ 0xAB69605E;
                                                          LODWORD(dwBytes) = WORD2(Src);
                                                          LODWORD(v958) = WORD1(Src);
                                                          v394 = HIDWORD(Src);
                                                          do
                                                          {
                                                            v395 = v390[1] | ((*v390 | ((*(v390 - 1) | (*(v390 - 2) << 8)) << 8)) << 8);
                                                            v396 = v395 ^ v383;
                                                            v397 = v390[4] | ((v390[3] | (v390[2] << 8)) << 8);
                                                            v398 = v390[5];
                                                            v845 = (SIZE_T)(v390 + 8);
                                                            v399 = v398 | (v397 << 8);
                                                            v400 = v393 ^ v396 ^ v399 ^ v372;
                                                            v401 = (__ROL4__(v400, 10)
                                                                  + dwBytes * __ROL4__(v400 + 1419157410, 5)) ^ v396;
                                                            v402 = (WORD1(Src) * __ROR4__(v394 + v401, 9)
                                                                  - __ROL4__(v401, 2)) ^ v400;
                                                            v403 = (24670 * (v402 - dwBytes) - (v402 >> 13)) ^ v401;
                                                            v404 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v403, 6)
                                                                  - __ROL4__(v403, 2)) ^ v402;
                                                            v405 = (v394 - (v404 ^ 0xAB69605E)) ^ v403;
                                                            v406 = (v958 * (dwBytes ^ v405)) ^ __ROR4__(v405, 6) ^ v404;
                                                            v407 = (__ROL4__(v406, 2) + 24670
                                                                                      * __ROR4__(v394 + v406, 15)) ^ v405;
                                                            v408 = (HIWORD(Src) * __ROR4__(v407 + 1419157410, 14)
                                                                  - __ROL4__(v407, 8)) ^ v406;
                                                            v409 = __ROR4__(v408, 10) ^ (dwBytes
                                                                                       * __ROR4__(v408 ^ 0xAB69605E, 12)) ^ v407;
                                                            v410 = (v409 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v409)) ^ v408;
                                                            v411 = (HIWORD(Src) * (__ROR4__(~v410, 5) + 24670)) ^ v409;
                                                            v412 = (v411 - HIWORD(Src)) ^ 0xAB69605E ^ v410;
                                                            v413 = ((v412 >> 2)
                                                                  + dwBytes * __ROL4__(HIWORD(Src) ^ v412, 2)) ^ v411;
                                                            v414 = (__ROL4__(v413, 7)
                                                                  + WORD1(Src) * __ROR4__(v413 - v394, 6)) ^ v412;
                                                            v415 = (24670 * (dwBytes ^ v414) + __ROR4__(v414, 9)) ^ v413;
                                                            v416 = (__ROL4__(v415, 7)
                                                                  + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v415, 5)) ^ v414;
                                                            v417 = v393 ^ v416 ^ v415;
                                                            v418 = (dwBytes * (__ROR4__(v417, 3) - WORD1(Src))) ^ v416;
                                                            v419 = (24670 * __ROR4__(v418 - v394, 1) - __ROR4__(v418, 6)) ^ v417;
                                                            v420 = (__ROL4__(v419, 14)
                                                                  + HIWORD(Src) * __ROL4__(v419 - 1419157410, 3)) ^ v418;
                                                            v421 = (dwBytes * __ROL4__(v420 - 1419157410, 15)
                                                                  - __ROR4__(v420, 14)) ^ v419;
                                                            v422 = (v421 >> 3) ^ (WORD1(Src) * (v421 ^ 0x605E)) ^ v420;
                                                            v423 = v422 ^ v394;
                                                            v424 = v422;
                                                            v425 = v391 ^ v422;
                                                            v391 = v399;
                                                            v426 = v392 ^ __ROL4__(v424, 2) ^ (24670 * __ROL4__(v423, 4));
                                                            v392 = v395;
                                                            v427 = v426 ^ v421;
                                                            v390 = (unsigned __int8 *)v845;
                                                            *(v388 - 4) = v427;
                                                            *v388 = v425;
                                                            v388 += 8;
                                                            v428 = __ROR4__(v427, 8);
                                                            *(v388 - 13) = v428;
                                                            v429 = __ROR4__(v425, 8);
                                                            *(v388 - 9) = v429;
                                                            v430 = __ROR4__(v428, 8);
                                                            *(v388 - 14) = v430;
                                                            v431 = __ROR4__(v429, 8);
                                                            *(v388 - 10) = v431;
                                                            v432 = __ROR4__(v430, 8);
                                                            v433 = __ROR4__(v431, 8);
                                                            *(v388 - 15) = v432;
                                                            *(v388 - 11) = v433;
                                                            v372 = __ROR4__(v433, 8);
                                                            v383 = __ROR4__(v432, 8);
                                                            --v389;
                                                          }
                                                          while ( v389 );
                                                          v375 = 0;
                                                          v368 = v837;
                                                          v370 = (SIZE_T)v848;
                                                          v373 = v834;
                                                        }
                                                        for ( i = 0LL; i < v370; ++i )
                                                          v375 ^= v373[i];
                                                        if ( v375 == *(_QWORD *)((char *)v842 + v370) )
                                                        {
                                                          v435 = v373;
                                                          v868 = v373;
                                                          v368 = v370;
                                                          v373 = 0LL;
                                                          v436 = (int)v826;
                                                        }
                                                        else
                                                        {
                                                          v435 = v868;
                                                          v436 = -1073425151;
                                                        }
                                                        if ( v373 )
                                                        {
                                                          sub_18005EB70(v373);
                                                          v435 = v868;
                                                        }
                                                        if ( v436 >= 0 )
                                                        {
                                                          v846 = v435;
                                                          v3 = 0x10000000;
                                                          v435 = 0LL;
                                                          v868 = 0LL;
                                                          v865 = v368;
LABEL_500:
                                                          v818 = v3;
                                                          if ( v435 )
                                                          {
                                                            v437 = GetProcessHeap();
                                                            HeapFree(v437, 0, v435);
                                                            v368 = v865;
                                                            v868 = 0LL;
                                                          }
                                                          if ( v3 < 0 )
                                                            goto LABEL_374;
                                                          LODWORD(dwBytes) = 0;
                                                          Src = v846;
                                                          if ( v368 < 4 )
                                                            goto LABEL_371;
                                                          v830 = *(_DWORD *)v846;
                                                          v306 = sub_1800A95F0(
                                                                   (unsigned __int64)v846,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v306 < 0 )
                                                            goto LABEL_372;
                                                          v306 = sub_1800A9610(0, 4, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_372;
                                                          if ( v368 - (unsigned int)dwBytes < 4 )
                                                            goto LABEL_371;
                                                          v306 = sub_1800A95F0(
                                                                   (unsigned __int64)Src,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v306 < 0 )
                                                            goto LABEL_372;
                                                          v306 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_372;
                                                          if ( v368 - (unsigned int)dwBytes < v438 )
                                                            goto LABEL_371;
                                                          v306 = sub_1800A9610(dwBytes, v438, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_372;
                                                          v442 = Src;
                                                          v443 = (unsigned int)v440;
                                                          if ( (unsigned __int64)v368 + v439 < (unsigned __int64)Src
                                                                                             + v440
                                                            || v439 + v368 - (unsigned __int64)Src - v440 >= 8 )
                                                          {
LABEL_371:
                                                            v306 = -1073741762;
LABEL_372:
                                                            v3 = v306 | 0x10000000;
                                                            goto LABEL_373;
                                                          }
                                                          LODWORD(v824) = (_DWORD)v441;
                                                          v444 = v441;
                                                          v306 = (int)v441;
                                                          if ( Src )
                                                          {
                                                            v306 = sub_1800A95F0(
                                                                     (unsigned __int64)Src,
                                                                     (unsigned int)v440,
                                                                     (unsigned __int64 *)&v834);
                                                            if ( v306 < 0 )
                                                              goto LABEL_534;
                                                            v446 = v834;
                                                            if ( v442 < v834 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v306 = sub_1800A95F0(
                                                                         (unsigned __int64)v445,
                                                                         4LL,
                                                                         (unsigned __int64 *)&v834);
                                                                if ( v306 < 0 )
                                                                  goto LABEL_372;
                                                                if ( (unsigned __int64)v834 > v448 )
                                                                  goto LABEL_529;
                                                                v449 = sub_1800A9610(4u, *v447, (unsigned int *)&v826);
                                                                v306 = v449;
                                                                if ( v449 >= 0 )
                                                                  v451 = (unsigned int)v826;
                                                                v895 = v451;
                                                                if ( v449 < 0 )
                                                                  goto LABEL_372;
                                                                v306 = sub_1800A95F0(
                                                                         v450,
                                                                         v451,
                                                                         (unsigned __int64 *)&v848);
                                                                if ( v306 < 0 )
                                                                  goto LABEL_372;
                                                                v445 = v848;
                                                                if ( v848 > v446 )
                                                                  goto LABEL_529;
                                                                LODWORD(v824) = v824 + 1;
                                                                if ( v848 >= v446 )
                                                                {
                                                                  LODWORD(v440) = v443;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v445 != v446 )
                                                            {
LABEL_529:
                                                              v306 = -1073741811;
                                                              goto LABEL_372;
                                                            }
                                                          }
                                                          if ( (_DWORD)v440 )
                                                          {
                                                            v452 = GetProcessHeap();
                                                            v444 = HeapAlloc(v452, 8u, v443);
                                                            if ( !v444 )
                                                            {
                                                              v306 = -1073741801;
                                                              goto LABEL_534;
                                                            }
                                                            v306 = 0;
                                                          }
                                                          if ( v442 )
                                                            memcpy(v444, v442, v443);
                                                          LODWORD(v849[0]) = v824;
                                                          v849[1] = v444;
LABEL_534:
                                                          if ( v306 < 0 || v830 == LODWORD(v849[0]) )
                                                            goto LABEL_372;
                                                          goto LABEL_371;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v435 = v868;
                                                      }
                                                      v368 = v865;
                                                      v3 = -805306367;
                                                      goto LABEL_500;
                                                    }
                                                    if ( v840 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v343 = 0;
                                                      v343[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v343 = v332;
                                                      v345 = GetProcessHeap();
                                                      v346 = HeapAlloc(v345, 8u, v332);
                                                      if ( !v346 )
                                                        goto LABEL_431;
                                                      v343[1] = v346;
                                                      memcpy(v346, (char *)v840 + 4, v332);
                                                    }
                                                    v347 = (const void *)(v837 + 4);
                                                    if ( v837 == -4LL )
                                                    {
                                                      *((_DWORD *)v343 + 4) = 0;
                                                      v343[3] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v343 + 4) = v335;
                                                      v348 = GetProcessHeap();
                                                      v349 = HeapAlloc(v348, 8u, v335);
                                                      if ( !v349 )
                                                        goto LABEL_431;
                                                      v343[3] = v349;
                                                      memcpy(v349, v347, v335);
                                                    }
                                                    v350 = Src;
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v343 + 8) = 0;
                                                      v343[5] = 0LL;
                                                      goto LABEL_441;
                                                    }
                                                    *((_DWORD *)v343 + 8) = v340;
                                                    v351 = GetProcessHeap();
                                                    v352 = HeapAlloc(v351, 8u, v340);
                                                    if ( v352 )
                                                    {
                                                      v343[5] = v352;
                                                      memcpy(v352, v350, v340);
LABEL_441:
                                                      v842 = v343;
                                                      v344 = 0;
                                                      v343 = 0LL;
LABEL_442:
                                                      if ( v343 )
                                                      {
                                                        v353 = (void *)v343[1];
                                                        if ( v353 )
                                                        {
                                                          v354 = GetProcessHeap();
                                                          HeapFree(v354, 0, v353);
                                                          v343[1] = 0LL;
                                                        }
                                                        v355 = (void *)v343[3];
                                                        if ( v355 )
                                                        {
                                                          v356 = GetProcessHeap();
                                                          HeapFree(v356, 0, v355);
                                                          v343[3] = 0LL;
                                                        }
                                                        v357 = (void *)v343[5];
                                                        if ( v357 )
                                                        {
                                                          v358 = GetProcessHeap();
                                                          HeapFree(v358, 0, v357);
                                                          v343[5] = 0LL;
                                                        }
                                                        v359 = GetProcessHeap();
                                                        HeapFree(v359, 0, v343);
                                                      }
                                                      goto LABEL_450;
                                                    }
LABEL_431:
                                                    v344 = -1073741801;
                                                    goto LABEL_442;
                                                  }
                                                  goto LABEL_427;
                                                }
LABEL_460:
                                                v344 = -1073741675;
                                                goto LABEL_461;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_427:
                                    v344 = -1073741762;
LABEL_461:
                                    v170 = v823;
                                    goto LABEL_462;
                                  }
                                  v3 = -2147467259;
                                }
                                v818 = v3;
                                goto LABEL_369;
                              }
LABEL_144:
                              v4 = (void *)v822;
LABEL_145:
                              Size = 0LL;
                              v102 = lpMem;
                              if ( lpMem )
                              {
                                v103 = GetProcessHeap();
                                HeapFree(v103, 0, v102);
                                lpMem = 0LL;
                              }
                              v104 = v849[1];
                              v849[0] = 0LL;
                              if ( v849[1] )
                              {
                                v105 = GetProcessHeap();
                                HeapFree(v105, 0, v104);
                                v849[1] = 0LL;
                              }
                              if ( v4 )
                              {
                                v106 = GetProcessHeap();
                                HeapFree(v106, 0, v4);
                              }
                              v107 = v869;
                              if ( v869 )
                              {
                                v108 = GetProcessHeap();
                                HeapFree(v108, 0, v107);
                              }
                              v109 = 0LL;
                              if ( v3 < 0 )
                                goto LABEL_1005;
                              if ( !v863 )
                              {
LABEL_636:
                                v488 = v877;
                                v908 = v876;
                                v896 = (int *)v906;
                                v836 = 0LL;
                                goto LABEL_1006;
                              }
                              v833 = 0LL;
                              v110 = 0LL;
                              v926 = &unk_180700BF0;
                              *(_OWORD *)v881 = 0LL;
                              v111 = GetProcessHeap();
                              v112 = HeapAlloc(v111, 8u, 0xA0uLL);
                              v113 = v112;
                              if ( !v112 )
                              {
LABEL_628:
                                v832 = 0LL;
                                v482 = v833;
                                if ( v833 )
                                {
                                  v483 = GetProcessHeap();
                                  HeapFree(v483, 0, v482);
                                  v833 = 0LL;
                                }
                                v881[0] = 0LL;
                                v484 = v881[1];
                                if ( v881[1] )
                                {
                                  v485 = GetProcessHeap();
                                  HeapFree(v485, 0, v484);
                                  v881[1] = 0LL;
                                }
                                if ( v110 )
                                {
                                  v486 = GetProcessHeap();
                                  HeapFree(v486, 0, v110);
                                }
                                if ( v109 )
                                {
                                  v487 = GetProcessHeap();
                                  HeapFree(v487, 0, v109);
                                }
                                goto LABEL_636;
                              }
                              v114 = v926;
                              v823 = v112;
                              *v112 = *v926;
                              v112[1] = v114[1];
                              v112[2] = v114[2];
                              v112[3] = v114[3];
                              v112[4] = v114[4];
                              v112[5] = v114[5];
                              v112[6] = v114[6];
                              v112[7] = v114[7];
                              v112[8] = v114[8];
                              v112[9] = v114[9];
                              v927 = &unk_180700B40;
                              v115 = GetProcessHeap();
                              v116 = HeapAlloc(v115, 8u, 8uLL);
                              v117 = v116;
                              if ( !v116 )
                                goto LABEL_627;
                              v109 = v116;
                              Src = v116;
                              *v116 = *v927;
                              v928 = __rdtsc();
                              LODWORD(dwBytes) = 0;
                              if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&v826) < 0
                                || (int)sub_1800A9610(0, (int)v826, (unsigned int *)&dwBytes) < 0
                                || (int)sub_1800A9610(v118, 160, (unsigned int *)&v826) < 0
                                || (v119 = sub_1800A9610(dwBytes, (int)v826, (unsigned int *)&dwBytes), (v122 | v119) < 0)
                                || (int)sub_1800A9610(v120, v121 + 8, (unsigned int *)&v826) < 0
                                || (v123 = sub_1800A9610(dwBytes, (int)v826, (unsigned int *)&dwBytes), (v126 | v123) < 0)
                                || (int)sub_1800A9610(v124, v125 + 8, (unsigned int *)&v826) < 0
                                || (v933 = (int)v826,
                                    v127 = sub_1800A9610(dwBytes, (int)v826, (unsigned int *)&dwBytes),
                                    (v128 | v127) < 0) )
                              {
LABEL_627:
                                v110 = v113;
                                goto LABEL_628;
                              }
                              HIDWORD(v832) = dwBytes;
                              v129 = dwBytes;
                              v130 = GetProcessHeap();
                              v131 = HeapAlloc(v130, 8u, v129);
                              if ( v131 )
                              {
                                v833 = v131;
                                LODWORD(v832) = 0;
                                v904 = 4;
                                if ( (int)sub_1800A95F0((unsigned __int64)v131, 4LL, (unsigned __int64 *)&v835) >= 0
                                  && v132 + 2 <= (unsigned int *)((char *)v132 + HIDWORD(v832)) )
                                {
                                  v134 = v835;
                                  *v132 = v133;
                                  *v134 = v904;
                                  v135 = v832 + 1;
                                  LODWORD(v832) = v832 + 1;
                                  if ( v833 )
                                  {
                                    v489 = (int *)v833;
                                    v827 = v833;
                                    if ( v135 )
                                    {
                                      while ( (int)sub_1800A9610(4u, *v489, (unsigned int *)&v826) >= 0 )
                                      {
                                        v882 = (int)v826;
                                        if ( (int)sub_1800A95F0(v490, (unsigned int)v826, (unsigned __int64 *)&v827) < 0 )
                                          goto LABEL_626;
                                        v489 = (int *)v827;
                                        if ( v491 + 1 >= v492 )
                                          goto LABEL_641;
                                      }
                                      goto LABEL_659;
                                    }
LABEL_641:
                                    v493 = sub_1800A95F0((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v835);
                                    v137 = 0LL;
                                    v495 = v493;
                                    if ( v493 >= 0 && v494 + 41 <= (_DWORD *)((char *)v833 + HIDWORD(v832)) )
                                    {
                                      v496 = v835;
                                      v497 = v136 + 124;
                                      *v494 = 160;
                                      *v496 = *v113;
                                      v496[1] = v113[1];
                                      v496[2] = v113[2];
                                      v496[3] = v113[3];
                                      v496[4] = v113[4];
                                      v496[5] = v113[5];
                                      v496[6] = v113[6];
                                      *(_OWORD *)((char *)v496 + v497 - 16) = v113[7];
                                      *(_OWORD *)((char *)v496 + v497) = *(_OWORD *)((char *)v113 + v497);
                                      *(_OWORD *)((char *)v496 + v497 + 16) = *(_OWORD *)((char *)v113 + v497 + 16);
                                      v138 = v832 + 1;
                                      LODWORD(v832) = v832 + 1;
                                      if ( v495 >= 0 )
                                        goto LABEL_644;
                                    }
                                  }
                                  else
                                  {
                                    if ( (int)sub_1800A9610(v133, 160, (unsigned int *)&v826) < 0 )
                                      goto LABEL_659;
                                    v882 = (int)v826;
                                    if ( (int)sub_1800A9610(HIDWORD(v832), (int)v826, (unsigned int *)&v832 + 1) >= 0 )
                                    {
                                      v138 = v832 + 1;
                                      LODWORD(v832) = v832 + 1;
LABEL_644:
                                      if ( v833 == v137 )
                                      {
                                        if ( (int)sub_1800A9610(v136, 8, (unsigned int *)&v826) < 0 )
                                          goto LABEL_659;
                                        v883 = (int)v826;
                                        if ( (int)sub_1800A9610(HIDWORD(v832), (int)v826, (unsigned int *)&v832 + 1) < 0 )
                                          goto LABEL_659;
                                        v500 = v832 + 1;
                                        LODWORD(v832) = v832 + 1;
                                        goto LABEL_656;
                                      }
                                      v501 = (int *)v833;
                                      v827 = v833;
                                      if ( v138 )
                                      {
                                        while ( (int)sub_1800A9610(4u, *v501, (unsigned int *)&v826) >= 0 )
                                        {
                                          v883 = (int)v826;
                                          if ( (int)sub_1800A95F0(v502, (unsigned int)v826, (unsigned __int64 *)&v827) < 0 )
                                            goto LABEL_626;
                                          v501 = (int *)v827;
                                          if ( v504 + 1 >= v503 )
                                            goto LABEL_652;
                                        }
                                        goto LABEL_659;
                                      }
LABEL_652:
                                      v505 = sub_1800A95F0((unsigned __int64)v501, 4LL, (unsigned __int64 *)&v835);
                                      v499 = 0LL;
                                      v507 = v505;
                                      if ( v505 >= 0 && v506 + 3 <= (_DWORD *)((char *)v833 + HIDWORD(v832)) )
                                      {
                                        v508 = v835;
                                        *v506 = 8;
                                        *v508 = *v117;
                                        v500 = v832 + 1;
                                        LODWORD(v832) = v832 + 1;
                                        if ( v507 < 0 )
                                          goto LABEL_659;
                                        v498 = 4;
LABEL_656:
                                        v911 = v928;
                                        if ( v833 == v499 )
                                        {
                                          if ( (int)sub_1800A9610(v498, 8, (unsigned int *)&v826) < 0 )
                                            goto LABEL_659;
                                          v884 = (int)v826;
                                          if ( (int)sub_1800A9610(HIDWORD(v832), (int)v826, (unsigned int *)&v832 + 1) < 0 )
                                            goto LABEL_659;
                                        }
                                        else
                                        {
                                          v510 = (int *)v833;
                                          v827 = v833;
                                          if ( v500 )
                                          {
                                            while ( (int)sub_1800A9610(4u, *v510, (unsigned int *)&v826) >= 0 )
                                            {
                                              v884 = (int)v826;
                                              if ( (int)sub_1800A95F0(
                                                          v511,
                                                          (unsigned int)v826,
                                                          (unsigned __int64 *)&v827) < 0 )
                                                break;
                                              v510 = (int *)v827;
                                              if ( v513 + 1 >= v512 )
                                                goto LABEL_666;
                                            }
                                            goto LABEL_659;
                                          }
LABEL_666:
                                          if ( (int)sub_1800A95F0(
                                                      (unsigned __int64)v510,
                                                      4LL,
                                                      (unsigned __int64 *)&v835) < 0
                                            || v514 + 3 > (_DWORD *)((char *)v833 + HIDWORD(v832)) )
                                          {
                                            goto LABEL_659;
                                          }
                                          v515 = v835;
                                          *v514 = 8;
                                          v509 = 4;
                                          *v515 = v911;
                                        }
                                        LODWORD(v832) = v832 + 1;
                                        if ( (int)sub_1800A9610(v509, v509, (unsigned int *)&v826) >= 0 )
                                        {
                                          LODWORD(v958) = (_DWORD)v826;
                                          if ( (int)sub_1800A9610(v516, 8, (unsigned int *)&v826) >= 0 )
                                          {
                                            v932 = (int)v826;
                                            if ( (int)sub_1800A9610(v517, (int)v826, (unsigned int *)&v958) >= 0 )
                                            {
                                              LODWORD(v822) = v958;
                                              LODWORD(v958) = (_DWORD)v518;
                                              v519 = v518;
                                              v825 = v518;
                                              LODWORD(v824) = (_DWORD)v518;
                                              v879 = v518;
                                              v869 = v518;
                                              v827 = v518;
                                              v839 = (unsigned int)v518;
                                              v846 = v518;
                                              v842 = v518;
                                              v853 = (unsigned int)v518;
                                              v917 = __rdtsc();
                                              v844 = 8;
                                              v520 = sub_1800A9610(8u, SHIDWORD(v832), &v844);
                                              if ( v520 >= 0 )
                                              {
                                                v524 = (v844 + 7) & 0xFFFFFFF8;
                                                if ( v524 >= v844 )
                                                {
                                                  v844 = (v844 + 7) & 0xFFFFFFF8;
                                                  v525 = v524;
                                                  v526 = GetProcessHeap();
                                                  v527 = (char *)HeapAlloc(v526, 8u, v525);
                                                  v523 = 0LL;
                                                  v528 = v527;
                                                  if ( v527 )
                                                  {
                                                    v836 = (SIZE_T)v527;
                                                    *(_DWORD *)v527 = v832;
                                                    v520 = sub_1800A95F0((unsigned __int64)v527, 4LL, &v836);
                                                    if ( v520 < 0
                                                      || (v530 = v836,
                                                          *(_DWORD *)v836 = HIDWORD(v832),
                                                          v520 = sub_1800A95F0(v530, v529, &v836),
                                                          v520 < 0) )
                                                    {
                                                      v522 = v519;
                                                      v521 = (unsigned int)v519;
                                                    }
                                                    else
                                                    {
                                                      *(_QWORD *)&v528[v844 - 8] = v917;
                                                      memcpy((void *)v836, v833, HIDWORD(v832));
                                                      v521 = v844;
                                                      v523 = 0LL;
                                                      v522 = v528;
                                                      v825 = v528;
                                                      v528 = 0LL;
                                                      LODWORD(v824) = v844;
                                                    }
                                                    if ( v528 )
                                                    {
                                                      v531 = GetProcessHeap();
                                                      HeapFree(v531, 0, v528);
                                                      v521 = v824;
                                                      v523 = 0LL;
                                                      v522 = v825;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v520 = -1073741801;
                                                    v521 = (unsigned int)v519;
                                                    v522 = v519;
                                                  }
                                                }
                                                else
                                                {
                                                  v520 = -1073741675;
                                                }
                                              }
                                              v532 = v520 | 0x10000000;
                                              if ( v532 < 0 )
                                                goto LABEL_962;
                                              v894 = v523;
                                              v533 = v523;
                                              v848 = v523;
                                              if ( !v522 )
                                              {
                                                v534 = -1073741811;
                                                goto LABEL_742;
                                              }
                                              v535 = v521;
                                              v845 = v521;
                                              if ( !v521
                                                || (v837 = v521 + 8LL, (v836 = (SIZE_T)sub_180053D1C(v837)) == 0) )
                                              {
                                                v534 = -1073741823;
LABEL_732:
                                                v611 = v894;
                                                if ( v894 )
                                                {
                                                  v612 = GetProcessHeap();
                                                  HeapFree(v612, 0, v611);
                                                  v894 = 0LL;
                                                }
                                                if ( v533 )
                                                {
                                                  v613 = (void *)v533[1];
                                                  if ( v613 )
                                                  {
                                                    v614 = GetProcessHeap();
                                                    HeapFree(v614, 0, v613);
                                                    v533[1] = 0LL;
                                                  }
                                                  v615 = (void *)v533[3];
                                                  if ( v615 )
                                                  {
                                                    v616 = GetProcessHeap();
                                                    HeapFree(v616, 0, v615);
                                                    v533[3] = 0LL;
                                                  }
                                                  v617 = (void *)v533[5];
                                                  if ( v617 )
                                                  {
                                                    v618 = GetProcessHeap();
                                                    HeapFree(v618, 0, v617);
                                                    v533[5] = 0LL;
                                                  }
                                                  v619 = GetProcessHeap();
                                                  HeapFree(v619, 0, v533);
                                                }
LABEL_742:
                                                v532 = v534 | 0x10000000;
                                                if ( v532 < 0 )
                                                  goto LABEL_962;
                                                v620 = (const void **)v879;
                                                LODWORD(dwBytes) = 4;
                                                v621 = sub_1800A9610(4u, *(_DWORD *)v879, (unsigned int *)&dwBytes);
                                                if ( v621 < 0
                                                  || (v621 = sub_1800A9610(dwBytes, v622, (unsigned int *)&dwBytes),
                                                      v621 < 0)
                                                  || (v621 = sub_1800A9610(
                                                               dwBytes,
                                                               *((_DWORD *)v620 + 4),
                                                               (unsigned int *)&dwBytes),
                                                      v621 < 0)
                                                  || (v621 = sub_1800A9610(dwBytes, v624, (unsigned int *)&dwBytes),
                                                      v621 < 0) )
                                                {
                                                  v625 = v866;
                                                }
                                                else
                                                {
                                                  v621 = sub_1800A9610(
                                                           dwBytes,
                                                           *((_DWORD *)v620 + 8),
                                                           (unsigned int *)&dwBytes);
                                                  v625 = v866;
                                                  if ( v621 >= 0 )
                                                    v625 = dwBytes;
                                                  v866 = v625;
                                                }
                                                if ( v621 >= 0 )
                                                {
                                                  v626 = v625;
                                                  v627 = GetProcessHeap();
                                                  v628 = HeapAlloc(v627, 8u, v626);
                                                  v623 = 0LL;
                                                  v629 = v628;
                                                  if ( v628 )
                                                  {
                                                    *v628 = *(_DWORD *)v620;
                                                    v826 = v628;
                                                    v621 = sub_1800A95F0(
                                                             (unsigned __int64)v628,
                                                             4LL,
                                                             (unsigned __int64 *)&v826);
                                                    if ( v621 >= 0 )
                                                    {
                                                      memcpy(v826, v620[1], *(unsigned int *)v620);
                                                      v630 = sub_1800A95F0(
                                                               (unsigned __int64)v826,
                                                               *(unsigned int *)v620,
                                                               (unsigned __int64 *)&v826);
                                                      v623 = 0LL;
                                                      v621 = v630;
                                                      if ( v630 >= 0 )
                                                      {
                                                        v631 = v826;
                                                        *(_DWORD *)v826 = *((_DWORD *)v620 + 4);
                                                        v621 = sub_1800A95F0(
                                                                 (unsigned __int64)v631,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v826);
                                                        if ( v621 >= 0 )
                                                        {
                                                          memcpy(v826, v620[3], *((unsigned int *)v620 + 4));
                                                          v632 = sub_1800A95F0(
                                                                   (unsigned __int64)v826,
                                                                   *((unsigned int *)v620 + 4),
                                                                   (unsigned __int64 *)&v826);
                                                          v623 = 0LL;
                                                          v621 = v632;
                                                          if ( v632 >= 0 )
                                                          {
                                                            v633 = v826;
                                                            *(_DWORD *)v826 = *((_DWORD *)v620 + 8);
                                                            v621 = sub_1800A95F0(
                                                                     (unsigned __int64)v633,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v826);
                                                            if ( v621 >= 0 )
                                                            {
                                                              memcpy(v826, v620[5], *((unsigned int *)v620 + 8));
                                                              v634 = sub_1800A95F0(
                                                                       (unsigned __int64)v826,
                                                                       *((unsigned int *)v620 + 8),
                                                                       (unsigned __int64 *)&v826);
                                                              v623 = 0LL;
                                                              v621 = v634;
                                                              if ( v634 >= 0 )
                                                              {
                                                                v869 = v629;
                                                                v629 = 0LL;
                                                                LODWORD(v958) = v866;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    if ( v629 )
                                                    {
                                                      v635 = GetProcessHeap();
                                                      HeapFree(v635, 0, v629);
                                                      v623 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v621 = -1073741801;
                                                  }
                                                }
                                                v532 = v621 | 0x10000000;
                                                if ( v532 < 0 )
                                                  goto LABEL_962;
                                                v929 = v623;
                                                v885 = v623;
                                                v930 = v623;
                                                v886 = v623;
                                                v852 = 8;
                                                v636 = sub_1800A9610(8u, v822, &v852);
                                                v532 = v636 | 0x10000000;
                                                if ( v636 >= 0 )
                                                {
                                                  v638 = (v852 + 7) & 0xFFFFFFF8;
                                                  if ( v638 >= v852 )
                                                  {
                                                    v872 = (v852 + 7) & 0xFFFFFFF8;
                                                    v639 = sub_1800A9610(v638, v637, &v872);
                                                    v640 = v874;
                                                    v532 = v639;
                                                    if ( v639 >= 0 )
                                                      v640 = v872;
                                                    v874 = v640;
                                                  }
                                                  else
                                                  {
                                                    v532 = -1073741675;
                                                  }
                                                  if ( v532 >= 0 )
                                                  {
                                                    if ( !v833 || (unsigned int)v832 <= 1 )
                                                      goto LABEL_781;
                                                    v641 = (unsigned int *)v833;
                                                    v642 = 0;
                                                    v822 = (unsigned __int64)v833;
                                                    while ( 1 )
                                                    {
                                                      v643 = *v641;
                                                      v532 = sub_1800A95F0((unsigned __int64)v641, 4LL, &v822);
                                                      if ( v532 < 0 )
                                                        break;
                                                      v532 = sub_1800A95F0(v822, v643, &v822);
                                                      if ( v532 < 0 )
                                                        break;
                                                      v641 = (unsigned int *)v822;
                                                      if ( ++v642 )
                                                      {
                                                        v644 = *(_DWORD *)v822;
                                                        v532 = sub_1800A95F0(v822, 4LL, &v822);
                                                        if ( v532 >= 0 )
                                                        {
                                                          v645 = v822;
                                                          v885 = v644;
                                                          if ( !v644 )
                                                            v645 = 0LL;
                                                          v929 = v645;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v532 >= 0 )
                                                    {
                                                      if ( (unsigned int)v832 > 2 )
                                                      {
                                                        v650 = (unsigned int *)v833;
                                                        v651 = 0;
                                                        v822 = (unsigned __int64)v833;
                                                        while ( 1 )
                                                        {
                                                          v652 = *v650;
                                                          v532 = sub_1800A95F0((unsigned __int64)v650, 4LL, &v822);
                                                          if ( v532 < 0 )
                                                            goto LABEL_782;
                                                          v532 = sub_1800A95F0(v822, v652, &v822);
                                                          if ( v532 < 0 )
                                                            goto LABEL_795;
                                                          v650 = (unsigned int *)v822;
                                                          if ( (unsigned int)++v651 >= 2 )
                                                          {
                                                            v654 = *(_DWORD *)v822;
                                                            v532 = sub_1800A95F0(v822, 4LL, &v822);
                                                            if ( v532 >= 0 )
                                                            {
                                                              v655 = v822;
                                                              v886 = v654;
                                                              if ( !v654 )
                                                                v655 = 0LL;
                                                              v930 = v655;
                                                            }
LABEL_795:
                                                            if ( v532 < 0 )
                                                              goto LABEL_782;
                                                            LODWORD(dwBytes) = 4;
                                                            v532 = sub_1800A9610(4u, v653, (unsigned int *)&dwBytes);
                                                            if ( v532 < 0
                                                              || (v532 = sub_1800A9610(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v532 < 0)
                                                              || (v532 = sub_1800A9610(
                                                                           dwBytes,
                                                                           v656,
                                                                           (unsigned int *)&dwBytes),
                                                                  v532 < 0)
                                                              || (v532 = sub_1800A9610(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v532 < 0) )
                                                            {
                                                              v658 = v875;
                                                            }
                                                            else
                                                            {
                                                              v532 = sub_1800A9610(
                                                                       dwBytes,
                                                                       v657,
                                                                       (unsigned int *)&dwBytes);
                                                              v658 = v875;
                                                              if ( v532 >= 0 )
                                                                v658 = dwBytes;
                                                              v875 = v658;
                                                            }
                                                            if ( v532 < 0 )
                                                              goto LABEL_962;
                                                            if ( v658 > 0x400000 )
                                                            {
                                                              v532 = -2147418113;
                                                              goto LABEL_962;
                                                            }
                                                            v839 = v658;
                                                            goto LABEL_782;
                                                          }
                                                        }
                                                      }
LABEL_781:
                                                      v532 = -1073741811;
                                                    }
                                                  }
                                                }
LABEL_782:
                                                if ( v532 < 0 )
                                                  goto LABEL_962;
                                                v646 = v839;
                                                v647 = GetProcessHeap();
                                                v648 = HeapAlloc(v647, 8u, v646);
                                                if ( v648 )
                                                {
                                                  v649 = v648;
                                                  v827 = v648;
                                                  v532 = 0x10000000;
                                                }
                                                else
                                                {
                                                  v649 = v827;
                                                  v532 = -805306345;
                                                }
                                                if ( v532 < 0 )
                                                  goto LABEL_962;
                                                if ( !v869 || !v649 )
                                                {
                                                  v532 = -2147024809;
LABEL_962:
                                                  v785 = v825;
                                                  if ( v825 )
                                                  {
                                                    v786 = GetProcessHeap();
                                                    HeapFree(v786, 0, v785);
                                                  }
                                                  v787 = v879;
                                                  if ( v879 )
                                                  {
                                                    v788 = (void *)*((_QWORD *)v879 + 1);
                                                    if ( v788 )
                                                    {
                                                      v789 = GetProcessHeap();
                                                      HeapFree(v789, 0, v788);
                                                      v787[1] = 0LL;
                                                    }
                                                    v790 = (void *)v787[3];
                                                    if ( v790 )
                                                    {
                                                      v791 = GetProcessHeap();
                                                      HeapFree(v791, 0, v790);
                                                      v787[3] = 0LL;
                                                    }
                                                    v792 = (void *)v787[5];
                                                    if ( v792 )
                                                    {
                                                      v793 = GetProcessHeap();
                                                      HeapFree(v793, 0, v792);
                                                      v787[5] = 0LL;
                                                    }
                                                    v794 = GetProcessHeap();
                                                    HeapFree(v794, 0, v787);
                                                    v879 = 0LL;
                                                  }
                                                  v795 = v869;
                                                  if ( v869 )
                                                  {
                                                    v796 = GetProcessHeap();
                                                    HeapFree(v796, 0, v795);
                                                  }
                                                  v797 = v827;
                                                  if ( v827 )
                                                  {
                                                    v798 = GetProcessHeap();
                                                    HeapFree(v798, 0, v797);
                                                  }
                                                  if ( v519 )
                                                  {
                                                    v799 = (void *)v519[1];
                                                    if ( v799 )
                                                    {
                                                      v800 = GetProcessHeap();
                                                      HeapFree(v800, 0, v799);
                                                      v519[1] = 0LL;
                                                    }
                                                    v801 = (void *)v519[3];
                                                    if ( v801 )
                                                    {
                                                      v802 = GetProcessHeap();
                                                      HeapFree(v802, 0, v801);
                                                      v519[3] = 0LL;
                                                    }
                                                    v803 = (void *)v519[5];
                                                    if ( v803 )
                                                    {
                                                      v804 = GetProcessHeap();
                                                      HeapFree(v804, 0, v803);
                                                      v519[5] = 0LL;
                                                    }
                                                    v805 = GetProcessHeap();
                                                    HeapFree(v805, 0, v519);
                                                  }
                                                  v806 = v842;
                                                  if ( v842 )
                                                  {
                                                    v807 = GetProcessHeap();
                                                    HeapFree(v807, 0, v806);
                                                  }
                                                  if ( v532 >= 0 )
                                                  {
                                                    if ( LODWORD(v881[0]) )
                                                    {
                                                      v808 = (unsigned int *)v881[1];
                                                      if ( v881[1] )
                                                      {
                                                        v837 = (SIZE_T)v881[1];
                                                        if ( (int)sub_1800A95F0((unsigned __int64)v881[1], 4LL, &v837) >= 0 )
                                                        {
                                                          v812 = (int *)v837;
                                                          v918 = v810;
                                                          if ( !v810 )
                                                            v812 = v811;
                                                          v949 = v812;
                                                          if ( v810 == 4 )
                                                          {
                                                            v913 = *v812;
                                                            if ( v913 >= 0 && v809 > 1 )
                                                            {
                                                              v825 = v808;
                                                              v813 = 4LL;
                                                              while ( (int)sub_1800A95F0(
                                                                             (unsigned __int64)v808,
                                                                             v813,
                                                                             (unsigned __int64 *)&v825) >= 0
                                                                   && (int)sub_1800A95F0(
                                                                             (unsigned __int64)v825,
                                                                             *v808,
                                                                             (unsigned __int64 *)&v825) >= 0 )
                                                              {
                                                                if ( v814 != -1 )
                                                                {
                                                                  if ( (int)sub_1800A95F0(
                                                                              (unsigned __int64)v825,
                                                                              v813,
                                                                              (unsigned __int64 *)&v825) >= 0 )
                                                                  {
                                                                    v817 = v825;
                                                                    v934 = v815;
                                                                    if ( !v815 )
                                                                      v817 = v816;
                                                                    v950 = v817;
                                                                    if ( v815 == 8 )
                                                                      v953 = *v817;
                                                                  }
                                                                  break;
                                                                }
                                                                v808 = (unsigned int *)v825;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v109 = Src;
                                                  goto LABEL_661;
                                                }
                                                v935[0] = v869;
                                                v936 = v958;
                                                v937 = v839;
                                                v935[1] = v649;
                                                v938 = 0;
                                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                  && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                                {
                                                  v660 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                           134LL,
                                                           v935);
                                                  v661 = v839;
                                                  v532 = v660 | 0x10000000;
                                                  if ( v660 >= 0 )
                                                    v661 = v937;
                                                  v839 = v661;
                                                }
                                                else
                                                {
                                                  v662 = GetLastError();
                                                  v532 = v662;
                                                  if ( v662 > 0 )
                                                    v532 = (unsigned __int16)v662 | 0x80070000;
                                                  if ( v532 >= 0 )
                                                    v532 = -2147467259;
                                                  v661 = v839;
                                                }
                                                if ( v532 == -805306333 )
                                                {
                                                  v532 = -2147024774;
                                                  goto LABEL_962;
                                                }
                                                if ( v532 < 0 )
                                                  goto LABEL_962;
                                                v840 = 0LL;
                                                if ( v661 >= 4 )
                                                {
                                                  v663 = (unsigned int)*v649;
                                                  v664 = v649 + 1;
                                                  LODWORD(v822) = *v649;
                                                  if ( v649 + 1 < v649 )
                                                    goto LABEL_880;
                                                  if ( v661 - 4 >= (unsigned int)v663 )
                                                  {
                                                    v665 = (_DWORD *)((char *)v664 + v663);
                                                    v836 = v663;
                                                    v834 = (char *)v664 + v663;
                                                    if ( (_DWORD *)((char *)v664 + v663) < v664
                                                      || (unsigned int)v663 >= 0xFFFFFFFC )
                                                    {
                                                      goto LABEL_880;
                                                    }
                                                    if ( v661 - ((_DWORD)v663 + 4) >= 4 )
                                                    {
                                                      v666 = *v665;
                                                      v667 = v665 + 1;
                                                      if ( v665 + 1 < v665 )
                                                        goto LABEL_880;
                                                      v668 = v663 + 8;
                                                      if ( (int)v663 + 8 < (unsigned int)(v663 + 4) )
                                                        goto LABEL_880;
                                                      if ( v661 - v668 >= (unsigned int)v666 )
                                                      {
                                                        v669 = (unsigned int *)((char *)v667 + v666);
                                                        if ( (unsigned int *)((char *)v667 + v666) >= v667 )
                                                        {
                                                          v670 = v668 + v666;
                                                          if ( v668 + (unsigned int)v666 >= v668 )
                                                          {
                                                            if ( v661 - v670 < 4 )
                                                              goto LABEL_847;
                                                            v671 = *v669;
                                                            v848 = v669 + 1;
                                                            if ( v669 + 1 >= v669 )
                                                            {
                                                              v672 = v670 + 4;
                                                              if ( v670 + 4 >= v670 )
                                                              {
                                                                if ( v661 - v672 < (unsigned int)v671 )
                                                                  goto LABEL_847;
                                                                if ( v672 + (unsigned int)v671 >= v672 )
                                                                {
                                                                  if ( v661 == v672 + (_DWORD)v671
                                                                    && (unsigned int)(v671 + v666 + v663) + 12LL == v661 )
                                                                  {
                                                                    v673 = GetProcessHeap();
                                                                    v674 = HeapAlloc(v673, 8u, 0x30uLL);
                                                                    v675 = v674;
                                                                    if ( !v674 )
                                                                    {
                                                                      v676 = -1073741801;
LABEL_871:
                                                                      v519 = (SIZE_T *)v840;
                                                                      v695 = 0LL;
                                                                      if ( v676 < 0 )
                                                                      {
                                                                        v695 = v840;
                                                                        v519 = 0LL;
                                                                      }
                                                                      v846 = v519;
                                                                      if ( v695 )
                                                                      {
                                                                        v696 = (void *)v695[1];
                                                                        if ( v696 )
                                                                        {
                                                                          v697 = GetProcessHeap();
                                                                          HeapFree(v697, 0, v696);
                                                                          v695[1] = 0LL;
                                                                        }
                                                                        v698 = (void *)v695[3];
                                                                        if ( v698 )
                                                                        {
                                                                          v699 = GetProcessHeap();
                                                                          HeapFree(v699, 0, v698);
                                                                          v695[3] = 0LL;
                                                                        }
                                                                        v700 = (void *)v695[5];
                                                                        if ( v700 )
                                                                        {
                                                                          v677 = GetProcessHeap();
                                                                          HeapFree(v677, 0, v700);
                                                                          v695[5] = 0LL;
                                                                        }
                                                                        v678 = GetProcessHeap();
                                                                        HeapFree(v678, 0, v695);
                                                                        v846 = v519;
                                                                      }
LABEL_881:
                                                                      v532 = v676 | 0x10000000;
                                                                      if ( v532 < 0 )
                                                                        goto LABEL_962;
                                                                      v840 = 0LL;
                                                                      v701 = 0LL;
                                                                      v867 = 0LL;
                                                                      v702 = 0;
                                                                      if ( !v519
                                                                        || (v837 = v519[1]) == 0
                                                                        || !*(_DWORD *)v519 )
                                                                      {
                                                                        v532 = -805306355;
                                                                        goto LABEL_962;
                                                                      }
                                                                      v703 = *(unsigned int *)v519;
                                                                      LODWORD(v826) = 0;
                                                                      if ( !v703 )
                                                                        goto LABEL_922;
                                                                      v704 = v703 - 8;
                                                                      v848 = (void *)v704;
                                                                      v705 = sub_180053D1C(v704);
                                                                      v706 = 0;
                                                                      v845 = (SIZE_T)v705;
                                                                      v707 = v705;
                                                                      if ( !v705 )
                                                                      {
                                                                        v701 = v867;
                                                                        goto LABEL_922;
                                                                      }
                                                                      v708 = (unsigned __int8 *)v837;
                                                                      v958 = 0x7F1137FAB69605ELL;
                                                                      v709 = 0;
                                                                      v710 = (SIZE_T)v707;
                                                                      v836 = (SIZE_T)v707;
                                                                      v711 = 0;
                                                                      v712 = v704 & 7;
                                                                      if ( (v704 & 7) != 0 )
                                                                      {
                                                                        LODWORD(v824) = 0;
                                                                        v831 = 0;
                                                                        v713 = 56;
                                                                        do
                                                                        {
                                                                          v714 = *v708++;
                                                                          if ( v706 >= 4 )
                                                                          {
                                                                            v715 = (v714 << v713) | v831;
                                                                            v831 = v715;
                                                                          }
                                                                          else
                                                                          {
                                                                            v715 = v831;
                                                                            v711 |= v714 << (v713 - 32);
                                                                          }
                                                                          ++v706;
                                                                          v713 -= 8;
                                                                        }
                                                                        while ( v706 < (int)v712 );
                                                                        LODWORD(v824) = v711;
                                                                        LODWORD(v822) = 0;
                                                                        v706 = v711 ^ 0x92F65A5;
                                                                        v716 = v715 ^ 0x699A899C;
                                                                        v717 = v706;
                                                                        v718 = v716;
                                                                        if ( (v704 & 7) != 0 )
                                                                        {
                                                                          v719 = v822;
                                                                          v720 = v707;
                                                                          do
                                                                          {
                                                                            v834 = v720 + 1;
                                                                            if ( v719 >= 4 )
                                                                            {
                                                                              v718 = __ROL4__(v718, 8);
                                                                              v721 = v718;
                                                                            }
                                                                            else
                                                                            {
                                                                              v717 = __ROL4__(v717, 8);
                                                                              v721 = v717;
                                                                            }
                                                                            *v720 = v721;
                                                                            ++v719;
                                                                            v720 = v834;
                                                                          }
                                                                          while ( v719 < (int)v712 );
                                                                          v702 = (unsigned int)v840;
                                                                          v710 = (SIZE_T)v834;
                                                                          v836 = (SIZE_T)v834;
                                                                          v709 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v710 = (SIZE_T)v707;
                                                                        }
                                                                        if ( v712 <= 4 )
                                                                        {
                                                                          v711 = 0;
                                                                          if ( v712 >= 4 )
                                                                            goto LABEL_908;
                                                                          v706 = (unsigned int)v706 >> (8 * (4 - v712)) << (8 * (4 - v712));
                                                                        }
                                                                        else
                                                                        {
                                                                          v711 = v716 >> (8 * (8 - v712)) << (8 * (8 - v712));
                                                                        }
                                                                        v710 = v836;
                                                                      }
                                                                      else
                                                                      {
                                                                        LODWORD(v824) = 0;
                                                                      }
LABEL_908:
                                                                      v834 = (LPVOID)(v704 >> 3);
                                                                      if ( v704 >> 3 )
                                                                      {
                                                                        v722 = (_BYTE *)(v710 + 7);
                                                                        v723 = HIDWORD(v958);
                                                                        v724 = v708 + 2;
                                                                        v725 = v824;
                                                                        LODWORD(v822) = WORD1(v958);
                                                                        v726 = WORD2(v958);
                                                                        LODWORD(dwBytes) = 24670;
                                                                        v727 = (char *)v834;
                                                                        v830 = WORD2(v958);
                                                                        do
                                                                        {
                                                                          v728 = *(v724 - 1) | (*(v724 - 2) << 8);
                                                                          v729 = v724[2] << 8;
                                                                          v730 = *v724;
                                                                          v724 += 8;
                                                                          v731 = *(v724 - 7) | ((v730 | (v728 << 8)) << 8);
                                                                          v732 = v731 ^ v706;
                                                                          v733 = *(v724 - 3) | ((*(v724 - 4) | ((*(v724 - 5) | v729) << 8)) << 8);
                                                                          v734 = v723 ^ v732 ^ v733 ^ v711 ^ 0xAB69605E;
                                                                          v735 = (__ROL4__(v734, 10)
                                                                                + v726 * __ROL4__(v734 + 1419157410, 5)) ^ v732;
                                                                          v736 = (WORD1(v958) * __ROR4__(v723 + v735, 9)
                                                                                - __ROL4__(v735, 2)) ^ v734;
                                                                          v737 = (dwBytes * (v736 - v830) - (v736 >> 13)) ^ v735;
                                                                          v738 = (HIWORD(v958)
                                                                                * __ROL4__(v737 ^ WORD1(v958), 6)
                                                                                - __ROL4__(v737, 2)) ^ v736;
                                                                          v739 = (v723 - (v738 ^ 0xAB69605E)) ^ v737;
                                                                          v740 = (v822 * (v739 ^ v830)) ^ __ROR4__(v739, 6) ^ v738;
                                                                          v741 = (__ROL4__(v740, 2)
                                                                                + dwBytes * __ROR4__(v723 + v740, 15)) ^ v739;
                                                                          v742 = (HIWORD(v958)
                                                                                * __ROR4__(v741 + 1419157410, 14)
                                                                                - __ROL4__(v741, 8)) ^ v740;
                                                                          v743 = __ROR4__(v742, 10) ^ (v830 * __ROR4__(v742 ^ 0xAB69605E, 12)) ^ v741;
                                                                          v744 = (v743 >> 10) ^ (WORD1(v958)
                                                                                               * (v743 ^ HIWORD(v958))) ^ v742;
                                                                          v745 = (HIWORD(v958)
                                                                                * (dwBytes + __ROR4__(~v744, 5))) ^ v743;
                                                                          v746 = v744 ^ (v745 - HIWORD(v958)) ^ 0xAB69605E;
                                                                          v747 = ((v746 >> 2)
                                                                                + v830
                                                                                * __ROL4__(HIWORD(v958) ^ v746, 2)) ^ v745;
                                                                          v748 = (__ROL4__(v747, 7)
                                                                                + WORD1(v958) * __ROR4__(v747 - v723, 6)) ^ v746;
                                                                          v749 = (dwBytes * (v830 ^ v748)
                                                                                + __ROR4__(v748, 9)) ^ v747;
                                                                          v750 = (__ROL4__(v749, 7)
                                                                                + HIWORD(v958)
                                                                                * __ROL4__(WORD1(v958) ^ v749, 5)) ^ v748;
                                                                          v751 = v723 ^ v750 ^ v749 ^ 0xAB69605E;
                                                                          v752 = (v830
                                                                                * (__ROR4__(v751, 3) - WORD1(v958))) ^ v750;
                                                                          v753 = (dwBytes * __ROR4__(v752 - v723, 1)
                                                                                - __ROR4__(v752, 6)) ^ v751;
                                                                          v754 = (__ROL4__(v753, 14)
                                                                                + HIWORD(v958)
                                                                                * __ROL4__(v753 - 1419157410, 3)) ^ v752;
                                                                          v755 = (v830 * __ROL4__(v754 - 1419157410, 15)
                                                                                - __ROR4__(v754, 14)) ^ v753;
                                                                          v756 = (v755 >> 3) ^ (WORD1(v958)
                                                                                              * (dwBytes ^ v755)) ^ v754;
                                                                          v757 = v831 ^ v756;
                                                                          v831 = v733;
                                                                          v758 = v725 ^ __ROL4__(v756, 2) ^ (dwBytes * __ROL4__(v723 ^ v756, 4));
                                                                          v725 = v731;
                                                                          v759 = v758 ^ v755;
                                                                          v726 = v830;
                                                                          *(v722 - 4) = v759;
                                                                          *v722 = v757;
                                                                          v722 += 8;
                                                                          v760 = __ROR4__(v759, 8);
                                                                          *(v722 - 13) = v760;
                                                                          v761 = __ROR4__(v757, 8);
                                                                          *(v722 - 9) = v761;
                                                                          v762 = __ROR4__(v760, 8);
                                                                          *(v722 - 14) = v762;
                                                                          v763 = __ROR4__(v761, 8);
                                                                          *(v722 - 10) = v763;
                                                                          v764 = __ROR4__(v762, 8);
                                                                          v765 = __ROR4__(v763, 8);
                                                                          *(v722 - 15) = v764;
                                                                          *(v722 - 11) = v765;
                                                                          v711 = __ROR4__(v765, 8);
                                                                          v706 = __ROR4__(v764, 8);
                                                                          --v727;
                                                                        }
                                                                        while ( v727 );
                                                                        v709 = 0;
                                                                        v3 = v818;
                                                                        v519 = (SIZE_T *)v846;
                                                                        v702 = (unsigned int)v840;
                                                                        v704 = (SIZE_T)v848;
                                                                        v707 = (_BYTE *)v845;
                                                                      }
                                                                      for ( j = 0LL; j < v704; ++j )
                                                                        v709 ^= v707[j];
                                                                      if ( v709 == *(_QWORD *)(v704 + v837) )
                                                                      {
                                                                        v767 = (int)v826;
                                                                        v701 = v707;
                                                                        v867 = v707;
                                                                        v707 = 0LL;
                                                                        v702 = v704;
                                                                      }
                                                                      else
                                                                      {
                                                                        v701 = v867;
                                                                        v767 = -1073425151;
                                                                      }
                                                                      if ( v707 )
                                                                      {
                                                                        sub_18005EB70(v707);
                                                                        v701 = v867;
                                                                      }
                                                                      if ( v767 >= 0 )
                                                                      {
                                                                        v842 = v701;
                                                                        v532 = 0x10000000;
                                                                        v701 = 0LL;
                                                                        v853 = v702;
                                                                        v867 = 0LL;
                                                                        goto LABEL_923;
                                                                      }
LABEL_922:
                                                                      v702 = v853;
                                                                      v532 = -805306367;
LABEL_923:
                                                                      if ( v701 )
                                                                      {
                                                                        v768 = GetProcessHeap();
                                                                        HeapFree(v768, 0, v701);
                                                                        v702 = v853;
                                                                        v867 = 0LL;
                                                                      }
                                                                      if ( v532 < 0 )
                                                                        goto LABEL_962;
                                                                      v831 = 0;
                                                                      v846 = v842;
                                                                      if ( v702 >= 4 )
                                                                      {
                                                                        LODWORD(v958) = *(_DWORD *)v842;
                                                                        v769 = sub_1800A95F0(
                                                                                 (unsigned __int64)v842,
                                                                                 4LL,
                                                                                 (unsigned __int64 *)&v846);
                                                                        if ( v769 < 0 )
                                                                          goto LABEL_961;
                                                                        v769 = sub_1800A9610(0, 4, &v831);
                                                                        if ( v769 < 0 )
                                                                          goto LABEL_961;
                                                                        if ( v702 - v831 >= 4 )
                                                                        {
                                                                          v769 = sub_1800A95F0(
                                                                                   (unsigned __int64)v846,
                                                                                   4LL,
                                                                                   (unsigned __int64 *)&v846);
                                                                          if ( v769 < 0 )
                                                                            goto LABEL_961;
                                                                          v769 = sub_1800A9610(v831, 4, &v831);
                                                                          if ( v769 < 0 )
                                                                            goto LABEL_961;
                                                                          if ( v702 - v831 >= v770 )
                                                                          {
                                                                            v769 = sub_1800A9610(v831, v770, &v831);
                                                                            if ( v769 < 0 )
                                                                              goto LABEL_961;
                                                                            v774 = v846;
                                                                            v775 = (unsigned int)v772;
                                                                            if ( v771 + (unsigned __int64)v702 >= (unsigned __int64)v846 + v772
                                                                              && (unsigned __int64)v702
                                                                               + v771
                                                                               - v772
                                                                               - (_QWORD)v846 < 8 )
                                                                            {
                                                                              LODWORD(v824) = (_DWORD)v773;
                                                                              v776 = v773;
                                                                              v769 = (int)v773;
                                                                              if ( !v846 )
                                                                                goto LABEL_949;
                                                                              v769 = sub_1800A95F0(
                                                                                       (unsigned __int64)v846,
                                                                                       (unsigned int)v772,
                                                                                       (unsigned __int64 *)&v834);
                                                                              if ( v769 < 0 )
                                                                                goto LABEL_958;
                                                                              v778 = v834;
                                                                              if ( v774 < v834 )
                                                                              {
                                                                                while ( 1 )
                                                                                {
                                                                                  v769 = sub_1800A95F0(
                                                                                           (unsigned __int64)v777,
                                                                                           4LL,
                                                                                           (unsigned __int64 *)&v834);
                                                                                  if ( v769 < 0 )
                                                                                    goto LABEL_958;
                                                                                  if ( (unsigned __int64)v834 > v780 )
                                                                                    goto LABEL_952;
                                                                                  v781 = sub_1800A9610(
                                                                                           4u,
                                                                                           *v779,
                                                                                           (unsigned int *)&v822);
                                                                                  v769 = v781;
                                                                                  if ( v781 >= 0 )
                                                                                    v783 = v822;
                                                                                  v854 = v783;
                                                                                  if ( v781 < 0 )
                                                                                    goto LABEL_958;
                                                                                  v769 = sub_1800A95F0(
                                                                                           v782,
                                                                                           v783,
                                                                                           (unsigned __int64 *)&v848);
                                                                                  if ( v769 < 0 )
                                                                                    goto LABEL_958;
                                                                                  v777 = v848;
                                                                                  if ( v848 > v778 )
                                                                                    goto LABEL_952;
                                                                                  LODWORD(v824) = v824 + 1;
                                                                                  if ( v848 >= v778 )
                                                                                  {
                                                                                    LODWORD(v772) = v775;
                                                                                    break;
                                                                                  }
                                                                                }
                                                                              }
                                                                              if ( v777 == v778 )
                                                                              {
LABEL_949:
                                                                                if ( (_DWORD)v772 )
                                                                                {
                                                                                  v784 = GetProcessHeap();
                                                                                  v776 = HeapAlloc(v784, 8u, v775);
                                                                                  if ( !v776 )
                                                                                  {
                                                                                    v769 = -1073741801;
                                                                                    goto LABEL_958;
                                                                                  }
                                                                                  v769 = 0;
                                                                                }
                                                                                if ( v774 )
                                                                                  memcpy(v776, v774, v775);
                                                                                LODWORD(v881[0]) = v824;
                                                                                v881[1] = v776;
LABEL_958:
                                                                                if ( v769 < 0
                                                                                  || (_DWORD)v958 == LODWORD(v881[0]) )
                                                                                {
                                                                                  goto LABEL_961;
                                                                                }
                                                                                goto LABEL_960;
                                                                              }
LABEL_952:
                                                                              v769 = -1073741811;
LABEL_961:
                                                                              v532 = v769 | 0x10000000;
                                                                              goto LABEL_962;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_960:
                                                                      v769 = -1073741762;
                                                                      goto LABEL_961;
                                                                    }
                                                                    v679 = (char *)v827 + 4;
                                                                    if ( v827 == (LPVOID)-4LL )
                                                                    {
                                                                      *(_DWORD *)v674 = 0;
                                                                      v674[1] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *(_DWORD *)v674 = v822;
                                                                      v680 = GetProcessHeap();
                                                                      v681 = HeapAlloc(v680, 8u, v836);
                                                                      if ( !v681 )
                                                                        goto LABEL_852;
                                                                      v675[1] = v681;
                                                                      memcpy(v681, v679, v836);
                                                                    }
                                                                    v682 = (char *)v834 + 4;
                                                                    if ( v834 == (LPVOID)-4LL )
                                                                    {
                                                                      *((_DWORD *)v675 + 4) = 0;
                                                                      v675[3] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *((_DWORD *)v675 + 4) = v666;
                                                                      v683 = GetProcessHeap();
                                                                      v684 = HeapAlloc(v683, 8u, v666);
                                                                      if ( !v684 )
                                                                        goto LABEL_852;
                                                                      v675[3] = v684;
                                                                      memcpy(v684, v682, v666);
                                                                    }
                                                                    v685 = v848;
                                                                    if ( !v848 )
                                                                    {
                                                                      *((_DWORD *)v675 + 8) = 0;
                                                                      v675[5] = 0LL;
                                                                      goto LABEL_862;
                                                                    }
                                                                    *((_DWORD *)v675 + 8) = v671;
                                                                    v686 = GetProcessHeap();
                                                                    v687 = HeapAlloc(v686, 8u, v671);
                                                                    if ( v687 )
                                                                    {
                                                                      v675[5] = v687;
                                                                      memcpy(v687, v685, v671);
LABEL_862:
                                                                      v840 = v675;
                                                                      v676 = 0;
                                                                      v675 = 0LL;
LABEL_863:
                                                                      if ( v675 )
                                                                      {
                                                                        v688 = (void *)v675[1];
                                                                        if ( v688 )
                                                                        {
                                                                          v689 = GetProcessHeap();
                                                                          HeapFree(v689, 0, v688);
                                                                          v675[1] = 0LL;
                                                                        }
                                                                        v690 = (void *)v675[3];
                                                                        if ( v690 )
                                                                        {
                                                                          v691 = GetProcessHeap();
                                                                          HeapFree(v691, 0, v690);
                                                                          v675[3] = 0LL;
                                                                        }
                                                                        v692 = (void *)v675[5];
                                                                        if ( v692 )
                                                                        {
                                                                          v693 = GetProcessHeap();
                                                                          HeapFree(v693, 0, v692);
                                                                          v675[5] = 0LL;
                                                                        }
                                                                        v694 = GetProcessHeap();
                                                                        HeapFree(v694, 0, v675);
                                                                      }
                                                                      goto LABEL_871;
                                                                    }
LABEL_852:
                                                                    v676 = -1073741801;
                                                                    goto LABEL_863;
                                                                  }
LABEL_847:
                                                                  v676 = -1073741762;
                                                                  goto LABEL_881;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_880:
                                                        v676 = -1073741675;
                                                        goto LABEL_881;
                                                      }
                                                    }
                                                  }
                                                }
                                                v676 = -1073741762;
                                                goto LABEL_881;
                                              }
                                              v536 = (unsigned __int8 *)v825;
                                              v537 = 0;
                                              v821 = 0;
                                              v538 = 0LL;
                                              if ( v535 )
                                              {
                                                do
                                                  v537 ^= *((_BYTE *)v825 + v538++);
                                                while ( v538 < v535 );
                                                v821 = v537;
                                              }
                                              v539 = v836;
                                              v840 = (LPVOID)v836;
                                              dwBytes = 0xC81ECB17B1B54A58uLL;
                                              LODWORD(v824) = 0;
                                              v540 = 0;
                                              v830 = 0;
                                              v541 = -1;
                                              v542 = v535 & 7;
                                              if ( (v535 & 7) != 0 )
                                              {
                                                v830 = 0;
                                                LODWORD(v824) = 0;
                                                v543 = 0;
                                                v544 = 56;
                                                v545 = 0;
                                                do
                                                {
                                                  v546 = *v536++;
                                                  if ( v543 >= 4 )
                                                  {
                                                    v547 = (v546 << v544) | v824;
                                                    LODWORD(v824) = v547;
                                                  }
                                                  else
                                                  {
                                                    v547 = v824;
                                                    v545 |= v546 << (v544 - 32);
                                                  }
                                                  ++v543;
                                                  v544 -= 8;
                                                }
                                                while ( v543 < (int)v542 );
                                                v830 = v545;
                                                LODWORD(v826) = 0;
                                                v540 = v545 ^ 0xB17A307A;
                                                v548 = v547 ^ 0x42F6B18D;
                                                v549 = v545 ^ 0xB17A307A;
                                                v550 = v548;
                                                if ( (v535 & 7) != 0 )
                                                {
                                                  v551 = v840;
                                                  v552 = (int)v826;
                                                  do
                                                  {
                                                    v834 = v551 + 1;
                                                    if ( v552 >= 4 )
                                                    {
                                                      v550 = __ROL4__(v550, 8);
                                                      v553 = v550;
                                                    }
                                                    else
                                                    {
                                                      v549 = __ROL4__(v549, 8);
                                                      v553 = v549;
                                                    }
                                                    *v551 = v553;
                                                    ++v552;
                                                    v551 = v834;
                                                  }
                                                  while ( v552 < (int)v542 );
                                                  v539 = (SIZE_T)v834;
                                                  v3 = v818;
                                                  v840 = v834;
                                                }
                                                else
                                                {
                                                  v539 = (SIZE_T)v840;
                                                }
                                                if ( v542 > 4 )
                                                {
                                                  v541 = v548 >> (8 * (8 - v542)) << (8 * (8 - v542));
LABEL_709:
                                                  v539 = (SIZE_T)v840;
                                                  goto LABEL_710;
                                                }
                                                v541 = 0;
                                                if ( v542 < 4 )
                                                {
                                                  v540 = v540 >> (8 * (4 - v542)) << (8 * (4 - v542));
                                                  goto LABEL_709;
                                                }
                                              }
LABEL_710:
                                              v834 = (LPVOID)(v535 >> 3);
                                              if ( v535 >> 3 )
                                              {
                                                v554 = v536 + 2;
                                                v555 = WORD2(dwBytes);
                                                v556 = (char *)v834;
                                                v557 = v824;
                                                v558 = v830;
                                                LODWORD(v826) = WORD1(dwBytes);
                                                v559 = (_BYTE *)(v539 + 7);
                                                do
                                                {
                                                  v560 = v554[1] | ((*v554 | ((*(v554 - 1) | (*(v554 - 2) << 8)) << 8)) << 8);
                                                  v561 = v554[5] | ((v554[4] | ((v554[3] | (v554[2] << 8)) << 8)) << 8);
                                                  v834 = v554 + 8;
                                                  v562 = v561 ^ v541;
                                                  v563 = v560 ^ HIDWORD(dwBytes) ^ (v562 - 19032) ^ v540;
                                                  v564 = (__ROR4__(v563, 7)
                                                        + WORD1(dwBytes) * __ROR4__(v563 ^ HIDWORD(dwBytes), 15)) ^ v562;
                                                  v565 = (v555 * __ROR4__(v564 - 1313519016, 9) - __ROR4__(v564, 10)) ^ v563;
                                                  v566 = (__ROL4__(v565, 5) + HIWORD(dwBytes) * __ROL4__(v565 ^ v555, 4)) ^ v564;
                                                  v567 = (HIDWORD(dwBytes) - (v566 ^ 0xB1B54A58)) ^ v565;
                                                  v568 = (WORD1(dwBytes) * (v567 - 19032) - (v567 >> 6)) ^ v566;
                                                  v569 = (19032 * (v555 ^ __ROR4__(v568, 15))) ^ v567;
                                                  v570 = (v555 * (HIWORD(dwBytes) + __ROR4__(~v569, 3))) ^ v568;
                                                  v571 = (v570 - 19032 - HIDWORD(dwBytes)) ^ v569;
                                                  v572 = ((_DWORD)v826 * (v571 ^ HIWORD(dwBytes))) ^ __ROR4__(v571, 10) ^ v570;
                                                  v573 = __ROR4__(v572, 3) ^ (v555 * __ROL4__(v572 ^ 0x4A58, 6)) ^ v571;
                                                  v574 = (19032 * (__ROR4__(v573, 15) - HIWORD(dwBytes))) ^ v572;
                                                  v575 = (v574 >> 15) ^ (19032 * __ROL4__(v574 - v555, 3)) ^ (v574 >> 1) ^ (19032 * (v574 ^ HIWORD(dwBytes))) ^ v573;
                                                  v576 = (WORD1(dwBytes) * (v575 - v555) - (v575 >> 13)) ^ v574;
                                                  v577 = __ROR4__(v576, 11) ^ (v555 * __ROR4__(-1313519016 - v576, 9)) ^ v575;
                                                  v578 = (v577 + 1313519016 - HIWORD(dwBytes)) ^ v576;
                                                  v579 = (19032 * (v578 ^ WORD1(dwBytes)) - __ROR4__(v578, 7)) ^ v577;
                                                  v580 = (WORD1(dwBytes) * __ROL4__(v579 ^ HIWORD(dwBytes), 4)
                                                        - __ROR4__(v579, 16)) ^ v578;
                                                  v581 = (__ROR4__(v580, 4) + v555 * __ROR4__(-1313519016 - v580, 10)) ^ v579;
                                                  v582 = __ROR4__(v581, 9) ^ (HIWORD(dwBytes)
                                                                            * __ROR4__(v581 + 1313519016, 4)) ^ v580;
                                                  v583 = (19032 * __ROL4__(v582 ^ HIDWORD(dwBytes), 8)
                                                        - __ROL4__(v582, 2)) ^ v581;
                                                  v584 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v583, 11)
                                                        - __ROR4__(v583, 12)) ^ v582;
                                                  v585 = (v584 >> 8) ^ (v555 * (v584 ^ WORD1(dwBytes))) ^ v583;
                                                  v554 += 8;
                                                  v586 = v585 ^ HIDWORD(dwBytes) ^ 0xB1B54A58 ^ v584;
                                                  v587 = v558 ^ v585;
                                                  *(v559 - 4) = v587;
                                                  v588 = v557 ^ v586;
                                                  *v559 = v588;
                                                  v558 = v560;
                                                  v589 = __ROR4__(v587, 8);
                                                  v557 = v561;
                                                  *(v559 - 5) = v589;
                                                  v559 += 8;
                                                  v590 = __ROR4__(v588, 8);
                                                  *(v559 - 9) = v590;
                                                  v591 = __ROR4__(v589, 8);
                                                  *(v559 - 14) = v591;
                                                  v592 = __ROR4__(v590, 8);
                                                  *(v559 - 10) = v592;
                                                  v593 = __ROR4__(v591, 8);
                                                  v594 = __ROR4__(v592, 8);
                                                  *(v559 - 15) = v593;
                                                  *(v559 - 11) = v594;
                                                  v541 = __ROR4__(v594, 8);
                                                  v540 = __ROR4__(v593, 8);
                                                  --v556;
                                                }
                                                while ( v556 );
                                                v537 = v821;
                                                v3 = v818;
                                                v519 = (SIZE_T *)v846;
                                                v533 = v848;
                                                v535 = v845;
                                              }
                                              v595 = v537;
                                              v596 = (void *)v836;
                                              *(_QWORD *)(v836 + v535) = v595;
                                              v597 = v837;
                                              v944 = v837;
                                              v894 = v596;
                                              v945 = &qword_180700B38;
                                              v946 = 8LL;
                                              v948 = 160LL;
                                              v947 = xmmword_180700B50;
                                              v598 = GetProcessHeap();
                                              v599 = HeapAlloc(v598, 8u, 0x30uLL);
                                              v600 = v599;
                                              if ( v599 )
                                              {
                                                *v599 = v597;
                                                v601 = GetProcessHeap();
                                                v602 = HeapAlloc(v601, 8u, v597);
                                                if ( !v602 )
                                                  goto LABEL_720;
                                                *((_QWORD *)v600 + 1) = v602;
                                                memcpy(v602, (const void *)v836, v597);
                                                v600[4] = 160;
                                                v603 = GetProcessHeap();
                                                v604 = HeapAlloc(v603, 8u, 0xA0uLL);
                                                if ( !v604 )
                                                  goto LABEL_720;
                                                *((_QWORD *)v600 + 3) = v604;
                                                *v604 = xmmword_180700B50[0];
                                                v604[1] = xmmword_180700B50[1];
                                                v604[2] = xmmword_180700B50[2];
                                                v604[3] = xmmword_180700B50[3];
                                                v604[4] = xmmword_180700B50[4];
                                                v604[5] = xmmword_180700B50[5];
                                                v604[6] = xmmword_180700B50[6];
                                                v604[7] = xmmword_180700B50[7];
                                                v604[8] = xmmword_180700B50[8];
                                                v604[9] = xmmword_180700B50[9];
                                                v600[8] = 8;
                                                v605 = GetProcessHeap();
                                                v606 = HeapAlloc(v605, 8u, 8uLL);
                                                if ( v606 )
                                                {
                                                  *((_QWORD *)v600 + 5) = v606;
                                                  v533 = v600;
                                                  *v606 = qword_180700B38;
                                                  v534 = 0;
                                                  v600 = 0LL;
                                                }
                                                else
                                                {
LABEL_720:
                                                  v534 = -1073741801;
                                                }
                                                if ( v600 )
                                                {
                                                  v834 = (LPVOID)*((_QWORD *)v600 + 1);
                                                  if ( v834 )
                                                  {
                                                    v607 = GetProcessHeap();
                                                    HeapFree(v607, 0, v834);
                                                    *((_QWORD *)v600 + 1) = 0LL;
                                                  }
                                                  v834 = (LPVOID)*((_QWORD *)v600 + 3);
                                                  if ( v834 )
                                                  {
                                                    v608 = GetProcessHeap();
                                                    HeapFree(v608, 0, v834);
                                                    *((_QWORD *)v600 + 3) = 0LL;
                                                  }
                                                  v834 = (LPVOID)*((_QWORD *)v600 + 5);
                                                  if ( v834 )
                                                  {
                                                    v609 = GetProcessHeap();
                                                    HeapFree(v609, 0, v834);
                                                    *((_QWORD *)v600 + 5) = 0LL;
                                                  }
                                                  v610 = GetProcessHeap();
                                                  HeapFree(v610, 0, v600);
                                                }
                                              }
                                              else
                                              {
                                                v534 = -1073741801;
                                              }
                                              if ( v534 >= 0 )
                                              {
                                                v879 = v533;
                                                v533 = 0LL;
                                              }
                                              goto LABEL_732;
                                            }
                                          }
                                        }
LABEL_659:
                                        v109 = v117;
LABEL_661:
                                        v110 = v823;
                                        goto LABEL_628;
                                      }
                                    }
                                  }
                                }
                              }
LABEL_626:
                              v109 = v117;
                              goto LABEL_627;
                            }
LABEL_186:
                            v818 = sub_1800A95F0((unsigned __int64)v142, 4LL, (unsigned __int64 *)&v835);
                            v3 = v818;
                            if ( v818 < 0 )
                              goto LABEL_191;
                            if ( v148 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                            {
                              v149 = v835;
                              *v148 = v140;
                              *v149 = v857;
                              LODWORD(Size) = Size + 1;
                              goto LABEL_191;
                            }
LABEL_143:
                            v3 = -1073741789;
                            v818 = -1073741789;
                            goto LABEL_144;
                          }
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_144;
                      goto LABEL_174;
                    }
LABEL_112:
                    v3 = -1073741762;
                    goto LABEL_113;
                  }
LABEL_114:
                  v4 = v6;
                  goto LABEL_145;
                }
LABEL_98:
                v818 = sub_1800A95F0((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v835);
                v3 = v818;
                if ( v818 < 0 )
                  goto LABEL_101;
                if ( v81 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v82 = v835;
                  *v81 = 8;
                  *v82 = v907;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_101;
                }
                goto LABEL_111;
              }
            }
LABEL_85:
            if ( v3 < 0 )
              goto LABEL_114;
            goto LABEL_86;
          }
          v66 = (int *)lpMem;
          v827 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v67 = sub_1800A9610(4u, *v66, (unsigned int *)&v958);
              v818 = v67;
              v3 = v67;
              if ( v67 >= 0 )
                v70 = v958;
              v862 = v70;
              if ( v67 < 0 )
                break;
              v818 = sub_1800A95F0(v69, v70, (unsigned __int64 *)&v827);
              v3 = v818;
              if ( v818 < 0 )
              {
                v64 = 4;
                goto LABEL_85;
              }
              v66 = (int *)v827;
              if ( v71 + 1 >= (unsigned int)Size )
                goto LABEL_80;
            }
            v64 = v68;
            goto LABEL_85;
          }
LABEL_80:
          v818 = sub_1800A95F0((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v835);
          v3 = v818;
          if ( v818 < 0 )
            goto LABEL_85;
          if ( v72 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v73 = v835;
            *v72 = 8;
            *v73 = *v10;
            LODWORD(Size) = Size + 1;
            goto LABEL_85;
          }
LABEL_111:
          v3 = -1073741789;
          goto LABEL_113;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_114;
    goto LABEL_68;
  }
  v836 = 0LL;
  v3 = -2147024882;
LABEL_1005:
  v488 = v854;
LABEL_1006:
  sub_18005A728((void **)&v836);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1015:
        v850 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1015;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1015;
    goto LABEL_11;
  }
  if ( v488 != 4 )
  {
LABEL_11:
    v850 = -1073418210;
    goto LABEL_6;
  }
  v887 = *v896;
LABEL_6:
  sub_18005A728((void **)&v896);
  if ( v850 >= 0
    && v887
    && (!IsOS(0x1Du)
     || (int)sub_18003242C(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v822) >= 0
     && (_DWORD)v822) )
  {
    return 0;
  }
  return v0;
}
