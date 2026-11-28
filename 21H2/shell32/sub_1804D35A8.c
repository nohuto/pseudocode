/*
 * XREFs of sub_1804D35A8 @ 0x1804D35A8
 * Callers:
 *     sub_1800A9458 @ 0x1800A9458 (sub_1800A9458.c)
 *     sub_1804D8FEC @ 0x1804D8FEC (sub_1804D8FEC.c)
 *     sub_1804D91BC @ 0x1804D91BC (sub_1804D91BC.c)
 * Callees:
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

__int64 __fastcall sub_1804D35A8(_DWORD *a1, _WORD *a2)
{
  _DWORD *v3; // rdi
  int v4; // ebx
  void *v5; // rbx
  int v6; // r14d
  void *v7; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // r15
  _OWORD *v10; // rax
  HANDLE v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // r12
  int v14; // eax
  int v15; // r10d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // r9d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r9d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  __int64 v31; // rdx
  int v32; // r9d
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  int v46; // r9d
  unsigned int v47; // esi
  HANDLE v48; // rax
  void *v49; // rax
  void *v50; // rsi
  unsigned int *v51; // r9
  unsigned int v52; // r11d
  _DWORD *v53; // rax
  int v54; // eax
  int v55; // eax
  unsigned int v56; // r11d
  int v57; // edx
  int *v58; // r9
  int v59; // eax
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  _DWORD *v63; // r9
  _OWORD *v64; // rax
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v67; // r11d
  int v68; // edx
  int *v69; // r9
  int v70; // eax
  unsigned int v71; // ecx
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  int v77; // eax
  __int64 v78; // rdx
  int *v79; // r9
  int v80; // eax
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  int v83; // r11d
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  int v86; // eax
  int v87; // edx
  int *v88; // r9
  int v89; // eax
  unsigned __int64 v90; // r9
  unsigned int v91; // r10d
  _DWORD *v92; // r9
  __int64 v93; // r11
  void *v94; // rcx
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // edx
  int *v98; // r9
  int v99; // eax
  unsigned __int64 v100; // r9
  unsigned int v101; // r10d
  int v102; // r11d
  unsigned int *v103; // r9
  void *v104; // rsi
  HANDLE v105; // rax
  void *v106; // rsi
  HANDLE v107; // rax
  HANDLE v108; // rax
  void *v109; // rsi
  HANDLE v110; // rax
  void *v111; // rsi
  void *v112; // r13
  HANDLE v113; // rax
  _OWORD *v114; // r15
  _OWORD *v115; // rax
  HANDLE v116; // rax
  _QWORD *v117; // rax
  _QWORD *v118; // r12
  unsigned int v119; // r11d
  int v120; // eax
  int v121; // r9d
  unsigned int v122; // r11d
  int v123; // r10d
  int v124; // eax
  int v125; // r9d
  unsigned int v126; // r11d
  int v127; // r10d
  int v128; // eax
  int v129; // r10d
  unsigned int v130; // esi
  HANDLE v131; // rax
  void *v132; // rax
  _DWORD *v133; // r9
  int v134; // r11d
  _DWORD *v135; // rax
  int v136; // r11d
  unsigned int v137; // r11d
  int v138; // r9d
  _DWORD *v139; // rax
  int v140; // eax
  unsigned int v141; // r11d
  int v142; // edx
  int *v143; // r9
  int v144; // eax
  unsigned int v145; // ecx
  unsigned __int64 v146; // r9
  unsigned int v147; // r10d
  int v148; // r11d
  unsigned int *v149; // r9
  _DWORD *v150; // rax
  int v151; // eax
  unsigned int v152; // ecx
  int v153; // r10d
  int v154; // eax
  unsigned int v155; // r10d
  int v156; // r9d
  unsigned int v157; // r11d
  int v158; // eax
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
  int v169; // eax
  unsigned int v170; // r12d
  int v171; // r13d
  LPVOID v172; // r9
  int v173; // r14d
  unsigned int v174; // eax
  unsigned int v175; // esi
  HANDLE v176; // rax
  _DWORD *v177; // rsi
  unsigned int v178; // r11d
  void *v179; // rcx
  HANDLE v180; // rax
  _QWORD *v181; // r15
  int v182; // r14d
  unsigned __int64 v183; // rsi
  char *v184; // r13
  unsigned __int8 *v185; // r9
  unsigned __int8 v186; // al
  unsigned __int64 i; // rcx
  int v188; // r11d
  _BYTE *v189; // r14
  unsigned int v190; // r10d
  int v191; // edx
  int v192; // r12d
  int v193; // r11d
  char v194; // r10
  int v195; // r8d
  unsigned int v196; // ecx
  unsigned int v197; // r11d
  int v198; // r12d
  unsigned int v199; // ecx
  unsigned int v200; // r8d
  char v201; // di
  unsigned __int64 v202; // r12
  unsigned __int8 *v203; // rdx
  int v204; // edi
  unsigned int v205; // r15d
  _BYTE *v206; // rax
  int v207; // r14d
  int v208; // esi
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
  const void **v268; // r15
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
  int v281; // r9d
  unsigned int v282; // eax
  int v283; // eax
  unsigned int v284; // r9d
  unsigned int *v285; // rcx
  unsigned int v286; // r15d
  int v287; // r10d
  int v288; // r10d
  void *v289; // rax
  unsigned int *v290; // rcx
  unsigned int v291; // r15d
  int v292; // r9d
  int v293; // r10d
  int v294; // r10d
  void *v295; // rax
  int v296; // ecx
  int v297; // r11d
  unsigned int v298; // eax
  void *v299; // r12
  void *v300; // rsi
  HANDLE v301; // rax
  _QWORD *v302; // r15
  void *v303; // rsi
  HANDLE v304; // rax
  void *v305; // rsi
  HANDLE v306; // rax
  void *v307; // rsi
  HANDLE v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  _QWORD *v313; // rsi
  void *v314; // r15
  HANDLE v315; // rax
  void *v316; // r15
  HANDLE v317; // rax
  void *v318; // r15
  HANDLE v319; // rax
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  unsigned int v323; // esi
  HANDLE v324; // rax
  unsigned int *v325; // rax
  unsigned int *v326; // r15
  signed int LastError; // eax
  unsigned int v328; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v330; // eax
  int v331; // r14d
  SIZE_T v332; // r13
  char *v333; // r12
  unsigned int *v334; // r9
  SIZE_T v335; // r14
  unsigned int *v336; // rcx
  unsigned int v337; // r9d
  unsigned int *v338; // r10
  unsigned int v339; // r8d
  SIZE_T v340; // r15
  unsigned int v341; // ecx
  HANDLE v342; // rax
  _QWORD *v343; // rax
  _QWORD *v344; // rsi
  HANDLE v345; // rax
  void *v346; // rax
  char *v347; // r12
  HANDLE v348; // rax
  void *v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  void *v352; // rax
  void *v353; // r15
  HANDLE v354; // rax
  void *v355; // r15
  HANDLE v356; // rax
  void *v357; // r15
  HANDLE v358; // rax
  HANDLE v359; // rax
  unsigned __int64 *v360; // r12
  _QWORD *v361; // rsi
  void *v362; // r15
  HANDLE v363; // rax
  void *v364; // r15
  HANDLE v365; // rax
  void *v366; // r15
  HANDLE v367; // rax
  HANDLE v368; // rax
  unsigned int v369; // r15d
  unsigned __int64 v370; // r13
  SIZE_T v371; // r14
  char *v372; // rax
  unsigned int v373; // r10d
  char *v374; // r12
  unsigned __int8 v375; // al
  unsigned __int8 *v376; // r9
  _BYTE *v377; // rsi
  int v378; // r11d
  unsigned int v379; // edx
  int v380; // r13d
  char v381; // r10
  int v382; // r8d
  int v383; // ecx
  unsigned int v384; // r11d
  int v385; // r13d
  int v386; // ecx
  unsigned int v387; // r8d
  char v388; // bl
  SIZE_T v389; // r13
  _BYTE *v390; // r12
  int v391; // ebx
  unsigned __int8 *v392; // r14
  int v393; // r15d
  int v394; // esi
  unsigned int v395; // eax
  int v396; // r9d
  int v397; // r8d
  int v398; // ecx
  int v399; // r9d
  int v400; // r10d
  int v401; // r8d
  int v402; // r11d
  unsigned int v403; // r10d
  unsigned int v404; // r11d
  unsigned int v405; // r10d
  int v406; // r11d
  unsigned int v407; // r10d
  unsigned int v408; // r11d
  int v409; // r10d
  int v410; // r11d
  unsigned int v411; // r10d
  int v412; // r11d
  int v413; // r10d
  unsigned int v414; // r11d
  unsigned int v415; // r10d
  int v416; // r11d
  unsigned int v417; // r10d
  int v418; // r11d
  int v419; // r10d
  unsigned int v420; // r11d
  int v421; // r10d
  int v422; // r11d
  unsigned int v423; // r10d
  int v424; // r11d
  int v425; // edx
  int v426; // ecx
  int v427; // r11d
  int v428; // edx
  int v429; // r10d
  int v430; // r10d
  int v431; // r11d
  int v432; // r10d
  int v433; // r11d
  int v434; // r10d
  int v435; // r11d
  SIZE_T j; // rcx
  char *v437; // rsi
  int v438; // r14d
  HANDLE v439; // rax
  int v440; // r11d
  int v441; // r14d
  unsigned int v442; // r11d
  SIZE_T v443; // r13
  int v444; // r11d
  __int64 v445; // r9
  void *v446; // r10
  _BYTE *v447; // rsi
  void *v448; // r15
  unsigned __int64 v449; // r9
  unsigned __int64 v450; // r11
  int *v451; // r9
  unsigned __int64 v452; // r11
  int v453; // eax
  unsigned __int64 v454; // r9
  unsigned int v455; // r10d
  HANDLE v456; // rax
  __int64 v457; // r11
  int v458; // r9d
  int *v459; // rax
  void *v460; // rcx
  unsigned int v461; // r10d
  int v462; // r9d
  int v463; // r9d
  _QWORD *v464; // rax
  void *v465; // rcx
  unsigned int v466; // r10d
  int v467; // r9d
  int v468; // r9d
  _DWORD *v469; // rax
  void *v470; // rcx
  unsigned int v471; // r10d
  int v472; // r9d
  int v473; // r10d
  void *v474; // r11
  unsigned int *v475; // rcx
  unsigned int v476; // esi
  int v477; // r9d
  int v478; // r9d
  unsigned int *v479; // rax
  unsigned int v480; // esi
  unsigned int *v481; // rcx
  unsigned int v482; // r15d
  unsigned int v483; // r10d
  const void *v484; // r11
  int v485; // r9d
  int v486; // r9d
  _DWORD *v487; // rax
  int v488; // ecx
  int *v489; // r9
  unsigned __int64 v490; // r9
  int v491; // r10d
  unsigned int v492; // r11d
  int v493; // r8d
  _DWORD *v494; // r9
  _OWORD *v495; // rax
  __int64 v496; // rcx
  unsigned int v497; // r15d
  unsigned int v498; // r11d
  int v499; // r9d
  int *v500; // r10
  unsigned __int64 v501; // r10
  unsigned int v502; // r9d
  int v503; // r11d
  int v504; // r8d
  _DWORD *v505; // r10
  _QWORD *v506; // rax
  unsigned int v507; // r11d
  void *v508; // rbx
  HANDLE v509; // rax
  void *v510; // rbx
  HANDLE v511; // rax
  HANDLE v512; // rax
  HANDLE v513; // rax
  unsigned int v514; // ebx
  int *v515; // r10
  unsigned __int64 v516; // r10
  unsigned int v517; // r9d
  int v518; // r11d
  unsigned int *v519; // r10
  _QWORD *v520; // rax
  unsigned int v521; // ecx
  unsigned int v522; // r9d
  unsigned int v523; // r13d
  SIZE_T *v524; // r12
  int v525; // eax
  LPVOID v526; // r9
  char *v527; // r10
  int v528; // esi
  unsigned int v529; // eax
  unsigned int v530; // esi
  HANDLE v531; // rax
  char *v532; // rax
  char *v533; // r15
  unsigned int v534; // r11d
  void *v535; // rcx
  HANDLE v536; // rax
  int v537; // esi
  char *v538; // r15
  int v539; // esi
  void *v540; // r13
  unsigned __int64 v541; // rsi
  unsigned __int8 *v542; // r9
  unsigned __int8 v543; // al
  unsigned __int64 k; // rcx
  _BYTE *v545; // r13
  int v546; // r11d
  unsigned int v547; // r10d
  unsigned int v548; // edx
  int v549; // r11d
  char v550; // r10
  unsigned int v551; // edi
  int v552; // r8d
  int v553; // ecx
  unsigned int v554; // r11d
  unsigned int v555; // ecx
  unsigned int v556; // r8d
  int v557; // edi
  char v558; // bl
  unsigned __int64 v559; // rcx
  _BYTE *v560; // rsi
  int v561; // edi
  unsigned __int64 v562; // r13
  unsigned int v563; // r12d
  int v564; // r15d
  unsigned __int8 *v565; // rax
  int v566; // r9d
  int v567; // r8d
  int v568; // ecx
  int v569; // r9d
  int v570; // r8d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  unsigned int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  unsigned int v583; // r11d
  unsigned int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  unsigned int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  unsigned int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  int v596; // r10d
  unsigned int v597; // r11d
  int v598; // r10d
  int v599; // r11d
  int v600; // r10d
  int v601; // r11d
  int v602; // r10d
  int v603; // r11d
  void *v604; // r13
  unsigned int v605; // esi
  HANDLE v606; // rax
  _DWORD *v607; // rax
  _DWORD *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rax
  HANDLE v611; // rax
  _OWORD *v612; // rax
  HANDLE v613; // rax
  _QWORD *v614; // rax
  void *v615; // r13
  HANDLE v616; // rax
  void *v617; // r13
  HANDLE v618; // rax
  HANDLE v619; // rax
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rbx
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  HANDLE v629; // rax
  const void **v630; // r15
  int v631; // esi
  int v632; // r9d
  int v633; // r9d
  unsigned int v634; // eax
  unsigned int v635; // ebx
  HANDLE v636; // rax
  _DWORD *v637; // rbx
  SIZE_T v638; // rcx
  SIZE_T v639; // rcx
  HANDLE v640; // rax
  int v641; // eax
  int v642; // ecx
  unsigned int v643; // eax
  int v644; // eax
  unsigned int v645; // r9d
  unsigned int *v646; // rcx
  int v647; // ebx
  unsigned int v648; // r15d
  int v649; // ebx
  SIZE_T v650; // rax
  unsigned int *v651; // rcx
  int v652; // ebx
  unsigned int v653; // r15d
  int v654; // r9d
  int v655; // ebx
  SIZE_T v656; // rax
  int v657; // ecx
  int v658; // r10d
  int v659; // r11d
  unsigned int v660; // eax
  unsigned int v661; // ebx
  HANDLE v662; // rax
  unsigned int *v663; // rax
  unsigned int *v664; // rbx
  signed int v665; // eax
  unsigned int v666; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v668; // eax
  int v669; // esi
  SIZE_T v670; // r13
  unsigned int *v671; // rcx
  unsigned int *v672; // r9
  SIZE_T v673; // rsi
  unsigned int *v674; // rcx
  unsigned int v675; // r9d
  unsigned int *v676; // r10
  unsigned int v677; // r8d
  SIZE_T v678; // r15
  unsigned int v679; // ecx
  HANDLE v680; // rax
  _QWORD *v681; // rax
  _QWORD *v682; // rbx
  char *v683; // r12
  HANDLE v684; // rax
  void *v685; // rax
  const void *v686; // r12
  HANDLE v687; // rax
  void *v688; // rax
  void *v689; // rsi
  HANDLE v690; // rax
  void *v691; // rax
  void *v692; // r15
  HANDLE v693; // rax
  void *v694; // r15
  HANDLE v695; // rax
  void *v696; // r15
  HANDLE v697; // rax
  HANDLE v698; // rax
  _QWORD *v699; // rbx
  void *v700; // r15
  HANDLE v701; // rax
  void *v702; // r15
  HANDLE v703; // rax
  void *v704; // r15
  HANDLE v705; // rax
  HANDLE v706; // rax
  void *v707; // rbx
  unsigned int v708; // r15d
  __int64 v709; // rsi
  SIZE_T v710; // rsi
  _BYTE *v711; // r13
  unsigned __int8 *v712; // r9
  unsigned __int8 v713; // al
  _BYTE *v714; // r10
  int v715; // ebx
  int v716; // r11d
  unsigned int v717; // edx
  char v718; // di
  int v719; // r8d
  unsigned int v720; // ecx
  unsigned int v721; // ebx
  int v722; // ecx
  unsigned int v723; // r8d
  int v724; // edi
  char v725; // r15
  SIZE_T v726; // rcx
  _BYTE *v727; // r12
  int v728; // r13d
  unsigned __int8 *v729; // r14
  int v730; // r15d
  unsigned int v731; // esi
  int v732; // edx
  SIZE_T v733; // rax
  int v734; // r10d
  int v735; // r9d
  int v736; // ecx
  int v737; // r10d
  int v738; // r11d
  int v739; // r9d
  int v740; // r8d
  int v741; // r11d
  unsigned int v742; // r8d
  unsigned int v743; // r11d
  int v744; // r8d
  unsigned int v745; // r11d
  unsigned int v746; // r8d
  unsigned int v747; // r11d
  int v748; // r8d
  unsigned int v749; // r11d
  int v750; // r8d
  unsigned int v751; // r11d
  unsigned int v752; // ebx
  int v753; // r11d
  int v754; // ebx
  unsigned int v755; // r11d
  int v756; // ebx
  unsigned int v757; // r11d
  int v758; // ebx
  unsigned int v759; // r11d
  int v760; // ebx
  unsigned int v761; // r11d
  unsigned int v762; // ecx
  unsigned int v763; // ebx
  unsigned int v764; // edx
  int v765; // r11d
  int v766; // r11d
  int v767; // ebx
  int v768; // r11d
  int v769; // ebx
  int v770; // r11d
  int v771; // ebx
  SIZE_T n; // rcx
  int v773; // edi
  HANDLE v774; // rax
  int v775; // esi
  int v776; // r11d
  unsigned int v777; // r11d
  __int64 v778; // r13
  int v779; // r11d
  __int64 v780; // r9
  unsigned int v781; // r10d
  _BYTE *v782; // rbx
  unsigned __int64 v783; // r15
  unsigned __int64 v784; // r9
  unsigned __int64 v785; // r11
  int *v786; // r9
  unsigned __int64 v787; // r11
  int v788; // eax
  unsigned __int64 v789; // r9
  unsigned int v790; // r10d
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  _QWORD *v794; // r15
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  void *v808; // rbx
  HANDLE v809; // rax
  void *v810; // rbx
  HANDLE v811; // rax
  HANDLE v812; // rax
  void *v813; // rbx
  HANDLE v814; // rax
  unsigned int *v815; // rbx
  unsigned int v816; // r9d
  int v817; // r10d
  __int64 v818; // r11
  int *v819; // rax
  int v820; // r9d
  int v821; // r9d
  _QWORD *v822; // rax
  int v824; // [rsp+30h] [rbp-D0h]
  int v825; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  void *v828; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v829; // [rsp+48h] [rbp-B8h]
  _OWORD *v830; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v831; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v832; // [rsp+60h] [rbp-A0h] BYREF
  size_t Size; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  int v835; // [rsp+78h] [rbp-88h]
  int v836; // [rsp+7Ch] [rbp-84h]
  unsigned __int64 v837; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v838; // [rsp+88h] [rbp-78h] BYREF
  LPVOID m; // [rsp+90h] [rbp-70h] BYREF
  size_t v840; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v841; // [rsp+A0h] [rbp-60h]
  LPVOID v842; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v843; // [rsp+B0h] [rbp-50h] BYREF
  void *v844; // [rsp+B8h] [rbp-48h] BYREF
  void *v845; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v846; // [rsp+C8h] [rbp-38h]
  unsigned int v847; // [rsp+CCh] [rbp-34h]
  int v848; // [rsp+D0h] [rbp-30h]
  int v849; // [rsp+D4h] [rbp-2Ch]
  unsigned int v850; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v851; // [rsp+DCh] [rbp-24h] BYREF
  LPVOID v852; // [rsp+E0h] [rbp-20h] BYREF
  void *v853; // [rsp+E8h] [rbp-18h]
  char *v854; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v855[2]; // [rsp+F8h] [rbp-8h]
  int v856; // [rsp+108h] [rbp+8h]
  int v857; // [rsp+10Ch] [rbp+Ch]
  int v858; // [rsp+110h] [rbp+10h]
  unsigned int v859; // [rsp+114h] [rbp+14h]
  int v860; // [rsp+118h] [rbp+18h]
  int v861; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v862; // [rsp+120h] [rbp+20h]
  unsigned int v863; // [rsp+128h] [rbp+28h]
  unsigned int v864; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v865; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v866; // [rsp+134h] [rbp+34h]
  int v867; // [rsp+138h] [rbp+38h]
  unsigned int v868; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v869; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v870; // [rsp+144h] [rbp+44h]
  int v871; // [rsp+148h] [rbp+48h]
  char *v872; // [rsp+150h] [rbp+50h]
  LPVOID v873; // [rsp+158h] [rbp+58h]
  void *v874; // [rsp+160h] [rbp+60h]
  int v875; // [rsp+168h] [rbp+68h]
  unsigned int v876; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v877; // [rsp+170h] [rbp+70h]
  unsigned int v878; // [rsp+174h] [rbp+74h]
  unsigned int v879; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v880; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v881; // [rsp+180h] [rbp+80h]
  unsigned int v882; // [rsp+184h] [rbp+84h]
  unsigned int v883; // [rsp+188h] [rbp+88h]
  LPVOID v884; // [rsp+190h] [rbp+90h]
  LPVOID v885; // [rsp+198h] [rbp+98h]
  LPVOID v886[2]; // [rsp+1A0h] [rbp+A0h]
  int v887; // [rsp+1B0h] [rbp+B0h]
  int v888; // [rsp+1B4h] [rbp+B4h]
  int v889; // [rsp+1B8h] [rbp+B8h]
  int v890; // [rsp+1BCh] [rbp+BCh]
  int v891; // [rsp+1C0h] [rbp+C0h]
  int v892; // [rsp+1C4h] [rbp+C4h]
  unsigned int v893; // [rsp+1C8h] [rbp+C8h]
  int v894; // [rsp+1D0h] [rbp+D0h]
  int v895; // [rsp+1D8h] [rbp+D8h]
  int v896; // [rsp+1E0h] [rbp+E0h]
  int v897; // [rsp+1E4h] [rbp+E4h]
  unsigned int v898; // [rsp+1E8h] [rbp+E8h]
  LPVOID v899; // [rsp+1F0h] [rbp+F0h]
  LPVOID v900; // [rsp+1F8h] [rbp+F8h]
  int v901; // [rsp+200h] [rbp+100h]
  int *v902; // [rsp+208h] [rbp+108h] BYREF
  int v903; // [rsp+210h] [rbp+110h]
  int v904; // [rsp+214h] [rbp+114h]
  int v905; // [rsp+218h] [rbp+118h]
  int v906; // [rsp+21Ch] [rbp+11Ch]
  int v907; // [rsp+220h] [rbp+120h]
  unsigned int v908; // [rsp+224h] [rbp+124h]
  int v909; // [rsp+228h] [rbp+128h]
  void *v910; // [rsp+230h] [rbp+130h]
  _DWORD *v911; // [rsp+238h] [rbp+138h]
  unsigned __int64 v912; // [rsp+240h] [rbp+140h]
  _QWORD *v913; // [rsp+248h] [rbp+148h]
  unsigned int v914; // [rsp+250h] [rbp+150h]
  _OWORD *v915; // [rsp+258h] [rbp+158h]
  HMODULE phModule; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v917; // [rsp+268h] [rbp+168h]
  unsigned __int64 v918; // [rsp+270h] [rbp+170h]
  int v919; // [rsp+278h] [rbp+178h]
  void *v920; // [rsp+280h] [rbp+180h]
  void *v921; // [rsp+288h] [rbp+188h]
  int v922; // [rsp+290h] [rbp+190h]
  int v923; // [rsp+294h] [rbp+194h]
  int v924; // [rsp+298h] [rbp+198h]
  int *v925; // [rsp+2A0h] [rbp+1A0h]
  _QWORD *v926; // [rsp+2A8h] [rbp+1A8h]
  _DWORD *v927; // [rsp+2B0h] [rbp+1B0h]
  void *v928; // [rsp+2B8h] [rbp+1B8h]
  unsigned int *v929; // [rsp+2C0h] [rbp+1C0h]
  _DWORD *v930; // [rsp+2C8h] [rbp+1C8h]
  __int64 v931; // [rsp+2D0h] [rbp+1D0h]
  _OWORD *v932; // [rsp+2D8h] [rbp+1D8h]
  _QWORD *v933; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v934; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int64 v935; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v936; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v937; // [rsp+300h] [rbp+200h]
  SIZE_T v938; // [rsp+308h] [rbp+208h]
  HMODULE hModule; // [rsp+310h] [rbp+210h] BYREF
  int v940; // [rsp+318h] [rbp+218h]
  _QWORD v941[2]; // [rsp+320h] [rbp+220h] BYREF
  int v942; // [rsp+330h] [rbp+230h]
  unsigned int v943; // [rsp+334h] [rbp+234h]
  int v944; // [rsp+338h] [rbp+238h]
  _QWORD v945[2]; // [rsp+340h] [rbp+240h] BYREF
  int v946; // [rsp+350h] [rbp+250h]
  unsigned int v947; // [rsp+354h] [rbp+254h]
  int v948; // [rsp+358h] [rbp+258h]
  __int64 v949; // [rsp+360h] [rbp+260h]
  SIZE_T v950; // [rsp+368h] [rbp+268h]
  __int64 *v951; // [rsp+370h] [rbp+270h]
  __int64 v952; // [rsp+378h] [rbp+278h]
  _OWORD *v953; // [rsp+380h] [rbp+280h]
  __int64 v954; // [rsp+388h] [rbp+288h]
  int *v955; // [rsp+390h] [rbp+290h]
  _QWORD *v956; // [rsp+398h] [rbp+298h]
  __int64 v957; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v958; // [rsp+3A8h] [rbp+2A8h]
  __int64 *v959; // [rsp+3B0h] [rbp+2B0h]
  _OWORD *v960; // [rsp+3B8h] [rbp+2B8h]
  __int64 v961; // [rsp+3C0h] [rbp+2C0h]
  void *Src; // [rsp+3C8h] [rbp+2C8h] BYREF
  LPVOID v963; // [rsp+3D0h] [rbp+2D0h]
  int v964; // [rsp+3D8h] [rbp+2D8h]

  v911 = a1;
  v964 = 0;
  v902 = 0LL;
  v3 = a1;
  v892 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_1003;
  }
  v876 = 0;
  v845 = 0LL;
  v867 = 0;
  v883 = 0;
  v910 = LocalAlloc(0x40u, 4uLL);
  v5 = v910;
  sub_18005A728(&v845);
  if ( v5 )
  {
    v845 = v5;
    v873 = 0LL;
    *(_OWORD *)v855 = 0LL;
    v915 = &unk_180700BF0;
    v7 = 0LL;
    lpMem = 0LL;
    v875 = 0;
    v856 = 0;
    ProcessHeap = GetProcessHeap();
    v838 = -1;
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v9 )
    {
      v6 = -1073741801;
      v824 = -1073741801;
      goto LABEL_135;
    }
    v10 = v915;
    v830 = v9;
    *v9 = *v915;
    v9[1] = v10[1];
    v9[2] = v10[2];
    v9[3] = v10[3];
    v9[4] = v10[4];
    v9[5] = v10[5];
    v9[6] = v10[6];
    v9[7] = v10[7];
    v9[8] = v10[8];
    v9[9] = v10[9];
    v913 = &unk_180700B40;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
LABEL_38:
      v6 = -1073741801;
LABEL_96:
      v824 = v6;
      goto LABEL_97;
    }
    v873 = v12;
    *v12 = *v913;
    v912 = __rdtsc();
    dwBytes = 0;
    v14 = sub_1800A9610(4u, 4, (unsigned int *)&dwBytes_4);
    v15 = v848;
    v6 = v14;
    v824 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v848 = v15;
    if ( v14 < 0 )
      goto LABEL_97;
    v16 = sub_1800A9610(0, v15, &dwBytes);
    v6 = v16 | 0x10000000;
    v824 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_97;
    v18 = sub_1800A9610(v17, 160, (unsigned int *)&dwBytes_4);
    v824 = v18;
    v6 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes_4;
    v848 = v19;
    if ( v18 < 0 )
      goto LABEL_97;
    v20 = sub_1800A9610(dwBytes, v19, &dwBytes);
    v6 = v22 | v20;
    v824 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_97;
    v23 = sub_1800A9610(v21, v21 + 4, (unsigned int *)&dwBytes_4);
    v824 = v23;
    v6 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v848 = v24;
    if ( v23 < 0 )
      goto LABEL_97;
    v25 = sub_1800A9610(dwBytes, v24, &dwBytes);
    v6 = v27 | v25;
    v824 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_97;
    v28 = sub_1800A9610(v26, v26 + 4, (unsigned int *)&dwBytes_4);
    v824 = v28;
    v6 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v848 = v29;
    if ( v28 < 0 )
      goto LABEL_97;
    v30 = sub_1800A9610(dwBytes, v29, &dwBytes);
    v6 = v32 | v30;
    v824 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_97;
    if ( (int)sub_1800A9630(a2, v31, &v842) < 0 )
    {
LABEL_95:
      v6 = -1073741762;
      goto LABEL_96;
    }
    v34 = sub_1800A9610(v33, 2 * ((int)v842 + 1), (unsigned int *)&dwBytes_4);
    v824 = v34;
    v6 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v848 = v35;
    if ( v34 < 0 )
      goto LABEL_97;
    v36 = sub_1800A9610(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    v824 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_97;
    v38 = sub_1800A9610(v37, v37, (unsigned int *)&dwBytes_4);
    v824 = v38;
    v6 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v848 = v39;
    if ( v38 < 0 )
      goto LABEL_97;
    v40 = sub_1800A9610(dwBytes, v39, &dwBytes);
    v6 = v42 | v40;
    v824 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_97;
    v43 = sub_1800A9610(v41, v41, (unsigned int *)&dwBytes_4);
    v824 = v43;
    v6 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v848 = v44;
    if ( v43 < 0 )
      goto LABEL_97;
    v45 = sub_1800A9610(dwBytes, v44, &dwBytes);
    v6 = v46 | v45;
    v824 = v46 | v45;
    if ( (v46 | v45) < 0 )
      goto LABEL_97;
    HIDWORD(Size) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
      goto LABEL_38;
    lpMem = v49;
    LODWORD(Size) = 0;
    v894 = 0;
    v6 = sub_1800A95F0((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v844);
    v824 = v6;
    if ( v6 < 0 )
      goto LABEL_97;
    if ( v51 + 2 > (unsigned int *)((char *)v51 + HIDWORD(Size)) )
      goto LABEL_91;
    v53 = v844;
    *v51 = v52;
    *v53 = v894;
    v54 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v58 = (int *)lpMem;
      v832 = lpMem;
      if ( v54 )
      {
        while ( 1 )
        {
          v59 = sub_1800A9610(4u, *v58, (unsigned int *)&dwBytes_4);
          v824 = v59;
          v6 = v59;
          if ( v59 >= 0 )
            v61 = dwBytes_4;
          v857 = v61;
          if ( v59 < 0 )
            break;
          v824 = sub_1800A95F0(v60, v61, (unsigned __int64 *)&v832);
          v6 = v824;
          if ( v824 < 0 )
            break;
          v58 = (int *)v832;
          if ( v62 + 1 >= (unsigned int)Size )
            goto LABEL_54;
        }
        v56 = 4;
      }
      else
      {
LABEL_54:
        v824 = sub_1800A95F0((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v844);
        v6 = v824;
        if ( v824 >= 0 )
        {
          if ( v63 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_91;
          v64 = v844;
          v65 = v56 + 124;
          *v63 = 160;
          *v64 = *v9;
          v64[1] = v9[1];
          v64[2] = v9[2];
          v64[3] = v9[3];
          v64[4] = v9[4];
          v64[5] = v9[5];
          v64[6] = v9[6];
          *(_OWORD *)((char *)v64 + v65 - 16) = v9[7];
          *(_OWORD *)((char *)v64 + v65) = *(_OWORD *)((char *)v9 + v65);
          *(_OWORD *)((char *)v64 + v65 + 16) = *(_OWORD *)((char *)v9 + v65 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v55 = sub_1800A9610(v52, 160, (unsigned int *)&dwBytes_4);
      v57 = v857;
      v6 = v55;
      v824 = v55;
      if ( v55 >= 0 )
        v57 = dwBytes_4;
      v857 = v57;
      if ( v55 >= 0 )
      {
        v824 = sub_1800A9610(HIDWORD(Size), v57, (unsigned int *)&Size + 1);
        v6 = v824;
        if ( v824 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_59;
        }
      }
    }
    if ( v6 < 0 )
      goto LABEL_97;
LABEL_59:
    if ( lpMem )
    {
      v69 = (int *)lpMem;
      v832 = lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v70 = sub_1800A9610(4u, *v69, (unsigned int *)&dwBytes_4);
          v824 = v70;
          v6 = v70;
          if ( v70 >= 0 )
            v73 = dwBytes_4;
          v858 = v73;
          if ( v70 < 0 )
            break;
          v824 = sub_1800A95F0(v72, v73, (unsigned __int64 *)&v832);
          v6 = v824;
          if ( v824 < 0 )
          {
            v67 = 4;
            goto LABEL_76;
          }
          v69 = (int *)v832;
          if ( v74 + 1 >= (unsigned int)Size )
            goto LABEL_71;
        }
        v67 = v71;
      }
      else
      {
LABEL_71:
        v824 = sub_1800A95F0((unsigned __int64)v69, 4LL, (unsigned __int64 *)&v844);
        v6 = v824;
        if ( v824 >= 0 )
        {
          if ( v75 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_91;
          v76 = v844;
          *v75 = 8;
          *v76 = *v13;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v66 = sub_1800A9610(v56, 8, (unsigned int *)&dwBytes_4);
      v68 = v858;
      v6 = v66;
      v824 = v66;
      if ( v66 >= 0 )
        v68 = dwBytes_4;
      v858 = v68;
      if ( v66 >= 0 )
      {
        v824 = sub_1800A9610(HIDWORD(Size), v68, (unsigned int *)&Size + 1);
        v6 = v824;
        if ( v824 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_77:
          v917 = v912;
          if ( !lpMem )
          {
            v77 = sub_1800A9610(v67, 8, (unsigned int *)&dwBytes_4);
            v78 = v859;
            v6 = v77;
            v824 = v77;
            if ( v77 >= 0 )
              v78 = (unsigned int)dwBytes_4;
            v859 = v78;
            if ( v77 >= 0 )
            {
              v824 = sub_1800A9610(HIDWORD(Size), v78, (unsigned int *)&Size + 1);
              v6 = v824;
              if ( v824 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_94;
              }
            }
            goto LABEL_93;
          }
          v79 = (int *)lpMem;
          v832 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v80 = sub_1800A9610(4u, *v79, (unsigned int *)&dwBytes_4);
              v824 = v80;
              v6 = v80;
              if ( v80 >= 0 )
                v82 = dwBytes_4;
              v859 = v82;
              if ( v80 < 0 )
                break;
              v824 = sub_1800A95F0(v81, v82, (unsigned __int64 *)&v832);
              v6 = v824;
              if ( v824 < 0 )
                break;
              v79 = (int *)v832;
              if ( v83 + 1 >= (unsigned int)Size )
                goto LABEL_89;
            }
LABEL_93:
            if ( v6 >= 0 )
            {
LABEL_94:
              if ( (int)sub_1800A9630(a2, v78, &v832) < 0 )
                goto LABEL_95;
              v824 = sub_1800A95F0((unsigned __int64)v832, 1LL, (unsigned __int64 *)&v832);
              v6 = v824;
              if ( v824 >= 0 )
              {
                if ( 2 * (_DWORD)v832 )
                {
                  if ( lpMem )
                  {
                    v88 = (int *)lpMem;
                    v832 = lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v89 = sub_1800A9610(4u, *v88, (unsigned int *)&dwBytes_4);
                        v824 = v89;
                        v6 = v89;
                        if ( v89 >= 0 )
                          v91 = dwBytes_4;
                        v860 = v91;
                        if ( v89 < 0 )
                          break;
                        v824 = sub_1800A95F0(v90, v91, (unsigned __int64 *)&v832);
                        v6 = v824;
                        if ( v824 < 0 )
                          break;
                        v88 = (int *)v832;
                        LODWORD(v50) = (_DWORD)v50 + 1;
                        if ( (unsigned int)v50 >= (unsigned int)Size )
                          goto LABEL_112;
                      }
                      v50 = 0LL;
                    }
                    else
                    {
LABEL_112:
                      v50 = 0LL;
                      v824 = sub_1800A95F0((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v844);
                      v6 = v824;
                      if ( v824 >= 0 )
                      {
                        if ( (char *)v92 + v93 + 4 <= (char *)lpMem + HIDWORD(Size) )
                        {
                          v94 = v844;
                          *v92 = v93;
                          memcpy(v94, a2, (unsigned int)v93);
                          LODWORD(Size) = Size + 1;
                        }
                        else
                        {
                          v6 = -1073741789;
                          v824 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v86 = sub_1800A9610(4u, 2 * (int)v832, (unsigned int *)&dwBytes_4);
                    v87 = v860;
                    v6 = v86;
                    v824 = v86;
                    if ( v86 >= 0 )
                      v87 = dwBytes_4;
                    v860 = v87;
                    if ( v86 >= 0 )
                    {
                      v824 = sub_1800A9610(HIDWORD(Size), v87, (unsigned int *)&Size + 1);
                      v6 = v824;
                      if ( v824 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        v6 = 0;
                        v824 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v6 = -1073741811;
                  v824 = -1073741811;
                }
              }
              if ( v6 < 0 )
                goto LABEL_134;
              v895 = v867;
              if ( lpMem )
              {
                v98 = (int *)lpMem;
                v832 = lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v99 = sub_1800A9610(4u, *v98, (unsigned int *)&dwBytes_4);
                    v824 = v99;
                    v6 = v99;
                    if ( v99 >= 0 )
                      v101 = dwBytes_4;
                    v861 = v101;
                    if ( v99 < 0 )
                      break;
                    v824 = sub_1800A95F0(v100, v101, (unsigned __int64 *)&v832);
                    v6 = v824;
                    if ( v824 < 0 )
                      break;
                    v98 = (int *)v832;
                    if ( v102 + 1 >= (unsigned int)Size )
                      goto LABEL_131;
                  }
                  v96 = 4;
                }
                else
                {
LABEL_131:
                  v824 = sub_1800A95F0((unsigned __int64)v98, 4LL, (unsigned __int64 *)&v844);
                  v6 = v824;
                  if ( v824 >= 0 )
                  {
                    if ( v103 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                      goto LABEL_133;
                    v139 = v844;
                    *v103 = v96;
                    *v139 = v895;
                    LODWORD(Size) = Size + 1;
                  }
                }
              }
              else
              {
                v95 = sub_1800A9610(4u, 4, (unsigned int *)&dwBytes_4);
                v97 = v861;
                v6 = v95;
                v824 = v95;
                if ( v95 >= 0 )
                  v97 = dwBytes_4;
                v861 = v97;
                if ( v95 >= 0 )
                {
                  v824 = sub_1800A9610(HIDWORD(Size), v97, (unsigned int *)&Size + 1);
                  v6 = v824;
                  if ( v824 >= 0 )
                  {
                    LODWORD(Size) = Size + 1;
LABEL_165:
                    v862 = v96;
                    if ( !lpMem )
                    {
                      v140 = sub_1800A9610(v96, v96, (unsigned int *)&dwBytes_4);
                      v142 = v871;
                      v6 = v140;
                      v824 = v140;
                      if ( v140 >= 0 )
                        v142 = dwBytes_4;
                      v871 = v142;
                      if ( v140 >= 0 )
                      {
                        v824 = sub_1800A9610(HIDWORD(Size), v142, (unsigned int *)&Size + 1);
                        v6 = v824;
                        if ( v824 >= 0 )
                        {
                          LODWORD(Size) = Size + 1;
                          goto LABEL_183;
                        }
                      }
                      goto LABEL_182;
                    }
                    v143 = (int *)lpMem;
                    v832 = lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v144 = sub_1800A9610(4u, *v143, (unsigned int *)&dwBytes_4);
                        v824 = v144;
                        v6 = v144;
                        if ( v144 >= 0 )
                          v147 = dwBytes_4;
                        v871 = v147;
                        if ( v144 < 0 )
                          break;
                        v824 = sub_1800A95F0(v146, v147, (unsigned __int64 *)&v832);
                        v6 = v824;
                        if ( v824 < 0 )
                        {
                          v141 = 4;
                          goto LABEL_182;
                        }
                        v143 = (int *)v832;
                        if ( v148 + 1 >= (unsigned int)Size )
                          goto LABEL_177;
                      }
                      v141 = v145;
LABEL_182:
                      if ( v6 >= 0 )
                      {
LABEL_183:
                        v151 = sub_1800A9610(v141, v141, (unsigned int *)&dwBytes_4);
                        v153 = v849;
                        v6 = v151;
                        v824 = v151;
                        if ( v151 >= 0 )
                          v153 = dwBytes_4;
                        v849 = v153;
                        if ( v151 < 0 )
                          goto LABEL_208;
                        dwBytes = v153;
                        v154 = sub_1800A9610(v152, 8, (unsigned int *)&dwBytes_4);
                        v824 = v154;
                        v156 = v155;
                        v6 = v154;
                        if ( v154 >= 0 )
                          v156 = dwBytes_4;
                        v849 = v156;
                        if ( v154 < 0 )
                          goto LABEL_208;
                        v824 = sub_1800A9610(v155, v156, &dwBytes);
                        v6 = v824;
                        if ( v824 < 0 )
                          goto LABEL_208;
                        v158 = sub_1800A9610(v157, v157, (unsigned int *)&dwBytes_4);
                        v824 = v158;
                        v6 = v158;
                        if ( v158 >= 0 )
                          v159 = dwBytes_4;
                        v849 = v159;
                        if ( v158 < 0 )
                          goto LABEL_208;
                        v824 = sub_1800A9610(dwBytes, v159, &dwBytes);
                        v6 = v824;
                        if ( v824 < 0 )
                          goto LABEL_208;
                        v161 = sub_1800A9610(v160, v160, (unsigned int *)&dwBytes_4);
                        v824 = v161;
                        v6 = v161;
                        if ( v161 >= 0 )
                          v162 = dwBytes_4;
                        v849 = v162;
                        if ( v161 < 0 )
                          goto LABEL_208;
                        v824 = sub_1800A9610(dwBytes, v162, &dwBytes);
                        v6 = v824;
                        if ( v824 < 0 )
                          goto LABEL_208;
                        v164 = sub_1800A9610(v163, v163, (unsigned int *)&dwBytes_4);
                        v824 = v164;
                        v6 = v164;
                        if ( v164 >= 0 )
                          v165 = dwBytes_4;
                        v849 = v165;
                        if ( v164 < 0 )
                          goto LABEL_208;
                        v824 = sub_1800A9610(dwBytes, v165, &dwBytes);
                        v6 = v824;
                        if ( v824 < 0 )
                          goto LABEL_208;
                        v167 = sub_1800A9610(v166, v166, (unsigned int *)&dwBytes_4);
                        v824 = v167;
                        v6 = v167;
                        if ( v167 >= 0 )
                          v168 = dwBytes_4;
                        v849 = v168;
                        if ( v167 < 0 )
                        {
LABEL_208:
                          v169 = v862;
                        }
                        else
                        {
                          v6 = sub_1800A9610(dwBytes, v168, &dwBytes);
                          v824 = v6;
                          v169 = v862;
                          if ( v6 >= 0 )
                            v169 = dwBytes;
                        }
                        dwBytes_4 = v169;
                        if ( v6 < 0 )
                          goto LABEL_134;
                        m = 0LL;
                        v170 = 0;
                        v884 = 0LL;
                        v831 = 0LL;
                        v171 = 0;
                        v835 = 0;
                        v832 = 0LL;
                        v846 = 0;
                        v963 = 0LL;
                        v852 = 0LL;
                        v868 = 0;
                        v918 = __rdtsc();
                        v851 = 8;
                        v173 = sub_1800A9610(8u, SHIDWORD(Size), &v851);
                        if ( v173 < 0 )
                        {
LABEL_223:
                          v6 = v173 | 0x10000000;
                          v824 = v6;
                          if ( v6 < 0 )
                            goto LABEL_343;
                          v899 = 0LL;
                          v181 = 0LL;
                          v828 = 0LL;
                          if ( v172 )
                          {
                            v183 = v170;
                            v837 = v170;
                            if ( v170 && (v853 = sub_180053D1C(v170 + 8LL), (v184 = (char *)v853) != 0LL) )
                            {
                              v185 = (unsigned __int8 *)m;
                              v186 = 0;
                              v829 = 0;
                              for ( i = 0LL; i < v170; ++i )
                                v186 ^= *((_BYTE *)m + i);
                              v829 = v186;
                              v188 = -1;
                              Src = (void *)0xC81ECB17B1B54A58LL;
                              v836 = 0;
                              dwBytes = 0;
                              v189 = v853;
                              v190 = 0;
                              v191 = v170 & 7;
                              if ( (v170 & 7) != 0 )
                              {
                                v836 = 0;
                                dwBytes = 0;
                                v192 = 0;
                                v193 = 0;
                                v194 = 56;
                                do
                                {
                                  v195 = *v185++;
                                  if ( v193 >= 4 )
                                  {
                                    v196 = dwBytes;
                                    v192 |= v195 << v194;
                                  }
                                  else
                                  {
                                    v196 = (v195 << (v194 - 32)) | dwBytes;
                                    dwBytes = v196;
                                  }
                                  ++v193;
                                  v194 -= 8;
                                }
                                while ( v193 < v191 );
                                v836 = v192;
                                v190 = v196 ^ 0xB17A307A;
                                v197 = v192 ^ 0x42F6B18D;
                                v198 = 0;
                                v199 = v196 ^ 0xB17A307A;
                                v200 = v197;
                                if ( (v183 & 7) != 0 )
                                {
                                  do
                                  {
                                    v842 = v189 + 1;
                                    if ( v198 >= 4 )
                                    {
                                      v200 = __ROL4__(v200, 8);
                                      v201 = v200;
                                    }
                                    else
                                    {
                                      v199 = __ROL4__(v199, 8);
                                      v201 = v199;
                                    }
                                    *v189 = v201;
                                    ++v198;
                                    v189 = v842;
                                  }
                                  while ( v198 < v191 );
                                }
                                if ( (unsigned int)v191 <= 4 )
                                {
                                  v188 = 0;
                                  if ( (unsigned int)v191 < 4 )
                                    v190 = v190 >> (8 * (4 - v191)) << (8 * (4 - v191));
                                }
                                else
                                {
                                  v188 = v197 >> (8 * (8 - v191)) << (8 * (8 - v191));
                                }
                              }
                              v202 = v183 >> 3;
                              if ( v183 >> 3 )
                              {
                                v203 = v185 + 2;
                                v204 = v836;
                                v205 = dwBytes;
                                v825 = WORD1(Src);
                                v206 = v189 + 7;
                                v207 = HIDWORD(Src);
                                v208 = WORD2(Src);
                                do
                                {
                                  v209 = v203[1] | ((*v203 | ((*(v203 - 1) | (*(v203 - 2) << 8)) << 8)) << 8);
                                  v210 = v203[5] | ((v203[4] | ((v203[3] | (v203[2] << 8)) << 8)) << 8);
                                  v842 = v203 + 8;
                                  v211 = v210 ^ v188;
                                  v212 = v207 ^ v209 ^ (v211 - 19032) ^ v190;
                                  v213 = (__ROR4__(v212, 7) + WORD1(Src) * __ROR4__(v207 ^ v212, 15)) ^ v211;
                                  v214 = (v208 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10)) ^ v212;
                                  v215 = (__ROL4__(v214, 5) + HIWORD(Src) * __ROL4__(v214 ^ v208, 4)) ^ v213;
                                  v216 = (v207 - (v215 ^ 0xB1B54A58)) ^ v214;
                                  v217 = (WORD1(Src) * (v216 - 19032) - (v216 >> 6)) ^ v215;
                                  v218 = (19032 * (v208 ^ __ROR4__(v217, 15))) ^ v216;
                                  v219 = (v208 * (HIWORD(Src) + __ROR4__(~v218, 3))) ^ v217;
                                  v220 = (v219 - 19032 - v207) ^ v218;
                                  v221 = (v825 * (v220 ^ HIWORD(Src))) ^ __ROR4__(v220, 10) ^ v219;
                                  v222 = __ROR4__(v221, 3) ^ (v208 * __ROL4__(v221 ^ 0x4A58, 6)) ^ v220;
                                  v223 = (19032 * (__ROR4__(v222, 15) - HIWORD(Src))) ^ v221;
                                  v224 = (v223 >> 15) ^ (19032 * __ROL4__(v223 - v208, 3)) ^ (v223 >> 1) ^ (19032 * (v223 ^ HIWORD(Src))) ^ v222;
                                  v225 = (WORD1(Src) * (v224 - v208) - (v224 >> 13)) ^ v223;
                                  v226 = __ROR4__(v225, 11) ^ (v208 * __ROR4__(-1313519016 - v225, 9)) ^ v224;
                                  v227 = (v226 + 1313519016 - HIWORD(Src)) ^ v225;
                                  v228 = (19032 * (v227 ^ WORD1(Src)) - __ROR4__(v227, 7)) ^ v226;
                                  v229 = (WORD1(Src) * __ROL4__(v228 ^ HIWORD(Src), 4) - __ROR4__(v228, 16)) ^ v227;
                                  v230 = (__ROR4__(v229, 4) + v208 * __ROR4__(-1313519016 - v229, 10)) ^ v228;
                                  v231 = __ROR4__(v230, 9) ^ (HIWORD(Src) * __ROR4__(v230 + 1313519016, 4)) ^ v229;
                                  v232 = (19032 * __ROL4__(v207 ^ v231, 8) - __ROL4__(v231, 2)) ^ v230;
                                  v233 = (WORD1(Src) * __ROR4__(v207 - v232, 11) - __ROR4__(v232, 12)) ^ v231;
                                  v234 = (v233 >> 8) ^ (v208 * (WORD1(Src) ^ v233)) ^ v232;
                                  v203 += 8;
                                  v235 = v234 ^ v233 ^ 0xB1B54A58;
                                  v236 = v205 ^ v234;
                                  *(v206 - 4) = v236;
                                  v237 = v204 ^ v207 ^ v235;
                                  v238 = __ROR4__(v236, 8);
                                  *v206 = v237;
                                  v205 = v209;
                                  *(v206 - 5) = v238;
                                  v206 += 8;
                                  v239 = __ROR4__(v237, 8);
                                  v204 = v210;
                                  *(v206 - 9) = v239;
                                  v240 = __ROR4__(v238, 8);
                                  *(v206 - 14) = v240;
                                  v241 = __ROR4__(v239, 8);
                                  *(v206 - 10) = v241;
                                  v242 = __ROR4__(v240, 8);
                                  v243 = __ROR4__(v241, 8);
                                  *(v206 - 15) = v242;
                                  *(v206 - 11) = v243;
                                  v188 = __ROR4__(v243, 8);
                                  v190 = __ROR4__(v242, 8);
                                  --v202;
                                }
                                while ( v202 );
                                v186 = v829;
                                v181 = v828;
                                v183 = v837;
                                v184 = (char *)v853;
                              }
                              v244 = v183 + 8;
                              *(_QWORD *)&v184[v183] = v186;
                              v899 = v184;
                              v958 = v183 + 8;
                              v959 = &qword_180700B38;
                              v961 = 8LL;
                              v949 = 160LL;
                              v960 = xmmword_180700B50;
                              v245 = GetProcessHeap();
                              v246 = HeapAlloc(v245, 8u, 0x30uLL);
                              v247 = v246;
                              if ( v246 )
                              {
                                *v246 = v244;
                                v248 = GetProcessHeap();
                                v249 = HeapAlloc(v248, 8u, v244);
                                if ( v249 )
                                {
                                  *((_QWORD *)v247 + 1) = v249;
                                  memcpy(v249, v184, v244);
                                  v247[4] = 160;
                                  v250 = GetProcessHeap();
                                  v251 = HeapAlloc(v250, 8u, 0xA0uLL);
                                  if ( !v251 )
                                    goto LABEL_254;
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
                                    v181 = v247;
                                    *v253 = qword_180700B38;
                                    v182 = 0;
                                    v247 = 0LL;
                                  }
                                  else
                                  {
LABEL_254:
                                    v182 = -1073741801;
                                  }
                                }
                                else
                                {
                                  v182 = -1073741801;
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
                                v182 = -1073741801;
                              }
                              if ( v182 >= 0 )
                              {
                                v884 = v181;
                                v181 = 0LL;
                              }
                            }
                            else
                            {
                              v182 = -1073741823;
                            }
                            v50 = v899;
                            if ( v899 )
                            {
                              v261 = GetProcessHeap();
                              HeapFree(v261, 0, v50);
                              v50 = 0LL;
                              v899 = 0LL;
                            }
                            if ( v181 )
                            {
                              v262 = (void *)v181[1];
                              if ( v262 )
                              {
                                v263 = GetProcessHeap();
                                HeapFree(v263, 0, v262);
                                v181[1] = 0LL;
                              }
                              v264 = (void *)v181[3];
                              if ( v264 )
                              {
                                v265 = GetProcessHeap();
                                HeapFree(v265, 0, v264);
                                v181[3] = 0LL;
                              }
                              v50 = (void *)v181[5];
                              if ( v50 )
                              {
                                v266 = GetProcessHeap();
                                HeapFree(v266, 0, v50);
                                v50 = 0LL;
                                v181[5] = 0LL;
                              }
                              v267 = GetProcessHeap();
                              HeapFree(v267, 0, v181);
                            }
                            v171 = v835;
                          }
                          else
                          {
                            v182 = -1073741811;
                          }
                          v6 = v182 | 0x10000000;
                          v824 = v6;
                          if ( v6 < 0 )
                            goto LABEL_343;
                          v268 = (const void **)v884;
                          dwBytes = 4;
                          v270 = sub_1800A9610(4u, *(_DWORD *)v884, &dwBytes);
                          if ( v270 < 0
                            || (v270 = sub_1800A9610(dwBytes, v269, &dwBytes), v270 < 0)
                            || (v270 = sub_1800A9610(dwBytes, *((_DWORD *)v268 + 4), &dwBytes), v270 < 0)
                            || (v270 = sub_1800A9610(dwBytes, v271, &dwBytes), v270 < 0) )
                          {
                            v272 = v870;
                          }
                          else
                          {
                            v270 = sub_1800A9610(dwBytes, *((_DWORD *)v268 + 8), &dwBytes);
                            v272 = v870;
                            if ( v270 >= 0 )
                              v272 = dwBytes;
                            v870 = v272;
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
                                          v171 = v870;
                                          v831 = (SIZE_T)v275;
                                          v275 = 0LL;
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
                            v50 = 0LL;
                          }
                          v6 = v270 | 0x10000000;
                          v824 = v6;
                          if ( v6 < 0 )
                            goto LABEL_343;
                          v920 = v50;
                          v896 = (int)v50;
                          v921 = v50;
                          v897 = (int)v50;
                          v869 = 8;
                          v279 = sub_1800A9610(8u, dwBytes_4, &v869);
                          v6 = v281 | v279;
                          v824 = v281 | v279;
                          if ( (v281 | v279) >= 0 )
                          {
                            v282 = (v869 + 7) & 0xFFFFFFF8;
                            if ( v282 >= v869 )
                            {
                              v879 = (v869 + 7) & 0xFFFFFFF8;
                              v283 = sub_1800A9610(v282, v280, &v879);
                              v284 = v878;
                              v824 = v283;
                              v6 = v283;
                              if ( v283 >= 0 )
                                v284 = v879;
                              v878 = v284;
                            }
                            else
                            {
                              v6 = -1073741675;
                              v824 = -1073741675;
                            }
                            if ( v6 < 0 )
                              goto LABEL_343;
                            if ( !lpMem || (unsigned int)Size <= 1 )
                              goto LABEL_310;
                            v285 = (unsigned int *)lpMem;
                            v828 = lpMem;
                            while ( 1 )
                            {
                              v286 = *v285;
                              v824 = sub_1800A95F0((unsigned __int64)v285, 4LL, (unsigned __int64 *)&v828);
                              v6 = v824;
                              if ( v824 < 0 )
                                break;
                              v824 = sub_1800A95F0((unsigned __int64)v828, v286, (unsigned __int64 *)&v828);
                              v6 = v824;
                              if ( v824 < 0 )
                                break;
                              v285 = (unsigned int *)v828;
                              if ( v287 != -1 )
                              {
                                v824 = sub_1800A95F0((unsigned __int64)v828, 4LL, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 >= 0 )
                                {
                                  v289 = v828;
                                  v896 = v288;
                                  if ( !v288 )
                                    v289 = 0LL;
                                  v920 = v289;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_343;
                            if ( (unsigned int)Size > 2 )
                            {
                              v290 = (unsigned int *)lpMem;
                              v828 = lpMem;
                              while ( 1 )
                              {
                                v291 = *v290;
                                v824 = sub_1800A95F0((unsigned __int64)v290, 4LL, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  break;
                                v824 = sub_1800A95F0((unsigned __int64)v828, v291, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  break;
                                v290 = (unsigned int *)v828;
                                if ( (unsigned int)(v293 + 1) >= 2 )
                                {
                                  v824 = sub_1800A95F0((unsigned __int64)v828, 4LL, (unsigned __int64 *)&v828);
                                  v6 = v824;
                                  if ( v824 >= 0 )
                                  {
                                    v295 = v828;
                                    LODWORD(v50) = v294;
                                    v897 = v294;
                                    if ( !v294 )
                                      v295 = 0LL;
                                    v921 = v295;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_343;
                              dwBytes = 4;
                              v824 = sub_1800A9610(4u, v292, &dwBytes);
                              v6 = v824;
                              if ( v824 < 0
                                || (v824 = sub_1800A9610(dwBytes, v296, &dwBytes), v6 = v824, v824 < 0)
                                || (v824 = sub_1800A9610(dwBytes, v297, &dwBytes), v6 = v824, v824 < 0)
                                || (v824 = sub_1800A9610(dwBytes, 4, &dwBytes), v6 = v824, v824 < 0) )
                              {
                                v298 = v877;
                              }
                              else
                              {
                                v6 = sub_1800A9610(dwBytes, (int)v50, &dwBytes);
                                v824 = v6;
                                v298 = v877;
                                if ( v6 >= 0 )
                                  v298 = dwBytes;
                                v877 = v298;
                              }
                              if ( v6 < 0 )
                                goto LABEL_343;
                              if ( v298 > 0x400000 )
                              {
                                v6 = -2147418113;
LABEL_342:
                                v824 = v6;
LABEL_343:
                                v299 = (void *)v831;
                                goto LABEL_344;
                              }
                              v846 = v298;
                            }
                            else
                            {
LABEL_310:
                              v6 = -1073741811;
                              v824 = -1073741811;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_343;
                          v323 = v846;
                          v324 = GetProcessHeap();
                          v325 = (unsigned int *)HeapAlloc(v324, 8u, v323);
                          if ( v325 )
                          {
                            v326 = v325;
                            v832 = v325;
                            v6 = 0x10000000;
                          }
                          else
                          {
                            v326 = (unsigned int *)v832;
                            v6 = -805306345;
                          }
                          v299 = (void *)v831;
                          v824 = v6;
                          if ( v6 < 0 )
                            goto LABEL_344;
                          if ( !v831 || !v326 )
                          {
                            v6 = -2147024809;
                            v824 = -2147024809;
                            goto LABEL_344;
                          }
                          v946 = v171;
                          v945[0] = v831;
                          v945[1] = v326;
                          v947 = v846;
                          v948 = 0;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v330 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v945);
                            v328 = v846;
                            v6 = v330 | 0x10000000;
                            if ( v330 >= 0 )
                              v328 = v947;
                            v846 = v328;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v824 = LastError;
                            v6 = LastError;
                            if ( LastError > 0 )
                            {
                              v6 = (unsigned __int16)LastError | 0x80070000;
                              v824 = v6;
                            }
                            v328 = v846;
                            if ( v6 < 0 )
                            {
LABEL_391:
                              if ( v6 == -805306333 )
                              {
                                v6 = -2147024774;
                                v824 = -2147024774;
                                goto LABEL_344;
                              }
                              if ( v6 >= 0 )
                              {
                                v842 = 0LL;
                                if ( v328 < 4 )
                                {
                                  v331 = -1073741762;
LABEL_450:
                                  v360 = (unsigned __int64 *)v963;
                                  goto LABEL_451;
                                }
                                v332 = *v326;
                                v333 = (char *)(v326 + 1);
                                if ( v326 + 1 < v326 )
                                  goto LABEL_449;
                                if ( v328 - 4 < (unsigned int)v332 )
                                {
LABEL_398:
                                  v331 = -1073741762;
                                  goto LABEL_450;
                                }
                                v334 = (unsigned int *)&v333[v332];
                                v828 = &v333[v332];
                                if ( &v333[v332] < v333 || (unsigned int)v332 >= 0xFFFFFFFC )
                                  goto LABEL_449;
                                if ( v328 - ((_DWORD)v332 + 4) < 4 )
                                  goto LABEL_398;
                                v335 = *v334;
                                v336 = v334 + 1;
                                if ( v334 + 1 < v334 )
                                  goto LABEL_449;
                                v337 = v332 + 8;
                                if ( (int)v332 + 8 < (unsigned int)(v332 + 4) )
                                  goto LABEL_449;
                                if ( v328 - v337 < (unsigned int)v335 )
                                  goto LABEL_398;
                                v338 = (unsigned int *)((char *)v336 + v335);
                                if ( (unsigned int *)((char *)v336 + v335) < v336 )
                                  goto LABEL_449;
                                v339 = v337 + v335;
                                if ( v337 + (unsigned int)v335 < v337 )
                                  goto LABEL_449;
                                if ( v328 - v339 < 4 )
                                  goto LABEL_398;
                                v340 = *v338;
                                Src = v338 + 1;
                                if ( v338 + 1 < v338 )
                                  goto LABEL_449;
                                v341 = v339 + 4;
                                if ( v339 + 4 < v339 )
                                  goto LABEL_449;
                                if ( v328 - v341 < (unsigned int)v340 )
                                  goto LABEL_398;
                                if ( v341 + (unsigned int)v340 < v341 )
                                {
LABEL_449:
                                  v331 = -1073741675;
                                  goto LABEL_450;
                                }
                                if ( v328 != v341 + (_DWORD)v340 || (unsigned int)(v340 + v335 + v332) + 12LL != v328 )
                                  goto LABEL_398;
                                v342 = GetProcessHeap();
                                v343 = HeapAlloc(v342, 8u, 0x30uLL);
                                v344 = v343;
                                if ( !v343 )
                                {
                                  v331 = -1073741801;
LABEL_439:
                                  v360 = (unsigned __int64 *)v842;
                                  v361 = 0LL;
                                  if ( v331 < 0 )
                                  {
                                    v361 = v842;
                                    v360 = 0LL;
                                  }
                                  v963 = v360;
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
                                    v963 = v360;
                                  }
LABEL_451:
                                  v6 = v331 | 0x10000000;
                                  v824 = v6;
                                  if ( v6 < 0 )
                                    goto LABEL_343;
                                  v872 = 0LL;
                                  v842 = 0LL;
                                  v369 = 0;
                                  if ( !v360 || (v370 = v360[1], (v843 = (_BYTE *)v370) == 0LL) || !*(_DWORD *)v360 )
                                  {
                                    v6 = -805306355;
                                    goto LABEL_342;
                                  }
                                  v371 = *(unsigned int *)v360 - 8LL;
                                  v828 = (void *)v371;
                                  v372 = (char *)sub_180053D1C(v371);
                                  v373 = 0;
                                  v854 = v372;
                                  v374 = v372;
                                  if ( v372 )
                                  {
                                    Src = (void *)0x7F1137FAB69605ELL;
                                    v375 = 0;
                                    v376 = (unsigned __int8 *)v370;
                                    v829 = 0;
                                    v377 = v374;
                                    v378 = 0;
                                    v379 = v371 & 7;
                                    if ( (v371 & 7) != 0 )
                                    {
                                      v835 = 0;
                                      v836 = 0;
                                      v380 = 0;
                                      v381 = 56;
                                      do
                                      {
                                        v382 = *v376++;
                                        if ( v378 >= 4 )
                                        {
                                          v383 = v836;
                                          v380 |= v382 << v381;
                                        }
                                        else
                                        {
                                          v383 = (v382 << (v381 - 32)) | v836;
                                          v836 = v383;
                                        }
                                        ++v378;
                                        v381 -= 8;
                                      }
                                      while ( v378 < (int)v379 );
                                      v835 = v380;
                                      v373 = v383 ^ 0x92F65A5;
                                      v384 = v380 ^ 0x699A899C;
                                      v385 = 0;
                                      v386 = v383 ^ 0x92F65A5;
                                      v387 = v384;
                                      if ( (v371 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v853 = v377 + 1;
                                          if ( v385 >= 4 )
                                          {
                                            v387 = __ROL4__(v387, 8);
                                            v388 = v387;
                                          }
                                          else
                                          {
                                            v386 = __ROL4__(v386, 8);
                                            v388 = v386;
                                          }
                                          *v377 = v388;
                                          ++v385;
                                          v377 = v853;
                                        }
                                        while ( v385 < (int)v379 );
                                      }
                                      if ( v379 <= 4 )
                                      {
                                        v378 = 0;
                                        if ( v379 < 4 )
                                          v373 = v373 >> (8 * (4 - v379)) << (8 * (4 - v379));
                                      }
                                      else
                                      {
                                        v378 = v384 >> (8 * (8 - v379)) << (8 * (8 - v379));
                                      }
                                    }
                                    else
                                    {
                                      v835 = -1;
                                      v836 = 0;
                                    }
                                    v389 = v371 >> 3;
                                    if ( v371 >> 3 )
                                    {
                                      v390 = v377 + 7;
                                      v391 = v835;
                                      v392 = v376 + 2;
                                      v393 = v836;
                                      v394 = HIDWORD(Src);
                                      dwBytes = WORD2(Src);
                                      v395 = HIDWORD(Src) ^ 0xAB69605E;
                                      dwBytes_4 = WORD1(Src);
                                      do
                                      {
                                        v396 = *(v392 - 1) | (*(v392 - 2) << 8);
                                        v397 = v392[2] << 8;
                                        v398 = *v392;
                                        v392 += 8;
                                        v399 = *(v392 - 7) | ((v398 | (v396 << 8)) << 8);
                                        v400 = v399 ^ v373;
                                        v401 = *(v392 - 3) | ((*(v392 - 4) | ((*(v392 - 5) | v397) << 8)) << 8);
                                        v402 = v395 ^ v400 ^ v401 ^ v378;
                                        v403 = (__ROL4__(v402, 10) + dwBytes * __ROL4__(v402 + 1419157410, 5)) ^ v400;
                                        v404 = (WORD1(Src) * __ROR4__(v394 + v403, 9) - __ROL4__(v403, 2)) ^ v402;
                                        v405 = (24670 * (v404 - dwBytes) - (v404 >> 13)) ^ v403;
                                        v406 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v405, 6) - __ROL4__(v405, 2)) ^ v404;
                                        v407 = (v394 - (v406 ^ 0xAB69605E)) ^ v405;
                                        v408 = (dwBytes_4 * (dwBytes ^ v407)) ^ __ROR4__(v407, 6) ^ v406;
                                        v409 = (__ROL4__(v408, 2) + 24670 * __ROR4__(v394 + v408, 15)) ^ v407;
                                        v410 = (HIWORD(Src) * __ROR4__(v409 + 1419157410, 14) - __ROL4__(v409, 8)) ^ v408;
                                        v411 = __ROR4__(v410, 10) ^ (dwBytes * __ROR4__(v410 ^ 0xAB69605E, 12)) ^ v409;
                                        v412 = (v411 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v411)) ^ v410;
                                        v413 = (HIWORD(Src) * (__ROR4__(~v412, 5) + 24670)) ^ v411;
                                        v414 = (v413 - HIWORD(Src)) ^ 0xAB69605E ^ v412;
                                        v415 = ((v414 >> 2) + dwBytes * __ROL4__(HIWORD(Src) ^ v414, 2)) ^ v413;
                                        v416 = (__ROL4__(v415, 7) + WORD1(Src) * __ROR4__(v415 - v394, 6)) ^ v414;
                                        v417 = (24670 * (dwBytes ^ v416) + __ROR4__(v416, 9)) ^ v415;
                                        v418 = (__ROL4__(v417, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v417, 5)) ^ v416;
                                        v419 = v395 ^ v418 ^ v417;
                                        v420 = (dwBytes * (__ROR4__(v419, 3) - WORD1(Src))) ^ v418;
                                        v421 = (24670 * __ROR4__(v420 - v394, 1) - __ROR4__(v420, 6)) ^ v419;
                                        v422 = (__ROL4__(v421, 14) + HIWORD(Src) * __ROL4__(v421 - 1419157410, 3)) ^ v420;
                                        v423 = (dwBytes * __ROL4__(v422 - 1419157410, 15) - __ROR4__(v422, 14)) ^ v421;
                                        v424 = (v423 >> 3) ^ (WORD1(Src) * (v423 ^ 0x605E)) ^ v422;
                                        v425 = v424 ^ v394;
                                        v426 = v424;
                                        v427 = v391 ^ v424;
                                        v391 = v401;
                                        v428 = v393 ^ __ROL4__(v426, 2) ^ (24670 * __ROL4__(v425, 4));
                                        v393 = v399;
                                        v429 = v428 ^ v423;
                                        *(v390 - 4) = v429;
                                        *v390 = v427;
                                        v390 += 8;
                                        v430 = __ROR4__(v429, 8);
                                        *(v390 - 13) = v430;
                                        v431 = __ROR4__(v427, 8);
                                        *(v390 - 9) = v431;
                                        v432 = __ROR4__(v430, 8);
                                        *(v390 - 14) = v432;
                                        v433 = __ROR4__(v431, 8);
                                        *(v390 - 10) = v433;
                                        v434 = __ROR4__(v432, 8);
                                        v435 = __ROR4__(v433, 8);
                                        *(v390 - 15) = v434;
                                        *(v390 - 11) = v435;
                                        v378 = __ROR4__(v435, 8);
                                        v373 = __ROR4__(v434, 8);
                                        --v389;
                                      }
                                      while ( v389 );
                                      v375 = v829;
                                      v369 = (unsigned int)v842;
                                      v371 = (SIZE_T)v828;
                                      v374 = v854;
                                    }
                                    for ( j = 0LL; j < v371; ++j )
                                      v375 ^= v374[j];
                                    if ( v375 == *(_QWORD *)&v843[v371] )
                                    {
                                      v437 = v374;
                                      v872 = v374;
                                      v369 = v371;
                                      v374 = 0LL;
                                      v438 = 0;
                                    }
                                    else
                                    {
                                      v437 = v872;
                                      v438 = -1073425151;
                                    }
                                    if ( v374 )
                                    {
                                      sub_18005EB70(v374);
                                      v437 = v872;
                                    }
                                    if ( v438 >= 0 )
                                    {
                                      v852 = v437;
                                      v6 = 0x10000000;
                                      v437 = 0LL;
                                      v872 = 0LL;
                                      v868 = v369;
                                      goto LABEL_488;
                                    }
                                  }
                                  else
                                  {
                                    v437 = v872;
                                  }
                                  v369 = v868;
                                  v6 = -805306367;
LABEL_488:
                                  v824 = v6;
                                  if ( v437 )
                                  {
                                    v439 = GetProcessHeap();
                                    HeapFree(v439, 0, v437);
                                    v369 = v868;
                                    v872 = 0LL;
                                  }
                                  if ( v6 < 0 )
                                    goto LABEL_343;
                                  dwBytes = 0;
                                  v828 = v852;
                                  if ( v369 >= 4 )
                                  {
                                    dwBytes_4 = *(_DWORD *)v852;
                                    v441 = sub_1800A95F0((unsigned __int64)v852, 4LL, (unsigned __int64 *)&v828);
                                    if ( v441 < 0 )
                                      goto LABEL_524;
                                    v441 = sub_1800A9610(0, v440, &dwBytes);
                                    if ( v441 < 0 )
                                      goto LABEL_524;
                                    if ( v369 - dwBytes >= v442 )
                                    {
                                      v443 = *(unsigned int *)v828;
                                      v441 = sub_1800A95F0((unsigned __int64)v828, v442, (unsigned __int64 *)&v828);
                                      if ( v441 < 0 )
                                        goto LABEL_524;
                                      v441 = sub_1800A9610(dwBytes, v444, &dwBytes);
                                      if ( v441 < 0 )
                                        goto LABEL_524;
                                      if ( v369 - dwBytes >= (unsigned int)v443 )
                                      {
                                        v441 = sub_1800A9610(dwBytes, v443, &dwBytes);
                                        if ( v441 < 0 )
                                          goto LABEL_524;
                                        v447 = v828;
                                        if ( (unsigned __int64)v369 + v445 >= (unsigned __int64)v828 + v443
                                          && v445 + v369 - (_QWORD)v828 - v443 < 8 )
                                        {
                                          v835 = (int)v446;
                                          v448 = v446;
                                          v441 = (int)v446;
                                          if ( !v828 )
                                            goto LABEL_513;
                                          v441 = sub_1800A95F0(
                                                   (unsigned __int64)v828,
                                                   (unsigned int)v443,
                                                   (unsigned __int64 *)&v843);
                                          if ( v441 < 0 )
                                            goto LABEL_521;
                                          v450 = (unsigned __int64)v843;
                                          if ( v447 < v843 )
                                          {
                                            do
                                            {
                                              v441 = sub_1800A95F0(v449, 4LL, (unsigned __int64 *)&v843);
                                              if ( v441 < 0 )
                                                goto LABEL_524;
                                              if ( (unsigned __int64)v843 > v452 )
                                                goto LABEL_516;
                                              v453 = sub_1800A9610(4u, *v451, (unsigned int *)&v837);
                                              v441 = v453;
                                              if ( v453 >= 0 )
                                                v455 = v837;
                                              v898 = v455;
                                              if ( v453 < 0 )
                                                goto LABEL_524;
                                              v441 = sub_1800A95F0(v454, v455, (unsigned __int64 *)&v854);
                                              if ( v441 < 0 )
                                                goto LABEL_524;
                                              v449 = (unsigned __int64)v854;
                                              if ( (unsigned __int64)v854 > v450 )
                                                goto LABEL_516;
                                              ++v835;
                                            }
                                            while ( (unsigned __int64)v854 < v450 );
                                          }
                                          if ( v449 == v450 )
                                          {
LABEL_513:
                                            if ( (_DWORD)v443 )
                                            {
                                              v456 = GetProcessHeap();
                                              v448 = HeapAlloc(v456, 8u, v443);
                                              if ( !v448 )
                                              {
                                                v441 = -1073741801;
                                                goto LABEL_521;
                                              }
                                              v441 = 0;
                                            }
                                            if ( v447 )
                                              memcpy(v448, v447, v443);
                                            LODWORD(v855[0]) = v835;
                                            v855[1] = v448;
LABEL_521:
                                            if ( v441 < 0 || dwBytes_4 == LODWORD(v855[0]) )
                                              goto LABEL_524;
                                            goto LABEL_523;
                                          }
LABEL_516:
                                          v441 = -1073741811;
LABEL_524:
                                          v6 = v441 | 0x10000000;
                                          goto LABEL_342;
                                        }
                                      }
                                    }
                                  }
LABEL_523:
                                  v441 = -1073741762;
                                  goto LABEL_524;
                                }
                                if ( v333 )
                                {
                                  *(_DWORD *)v343 = v332;
                                  v345 = GetProcessHeap();
                                  v346 = HeapAlloc(v345, 8u, v332);
                                  if ( !v346 )
                                  {
                                    v331 = -1073741801;
                                    goto LABEL_431;
                                  }
                                  v344[1] = v346;
                                  memcpy(v346, v333, v332);
                                }
                                else
                                {
                                  *(_DWORD *)v343 = 0;
                                  v343[1] = 0LL;
                                }
                                v347 = (char *)v828 + 4;
                                if ( v828 == (void *)-4LL )
                                {
                                  *((_DWORD *)v344 + 4) = 0;
                                  v344[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v344 + 4) = v335;
                                  v348 = GetProcessHeap();
                                  v349 = HeapAlloc(v348, 8u, v335);
                                  if ( !v349 )
                                  {
LABEL_423:
                                    v331 = -1073741801;
                                    goto LABEL_431;
                                  }
                                  v344[3] = v349;
                                  memcpy(v349, v347, v335);
                                }
                                v350 = Src;
                                if ( Src )
                                {
                                  *((_DWORD *)v344 + 8) = v340;
                                  v351 = GetProcessHeap();
                                  v352 = HeapAlloc(v351, 8u, v340);
                                  if ( !v352 )
                                    goto LABEL_423;
                                  v344[5] = v352;
                                  memcpy(v352, v350, v340);
                                }
                                else
                                {
                                  *((_DWORD *)v344 + 8) = 0;
                                  v344[5] = 0LL;
                                }
                                v842 = v344;
                                v331 = 0;
                                v344 = 0LL;
LABEL_431:
                                if ( v344 )
                                {
                                  v353 = (void *)v344[1];
                                  if ( v353 )
                                  {
                                    v354 = GetProcessHeap();
                                    HeapFree(v354, 0, v353);
                                    v344[1] = 0LL;
                                  }
                                  v355 = (void *)v344[3];
                                  if ( v355 )
                                  {
                                    v356 = GetProcessHeap();
                                    HeapFree(v356, 0, v355);
                                    v344[3] = 0LL;
                                  }
                                  v357 = (void *)v344[5];
                                  if ( v357 )
                                  {
                                    v358 = GetProcessHeap();
                                    HeapFree(v358, 0, v357);
                                    v344[5] = 0LL;
                                  }
                                  v359 = GetProcessHeap();
                                  HeapFree(v359, 0, v344);
                                }
                                goto LABEL_439;
                              }
LABEL_344:
                              v300 = m;
                              if ( m )
                              {
                                v301 = GetProcessHeap();
                                HeapFree(v301, 0, v300);
                              }
                              v302 = v884;
                              if ( v884 )
                              {
                                v303 = (void *)*((_QWORD *)v884 + 1);
                                if ( v303 )
                                {
                                  v304 = GetProcessHeap();
                                  HeapFree(v304, 0, v303);
                                  v302[1] = 0LL;
                                }
                                v305 = (void *)v302[3];
                                if ( v305 )
                                {
                                  v306 = GetProcessHeap();
                                  HeapFree(v306, 0, v305);
                                  v302[3] = 0LL;
                                }
                                v307 = (void *)v302[5];
                                if ( v307 )
                                {
                                  v308 = GetProcessHeap();
                                  HeapFree(v308, 0, v307);
                                  v302[5] = 0LL;
                                }
                                v309 = GetProcessHeap();
                                HeapFree(v309, 0, v302);
                                v884 = 0LL;
                              }
                              if ( v299 )
                              {
                                v310 = GetProcessHeap();
                                HeapFree(v310, 0, v299);
                              }
                              v311 = v832;
                              if ( v832 )
                              {
                                v312 = GetProcessHeap();
                                HeapFree(v312, 0, v311);
                              }
                              v313 = v963;
                              if ( v963 )
                              {
                                v314 = (void *)*((_QWORD *)v963 + 1);
                                if ( v314 )
                                {
                                  v315 = GetProcessHeap();
                                  HeapFree(v315, 0, v314);
                                  v313[1] = 0LL;
                                }
                                v316 = (void *)v313[3];
                                if ( v316 )
                                {
                                  v317 = GetProcessHeap();
                                  HeapFree(v317, 0, v316);
                                  v313[3] = 0LL;
                                }
                                v318 = (void *)v313[5];
                                if ( v318 )
                                {
                                  v319 = GetProcessHeap();
                                  HeapFree(v319, 0, v318);
                                  v313[5] = 0LL;
                                }
                                v320 = GetProcessHeap();
                                HeapFree(v320, 0, v313);
                              }
                              v321 = v852;
                              if ( v852 )
                              {
                                v322 = GetProcessHeap();
                                HeapFree(v322, 0, v321);
                              }
                              if ( v6 < 0 )
                                goto LABEL_134;
                              if ( !LODWORD(v855[0]) )
                              {
LABEL_370:
                                v6 = -1073425151;
LABEL_371:
                                v824 = v6;
                                goto LABEL_134;
                              }
                              v457 = 4LL;
                              if ( v855[1] )
                              {
                                v842 = v855[1];
                                v824 = sub_1800A95F0((unsigned __int64)v855[1], 4LL, (unsigned __int64 *)&v842);
                                v6 = v824;
                                if ( v824 < 0 )
                                {
                                  v458 = v901;
                                  v459 = v925;
                                }
                                else
                                {
                                  v459 = (int *)v842;
                                  v901 = v458;
                                  if ( !v458 )
                                    v459 = 0LL;
                                  v925 = v459;
                                }
                                if ( v824 < 0 )
                                  goto LABEL_134;
                                if ( v458 != (_DWORD)v457 )
                                  goto LABEL_534;
                                v856 = *v459;
                              }
                              else
                              {
                                v6 = -1073741811;
                                v824 = -1073741811;
                              }
                              if ( v6 < 0 )
                                goto LABEL_134;
                              v6 = v856;
                              if ( v856 == -805306333 )
                                v6 = -2147024774;
                              v824 = v6;
                              v856 = v6;
                              if ( v6 != -2147024774 && v6 < 0 )
                                goto LABEL_134;
                              if ( LODWORD(v855[0]) != 6 )
                                goto LABEL_370;
                              if ( v855[1] )
                              {
                                v460 = v855[1];
                                v828 = v855[1];
                                do
                                {
                                  v824 = sub_1800A95F0((unsigned __int64)v460, v457, (unsigned __int64 *)&v828);
                                  v6 = v824;
                                  if ( v824 < 0 )
                                    goto LABEL_552;
                                  v824 = sub_1800A95F0((unsigned __int64)v828, v461, (unsigned __int64 *)&v828);
                                  v6 = v824;
                                  if ( v824 < 0 )
                                    goto LABEL_552;
                                  v460 = v828;
                                }
                                while ( v462 == -1 );
                                v824 = sub_1800A95F0((unsigned __int64)v828, v457, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                {
LABEL_552:
                                  v463 = v903;
                                  v464 = v926;
                                  goto LABEL_553;
                                }
                                v464 = v828;
                                v903 = v463;
                                if ( !v463 )
                                  v464 = 0LL;
                                v926 = v464;
LABEL_553:
                                if ( v6 < 0 )
                                  goto LABEL_134;
                                if ( v463 != 8 )
                                  goto LABEL_534;
                                v931 = *v464;
                              }
                              else
                              {
                                v6 = -1073741811;
                                v824 = -1073741811;
                              }
                              if ( v6 < 0 )
                                goto LABEL_134;
                              if ( v855[1] )
                              {
                                v465 = v855[1];
                                v828 = v855[1];
                                do
                                {
                                  v824 = sub_1800A95F0((unsigned __int64)v465, v457, (unsigned __int64 *)&v828);
                                  v6 = v824;
                                  if ( v824 < 0 )
                                    goto LABEL_567;
                                  v824 = sub_1800A95F0((unsigned __int64)v828, v466, (unsigned __int64 *)&v828);
                                  v6 = v824;
                                  if ( v824 < 0 )
                                    goto LABEL_567;
                                  v465 = v828;
                                }
                                while ( (unsigned int)(v467 + 1) < 2 );
                                v824 = sub_1800A95F0((unsigned __int64)v828, v457, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                {
LABEL_567:
                                  v468 = v904;
                                  v469 = v927;
                                  goto LABEL_568;
                                }
                                v469 = v828;
                                v904 = v468;
                                if ( !v468 )
                                  v469 = 0LL;
                                v927 = v469;
LABEL_568:
                                if ( v6 < 0 )
                                  goto LABEL_134;
                                if ( v468 != (_DWORD)v457 )
                                  goto LABEL_534;
                                v908 = *v469;
                              }
                              else
                              {
                                v6 = -1073741811;
                                v824 = -1073741811;
                              }
                              if ( v6 < 0 )
                                goto LABEL_134;
                              if ( !v855[1] )
                              {
                                v6 = -1073741811;
                                goto LABEL_371;
                              }
                              v470 = v855[1];
                              v828 = v855[1];
                              while ( 1 )
                              {
                                v824 = sub_1800A95F0((unsigned __int64)v470, v457, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  break;
                                v824 = sub_1800A95F0((unsigned __int64)v828, v471, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  break;
                                v470 = v828;
                                if ( (unsigned int)(v472 + 1) >= 3 )
                                {
                                  v824 = sub_1800A95F0((unsigned __int64)v828, v457, (unsigned __int64 *)&v828);
                                  v6 = v824;
                                  if ( v824 >= 0 )
                                  {
                                    v474 = v828;
                                    v905 = v473;
                                    if ( !v473 )
                                      v474 = 0LL;
                                    v928 = v474;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_134;
                              v475 = (unsigned int *)v855[1];
                              v828 = v855[1];
                              do
                              {
                                v476 = *v475;
                                v824 = sub_1800A95F0((unsigned __int64)v475, 4LL, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  goto LABEL_591;
                                v824 = sub_1800A95F0((unsigned __int64)v828, v476, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  goto LABEL_591;
                                v475 = (unsigned int *)v828;
                              }
                              while ( (unsigned int)(v477 + 1) < 4 );
                              v824 = sub_1800A95F0((unsigned __int64)v828, 4LL, (unsigned __int64 *)&v828);
                              v6 = v824;
                              if ( v824 < 0 )
                              {
LABEL_591:
                                v478 = v906;
                                v479 = v929;
                                goto LABEL_592;
                              }
                              v479 = (unsigned int *)v828;
                              v906 = v478;
                              if ( !v478 )
                                v479 = 0LL;
                              v929 = v479;
LABEL_592:
                              if ( v6 < 0 )
                              {
                                v480 = v893;
                              }
                              else
                              {
                                if ( v478 != 4 )
                                  goto LABEL_534;
                                v480 = *v479;
                                v893 = *v479;
                              }
                              if ( v6 < 0 )
                                goto LABEL_134;
                              v481 = (unsigned int *)v855[1];
                              v828 = v855[1];
                              do
                              {
                                v482 = *v481;
                                v824 = sub_1800A95F0((unsigned __int64)v481, 4LL, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  goto LABEL_605;
                                v824 = sub_1800A95F0((unsigned __int64)v828, v482, (unsigned __int64 *)&v828);
                                v6 = v824;
                                if ( v824 < 0 )
                                  goto LABEL_605;
                                v481 = (unsigned int *)v828;
                              }
                              while ( (unsigned int)(v485 + 1) < 5 );
                              v824 = sub_1800A95F0((unsigned __int64)v828, 4LL, (unsigned __int64 *)&v828);
                              v6 = v824;
                              if ( v824 < 0 )
                              {
LABEL_605:
                                v486 = v907;
                                v487 = v930;
                                goto LABEL_606;
                              }
                              v487 = v828;
                              v907 = v486;
                              if ( !v486 )
                                v487 = 0LL;
                              v930 = v487;
LABEL_606:
                              if ( v6 < 0 )
                              {
                                v488 = v875;
LABEL_610:
                                if ( v6 < 0 )
                                  goto LABEL_134;
                                if ( v912 == v931 )
                                {
                                  v876 = v908;
                                  v883 = v480;
                                  v867 = v488;
                                  if ( v480 > 4 || v483 > 4 )
                                  {
                                    v6 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy(v910, v484, v483);
                                    if ( v856 )
                                      v6 = v856;
                                  }
                                  goto LABEL_371;
                                }
                                goto LABEL_370;
                              }
                              if ( v486 == 4 )
                              {
                                v488 = *v487;
                                v875 = *v487;
                                goto LABEL_610;
                              }
LABEL_534:
                              v6 = -1073741789;
                              goto LABEL_371;
                            }
                            v6 = -2147467259;
                          }
                          v824 = v6;
                          goto LABEL_391;
                        }
                        v174 = (v851 + 7) & 0xFFFFFFF8;
                        if ( v174 < v851 )
                        {
                          v173 = -1073741675;
                          goto LABEL_223;
                        }
                        v851 = (v851 + 7) & 0xFFFFFFF8;
                        v175 = v174;
                        v176 = GetProcessHeap();
                        v177 = HeapAlloc(v176, 8u, v175);
                        if ( v177 )
                        {
                          v828 = v177;
                          *v177 = Size;
                          v173 = sub_1800A95F0((unsigned __int64)v177, 4LL, (unsigned __int64 *)&v828);
                          if ( v173 < 0
                            || (v179 = v828,
                                *(_DWORD *)v828 = HIDWORD(Size),
                                v173 = sub_1800A95F0((unsigned __int64)v179, v178, (unsigned __int64 *)&v828),
                                v173 < 0) )
                          {
                            v172 = m;
                          }
                          else
                          {
                            *(_QWORD *)((char *)v177 + v851 - 8) = v918;
                            memcpy(v828, lpMem, HIDWORD(Size));
                            v170 = v851;
                            v172 = v177;
                            m = v177;
                            v177 = 0LL;
                          }
                          if ( !v177 )
                            goto LABEL_222;
                          v180 = GetProcessHeap();
                          HeapFree(v180, 0, v177);
                        }
                        else
                        {
                          v173 = -1073741801;
                        }
                        v172 = m;
LABEL_222:
                        v50 = 0LL;
                        goto LABEL_223;
                      }
LABEL_134:
                      v7 = v830;
LABEL_135:
                      Size = 0LL;
                      v104 = lpMem;
                      if ( lpMem )
                      {
                        v105 = GetProcessHeap();
                        HeapFree(v105, 0, v104);
                        lpMem = 0LL;
                      }
                      v106 = v855[1];
                      v855[0] = 0LL;
                      if ( v855[1] )
                      {
                        v107 = GetProcessHeap();
                        HeapFree(v107, 0, v106);
                        v855[1] = 0LL;
                      }
                      if ( v7 )
                      {
                        v108 = GetProcessHeap();
                        HeapFree(v108, 0, v7);
                      }
                      v109 = v873;
                      if ( v873 )
                      {
                        v110 = GetProcessHeap();
                        HeapFree(v110, 0, v109);
                      }
                      v111 = 0LL;
                      if ( v6 < 0 )
                      {
                        v3 = v911;
                        goto LABEL_989;
                      }
                      if ( !v867 )
                      {
LABEL_648:
                        v514 = v876;
                        v3 = v911;
                        v914 = v883;
                        v902 = (int *)v910;
                        v845 = 0LL;
                        goto LABEL_990;
                      }
                      v841 = 0LL;
                      *(_OWORD *)v886 = 0LL;
                      v932 = &unk_180700BF0;
                      v112 = 0LL;
                      v113 = GetProcessHeap();
                      v114 = HeapAlloc(v113, 8u, 0xA0uLL);
                      if ( !v114 )
                        goto LABEL_640;
                      v115 = v932;
                      v112 = v114;
                      v828 = v114;
                      *v114 = *v932;
                      v114[1] = v115[1];
                      v114[2] = v115[2];
                      v114[3] = v115[3];
                      v114[4] = v115[4];
                      v114[5] = v115[5];
                      v114[6] = v115[6];
                      v114[7] = v115[7];
                      v114[8] = v115[8];
                      v114[9] = v115[9];
                      v933 = &unk_180700B40;
                      v116 = GetProcessHeap();
                      v117 = HeapAlloc(v116, 8u, 8uLL);
                      v118 = v117;
                      if ( !v117 )
                        goto LABEL_640;
                      v111 = v117;
                      Src = v117;
                      *v117 = *v933;
                      v934 = __rdtsc();
                      dwBytes = 0;
                      if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&v837) < 0
                        || (int)sub_1800A9610(0, v837, &dwBytes) < 0
                        || (int)sub_1800A9610(v119, 160, (unsigned int *)&v837) < 0
                        || (v120 = sub_1800A9610(dwBytes, v837, &dwBytes), (v123 | v120) < 0)
                        || (int)sub_1800A9610(v122, v121 + 8, (unsigned int *)&v837) < 0
                        || (v124 = sub_1800A9610(dwBytes, v837, &dwBytes), (v127 | v124) < 0)
                        || (int)sub_1800A9610(v126, v125 + 8, (unsigned int *)&v837) < 0
                        || (v922 = v837, v128 = sub_1800A9610(dwBytes, v837, &dwBytes), (v129 | v128) < 0) )
                      {
LABEL_640:
                        v508 = v841;
                        v840 = 0LL;
                        if ( v841 )
                        {
                          v509 = GetProcessHeap();
                          HeapFree(v509, 0, v508);
                          v841 = 0LL;
                        }
                        v510 = v886[1];
                        v886[0] = 0LL;
                        if ( v886[1] )
                        {
                          v511 = GetProcessHeap();
                          HeapFree(v511, 0, v510);
                          v886[1] = 0LL;
                        }
                        if ( v112 )
                        {
                          v512 = GetProcessHeap();
                          HeapFree(v512, 0, v112);
                        }
                        if ( v111 )
                        {
                          v513 = GetProcessHeap();
                          HeapFree(v513, 0, v111);
                        }
                        goto LABEL_648;
                      }
                      HIDWORD(v840) = dwBytes;
                      v130 = dwBytes;
                      v131 = GetProcessHeap();
                      v132 = HeapAlloc(v131, 8u, v130);
                      if ( !v132 )
                        goto LABEL_639;
                      v841 = v132;
                      LODWORD(v840) = 0;
                      v909 = 4;
                      if ( (int)sub_1800A95F0((unsigned __int64)v132, 4LL, (unsigned __int64 *)&v844) < 0
                        || v133 + 2 > (_DWORD *)((char *)v133 + HIDWORD(v840)) )
                      {
                        goto LABEL_639;
                      }
                      v135 = v844;
                      *v133 = v134;
                      *v135 = v909;
                      v136 = v840 + 1;
                      LODWORD(v840) = v840 + 1;
                      if ( v841 )
                      {
                        v489 = (int *)v841;
                        v832 = v841;
                        if ( v136 )
                        {
                          while ( (int)sub_1800A9610(4u, *v489, (unsigned int *)&v837) >= 0 )
                          {
                            v887 = v837;
                            if ( (int)sub_1800A95F0(v490, (unsigned int)v837, (unsigned __int64 *)&v832) < 0 )
                              break;
                            v489 = (int *)v832;
                            if ( v491 + 1 >= v492 )
                              goto LABEL_622;
                          }
                          goto LABEL_639;
                        }
LABEL_622:
                        v493 = sub_1800A95F0((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v844);
                        if ( v493 < 0 || v494 + 41 > (_DWORD *)((char *)v841 + HIDWORD(v840)) )
                          goto LABEL_639;
                        v495 = v844;
                        v496 = v137 + 124;
                        *v494 = 160;
                        *v495 = *v114;
                        v495[1] = v114[1];
                        v495[2] = v114[2];
                        v495[3] = v114[3];
                        v495[4] = v114[4];
                        v495[5] = v114[5];
                        v495[6] = v114[6];
                        *(_OWORD *)((char *)v495 + v496 - 16) = v114[7];
                        *(_OWORD *)((char *)v495 + v496) = *(_OWORD *)((char *)v114 + v496);
                        *(_OWORD *)((char *)v495 + v496 + 16) = *(_OWORD *)((char *)v114 + v496 + 16);
                        v138 = v840 + 1;
                        LODWORD(v840) = v840 + 1;
                      }
                      else
                      {
                        if ( (int)sub_1800A9610(4u, 160, (unsigned int *)&v837) < 0 )
                          goto LABEL_639;
                        v887 = v837;
                        if ( (int)sub_1800A9610(HIDWORD(v840), v837, (unsigned int *)&v840 + 1) < 0 )
                          goto LABEL_639;
                        v138 = v840 + 1;
                        LODWORD(v840) = v840 + 1;
                      }
                      if ( v841 )
                      {
                        v500 = (int *)v841;
                        v832 = v841;
                        if ( v138 )
                        {
                          while ( (int)sub_1800A9610(4u, *v500, (unsigned int *)&v837) >= 0 )
                          {
                            v888 = v837;
                            if ( (int)sub_1800A95F0(v501, (unsigned int)v837, (unsigned __int64 *)&v832) < 0 )
                              break;
                            v500 = (int *)v832;
                            if ( v503 + 1 >= v502 )
                              goto LABEL_633;
                          }
                          goto LABEL_639;
                        }
LABEL_633:
                        v504 = sub_1800A95F0((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v844);
                        if ( v504 < 0 || v505 + 3 > (_DWORD *)((char *)v841 + HIDWORD(v840)) )
                          goto LABEL_639;
                        v506 = v844;
                        v497 = v498 + 4;
                        *v505 = v498 + 4;
                        *v506 = *v118;
                        v499 = v840 + 1;
                        LODWORD(v840) = v840 + 1;
                      }
                      else
                      {
                        v497 = 8;
                        if ( (int)sub_1800A9610(v137, 8, (unsigned int *)&v837) < 0 )
                          goto LABEL_639;
                        v888 = v837;
                        if ( (int)sub_1800A9610(HIDWORD(v840), v837, (unsigned int *)&v840 + 1) < 0 )
                          goto LABEL_639;
                        v499 = v840 + 1;
                        LODWORD(v840) = v840 + 1;
                      }
                      v935 = v934;
                      if ( v841 )
                      {
                        v515 = (int *)v841;
                        v832 = v841;
                        if ( v499 )
                        {
                          while ( (int)sub_1800A9610(4u, *v515, (unsigned int *)&v837) >= 0 )
                          {
                            v889 = v837;
                            if ( (int)sub_1800A95F0(v516, (unsigned int)v837, (unsigned __int64 *)&v832) < 0 )
                              break;
                            v515 = (int *)v832;
                            if ( v518 + 1 >= v517 )
                              goto LABEL_653;
                          }
                          goto LABEL_639;
                        }
LABEL_653:
                        if ( (int)sub_1800A95F0((unsigned __int64)v515, 4LL, (unsigned __int64 *)&v844) < 0
                          || v519 + 3 > (unsigned int *)((char *)v841 + HIDWORD(v840)) )
                        {
                          goto LABEL_639;
                        }
                        v520 = v844;
                        *v519 = v497;
                        *v520 = v935;
                      }
                      else
                      {
                        if ( (int)sub_1800A9610(v498, v497, (unsigned int *)&v837) < 0 )
                          goto LABEL_639;
                        v889 = v837;
                        if ( (int)sub_1800A9610(HIDWORD(v840), v837, (unsigned int *)&v840 + 1) < 0 )
                          goto LABEL_639;
                      }
                      LODWORD(v840) = v840 + 1;
                      if ( (int)sub_1800A9610(v507, v507, (unsigned int *)&v837) >= 0 )
                      {
                        dwBytes_4 = v837;
                        if ( (int)sub_1800A9610(v521, v497, (unsigned int *)&v837) >= 0 )
                        {
                          v919 = v837;
                          if ( (int)sub_1800A9610(v522, v837, (unsigned int *)&dwBytes_4) >= 0 )
                          {
                            LODWORD(v830) = dwBytes_4;
                            v523 = 0;
                            m = 0LL;
                            v524 = 0LL;
                            v885 = 0LL;
                            v873 = 0LL;
                            v835 = 0;
                            v832 = 0LL;
                            v847 = 0;
                            v852 = 0LL;
                            v842 = 0LL;
                            v864 = 0;
                            v936 = __rdtsc();
                            v850 = v497;
                            v525 = sub_1800A9610(v497, SHIDWORD(v840), &v850);
                            v527 = 0LL;
                            v528 = v525;
                            if ( v525 >= 0 )
                            {
                              v529 = (v850 + 7) & 0xFFFFFFF8;
                              if ( v529 >= v850 )
                              {
                                v850 = (v850 + 7) & 0xFFFFFFF8;
                                v530 = v529;
                                v531 = GetProcessHeap();
                                v532 = (char *)HeapAlloc(v531, v497, v530);
                                v527 = 0LL;
                                v533 = v532;
                                if ( v532 )
                                {
                                  v845 = v532;
                                  *(_DWORD *)v532 = v840;
                                  v528 = sub_1800A95F0((unsigned __int64)v532, 4LL, (unsigned __int64 *)&v845);
                                  if ( v528 < 0
                                    || (v535 = v845,
                                        *(_DWORD *)v845 = HIDWORD(v840),
                                        v528 = sub_1800A95F0((unsigned __int64)v535, v534, (unsigned __int64 *)&v845),
                                        v528 < 0) )
                                  {
                                    v526 = v527;
                                  }
                                  else
                                  {
                                    *(_QWORD *)&v533[v850 - 8] = v936;
                                    memcpy(v845, v841, HIDWORD(v840));
                                    v523 = v850;
                                    v527 = 0LL;
                                    v526 = v533;
                                    m = v533;
                                    v533 = 0LL;
                                  }
                                  if ( v533 )
                                  {
                                    v536 = GetProcessHeap();
                                    HeapFree(v536, 0, v533);
                                    v526 = m;
                                    v527 = 0LL;
                                  }
                                }
                                else
                                {
                                  v528 = -1073741801;
                                  v526 = 0LL;
                                }
                              }
                              else
                              {
                                v528 = -1073741675;
                              }
                            }
                            v537 = v528 | 0x10000000;
                            if ( v537 < 0 )
                              goto LABEL_944;
                            v900 = v527;
                            v538 = v527;
                            v854 = v527;
                            if ( v526 )
                            {
                              v541 = v523;
                              v540 = 0LL;
                              v853 = (void *)v541;
                              if ( v541 && (v831 = v541 + 8, (v845 = sub_180053D1C(v541 + 8)) != 0LL) )
                              {
                                v542 = (unsigned __int8 *)m;
                                v543 = 0;
                                v829 = 0;
                                for ( k = 0LL; k < v541; ++k )
                                  v543 ^= *((_BYTE *)m + k);
                                v829 = v543;
                                v963 = (LPVOID)0xC81ECB17B1B54A58LL;
                                v545 = v845;
                                v836 = 0;
                                dwBytes = 0;
                                v546 = -1;
                                v547 = 0;
                                v548 = v541 & 7;
                                if ( (v541 & 7) != 0 )
                                {
                                  v836 = 0;
                                  dwBytes = 0;
                                  v549 = 0;
                                  v550 = 56;
                                  v551 = 0;
                                  do
                                  {
                                    v552 = *v542++;
                                    if ( v549 >= 4 )
                                    {
                                      v553 = (v552 << v550) | v836;
                                      v836 = v553;
                                    }
                                    else
                                    {
                                      v553 = v836;
                                      v551 |= v552 << (v550 - 32);
                                    }
                                    ++v549;
                                    v550 -= 8;
                                  }
                                  while ( v549 < (int)v548 );
                                  dwBytes = v551;
                                  LODWORD(v837) = 0;
                                  v547 = v551 ^ 0xB17A307A;
                                  v554 = v553 ^ 0x42F6B18D;
                                  v555 = v551 ^ 0xB17A307A;
                                  v556 = v554;
                                  if ( (v541 & 7) != 0 )
                                  {
                                    v557 = v837;
                                    do
                                    {
                                      v843 = v545 + 1;
                                      if ( v557 >= 4 )
                                      {
                                        v556 = __ROL4__(v556, 8);
                                        v558 = v556;
                                      }
                                      else
                                      {
                                        v555 = __ROL4__(v555, 8);
                                        v558 = v555;
                                      }
                                      *v545 = v558;
                                      ++v557;
                                      v545 = v843;
                                    }
                                    while ( v557 < (int)v548 );
                                  }
                                  if ( v548 <= 4 )
                                  {
                                    v546 = 0;
                                    if ( v548 < 4 )
                                      v547 = v547 >> (8 * (4 - v548)) << (8 * (4 - v548));
                                  }
                                  else
                                  {
                                    v546 = v554 >> (8 * (8 - v548)) << (8 * (8 - v548));
                                  }
                                }
                                v559 = v541 >> 3;
                                if ( v541 >> 3 )
                                {
                                  v560 = v545 + 7;
                                  v561 = v836;
                                  v562 = v559;
                                  v563 = dwBytes;
                                  v564 = WORD2(v963);
                                  LODWORD(v837) = HIWORD(v963);
                                  dwBytes_4 = WORD1(v963);
                                  v565 = v542 + 2;
                                  do
                                  {
                                    v566 = *(v565 - 1) | (*(v565 - 2) << 8);
                                    v567 = v565[2] << 8;
                                    v568 = *v565;
                                    v565 += 8;
                                    v569 = *(v565 - 7) | ((v568 | (v566 << 8)) << 8);
                                    v570 = *(v565 - 3) | ((*(v565 - 4) | ((*(v565 - 5) | v567) << 8)) << 8);
                                    v571 = v570 ^ v546;
                                    v572 = HIDWORD(v963) ^ v569 ^ (v571 - 19032) ^ v547;
                                    v573 = (__ROR4__(v572, 7) + WORD1(v963) * __ROR4__(HIDWORD(v963) ^ v572, 15)) ^ v571;
                                    v574 = (v564 * __ROR4__(v573 - 1313519016, 9) - __ROR4__(v573, 10)) ^ v572;
                                    v575 = (__ROL4__(v574, 5) + HIWORD(v963) * __ROL4__(v564 ^ v574, 4)) ^ v573;
                                    v576 = (HIDWORD(v963) - (v575 ^ 0xB1B54A58)) ^ v574;
                                    v577 = (WORD1(v963) * (v576 - 19032) - (v576 >> 6)) ^ v575;
                                    v578 = (19032 * (v564 ^ __ROR4__(v577, 15))) ^ v576;
                                    v579 = (v564 * (HIWORD(v963) + __ROR4__(~v578, 3))) ^ v577;
                                    v580 = (v579 - 19032 - HIDWORD(v963)) ^ v578;
                                    v581 = (dwBytes_4 * (v837 ^ v580)) ^ __ROR4__(v580, 10) ^ v579;
                                    v582 = __ROR4__(v581, 3) ^ (v564 * __ROL4__(v581 ^ 0x4A58, 6)) ^ v580;
                                    v583 = (19032 * (__ROR4__(v582, 15) - HIWORD(v963))) ^ v581;
                                    v584 = (v583 >> 15) ^ (19032 * __ROL4__(v583 - v564, 3)) ^ (v583 >> 1) ^ (19032 * (HIWORD(v963) ^ v583)) ^ v582;
                                    v585 = (WORD1(v963) * (v584 - v564) - (v584 >> 13)) ^ v583;
                                    v586 = __ROR4__(v585, 11) ^ (v564 * __ROR4__(-1313519016 - v585, 9)) ^ v584;
                                    v587 = (v586 + 1313519016 - HIWORD(v963)) ^ v585;
                                    v588 = (19032 * (dwBytes_4 ^ v587) - __ROR4__(v587, 7)) ^ v586;
                                    v589 = (WORD1(v963) * __ROL4__(HIWORD(v963) ^ v588, 4) - __ROR4__(v588, 16)) ^ v587;
                                    v590 = (__ROR4__(v589, 4) + v564 * __ROR4__(-1313519016 - v589, 10)) ^ v588;
                                    v591 = __ROR4__(v590, 9) ^ (HIWORD(v963) * __ROR4__(v590 + 1313519016, 4)) ^ v589;
                                    v592 = (19032 * __ROL4__(HIDWORD(v963) ^ v591, 8) - __ROL4__(v591, 2)) ^ v590;
                                    v593 = (WORD1(v963) * __ROR4__(HIDWORD(v963) - v592, 11) - __ROR4__(v592, 12)) ^ v591;
                                    v594 = (v593 >> 8) ^ (v564 * (WORD1(v963) ^ v593)) ^ v592;
                                    v595 = v594 ^ v593;
                                    v596 = v563 ^ v594;
                                    *(v560 - 4) = v596;
                                    v563 = v569;
                                    v597 = v561 ^ HIDWORD(v963) ^ v595 ^ 0xB1B54A58;
                                    v598 = __ROR4__(v596, 8);
                                    *v560 = v597;
                                    v561 = v570;
                                    *(v560 - 5) = v598;
                                    v560 += 8;
                                    v599 = __ROR4__(v597, 8);
                                    *(v560 - 9) = v599;
                                    v600 = __ROR4__(v598, 8);
                                    *(v560 - 14) = v600;
                                    v601 = __ROR4__(v599, 8);
                                    *(v560 - 10) = v601;
                                    v602 = __ROR4__(v600, 8);
                                    v603 = __ROR4__(v601, 8);
                                    *(v560 - 15) = v602;
                                    *(v560 - 11) = v603;
                                    v546 = __ROR4__(v603, 8);
                                    v547 = __ROR4__(v602, 8);
                                    --v562;
                                  }
                                  while ( v562 );
                                  v543 = v829;
                                  v6 = v824;
                                  v524 = (SIZE_T *)v852;
                                  v538 = v854;
                                  v541 = (unsigned __int64)v853;
                                }
                                v604 = v845;
                                *(_QWORD *)((char *)v845 + v541) = v543;
                                v605 = v831;
                                v950 = v831;
                                v900 = v604;
                                v952 = 8LL;
                                v951 = &qword_180700B38;
                                v954 = 160LL;
                                v953 = xmmword_180700B50;
                                v606 = GetProcessHeap();
                                v607 = HeapAlloc(v606, 8u, 0x30uLL);
                                v608 = v607;
                                if ( v607 )
                                {
                                  *v607 = v605;
                                  v609 = GetProcessHeap();
                                  v610 = HeapAlloc(v609, 8u, v605);
                                  if ( v610 )
                                  {
                                    *((_QWORD *)v608 + 1) = v610;
                                    memcpy(v610, v604, v605);
                                    v608[4] = 160;
                                    v611 = GetProcessHeap();
                                    v612 = HeapAlloc(v611, 8u, 0xA0uLL);
                                    v540 = 0LL;
                                    if ( !v612 )
                                      goto LABEL_702;
                                    *((_QWORD *)v608 + 3) = v612;
                                    *v612 = xmmword_180700B50[0];
                                    v612[1] = xmmword_180700B50[1];
                                    v612[2] = xmmword_180700B50[2];
                                    v612[3] = xmmword_180700B50[3];
                                    v612[4] = xmmword_180700B50[4];
                                    v612[5] = xmmword_180700B50[5];
                                    v612[6] = xmmword_180700B50[6];
                                    v612[7] = xmmword_180700B50[7];
                                    v612[8] = xmmword_180700B50[8];
                                    v612[9] = xmmword_180700B50[9];
                                    v608[8] = 8;
                                    v613 = GetProcessHeap();
                                    v614 = HeapAlloc(v613, 8u, 8uLL);
                                    if ( v614 )
                                    {
                                      *((_QWORD *)v608 + 5) = v614;
                                      v538 = (char *)v608;
                                      *v614 = qword_180700B38;
                                      v539 = 0;
                                      v608 = 0LL;
                                    }
                                    else
                                    {
LABEL_702:
                                      v539 = -1073741801;
                                    }
                                  }
                                  else
                                  {
                                    v539 = -1073741801;
                                    v540 = 0LL;
                                  }
                                  if ( v608 )
                                  {
                                    v615 = (void *)*((_QWORD *)v608 + 1);
                                    if ( v615 )
                                    {
                                      v616 = GetProcessHeap();
                                      HeapFree(v616, 0, v615);
                                      *((_QWORD *)v608 + 1) = 0LL;
                                    }
                                    v617 = (void *)*((_QWORD *)v608 + 3);
                                    if ( v617 )
                                    {
                                      v618 = GetProcessHeap();
                                      HeapFree(v618, 0, v617);
                                      *((_QWORD *)v608 + 3) = 0LL;
                                    }
                                    v540 = (void *)*((_QWORD *)v608 + 5);
                                    if ( v540 )
                                    {
                                      v619 = GetProcessHeap();
                                      HeapFree(v619, 0, v540);
                                      v540 = 0LL;
                                      *((_QWORD *)v608 + 5) = 0LL;
                                    }
                                    v620 = GetProcessHeap();
                                    HeapFree(v620, 0, v608);
                                  }
                                }
                                else
                                {
                                  v539 = -1073741801;
                                  v540 = 0LL;
                                }
                                if ( v539 >= 0 )
                                {
                                  v885 = v538;
                                  v538 = (char *)v540;
                                }
                              }
                              else
                              {
                                v539 = -1073741823;
                              }
                              v621 = v900;
                              if ( v900 )
                              {
                                v622 = GetProcessHeap();
                                HeapFree(v622, 0, v621);
                                v900 = v540;
                              }
                              if ( v538 )
                              {
                                v623 = (void *)*((_QWORD *)v538 + 1);
                                if ( v623 )
                                {
                                  v624 = GetProcessHeap();
                                  HeapFree(v624, 0, v623);
                                  *((_QWORD *)v538 + 1) = v540;
                                }
                                v625 = (void *)*((_QWORD *)v538 + 3);
                                if ( v625 )
                                {
                                  v626 = GetProcessHeap();
                                  HeapFree(v626, 0, v625);
                                  *((_QWORD *)v538 + 3) = v540;
                                }
                                v627 = (void *)*((_QWORD *)v538 + 5);
                                if ( v627 )
                                {
                                  v628 = GetProcessHeap();
                                  HeapFree(v628, 0, v627);
                                  *((_QWORD *)v538 + 5) = v540;
                                }
                                v629 = GetProcessHeap();
                                HeapFree(v629, 0, v538);
                              }
                            }
                            else
                            {
                              v539 = -1073741811;
                              v540 = 0LL;
                            }
                            v537 = v539 | 0x10000000;
                            if ( v537 < 0 )
                              goto LABEL_944;
                            v630 = (const void **)v885;
                            dwBytes = 4;
                            v631 = sub_1800A9610(4u, *(_DWORD *)v885, &dwBytes);
                            if ( v631 < 0
                              || (v631 = sub_1800A9610(dwBytes, v632, &dwBytes), v631 < 0)
                              || (v631 = sub_1800A9610(dwBytes, *((_DWORD *)v630 + 4), &dwBytes), v631 < 0)
                              || (v631 = sub_1800A9610(dwBytes, v633, &dwBytes), v631 < 0) )
                            {
                              v634 = v866;
                            }
                            else
                            {
                              v631 = sub_1800A9610(dwBytes, *((_DWORD *)v630 + 8), &dwBytes);
                              v634 = v866;
                              if ( v631 >= 0 )
                                v634 = dwBytes;
                              v866 = v634;
                            }
                            if ( v631 >= 0 )
                            {
                              v635 = v634;
                              v636 = GetProcessHeap();
                              v637 = HeapAlloc(v636, 8u, v635);
                              if ( v637 )
                              {
                                *v637 = *(_DWORD *)v630;
                                v831 = (SIZE_T)v637;
                                v631 = sub_1800A95F0((unsigned __int64)v637, 4LL, &v831);
                                if ( v631 >= 0 )
                                {
                                  memcpy((void *)v831, v630[1], *(unsigned int *)v630);
                                  v631 = sub_1800A95F0(v831, *(unsigned int *)v630, &v831);
                                  if ( v631 >= 0 )
                                  {
                                    v638 = v831;
                                    *(_DWORD *)v831 = *((_DWORD *)v630 + 4);
                                    v631 = sub_1800A95F0(v638, 4LL, &v831);
                                    if ( v631 >= 0 )
                                    {
                                      memcpy((void *)v831, v630[3], *((unsigned int *)v630 + 4));
                                      v631 = sub_1800A95F0(v831, *((unsigned int *)v630 + 4), &v831);
                                      if ( v631 >= 0 )
                                      {
                                        v639 = v831;
                                        *(_DWORD *)v831 = *((_DWORD *)v630 + 8);
                                        v631 = sub_1800A95F0(v639, 4LL, &v831);
                                        if ( v631 >= 0 )
                                        {
                                          memcpy((void *)v831, v630[5], *((unsigned int *)v630 + 8));
                                          v631 = sub_1800A95F0(v831, *((unsigned int *)v630 + 8), &v831);
                                          if ( v631 >= 0 )
                                          {
                                            v873 = v637;
                                            v637 = v540;
                                            v835 = v866;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v637 )
                                {
                                  v640 = GetProcessHeap();
                                  HeapFree(v640, 0, v637);
                                }
                              }
                              else
                              {
                                v631 = -1073741801;
                              }
                            }
                            v537 = v631 | 0x10000000;
                            if ( v537 < 0 )
                              goto LABEL_944;
                            v937 = (SIZE_T)v540;
                            v890 = (int)v540;
                            v938 = (SIZE_T)v540;
                            v891 = (int)v540;
                            v865 = 8;
                            v641 = sub_1800A9610(8u, (int)v830, &v865);
                            v537 = v641 | 0x10000000;
                            if ( v641 >= 0 )
                            {
                              v643 = (v865 + 7) & 0xFFFFFFF8;
                              if ( v643 >= v865 )
                              {
                                v880 = (v865 + 7) & 0xFFFFFFF8;
                                v644 = sub_1800A9610(v643, v642, &v880);
                                v645 = v881;
                                v537 = v644;
                                if ( v644 >= 0 )
                                  v645 = v880;
                                v881 = v645;
                              }
                              else
                              {
                                v537 = -1073741675;
                              }
                              if ( v537 < 0 )
                                goto LABEL_944;
                              if ( v841 == v540 || (unsigned int)v840 <= 1 )
                                goto LABEL_756;
                              v646 = (unsigned int *)v841;
                              v647 = (int)v540;
                              v831 = (SIZE_T)v841;
                              while ( 1 )
                              {
                                v648 = *v646;
                                v537 = sub_1800A95F0((unsigned __int64)v646, 4LL, &v831);
                                if ( v537 < 0 )
                                  break;
                                v537 = sub_1800A95F0(v831, v648, &v831);
                                if ( v537 < 0 )
                                  break;
                                v646 = (unsigned int *)v831;
                                if ( ++v647 )
                                {
                                  v649 = *(_DWORD *)v831;
                                  v537 = sub_1800A95F0(v831, 4LL, &v831);
                                  if ( v537 >= 0 )
                                  {
                                    v650 = v831;
                                    v890 = v649;
                                    if ( !v649 )
                                      v650 = (SIZE_T)v540;
                                    v937 = v650;
                                  }
                                  break;
                                }
                              }
                              if ( v537 < 0 )
                                goto LABEL_944;
                              if ( (unsigned int)v840 <= 2 )
                              {
LABEL_756:
                                v537 = -1073741811;
                              }
                              else
                              {
                                v651 = (unsigned int *)v841;
                                v652 = (int)v540;
                                v831 = (SIZE_T)v841;
                                while ( 1 )
                                {
                                  v653 = *v651;
                                  v537 = sub_1800A95F0((unsigned __int64)v651, 4LL, &v831);
                                  if ( v537 < 0 )
                                    break;
                                  v537 = sub_1800A95F0(v831, v653, &v831);
                                  if ( v537 < 0 )
                                    break;
                                  v651 = (unsigned int *)v831;
                                  if ( (unsigned int)++v652 >= 2 )
                                  {
                                    v655 = *(_DWORD *)v831;
                                    v537 = sub_1800A95F0(v831, 4LL, &v831);
                                    if ( v537 >= 0 )
                                    {
                                      v656 = v831;
                                      v891 = v655;
                                      if ( !v655 )
                                        v656 = (SIZE_T)v540;
                                      v938 = v656;
                                    }
                                    break;
                                  }
                                }
                                if ( v537 < 0 )
                                  goto LABEL_944;
                                dwBytes = 4;
                                v537 = sub_1800A9610(4u, v654, &dwBytes);
                                if ( v537 < 0
                                  || (v537 = sub_1800A9610(dwBytes, v657, &dwBytes), v537 < 0)
                                  || (v537 = sub_1800A9610(dwBytes, v658, &dwBytes), v537 < 0)
                                  || (v537 = sub_1800A9610(dwBytes, 4, &dwBytes), v537 < 0) )
                                {
                                  v660 = v882;
                                }
                                else
                                {
                                  v537 = sub_1800A9610(dwBytes, v659, &dwBytes);
                                  v660 = v882;
                                  if ( v537 >= 0 )
                                    v660 = dwBytes;
                                  v882 = v660;
                                }
                                if ( v537 < 0 )
                                  goto LABEL_944;
                                if ( v660 > 0x400000 )
                                {
                                  v537 = -2147418113;
LABEL_944:
                                  v792 = m;
                                  if ( m )
                                  {
                                    v793 = GetProcessHeap();
                                    HeapFree(v793, 0, v792);
                                  }
                                  v794 = v885;
                                  if ( v885 )
                                  {
                                    v795 = (void *)*((_QWORD *)v885 + 1);
                                    if ( v795 )
                                    {
                                      v796 = GetProcessHeap();
                                      HeapFree(v796, 0, v795);
                                      v794[1] = 0LL;
                                    }
                                    v797 = (void *)v794[3];
                                    if ( v797 )
                                    {
                                      v798 = GetProcessHeap();
                                      HeapFree(v798, 0, v797);
                                      v794[3] = 0LL;
                                    }
                                    v799 = (void *)v794[5];
                                    if ( v799 )
                                    {
                                      v800 = GetProcessHeap();
                                      HeapFree(v800, 0, v799);
                                      v794[5] = 0LL;
                                    }
                                    v801 = GetProcessHeap();
                                    HeapFree(v801, 0, v794);
                                    v885 = 0LL;
                                  }
                                  v802 = v873;
                                  if ( v873 )
                                  {
                                    v803 = GetProcessHeap();
                                    HeapFree(v803, 0, v802);
                                  }
                                  v804 = v832;
                                  if ( v832 )
                                  {
                                    v805 = GetProcessHeap();
                                    HeapFree(v805, 0, v804);
                                  }
                                  if ( v524 )
                                  {
                                    v806 = (void *)v524[1];
                                    if ( v806 )
                                    {
                                      v807 = GetProcessHeap();
                                      HeapFree(v807, 0, v806);
                                      v524[1] = 0LL;
                                    }
                                    v808 = (void *)v524[3];
                                    if ( v808 )
                                    {
                                      v809 = GetProcessHeap();
                                      HeapFree(v809, 0, v808);
                                      v524[3] = 0LL;
                                    }
                                    v810 = (void *)v524[5];
                                    if ( v810 )
                                    {
                                      v811 = GetProcessHeap();
                                      HeapFree(v811, 0, v810);
                                      v524[5] = 0LL;
                                    }
                                    v812 = GetProcessHeap();
                                    HeapFree(v812, 0, v524);
                                  }
                                  v813 = v842;
                                  if ( v842 )
                                  {
                                    v814 = GetProcessHeap();
                                    HeapFree(v814, 0, v813);
                                  }
                                  if ( v537 >= 0 )
                                  {
                                    if ( LODWORD(v886[0]) )
                                    {
                                      v815 = (unsigned int *)v886[1];
                                      if ( v886[1] )
                                      {
                                        v842 = v886[1];
                                        if ( (int)sub_1800A95F0(
                                                    (unsigned __int64)v886[1],
                                                    4LL,
                                                    (unsigned __int64 *)&v842) >= 0 )
                                        {
                                          v819 = (int *)v842;
                                          v940 = v817;
                                          if ( !v817 )
                                            v819 = 0LL;
                                          v955 = v819;
                                          if ( v817 == (_DWORD)v818 )
                                          {
                                            v924 = *v819;
                                            if ( v924 >= 0 && v816 > 1 )
                                            {
                                              for ( m = v815;
                                                    (int)sub_1800A95F0(
                                                           (unsigned __int64)v815,
                                                           v818,
                                                           (unsigned __int64 *)&m) >= 0
                                                 && (int)sub_1800A95F0(
                                                           (unsigned __int64)m,
                                                           *v815,
                                                           (unsigned __int64 *)&m) >= 0;
                                                    v815 = (unsigned int *)m )
                                              {
                                                if ( v820 != -1 )
                                                {
                                                  if ( (int)sub_1800A95F0(
                                                              (unsigned __int64)m,
                                                              v818,
                                                              (unsigned __int64 *)&m) >= 0 )
                                                  {
                                                    v822 = m;
                                                    v923 = v821;
                                                    if ( !v821 )
                                                      v822 = 0LL;
                                                    v956 = v822;
                                                    if ( v821 == 8 )
                                                      v957 = *v822;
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
                                  v111 = Src;
                                  v112 = v828;
                                  goto LABEL_640;
                                }
                                v847 = v660;
                              }
                            }
                            if ( v537 < 0 )
                              goto LABEL_944;
                            v661 = v847;
                            v662 = GetProcessHeap();
                            v663 = (unsigned int *)HeapAlloc(v662, 8u, v661);
                            if ( v663 )
                            {
                              v664 = v663;
                              v832 = v663;
                              v537 = 0x10000000;
                            }
                            else
                            {
                              v664 = (unsigned int *)v832;
                              v537 = -805306345;
                            }
                            if ( v537 < 0 )
                              goto LABEL_944;
                            if ( !v873 || !v664 )
                            {
                              v537 = -2147024809;
                              goto LABEL_944;
                            }
                            v941[0] = v873;
                            v942 = v835;
                            v943 = v847;
                            v941[1] = v664;
                            v944 = (int)v540;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v668 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v941);
                              v666 = v847;
                              v537 = v668 | 0x10000000;
                              if ( v668 >= 0 )
                                v666 = v943;
                              v847 = v666;
                            }
                            else
                            {
                              v665 = GetLastError();
                              v537 = v665;
                              if ( v665 > 0 )
                                v537 = (unsigned __int16)v665 | 0x80070000;
                              if ( v537 >= 0 )
                                v537 = -2147467259;
                              v666 = v847;
                            }
                            if ( v537 == -805306333 )
                            {
                              v537 = -2147024774;
                              goto LABEL_944;
                            }
                            if ( v537 < 0 )
                              goto LABEL_944;
                            v845 = v540;
                            if ( v666 < 4 )
                            {
                              v669 = -1073741762;
                              goto LABEL_867;
                            }
                            v670 = *v664;
                            v671 = v664 + 1;
                            if ( v664 + 1 < v664 )
                              goto LABEL_865;
                            if ( v666 - 4 < (unsigned int)v670 )
                            {
LABEL_814:
                              v669 = -1073741762;
LABEL_866:
                              v540 = 0LL;
                              goto LABEL_867;
                            }
                            v672 = (unsigned int *)((char *)v671 + v670);
                            v854 = (char *)v671 + v670;
                            if ( (unsigned int *)((char *)v671 + v670) < v671 || (unsigned int)v670 >= 0xFFFFFFFC )
                              goto LABEL_865;
                            if ( v666 - ((_DWORD)v670 + 4) < 4 )
                              goto LABEL_814;
                            v673 = *v672;
                            v674 = v672 + 1;
                            if ( v672 + 1 < v672 )
                              goto LABEL_865;
                            v675 = v670 + 8;
                            if ( (int)v670 + 8 < (unsigned int)(v670 + 4) )
                              goto LABEL_865;
                            if ( v666 - v675 < (unsigned int)v673 )
                              goto LABEL_814;
                            v676 = (unsigned int *)((char *)v674 + v673);
                            if ( (unsigned int *)((char *)v674 + v673) < v674 )
                              goto LABEL_865;
                            v677 = v675 + v673;
                            if ( v675 + (unsigned int)v673 < v675 )
                              goto LABEL_865;
                            if ( v666 - v677 < 4 )
                              goto LABEL_814;
                            v678 = *v676;
                            v853 = v676 + 1;
                            if ( v676 + 1 < v676 )
                              goto LABEL_865;
                            v679 = v677 + 4;
                            if ( v677 + 4 < v677 )
                              goto LABEL_865;
                            if ( v666 - v679 < (unsigned int)v678 )
                              goto LABEL_814;
                            if ( v679 + (unsigned int)v678 < v679 )
                            {
LABEL_865:
                              v669 = -1073741675;
                              goto LABEL_866;
                            }
                            if ( v666 != v679 + (_DWORD)v678 || (unsigned int)(v678 + v673 + v670) + 12LL != v666 )
                              goto LABEL_814;
                            v680 = GetProcessHeap();
                            v681 = HeapAlloc(v680, 8u, 0x30uLL);
                            v682 = v681;
                            if ( !v681 )
                            {
                              v669 = -1073741801;
                              v540 = 0LL;
LABEL_855:
                              v524 = (SIZE_T *)v845;
                              v699 = 0LL;
                              if ( v669 < 0 )
                              {
                                v699 = v845;
                                v524 = 0LL;
                              }
                              v852 = v524;
                              if ( v699 )
                              {
                                v700 = (void *)v699[1];
                                if ( v700 )
                                {
                                  v701 = GetProcessHeap();
                                  HeapFree(v701, 0, v700);
                                  v699[1] = 0LL;
                                }
                                v702 = (void *)v699[3];
                                if ( v702 )
                                {
                                  v703 = GetProcessHeap();
                                  HeapFree(v703, 0, v702);
                                  v699[3] = 0LL;
                                }
                                v704 = (void *)v699[5];
                                if ( v704 )
                                {
                                  v705 = GetProcessHeap();
                                  HeapFree(v705, 0, v704);
                                  v699[5] = 0LL;
                                }
                                v706 = GetProcessHeap();
                                HeapFree(v706, 0, v699);
                                v852 = v524;
                              }
LABEL_867:
                              v537 = v669 | 0x10000000;
                              if ( v537 < 0 )
                                goto LABEL_944;
                              v845 = v540;
                              v707 = v540;
                              v874 = v540;
                              v708 = (unsigned int)v540;
                              if ( !v524 || (v831 = v524[1]) == 0 || *(_DWORD *)v524 == (_DWORD)v540 )
                              {
                                v537 = -805306355;
                                goto LABEL_944;
                              }
                              v709 = *(unsigned int *)v524;
                              LODWORD(v837) = (_DWORD)v540;
                              if ( v709 )
                              {
                                v710 = v709 - 8;
                                v854 = (char *)v710;
                                v853 = sub_180053D1C(v710);
                                v711 = v853;
                                if ( v853 )
                                {
                                  v712 = (unsigned __int8 *)v831;
                                  v963 = (LPVOID)0x7F1137FAB69605ELL;
                                  v713 = 0;
                                  v829 = 0;
                                  v714 = v853;
                                  v715 = 0;
                                  v716 = 0;
                                  v717 = v710 & 7;
                                  if ( (v710 & 7) != 0 )
                                  {
                                    v835 = 0;
                                    v838 = 0;
                                    v718 = 56;
                                    do
                                    {
                                      v719 = *v712++;
                                      if ( v716 >= 4 )
                                      {
                                        v720 = (v719 << v718) | v838;
                                        v838 = v720;
                                      }
                                      else
                                      {
                                        v720 = v838;
                                        v715 |= v719 << (v718 - 32);
                                      }
                                      ++v716;
                                      v718 -= 8;
                                    }
                                    while ( v716 < (int)v717 );
                                    v835 = v715;
                                    LODWORD(v830) = 0;
                                    v716 = v715 ^ 0x92F65A5;
                                    v721 = v720 ^ 0x699A899C;
                                    v722 = v716;
                                    v723 = v721;
                                    if ( (v710 & 7) != 0 )
                                    {
                                      v724 = (int)v830;
                                      do
                                      {
                                        v843 = v714 + 1;
                                        if ( v724 >= 4 )
                                        {
                                          v723 = __ROL4__(v723, 8);
                                          v725 = v723;
                                        }
                                        else
                                        {
                                          v722 = __ROL4__(v722, 8);
                                          v725 = v722;
                                        }
                                        *v714 = v725;
                                        ++v724;
                                        v714 = v843;
                                      }
                                      while ( v724 < (int)v717 );
                                      v708 = (unsigned int)v845;
                                    }
                                    if ( v717 <= 4 )
                                    {
                                      v715 = 0;
                                      if ( v717 < 4 )
                                        v716 = (unsigned int)v716 >> (8 * (4 - v717)) << (8 * (4 - v717));
                                    }
                                    else
                                    {
                                      v715 = v721 >> (8 * (8 - v717)) << (8 * (8 - v717));
                                    }
                                  }
                                  else
                                  {
                                    v835 = 0;
                                  }
                                  v726 = v710 >> 3;
                                  if ( v710 >> 3 )
                                  {
                                    v727 = v714 + 7;
                                    v728 = HIDWORD(v963);
                                    v729 = v712 + 2;
                                    v730 = v835;
                                    LODWORD(v830) = WORD1(v963);
                                    v731 = HIDWORD(v963) ^ 0xAB69605E;
                                    v732 = WORD2(v963);
                                    dwBytes = 24670;
                                    v733 = v726;
                                    v836 = WORD2(v963);
                                    do
                                    {
                                      v734 = *(v729 - 1) | (*(v729 - 2) << 8);
                                      v735 = v729[2] << 8;
                                      v736 = *v729;
                                      v729 += 8;
                                      v737 = *(v729 - 7) | ((v736 | (v734 << 8)) << 8);
                                      v738 = v737 ^ v716;
                                      v739 = *(v729 - 3) | ((*(v729 - 4) | ((*(v729 - 5) | v735) << 8)) << 8);
                                      v740 = v731 ^ v738 ^ v739 ^ v715;
                                      v741 = (__ROL4__(v740, 10) + v732 * __ROL4__(v740 + 1419157410, 5)) ^ v738;
                                      v742 = (WORD1(v963) * __ROR4__(v741 + v728, 9) - __ROL4__(v741, 2)) ^ v740;
                                      v743 = (dwBytes * (v742 - v836) - (v742 >> 13)) ^ v741;
                                      v744 = (HIWORD(v963) * __ROL4__(v743 ^ WORD1(v963), 6) - __ROL4__(v743, 2)) ^ v742;
                                      v745 = (v728 - (v744 ^ 0xAB69605E)) ^ v743;
                                      v746 = ((_DWORD)v830 * (v745 ^ v836)) ^ __ROR4__(v745, 6) ^ v744;
                                      v747 = (__ROL4__(v746, 2) + dwBytes * __ROR4__(v746 + v728, 15)) ^ v745;
                                      v748 = (HIWORD(v963) * __ROR4__(v747 + 1419157410, 14) - __ROL4__(v747, 8)) ^ v746;
                                      v749 = __ROR4__(v748, 10) ^ (v836 * __ROR4__(v748 ^ 0xAB69605E, 12)) ^ v747;
                                      v750 = (v749 >> 10) ^ (WORD1(v963) * (v749 ^ HIWORD(v963))) ^ v748;
                                      v751 = (HIWORD(v963) * (dwBytes + __ROR4__(~v750, 5))) ^ v749;
                                      v752 = v750 ^ (v751 - HIWORD(v963)) ^ 0xAB69605E;
                                      v753 = ((v752 >> 2) + v836 * __ROL4__(HIWORD(v963) ^ v752, 2)) ^ v751;
                                      v754 = (__ROL4__(v753, 7) + WORD1(v963) * __ROR4__(v753 - v728, 6)) ^ v752;
                                      v755 = (dwBytes * (v836 ^ v754) + __ROR4__(v754, 9)) ^ v753;
                                      v756 = (__ROL4__(v755, 7) + HIWORD(v963) * __ROL4__(WORD1(v963) ^ v755, 5)) ^ v754;
                                      v757 = v728 ^ v756 ^ v755 ^ 0xAB69605E;
                                      v758 = (v836 * (__ROR4__(v757, 3) - WORD1(v963))) ^ v756;
                                      v759 = (dwBytes * __ROR4__(v758 - v728, 1) - __ROR4__(v758, 6)) ^ v757;
                                      v760 = (__ROL4__(v759, 14) + HIWORD(v963) * __ROL4__(v759 - 1419157410, 3)) ^ v758;
                                      v761 = (v836 * __ROL4__(v760 - 1419157410, 15) - __ROR4__(v760, 14)) ^ v759;
                                      v762 = (v761 >> 3) ^ (WORD1(v963) * (dwBytes ^ v761)) ^ v760;
                                      v763 = v838 ^ v762;
                                      v838 = v739;
                                      v764 = v730 ^ __ROL4__(v762, 2) ^ (dwBytes * __ROL4__(v728 ^ v762, 4));
                                      v730 = v737;
                                      v765 = v764 ^ v761;
                                      v732 = v836;
                                      *(v727 - 4) = v765;
                                      *v727 = v763;
                                      v727 += 8;
                                      v766 = __ROR4__(v765, 8);
                                      *(v727 - 13) = v766;
                                      v767 = __ROR4__(v763, 8);
                                      *(v727 - 9) = v767;
                                      v768 = __ROR4__(v766, 8);
                                      *(v727 - 14) = v768;
                                      v769 = __ROR4__(v767, 8);
                                      *(v727 - 10) = v769;
                                      v770 = __ROR4__(v768, 8);
                                      v771 = __ROR4__(v769, 8);
                                      *(v727 - 15) = v770;
                                      *(v727 - 11) = v771;
                                      v715 = __ROR4__(v771, 8);
                                      v716 = __ROR4__(v770, 8);
                                      --v733;
                                    }
                                    while ( v733 );
                                    v713 = v829;
                                    v6 = v824;
                                    v524 = (SIZE_T *)v852;
                                    v708 = (unsigned int)v845;
                                    v710 = (SIZE_T)v854;
                                    v711 = v853;
                                  }
                                  for ( n = 0LL; n < v710; ++n )
                                    v713 ^= v711[n];
                                  if ( v713 == *(_QWORD *)(v710 + v831) )
                                  {
                                    v773 = v837;
                                    v707 = v711;
                                    v874 = v711;
                                    v711 = 0LL;
                                    v708 = v710;
                                  }
                                  else
                                  {
                                    v707 = v874;
                                    v773 = -1073425151;
                                  }
                                  if ( v711 )
                                  {
                                    sub_18005EB70(v711);
                                    v707 = v874;
                                  }
                                  v540 = 0LL;
                                  if ( v773 >= 0 )
                                  {
                                    v842 = v707;
                                    v537 = 0x10000000;
                                    v707 = 0LL;
                                    v864 = v708;
                                    v874 = 0LL;
                                    goto LABEL_907;
                                  }
                                }
                                else
                                {
                                  v707 = v874;
                                  v540 = 0LL;
                                }
                              }
                              v708 = v864;
                              v537 = -805306367;
LABEL_907:
                              if ( v707 )
                              {
                                v774 = GetProcessHeap();
                                HeapFree(v774, 0, v707);
                                v708 = v864;
                                v874 = v540;
                              }
                              if ( v537 < 0 )
                                goto LABEL_944;
                              v838 = (unsigned int)v540;
                              v852 = v842;
                              if ( v708 >= 4 )
                              {
                                LODWORD(v837) = *(_DWORD *)v842;
                                v775 = sub_1800A95F0((unsigned __int64)v842, 4LL, (unsigned __int64 *)&v852);
                                if ( v775 < 0 )
                                  goto LABEL_943;
                                v775 = sub_1800A9610(0, v776, &v838);
                                if ( v775 < 0 )
                                  goto LABEL_943;
                                if ( v708 - v838 >= v777 )
                                {
                                  v778 = *(unsigned int *)v852;
                                  v775 = sub_1800A95F0((unsigned __int64)v852, v777, (unsigned __int64 *)&v852);
                                  if ( v775 < 0 )
                                    goto LABEL_943;
                                  v775 = sub_1800A9610(v838, v779, &v838);
                                  if ( v775 < 0 )
                                    goto LABEL_943;
                                  if ( v708 - v838 >= (unsigned int)v778 )
                                  {
                                    v775 = sub_1800A9610(v838, v778, &v838);
                                    if ( v775 < 0 )
                                      goto LABEL_943;
                                    v782 = v852;
                                    if ( v780 + (unsigned __int64)v708 >= (unsigned __int64)v852 + v778
                                      && (unsigned __int64)v708 + v780 - v778 - (_QWORD)v852 < 8 )
                                    {
                                      v835 = v781;
                                      v783 = v781;
                                      v775 = v781;
                                      if ( !v852 )
                                        goto LABEL_932;
                                      v775 = sub_1800A95F0(
                                               (unsigned __int64)v852,
                                               (unsigned int)v778,
                                               (unsigned __int64 *)&v843);
                                      if ( v775 < 0 )
                                        goto LABEL_940;
                                      v785 = (unsigned __int64)v843;
                                      if ( v782 < v843 )
                                      {
                                        do
                                        {
                                          v775 = sub_1800A95F0(v784, 4LL, (unsigned __int64 *)&v843);
                                          if ( v775 < 0 )
                                            goto LABEL_943;
                                          if ( (unsigned __int64)v843 > v787 )
                                            goto LABEL_935;
                                          v788 = sub_1800A9610(4u, *v786, (unsigned int *)&v830);
                                          v775 = v788;
                                          if ( v788 >= 0 )
                                            v790 = (unsigned int)v830;
                                          v863 = v790;
                                          if ( v788 < 0 )
                                            goto LABEL_943;
                                          v775 = sub_1800A95F0(v789, v790, (unsigned __int64 *)&v854);
                                          if ( v775 < 0 )
                                            goto LABEL_943;
                                          v784 = (unsigned __int64)v854;
                                          if ( (unsigned __int64)v854 > v785 )
                                            goto LABEL_935;
                                          ++v835;
                                        }
                                        while ( (unsigned __int64)v854 < v785 );
                                      }
                                      if ( v784 == v785 )
                                      {
LABEL_932:
                                        if ( (_DWORD)v778 )
                                        {
                                          v791 = GetProcessHeap();
                                          v783 = (unsigned __int64)HeapAlloc(v791, 8u, (unsigned int)v778);
                                          if ( !v783 )
                                          {
                                            v775 = -1073741801;
                                            goto LABEL_940;
                                          }
                                          v775 = 0;
                                        }
                                        if ( v782 )
                                          memcpy((void *)v783, v782, (unsigned int)v778);
                                        LODWORD(v886[0]) = v835;
                                        v886[1] = (LPVOID)v783;
LABEL_940:
                                        if ( v775 < 0 || (_DWORD)v837 == LODWORD(v886[0]) )
                                          goto LABEL_943;
                                        goto LABEL_942;
                                      }
LABEL_935:
                                      v775 = -1073741811;
LABEL_943:
                                      v537 = v775 | 0x10000000;
                                      goto LABEL_944;
                                    }
                                  }
                                }
                              }
LABEL_942:
                              v775 = -1073741762;
                              goto LABEL_943;
                            }
                            v683 = (char *)v832 + 4;
                            if ( v832 == (LPVOID)-4LL )
                            {
                              v540 = 0LL;
                              *(_DWORD *)v681 = 0;
                              v681[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v681 = v670;
                              v684 = GetProcessHeap();
                              v685 = HeapAlloc(v684, 8u, v670);
                              if ( !v685 )
                              {
                                v669 = -1073741801;
                                v540 = 0LL;
                                goto LABEL_847;
                              }
                              v682[1] = v685;
                              memcpy(v685, v683, v670);
                              v540 = 0LL;
                            }
                            v686 = v854 + 4;
                            if ( v854 == (char *)-4LL )
                            {
                              *((_DWORD *)v682 + 4) = 0;
                              v682[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v682 + 4) = v673;
                              v687 = GetProcessHeap();
                              v688 = HeapAlloc(v687, 8u, v673);
                              if ( !v688 )
                              {
LABEL_839:
                                v669 = -1073741801;
                                goto LABEL_847;
                              }
                              v682[3] = v688;
                              memcpy(v688, v686, v673);
                            }
                            v689 = v853;
                            if ( v853 )
                            {
                              *((_DWORD *)v682 + 8) = v678;
                              v690 = GetProcessHeap();
                              v691 = HeapAlloc(v690, 8u, v678);
                              if ( !v691 )
                                goto LABEL_839;
                              v682[5] = v691;
                              memcpy(v691, v689, v678);
                            }
                            else
                            {
                              *((_DWORD *)v682 + 8) = 0;
                              v682[5] = 0LL;
                            }
                            v845 = v682;
                            v669 = 0;
                            v682 = 0LL;
LABEL_847:
                            if ( v682 )
                            {
                              v692 = (void *)v682[1];
                              if ( v692 )
                              {
                                v693 = GetProcessHeap();
                                HeapFree(v693, 0, v692);
                                v682[1] = 0LL;
                              }
                              v694 = (void *)v682[3];
                              if ( v694 )
                              {
                                v695 = GetProcessHeap();
                                HeapFree(v695, 0, v694);
                                v682[3] = 0LL;
                              }
                              v696 = (void *)v682[5];
                              if ( v696 )
                              {
                                v697 = GetProcessHeap();
                                HeapFree(v697, 0, v696);
                                v682[5] = 0LL;
                              }
                              v698 = GetProcessHeap();
                              HeapFree(v698, 0, v682);
                            }
                            goto LABEL_855;
                          }
                        }
                      }
LABEL_639:
                      v111 = v118;
                      goto LABEL_640;
                    }
LABEL_177:
                    v824 = sub_1800A95F0((unsigned __int64)v143, 4LL, (unsigned __int64 *)&v844);
                    v6 = v824;
                    if ( v824 < 0 )
                      goto LABEL_182;
                    if ( v149 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                    {
                      v150 = v844;
                      *v149 = v141;
                      *v150 = v862;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_182;
                    }
LABEL_133:
                    v6 = -1073741789;
                    v824 = -1073741789;
                    goto LABEL_134;
                  }
                }
              }
              if ( v6 < 0 )
                goto LABEL_134;
              goto LABEL_165;
            }
LABEL_97:
            v7 = v9;
            goto LABEL_135;
          }
LABEL_89:
          v824 = sub_1800A95F0((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v844);
          v6 = v824;
          if ( v824 < 0 )
            goto LABEL_93;
          if ( v84 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v85 = v844;
            *v84 = 8;
            *v85 = v917;
            LODWORD(Size) = Size + 1;
            goto LABEL_93;
          }
LABEL_91:
          v6 = -1073741789;
          goto LABEL_96;
        }
      }
    }
LABEL_76:
    if ( v6 < 0 )
      goto LABEL_97;
    goto LABEL_77;
  }
  v845 = 0LL;
  v6 = -2147024882;
LABEL_989:
  v514 = v863;
LABEL_990:
  sub_18005A728(&v845);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
LABEL_993:
        v4 = v6;
        goto LABEL_1003;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        goto LABEL_993;
    }
    if ( v6 != -2147024774 )
      goto LABEL_993;
    goto LABEL_1000;
  }
  if ( v514 != 4 )
  {
LABEL_1000:
    v4 = -1073418210;
    goto LABEL_1003;
  }
  v4 = v892;
  v964 = *v902;
LABEL_1003:
  sub_18005A728((void **)&v902);
  if ( v4 >= 0 )
    *v3 = v964;
  return (unsigned int)v4;
}
