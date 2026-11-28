/*
 * XREFs of sub_1800D115C @ 0x1800D115C
 * Callers:
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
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

__int64 sub_1800D115C()
{
  unsigned int v0; // r14d
  void *v1; // rbx
  int v2; // ecx
  int v4; // r15d
  unsigned int v5; // ebx
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  _OWORD *v9; // r12
  _OWORD *v10; // rax
  HANDLE v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // r13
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
  unsigned int *v50; // r9
  unsigned int v51; // r11d
  _DWORD *v52; // rax
  int v53; // eax
  int v54; // eax
  unsigned int v55; // r11d
  int v56; // edx
  int *v57; // r9
  int v58; // eax
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  _OWORD *v63; // rax
  __int64 v64; // rcx
  int v65; // eax
  unsigned int v66; // r11d
  int v67; // edx
  int *v68; // r9
  int v69; // eax
  unsigned int v70; // ecx
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  _QWORD *v75; // rax
  int v76; // eax
  __int64 v77; // rdx
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  _DWORD *v83; // r9
  _QWORD *v84; // rax
  int v85; // eax
  int v86; // edx
  int v87; // esi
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
  _DWORD *v104; // rax
  void *v105; // rsi
  HANDLE v106; // rax
  void *v107; // rsi
  HANDLE v108; // rax
  HANDLE v109; // rax
  void *v110; // rsi
  HANDLE v111; // rax
  void *v112; // r13
  void *v113; // rsi
  HANDLE v114; // rax
  _OWORD *v115; // rax
  _OWORD *v116; // r12
  _OWORD *v117; // rcx
  HANDLE v118; // rax
  _QWORD *v119; // rax
  _QWORD *v120; // r13
  unsigned int v121; // r11d
  int v122; // eax
  unsigned int v123; // r11d
  int v124; // r9d
  int v125; // eax
  unsigned int v126; // r11d
  int v127; // r9d
  int v128; // eax
  int v129; // r9d
  unsigned int v130; // esi
  HANDLE v131; // rax
  void *v132; // rax
  _DWORD *v133; // r9
  int v134; // r11d
  _DWORD *v135; // rax
  int v136; // r11d
  unsigned int v137; // r11d
  int v138; // r9d
  int v139; // eax
  unsigned int v140; // r11d
  int v141; // edx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  unsigned int v148; // r11d
  int v149; // eax
  int v150; // r9d
  unsigned int v151; // r11d
  int v152; // eax
  int v153; // r9d
  unsigned int v154; // r11d
  int v155; // eax
  int v156; // r9d
  unsigned int v157; // r11d
  int v158; // eax
  int v159; // r9d
  int v160; // eax
  int *v161; // r9
  int v162; // eax
  unsigned int v163; // ecx
  unsigned __int64 v164; // r9
  unsigned int v165; // r10d
  int v166; // r11d
  unsigned int *v167; // r9
  _DWORD *v168; // rax
  unsigned int v169; // r12d
  LPVOID *v170; // r13
  LPVOID v171; // r9
  int v172; // r15d
  unsigned int v173; // eax
  unsigned int v174; // esi
  HANDLE v175; // rax
  _DWORD *v176; // rsi
  unsigned int v177; // r11d
  void *v178; // rcx
  HANDLE v179; // rax
  int v180; // r15d
  unsigned __int64 v181; // rsi
  _BYTE *v182; // rax
  char *v183; // r12
  unsigned __int8 *v184; // r9
  unsigned __int8 v185; // dl
  unsigned __int64 v186; // rcx
  _BYTE *v187; // r15
  int v188; // r11d
  unsigned int v189; // r10d
  unsigned int v190; // eax
  unsigned int v191; // r12d
  int v192; // r11d
  char v193; // r10
  int v194; // r8d
  int v195; // ecx
  unsigned int v196; // r11d
  unsigned int v197; // ecx
  int v198; // r8d
  int v199; // r12d
  char v200; // di
  _BYTE *v201; // r14
  char *v202; // r15
  unsigned __int8 *v203; // rdx
  unsigned int v204; // edi
  int v205; // r12d
  int v206; // esi
  int v207; // r9d
  int v208; // r8d
  int v209; // eax
  int v210; // r9d
  int v211; // r8d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  int v215; // r10d
  int v216; // r11d
  unsigned int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  unsigned int v224; // r11d
  unsigned int v225; // r10d
  int v226; // r11d
  int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  unsigned int v234; // r11d
  int v235; // r10d
  unsigned int v236; // r11d
  int v237; // r10d
  int v238; // r11d
  int v239; // r11d
  int v240; // r10d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  int v244; // r10d
  int v245; // r11d
  unsigned int v246; // r15d
  HANDLE v247; // rax
  _DWORD *v248; // rax
  _DWORD *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rax
  HANDLE v252; // rax
  _OWORD *v253; // rax
  HANDLE v254; // rax
  _QWORD *v255; // rax
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  const void **v272; // r12
  int v273; // r15d
  unsigned int v274; // eax
  unsigned int v275; // esi
  HANDLE v276; // rax
  _DWORD *v277; // rsi
  void *v278; // rcx
  void *v279; // rcx
  HANDLE v280; // rax
  int v281; // esi
  int v282; // eax
  int v283; // ecx
  unsigned int v284; // eax
  int v285; // eax
  unsigned int v286; // r9d
  unsigned int *v287; // rcx
  unsigned int v288; // r12d
  int v289; // r10d
  int v290; // r10d
  void *v291; // rax
  unsigned int *v292; // rcx
  unsigned int v293; // r12d
  int v294; // r9d
  int v295; // r10d
  int v296; // r10d
  void *v297; // rax
  int v298; // r11d
  unsigned int v299; // eax
  unsigned int v300; // esi
  HANDLE v301; // rax
  unsigned int *v302; // rax
  unsigned int *v303; // rsi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v305; // eax
  unsigned int v306; // edx
  signed int LastError; // eax
  SIZE_T v308; // r13
  unsigned int *v309; // rcx
  unsigned int *v310; // r9
  SIZE_T v311; // r15
  unsigned int *v312; // rcx
  unsigned int v313; // r9d
  unsigned int *v314; // r10
  unsigned int v315; // r8d
  SIZE_T v316; // r12
  unsigned int v317; // ecx
  HANDLE v318; // rax
  _QWORD *v319; // rsi
  int v320; // r15d
  HANDLE v321; // rax
  void *v322; // rax
  const void *v323; // r13
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r15
  HANDLE v327; // rax
  void *v328; // rax
  void *v329; // r12
  HANDLE v330; // rax
  void *v331; // r12
  HANDLE v332; // rax
  void *v333; // r12
  HANDLE v334; // rax
  HANDLE v335; // rax
  _QWORD *v336; // rsi
  void *v337; // r12
  HANDLE v338; // rax
  void *v339; // r12
  HANDLE v340; // rax
  void *v341; // r12
  HANDLE v342; // rax
  HANDLE v343; // rax
  unsigned int v344; // r12d
  unsigned int v345; // eax
  SIZE_T v346; // r15
  void *v347; // rax
  _BYTE *v348; // r13
  unsigned __int8 *v349; // r9
  unsigned __int8 v350; // dl
  _BYTE *v351; // rsi
  int v352; // r11d
  unsigned int v353; // r8d
  char v354; // r10
  unsigned int v355; // ebx
  int v356; // eax
  int v357; // ecx
  unsigned int v358; // r10d
  unsigned int v359; // r11d
  int v360; // eax
  int v361; // ecx
  int v362; // ebx
  char v363; // di
  _BYTE *v364; // r15
  unsigned __int64 v365; // rsi
  unsigned __int8 *v366; // r14
  int v367; // ebx
  unsigned int v368; // r12d
  unsigned int v369; // r13d
  int v370; // edx
  int v371; // r9d
  int v372; // r8d
  int v373; // eax
  int v374; // r9d
  int v375; // r10d
  int v376; // r8d
  int v377; // r11d
  int v378; // r10d
  unsigned int v379; // r11d
  int v380; // r10d
  int v381; // r11d
  unsigned int v382; // r10d
  int v383; // r11d
  int v384; // r10d
  int v385; // r11d
  unsigned int v386; // r10d
  int v387; // r11d
  int v388; // r10d
  unsigned int v389; // r11d
  int v390; // r10d
  int v391; // r11d
  int v392; // r10d
  int v393; // r11d
  int v394; // r10d
  int v395; // r11d
  int v396; // r10d
  int v397; // r11d
  unsigned int v398; // r10d
  int v399; // r11d
  int v400; // ecx
  int v401; // eax
  int v402; // r11d
  int v403; // ecx
  int v404; // r10d
  int v405; // r10d
  int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  int v409; // r10d
  int v410; // r11d
  SIZE_T i; // rax
  void *v412; // rsi
  int v413; // r15d
  HANDLE v414; // rax
  int v415; // r11d
  int v416; // r15d
  unsigned int v417; // r11d
  int v418; // r11d
  unsigned int v419; // r10d
  __int64 v420; // r9
  __int64 v421; // r10
  void *v422; // rsi
  SIZE_T v423; // r13
  void *v424; // r12
  unsigned __int64 v425; // r9
  void *v426; // r11
  int *v427; // r9
  unsigned __int64 v428; // r11
  int v429; // eax
  unsigned __int64 v430; // r9
  unsigned int v431; // r10d
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  _QWORD *v435; // r12
  void *v436; // rsi
  HANDLE v437; // rax
  void *v438; // rsi
  HANDLE v439; // rax
  void *v440; // rsi
  HANDLE v441; // rax
  HANDLE v442; // rax
  void *v443; // rsi
  HANDLE v444; // rax
  void *v445; // rsi
  HANDLE v446; // rax
  void *v447; // rsi
  HANDLE v448; // rax
  void *v449; // rsi
  HANDLE v450; // rax
  void *v451; // rsi
  HANDLE v452; // rax
  HANDLE v453; // rax
  void *v454; // rsi
  HANDLE v455; // rax
  __int64 v456; // r11
  int v457; // r9d
  int *v458; // rax
  void *v459; // rcx
  unsigned int v460; // r10d
  int v461; // r9d
  int v462; // r9d
  _QWORD *v463; // rax
  void *v464; // rcx
  unsigned int v465; // r10d
  int v466; // r9d
  int v467; // r9d
  _DWORD *v468; // rax
  void *v469; // rcx
  unsigned int v470; // r10d
  int v471; // r9d
  int v472; // r10d
  void *v473; // r11
  unsigned int *v474; // rcx
  unsigned int v475; // esi
  int v476; // r9d
  int v477; // r9d
  unsigned int *v478; // rax
  unsigned int v479; // esi
  unsigned int *v480; // rcx
  unsigned int v481; // r12d
  unsigned int v482; // r10d
  const void *v483; // r11
  int v484; // r9d
  int v485; // r9d
  _DWORD *v486; // rax
  int v487; // ecx
  int *v488; // r9
  unsigned __int64 v489; // r9
  int v490; // r10d
  unsigned int v491; // r11d
  _DWORD *v492; // r9
  _OWORD *v493; // rcx
  __int64 v494; // rdx
  unsigned int v495; // r11d
  int v496; // r9d
  int *v497; // r10
  unsigned __int64 v498; // r10
  unsigned int v499; // r9d
  int v500; // r11d
  _DWORD *v501; // r10
  _QWORD *v502; // rcx
  unsigned int v503; // r11d
  void *v504; // rbx
  HANDLE v505; // rax
  void *v506; // rbx
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  int *v510; // r10
  unsigned __int64 v511; // r10
  unsigned int v512; // r9d
  int v513; // r11d
  _DWORD *v514; // r10
  _QWORD *v515; // rax
  unsigned int v516; // ecx
  unsigned int v517; // r9d
  SIZE_T *v518; // r13
  int v519; // esi
  unsigned int v520; // r9d
  LPVOID v521; // r10
  unsigned int v522; // eax
  unsigned int v523; // esi
  HANDLE v524; // rax
  _DWORD *v525; // r12
  unsigned int v526; // r11d
  SIZE_T v527; // rcx
  HANDLE v528; // rax
  int v529; // esi
  _QWORD *v530; // r12
  int v531; // esi
  unsigned __int64 v532; // rsi
  char *v533; // rax
  unsigned __int8 *v534; // r9
  unsigned __int8 v535; // dl
  unsigned __int64 v536; // rcx
  char *v537; // rcx
  int v538; // r11d
  unsigned int v539; // r10d
  unsigned int v540; // eax
  int v541; // r11d
  char v542; // r10
  int v543; // edi
  int v544; // r8d
  int v545; // ecx
  unsigned int v546; // r11d
  unsigned int v547; // ecx
  unsigned int v548; // r8d
  _BYTE *v549; // rdi
  int v550; // ebx
  char v551; // r15
  _BYTE *v552; // r14
  char *v553; // rdi
  unsigned __int8 *v554; // rdx
  unsigned int v555; // r13d
  int v556; // r12d
  int v557; // esi
  int v558; // r9d
  int v559; // r8d
  int v560; // eax
  int v561; // r9d
  int v562; // r8d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  unsigned int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  unsigned int v573; // r11d
  int v574; // r10d
  unsigned int v575; // r11d
  unsigned int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  unsigned int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  unsigned int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  unsigned int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  void *v596; // rcx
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
  int v623; // r9d
  unsigned int v624; // eax
  unsigned int v625; // ebx
  HANDLE v626; // rax
  _DWORD *v627; // rbx
  void *v628; // rcx
  void *v629; // rcx
  HANDLE v630; // rax
  int v631; // eax
  int v632; // ecx
  unsigned int v633; // eax
  int v634; // eax
  unsigned int v635; // r9d
  unsigned int *v636; // rcx
  int v637; // ebx
  unsigned int v638; // r12d
  int v639; // ebx
  void *v640; // rax
  unsigned int *v641; // rcx
  int v642; // ebx
  unsigned int v643; // r12d
  int v644; // r9d
  int v645; // ebx
  void *v646; // rax
  int v647; // ecx
  int v648; // r10d
  int v649; // r11d
  unsigned int v650; // eax
  unsigned int v651; // ebx
  HANDLE v652; // rax
  _DWORD *v653; // rax
  _DWORD *v654; // rbx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v656; // eax
  unsigned int v657; // edx
  signed int v658; // eax
  SIZE_T v659; // rcx
  _DWORD *v660; // r8
  unsigned int *v661; // r10
  SIZE_T v662; // rsi
  unsigned int *v663; // r8
  unsigned int v664; // r10d
  unsigned int *v665; // r11
  unsigned int v666; // r9d
  SIZE_T v667; // r12
  unsigned int v668; // r8d
  HANDLE v669; // rax
  _QWORD *v670; // rax
  _QWORD *v671; // rbx
  int v672; // esi
  char *v673; // r13
  HANDLE v674; // rax
  void *v675; // rax
  const void *v676; // r13
  HANDLE v677; // rax
  void *v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  void *v681; // rax
  void *v682; // r12
  HANDLE v683; // rax
  void *v684; // r12
  HANDLE v685; // rax
  void *v686; // r12
  HANDLE v687; // rax
  HANDLE v688; // rax
  _QWORD *v689; // rbx
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  void *v694; // r12
  HANDLE v695; // rax
  HANDLE v696; // rax
  void *v697; // rbx
  int v698; // r12d
  __int64 v699; // rsi
  SIZE_T v700; // rsi
  unsigned __int64 v701; // rax
  _BYTE *v702; // r9
  unsigned __int8 *v703; // r10
  unsigned __int8 v704; // dl
  int v705; // r11d
  unsigned int v706; // r8d
  char v707; // di
  int v708; // eax
  unsigned int v709; // ecx
  int v710; // r11d
  unsigned int v711; // ebx
  int v712; // eax
  int v713; // ecx
  _BYTE *v714; // rdi
  char v715; // dl
  _BYTE *v716; // r13
  int v717; // esi
  unsigned __int8 *v718; // r15
  SIZE_T v719; // r12
  unsigned int v720; // r14d
  int v721; // ecx
  unsigned int v722; // edx
  int v723; // r10d
  int v724; // r9d
  int v725; // eax
  int v726; // r10d
  int v727; // r11d
  int v728; // r9d
  unsigned int v729; // r8d
  int v730; // r11d
  unsigned int v731; // r8d
  int v732; // r11d
  int v733; // r8d
  unsigned int v734; // r11d
  unsigned int v735; // r8d
  int v736; // r11d
  int v737; // r8d
  unsigned int v738; // r11d
  int v739; // r8d
  int v740; // r11d
  unsigned int v741; // ebx
  int v742; // r11d
  int v743; // ebx
  int v744; // r11d
  int v745; // ebx
  unsigned int v746; // r11d
  int v747; // ebx
  int v748; // r11d
  int v749; // ebx
  unsigned int v750; // r11d
  int v751; // eax
  unsigned int v752; // ebx
  int v753; // ecx
  int v754; // r11d
  int v755; // r11d
  int v756; // ebx
  int v757; // r11d
  int v758; // ebx
  int v759; // r11d
  int v760; // ebx
  SIZE_T k; // rax
  int v762; // edi
  HANDLE v763; // rax
  int v764; // esi
  int v765; // r11d
  unsigned int v766; // r11d
  int v767; // r11d
  unsigned int v768; // r10d
  __int64 v769; // r9
  __int64 v770; // r10
  const void *v771; // rbx
  SIZE_T v772; // rdi
  void *v773; // r12
  void *v774; // r9
  SIZE_T v775; // r11
  int *v776; // r9
  SIZE_T v777; // r11
  int v778; // eax
  unsigned __int64 v779; // r9
  unsigned int v780; // r10d
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  _QWORD *v784; // r12
  void *v785; // rbx
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  HANDLE v802; // rax
  void *v803; // rbx
  HANDLE v804; // rax
  unsigned int *v805; // rbx
  unsigned int v806; // r9d
  int v807; // r10d
  __int64 v808; // r11
  int *v809; // rax
  int v810; // r9d
  int v811; // r9d
  _QWORD *v812; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v814; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v816; // [rsp+50h] [rbp-B8h]
  unsigned int v817; // [rsp+54h] [rbp-B4h]
  _OWORD *v818; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v819; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v822; // [rsp+78h] [rbp-90h]
  int v823; // [rsp+80h] [rbp-88h]
  unsigned int v824; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v825; // [rsp+88h] [rbp-80h] BYREF
  size_t v826; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v827; // [rsp+98h] [rbp-70h]
  LPVOID v828; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v829; // [rsp+A8h] [rbp-60h] BYREF
  void *v830; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v831; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v832; // [rsp+C0h] [rbp-48h]
  unsigned int v833; // [rsp+C4h] [rbp-44h]
  LPVOID *v834; // [rsp+C8h] [rbp-40h]
  int v835; // [rsp+D0h] [rbp-38h]
  void *v836; // [rsp+D8h] [rbp-30h] BYREF
  int v837; // [rsp+E0h] [rbp-28h]
  unsigned int v838; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v839; // [rsp+E8h] [rbp-20h] BYREF
  int v840; // [rsp+ECh] [rbp-1Ch]
  LPVOID v841; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v842[2]; // [rsp+F8h] [rbp-10h]
  int v843; // [rsp+108h] [rbp+0h]
  int v844; // [rsp+10Ch] [rbp+4h]
  int v845; // [rsp+110h] [rbp+8h]
  unsigned int v846; // [rsp+114h] [rbp+Ch]
  int v847; // [rsp+118h] [rbp+10h]
  int v848; // [rsp+11Ch] [rbp+14h]
  unsigned int v849; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v850; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 v851; // [rsp+128h] [rbp+20h] BYREF
  int v852; // [rsp+130h] [rbp+28h]
  unsigned int v853; // [rsp+134h] [rbp+2Ch]
  LPVOID v854; // [rsp+138h] [rbp+30h]
  unsigned int v855; // [rsp+140h] [rbp+38h] BYREF
  int v856; // [rsp+144h] [rbp+3Ch]
  unsigned int v857; // [rsp+148h] [rbp+40h]
  unsigned int v858; // [rsp+150h] [rbp+48h]
  unsigned int v859; // [rsp+158h] [rbp+50h]
  int v860; // [rsp+15Ch] [rbp+54h]
  LPVOID v861; // [rsp+160h] [rbp+58h]
  _BYTE *v862; // [rsp+168h] [rbp+60h]
  void *v863; // [rsp+170h] [rbp+68h]
  unsigned int v864; // [rsp+178h] [rbp+70h]
  unsigned int v865; // [rsp+17Ch] [rbp+74h]
  unsigned int v866; // [rsp+180h] [rbp+78h]
  unsigned int v867; // [rsp+184h] [rbp+7Ch]
  unsigned int v868; // [rsp+188h] [rbp+80h]
  unsigned int v869; // [rsp+18Ch] [rbp+84h] BYREF
  int v870; // [rsp+190h] [rbp+88h]
  unsigned int v871; // [rsp+194h] [rbp+8Ch]
  unsigned int v872; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v873; // [rsp+1A0h] [rbp+98h]
  LPVOID v874; // [rsp+1A8h] [rbp+A0h]
  LPVOID v875[2]; // [rsp+1B0h] [rbp+A8h]
  int v876; // [rsp+1C0h] [rbp+B8h]
  int v877; // [rsp+1C4h] [rbp+BCh]
  int v878; // [rsp+1C8h] [rbp+C0h]
  int v879; // [rsp+1CCh] [rbp+C4h]
  int v880; // [rsp+1D0h] [rbp+C8h]
  int v881; // [rsp+1D4h] [rbp+CCh]
  int v882; // [rsp+1D8h] [rbp+D0h]
  int v883; // [rsp+1E0h] [rbp+D8h]
  int v884; // [rsp+1E8h] [rbp+E0h]
  LPVOID v885; // [rsp+1F0h] [rbp+E8h]
  int v886; // [rsp+1F8h] [rbp+F0h]
  unsigned int v887; // [rsp+1FCh] [rbp+F4h]
  LPVOID v888; // [rsp+200h] [rbp+F8h]
  int v889; // [rsp+208h] [rbp+100h]
  int *v890; // [rsp+210h] [rbp+108h] BYREF
  int v891; // [rsp+218h] [rbp+110h]
  int v892; // [rsp+21Ch] [rbp+114h]
  int v893; // [rsp+220h] [rbp+118h]
  unsigned int v894; // [rsp+224h] [rbp+11Ch]
  int v895; // [rsp+228h] [rbp+120h]
  unsigned int v896; // [rsp+22Ch] [rbp+124h]
  int v897; // [rsp+230h] [rbp+128h]
  unsigned __int64 v898; // [rsp+238h] [rbp+130h]
  void *v899; // [rsp+240h] [rbp+138h]
  unsigned __int64 v900; // [rsp+248h] [rbp+140h]
  int v901; // [rsp+250h] [rbp+148h]
  _OWORD *v902; // [rsp+258h] [rbp+150h]
  _QWORD *v903; // [rsp+260h] [rbp+158h]
  int v904; // [rsp+268h] [rbp+160h]
  unsigned __int64 v905; // [rsp+270h] [rbp+168h]
  void *v906; // [rsp+278h] [rbp+170h]
  void *v907; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v909; // [rsp+290h] [rbp+188h]
  int v910; // [rsp+294h] [rbp+18Ch]
  int *v911; // [rsp+298h] [rbp+190h]
  _QWORD *v912; // [rsp+2A0h] [rbp+198h]
  _DWORD *v913; // [rsp+2A8h] [rbp+1A0h]
  void *v914; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v915; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v916; // [rsp+2C0h] [rbp+1B8h]
  __int64 v917; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v918; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v919; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v920; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v921; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v922; // [rsp+2F0h] [rbp+1E8h]
  void *v923; // [rsp+2F8h] [rbp+1F0h]
  void *v924; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v926; // [rsp+310h] [rbp+208h]
  int v927; // [rsp+314h] [rbp+20Ch]
  _QWORD v928[2]; // [rsp+318h] [rbp+210h] BYREF
  int v929; // [rsp+328h] [rbp+220h]
  unsigned int v930; // [rsp+32Ch] [rbp+224h]
  int v931; // [rsp+330h] [rbp+228h]
  _QWORD v932[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v933; // [rsp+348h] [rbp+240h]
  unsigned int v934; // [rsp+34Ch] [rbp+244h]
  int v935; // [rsp+350h] [rbp+248h]
  _OWORD *v936; // [rsp+358h] [rbp+250h]
  __int64 v937; // [rsp+360h] [rbp+258h]
  SIZE_T v938; // [rsp+368h] [rbp+260h]
  __int64 *v939; // [rsp+370h] [rbp+268h]
  __int64 v940; // [rsp+378h] [rbp+270h]
  _OWORD *v941; // [rsp+380h] [rbp+278h]
  __int64 v942; // [rsp+388h] [rbp+280h]
  int *v943; // [rsp+390h] [rbp+288h]
  _QWORD *v944; // [rsp+398h] [rbp+290h]
  __int64 v945; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v946; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v947; // [rsp+3B0h] [rbp+2A8h]
  __int64 v948; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v950; // [rsp+3C8h] [rbp+2C0h]
  int v951; // [rsp+3D0h] [rbp+2C8h]

  v0 = 0;
  v951 = 0;
  v890 = 0LL;
  v843 = 0;
  v864 = 0;
  v841 = 0LL;
  v852 = 0;
  v865 = 0;
  v899 = LocalAlloc(0x40u, 4uLL);
  v1 = v899;
  sub_18005A728(&v841);
  if ( !v1 )
  {
    v841 = 0LL;
    v4 = -2147024882;
LABEL_11:
    v5 = v857;
    goto LABEL_12;
  }
  v841 = v1;
  v861 = 0LL;
  *(_OWORD *)v842 = 0LL;
  v902 = &unk_180700BF0;
  v6 = 0LL;
  lpMem = 0LL;
  v870 = 0;
  v840 = 0;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v825 = -1;
  v9 = v8;
  v4 = -1073741801;
  if ( !v8 )
  {
    LODWORD(v814) = -1073741801;
    goto LABEL_145;
  }
  v10 = v902;
  v818 = v9;
  *v9 = *v902;
  v9[1] = v10[1];
  v9[2] = v10[2];
  v9[3] = v10[3];
  v9[4] = v10[4];
  v9[5] = v10[5];
  v9[6] = v10[6];
  v9[7] = v10[7];
  v9[8] = v10[8];
  v9[9] = v10[9];
  v903 = &unk_180700B40;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v13 = v12;
  if ( !v12 )
    goto LABEL_50;
  v861 = v12;
  *v12 = *v903;
  v898 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = sub_1800A9610(4u, 4, (unsigned int *)&Src);
  v15 = v835;
  v4 = v14;
  LODWORD(v814) = v14;
  if ( v14 >= 0 )
    v15 = (int)Src;
  v835 = v15;
  if ( v14 < 0 )
    goto LABEL_51;
  v16 = sub_1800A9610(0, v15, (unsigned int *)&dwBytes);
  v4 = v16 | 0x10000000;
  LODWORD(v814) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_51;
  v18 = sub_1800A9610(v17, 160, (unsigned int *)&Src);
  LODWORD(v814) = v18;
  v4 = v18;
  if ( v18 >= 0 )
    v19 = (int)Src;
  v835 = v19;
  if ( v18 < 0 )
    goto LABEL_51;
  v20 = sub_1800A9610(dwBytes, v19, (unsigned int *)&dwBytes);
  v4 = v22 | v20;
  LODWORD(v814) = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_51;
  v23 = sub_1800A9610(v21, 8, (unsigned int *)&Src);
  LODWORD(v814) = v23;
  v4 = v23;
  if ( v23 >= 0 )
    v24 = (int)Src;
  v835 = v24;
  if ( v23 < 0 )
    goto LABEL_51;
  v25 = sub_1800A9610(dwBytes, v24, (unsigned int *)&dwBytes);
  v4 = v27 | v25;
  LODWORD(v814) = v27 | v25;
  if ( (v27 | v25) < 0 )
    goto LABEL_51;
  v28 = sub_1800A9610(v26, 8, (unsigned int *)&Src);
  LODWORD(v814) = v28;
  v4 = v28;
  if ( v28 >= 0 )
    v29 = (int)Src;
  v835 = v29;
  if ( v28 < 0 )
    goto LABEL_51;
  v30 = sub_1800A9610(dwBytes, v29, (unsigned int *)&dwBytes);
  v4 = v32 | v30;
  LODWORD(v814) = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_51;
  if ( (int)sub_1800A9630(L"shell32-license-ShowBackupReminder", v31, &v828) < 0 )
    goto LABEL_52;
  v34 = sub_1800A9610(v33, 2 * ((int)v828 + 1), (unsigned int *)&Src);
  LODWORD(v814) = v34;
  v4 = v34;
  if ( v34 >= 0 )
    v35 = (int)Src;
  v835 = v35;
  if ( v34 < 0 )
    goto LABEL_51;
  v36 = sub_1800A9610(dwBytes, v35, (unsigned int *)&dwBytes);
  v4 = v36 | 0x10000000;
  LODWORD(v814) = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_51;
  v38 = sub_1800A9610(v37, v37, (unsigned int *)&Src);
  LODWORD(v814) = v38;
  v4 = v38;
  if ( v38 >= 0 )
    v39 = (int)Src;
  v835 = v39;
  if ( v38 < 0 )
    goto LABEL_51;
  v40 = sub_1800A9610(dwBytes, v39, (unsigned int *)&dwBytes);
  v4 = v42 | v40;
  LODWORD(v814) = v42 | v40;
  if ( (v42 | v40) < 0 )
    goto LABEL_51;
  v43 = sub_1800A9610(v41, v41, (unsigned int *)&Src);
  LODWORD(v814) = v43;
  v4 = v43;
  if ( v43 >= 0 )
    v44 = (int)Src;
  v835 = v44;
  if ( v43 < 0 )
    goto LABEL_51;
  v45 = sub_1800A9610(dwBytes, v44, (unsigned int *)&dwBytes);
  v4 = v46 | v45;
  LODWORD(v814) = v46 | v45;
  if ( (v46 | v45) < 0 )
    goto LABEL_51;
  HIDWORD(Size) = dwBytes;
  v47 = dwBytes;
  v48 = GetProcessHeap();
  v49 = HeapAlloc(v48, 8u, v47);
  if ( !v49 )
  {
    v4 = -1073741801;
LABEL_50:
    LODWORD(v814) = v4;
LABEL_51:
    v6 = v9;
    goto LABEL_145;
  }
  lpMem = v49;
  LODWORD(Size) = 0;
  v882 = 0;
  v4 = sub_1800A95F0((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v830);
  LODWORD(v814) = v4;
  if ( v4 < 0 )
    goto LABEL_51;
  if ( v50 + 2 > (unsigned int *)((char *)v50 + HIDWORD(Size)) )
    goto LABEL_49;
  v52 = v830;
  *v50 = v51;
  *v52 = v882;
  v53 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v57 = (int *)lpMem;
    v819 = (SIZE_T)lpMem;
    if ( v53 )
    {
      while ( 1 )
      {
        v58 = sub_1800A9610(4u, *v57, (unsigned int *)&Src);
        LODWORD(v814) = v58;
        v4 = v58;
        if ( v58 >= 0 )
          v60 = (unsigned int)Src;
        v844 = v60;
        if ( v58 < 0 )
          break;
        LODWORD(v814) = sub_1800A95F0(v59, v60, &v819);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          break;
        v57 = (int *)v819;
        if ( v61 + 1 >= (unsigned int)Size )
          goto LABEL_68;
      }
      v55 = 4;
    }
    else
    {
LABEL_68:
      LODWORD(v814) = sub_1800A95F0((unsigned __int64)v57, 4LL, (unsigned __int64 *)&v830);
      v4 = v814;
      if ( (v814 & 0x80000000) == 0LL )
      {
        if ( v62 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v63 = v830;
        v64 = v55 + 124;
        *v62 = 160;
        *v63 = *v9;
        v63[1] = v9[1];
        v63[2] = v9[2];
        v63[3] = v9[3];
        v63[4] = v9[4];
        v63[5] = v9[5];
        v63[6] = v9[6];
        *(_OWORD *)((char *)v63 + v64 - 16) = v9[7];
        *(_OWORD *)((char *)v63 + v64) = *(_OWORD *)((char *)v9 + v64);
        *(_OWORD *)((char *)v63 + v64 + 16) = *(_OWORD *)((char *)v9 + v64 + 16);
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v54 = sub_1800A9610(v51, 160, (unsigned int *)&Src);
    v56 = v844;
    v4 = v54;
    LODWORD(v814) = v54;
    if ( v54 >= 0 )
      v56 = (int)Src;
    v844 = v56;
    if ( v54 >= 0 )
    {
      LODWORD(v814) = sub_1800A9610(HIDWORD(Size), v56, (unsigned int *)&Size + 1);
      v4 = v814;
      if ( (v814 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_73;
      }
    }
  }
  if ( v4 < 0 )
    goto LABEL_51;
LABEL_73:
  if ( lpMem )
  {
    v68 = (int *)lpMem;
    v819 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v69 = sub_1800A9610(4u, *v68, (unsigned int *)&Src);
        LODWORD(v814) = v69;
        v4 = v69;
        if ( v69 >= 0 )
          v72 = (unsigned int)Src;
        v845 = v72;
        if ( v69 < 0 )
          break;
        LODWORD(v814) = sub_1800A95F0(v71, v72, &v819);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
        {
          v66 = 4;
          goto LABEL_90;
        }
        v68 = (int *)v819;
        if ( v73 + 1 >= (unsigned int)Size )
          goto LABEL_85;
      }
      v66 = v70;
    }
    else
    {
LABEL_85:
      LODWORD(v814) = sub_1800A95F0((unsigned __int64)v68, 4LL, (unsigned __int64 *)&v830);
      v4 = v814;
      if ( (v814 & 0x80000000) == 0LL )
      {
        if ( v74 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v75 = v830;
        *v74 = 8;
        *v75 = *v13;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v65 = sub_1800A9610(v55, 8, (unsigned int *)&Src);
    v67 = v845;
    v4 = v65;
    LODWORD(v814) = v65;
    if ( v65 >= 0 )
      v67 = (int)Src;
    v845 = v67;
    if ( v65 >= 0 )
    {
      LODWORD(v814) = sub_1800A9610(HIDWORD(Size), v67, (unsigned int *)&Size + 1);
      v4 = v814;
      if ( (v814 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_91;
      }
    }
  }
LABEL_90:
  if ( v4 < 0 )
    goto LABEL_51;
LABEL_91:
  v900 = v898;
  if ( lpMem )
  {
    v78 = (int *)lpMem;
    v819 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      do
      {
        v79 = sub_1800A9610(4u, *v78, (unsigned int *)&Src);
        LODWORD(v814) = v79;
        v4 = v79;
        if ( v79 >= 0 )
          v81 = (unsigned int)Src;
        v846 = v81;
        if ( v79 < 0 )
          goto LABEL_106;
        LODWORD(v814) = sub_1800A95F0(v80, v81, &v819);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          goto LABEL_106;
        v78 = (int *)v819;
      }
      while ( v82 + 1 < (unsigned int)Size );
    }
    LODWORD(v814) = sub_1800A95F0((unsigned __int64)v78, 4LL, (unsigned __int64 *)&v830);
    v4 = v814;
    if ( (v814 & 0x80000000) != 0LL )
      goto LABEL_106;
    if ( v83 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v84 = v830;
      *v83 = 8;
      *v84 = v900;
      LODWORD(Size) = Size + 1;
      goto LABEL_106;
    }
LABEL_49:
    v4 = -1073741789;
    goto LABEL_50;
  }
  v76 = sub_1800A9610(v66, 8, (unsigned int *)&Src);
  v77 = v846;
  v4 = v76;
  LODWORD(v814) = v76;
  if ( v76 >= 0 )
    v77 = (unsigned int)Src;
  v846 = v77;
  if ( v76 >= 0 )
  {
    LODWORD(v814) = sub_1800A9610(HIDWORD(Size), v77, (unsigned int *)&Size + 1);
    v4 = v814;
    if ( (v814 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_107;
    }
  }
LABEL_106:
  if ( v4 < 0 )
    goto LABEL_51;
LABEL_107:
  if ( (int)sub_1800A9630(L"shell32-license-ShowBackupReminder", v77, &v819) < 0 )
  {
LABEL_52:
    v4 = -1073741762;
    goto LABEL_50;
  }
  LODWORD(v814) = sub_1800A95F0(v819, 1LL, &v819);
  v4 = v814;
  if ( (v814 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v819 )
    {
      if ( lpMem )
      {
        v87 = 0;
        v88 = (int *)lpMem;
        v819 = (SIZE_T)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v89 = sub_1800A9610(4u, *v88, (unsigned int *)&Src);
            LODWORD(v814) = v89;
            v4 = v89;
            if ( v89 >= 0 )
              v91 = (unsigned int)Src;
            v847 = v91;
            if ( v89 < 0 )
              break;
            LODWORD(v814) = sub_1800A95F0(v90, v91, &v819);
            v4 = v814;
            if ( (v814 & 0x80000000) != 0LL )
              break;
            v88 = (int *)v819;
            if ( ++v87 >= (unsigned int)Size )
              goto LABEL_122;
          }
        }
        else
        {
LABEL_122:
          LODWORD(v814) = sub_1800A95F0((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v830);
          v4 = v814;
          if ( (v814 & 0x80000000) == 0LL )
          {
            if ( (char *)v92 + v93 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v94 = v830;
              *v92 = v93;
              memcpy(v94, L"shell32-license-ShowBackupReminder", (unsigned int)v93);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v4 = -1073741789;
              LODWORD(v814) = -1073741789;
            }
          }
        }
      }
      else
      {
        v85 = sub_1800A9610(4u, 2 * (int)v819, (unsigned int *)&Src);
        v86 = v847;
        v4 = v85;
        LODWORD(v814) = v85;
        if ( v85 >= 0 )
          v86 = (int)Src;
        v847 = v86;
        if ( v85 >= 0 )
        {
          LODWORD(v814) = sub_1800A9610(HIDWORD(Size), v86, (unsigned int *)&Size + 1);
          v4 = v814;
          if ( (v814 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v4 = 0;
            LODWORD(v814) = 0;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
      LODWORD(v814) = -1073741811;
    }
  }
  if ( v4 < 0 )
    goto LABEL_144;
  v883 = v852;
  if ( lpMem )
  {
    v98 = (int *)lpMem;
    v819 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v99 = sub_1800A9610(4u, *v98, (unsigned int *)&Src);
        LODWORD(v814) = v99;
        v4 = v99;
        if ( v99 >= 0 )
          v101 = (unsigned int)Src;
        v848 = v101;
        if ( v99 < 0 )
          break;
        LODWORD(v814) = sub_1800A95F0(v100, v101, &v819);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          break;
        v98 = (int *)v819;
        if ( v102 + 1 >= (unsigned int)Size )
          goto LABEL_140;
      }
      v96 = 4;
    }
    else
    {
LABEL_140:
      LODWORD(v814) = sub_1800A95F0((unsigned __int64)v98, 4LL, (unsigned __int64 *)&v830);
      v4 = v814;
      if ( (v814 & 0x80000000) == 0LL )
      {
        if ( v103 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_143:
          v4 = -1073741789;
          LODWORD(v814) = -1073741789;
LABEL_144:
          v6 = v818;
          goto LABEL_145;
        }
        v104 = v830;
        *v103 = v96;
        *v104 = v883;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v95 = sub_1800A9610(4u, 4, (unsigned int *)&Src);
    v97 = v848;
    v4 = v95;
    LODWORD(v814) = v95;
    if ( v95 >= 0 )
      v97 = (int)Src;
    v848 = v97;
    if ( v95 >= 0 )
    {
      LODWORD(v814) = sub_1800A9610(HIDWORD(Size), v97, (unsigned int *)&Size + 1);
      v4 = v814;
      if ( (v814 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_174;
      }
    }
  }
  if ( v4 < 0 )
    goto LABEL_144;
LABEL_174:
  v858 = v96;
  if ( lpMem )
  {
    v161 = (int *)lpMem;
    v819 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v162 = sub_1800A9610(4u, *v161, (unsigned int *)&Src);
        LODWORD(v814) = v162;
        v4 = v162;
        if ( v162 >= 0 )
          v165 = (unsigned int)Src;
        v860 = v165;
        if ( v162 < 0 )
          break;
        LODWORD(v814) = sub_1800A95F0(v164, v165, &v819);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
        {
          v140 = 4;
          goto LABEL_216;
        }
        v161 = (int *)v819;
        if ( v166 + 1 >= (unsigned int)Size )
          goto LABEL_211;
      }
      v140 = v163;
      goto LABEL_216;
    }
LABEL_211:
    LODWORD(v814) = sub_1800A95F0((unsigned __int64)v161, 4LL, (unsigned __int64 *)&v830);
    v4 = v814;
    if ( (v814 & 0x80000000) != 0LL )
      goto LABEL_216;
    if ( v167 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v168 = v830;
      *v167 = v140;
      *v168 = v858;
      LODWORD(Size) = Size + 1;
      goto LABEL_216;
    }
    goto LABEL_143;
  }
  v139 = sub_1800A9610(v96, v96, (unsigned int *)&Src);
  v141 = v860;
  v4 = v139;
  LODWORD(v814) = v139;
  if ( v139 >= 0 )
    v141 = (int)Src;
  v860 = v141;
  if ( v139 >= 0 )
  {
    LODWORD(v814) = sub_1800A9610(HIDWORD(Size), v141, (unsigned int *)&Size + 1);
    v4 = v814;
    if ( (v814 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_180;
    }
  }
LABEL_216:
  if ( v4 < 0 )
    goto LABEL_609;
LABEL_180:
  v142 = sub_1800A9610(v140, v140, (unsigned int *)&Src);
  v144 = v837;
  v4 = v142;
  LODWORD(v814) = v142;
  if ( v142 >= 0 )
    v144 = (int)Src;
  v837 = v144;
  if ( v142 < 0 )
    goto LABEL_218;
  LODWORD(dwBytes) = v144;
  v145 = sub_1800A9610(v143, 8, (unsigned int *)&Src);
  LODWORD(v814) = v145;
  v147 = v146;
  v4 = v145;
  if ( v145 >= 0 )
    v147 = (int)Src;
  v837 = v147;
  if ( v145 < 0 )
    goto LABEL_218;
  LODWORD(v814) = sub_1800A9610(v146, v147, (unsigned int *)&dwBytes);
  v4 = v814;
  if ( (v814 & 0x80000000) != 0LL )
    goto LABEL_218;
  v149 = sub_1800A9610(v148, v148, (unsigned int *)&Src);
  LODWORD(v814) = v149;
  v4 = v149;
  if ( v149 >= 0 )
    v150 = (int)Src;
  v837 = v150;
  if ( v149 < 0 )
    goto LABEL_218;
  LODWORD(v814) = sub_1800A9610(dwBytes, v150, (unsigned int *)&dwBytes);
  v4 = v814;
  if ( (v814 & 0x80000000) != 0LL )
    goto LABEL_218;
  v152 = sub_1800A9610(v151, v151, (unsigned int *)&Src);
  LODWORD(v814) = v152;
  v4 = v152;
  if ( v152 >= 0 )
    v153 = (int)Src;
  v837 = v153;
  if ( v152 < 0 )
    goto LABEL_218;
  LODWORD(v814) = sub_1800A9610(dwBytes, v153, (unsigned int *)&dwBytes);
  v4 = v814;
  if ( (v814 & 0x80000000) != 0LL )
    goto LABEL_218;
  v155 = sub_1800A9610(v154, v154, (unsigned int *)&Src);
  LODWORD(v814) = v155;
  v4 = v155;
  if ( v155 >= 0 )
    v156 = (int)Src;
  v837 = v156;
  if ( v155 < 0 )
    goto LABEL_218;
  LODWORD(v814) = sub_1800A9610(dwBytes, v156, (unsigned int *)&dwBytes);
  v4 = v814;
  if ( (v814 & 0x80000000) != 0LL )
    goto LABEL_218;
  v158 = sub_1800A9610(v157, v157, (unsigned int *)&Src);
  LODWORD(v814) = v158;
  v4 = v158;
  if ( v158 >= 0 )
    v159 = (int)Src;
  v837 = v159;
  if ( v158 < 0 )
  {
LABEL_218:
    v160 = v858;
  }
  else
  {
    v4 = sub_1800A9610(dwBytes, v159, (unsigned int *)&dwBytes);
    LODWORD(v814) = v4;
    v160 = v858;
    if ( v4 >= 0 )
      v160 = dwBytes;
  }
  v823 = v160;
  if ( v4 < 0 )
    goto LABEL_144;
  v822 = 0LL;
  v169 = 0;
  v874 = 0LL;
  v854 = 0LL;
  v170 = 0LL;
  v824 = 0;
  v819 = 0LL;
  v832 = 0;
  v834 = 0LL;
  v831 = 0LL;
  v850 = 0;
  v905 = __rdtsc();
  v839 = 8;
  v172 = sub_1800A9610(8u, SHIDWORD(Size), &v839);
  if ( v172 >= 0 )
  {
    v173 = (v839 + 7) & 0xFFFFFFF8;
    if ( v173 >= v839 )
    {
      v839 = (v839 + 7) & 0xFFFFFFF8;
      v174 = v173;
      v175 = GetProcessHeap();
      v176 = HeapAlloc(v175, 8u, v174);
      if ( v176 )
      {
        j = v176;
        *v176 = Size;
        v172 = sub_1800A95F0((unsigned __int64)v176, 4LL, (unsigned __int64 *)&j);
        if ( v172 < 0
          || (v178 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v172 = sub_1800A95F0((unsigned __int64)v178, v177, (unsigned __int64 *)&j),
              v172 < 0) )
        {
          v171 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v176 + v839 - 8) = v905;
          memcpy(j, lpMem, HIDWORD(Size));
          v169 = v839;
          v171 = v176;
          v822 = v176;
          v176 = 0LL;
        }
        if ( v176 )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, v176);
          v171 = v822;
        }
      }
      else
      {
        v172 = -1073741801;
        v171 = 0LL;
      }
    }
    else
    {
      v172 = -1073741675;
    }
  }
  v4 = v172 | 0x10000000;
  LODWORD(v814) = v4;
  if ( v4 >= 0 )
  {
    v885 = 0LL;
    if ( v171 )
    {
      v181 = v169;
      v814 = v169;
      if ( v169 && (v182 = sub_180053D1C(v169 + 8LL), j = v182, (v183 = v182) != 0LL) )
      {
        v184 = (unsigned __int8 *)v822;
        v185 = 0;
        v816 = 0;
        v186 = 0LL;
        if ( v181 )
        {
          do
            v185 ^= *((_BYTE *)v822 + v186++);
          while ( v186 < v181 );
          v816 = v185;
        }
        v187 = v182;
        v950 = 0xC81ECB17B1B54A58uLL;
        v817 = 0;
        v188 = -1;
        LODWORD(dwBytes) = 0;
        v189 = 0;
        v190 = v181 & 7;
        if ( (v181 & 7) != 0 )
        {
          v817 = 0;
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
          v817 = v191;
          v189 = v195 ^ 0xB17A307A;
          v196 = v191 ^ 0x42F6B18D;
          v197 = v195 ^ 0xB17A307A;
          v198 = v191 ^ 0x42F6B18D;
          v199 = 0;
          if ( (v181 & 7) != 0 )
          {
            do
            {
              v828 = v187 + 1;
              if ( v199 >= 4 )
              {
                v198 = __ROL4__(v198, 8);
                v200 = v198;
              }
              else
              {
                v197 = __ROL4__(v197, 8);
                v200 = v197;
              }
              *v187 = v200;
              ++v199;
              v187 = v828;
            }
            while ( v199 < (int)v190 );
          }
          if ( v190 <= 4 )
          {
            v188 = 0;
            if ( v190 < 4 )
              v189 = v189 >> (8 * (4 - v190)) << (8 * (4 - v190));
          }
          else
          {
            v188 = v196 >> (8 * (8 - v190)) << (8 * (8 - v190));
          }
          v183 = (char *)j;
        }
        v828 = (LPVOID)(v181 >> 3);
        if ( v181 >> 3 )
        {
          v201 = v187 + 7;
          v202 = (char *)v828;
          v203 = v184 + 2;
          v204 = v817;
          v205 = dwBytes;
          v206 = WORD2(v950);
          LODWORD(Src) = WORD1(v950);
          do
          {
            v207 = *(v203 - 1) | (*(v203 - 2) << 8);
            v208 = v203[2] << 8;
            v209 = *v203;
            v203 += 8;
            v210 = *(v203 - 7) | ((v209 | (v207 << 8)) << 8);
            v211 = *(v203 - 3) | ((*(v203 - 4) | ((*(v203 - 5) | v208) << 8)) << 8);
            v212 = v211 ^ v188;
            v213 = HIDWORD(v950) ^ v210 ^ (v212 - 19032) ^ v189;
            v214 = (__ROR4__(v213, 7) + WORD1(v950) * __ROR4__(HIDWORD(v950) ^ v213, 15)) ^ v212;
            v215 = (v206 * __ROR4__(v214 - 1313519016, 9) - __ROR4__(v214, 10)) ^ v213;
            v216 = (__ROL4__(v215, 5) + HIWORD(v950) * __ROL4__(v215 ^ v206, 4)) ^ v214;
            v217 = (HIDWORD(v950) - (v216 ^ 0xB1B54A58)) ^ v215;
            v218 = (WORD1(v950) * (v217 - 19032) - (v217 >> 6)) ^ v216;
            v219 = (19032 * (v206 ^ __ROR4__(v218, 15))) ^ v217;
            v220 = (v206 * (HIWORD(v950) + __ROR4__(~v219, 3))) ^ v218;
            v221 = (v220 - 19032 - HIDWORD(v950)) ^ v219;
            v222 = ((_DWORD)Src * (v221 ^ HIWORD(v950))) ^ __ROR4__(v221, 10) ^ v220;
            v223 = __ROR4__(v222, 3) ^ (v206 * __ROL4__(v222 ^ 0x4A58, 6)) ^ v221;
            v224 = (19032 * (__ROR4__(v223, 15) - HIWORD(v950))) ^ v222;
            v225 = (v224 >> 15) ^ (19032 * __ROL4__(v224 - v206, 3)) ^ (v224 >> 1) ^ (19032 * (v224 ^ HIWORD(v950))) ^ v223;
            v226 = (WORD1(v950) * (v225 - v206) - (v225 >> 13)) ^ v224;
            v227 = __ROR4__(v226, 11) ^ (v206 * __ROR4__(-1313519016 - v226, 9)) ^ v225;
            v228 = (v227 + 1313519016 - HIWORD(v950)) ^ v226;
            v229 = (19032 * (v228 ^ WORD1(v950)) - __ROR4__(v228, 7)) ^ v227;
            v230 = (WORD1(v950) * __ROL4__(v229 ^ HIWORD(v950), 4) - __ROR4__(v229, 16)) ^ v228;
            v231 = (__ROR4__(v230, 4) + v206 * __ROR4__(-1313519016 - v230, 10)) ^ v229;
            v232 = __ROR4__(v231, 9) ^ (HIWORD(v950) * __ROR4__(v231 + 1313519016, 4)) ^ v230;
            v233 = (19032 * __ROL4__(HIDWORD(v950) ^ v232, 8) - __ROL4__(v232, 2)) ^ v231;
            v234 = (WORD1(v950) * __ROR4__(HIDWORD(v950) - v233, 11) - __ROR4__(v233, 12)) ^ v232;
            v235 = (v234 >> 8) ^ (v206 * (WORD1(v950) ^ v234)) ^ v233;
            v236 = v235 ^ v234 ^ 0xB1B54A58;
            v237 = v205 ^ v235;
            v238 = HIDWORD(v950) ^ v236;
            v205 = v210;
            *(v201 - 4) = v237;
            v239 = v204 ^ v238;
            *v201 = v239;
            v204 = v211;
            v240 = __ROR4__(v237, 8);
            *(v201 - 5) = v240;
            v201 += 8;
            v241 = __ROR4__(v239, 8);
            *(v201 - 9) = v241;
            v242 = __ROR4__(v240, 8);
            *(v201 - 14) = v242;
            v243 = __ROR4__(v241, 8);
            *(v201 - 10) = v243;
            v244 = __ROR4__(v242, 8);
            v245 = __ROR4__(v243, 8);
            *(v201 - 15) = v244;
            *(v201 - 11) = v245;
            v188 = __ROR4__(v245, 8);
            v189 = __ROR4__(v244, 8);
            --v202;
          }
          while ( v202 );
          v185 = v816;
          v0 = 0;
          v181 = v814;
          v170 = 0LL;
          v183 = (char *)j;
        }
        v246 = v181 + 8;
        *(_QWORD *)&v183[v181] = v185;
        v885 = v183;
        v946 = v181 + 8;
        v948 = 8LL;
        v947 = &qword_180700B38;
        v937 = 160LL;
        v936 = xmmword_180700B50;
        v247 = GetProcessHeap();
        v248 = HeapAlloc(v247, 8u, 0x30uLL);
        v249 = v248;
        if ( v248 )
        {
          *v248 = v246;
          v250 = GetProcessHeap();
          v251 = HeapAlloc(v250, 8u, v246);
          if ( !v251 )
            goto LABEL_265;
          *((_QWORD *)v249 + 1) = v251;
          memcpy(v251, v183, v246);
          v249[4] = 160;
          v252 = GetProcessHeap();
          v253 = HeapAlloc(v252, 8u, 0xA0uLL);
          if ( !v253 )
            goto LABEL_265;
          *((_QWORD *)v249 + 3) = v253;
          *v253 = xmmword_180700B50[0];
          v253[1] = xmmword_180700B50[1];
          v253[2] = xmmword_180700B50[2];
          v253[3] = xmmword_180700B50[3];
          v253[4] = xmmword_180700B50[4];
          v253[5] = xmmword_180700B50[5];
          v253[6] = xmmword_180700B50[6];
          v253[7] = xmmword_180700B50[7];
          v253[8] = xmmword_180700B50[8];
          v253[9] = xmmword_180700B50[9];
          v249[8] = 8;
          v254 = GetProcessHeap();
          v255 = HeapAlloc(v254, 8u, 8uLL);
          if ( v255 )
          {
            *((_QWORD *)v249 + 5) = v255;
            v170 = (LPVOID *)v249;
            *v255 = qword_180700B38;
            v180 = 0;
            v249 = 0LL;
          }
          else
          {
LABEL_265:
            v180 = -1073741801;
          }
          if ( v249 )
          {
            v256 = (void *)*((_QWORD *)v249 + 1);
            if ( v256 )
            {
              v257 = GetProcessHeap();
              HeapFree(v257, 0, v256);
              *((_QWORD *)v249 + 1) = 0LL;
            }
            v258 = (void *)*((_QWORD *)v249 + 3);
            if ( v258 )
            {
              v259 = GetProcessHeap();
              HeapFree(v259, 0, v258);
              *((_QWORD *)v249 + 3) = 0LL;
            }
            v260 = (void *)*((_QWORD *)v249 + 5);
            if ( v260 )
            {
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v260);
              *((_QWORD *)v249 + 5) = 0LL;
            }
            v262 = GetProcessHeap();
            HeapFree(v262, 0, v249);
          }
        }
        else
        {
          v180 = -1073741801;
        }
        if ( v180 >= 0 )
        {
          v874 = v170;
          v170 = 0LL;
        }
      }
      else
      {
        v180 = -1073741823;
      }
      v263 = v885;
      if ( v885 )
      {
        v264 = GetProcessHeap();
        HeapFree(v264, 0, v263);
        v885 = 0LL;
      }
      if ( v170 )
      {
        v265 = v170[1];
        if ( v265 )
        {
          v266 = GetProcessHeap();
          HeapFree(v266, 0, v265);
          v170[1] = 0LL;
        }
        v267 = v170[3];
        if ( v267 )
        {
          v268 = GetProcessHeap();
          HeapFree(v268, 0, v267);
          v170[3] = 0LL;
        }
        v269 = v170[5];
        if ( v269 )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, v269);
          v170[5] = 0LL;
        }
        v271 = GetProcessHeap();
        HeapFree(v271, 0, v170);
      }
    }
    else
    {
      v180 = -1073741811;
    }
    v4 = v180 | 0x10000000;
    LODWORD(v814) = v4;
    if ( v4 < 0 )
      goto LABEL_371;
    v272 = (const void **)v874;
    LODWORD(dwBytes) = 4;
    v273 = sub_1800A9610(4u, *(_DWORD *)v874, (unsigned int *)&dwBytes);
    if ( v273 < 0
      || (v273 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v273 < 0)
      || (v273 = sub_1800A9610(dwBytes, *((_DWORD *)v272 + 4), (unsigned int *)&dwBytes), v273 < 0)
      || (v273 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v273 < 0) )
    {
      v274 = v859;
    }
    else
    {
      v273 = sub_1800A9610(dwBytes, *((_DWORD *)v272 + 8), (unsigned int *)&dwBytes);
      v274 = v859;
      if ( v273 >= 0 )
        v274 = dwBytes;
      v859 = v274;
    }
    if ( v273 >= 0 )
    {
      v275 = v274;
      v276 = GetProcessHeap();
      v277 = HeapAlloc(v276, 8u, v275);
      if ( v277 )
      {
        *v277 = *(_DWORD *)v272;
        j = v277;
        v273 = sub_1800A95F0((unsigned __int64)v277, 4LL, (unsigned __int64 *)&j);
        if ( v273 >= 0 )
        {
          memcpy(j, v272[1], *(unsigned int *)v272);
          v273 = sub_1800A95F0((unsigned __int64)j, *(unsigned int *)v272, (unsigned __int64 *)&j);
          if ( v273 >= 0 )
          {
            v278 = j;
            *(_DWORD *)j = *((_DWORD *)v272 + 4);
            v273 = sub_1800A95F0((unsigned __int64)v278, 4LL, (unsigned __int64 *)&j);
            if ( v273 >= 0 )
            {
              memcpy(j, v272[3], *((unsigned int *)v272 + 4));
              v273 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v272 + 4), (unsigned __int64 *)&j);
              if ( v273 >= 0 )
              {
                v279 = j;
                *(_DWORD *)j = *((_DWORD *)v272 + 8);
                v273 = sub_1800A95F0((unsigned __int64)v279, 4LL, (unsigned __int64 *)&j);
                if ( v273 >= 0 )
                {
                  memcpy(j, v272[5], *((unsigned int *)v272 + 8));
                  v273 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v272 + 8), (unsigned __int64 *)&j);
                  if ( v273 >= 0 )
                  {
                    v854 = v277;
                    v277 = 0LL;
                    v824 = v859;
                  }
                }
              }
            }
          }
        }
        if ( v277 )
        {
          v280 = GetProcessHeap();
          HeapFree(v280, 0, v277);
        }
      }
      else
      {
        v273 = -1073741801;
      }
    }
    v4 = v273 | 0x10000000;
    LODWORD(v814) = v4;
    if ( v4 < 0 )
      goto LABEL_371;
    v906 = 0LL;
    v884 = 0;
    v281 = 0;
    v907 = 0LL;
    v886 = 0;
    v849 = 8;
    v282 = sub_1800A9610(8u, v823, &v849);
    v4 = v282 | 0x10000000;
    LODWORD(v814) = v282 | 0x10000000;
    if ( v282 >= 0 )
    {
      v284 = (v849 + 7) & 0xFFFFFFF8;
      if ( v284 >= v849 )
      {
        v872 = (v849 + 7) & 0xFFFFFFF8;
        v285 = sub_1800A9610(v284, v283, &v872);
        v286 = v871;
        v4 = v285;
        LODWORD(v814) = v285;
        if ( v285 >= 0 )
          v286 = v872;
        v871 = v286;
      }
      else
      {
        v4 = -1073741675;
        LODWORD(v814) = -1073741675;
      }
      if ( v4 < 0 )
        goto LABEL_371;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_344;
      v287 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v288 = *v287;
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)v287, 4LL, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          break;
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v288, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          break;
        v287 = (unsigned int *)j;
        if ( v289 != -1 )
        {
          LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v4 = v814;
          if ( (v814 & 0x80000000) == 0LL )
          {
            v291 = j;
            v884 = v290;
            if ( !v290 )
              v291 = 0LL;
            v906 = v291;
          }
          break;
        }
      }
      if ( v4 < 0 )
        goto LABEL_371;
      if ( (unsigned int)Size > 2 )
      {
        v292 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v293 = *v292;
          LODWORD(v814) = sub_1800A95F0((unsigned __int64)v292, 4LL, (unsigned __int64 *)&j);
          v4 = v814;
          if ( (v814 & 0x80000000) != 0LL )
            break;
          LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v293, (unsigned __int64 *)&j);
          v4 = v814;
          if ( (v814 & 0x80000000) != 0LL )
            break;
          v292 = (unsigned int *)j;
          if ( (unsigned int)(v295 + 1) >= 2 )
          {
            LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v4 = v814;
            if ( (v814 & 0x80000000) == 0LL )
            {
              v297 = j;
              v281 = v296;
              v886 = v296;
              if ( !v296 )
                v297 = 0LL;
              v907 = v297;
            }
            break;
          }
        }
        if ( v4 < 0 )
          goto LABEL_371;
        LODWORD(dwBytes) = 4;
        LODWORD(v814) = sub_1800A9610(4u, v294, (unsigned int *)&dwBytes);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL
          || (LODWORD(v814) = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v4 = v814, (v814 & 0x80000000) != 0LL)
          || (LODWORD(v814) = sub_1800A9610(dwBytes, v298, (unsigned int *)&dwBytes),
              v4 = v814,
              (v814 & 0x80000000) != 0LL)
          || (LODWORD(v814) = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v4 = v814, (v814 & 0x80000000) != 0LL) )
        {
          v299 = v866;
        }
        else
        {
          v4 = sub_1800A9610(dwBytes, v281, (unsigned int *)&dwBytes);
          LODWORD(v814) = v4;
          v299 = v866;
          if ( v4 >= 0 )
            v299 = dwBytes;
          v866 = v299;
        }
        if ( v4 < 0 )
          goto LABEL_371;
        if ( v299 > 0x400000 )
        {
          v4 = -2147418113;
LABEL_350:
          LODWORD(v814) = v4;
LABEL_371:
          v170 = 0LL;
          goto LABEL_505;
        }
        v832 = v299;
      }
      else
      {
LABEL_344:
        v4 = -1073741811;
        LODWORD(v814) = -1073741811;
      }
    }
    if ( v4 < 0 )
      goto LABEL_371;
    v300 = v832;
    v301 = GetProcessHeap();
    v302 = (unsigned int *)HeapAlloc(v301, 8u, v300);
    if ( v302 )
    {
      v303 = v302;
      v819 = (SIZE_T)v302;
      v4 = 0x10000000;
    }
    else
    {
      v4 = -805306345;
      v303 = 0LL;
    }
    LODWORD(v814) = v4;
    if ( v4 < 0 )
      goto LABEL_371;
    if ( !v854 || !v303 )
    {
      v4 = -2147024809;
      goto LABEL_350;
    }
    v932[0] = v854;
    v933 = v824;
    v934 = v832;
    v932[1] = v303;
    v935 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v305 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v932);
      v306 = v832;
      v4 = v305 | 0x10000000;
      if ( v305 >= 0 )
        v306 = v934;
      v832 = v306;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v814) = LastError;
      v4 = LastError;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v814) = v4;
      }
      v306 = v832;
      if ( v4 < 0 )
      {
LABEL_369:
        if ( v4 == -805306333 )
        {
          v4 = -2147024774;
          LODWORD(v814) = -2147024774;
          goto LABEL_371;
        }
        if ( v4 < 0 )
          goto LABEL_371;
        v828 = 0LL;
        if ( v306 >= 4 )
        {
          v308 = *v303;
          v309 = v303 + 1;
          if ( v303 + 1 < v303 )
            goto LABEL_426;
          if ( v306 - 4 >= (unsigned int)v308 )
          {
            v310 = (unsigned int *)((char *)v309 + v308);
            v950 = (unsigned __int64)v309 + v308;
            if ( (unsigned int *)((char *)v309 + v308) < v309 || (unsigned int)v308 >= 0xFFFFFFFC )
              goto LABEL_426;
            if ( v306 - ((_DWORD)v308 + 4) >= 4 )
            {
              v311 = *v310;
              v312 = v310 + 1;
              if ( v310 + 1 < v310 )
                goto LABEL_426;
              v313 = v308 + 8;
              if ( (int)v308 + 8 < (unsigned int)(v308 + 4) )
                goto LABEL_426;
              if ( v306 - v313 >= (unsigned int)v311 )
              {
                v314 = (unsigned int *)((char *)v312 + v311);
                if ( (unsigned int *)((char *)v312 + v311) < v312 )
                  goto LABEL_426;
                v315 = v313 + v311;
                if ( v313 + (unsigned int)v311 < v313 )
                  goto LABEL_426;
                if ( v306 - v315 >= 4 )
                {
                  v316 = *v314;
                  Src = v314 + 1;
                  if ( v314 + 1 < v314 )
                    goto LABEL_426;
                  v317 = v315 + 4;
                  if ( v315 + 4 < v315 )
                    goto LABEL_426;
                  if ( v306 - v317 >= (unsigned int)v316 )
                  {
                    if ( v317 + (unsigned int)v316 >= v317 )
                    {
                      if ( v306 == v317 + (_DWORD)v316 && (unsigned int)(v316 + v311 + v308) + 12LL == v306 )
                      {
                        v318 = GetProcessHeap();
                        v319 = HeapAlloc(v318, 8u, 0x30uLL);
                        if ( !v319 )
                        {
                          v320 = -1073741801;
LABEL_416:
                          v170 = (LPVOID *)v828;
                          v336 = 0LL;
                          if ( v320 < 0 )
                          {
                            v336 = v828;
                            v170 = 0LL;
                          }
                          v834 = v170;
                          if ( v336 )
                          {
                            v337 = (void *)v336[1];
                            if ( v337 )
                            {
                              v338 = GetProcessHeap();
                              HeapFree(v338, 0, v337);
                              v336[1] = 0LL;
                            }
                            v339 = (void *)v336[3];
                            if ( v339 )
                            {
                              v340 = GetProcessHeap();
                              HeapFree(v340, 0, v339);
                              v336[3] = 0LL;
                            }
                            v341 = (void *)v336[5];
                            if ( v341 )
                            {
                              v342 = GetProcessHeap();
                              HeapFree(v342, 0, v341);
                              v336[5] = 0LL;
                            }
                            v343 = GetProcessHeap();
                            HeapFree(v343, 0, v336);
                            v834 = v170;
                          }
LABEL_428:
                          v4 = v320 | 0x10000000;
                          LODWORD(v814) = v4;
                          if ( v4 < 0 )
                            goto LABEL_505;
                          v863 = 0LL;
                          v344 = 0;
                          if ( !v170 || (v828 = v170[1]) == 0LL || (v345 = *(_DWORD *)v170) == 0 )
                          {
                            v4 = -805306355;
                            LODWORD(v814) = -805306355;
                            goto LABEL_505;
                          }
                          v824 = 0;
                          v346 = v345 - 8LL;
                          v851 = v346;
                          v347 = sub_180053D1C(v346);
                          v836 = v347;
                          v348 = v347;
                          if ( v347 )
                          {
                            v349 = (unsigned __int8 *)v828;
                            j = (void *)0x7F1137FAB69605ELL;
                            v350 = 0;
                            v816 = 0;
                            v351 = v347;
                            v352 = 0;
                            v353 = v346 & 7;
                            if ( (v346 & 7) != 0 )
                            {
                              v823 = 0;
                              v817 = 0;
                              v354 = 56;
                              v355 = 0;
                              do
                              {
                                v356 = *v349++;
                                if ( v352 >= 4 )
                                {
                                  v357 = (v356 << v354) | v823;
                                  v823 = v357;
                                }
                                else
                                {
                                  v357 = v823;
                                  v355 |= v356 << (v354 - 32);
                                }
                                ++v352;
                                v354 -= 8;
                              }
                              while ( v352 < (int)v353 );
                              v817 = v355;
                              v358 = v355 ^ 0x92F65A5;
                              v359 = v357 ^ 0x699A899C;
                              v360 = v355 ^ 0x92F65A5;
                              v361 = v357 ^ 0x699A899C;
                              if ( (v346 & 7) != 0 )
                              {
                                v362 = 0;
                                do
                                {
                                  v950 = (unsigned __int64)(v351 + 1);
                                  if ( v362 >= 4 )
                                  {
                                    v361 = __ROL4__(v361, 8);
                                    v363 = v361;
                                  }
                                  else
                                  {
                                    v360 = __ROL4__(v360, 8);
                                    v363 = v360;
                                  }
                                  *v351 = v363;
                                  ++v362;
                                  v351 = (_BYTE *)v950;
                                }
                                while ( v362 < (int)v353 );
                              }
                              if ( v353 <= 4 )
                              {
                                v352 = 0;
                                if ( v353 < 4 )
                                  v358 = v358 >> (8 * (4 - v353)) << (8 * (4 - v353));
                              }
                              else
                              {
                                v352 = v359 >> (8 * (8 - v353)) << (8 * (8 - v353));
                              }
                            }
                            else
                            {
                              v823 = -1;
                              v358 = 0;
                              v817 = 0;
                            }
                            v950 = v346 >> 3;
                            if ( v346 >> 3 )
                            {
                              v364 = v351 + 7;
                              v365 = v950;
                              v366 = v349 + 2;
                              v367 = v823;
                              v368 = v817;
                              v369 = HIDWORD(j) ^ 0xAB69605E;
                              v370 = HIDWORD(j);
                              LODWORD(Src) = WORD1(j);
                              LODWORD(v814) = 24670;
                              LODWORD(dwBytes) = WORD2(j);
                              do
                              {
                                v371 = *(v366 - 1) | (*(v366 - 2) << 8);
                                v372 = v366[2] << 8;
                                v373 = *v366;
                                v366 += 8;
                                v374 = *(v366 - 7) | ((v373 | (v371 << 8)) << 8);
                                v375 = v374 ^ v358;
                                v376 = *(v366 - 3) | ((*(v366 - 4) | ((*(v366 - 5) | v372) << 8)) << 8);
                                v377 = v369 ^ v375 ^ v376 ^ v352;
                                v378 = (__ROL4__(v377, 10) + dwBytes * __ROL4__(v377 + 1419157410, 5)) ^ v375;
                                v379 = (WORD1(j) * __ROR4__(v370 + v378, 9) - __ROL4__(v378, 2)) ^ v377;
                                v380 = (v814 * (v379 - dwBytes) - (v379 >> 13)) ^ v378;
                                v381 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v380, 6) - __ROL4__(v380, 2)) ^ v379;
                                v382 = (v370 - (v381 ^ 0xAB69605E)) ^ v380;
                                v383 = ((_DWORD)Src * (dwBytes ^ v382)) ^ __ROR4__(v382, 6) ^ v381;
                                v384 = (__ROL4__(v383, 2) + v814 * __ROR4__(v370 + v383, 15)) ^ v382;
                                v385 = (HIWORD(j) * __ROR4__(v384 + 1419157410, 14) - __ROL4__(v384, 8)) ^ v383;
                                v386 = __ROR4__(v385, 10) ^ (dwBytes * __ROR4__(v385 ^ 0xAB69605E, 12)) ^ v384;
                                v387 = (v386 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v386)) ^ v385;
                                v388 = (HIWORD(j) * (v814 + __ROR4__(~v387, 5))) ^ v386;
                                v389 = (v388 - HIWORD(j)) ^ 0xAB69605E ^ v387;
                                v390 = ((v389 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v389, 2)) ^ v388;
                                v391 = (__ROL4__(v390, 7) + WORD1(j) * __ROR4__(v390 - v370, 6)) ^ v389;
                                v392 = (v814 * (dwBytes ^ v391) + __ROR4__(v391, 9)) ^ v390;
                                v393 = (__ROL4__(v392, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v392, 5)) ^ v391;
                                v394 = v369 ^ v393 ^ v392;
                                v395 = (dwBytes * (__ROR4__(v394, 3) - WORD1(j))) ^ v393;
                                v396 = (v814 * __ROR4__(v395 - v370, 1) - __ROR4__(v395, 6)) ^ v394;
                                v397 = (__ROL4__(v396, 14) + HIWORD(j) * __ROL4__(v396 - 1419157410, 3)) ^ v395;
                                v398 = (dwBytes * __ROL4__(v397 - 1419157410, 15) - __ROR4__(v397, 14)) ^ v396;
                                v399 = (v398 >> 3) ^ (WORD1(j) * (v814 ^ v398)) ^ v397;
                                v400 = v399 ^ v370;
                                v401 = v399;
                                v402 = v367 ^ v399;
                                v367 = v376;
                                v403 = v368 ^ __ROL4__(v401, 2) ^ (v814 * __ROL4__(v400, 4));
                                v368 = v374;
                                v404 = v403 ^ v398;
                                *(v364 - 4) = v404;
                                *v364 = v402;
                                v364 += 8;
                                v405 = __ROR4__(v404, 8);
                                *(v364 - 13) = v405;
                                v406 = __ROR4__(v402, 8);
                                *(v364 - 9) = v406;
                                v407 = __ROR4__(v405, 8);
                                *(v364 - 14) = v407;
                                v408 = __ROR4__(v406, 8);
                                *(v364 - 10) = v408;
                                v409 = __ROR4__(v407, 8);
                                v410 = __ROR4__(v408, 8);
                                *(v364 - 15) = v409;
                                *(v364 - 11) = v410;
                                v352 = __ROR4__(v410, 8);
                                v358 = __ROR4__(v409, 8);
                                --v365;
                              }
                              while ( v365 );
                              v350 = v816;
                              v0 = 0;
                              v346 = v851;
                              v344 = 0;
                              v348 = v836;
                            }
                            for ( i = 0LL; i < v346; ++i )
                              v350 ^= v348[i];
                            if ( v350 == *(_QWORD *)((char *)v828 + v346) )
                            {
                              v412 = v348;
                              v863 = v348;
                              v344 = v346;
                              v348 = 0LL;
                              v413 = v824;
                            }
                            else
                            {
                              v412 = v863;
                              v413 = -1073425151;
                            }
                            if ( v348 )
                            {
                              sub_18005EB70(v348);
                              v412 = v863;
                            }
                            if ( v413 >= 0 )
                            {
                              v831 = v412;
                              v4 = 0x10000000;
                              v412 = 0LL;
                              v863 = 0LL;
                              v850 = v344;
                              goto LABEL_466;
                            }
                          }
                          else
                          {
                            v412 = v863;
                          }
                          v344 = v850;
                          v4 = -805306367;
LABEL_466:
                          LODWORD(v814) = v4;
                          if ( v412 )
                          {
                            v414 = GetProcessHeap();
                            HeapFree(v414, 0, v412);
                            v344 = v850;
                            v863 = 0LL;
                          }
                          if ( v4 < 0 )
                            goto LABEL_504;
                          LODWORD(dwBytes) = 0;
                          j = v831;
                          if ( v344 >= 4 )
                          {
                            v823 = *(_DWORD *)v831;
                            v416 = sub_1800A95F0((unsigned __int64)v831, 4LL, (unsigned __int64 *)&j);
                            if ( v416 < 0 )
                              goto LABEL_503;
                            v416 = sub_1800A9610(0, v415, (unsigned int *)&dwBytes);
                            if ( v416 < 0 )
                              goto LABEL_503;
                            if ( v344 - (unsigned int)dwBytes >= v417 )
                            {
                              v416 = sub_1800A95F0((unsigned __int64)j, v417, (unsigned __int64 *)&j);
                              if ( v416 < 0 )
                                goto LABEL_503;
                              v416 = sub_1800A9610(dwBytes, v418, (unsigned int *)&dwBytes);
                              if ( v416 < 0 )
                                goto LABEL_503;
                              if ( v344 - (unsigned int)dwBytes >= v419 )
                              {
                                v416 = sub_1800A9610(dwBytes, v419, (unsigned int *)&dwBytes);
                                if ( v416 < 0 )
                                  goto LABEL_503;
                                v422 = j;
                                v423 = (unsigned int)v421;
                                if ( (unsigned __int64)v344 + v420 >= (unsigned __int64)j + v421
                                  && v420 + v344 - (unsigned __int64)j - v421 < 8 )
                                {
                                  v817 = 0;
                                  v424 = 0LL;
                                  v416 = 0;
                                  if ( !j )
                                    goto LABEL_492;
                                  v416 = sub_1800A95F0(
                                           (unsigned __int64)j,
                                           (unsigned int)v421,
                                           (unsigned __int64 *)&v836);
                                  if ( v416 < 0 )
                                    goto LABEL_500;
                                  v426 = v836;
                                  if ( v422 < v836 )
                                  {
                                    while ( 1 )
                                    {
                                      v416 = sub_1800A95F0(v425, 4LL, (unsigned __int64 *)&v836);
                                      if ( v416 < 0 )
                                        goto LABEL_500;
                                      if ( (unsigned __int64)v836 > v428 )
                                        goto LABEL_495;
                                      v429 = sub_1800A9610(4u, *v427, (unsigned int *)&Src);
                                      v416 = v429;
                                      if ( v429 >= 0 )
                                        v431 = (unsigned int)Src;
                                      v887 = v431;
                                      if ( v429 < 0 )
                                        goto LABEL_500;
                                      v416 = sub_1800A95F0(v430, v431, &v851);
                                      if ( v416 < 0 )
                                        goto LABEL_500;
                                      v425 = v851;
                                      if ( v851 > (unsigned __int64)v426 )
                                        goto LABEL_495;
                                      ++v817;
                                      if ( v851 >= (unsigned __int64)v426 )
                                      {
                                        LODWORD(v421) = v423;
                                        break;
                                      }
                                    }
                                  }
                                  if ( (void *)v425 == v426 )
                                  {
LABEL_492:
                                    if ( (_DWORD)v421 )
                                    {
                                      v432 = GetProcessHeap();
                                      v424 = HeapAlloc(v432, 8u, v423);
                                      if ( !v424 )
                                      {
                                        v416 = -1073741801;
                                        goto LABEL_500;
                                      }
                                      v416 = 0;
                                    }
                                    if ( v422 )
                                      memcpy(v424, v422, v423);
                                    LODWORD(v842[0]) = v817;
                                    v842[1] = v424;
LABEL_500:
                                    if ( v416 < 0 || v823 == LODWORD(v842[0]) )
                                      goto LABEL_503;
                                    goto LABEL_502;
                                  }
LABEL_495:
                                  v416 = -1073741811;
LABEL_503:
                                  v4 = v416 | 0x10000000;
                                  LODWORD(v814) = v4;
LABEL_504:
                                  v170 = v834;
                                  goto LABEL_505;
                                }
                              }
                            }
                          }
LABEL_502:
                          v416 = -1073741762;
                          goto LABEL_503;
                        }
                        if ( v819 == -4LL )
                        {
                          *(_DWORD *)v319 = 0;
                          v319[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v319 = v308;
                          v321 = GetProcessHeap();
                          v322 = HeapAlloc(v321, 8u, v308);
                          if ( !v322 )
                            goto LABEL_397;
                          v319[1] = v322;
                          memcpy(v322, (const void *)(v819 + 4), v308);
                        }
                        v323 = (const void *)(v950 + 4);
                        if ( v950 == -4LL )
                        {
                          *((_DWORD *)v319 + 4) = 0;
                          v319[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v319 + 4) = v311;
                          v324 = GetProcessHeap();
                          v325 = HeapAlloc(v324, 8u, v311);
                          if ( !v325 )
                            goto LABEL_397;
                          v319[3] = v325;
                          memcpy(v325, v323, v311);
                        }
                        v326 = Src;
                        if ( !Src )
                        {
                          *((_DWORD *)v319 + 8) = 0;
                          v319[5] = 0LL;
                          goto LABEL_407;
                        }
                        *((_DWORD *)v319 + 8) = v316;
                        v327 = GetProcessHeap();
                        v328 = HeapAlloc(v327, 8u, v316);
                        if ( v328 )
                        {
                          v319[5] = v328;
                          memcpy(v328, v326, v316);
LABEL_407:
                          v828 = v319;
                          v320 = 0;
                          v319 = 0LL;
LABEL_408:
                          if ( v319 )
                          {
                            v329 = (void *)v319[1];
                            if ( v329 )
                            {
                              v330 = GetProcessHeap();
                              HeapFree(v330, 0, v329);
                              v319[1] = 0LL;
                            }
                            v331 = (void *)v319[3];
                            if ( v331 )
                            {
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v331);
                              v319[3] = 0LL;
                            }
                            v333 = (void *)v319[5];
                            if ( v333 )
                            {
                              v334 = GetProcessHeap();
                              HeapFree(v334, 0, v333);
                              v319[5] = 0LL;
                            }
                            v335 = GetProcessHeap();
                            HeapFree(v335, 0, v319);
                          }
                          goto LABEL_416;
                        }
LABEL_397:
                        v320 = -1073741801;
                        goto LABEL_408;
                      }
                      goto LABEL_393;
                    }
LABEL_426:
                    v320 = -1073741675;
                    goto LABEL_427;
                  }
                }
              }
            }
          }
        }
LABEL_393:
        v320 = -1073741762;
LABEL_427:
        v170 = 0LL;
        goto LABEL_428;
      }
      v4 = -2147467259;
    }
    LODWORD(v814) = v4;
    goto LABEL_369;
  }
LABEL_505:
  v433 = v822;
  if ( v822 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
  }
  v435 = v874;
  if ( v874 )
  {
    v436 = (void *)*((_QWORD *)v874 + 1);
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v435[1] = 0LL;
    }
    v438 = (void *)v435[3];
    if ( v438 )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v435[3] = 0LL;
    }
    v440 = (void *)v435[5];
    if ( v440 )
    {
      v441 = GetProcessHeap();
      HeapFree(v441, 0, v440);
      v435[5] = 0LL;
    }
    v442 = GetProcessHeap();
    HeapFree(v442, 0, v435);
    v874 = 0LL;
  }
  v443 = v854;
  if ( v854 )
  {
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v443);
  }
  v445 = (void *)v819;
  if ( v819 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v445);
  }
  if ( v170 )
  {
    v447 = v170[1];
    if ( v447 )
    {
      v448 = GetProcessHeap();
      HeapFree(v448, 0, v447);
      v170[1] = 0LL;
    }
    v449 = v170[3];
    if ( v449 )
    {
      v450 = GetProcessHeap();
      HeapFree(v450, 0, v449);
      v170[3] = 0LL;
    }
    v451 = v170[5];
    if ( v451 )
    {
      v452 = GetProcessHeap();
      HeapFree(v452, 0, v451);
      v170[5] = 0LL;
    }
    v453 = GetProcessHeap();
    HeapFree(v453, 0, v170);
  }
  v454 = v831;
  if ( v831 )
  {
    v455 = GetProcessHeap();
    HeapFree(v455, 0, v454);
  }
  if ( v4 < 0 )
    goto LABEL_144;
  if ( !LODWORD(v842[0]) )
  {
LABEL_536:
    v4 = -1073425151;
LABEL_539:
    LODWORD(v814) = v4;
    goto LABEL_144;
  }
  v456 = 4LL;
  if ( v842[1] )
  {
    v828 = v842[1];
    LODWORD(v814) = sub_1800A95F0((unsigned __int64)v842[1], 4LL, (unsigned __int64 *)&v828);
    v4 = v814;
    if ( (v814 & 0x80000000) != 0LL )
    {
      v457 = v889;
      v458 = v911;
    }
    else
    {
      v458 = (int *)v828;
      v889 = v457;
      if ( !v457 )
        v458 = 0LL;
      v911 = v458;
    }
    if ( (v814 & 0x80000000) != 0LL )
      goto LABEL_144;
    if ( v457 != (_DWORD)v456 )
      goto LABEL_552;
    v840 = *v458;
  }
  else
  {
    v4 = -1073741811;
    LODWORD(v814) = -1073741811;
  }
  if ( v4 < 0 )
    goto LABEL_144;
  v4 = v840;
  if ( v840 == -805306333 )
    v4 = -2147024774;
  LODWORD(v814) = v4;
  v840 = v4;
  if ( v4 != -2147024774 && v4 < 0 )
    goto LABEL_609;
  if ( LODWORD(v842[0]) != 6 )
  {
    v4 = -1073425151;
LABEL_607:
    LODWORD(v814) = v4;
    goto LABEL_609;
  }
  if ( v842[1] )
  {
    v459 = v842[1];
    j = v842[1];
    do
    {
      LODWORD(v814) = sub_1800A95F0((unsigned __int64)v459, v456, (unsigned __int64 *)&j);
      v4 = v814;
      if ( (v814 & 0x80000000) != 0LL )
        goto LABEL_563;
      LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v460, (unsigned __int64 *)&j);
      v4 = v814;
      if ( (v814 & 0x80000000) != 0LL )
        goto LABEL_563;
      v459 = j;
    }
    while ( v461 == -1 );
    LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v456, (unsigned __int64 *)&j);
    v4 = v814;
    if ( (v814 & 0x80000000) != 0LL )
    {
LABEL_563:
      v462 = v891;
      v463 = v912;
      goto LABEL_564;
    }
    v463 = j;
    v891 = v462;
    if ( !v462 )
      v463 = 0LL;
    v912 = v463;
LABEL_564:
    if ( v4 < 0 )
      goto LABEL_609;
    if ( v462 != 8 )
      goto LABEL_606;
    v917 = *v463;
  }
  else
  {
    v4 = -1073741811;
    LODWORD(v814) = -1073741811;
  }
  if ( v4 >= 0 )
  {
    if ( v842[1] )
    {
      v464 = v842[1];
      j = v842[1];
      do
      {
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)v464, v456, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          goto LABEL_578;
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v465, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          goto LABEL_578;
        v464 = j;
      }
      while ( (unsigned int)(v466 + 1) < 2 );
      LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v456, (unsigned __int64 *)&j);
      v4 = v814;
      if ( (v814 & 0x80000000) != 0LL )
      {
LABEL_578:
        v467 = v892;
        v468 = v913;
        goto LABEL_579;
      }
      v468 = j;
      v892 = v467;
      if ( !v467 )
        v468 = 0LL;
      v913 = v468;
LABEL_579:
      if ( v4 < 0 )
        goto LABEL_609;
      if ( v467 != (_DWORD)v456 )
        goto LABEL_606;
      v896 = *v468;
    }
    else
    {
      v4 = -1073741811;
      LODWORD(v814) = -1073741811;
    }
    if ( v4 >= 0 )
    {
      if ( !v842[1] )
      {
        v4 = -1073741811;
        goto LABEL_607;
      }
      v469 = v842[1];
      j = v842[1];
      while ( 1 )
      {
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)v469, v456, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          break;
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v470, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          break;
        v469 = j;
        if ( (unsigned int)(v471 + 1) >= 3 )
        {
          LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v456, (unsigned __int64 *)&j);
          v4 = v814;
          if ( (v814 & 0x80000000) == 0LL )
          {
            v473 = j;
            v893 = v472;
            if ( !v472 )
              v473 = 0LL;
            v914 = v473;
          }
          break;
        }
      }
      if ( v4 < 0 )
        goto LABEL_609;
      v474 = (unsigned int *)v842[1];
      j = v842[1];
      do
      {
        v475 = *v474;
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)v474, 4LL, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          goto LABEL_602;
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v475, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
          goto LABEL_602;
        v474 = (unsigned int *)j;
      }
      while ( (unsigned int)(v476 + 1) < 4 );
      LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v4 = v814;
      if ( (v814 & 0x80000000) != 0LL )
      {
LABEL_602:
        v477 = v881;
        v478 = v915;
        goto LABEL_603;
      }
      v478 = (unsigned int *)j;
      v881 = v477;
      if ( !v477 )
        v478 = 0LL;
      v915 = v478;
LABEL_603:
      if ( v4 < 0 )
      {
        v479 = v894;
        goto LABEL_611;
      }
      if ( v477 == 4 )
      {
        v479 = *v478;
        v894 = *v478;
LABEL_611:
        if ( v4 < 0 )
          goto LABEL_609;
        v480 = (unsigned int *)v842[1];
        j = v842[1];
        do
        {
          v481 = *v480;
          LODWORD(v814) = sub_1800A95F0((unsigned __int64)v480, 4LL, (unsigned __int64 *)&j);
          v4 = v814;
          if ( (v814 & 0x80000000) != 0LL )
            goto LABEL_620;
          LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, v481, (unsigned __int64 *)&j);
          v4 = v814;
          if ( (v814 & 0x80000000) != 0LL )
            goto LABEL_620;
          v480 = (unsigned int *)j;
        }
        while ( (unsigned int)(v484 + 1) < 5 );
        LODWORD(v814) = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v4 = v814;
        if ( (v814 & 0x80000000) != 0LL )
        {
LABEL_620:
          v485 = v895;
          v486 = v916;
          goto LABEL_621;
        }
        v486 = j;
        v895 = v485;
        if ( !v485 )
          v486 = 0LL;
        v916 = v486;
LABEL_621:
        if ( v4 < 0 )
        {
          v487 = v870;
LABEL_625:
          if ( v4 < 0 )
            goto LABEL_144;
          if ( v898 == v917 )
          {
            v864 = v896;
            v865 = v479;
            v852 = v487;
            if ( v479 > 4 || v482 > 4 )
            {
              v4 = -2147024774;
              LODWORD(v814) = -2147024774;
              goto LABEL_609;
            }
            memcpy(v899, v483, v482);
            if ( v840 )
              v4 = v840;
            goto LABEL_539;
          }
          goto LABEL_536;
        }
        if ( v485 == 4 )
        {
          v487 = *v486;
          v870 = *v486;
          goto LABEL_625;
        }
LABEL_552:
        v4 = -1073741789;
        goto LABEL_539;
      }
LABEL_606:
      v4 = -1073741789;
      goto LABEL_607;
    }
  }
LABEL_609:
  v6 = v818;
LABEL_145:
  Size = 0LL;
  v105 = lpMem;
  if ( lpMem )
  {
    v106 = GetProcessHeap();
    HeapFree(v106, 0, v105);
    lpMem = 0LL;
  }
  v842[0] = 0LL;
  v107 = v842[1];
  if ( v842[1] )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v107);
    v842[1] = 0LL;
  }
  if ( v6 )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v6);
  }
  v110 = v861;
  if ( v861 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v110);
  }
  if ( v4 < 0 )
    goto LABEL_11;
  if ( v852 )
  {
    v827 = 0LL;
    v112 = 0LL;
    *(_OWORD *)v875 = 0LL;
    v918 = &unk_180700BF0;
    v113 = 0LL;
    v114 = GetProcessHeap();
    v115 = HeapAlloc(v114, 8u, 0xA0uLL);
    v116 = v115;
    if ( !v115 )
    {
LABEL_653:
      v826 = 0LL;
      v504 = v827;
      if ( v827 )
      {
        v505 = GetProcessHeap();
        HeapFree(v505, 0, v504);
        v827 = 0LL;
      }
      v875[0] = 0LL;
      v506 = v875[1];
      if ( v875[1] )
      {
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v506);
        v875[1] = 0LL;
      }
      if ( v112 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v112);
      }
      if ( v113 )
      {
        v509 = GetProcessHeap();
        HeapFree(v509, 0, v113);
      }
      goto LABEL_661;
    }
    v117 = v918;
    v822 = v115;
    *v115 = *v918;
    v115[1] = v117[1];
    v115[2] = v117[2];
    v115[3] = v117[3];
    v115[4] = v117[4];
    v115[5] = v117[5];
    v115[6] = v117[6];
    v115[7] = v117[7];
    v115[8] = v117[8];
    v115[9] = v117[9];
    v919 = &unk_180700B40;
    v118 = GetProcessHeap();
    v119 = HeapAlloc(v118, 8u, 8uLL);
    v120 = v119;
    if ( !v119 )
      goto LABEL_652;
    v113 = v119;
    v950 = (unsigned __int64)v119;
    *v119 = *v919;
    v920 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&Src) < 0
      || (int)sub_1800A9610(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)sub_1800A9610(v121, 160, (unsigned int *)&Src) < 0
      || (v122 = sub_1800A9610(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v124 | v122) < 0)
      || (int)sub_1800A9610(v123, v123 + 4, (unsigned int *)&Src) < 0
      || (v125 = sub_1800A9610(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v127 | v125) < 0)
      || (int)sub_1800A9610(v126, v126 + 4, (unsigned int *)&Src) < 0
      || (v927 = (int)Src, v128 = sub_1800A9610(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v129 | v128) < 0) )
    {
LABEL_652:
      v112 = v116;
      goto LABEL_653;
    }
    HIDWORD(v826) = dwBytes;
    v130 = dwBytes;
    v131 = GetProcessHeap();
    v132 = HeapAlloc(v131, 8u, v130);
    if ( !v132 )
      goto LABEL_651;
    v827 = v132;
    LODWORD(v826) = 0;
    v897 = 4;
    if ( (int)sub_1800A95F0((unsigned __int64)v132, 4LL, (unsigned __int64 *)&v830) < 0
      || v133 + 2 > (_DWORD *)((char *)v133 + HIDWORD(v826)) )
    {
      goto LABEL_651;
    }
    v135 = v830;
    *v133 = v134;
    *v135 = v897;
    v136 = v826 + 1;
    LODWORD(v826) = v826 + 1;
    if ( v827 )
    {
      v488 = (int *)v827;
      v831 = v827;
      if ( v136 )
      {
        while ( (int)sub_1800A9610(4u, *v488, (unsigned int *)&Src) >= 0 )
        {
          v876 = (int)Src;
          if ( (int)sub_1800A95F0(v489, (unsigned int)Src, (unsigned __int64 *)&v831) < 0 )
            break;
          v488 = (int *)v831;
          if ( v490 + 1 >= v491 )
            goto LABEL_634;
        }
        goto LABEL_651;
      }
LABEL_634:
      if ( (int)sub_1800A95F0((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v830) < 0
        || v492 + 41 > (_DWORD *)((char *)v827 + HIDWORD(v826)) )
      {
        goto LABEL_651;
      }
      v493 = v830;
      v494 = v137 + 124;
      *v492 = 160;
      *v493 = *v116;
      v493[1] = v116[1];
      v493[2] = v116[2];
      v493[3] = v116[3];
      v493[4] = v116[4];
      v493[5] = v116[5];
      v493[6] = v116[6];
      *(_OWORD *)((char *)v493 + v494 - 16) = v116[7];
      *(_OWORD *)((char *)v493 + v494) = *(_OWORD *)((char *)v116 + v494);
      *(_OWORD *)((char *)v493 + v494 + 16) = *(_OWORD *)((char *)v116 + v494 + 16);
      v138 = v826 + 1;
      LODWORD(v826) = v826 + 1;
    }
    else
    {
      if ( (int)sub_1800A9610(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v876 = (int)Src;
      if ( (int)sub_1800A9610(HIDWORD(v826), (int)Src, (unsigned int *)&v826 + 1) < 0 )
        goto LABEL_651;
      v138 = v826 + 1;
      LODWORD(v826) = v826 + 1;
    }
    if ( v827 )
    {
      v497 = (int *)v827;
      v831 = v827;
      if ( v138 )
      {
        while ( (int)sub_1800A9610(4u, *v497, (unsigned int *)&Src) >= 0 )
        {
          v877 = (int)Src;
          if ( (int)sub_1800A95F0(v498, (unsigned int)Src, (unsigned __int64 *)&v831) < 0 )
            break;
          v497 = (int *)v831;
          if ( v500 + 1 >= v499 )
            goto LABEL_645;
        }
        goto LABEL_651;
      }
LABEL_645:
      if ( (int)sub_1800A95F0((unsigned __int64)v497, 4LL, (unsigned __int64 *)&v830) < 0
        || v501 + 3 > (_DWORD *)((char *)v827 + HIDWORD(v826)) )
      {
        goto LABEL_651;
      }
      v502 = v830;
      *v501 = 8;
      *v502 = *v120;
      v496 = v826 + 1;
      LODWORD(v826) = v826 + 1;
    }
    else
    {
      if ( (int)sub_1800A9610(v137, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v877 = (int)Src;
      if ( (int)sub_1800A9610(HIDWORD(v826), (int)Src, (unsigned int *)&v826 + 1) < 0 )
        goto LABEL_651;
      v496 = v826 + 1;
      LODWORD(v826) = v826 + 1;
    }
    v921 = v920;
    if ( v827 )
    {
      v510 = (int *)v827;
      v831 = v827;
      if ( v496 )
      {
        while ( (int)sub_1800A9610(4u, *v510, (unsigned int *)&Src) >= 0 )
        {
          v878 = (int)Src;
          if ( (int)sub_1800A95F0(v511, (unsigned int)Src, (unsigned __int64 *)&v831) < 0 )
            break;
          v510 = (int *)v831;
          if ( v513 + 1 >= v512 )
            goto LABEL_666;
        }
        goto LABEL_651;
      }
LABEL_666:
      if ( (int)sub_1800A95F0((unsigned __int64)v510, 4LL, (unsigned __int64 *)&v830) < 0
        || v514 + 3 > (_DWORD *)((char *)v827 + HIDWORD(v826)) )
      {
        goto LABEL_651;
      }
      v515 = v830;
      *v514 = 8;
      *v515 = v921;
    }
    else
    {
      if ( (int)sub_1800A9610(v495, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v878 = (int)Src;
      if ( (int)sub_1800A9610(HIDWORD(v826), (int)Src, (unsigned int *)&v826 + 1) < 0 )
        goto LABEL_651;
    }
    LODWORD(v826) = v826 + 1;
    if ( (int)sub_1800A9610(v503, v503, (unsigned int *)&Src) >= 0 )
    {
      v824 = (unsigned int)Src;
      if ( (int)sub_1800A9610(v516, 8, (unsigned int *)&Src) >= 0 )
      {
        v926 = (int)Src;
        if ( (int)sub_1800A9610(v517, (int)Src, &v824) >= 0 )
        {
          LODWORD(v818) = v824;
          v841 = 0LL;
          v518 = 0LL;
          v817 = 0;
          v873 = 0LL;
          v854 = 0LL;
          LODWORD(Src) = 0;
          v861 = 0LL;
          v833 = 0;
          v831 = 0LL;
          v828 = 0LL;
          v856 = 0;
          v922 = __rdtsc();
          v838 = 8;
          v519 = sub_1800A9610(8u, SHIDWORD(v826), &v838);
          if ( v519 >= 0 )
          {
            v522 = (v838 + 7) & 0xFFFFFFF8;
            if ( v522 >= v838 )
            {
              v838 = (v838 + 7) & 0xFFFFFFF8;
              v523 = v522;
              v524 = GetProcessHeap();
              v525 = HeapAlloc(v524, 8u, v523);
              if ( v525 )
              {
                v819 = (SIZE_T)v525;
                *v525 = v826;
                v519 = sub_1800A95F0((unsigned __int64)v525, 4LL, &v819);
                if ( v519 < 0
                  || (v527 = v819, *(_DWORD *)v819 = HIDWORD(v826), v519 = sub_1800A95F0(v527, v526, &v819), v519 < 0) )
                {
                  v521 = 0LL;
                  v520 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v525 + v838 - 8) = v922;
                  memcpy((void *)v819, v827, HIDWORD(v826));
                  v520 = v838;
                  v521 = v525;
                  v841 = v525;
                  v525 = 0LL;
                  v817 = v838;
                }
                if ( v525 )
                {
                  v528 = GetProcessHeap();
                  HeapFree(v528, 0, v525);
                  v520 = v817;
                  v521 = v841;
                }
              }
              else
              {
                v519 = -1073741801;
                v520 = 0;
                v521 = 0LL;
              }
            }
            else
            {
              v519 = -1073741675;
            }
          }
          v529 = v519 | 0x10000000;
          if ( v529 < 0 )
            goto LABEL_959;
          v888 = 0LL;
          v530 = 0LL;
          if ( !v521 )
          {
            v531 = -1073741811;
            goto LABEL_742;
          }
          v532 = v520;
          v851 = v520;
          if ( !v520 || (v829 = v520 + 8LL, v533 = (char *)sub_180053D1C(v829), (v819 = (SIZE_T)v533) == 0) )
          {
            v531 = -1073741823;
LABEL_732:
            v611 = v888;
            if ( v888 )
            {
              v612 = GetProcessHeap();
              HeapFree(v612, 0, v611);
              v888 = 0LL;
            }
            if ( v530 )
            {
              v613 = (void *)v530[1];
              if ( v613 )
              {
                v614 = GetProcessHeap();
                HeapFree(v614, 0, v613);
                v530[1] = 0LL;
              }
              v615 = (void *)v530[3];
              if ( v615 )
              {
                v616 = GetProcessHeap();
                HeapFree(v616, 0, v615);
                v530[3] = 0LL;
              }
              v617 = (void *)v530[5];
              if ( v617 )
              {
                v618 = GetProcessHeap();
                HeapFree(v618, 0, v617);
                v530[5] = 0LL;
              }
              v619 = GetProcessHeap();
              HeapFree(v619, 0, v530);
            }
LABEL_742:
            v529 = v531 | 0x10000000;
            if ( v529 < 0 )
              goto LABEL_959;
            v620 = (const void **)v873;
            LODWORD(dwBytes) = 4;
            v621 = sub_1800A9610(4u, *(_DWORD *)v873, (unsigned int *)&dwBytes);
            if ( v621 < 0
              || (v621 = sub_1800A9610(dwBytes, v622, (unsigned int *)&dwBytes), v621 < 0)
              || (v621 = sub_1800A9610(dwBytes, *((_DWORD *)v620 + 4), (unsigned int *)&dwBytes), v621 < 0)
              || (v621 = sub_1800A9610(dwBytes, v623, (unsigned int *)&dwBytes), v621 < 0) )
            {
              v624 = v853;
            }
            else
            {
              v621 = sub_1800A9610(dwBytes, *((_DWORD *)v620 + 8), (unsigned int *)&dwBytes);
              v624 = v853;
              if ( v621 >= 0 )
                v624 = dwBytes;
              v853 = v624;
            }
            if ( v621 >= 0 )
            {
              v625 = v624;
              v626 = GetProcessHeap();
              v627 = HeapAlloc(v626, 8u, v625);
              if ( v627 )
              {
                *v627 = *(_DWORD *)v620;
                j = v627;
                v621 = sub_1800A95F0((unsigned __int64)v627, 4LL, (unsigned __int64 *)&j);
                if ( v621 >= 0 )
                {
                  memcpy(j, v620[1], *(unsigned int *)v620);
                  v621 = sub_1800A95F0((unsigned __int64)j, *(unsigned int *)v620, (unsigned __int64 *)&j);
                  if ( v621 >= 0 )
                  {
                    v628 = j;
                    *(_DWORD *)j = *((_DWORD *)v620 + 4);
                    v621 = sub_1800A95F0((unsigned __int64)v628, 4LL, (unsigned __int64 *)&j);
                    if ( v621 >= 0 )
                    {
                      memcpy(j, v620[3], *((unsigned int *)v620 + 4));
                      v621 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v620 + 4), (unsigned __int64 *)&j);
                      if ( v621 >= 0 )
                      {
                        v629 = j;
                        *(_DWORD *)j = *((_DWORD *)v620 + 8);
                        v621 = sub_1800A95F0((unsigned __int64)v629, 4LL, (unsigned __int64 *)&j);
                        if ( v621 >= 0 )
                        {
                          memcpy(j, v620[5], *((unsigned int *)v620 + 8));
                          v621 = sub_1800A95F0((unsigned __int64)j, *((unsigned int *)v620 + 8), (unsigned __int64 *)&j);
                          if ( v621 >= 0 )
                          {
                            v854 = v627;
                            v627 = 0LL;
                            LODWORD(Src) = v853;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v627 )
                {
                  v630 = GetProcessHeap();
                  HeapFree(v630, 0, v627);
                }
              }
              else
              {
                v621 = -1073741801;
              }
            }
            v529 = v621 | 0x10000000;
            if ( v529 < 0 )
              goto LABEL_959;
            v923 = 0LL;
            v879 = 0;
            v924 = 0LL;
            v880 = 0;
            v855 = 8;
            v631 = sub_1800A9610(8u, (int)v818, &v855);
            v529 = v631 | 0x10000000;
            if ( v631 >= 0 )
            {
              v633 = (v855 + 7) & 0xFFFFFFF8;
              if ( v633 >= v855 )
              {
                v869 = (v855 + 7) & 0xFFFFFFF8;
                v634 = sub_1800A9610(v633, v632, &v869);
                v635 = v868;
                v529 = v634;
                if ( v634 >= 0 )
                  v635 = v869;
                v868 = v635;
              }
              else
              {
                v529 = -1073741675;
              }
              if ( v529 < 0 )
                goto LABEL_959;
              if ( !v827 || (unsigned int)v826 <= 1 )
                goto LABEL_799;
              v636 = (unsigned int *)v827;
              v637 = 0;
              j = v827;
              while ( 1 )
              {
                v638 = *v636;
                v529 = sub_1800A95F0((unsigned __int64)v636, 4LL, (unsigned __int64 *)&j);
                if ( v529 < 0 )
                  break;
                v529 = sub_1800A95F0((unsigned __int64)j, v638, (unsigned __int64 *)&j);
                if ( v529 < 0 )
                  break;
                v636 = (unsigned int *)j;
                if ( ++v637 )
                {
                  v639 = *(_DWORD *)j;
                  v529 = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v529 >= 0 )
                  {
                    v640 = j;
                    v879 = v639;
                    if ( !v639 )
                      v640 = 0LL;
                    v923 = v640;
                  }
                  break;
                }
              }
              if ( v529 < 0 )
                goto LABEL_959;
              if ( (unsigned int)v826 > 2 )
              {
                v641 = (unsigned int *)v827;
                v642 = 0;
                j = v827;
                while ( 1 )
                {
                  v643 = *v641;
                  v529 = sub_1800A95F0((unsigned __int64)v641, 4LL, (unsigned __int64 *)&j);
                  if ( v529 < 0 )
                    break;
                  v529 = sub_1800A95F0((unsigned __int64)j, v643, (unsigned __int64 *)&j);
                  if ( v529 < 0 )
                    break;
                  v641 = (unsigned int *)j;
                  if ( (unsigned int)++v642 >= 2 )
                  {
                    v645 = *(_DWORD *)j;
                    v529 = sub_1800A95F0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v529 >= 0 )
                    {
                      v646 = j;
                      v880 = v645;
                      if ( !v645 )
                        v646 = 0LL;
                      v924 = v646;
                    }
                    break;
                  }
                }
                if ( v529 < 0 )
                  goto LABEL_959;
                LODWORD(dwBytes) = 4;
                v529 = sub_1800A9610(4u, v644, (unsigned int *)&dwBytes);
                if ( v529 < 0
                  || (v529 = sub_1800A9610(dwBytes, v647, (unsigned int *)&dwBytes), v529 < 0)
                  || (v529 = sub_1800A9610(dwBytes, v648, (unsigned int *)&dwBytes), v529 < 0)
                  || (v529 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v529 < 0) )
                {
                  v650 = v867;
                }
                else
                {
                  v529 = sub_1800A9610(dwBytes, v649, (unsigned int *)&dwBytes);
                  v650 = v867;
                  if ( v529 >= 0 )
                    v650 = dwBytes;
                  v867 = v650;
                }
                if ( v529 < 0 )
                  goto LABEL_959;
                if ( v650 > 0x400000 )
                {
                  v529 = -2147418113;
LABEL_959:
                  v782 = v841;
                  if ( v841 )
                  {
                    v783 = GetProcessHeap();
                    HeapFree(v783, 0, v782);
                  }
                  v784 = v873;
                  if ( v873 )
                  {
                    v785 = (void *)*((_QWORD *)v873 + 1);
                    if ( v785 )
                    {
                      v786 = GetProcessHeap();
                      HeapFree(v786, 0, v785);
                      v784[1] = 0LL;
                    }
                    v787 = (void *)v784[3];
                    if ( v787 )
                    {
                      v788 = GetProcessHeap();
                      HeapFree(v788, 0, v787);
                      v784[3] = 0LL;
                    }
                    v789 = (void *)v784[5];
                    if ( v789 )
                    {
                      v790 = GetProcessHeap();
                      HeapFree(v790, 0, v789);
                      v784[5] = 0LL;
                    }
                    v791 = GetProcessHeap();
                    HeapFree(v791, 0, v784);
                    v873 = 0LL;
                  }
                  v792 = v854;
                  if ( v854 )
                  {
                    v793 = GetProcessHeap();
                    HeapFree(v793, 0, v792);
                  }
                  v794 = v861;
                  if ( v861 )
                  {
                    v795 = GetProcessHeap();
                    HeapFree(v795, 0, v794);
                  }
                  if ( v518 )
                  {
                    v796 = (void *)v518[1];
                    if ( v796 )
                    {
                      v797 = GetProcessHeap();
                      HeapFree(v797, 0, v796);
                      v518[1] = 0LL;
                    }
                    v798 = (void *)v518[3];
                    if ( v798 )
                    {
                      v799 = GetProcessHeap();
                      HeapFree(v799, 0, v798);
                      v518[3] = 0LL;
                    }
                    v800 = (void *)v518[5];
                    if ( v800 )
                    {
                      v801 = GetProcessHeap();
                      HeapFree(v801, 0, v800);
                      v518[5] = 0LL;
                    }
                    v802 = GetProcessHeap();
                    HeapFree(v802, 0, v518);
                  }
                  v803 = v828;
                  if ( v828 )
                  {
                    v804 = GetProcessHeap();
                    HeapFree(v804, 0, v803);
                  }
                  if ( v529 >= 0 )
                  {
                    if ( LODWORD(v875[0]) )
                    {
                      v805 = (unsigned int *)v875[1];
                      if ( v875[1] )
                      {
                        v828 = v875[1];
                        if ( (int)sub_1800A95F0((unsigned __int64)v875[1], 4LL, (unsigned __int64 *)&v828) >= 0 )
                        {
                          v809 = (int *)v828;
                          v904 = v807;
                          if ( !v807 )
                            v809 = 0LL;
                          v943 = v809;
                          if ( v807 == (_DWORD)v808 )
                          {
                            v910 = *v809;
                            if ( v910 >= 0 && v806 > 1 )
                            {
                              for ( j = v805;
                                    (int)sub_1800A95F0((unsigned __int64)v805, v808, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_1800A95F0((unsigned __int64)j, *v805, (unsigned __int64 *)&j) >= 0;
                                    v805 = (unsigned int *)j )
                              {
                                if ( v810 != -1 )
                                {
                                  if ( (int)sub_1800A95F0((unsigned __int64)j, v808, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v812 = j;
                                    v901 = v811;
                                    if ( !v811 )
                                      v812 = 0LL;
                                    v944 = v812;
                                    if ( v811 == 8 )
                                      v945 = *v812;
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
                  v113 = (void *)v950;
                  v112 = v822;
                  goto LABEL_653;
                }
                v833 = v650;
              }
              else
              {
LABEL_799:
                v529 = -1073741811;
              }
            }
            if ( v529 < 0 )
              goto LABEL_959;
            v651 = v833;
            v652 = GetProcessHeap();
            v653 = HeapAlloc(v652, 8u, v651);
            if ( v653 )
            {
              v654 = v653;
              v861 = v653;
              v529 = 0x10000000;
            }
            else
            {
              v529 = -805306345;
              v654 = 0LL;
            }
            if ( v529 < 0 )
              goto LABEL_959;
            if ( !v854 || !v654 )
            {
              v529 = -2147024809;
              goto LABEL_959;
            }
            v928[0] = v854;
            v929 = (int)Src;
            v930 = v833;
            v928[1] = v654;
            v931 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v656 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v928);
              v657 = v833;
              v529 = v656 | 0x10000000;
              if ( v656 >= 0 )
                v657 = v930;
              v833 = v657;
            }
            else
            {
              v658 = GetLastError();
              v529 = v658;
              if ( v658 > 0 )
                v529 = (unsigned __int16)v658 | 0x80070000;
              if ( v529 >= 0 )
                v529 = -2147467259;
              v657 = v833;
            }
            if ( v529 == -805306333 )
            {
              v529 = -2147024774;
              goto LABEL_959;
            }
            if ( v529 < 0 )
              goto LABEL_959;
            j = 0LL;
            if ( v657 < 4 )
              goto LABEL_846;
            v659 = (unsigned int)*v654;
            v660 = v654 + 1;
            LODWORD(v818) = *v654;
            if ( v654 + 1 >= v654 )
            {
              if ( v657 - 4 < (unsigned int)v659 )
                goto LABEL_846;
              v661 = (_DWORD *)((char *)v660 + v659);
              v819 = v659;
              v829 = (SIZE_T)v660 + v659;
              if ( (_DWORD *)((char *)v660 + v659) >= v660 && (unsigned int)v659 < 0xFFFFFFFC )
              {
                if ( v657 - ((_DWORD)v659 + 4) < 4 )
                  goto LABEL_846;
                v662 = *v661;
                v663 = v661 + 1;
                if ( v661 + 1 >= v661 )
                {
                  v664 = v659 + 8;
                  if ( (int)v659 + 8 >= (unsigned int)(v659 + 4) )
                  {
                    if ( v657 - v664 < (unsigned int)v662 )
                      goto LABEL_846;
                    v665 = (unsigned int *)((char *)v663 + v662);
                    if ( (unsigned int *)((char *)v663 + v662) >= v663 )
                    {
                      v666 = v664 + v662;
                      if ( v664 + (unsigned int)v662 >= v664 )
                      {
                        if ( v657 - v666 < 4 )
                          goto LABEL_846;
                        v667 = *v665;
                        v836 = v665 + 1;
                        if ( v665 + 1 >= v665 )
                        {
                          v668 = v666 + 4;
                          if ( v666 + 4 >= v666 )
                          {
                            if ( v657 - v668 < (unsigned int)v667 )
                              goto LABEL_846;
                            if ( v668 + (unsigned int)v667 >= v668 )
                            {
                              if ( v657 == v668 + (_DWORD)v667 && (unsigned int)(v667 + v662 + v659) + 12LL == v657 )
                              {
                                v669 = GetProcessHeap();
                                v670 = HeapAlloc(v669, 8u, 0x30uLL);
                                v671 = v670;
                                if ( !v670 )
                                {
                                  v672 = -1073741801;
LABEL_869:
                                  v518 = (SIZE_T *)j;
                                  v689 = 0LL;
                                  if ( v672 < 0 )
                                  {
                                    v689 = j;
                                    v518 = 0LL;
                                  }
                                  v831 = v518;
                                  if ( v689 )
                                  {
                                    v690 = (void *)v689[1];
                                    if ( v690 )
                                    {
                                      v691 = GetProcessHeap();
                                      HeapFree(v691, 0, v690);
                                      v689[1] = 0LL;
                                    }
                                    v692 = (void *)v689[3];
                                    if ( v692 )
                                    {
                                      v693 = GetProcessHeap();
                                      HeapFree(v693, 0, v692);
                                      v689[3] = 0LL;
                                    }
                                    v694 = (void *)v689[5];
                                    if ( v694 )
                                    {
                                      v695 = GetProcessHeap();
                                      HeapFree(v695, 0, v694);
                                      v689[5] = 0LL;
                                    }
                                    v696 = GetProcessHeap();
                                    HeapFree(v696, 0, v689);
                                    v831 = v518;
                                  }
LABEL_880:
                                  v529 = v672 | 0x10000000;
                                  if ( v529 < 0 )
                                    goto LABEL_959;
                                  v697 = 0LL;
                                  v698 = 0;
                                  v862 = 0LL;
                                  if ( !v518 || (v819 = v518[1]) == 0 || !*(_DWORD *)v518 )
                                  {
                                    v529 = -805306355;
                                    goto LABEL_959;
                                  }
                                  v699 = *(unsigned int *)v518;
                                  LODWORD(v834) = 0;
                                  if ( v699 )
                                  {
                                    v700 = v699 - 8;
                                    v836 = (void *)v700;
                                    v701 = (unsigned __int64)sub_180053D1C(v700);
                                    v851 = v701;
                                    v702 = (_BYTE *)v701;
                                    if ( v701 )
                                    {
                                      v703 = (unsigned __int8 *)v819;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      v704 = 0;
                                      v816 = 0;
                                      v705 = 0;
                                      v706 = v700 & 7;
                                      if ( (v700 & 7) != 0 )
                                      {
                                        v817 = 0;
                                        v825 = 0;
                                        v707 = 56;
                                        do
                                        {
                                          v708 = *v703++;
                                          if ( v705 >= 4 )
                                          {
                                            v709 = (v708 << v707) | v825;
                                            v825 = v709;
                                          }
                                          else
                                          {
                                            v709 = v825;
                                            LODWORD(v697) = (v708 << (v707 - 32)) | (unsigned int)v697;
                                          }
                                          ++v705;
                                          v707 -= 8;
                                        }
                                        while ( v705 < (int)v706 );
                                        v817 = (unsigned int)v697;
                                        v710 = (int)v697;
                                        v711 = v709 ^ 0x699A899C;
                                        v705 = v710 ^ 0x92F65A5;
                                        v712 = v705;
                                        v713 = v709 ^ 0x699A899C;
                                        if ( (v700 & 7) != 0 )
                                        {
                                          v714 = v702;
                                          do
                                          {
                                            v829 = (SIZE_T)(v714 + 1);
                                            if ( v698 >= 4 )
                                            {
                                              v713 = __ROL4__(v713, 8);
                                              v715 = v713;
                                            }
                                            else
                                            {
                                              v712 = __ROL4__(v712, 8);
                                              v715 = v712;
                                            }
                                            *v714 = v715;
                                            ++v698;
                                            v714 = (_BYTE *)v829;
                                          }
                                          while ( v698 < (int)v706 );
                                          v701 = v829;
                                          v704 = 0;
                                          v698 = 0;
                                        }
                                        else
                                        {
                                          v701 = (unsigned __int64)v702;
                                        }
                                        if ( v706 <= 4 )
                                        {
                                          LODWORD(v697) = 0;
                                          if ( v706 < 4 )
                                            v705 = (unsigned int)v705 >> (8 * (4 - v706)) << (8 * (4 - v706));
                                        }
                                        else
                                        {
                                          LODWORD(v697) = v711 >> (8 * (8 - v706)) << (8 * (8 - v706));
                                        }
                                      }
                                      else
                                      {
                                        v817 = 0;
                                      }
                                      v829 = v700 >> 3;
                                      if ( v700 >> 3 )
                                      {
                                        v716 = (_BYTE *)(v701 + 7);
                                        v717 = HIDWORD(j);
                                        v718 = v703 + 2;
                                        v719 = v829;
                                        LODWORD(v818) = WORD1(j);
                                        v720 = HIDWORD(j) ^ 0xAB69605E;
                                        v721 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        v722 = v817;
                                        v823 = WORD2(j);
                                        do
                                        {
                                          v723 = *(v718 - 1) | (*(v718 - 2) << 8);
                                          v724 = v718[2] << 8;
                                          v725 = *v718;
                                          v718 += 8;
                                          v726 = *(v718 - 7) | ((v725 | (v723 << 8)) << 8);
                                          v727 = v726 ^ v705;
                                          v728 = *(v718 - 3) | ((*(v718 - 4) | ((*(v718 - 5) | v724) << 8)) << 8);
                                          v729 = v720 ^ v727 ^ v728 ^ (unsigned int)v697;
                                          v730 = (__ROL4__(v729, 10) + v721 * __ROL4__(v729 + 1419157410, 5)) ^ v727;
                                          v731 = (WORD1(j) * __ROR4__(v717 + v730, 9) - __ROL4__(v730, 2)) ^ v729;
                                          v732 = (dwBytes * (v731 - v823) - (v731 >> 13)) ^ v730;
                                          v733 = (HIWORD(j) * __ROL4__(v732 ^ WORD1(j), 6) - __ROL4__(v732, 2)) ^ v731;
                                          v734 = (v717 - (v733 ^ 0xAB69605E)) ^ v732;
                                          v735 = ((_DWORD)v818 * (v823 ^ v734)) ^ __ROR4__(v734, 6) ^ v733;
                                          v736 = (__ROL4__(v735, 2) + dwBytes * __ROR4__(v717 + v735, 15)) ^ v734;
                                          v737 = (HIWORD(j) * __ROR4__(v736 + 1419157410, 14) - __ROL4__(v736, 8)) ^ v735;
                                          v738 = __ROR4__(v737, 10) ^ (v823 * __ROR4__(v737 ^ 0xAB69605E, 12)) ^ v736;
                                          v739 = (v738 >> 10) ^ (WORD1(j) * (v738 ^ HIWORD(j))) ^ v737;
                                          v740 = (HIWORD(j) * (dwBytes + __ROR4__(~v739, 5))) ^ v738;
                                          v741 = v739 ^ (v740 - HIWORD(j)) ^ 0xAB69605E;
                                          v742 = ((v741 >> 2) + v823 * __ROL4__(HIWORD(j) ^ v741, 2)) ^ v740;
                                          v743 = (__ROL4__(v742, 7) + WORD1(j) * __ROR4__(v742 - v717, 6)) ^ v741;
                                          v744 = (dwBytes * (v823 ^ v743) + __ROR4__(v743, 9)) ^ v742;
                                          v745 = (__ROL4__(v744, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v744, 5)) ^ v743;
                                          v746 = v717 ^ v745 ^ v744 ^ 0xAB69605E;
                                          v747 = (v823 * (__ROR4__(v746, 3) - WORD1(j))) ^ v745;
                                          v748 = (dwBytes * __ROR4__(v747 - v717, 1) - __ROR4__(v747, 6)) ^ v746;
                                          v749 = (__ROL4__(v748, 14) + HIWORD(j) * __ROL4__(v748 - 1419157410, 3)) ^ v747;
                                          v750 = (v823 * __ROL4__(v749 - 1419157410, 15) - __ROR4__(v749, 14)) ^ v748;
                                          v751 = (v750 >> 3) ^ (WORD1(j) * (dwBytes ^ v750)) ^ v749;
                                          v752 = v825 ^ v751;
                                          v825 = v728;
                                          v753 = v722 ^ __ROL4__(v751, 2) ^ (dwBytes * __ROL4__(v717 ^ v751, 4));
                                          v722 = v726;
                                          v754 = v753 ^ v750;
                                          v721 = v823;
                                          *(v716 - 4) = v754;
                                          *v716 = v752;
                                          v716 += 8;
                                          v755 = __ROR4__(v754, 8);
                                          *(v716 - 13) = v755;
                                          v756 = __ROR4__(v752, 8);
                                          *(v716 - 9) = v756;
                                          v757 = __ROR4__(v755, 8);
                                          *(v716 - 14) = v757;
                                          v758 = __ROR4__(v756, 8);
                                          *(v716 - 10) = v758;
                                          v759 = __ROR4__(v757, 8);
                                          v760 = __ROR4__(v758, 8);
                                          *(v716 - 15) = v759;
                                          *(v716 - 11) = v760;
                                          LODWORD(v697) = __ROR4__(v760, 8);
                                          v705 = __ROR4__(v759, 8);
                                          --v719;
                                        }
                                        while ( v719 );
                                        v704 = v816;
                                        v0 = 0;
                                        v4 = v814;
                                        v698 = 0;
                                        v518 = (SIZE_T *)v831;
                                        v700 = (SIZE_T)v836;
                                        v702 = (_BYTE *)v851;
                                      }
                                      for ( k = 0LL; k < v700; ++k )
                                        v704 ^= v702[k];
                                      if ( v704 == *(_QWORD *)(v700 + v819) )
                                      {
                                        v762 = (int)v834;
                                        v697 = v702;
                                        v862 = v702;
                                        v702 = 0LL;
                                        v698 = v700;
                                      }
                                      else
                                      {
                                        v697 = v862;
                                        v762 = -1073425151;
                                      }
                                      if ( v702 )
                                      {
                                        sub_18005EB70(v702);
                                        v697 = v862;
                                      }
                                      if ( v762 >= 0 )
                                      {
                                        v828 = v697;
                                        v529 = 0x10000000;
                                        v697 = 0LL;
                                        v856 = v698;
                                        v862 = 0LL;
                                        goto LABEL_921;
                                      }
                                    }
                                    else
                                    {
                                      v697 = v862;
                                    }
                                  }
                                  v698 = v856;
                                  v529 = -805306367;
LABEL_921:
                                  if ( v697 )
                                  {
                                    v763 = GetProcessHeap();
                                    HeapFree(v763, 0, v697);
                                    v698 = v856;
                                    v862 = 0LL;
                                  }
                                  if ( v529 < 0 )
                                    goto LABEL_959;
                                  v825 = 0;
                                  v819 = (SIZE_T)v828;
                                  if ( (unsigned int)v698 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)v828;
                                    v764 = sub_1800A95F0((unsigned __int64)v828, 4LL, &v819);
                                    if ( v764 < 0 )
                                      goto LABEL_958;
                                    v764 = sub_1800A9610(0, v765, &v825);
                                    if ( v764 < 0 )
                                      goto LABEL_958;
                                    if ( v698 - v825 >= v766 )
                                    {
                                      v764 = sub_1800A95F0(v819, v766, &v819);
                                      if ( v764 < 0 )
                                        goto LABEL_958;
                                      v764 = sub_1800A9610(v825, v767, &v825);
                                      if ( v764 < 0 )
                                        goto LABEL_958;
                                      if ( v698 - v825 >= v768 )
                                      {
                                        v764 = sub_1800A9610(v825, v768, &v825);
                                        if ( v764 < 0 )
                                          goto LABEL_958;
                                        v771 = (const void *)v819;
                                        v772 = (unsigned int)v770;
                                        if ( v769 + (unsigned __int64)(unsigned int)v698 >= v770 + v819
                                          && (unsigned int)v698 + v769 - v770 - v819 < 8 )
                                        {
                                          v817 = 0;
                                          v773 = 0LL;
                                          v764 = 0;
                                          if ( !v819 )
                                            goto LABEL_947;
                                          v764 = sub_1800A95F0(v819, (unsigned int)v770, &v829);
                                          if ( v764 < 0 )
                                            goto LABEL_955;
                                          v775 = v829;
                                          if ( (unsigned __int64)v771 < v829 )
                                          {
                                            while ( 1 )
                                            {
                                              v764 = sub_1800A95F0((unsigned __int64)v774, 4LL, &v829);
                                              if ( v764 < 0 )
                                                goto LABEL_955;
                                              if ( v829 > v777 )
                                                goto LABEL_950;
                                              v778 = sub_1800A9610(4u, *v776, (unsigned int *)&v818);
                                              v764 = v778;
                                              if ( v778 >= 0 )
                                                v780 = (unsigned int)v818;
                                              v857 = v780;
                                              if ( v778 < 0 )
                                                goto LABEL_955;
                                              v764 = sub_1800A95F0(v779, v780, (unsigned __int64 *)&v836);
                                              if ( v764 < 0 )
                                                goto LABEL_955;
                                              v774 = v836;
                                              if ( (unsigned __int64)v836 > v775 )
                                                goto LABEL_950;
                                              ++v817;
                                              if ( (unsigned __int64)v836 >= v775 )
                                              {
                                                LODWORD(v770) = v772;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v774 == (void *)v775 )
                                          {
LABEL_947:
                                            if ( (_DWORD)v770 )
                                            {
                                              v781 = GetProcessHeap();
                                              v773 = HeapAlloc(v781, 8u, v772);
                                              if ( !v773 )
                                              {
                                                v764 = -1073741801;
                                                goto LABEL_955;
                                              }
                                              v764 = 0;
                                            }
                                            if ( v771 )
                                              memcpy(v773, v771, v772);
                                            LODWORD(v875[0]) = v817;
                                            v875[1] = v773;
LABEL_955:
                                            if ( v764 < 0 || (_DWORD)Src == LODWORD(v875[0]) )
                                              goto LABEL_958;
                                            goto LABEL_957;
                                          }
LABEL_950:
                                          v764 = -1073741811;
LABEL_958:
                                          v529 = v764 | 0x10000000;
                                          goto LABEL_959;
                                        }
                                      }
                                    }
                                  }
LABEL_957:
                                  v764 = -1073741762;
                                  goto LABEL_958;
                                }
                                v673 = (char *)v861 + 4;
                                if ( v861 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v670 = 0;
                                  v670[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v670 = (_DWORD)v818;
                                  v674 = GetProcessHeap();
                                  v675 = HeapAlloc(v674, 8u, v819);
                                  if ( !v675 )
                                    goto LABEL_850;
                                  v671[1] = v675;
                                  memcpy(v675, v673, v819);
                                }
                                v676 = (const void *)(v829 + 4);
                                if ( v829 == -4LL )
                                {
                                  *((_DWORD *)v671 + 4) = 0;
                                  v671[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v671 + 4) = v662;
                                  v677 = GetProcessHeap();
                                  v678 = HeapAlloc(v677, 8u, v662);
                                  if ( !v678 )
                                    goto LABEL_850;
                                  v671[3] = v678;
                                  memcpy(v678, v676, v662);
                                }
                                v679 = v836;
                                if ( !v836 )
                                {
                                  *((_DWORD *)v671 + 8) = 0;
                                  v671[5] = 0LL;
                                  goto LABEL_860;
                                }
                                *((_DWORD *)v671 + 8) = v667;
                                v680 = GetProcessHeap();
                                v681 = HeapAlloc(v680, 8u, v667);
                                if ( v681 )
                                {
                                  v671[5] = v681;
                                  memcpy(v681, v679, v667);
LABEL_860:
                                  j = v671;
                                  v672 = 0;
                                  v671 = 0LL;
LABEL_861:
                                  if ( v671 )
                                  {
                                    v682 = (void *)v671[1];
                                    if ( v682 )
                                    {
                                      v683 = GetProcessHeap();
                                      HeapFree(v683, 0, v682);
                                      v671[1] = 0LL;
                                    }
                                    v684 = (void *)v671[3];
                                    if ( v684 )
                                    {
                                      v685 = GetProcessHeap();
                                      HeapFree(v685, 0, v684);
                                      v671[3] = 0LL;
                                    }
                                    v686 = (void *)v671[5];
                                    if ( v686 )
                                    {
                                      v687 = GetProcessHeap();
                                      HeapFree(v687, 0, v686);
                                      v671[5] = 0LL;
                                    }
                                    v688 = GetProcessHeap();
                                    HeapFree(v688, 0, v671);
                                  }
                                  goto LABEL_869;
                                }
LABEL_850:
                                v672 = -1073741801;
                                goto LABEL_861;
                              }
LABEL_846:
                              v672 = -1073741762;
                              goto LABEL_880;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v672 = -1073741675;
            goto LABEL_880;
          }
          v534 = (unsigned __int8 *)v841;
          v535 = 0;
          v816 = 0;
          v536 = 0LL;
          if ( v532 )
          {
            do
              v535 ^= *((_BYTE *)v841 + v536++);
            while ( v536 < v532 );
            v816 = v535;
          }
          v537 = v533;
          v834 = (LPVOID *)v533;
          j = (void *)0xC81ECB17B1B54A58LL;
          v538 = -1;
          v817 = 0;
          v823 = 0;
          v539 = 0;
          v540 = v532 & 7;
          if ( (v532 & 7) != 0 )
          {
            v823 = 0;
            v817 = 0;
            v541 = 0;
            v542 = 56;
            v543 = 0;
            do
            {
              v544 = *v534++;
              if ( v541 >= 4 )
              {
                v545 = (v544 << v542) | v817;
                v817 = v545;
              }
              else
              {
                v545 = v817;
                v543 |= v544 << (v542 - 32);
              }
              ++v541;
              v542 -= 8;
            }
            while ( v541 < (int)v540 );
            v823 = v543;
            v539 = v543 ^ 0xB17A307A;
            v546 = v545 ^ 0x42F6B18D;
            v547 = v543 ^ 0xB17A307A;
            v548 = v546;
            if ( (v532 & 7) != 0 )
            {
              v549 = v834;
              v550 = 0;
              do
              {
                v836 = v549 + 1;
                if ( v550 >= 4 )
                {
                  v548 = __ROL4__(v548, 8);
                  v551 = v548;
                }
                else
                {
                  v547 = __ROL4__(v547, 8);
                  v551 = v547;
                }
                *v549 = v551;
                ++v550;
                v549 = v836;
              }
              while ( v550 < (int)v540 );
              v537 = (char *)v836;
              v4 = v814;
              v834 = (LPVOID *)v836;
            }
            else
            {
              v537 = (char *)v834;
            }
            if ( v540 > 4 )
            {
              v538 = v546 >> (8 * (8 - v540)) << (8 * (8 - v540));
LABEL_709:
              v537 = (char *)v834;
              goto LABEL_710;
            }
            v538 = 0;
            if ( v540 < 4 )
            {
              v539 = v539 >> (8 * (4 - v540)) << (8 * (4 - v540));
              goto LABEL_709;
            }
          }
LABEL_710:
          v836 = (void *)(v532 >> 3);
          if ( v532 >> 3 )
          {
            v552 = v537 + 7;
            v553 = (char *)v836;
            v554 = v534 + 2;
            v555 = v817;
            v556 = v823;
            v557 = WORD2(j);
            LODWORD(v834) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v824 = WORD1(j);
            do
            {
              v558 = *(v554 - 1) | (*(v554 - 2) << 8);
              v559 = v554[2] << 8;
              v560 = *v554;
              v554 += 8;
              v561 = *(v554 - 7) | ((v560 | (v558 << 8)) << 8);
              v562 = *(v554 - 3) | ((*(v554 - 4) | ((*(v554 - 5) | v559) << 8)) << 8);
              v563 = v562 ^ v538;
              v564 = HIDWORD(j) ^ v561 ^ (v563 - 19032) ^ v539;
              v565 = (__ROR4__(v564, 7) + WORD1(j) * __ROR4__(HIDWORD(j) ^ v564, 15)) ^ v563;
              v566 = (v557 * __ROR4__(v565 - 1313519016, 9) - __ROR4__(v565, 10)) ^ v564;
              v567 = (__ROL4__(v566, 5) + HIWORD(j) * __ROL4__(v557 ^ v566, 4)) ^ v565;
              v568 = (HIDWORD(j) - (v567 ^ 0xB1B54A58)) ^ v566;
              v569 = (WORD1(j) * (v568 - 19032) - (v568 >> 6)) ^ v567;
              v570 = (19032 * (v557 ^ __ROR4__(v569, 15))) ^ v568;
              v571 = (v557 * (HIWORD(j) + __ROR4__(~v570, 3))) ^ v569;
              v572 = (v571 - 19032 - HIDWORD(j)) ^ v570;
              v573 = (v824 * ((unsigned int)v834 ^ v572)) ^ __ROR4__(v572, 10) ^ v571;
              v574 = __ROR4__(v573, 3) ^ (v557 * __ROL4__(v573 ^ 0x4A58, 6)) ^ v572;
              v575 = (19032 * (__ROR4__(v574, 15) - HIWORD(j))) ^ v573;
              v576 = (v575 >> 15) ^ (19032 * __ROL4__(v575 - v557, 3)) ^ (v575 >> 1) ^ (19032 * (HIWORD(j) ^ v575)) ^ v574;
              v577 = (WORD1(j) * (v576 - v557) - (v576 >> 13)) ^ v575;
              v578 = __ROR4__(v577, 11) ^ (v557 * __ROR4__(-1313519016 - v577, 9)) ^ v576;
              v579 = (v578 + 1313519016 - HIWORD(j)) ^ v577;
              v580 = (19032 * (v824 ^ v579) - __ROR4__(v579, 7)) ^ v578;
              v581 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v580, 4) - __ROR4__(v580, 16)) ^ v579;
              v582 = (__ROR4__(v581, 4) + v557 * __ROR4__(-1313519016 - v581, 10)) ^ v580;
              v583 = __ROR4__(v582, 9) ^ (HIWORD(j) * __ROR4__(v582 + 1313519016, 4)) ^ v581;
              v584 = (19032 * __ROL4__(HIDWORD(j) ^ v583, 8) - __ROL4__(v583, 2)) ^ v582;
              v585 = (WORD1(j) * __ROR4__(HIDWORD(j) - v584, 11) - __ROR4__(v584, 12)) ^ v583;
              v586 = (v585 >> 8) ^ (v557 * (WORD1(j) ^ v585)) ^ v584;
              v587 = v586 ^ v585;
              v588 = v556 ^ v586;
              *(v552 - 4) = v588;
              v556 = v561;
              v589 = v555 ^ HIDWORD(j) ^ v587 ^ 0xB1B54A58;
              v590 = __ROR4__(v588, 8);
              *v552 = v589;
              v555 = v562;
              *(v552 - 5) = v590;
              v552 += 8;
              v591 = __ROR4__(v589, 8);
              *(v552 - 9) = v591;
              v592 = __ROR4__(v590, 8);
              *(v552 - 14) = v592;
              v593 = __ROR4__(v591, 8);
              *(v552 - 10) = v593;
              v594 = __ROR4__(v592, 8);
              v595 = __ROR4__(v593, 8);
              *(v552 - 15) = v594;
              *(v552 - 11) = v595;
              v538 = __ROR4__(v595, 8);
              v539 = __ROR4__(v594, 8);
              --v553;
            }
            while ( v553 );
            v535 = v816;
            v0 = 0;
            v4 = v814;
            v518 = 0LL;
            v532 = v851;
            v530 = 0LL;
          }
          v596 = (void *)v819;
          *(_QWORD *)(v819 + v532) = v535;
          v597 = v829;
          v938 = v829;
          v888 = v596;
          v940 = 8LL;
          v939 = &qword_180700B38;
          v942 = 160LL;
          v941 = xmmword_180700B50;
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
            memcpy(v602, (const void *)v819, v597);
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
              v530 = v600;
              *v606 = qword_180700B38;
              v531 = 0;
              v600 = 0LL;
            }
            else
            {
LABEL_720:
              v531 = -1073741801;
            }
            if ( v600 )
            {
              v829 = *((_QWORD *)v600 + 1);
              if ( v829 )
              {
                v607 = GetProcessHeap();
                HeapFree(v607, 0, (LPVOID)v829);
                *((_QWORD *)v600 + 1) = 0LL;
              }
              v829 = *((_QWORD *)v600 + 3);
              if ( v829 )
              {
                v608 = GetProcessHeap();
                HeapFree(v608, 0, (LPVOID)v829);
                *((_QWORD *)v600 + 3) = 0LL;
              }
              v829 = *((_QWORD *)v600 + 5);
              if ( v829 )
              {
                v609 = GetProcessHeap();
                HeapFree(v609, 0, (LPVOID)v829);
                *((_QWORD *)v600 + 5) = 0LL;
              }
              v610 = GetProcessHeap();
              HeapFree(v610, 0, v600);
            }
          }
          else
          {
            v531 = -1073741801;
          }
          if ( v531 >= 0 )
          {
            v873 = v530;
            v530 = 0LL;
          }
          goto LABEL_732;
        }
      }
    }
LABEL_651:
    v113 = v120;
    goto LABEL_652;
  }
LABEL_661:
  v5 = v864;
  v909 = v865;
  v890 = (int *)v899;
  v841 = 0LL;
LABEL_12:
  sub_18005A728(&v841);
  if ( v4 >= 0 )
  {
    if ( v5 == 4 )
    {
      v951 = *v890;
      goto LABEL_6;
    }
    goto LABEL_9;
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
      goto LABEL_1009;
    }
    if ( v4 != -2147024774 )
      goto LABEL_1009;
LABEL_9:
    v843 = -1073418210;
    goto LABEL_6;
  }
  v4 = -1073418222;
LABEL_1009:
  v843 = v4;
LABEL_6:
  sub_18005A728((void **)&v890);
  v2 = v951;
  if ( v843 < 0 )
    v2 = 0;
  LOBYTE(v0) = v2 == 1;
  return v0;
}
