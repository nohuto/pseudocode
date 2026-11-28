/*
 * XREFs of sub_1800A9458 @ 0x1800A9458
 * Callers:
 *     sub_1800A8B90 @ 0x1800A8B90 (sub_1800A8B90.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D35A8 @ 0x1804D35A8 (sub_1804D35A8.c)
 */

int __fastcall sub_1800A9458(WCHAR *a1)
{
  void *v1; // rsi
  LPWSTR v2; // r12
  void *v3; // rbx
  char v4; // r15
  int v5; // r14d
  int result; // eax
  char v7; // bl
  unsigned __int8 v8; // di
  void *v9; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  _OWORD *v12; // r12
  _OWORD *v13; // rax
  HANDLE v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r13
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  unsigned int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // eax
  __int64 v34; // rdx
  int v35; // r9d
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // eax
  unsigned int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  unsigned int v47; // r10d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // esi
  HANDLE v51; // rax
  void *v52; // rax
  void *v53; // rsi
  unsigned int *v54; // r9
  unsigned int v55; // r11d
  _DWORD *v56; // rax
  int v57; // eax
  int v58; // eax
  unsigned int v59; // r11d
  __int64 v60; // rdx
  unsigned int *v61; // r9
  int v62; // eax
  __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  _OWORD *v67; // rax
  __int64 v68; // rcx
  int v69; // eax
  unsigned int v70; // r11d
  __int64 v71; // rdx
  unsigned int *v72; // r9
  int v73; // eax
  unsigned int v74; // ecx
  __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  _DWORD *v78; // r9
  _QWORD *v79; // rax
  int v80; // eax
  __int64 v81; // rdx
  unsigned int *v82; // r9
  int v83; // eax
  __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  __int64 v89; // r9
  int v90; // eax
  __int64 v91; // rdx
  unsigned int *v92; // r9
  int v93; // eax
  __int64 v94; // r9
  unsigned int v95; // r10d
  _DWORD *v96; // r9
  __int64 v97; // r11
  void *v98; // rcx
  int v99; // eax
  unsigned int v100; // r11d
  __int64 v101; // rdx
  unsigned int *v102; // r9
  int v103; // eax
  __int64 v104; // r9
  unsigned int v105; // r10d
  int v106; // r11d
  unsigned int *v107; // r9
  _DWORD *v108; // rax
  void *v109; // rsi
  HANDLE v110; // rax
  void *v111; // rsi
  HANDLE v112; // rax
  HANDLE v113; // rax
  void *v114; // rsi
  HANDLE v115; // rax
  void *v116; // r13
  HANDLE v117; // rax
  _OWORD *v118; // rax
  _OWORD *v119; // r12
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
  _DWORD *v140; // rax
  int v141; // r11d
  unsigned int v142; // r10d
  LPVOID v143; // r11
  __int64 v144; // r9
  int v145; // eax
  unsigned int v146; // r11d
  __int64 v147; // rdx
  unsigned int *v148; // r9
  int v149; // eax
  unsigned int v150; // ecx
  __int64 v151; // r9
  unsigned int v152; // r10d
  int v153; // r11d
  unsigned int *v154; // r9
  _DWORD *v155; // rax
  int v156; // eax
  __int64 v157; // rcx
  unsigned int v158; // r10d
  int v159; // eax
  unsigned int v160; // r10d
  unsigned int v161; // r9d
  unsigned int v162; // r11d
  int v163; // eax
  unsigned int v164; // r9d
  unsigned int v165; // r11d
  int v166; // eax
  unsigned int v167; // r9d
  unsigned int v168; // r11d
  int v169; // eax
  unsigned int v170; // r9d
  unsigned int v171; // r11d
  int v172; // eax
  unsigned int v173; // r9d
  unsigned int v174; // eax
  unsigned int v175; // r12d
  _DWORD *v176; // r13
  LPVOID v177; // r9
  int v178; // r14d
  unsigned int v179; // eax
  unsigned int v180; // esi
  HANDLE v181; // rax
  _DWORD *v182; // rsi
  __int64 v183; // r9
  __int64 v184; // r9
  unsigned int v185; // r11d
  void *v186; // rcx
  HANDLE v187; // rax
  _QWORD *v188; // r13
  int v189; // r14d
  unsigned __int64 v190; // rsi
  _BYTE *v191; // rax
  char *v192; // r12
  unsigned __int8 *v193; // r9
  unsigned __int8 v194; // dl
  unsigned __int64 v195; // rcx
  _BYTE *v196; // r14
  int v197; // r11d
  unsigned int v198; // r10d
  unsigned int v199; // eax
  int v200; // r12d
  int v201; // r11d
  char v202; // r10
  int v203; // r8d
  int v204; // ecx
  unsigned int v205; // r11d
  int v206; // r12d
  unsigned int v207; // ecx
  unsigned int v208; // r8d
  char v209; // di
  _BYTE *v210; // rdx
  char *v211; // r14
  unsigned __int8 *v212; // rcx
  int v213; // edi
  int v214; // r12d
  int v215; // esi
  int v216; // r9d
  int v217; // r8d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  unsigned int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  unsigned int v230; // r11d
  unsigned int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  int v234; // r11d
  int v235; // r10d
  int v236; // r11d
  int v237; // r10d
  int v238; // r11d
  int v239; // r10d
  unsigned int v240; // r11d
  int v241; // r10d
  unsigned int v242; // r11d
  int v243; // r10d
  int v244; // r11d
  int v245; // r11d
  int v246; // r10d
  int v247; // r11d
  int v248; // r10d
  int v249; // r11d
  int v250; // r10d
  int v251; // r11d
  unsigned int v252; // r14d
  HANDLE v253; // rax
  _DWORD *v254; // rax
  _DWORD *v255; // rsi
  HANDLE v256; // rax
  void *v257; // rax
  HANDLE v258; // rax
  _OWORD *v259; // rax
  HANDLE v260; // rax
  _QWORD *v261; // rax
  void *v262; // r12
  HANDLE v263; // rax
  void *v264; // r12
  HANDLE v265; // rax
  void *v266; // r12
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  const void **v276; // r12
  unsigned int v277; // r9d
  int v278; // r14d
  unsigned int v279; // r9d
  unsigned int v280; // eax
  unsigned int v281; // esi
  HANDLE v282; // rax
  _DWORD *v283; // rsi
  __int64 v284; // r9
  __int64 v285; // r9
  __int64 v286; // r9
  void *v287; // rcx
  __int64 v288; // r9
  __int64 v289; // r9
  void *v290; // rcx
  __int64 v291; // r9
  HANDLE v292; // rax
  int v293; // eax
  unsigned int v294; // ecx
  unsigned int v295; // eax
  __int64 v296; // r9
  int v297; // eax
  unsigned int *v298; // rcx
  unsigned int v299; // r12d
  int v300; // r10d
  int v301; // r10d
  void *v302; // rax
  unsigned int *v303; // rcx
  unsigned int v304; // r12d
  int v305; // r10d
  int v306; // r10d
  void *v307; // rax
  unsigned int v308; // ecx
  unsigned int v309; // r11d
  unsigned int v310; // eax
  unsigned int v311; // esi
  HANDLE v312; // rax
  unsigned int *v313; // rax
  unsigned int *v314; // rsi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v316; // eax
  unsigned int v317; // edx
  signed int LastError; // eax
  int v319; // r14d
  void *v320; // rsi
  HANDLE v321; // rax
  _QWORD *v322; // r12
  void *v323; // rsi
  HANDLE v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  void *v332; // rsi
  HANDLE v333; // rax
  void *v334; // rsi
  HANDLE v335; // rax
  void *v336; // rsi
  HANDLE v337; // rax
  void *v338; // rsi
  HANDLE v339; // rax
  HANDLE v340; // rax
  void *v341; // rsi
  HANDLE v342; // rax
  __int64 v343; // r11
  int v344; // r9d
  int *v345; // rax
  SIZE_T v346; // r13
  unsigned int *v347; // rcx
  unsigned int *v348; // r9
  SIZE_T v349; // r14
  unsigned int *v350; // rcx
  unsigned int v351; // r9d
  unsigned int *v352; // r10
  unsigned int v353; // r8d
  SIZE_T v354; // r12
  unsigned int v355; // ecx
  HANDLE v356; // rax
  _QWORD *v357; // rsi
  int v358; // r14d
  HANDLE v359; // rax
  void *v360; // rax
  char *v361; // r13
  HANDLE v362; // rax
  void *v363; // rax
  void *v364; // r14
  HANDLE v365; // rax
  void *v366; // rax
  void *v367; // r12
  HANDLE v368; // rax
  void *v369; // r12
  HANDLE v370; // rax
  void *v371; // r12
  HANDLE v372; // rax
  HANDLE v373; // rax
  _QWORD *v374; // rsi
  void *v375; // r12
  HANDLE v376; // rax
  void *v377; // r12
  HANDLE v378; // rax
  void *v379; // r12
  HANDLE v380; // rax
  HANDLE v381; // rax
  unsigned int v382; // r12d
  unsigned int v383; // eax
  SIZE_T v384; // r14
  void *v385; // rax
  int v386; // r11d
  _BYTE *v387; // r13
  unsigned __int8 *v388; // r9
  unsigned __int8 v389; // dl
  _BYTE *v390; // rsi
  unsigned int v391; // r8d
  char v392; // r10
  int v393; // ebx
  int v394; // eax
  int v395; // ecx
  unsigned int v396; // r10d
  unsigned int v397; // r11d
  int v398; // eax
  int v399; // ecx
  int v400; // ebx
  char v401; // di
  int v402; // edx
  _BYTE *v403; // r14
  char *v404; // rsi
  unsigned __int8 *v405; // rcx
  int v406; // ebx
  int v407; // r12d
  unsigned int v408; // r13d
  int v409; // r9d
  int v410; // r10d
  int v411; // r8d
  int v412; // eax
  int v413; // r8d
  unsigned int v414; // r11d
  int v415; // r10d
  unsigned int v416; // r11d
  int v417; // r10d
  int v418; // r11d
  unsigned int v419; // r10d
  int v420; // r11d
  int v421; // r10d
  int v422; // r11d
  unsigned int v423; // r10d
  int v424; // r11d
  int v425; // r10d
  unsigned int v426; // r11d
  int v427; // r10d
  int v428; // r11d
  int v429; // r10d
  int v430; // r11d
  int v431; // r10d
  int v432; // r11d
  int v433; // r10d
  int v434; // r11d
  unsigned int v435; // r10d
  int v436; // r11d
  int v437; // ecx
  int v438; // eax
  int v439; // r11d
  int v440; // ecx
  int v441; // r10d
  int v442; // r10d
  int v443; // r11d
  int v444; // r10d
  int v445; // r11d
  int v446; // r10d
  int v447; // r11d
  SIZE_T i; // rax
  void *v449; // rsi
  int v450; // r14d
  HANDLE v451; // rax
  __int64 v452; // r9
  unsigned int v453; // r10d
  __int64 v454; // r9
  __int64 v455; // r10
  void *v456; // r11
  void *v457; // rsi
  SIZE_T v458; // r13
  void *v459; // r12
  void *v460; // r9
  void *v461; // r11
  unsigned int *v462; // r9
  unsigned __int64 v463; // r11
  int v464; // eax
  __int64 v465; // r9
  unsigned int v466; // r10d
  HANDLE v467; // rax
  LPVOID v468; // rcx
  __int64 v469; // r9
  __int64 v470; // r9
  unsigned int v471; // r10d
  int v472; // r9d
  int v473; // r9d
  _QWORD *v474; // rax
  LPVOID v475; // rcx
  __int64 v476; // r9
  __int64 v477; // r9
  unsigned int v478; // r10d
  int v479; // r9d
  int v480; // r9d
  _DWORD *v481; // rax
  LPVOID v482; // rcx
  __int64 v483; // r9
  __int64 v484; // r9
  unsigned int v485; // r10d
  int v486; // r9d
  int v487; // r10d
  void *v488; // r11
  unsigned int *v489; // rcx
  __int64 v490; // r9
  unsigned int v491; // esi
  __int64 v492; // r9
  int v493; // r9d
  int v494; // r9d
  unsigned int *v495; // rax
  unsigned int v496; // esi
  unsigned int *v497; // rcx
  __int64 v498; // r9
  unsigned int v499; // r12d
  __int64 v500; // r9
  unsigned int v501; // r10d
  const void *v502; // r11
  int v503; // r9d
  int v504; // r9d
  _DWORD *v505; // rax
  int v506; // ecx
  void *v507; // rbx
  HANDLE v508; // rax
  void *v509; // rbx
  HANDLE v510; // rax
  HANDLE v511; // rax
  HANDLE v512; // rax
  unsigned int v513; // ebx
  unsigned int *v514; // r9
  __int64 v515; // r9
  int v516; // r10d
  unsigned int v517; // r11d
  int v518; // eax
  _DWORD *v519; // r9
  _OWORD *v520; // rcx
  __int64 v521; // rdx
  unsigned int v522; // r10d
  LPVOID v523; // r11
  __int64 v524; // r9
  unsigned int *v525; // r10
  __int64 v526; // r9
  __int64 v527; // r10
  int v528; // r11d
  int v529; // eax
  _DWORD *v530; // r10
  _QWORD *v531; // rcx
  unsigned int v532; // r10d
  unsigned int *v533; // r10
  __int64 v534; // r9
  __int64 v535; // r10
  int v536; // r11d
  _DWORD *v537; // r10
  _QWORD *v538; // rax
  __int64 v539; // rcx
  unsigned int v540; // r9d
  LPVOID *v541; // r11
  LPVOID *v542; // r13
  int v543; // esi
  unsigned int v544; // r9d
  void *v545; // r10
  void *v546; // r11
  unsigned int v547; // eax
  unsigned int v548; // esi
  HANDLE v549; // rax
  char *v550; // rax
  char *v551; // r12
  __int64 v552; // r9
  SIZE_T v553; // rcx
  HANDLE v554; // rax
  int v555; // esi
  _QWORD *v556; // r12
  int v557; // esi
  unsigned __int64 v558; // rsi
  char *v559; // rax
  unsigned __int8 *v560; // r9
  unsigned __int8 v561; // dl
  unsigned __int64 v562; // rcx
  char *v563; // rcx
  unsigned int v564; // r10d
  int v565; // r11d
  unsigned int v566; // eax
  int v567; // r11d
  char v568; // r10
  int v569; // edi
  int v570; // r8d
  int v571; // ecx
  unsigned int v572; // r11d
  unsigned int v573; // ecx
  unsigned int v574; // r8d
  _BYTE *v575; // rdi
  int v576; // ebx
  char v577; // r14
  _BYTE *v578; // rdx
  char *v579; // rdi
  unsigned __int8 *v580; // rcx
  int v581; // r13d
  int v582; // r12d
  int v583; // esi
  int v584; // r9d
  int v585; // r8d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  unsigned int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  int v595; // r10d
  int v596; // r11d
  int v597; // r10d
  unsigned int v598; // r11d
  unsigned int v599; // r10d
  int v600; // r11d
  int v601; // r10d
  int v602; // r11d
  int v603; // r10d
  int v604; // r11d
  int v605; // r10d
  int v606; // r11d
  int v607; // r10d
  unsigned int v608; // r11d
  int v609; // r10d
  int v610; // r11d
  int v611; // r10d
  unsigned int v612; // r11d
  int v613; // r10d
  int v614; // r11d
  int v615; // r10d
  int v616; // r11d
  int v617; // r10d
  int v618; // r11d
  void *v619; // rcx
  unsigned int v620; // esi
  HANDLE v621; // rax
  _DWORD *v622; // rax
  _DWORD *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rax
  HANDLE v626; // rax
  _OWORD *v627; // rax
  HANDLE v628; // rax
  _QWORD *v629; // rax
  HANDLE v630; // rax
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
  const void **v643; // r12
  int v644; // esi
  unsigned int v645; // r9d
  void *v646; // r11
  unsigned int v647; // r9d
  unsigned int v648; // eax
  unsigned int v649; // ebx
  HANDLE v650; // rax
  _DWORD *v651; // rax
  __int64 v652; // r9
  void *v653; // rbx
  __int64 v654; // r9
  int v655; // eax
  __int64 v656; // r9
  void *v657; // rcx
  __int64 v658; // r9
  int v659; // eax
  __int64 v660; // r9
  void *v661; // rcx
  __int64 v662; // r9
  int v663; // eax
  HANDLE v664; // rax
  int v665; // eax
  unsigned int v666; // ecx
  unsigned int v667; // eax
  __int64 v668; // r9
  int v669; // eax
  unsigned int *v670; // rcx
  int v671; // ebx
  unsigned int v672; // r12d
  int v673; // ebx
  void *v674; // rax
  unsigned int v675; // ebx
  HANDLE v676; // rax
  _DWORD *v677; // rax
  _DWORD *v678; // rbx
  unsigned int *v679; // rcx
  int v680; // ebx
  unsigned int v681; // r12d
  __int64 v682; // r9
  int v683; // ebx
  void *v684; // rax
  unsigned int v685; // r10d
  unsigned int v686; // r11d
  unsigned int v687; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v689; // eax
  unsigned int v690; // edx
  signed int v691; // eax
  SIZE_T v692; // rcx
  _DWORD *v693; // r8
  unsigned int *v694; // r10
  SIZE_T v695; // rsi
  unsigned int *v696; // r8
  unsigned int v697; // r10d
  unsigned int *v698; // r11
  unsigned int v699; // r9d
  SIZE_T v700; // r12
  unsigned int v701; // r8d
  HANDLE v702; // rax
  _QWORD *v703; // rax
  _QWORD *v704; // rbx
  int v705; // esi
  HANDLE v706; // rax
  HANDLE v707; // rax
  char *v708; // r13
  HANDLE v709; // rax
  void *v710; // rax
  const void *v711; // r13
  HANDLE v712; // rax
  void *v713; // rax
  void *v714; // rsi
  HANDLE v715; // rax
  void *v716; // rax
  void *v717; // r12
  HANDLE v718; // rax
  void *v719; // r12
  HANDLE v720; // rax
  void *v721; // r12
  HANDLE v722; // rax
  HANDLE v723; // rax
  _QWORD *v724; // rbx
  void *v725; // r12
  HANDLE v726; // rax
  void *v727; // r12
  HANDLE v728; // rax
  void *v729; // r12
  void *v730; // rbx
  unsigned int v731; // r12d
  __int64 v732; // rsi
  SIZE_T v733; // rsi
  SIZE_T v734; // rax
  unsigned int v735; // r11d
  _BYTE *v736; // r9
  unsigned __int8 *v737; // rbx
  unsigned __int8 v738; // dl
  unsigned int v739; // r8d
  int v740; // r10d
  char v741; // di
  int v742; // eax
  int v743; // ecx
  unsigned int v744; // r10d
  unsigned int v745; // r11d
  unsigned int v746; // eax
  int v747; // ecx
  int v748; // r12d
  _BYTE *v749; // rdi
  char v750; // dl
  unsigned __int8 *v751; // r14
  int v752; // r12d
  _BYTE *v753; // r13
  SIZE_T v754; // rbx
  int v755; // edx
  unsigned int v756; // esi
  int v757; // r9d
  int v758; // r8d
  int v759; // eax
  int v760; // r9d
  int v761; // r10d
  int v762; // r8d
  int v763; // r11d
  int v764; // r10d
  unsigned int v765; // r11d
  int v766; // r10d
  int v767; // r11d
  unsigned int v768; // r10d
  int v769; // r11d
  int v770; // r10d
  int v771; // r11d
  unsigned int v772; // r10d
  int v773; // r11d
  int v774; // r10d
  unsigned int v775; // r11d
  int v776; // r10d
  int v777; // r11d
  int v778; // r10d
  int v779; // r11d
  int v780; // r10d
  int v781; // r11d
  int v782; // r10d
  int v783; // r11d
  unsigned int v784; // r10d
  int v785; // r11d
  int v786; // ecx
  int v787; // eax
  int v788; // r11d
  int v789; // ecx
  int v790; // r10d
  int v791; // r10d
  int v792; // r11d
  int v793; // r10d
  int v794; // r11d
  int v795; // r10d
  int v796; // r11d
  SIZE_T j; // rax
  int v798; // edi
  HANDLE v799; // rax
  int v800; // esi
  __int64 v801; // r9
  unsigned int v802; // r10d
  __int64 v803; // r9
  __int64 v804; // r10
  void *v805; // r11
  const void *v806; // rbx
  SIZE_T v807; // rdi
  void *v808; // r12
  void *v809; // r9
  SIZE_T v810; // r11
  unsigned int *v811; // r9
  SIZE_T v812; // r11
  int v813; // eax
  __int64 v814; // r9
  unsigned int v815; // r10d
  HANDLE v816; // rax
  void *v817; // rbx
  HANDLE v818; // rax
  _QWORD *v819; // r12
  void *v820; // rbx
  HANDLE v821; // rax
  void *v822; // rbx
  HANDLE v823; // rax
  void *v824; // rbx
  HANDLE v825; // rax
  HANDLE v826; // rax
  void *v827; // rbx
  HANDLE v828; // rax
  void *v829; // rbx
  HANDLE v830; // rax
  void *v831; // rbx
  HANDLE v832; // rax
  void *v833; // rbx
  HANDLE v834; // rax
  void *v835; // rbx
  HANDLE v836; // rax
  HANDLE v837; // rax
  void *v838; // rbx
  HANDLE v839; // rax
  unsigned int *v840; // rbx
  unsigned int v841; // r9d
  int v842; // r10d
  int *v843; // r11
  int *v844; // rax
  __int64 v845; // r9
  __int64 v846; // r10
  __int64 v847; // r9
  int v848; // r9d
  int v849; // r9d
  _QWORD *v850; // r11
  _QWORD *v851; // rax
  unsigned int v852; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v854; // [rsp+40h] [rbp-C8h]
  __int64 v855; // [rsp+48h] [rbp-C0h] BYREF
  void *v856; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v857; // [rsp+58h] [rbp-B0h]
  _DWORD *v858; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v859; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD *v860; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v861; // [rsp+78h] [rbp-90h] BYREF
  size_t Size; // [rsp+80h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v865; // [rsp+98h] [rbp-70h]
  unsigned int v866; // [rsp+A0h] [rbp-68h] BYREF
  size_t v867; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v868; // [rsp+B0h] [rbp-58h]
  LPVOID v869; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v870; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v871; // [rsp+C8h] [rbp-40h] BYREF
  void *v872; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v873; // [rsp+D8h] [rbp-30h]
  unsigned int v874; // [rsp+DCh] [rbp-2Ch]
  unsigned int v875; // [rsp+E0h] [rbp-28h]
  LPVOID v876; // [rsp+E8h] [rbp-20h]
  void *v877; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v878; // [rsp+F8h] [rbp-10h]
  unsigned int v879; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v880; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v881; // [rsp+104h] [rbp-4h]
  LPVOID v882; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v883[2]; // [rsp+110h] [rbp+8h]
  int v884; // [rsp+120h] [rbp+18h]
  unsigned int v885; // [rsp+124h] [rbp+1Ch]
  unsigned int v886; // [rsp+128h] [rbp+20h]
  unsigned int v887; // [rsp+12Ch] [rbp+24h]
  unsigned int v888; // [rsp+130h] [rbp+28h]
  unsigned int v889; // [rsp+134h] [rbp+2Ch]
  unsigned int v890; // [rsp+138h] [rbp+30h] BYREF
  void *v891; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v892; // [rsp+148h] [rbp+40h]
  unsigned int v893; // [rsp+14Ch] [rbp+44h]
  unsigned int v894; // [rsp+150h] [rbp+48h]
  unsigned int v895; // [rsp+154h] [rbp+4Ch]
  unsigned int v896; // [rsp+158h] [rbp+50h]
  unsigned int v897; // [rsp+160h] [rbp+58h]
  unsigned int v898; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v899; // [rsp+16Ch] [rbp+64h]
  int v900; // [rsp+170h] [rbp+68h]
  _BYTE *v901; // [rsp+178h] [rbp+70h]
  LPVOID v902; // [rsp+180h] [rbp+78h]
  void *v903; // [rsp+188h] [rbp+80h]
  int v904; // [rsp+190h] [rbp+88h]
  unsigned int v905; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v906; // [rsp+198h] [rbp+90h]
  unsigned int v907; // [rsp+19Ch] [rbp+94h]
  unsigned int v908; // [rsp+1A0h] [rbp+98h]
  unsigned int v909; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v910; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v911; // [rsp+1ACh] [rbp+A4h]
  unsigned int v912; // [rsp+1B0h] [rbp+A8h]
  LPVOID v913; // [rsp+1B8h] [rbp+B0h]
  LPVOID v914; // [rsp+1C0h] [rbp+B8h]
  LPVOID v915[2]; // [rsp+1C8h] [rbp+C0h]
  int v916; // [rsp+1D8h] [rbp+D0h]
  int v917; // [rsp+1E0h] [rbp+D8h]
  int v918; // [rsp+1E4h] [rbp+DCh]
  int v919; // [rsp+1E8h] [rbp+E0h]
  int v920; // [rsp+1ECh] [rbp+E4h]
  int v921; // [rsp+1F0h] [rbp+E8h]
  int v922; // [rsp+1F4h] [rbp+ECh]
  int *v923; // [rsp+1F8h] [rbp+F0h] BYREF
  int v924; // [rsp+200h] [rbp+F8h]
  int v925; // [rsp+208h] [rbp+100h]
  int v926; // [rsp+210h] [rbp+108h]
  int v927; // [rsp+214h] [rbp+10Ch]
  LPVOID v928; // [rsp+218h] [rbp+110h]
  LPVOID v929; // [rsp+220h] [rbp+118h]
  unsigned int v930; // [rsp+228h] [rbp+120h]
  int v931; // [rsp+22Ch] [rbp+124h]
  unsigned __int64 v932; // [rsp+230h] [rbp+128h]
  int v933; // [rsp+238h] [rbp+130h]
  int v934; // [rsp+23Ch] [rbp+134h]
  int v935; // [rsp+240h] [rbp+138h]
  int v936; // [rsp+244h] [rbp+13Ch]
  unsigned int v937; // [rsp+248h] [rbp+140h]
  int v938; // [rsp+24Ch] [rbp+144h]
  unsigned int v939; // [rsp+250h] [rbp+148h]
  LPWSTR lpBuffer; // [rsp+258h] [rbp+150h]
  unsigned __int64 v941; // [rsp+260h] [rbp+158h]
  void *v942; // [rsp+268h] [rbp+160h]
  unsigned int v943; // [rsp+270h] [rbp+168h]
  _OWORD *v944; // [rsp+278h] [rbp+170h]
  _QWORD *v945; // [rsp+280h] [rbp+178h]
  unsigned __int64 v946; // [rsp+288h] [rbp+180h]
  unsigned __int64 v947; // [rsp+290h] [rbp+188h]
  void *v948; // [rsp+298h] [rbp+190h]
  void *v949; // [rsp+2A0h] [rbp+198h]
  HMODULE phModule; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v951; // [rsp+2B0h] [rbp+1A8h]
  int v952; // [rsp+2B4h] [rbp+1ACh]
  int v953; // [rsp+2B8h] [rbp+1B0h]
  int *v954; // [rsp+2C0h] [rbp+1B8h]
  _QWORD *v955; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v956; // [rsp+2D0h] [rbp+1C8h]
  void *v957; // [rsp+2D8h] [rbp+1D0h]
  unsigned int *v958; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v959; // [rsp+2E8h] [rbp+1E0h]
  __int64 v960; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v961; // [rsp+2F8h] [rbp+1F0h]
  _QWORD *v962; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v963; // [rsp+308h] [rbp+200h]
  unsigned __int64 v964; // [rsp+310h] [rbp+208h]
  unsigned __int64 v965; // [rsp+318h] [rbp+210h]
  int v966; // [rsp+320h] [rbp+218h]
  void *v967; // [rsp+328h] [rbp+220h]
  void *v968; // [rsp+330h] [rbp+228h]
  HMODULE hModule; // [rsp+338h] [rbp+230h] BYREF
  int v970; // [rsp+340h] [rbp+238h]
  _QWORD v971[2]; // [rsp+348h] [rbp+240h] BYREF
  int v972; // [rsp+358h] [rbp+250h]
  unsigned int v973; // [rsp+35Ch] [rbp+254h]
  int v974; // [rsp+360h] [rbp+258h]
  _QWORD v975[2]; // [rsp+368h] [rbp+260h] BYREF
  int v976; // [rsp+378h] [rbp+270h]
  unsigned int v977; // [rsp+37Ch] [rbp+274h]
  int v978; // [rsp+380h] [rbp+278h]
  __int64 v979; // [rsp+388h] [rbp+280h]
  _OWORD *v980; // [rsp+390h] [rbp+288h]
  __int64 v981; // [rsp+398h] [rbp+290h]
  SIZE_T v982; // [rsp+3A0h] [rbp+298h]
  __int64 *v983; // [rsp+3A8h] [rbp+2A0h]
  __int64 v984; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v985; // [rsp+3B8h] [rbp+2B0h]
  __int64 v986; // [rsp+3C0h] [rbp+2B8h]
  int *v987; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v988; // [rsp+3D0h] [rbp+2C8h]
  __int64 v989; // [rsp+3D8h] [rbp+2D0h]
  __int64 *v990; // [rsp+3E0h] [rbp+2D8h]
  _OWORD *v991; // [rsp+3E8h] [rbp+2E0h]
  void *v992; // [rsp+3F0h] [rbp+2E8h] BYREF
  int v993; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v994; // [rsp+3FCh] [rbp+2F4h]
  WCHAR v995[128]; // [rsp+408h] [rbp+300h] BYREF
  WCHAR Buffer[128]; // [rsp+508h] [rbp+400h] BYREF

  LODWORD(v1) = 0;
  lpBuffer = a1;
  v994 = 0;
  v2 = a1;
  v923 = 0LL;
  v922 = 0;
  v909 = 0;
  v870 = 0LL;
  v900 = 0;
  v908 = 0;
  v942 = LocalAlloc(0x40u, 4uLL);
  v3 = v942;
  sub_18005A728((void **)&v870);
  v4 = 1;
  if ( !v3 )
  {
    v870 = 0LL;
    v5 = -2147024882;
    goto LABEL_1009;
  }
  v870 = (SIZE_T)v3;
  v902 = 0LL;
  *(_OWORD *)v883 = 0LL;
  v944 = &unk_180700BF0;
  v9 = 0LL;
  lpMem = 0LL;
  v904 = 0;
  v884 = 0;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v866 = -1;
  v12 = v11;
  if ( v11 )
  {
    v13 = v944;
    v860 = v12;
    *v12 = *v944;
    v12[1] = v13[1];
    v12[2] = v13[2];
    v12[3] = v13[3];
    v12[4] = v13[4];
    v12[5] = v13[5];
    v12[6] = v13[6];
    v12[7] = v13[7];
    v12[8] = v13[8];
    v12[9] = v13[9];
    v945 = &unk_180700B40;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v16 = v15;
    if ( !v15 )
      goto LABEL_60;
    v902 = v15;
    *v15 = *v945;
    v941 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = sub_1800A9610(4LL, 4LL, &v855);
    v18 = v878;
    v5 = v17;
    LODWORD(v854) = v17;
    if ( v17 >= 0 )
      v18 = v855;
    v878 = v18;
    if ( v17 < 0 )
      goto LABEL_118;
    v19 = sub_1800A9610(0LL, v18, &dwBytes);
    v5 = v19 | 0x10000000;
    LODWORD(v854) = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_118;
    v21 = sub_1800A9610(v20, 160LL, &v855);
    LODWORD(v854) = v21;
    v5 = v21;
    if ( v21 >= 0 )
      v22 = v855;
    v878 = v22;
    if ( v21 < 0 )
      goto LABEL_118;
    v23 = sub_1800A9610((unsigned int)dwBytes, v22, &dwBytes);
    v5 = v25 | v23;
    LODWORD(v854) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_118;
    v26 = sub_1800A9610(v24, v24 + 4, &v855);
    LODWORD(v854) = v26;
    v5 = v26;
    if ( v26 >= 0 )
      v27 = v855;
    v878 = v27;
    if ( v26 < 0 )
      goto LABEL_118;
    v28 = sub_1800A9610((unsigned int)dwBytes, v27, &dwBytes);
    v5 = v30 | v28;
    LODWORD(v854) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_118;
    v31 = sub_1800A9610(v29, v29 + 4, &v855);
    LODWORD(v854) = v31;
    v5 = v31;
    if ( v31 >= 0 )
      v32 = v855;
    v878 = v32;
    if ( v31 < 0 )
      goto LABEL_118;
    v33 = sub_1800A9610((unsigned int)dwBytes, v32, &dwBytes);
    v5 = v35 | v33;
    LODWORD(v854) = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_118;
    if ( (int)sub_1800A9630(L"Security-SPP-Reserved-TBLProductKeyType", v34, &v869) < 0 )
      goto LABEL_116;
    v37 = sub_1800A9610(v36, (unsigned int)(2 * ((_DWORD)v869 + 1)), &v855);
    LODWORD(v854) = v37;
    v5 = v37;
    if ( v37 >= 0 )
      v38 = v855;
    v878 = v38;
    if ( v37 < 0 )
      goto LABEL_118;
    v39 = sub_1800A9610((unsigned int)dwBytes, v38, &dwBytes);
    v5 = v39 | 0x10000000;
    LODWORD(v854) = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_118;
    v41 = sub_1800A9610(v40, v40, &v855);
    LODWORD(v854) = v41;
    v5 = v41;
    if ( v41 >= 0 )
      v42 = v855;
    v878 = v42;
    if ( v41 < 0 )
      goto LABEL_118;
    v43 = sub_1800A9610((unsigned int)dwBytes, v42, &dwBytes);
    v5 = v45 | v43;
    LODWORD(v854) = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_118;
    v46 = sub_1800A9610(v44, v44, &v855);
    LODWORD(v854) = v46;
    v5 = v46;
    if ( v46 >= 0 )
      v47 = v855;
    v878 = v47;
    if ( v46 < 0 )
      goto LABEL_118;
    v48 = sub_1800A9610((unsigned int)dwBytes, v47, &dwBytes);
    v5 = v49 | v48;
    LODWORD(v854) = v49 | v48;
    if ( (v49 | v48) < 0 )
      goto LABEL_118;
    HIDWORD(Size) = dwBytes;
    v50 = dwBytes;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, v50);
    v53 = 0LL;
    if ( !v52 )
    {
LABEL_60:
      v5 = -1073741801;
LABEL_117:
      LODWORD(v854) = v5;
      goto LABEL_118;
    }
    lpMem = v52;
    LODWORD(Size) = 0;
    v924 = 0;
    v5 = sub_1800A95F0(v52, 4LL, &v872, v52);
    LODWORD(v854) = v5;
    if ( v5 < 0 )
      goto LABEL_118;
    if ( v54 + 2 > (unsigned int *)((char *)v54 + HIDWORD(Size)) )
      goto LABEL_115;
    v56 = v872;
    *v54 = v55;
    *v56 = v924;
    v57 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v61 = (unsigned int *)lpMem;
      v861 = lpMem;
      if ( v57 )
      {
        while ( 1 )
        {
          v62 = sub_1800A9610(4LL, *v61, &v855);
          LODWORD(v854) = v62;
          v5 = v62;
          if ( v62 >= 0 )
            v64 = v855;
          v885 = v64;
          if ( v62 < 0 )
            break;
          LODWORD(v854) = sub_1800A95F0(v63, v64, &v861, v63);
          v5 = v854;
          if ( (v854 & 0x80000000) != 0LL )
            break;
          v61 = (unsigned int *)v861;
          if ( v65 + 1 >= (unsigned int)Size )
            goto LABEL_67;
        }
        v59 = 4;
      }
      else
      {
LABEL_67:
        LODWORD(v854) = sub_1800A95F0(v61, 4LL, &v872, v61);
        v5 = v854;
        if ( (v854 & 0x80000000) == 0LL )
        {
          if ( v66 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_115;
          v67 = v872;
          v68 = v59 + 124;
          *v66 = 160;
          *v67 = *v12;
          v67[1] = v12[1];
          v67[2] = v12[2];
          v67[3] = v12[3];
          v67[4] = v12[4];
          v67[5] = v12[5];
          v67[6] = v12[6];
          *(_OWORD *)((char *)v67 + v68 - 16) = v12[7];
          *(_OWORD *)((char *)v67 + v68) = *(_OWORD *)((char *)v12 + v68);
          *(_OWORD *)((char *)v67 + v68 + 16) = *(_OWORD *)((char *)v12 + v68 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v58 = sub_1800A9610(v55, 160LL, &v855);
      v60 = v885;
      v5 = v58;
      LODWORD(v854) = v58;
      if ( v58 >= 0 )
        v60 = (unsigned int)v855;
      v885 = v60;
      if ( v58 >= 0 )
      {
        LODWORD(v854) = sub_1800A9610(HIDWORD(Size), v60, (char *)&Size + 4);
        v5 = v854;
        if ( (v854 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_72:
          if ( !lpMem )
          {
            v69 = sub_1800A9610(v59, 8LL, &v855);
            v71 = v886;
            v5 = v69;
            LODWORD(v854) = v69;
            if ( v69 >= 0 )
              v71 = (unsigned int)v855;
            v886 = v71;
            if ( v69 >= 0 )
            {
              LODWORD(v854) = sub_1800A9610(HIDWORD(Size), v71, (char *)&Size + 4);
              v5 = v854;
              if ( (v854 & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
LABEL_90:
                v946 = v941;
                if ( !lpMem )
                {
                  v80 = sub_1800A9610(v70, 8LL, &v855);
                  v81 = v887;
                  v5 = v80;
                  LODWORD(v854) = v80;
                  if ( v80 >= 0 )
                    v81 = (unsigned int)v855;
                  v887 = v81;
                  if ( v80 >= 0 )
                  {
                    LODWORD(v854) = sub_1800A9610(HIDWORD(Size), v81, (char *)&Size + 4);
                    v5 = v854;
                    if ( (v854 & 0x80000000) == 0LL )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_106;
                    }
                  }
                  goto LABEL_105;
                }
                v82 = (unsigned int *)lpMem;
                v861 = lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v83 = sub_1800A9610(4LL, *v82, &v855);
                    LODWORD(v854) = v83;
                    v5 = v83;
                    if ( v83 >= 0 )
                      v85 = v855;
                    v887 = v85;
                    if ( v83 < 0 )
                      break;
                    LODWORD(v854) = sub_1800A95F0(v84, v85, &v861, v84);
                    v5 = v854;
                    if ( (v854 & 0x80000000) != 0LL )
                      break;
                    v82 = (unsigned int *)v861;
                    if ( v86 + 1 >= (unsigned int)Size )
                      goto LABEL_102;
                  }
LABEL_105:
                  if ( v5 >= 0 )
                  {
LABEL_106:
                    if ( (int)sub_1800A9630(L"Security-SPP-Reserved-TBLProductKeyType", v81, &v861) >= 0 )
                    {
                      LODWORD(v854) = sub_1800A95F0(v861, 1LL, &v861, v89);
                      v5 = v854;
                      if ( (v854 & 0x80000000) == 0LL )
                      {
                        if ( 2 * (_DWORD)v861 )
                        {
                          if ( lpMem )
                          {
                            v92 = (unsigned int *)lpMem;
                            v861 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v93 = sub_1800A9610(4LL, *v92, &v855);
                                LODWORD(v854) = v93;
                                v5 = v93;
                                if ( v93 >= 0 )
                                  v95 = v855;
                                v896 = v95;
                                if ( v93 < 0 )
                                  break;
                                LODWORD(v854) = sub_1800A95F0(v94, v95, &v861, v94);
                                v5 = v854;
                                if ( (v854 & 0x80000000) != 0LL )
                                  break;
                                v92 = (unsigned int *)v861;
                                LODWORD(v53) = (_DWORD)v53 + 1;
                                if ( (unsigned int)v53 >= (unsigned int)Size )
                                  goto LABEL_125;
                              }
                              v53 = 0LL;
                            }
                            else
                            {
LABEL_125:
                              v53 = 0LL;
                              LODWORD(v854) = sub_1800A95F0(v92, 4LL, &v872, v92);
                              v5 = v854;
                              if ( (v854 & 0x80000000) == 0LL )
                              {
                                if ( (char *)v96 + v97 + 4 <= (char *)lpMem + HIDWORD(Size) )
                                {
                                  v98 = v872;
                                  *v96 = v97;
                                  memcpy(v98, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v97);
                                  LODWORD(Size) = Size + 1;
                                }
                                else
                                {
                                  v5 = -1073741789;
                                  LODWORD(v854) = -1073741789;
                                }
                              }
                            }
                          }
                          else
                          {
                            v90 = sub_1800A9610(4LL, (unsigned int)(2 * (_DWORD)v861), &v855);
                            v91 = v896;
                            v5 = v90;
                            LODWORD(v854) = v90;
                            if ( v90 >= 0 )
                              v91 = (unsigned int)v855;
                            v896 = v91;
                            if ( v90 >= 0 )
                            {
                              LODWORD(v854) = sub_1800A9610(HIDWORD(Size), v91, (char *)&Size + 4);
                              v5 = v854;
                              if ( (v854 & 0x80000000) == 0LL )
                              {
                                LODWORD(Size) = Size + 1;
                                v5 = 0;
                                LODWORD(v854) = 0;
                              }
                            }
                          }
                        }
                        else
                        {
                          v5 = -1073741811;
                          LODWORD(v854) = -1073741811;
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_148;
                      v925 = v900;
                      if ( lpMem )
                      {
                        v102 = (unsigned int *)lpMem;
                        v861 = lpMem;
                        if ( (_DWORD)Size )
                        {
                          while ( 1 )
                          {
                            v103 = sub_1800A9610(4LL, *v102, &v855);
                            LODWORD(v854) = v103;
                            v5 = v103;
                            if ( v103 >= 0 )
                              v105 = v855;
                            v894 = v105;
                            if ( v103 < 0 )
                              break;
                            LODWORD(v854) = sub_1800A95F0(v104, v105, &v861, v104);
                            v5 = v854;
                            if ( (v854 & 0x80000000) != 0LL )
                              break;
                            v102 = (unsigned int *)v861;
                            if ( v106 + 1 >= (unsigned int)Size )
                              goto LABEL_144;
                          }
                          v100 = 4;
                        }
                        else
                        {
LABEL_144:
                          LODWORD(v854) = sub_1800A95F0(v102, 4LL, &v872, v102);
                          v5 = v854;
                          if ( (v854 & 0x80000000) == 0LL )
                          {
                            if ( v107 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                              goto LABEL_147;
                            v108 = v872;
                            *v107 = v100;
                            *v108 = v925;
                            LODWORD(Size) = Size + 1;
                          }
                        }
                      }
                      else
                      {
                        v99 = sub_1800A9610(4LL, 4LL, &v855);
                        v101 = v894;
                        v5 = v99;
                        LODWORD(v854) = v99;
                        if ( v99 >= 0 )
                          v101 = (unsigned int)v855;
                        v894 = v101;
                        if ( v99 >= 0 )
                        {
                          LODWORD(v854) = sub_1800A9610(HIDWORD(Size), v101, (char *)&Size + 4);
                          v5 = v854;
                          if ( (v854 & 0x80000000) == 0LL )
                          {
                            LODWORD(Size) = Size + 1;
LABEL_178:
                            v897 = v100;
                            if ( !lpMem )
                            {
                              v145 = sub_1800A9610(v100, v100, &v855);
                              v147 = v893;
                              v5 = v145;
                              LODWORD(v854) = v145;
                              if ( v145 >= 0 )
                                v147 = (unsigned int)v855;
                              v893 = v147;
                              if ( v145 >= 0 )
                              {
                                LODWORD(v854) = sub_1800A9610(HIDWORD(Size), v147, (char *)&Size + 4);
                                v5 = v854;
                                if ( (v854 & 0x80000000) == 0LL )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_196;
                                }
                              }
                              goto LABEL_195;
                            }
                            v148 = (unsigned int *)lpMem;
                            v861 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v149 = sub_1800A9610(4LL, *v148, &v855);
                                LODWORD(v854) = v149;
                                v5 = v149;
                                if ( v149 >= 0 )
                                  v152 = v855;
                                v893 = v152;
                                if ( v149 < 0 )
                                  break;
                                LODWORD(v854) = sub_1800A95F0(v151, v152, &v861, v151);
                                v5 = v854;
                                if ( (v854 & 0x80000000) != 0LL )
                                {
                                  v146 = 4;
                                  goto LABEL_195;
                                }
                                v148 = (unsigned int *)v861;
                                if ( v153 + 1 >= (unsigned int)Size )
                                  goto LABEL_190;
                              }
                              v146 = v150;
LABEL_195:
                              if ( v5 >= 0 )
                              {
LABEL_196:
                                v156 = sub_1800A9610(v146, v146, &v855);
                                v158 = v881;
                                v5 = v156;
                                LODWORD(v854) = v156;
                                if ( v156 >= 0 )
                                  v158 = v855;
                                v881 = v158;
                                if ( v156 < 0 )
                                  goto LABEL_221;
                                LODWORD(dwBytes) = v158;
                                v159 = sub_1800A9610(v157, 8LL, &v855);
                                LODWORD(v854) = v159;
                                v161 = v160;
                                v5 = v159;
                                if ( v159 >= 0 )
                                  v161 = v855;
                                v881 = v161;
                                if ( v159 < 0 )
                                  goto LABEL_221;
                                LODWORD(v854) = sub_1800A9610(v160, v161, &dwBytes);
                                v5 = v854;
                                if ( (v854 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v163 = sub_1800A9610(v162, v162, &v855);
                                LODWORD(v854) = v163;
                                v5 = v163;
                                if ( v163 >= 0 )
                                  v164 = v855;
                                v881 = v164;
                                if ( v163 < 0 )
                                  goto LABEL_221;
                                LODWORD(v854) = sub_1800A9610((unsigned int)dwBytes, v164, &dwBytes);
                                v5 = v854;
                                if ( (v854 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v166 = sub_1800A9610(v165, v165, &v855);
                                LODWORD(v854) = v166;
                                v5 = v166;
                                if ( v166 >= 0 )
                                  v167 = v855;
                                v881 = v167;
                                if ( v166 < 0 )
                                  goto LABEL_221;
                                LODWORD(v854) = sub_1800A9610((unsigned int)dwBytes, v167, &dwBytes);
                                v5 = v854;
                                if ( (v854 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v169 = sub_1800A9610(v168, v168, &v855);
                                LODWORD(v854) = v169;
                                v5 = v169;
                                if ( v169 >= 0 )
                                  v170 = v855;
                                v881 = v170;
                                if ( v169 < 0 )
                                  goto LABEL_221;
                                LODWORD(v854) = sub_1800A9610((unsigned int)dwBytes, v170, &dwBytes);
                                v5 = v854;
                                if ( (v854 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v172 = sub_1800A9610(v171, v171, &v855);
                                LODWORD(v854) = v172;
                                v5 = v172;
                                if ( v172 >= 0 )
                                  v173 = v855;
                                v881 = v173;
                                if ( v172 < 0 )
                                {
LABEL_221:
                                  v174 = v897;
                                }
                                else
                                {
                                  v5 = sub_1800A9610((unsigned int)dwBytes, v173, &dwBytes);
                                  LODWORD(v854) = v5;
                                  v174 = v897;
                                  if ( v5 >= 0 )
                                    v174 = dwBytes;
                                }
                                v875 = v174;
                                if ( v5 < 0 )
                                  goto LABEL_148;
                                v865 = 0LL;
                                v175 = 0;
                                v914 = 0LL;
                                v861 = 0LL;
                                v176 = 0LL;
                                LODWORD(v855) = 0;
                                v876 = 0LL;
                                v873 = 0;
                                v858 = 0LL;
                                v882 = 0LL;
                                v888 = 0;
                                v947 = __rdtsc();
                                v879 = 8;
                                v178 = sub_1800A9610(8LL, HIDWORD(Size), &v879);
                                if ( v178 >= 0 )
                                {
                                  v179 = (v879 + 7) & 0xFFFFFFF8;
                                  if ( v179 >= v879 )
                                  {
                                    v879 = (v879 + 7) & 0xFFFFFFF8;
                                    v180 = v179;
                                    v181 = GetProcessHeap();
                                    v182 = HeapAlloc(v181, 8u, v180);
                                    if ( v182 )
                                    {
                                      v856 = v182;
                                      *v182 = Size;
                                      v178 = sub_1800A95F0(v182, 4LL, &v856, v183);
                                      if ( v178 < 0
                                        || (v186 = v856,
                                            *(_DWORD *)v856 = HIDWORD(Size),
                                            v178 = sub_1800A95F0(v186, v185, &v856, v184),
                                            v178 < 0) )
                                      {
                                        v177 = 0LL;
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v182 + v879 - 8) = v947;
                                        memcpy(v856, lpMem, HIDWORD(Size));
                                        v865 = v182;
                                        v177 = v182;
                                        v182 = 0LL;
                                        v175 = v879;
                                      }
                                      if ( v182 )
                                      {
                                        v187 = GetProcessHeap();
                                        HeapFree(v187, 0, v182);
                                        v177 = v865;
                                      }
                                    }
                                    else
                                    {
                                      v178 = -1073741801;
                                      v177 = 0LL;
                                    }
                                    v53 = 0LL;
                                  }
                                  else
                                  {
                                    v178 = -1073741675;
                                  }
                                }
                                v5 = v178 | 0x10000000;
                                LODWORD(v854) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_379;
                                v928 = 0LL;
                                v188 = 0LL;
                                Src = 0LL;
                                if ( v177 )
                                {
                                  v190 = v175;
                                  v854 = v175;
                                  if ( v175 && (v191 = sub_180053D1C(v175 + 8LL), v856 = v191, (v192 = v191) != 0LL) )
                                  {
                                    v193 = (unsigned __int8 *)v865;
                                    v194 = 0;
                                    LOBYTE(v857) = 0;
                                    v195 = 0LL;
                                    if ( v190 )
                                    {
                                      do
                                        v194 ^= *((_BYTE *)v865 + v195++);
                                      while ( v195 < v190 );
                                      LOBYTE(v857) = v194;
                                    }
                                    v196 = v191;
                                    v992 = (void *)0xC81ECB17B1B54A58LL;
                                    v859 = 0LL;
                                    v197 = -1;
                                    v198 = 0;
                                    v199 = v190 & 7;
                                    if ( (v190 & 7) != 0 )
                                    {
                                      v859 = 0LL;
                                      v200 = 0;
                                      v201 = 0;
                                      v202 = 56;
                                      do
                                      {
                                        v203 = *v193++;
                                        if ( v201 >= 4 )
                                        {
                                          v204 = HIDWORD(v859);
                                          v200 |= v203 << v202;
                                        }
                                        else
                                        {
                                          v204 = (v203 << (v202 - 32)) | HIDWORD(v859);
                                          HIDWORD(v859) = v204;
                                        }
                                        ++v201;
                                        v202 -= 8;
                                      }
                                      while ( v201 < (int)v199 );
                                      LODWORD(v859) = v200;
                                      v198 = v204 ^ 0xB17A307A;
                                      v205 = v200 ^ 0x42F6B18D;
                                      v206 = 0;
                                      v207 = v204 ^ 0xB17A307A;
                                      v208 = v205;
                                      if ( (v190 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v869 = v196 + 1;
                                          if ( v206 >= 4 )
                                          {
                                            v208 = __ROL4__(v208, 8);
                                            v209 = v208;
                                          }
                                          else
                                          {
                                            v207 = __ROL4__(v207, 8);
                                            v209 = v207;
                                          }
                                          *v196 = v209;
                                          ++v206;
                                          v196 = v869;
                                        }
                                        while ( v206 < (int)v199 );
                                      }
                                      if ( v199 <= 4 )
                                      {
                                        v197 = 0;
                                        if ( v199 < 4 )
                                          v198 = v198 >> (8 * (4 - v199)) << (8 * (4 - v199));
                                      }
                                      else
                                      {
                                        v197 = v205 >> (8 * (8 - v199)) << (8 * (8 - v199));
                                      }
                                      v192 = (char *)v856;
                                    }
                                    v869 = (LPVOID)(v190 >> 3);
                                    if ( v190 >> 3 )
                                    {
                                      v210 = v196 + 7;
                                      v211 = (char *)v869;
                                      v212 = v193 + 2;
                                      v213 = v859;
                                      v214 = HIDWORD(v859);
                                      v215 = WORD2(v992);
                                      LODWORD(dwBytes) = WORD1(v992);
                                      do
                                      {
                                        v216 = v212[1] | ((*v212 | ((*(v212 - 1) | (*(v212 - 2) << 8)) << 8)) << 8);
                                        v217 = v212[5] | ((v212[4] | ((v212[3] | (v212[2] << 8)) << 8)) << 8);
                                        v869 = v212 + 8;
                                        v218 = v217 ^ v197;
                                        v219 = HIDWORD(v992) ^ v216 ^ (v218 - 19032) ^ v198;
                                        v220 = (__ROR4__(v219, 7) + WORD1(v992) * __ROR4__(HIDWORD(v992) ^ v219, 15)) ^ v218;
                                        v221 = (v215 * __ROR4__(v220 - 1313519016, 9) - __ROR4__(v220, 10)) ^ v219;
                                        v222 = (__ROL4__(v221, 5) + HIWORD(v992) * __ROL4__(v221 ^ v215, 4)) ^ v220;
                                        v223 = (HIDWORD(v992) - (v222 ^ 0xB1B54A58)) ^ v221;
                                        v224 = (WORD1(v992) * (v223 - 19032) - (v223 >> 6)) ^ v222;
                                        v225 = (19032 * (v215 ^ __ROR4__(v224, 15))) ^ v223;
                                        v226 = (v215 * (HIWORD(v992) + __ROR4__(~v225, 3))) ^ v224;
                                        v227 = (v226 - 19032 - HIDWORD(v992)) ^ v225;
                                        v228 = (dwBytes * (v227 ^ HIWORD(v992))) ^ __ROR4__(v227, 10) ^ v226;
                                        v229 = __ROR4__(v228, 3) ^ (v215 * __ROL4__(v228 ^ 0x4A58, 6)) ^ v227;
                                        v230 = (19032 * (__ROR4__(v229, 15) - HIWORD(v992))) ^ v228;
                                        v231 = (v230 >> 15) ^ (19032 * __ROL4__(v230 - v215, 3)) ^ (v230 >> 1) ^ (19032 * (v230 ^ HIWORD(v992))) ^ v229;
                                        v232 = (WORD1(v992) * (v231 - v215) - (v231 >> 13)) ^ v230;
                                        v233 = __ROR4__(v232, 11) ^ (v215 * __ROR4__(-1313519016 - v232, 9)) ^ v231;
                                        v234 = (v233 + 1313519016 - HIWORD(v992)) ^ v232;
                                        v235 = (19032 * (v234 ^ WORD1(v992)) - __ROR4__(v234, 7)) ^ v233;
                                        v236 = (WORD1(v992) * __ROL4__(v235 ^ HIWORD(v992), 4) - __ROR4__(v235, 16)) ^ v234;
                                        v237 = (__ROR4__(v236, 4) + v215 * __ROR4__(-1313519016 - v236, 10)) ^ v235;
                                        v238 = __ROR4__(v237, 9) ^ (HIWORD(v992) * __ROR4__(v237 + 1313519016, 4)) ^ v236;
                                        v239 = (19032 * __ROL4__(HIDWORD(v992) ^ v238, 8) - __ROL4__(v238, 2)) ^ v237;
                                        v240 = (WORD1(v992) * __ROR4__(HIDWORD(v992) - v239, 11) - __ROR4__(v239, 12)) ^ v238;
                                        v241 = (v240 >> 8) ^ (v215 * (WORD1(v992) ^ v240)) ^ v239;
                                        v212 += 8;
                                        v242 = v241 ^ v240 ^ 0xB1B54A58;
                                        v243 = v214 ^ v241;
                                        v244 = HIDWORD(v992) ^ v242;
                                        v214 = v216;
                                        *(v210 - 4) = v243;
                                        v245 = v213 ^ v244;
                                        *v210 = v245;
                                        v213 = v217;
                                        v246 = __ROR4__(v243, 8);
                                        *(v210 - 5) = v246;
                                        v210 += 8;
                                        v247 = __ROR4__(v245, 8);
                                        *(v210 - 9) = v247;
                                        v248 = __ROR4__(v246, 8);
                                        *(v210 - 14) = v248;
                                        v249 = __ROR4__(v247, 8);
                                        *(v210 - 10) = v249;
                                        v250 = __ROR4__(v248, 8);
                                        v251 = __ROR4__(v249, 8);
                                        *(v210 - 15) = v250;
                                        *(v210 - 11) = v251;
                                        v197 = __ROR4__(v251, 8);
                                        v198 = __ROR4__(v250, 8);
                                        --v211;
                                      }
                                      while ( v211 );
                                      v194 = v857;
                                      v188 = Src;
                                      v190 = v854;
                                      v192 = (char *)v856;
                                    }
                                    v252 = v190 + 8;
                                    *(_QWORD *)&v192[v190] = v194;
                                    v928 = v192;
                                    v985 = v190 + 8;
                                    v990 = &qword_180700B38;
                                    v979 = 8LL;
                                    v981 = 160LL;
                                    v980 = xmmword_180700B50;
                                    v253 = GetProcessHeap();
                                    v254 = HeapAlloc(v253, 8u, 0x30uLL);
                                    v255 = v254;
                                    if ( v254 )
                                    {
                                      *v254 = v252;
                                      v256 = GetProcessHeap();
                                      v257 = HeapAlloc(v256, 8u, v252);
                                      if ( !v257 )
                                        goto LABEL_269;
                                      *((_QWORD *)v255 + 1) = v257;
                                      memcpy(v257, v192, v252);
                                      v255[4] = 160;
                                      v258 = GetProcessHeap();
                                      v259 = HeapAlloc(v258, 8u, 0xA0uLL);
                                      if ( !v259 )
                                        goto LABEL_269;
                                      *((_QWORD *)v255 + 3) = v259;
                                      *v259 = xmmword_180700B50[0];
                                      v259[1] = xmmword_180700B50[1];
                                      v259[2] = xmmword_180700B50[2];
                                      v259[3] = xmmword_180700B50[3];
                                      v259[4] = xmmword_180700B50[4];
                                      v259[5] = xmmword_180700B50[5];
                                      v259[6] = xmmword_180700B50[6];
                                      v259[7] = xmmword_180700B50[7];
                                      v259[8] = xmmword_180700B50[8];
                                      v259[9] = xmmword_180700B50[9];
                                      v255[8] = 8;
                                      v260 = GetProcessHeap();
                                      v261 = HeapAlloc(v260, 8u, 8uLL);
                                      if ( v261 )
                                      {
                                        *((_QWORD *)v255 + 5) = v261;
                                        v188 = v255;
                                        *v261 = qword_180700B38;
                                        v189 = 0;
                                        v255 = 0LL;
                                      }
                                      else
                                      {
LABEL_269:
                                        v189 = -1073741801;
                                      }
                                      if ( v255 )
                                      {
                                        v262 = (void *)*((_QWORD *)v255 + 1);
                                        if ( v262 )
                                        {
                                          v263 = GetProcessHeap();
                                          HeapFree(v263, 0, v262);
                                          *((_QWORD *)v255 + 1) = 0LL;
                                        }
                                        v264 = (void *)*((_QWORD *)v255 + 3);
                                        if ( v264 )
                                        {
                                          v265 = GetProcessHeap();
                                          HeapFree(v265, 0, v264);
                                          *((_QWORD *)v255 + 3) = 0LL;
                                        }
                                        v266 = (void *)*((_QWORD *)v255 + 5);
                                        if ( v266 )
                                        {
                                          v267 = GetProcessHeap();
                                          HeapFree(v267, 0, v266);
                                          *((_QWORD *)v255 + 5) = 0LL;
                                        }
                                        v268 = GetProcessHeap();
                                        HeapFree(v268, 0, v255);
                                      }
                                    }
                                    else
                                    {
                                      v189 = -1073741801;
                                    }
                                    if ( v189 >= 0 )
                                    {
                                      v914 = v188;
                                      v188 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v189 = -1073741823;
                                  }
                                  v53 = v928;
                                  if ( v928 )
                                  {
                                    v269 = GetProcessHeap();
                                    HeapFree(v269, 0, v53);
                                    v53 = 0LL;
                                    v928 = 0LL;
                                  }
                                  if ( v188 )
                                  {
                                    v270 = (void *)v188[1];
                                    if ( v270 )
                                    {
                                      v271 = GetProcessHeap();
                                      HeapFree(v271, 0, v270);
                                      v188[1] = 0LL;
                                    }
                                    v272 = (void *)v188[3];
                                    if ( v272 )
                                    {
                                      v273 = GetProcessHeap();
                                      HeapFree(v273, 0, v272);
                                      v188[3] = 0LL;
                                    }
                                    v53 = (void *)v188[5];
                                    if ( v53 )
                                    {
                                      v274 = GetProcessHeap();
                                      HeapFree(v274, 0, v53);
                                      v53 = 0LL;
                                      v188[5] = 0LL;
                                    }
                                    v275 = GetProcessHeap();
                                    HeapFree(v275, 0, v188);
                                  }
                                }
                                else
                                {
                                  v189 = -1073741811;
                                }
                                v5 = v189 | 0x10000000;
                                LODWORD(v854) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v276 = (const void **)v914;
                                LODWORD(dwBytes) = 4;
                                v278 = sub_1800A9610(4LL, *(unsigned int *)v914, &dwBytes);
                                if ( v278 < 0
                                  || (v278 = sub_1800A9610((unsigned int)dwBytes, v277, &dwBytes), v278 < 0)
                                  || (v278 = sub_1800A9610((unsigned int)dwBytes, *((unsigned int *)v276 + 4), &dwBytes),
                                      v278 < 0)
                                  || (v278 = sub_1800A9610((unsigned int)dwBytes, v279, &dwBytes), v278 < 0) )
                                {
                                  v280 = v892;
                                }
                                else
                                {
                                  v278 = sub_1800A9610((unsigned int)dwBytes, *((unsigned int *)v276 + 8), &dwBytes);
                                  v280 = v892;
                                  if ( v278 >= 0 )
                                    v280 = dwBytes;
                                  v892 = v280;
                                }
                                if ( v278 >= 0 )
                                {
                                  v281 = v280;
                                  v282 = GetProcessHeap();
                                  v283 = HeapAlloc(v282, 8u, v281);
                                  if ( v283 )
                                  {
                                    *v283 = *(_DWORD *)v276;
                                    v992 = v283;
                                    v278 = sub_1800A95F0(v283, 4LL, &v992, v284);
                                    if ( v278 >= 0 )
                                    {
                                      memcpy(v992, v276[1], *(unsigned int *)v276);
                                      v278 = sub_1800A95F0(v992, *(unsigned int *)v276, &v992, v285);
                                      if ( v278 >= 0 )
                                      {
                                        v287 = v992;
                                        *(_DWORD *)v992 = *((_DWORD *)v276 + 4);
                                        v278 = sub_1800A95F0(v287, 4LL, &v992, v286);
                                        if ( v278 >= 0 )
                                        {
                                          memcpy(v992, v276[3], *((unsigned int *)v276 + 4));
                                          v278 = sub_1800A95F0(v992, *((unsigned int *)v276 + 4), &v992, v288);
                                          if ( v278 >= 0 )
                                          {
                                            v290 = v992;
                                            *(_DWORD *)v992 = *((_DWORD *)v276 + 8);
                                            v278 = sub_1800A95F0(v290, 4LL, &v992, v289);
                                            if ( v278 >= 0 )
                                            {
                                              memcpy(v992, v276[5], *((unsigned int *)v276 + 8));
                                              v278 = sub_1800A95F0(v992, *((unsigned int *)v276 + 8), &v992, v291);
                                              if ( v278 >= 0 )
                                              {
                                                v861 = v283;
                                                v283 = 0LL;
                                                LODWORD(v855) = v892;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v283 )
                                    {
                                      v292 = GetProcessHeap();
                                      HeapFree(v292, 0, v283);
                                    }
                                  }
                                  else
                                  {
                                    v278 = -1073741801;
                                  }
                                  v53 = 0LL;
                                }
                                v5 = v278 | 0x10000000;
                                LODWORD(v854) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v948 = v53;
                                v926 = (int)v53;
                                v949 = v53;
                                v927 = (int)v53;
                                v890 = 8;
                                v293 = sub_1800A9610(8LL, v875, &v890);
                                v5 = v293 | 0x10000000;
                                LODWORD(v854) = v293 | 0x10000000;
                                if ( v293 >= 0 )
                                {
                                  v295 = (v890 + 7) & 0xFFFFFFF8;
                                  if ( v295 >= v890 )
                                  {
                                    v910 = (v890 + 7) & 0xFFFFFFF8;
                                    v297 = sub_1800A9610(v295, v294, &v910);
                                    v296 = v911;
                                    LODWORD(v854) = v297;
                                    v5 = v297;
                                    if ( v297 >= 0 )
                                      v296 = v910;
                                    v911 = v296;
                                  }
                                  else
                                  {
                                    v296 = v911;
                                    v5 = -1073741675;
                                    LODWORD(v854) = -1073741675;
                                  }
                                  if ( v5 < 0 )
                                    goto LABEL_378;
                                  if ( !lpMem || (unsigned int)Size <= 1 )
                                    goto LABEL_349;
                                  v298 = (unsigned int *)lpMem;
                                  v856 = lpMem;
                                  while ( 1 )
                                  {
                                    v299 = *v298;
                                    LODWORD(v854) = sub_1800A95F0(v298, 4LL, &v856, v296);
                                    v5 = v854;
                                    if ( (v854 & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(v854) = sub_1800A95F0(v856, v299, &v856, v296);
                                    v5 = v854;
                                    if ( (v854 & 0x80000000) != 0LL )
                                      break;
                                    v298 = (unsigned int *)v856;
                                    if ( v300 != -1 )
                                    {
                                      LODWORD(v854) = sub_1800A95F0(v856, 4LL, &v856, v296);
                                      v5 = v854;
                                      if ( (v854 & 0x80000000) == 0LL )
                                      {
                                        v302 = v856;
                                        v926 = v301;
                                        if ( !v301 )
                                          v302 = 0LL;
                                        v948 = v302;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v5 < 0 )
                                    goto LABEL_378;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v303 = (unsigned int *)lpMem;
                                    v856 = lpMem;
                                    while ( 1 )
                                    {
                                      v304 = *v303;
                                      LODWORD(v854) = sub_1800A95F0(v303, 4LL, &v856, v296);
                                      v5 = v854;
                                      if ( (v854 & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(v854) = sub_1800A95F0(v856, v304, &v856, v296);
                                      v5 = v854;
                                      if ( (v854 & 0x80000000) != 0LL )
                                        break;
                                      v303 = (unsigned int *)v856;
                                      if ( (unsigned int)(v305 + 1) >= 2 )
                                      {
                                        LODWORD(v854) = sub_1800A95F0(v856, 4LL, &v856, v296);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) == 0LL )
                                        {
                                          v307 = v856;
                                          LODWORD(v53) = v306;
                                          v927 = v306;
                                          if ( !v306 )
                                            v307 = 0LL;
                                          v949 = v307;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    LODWORD(dwBytes) = 4;
                                    LODWORD(v854) = sub_1800A9610(4LL, (unsigned int)v296, &dwBytes);
                                    v5 = v854;
                                    if ( (v854 & 0x80000000) != 0LL
                                      || (LODWORD(v854) = sub_1800A9610((unsigned int)dwBytes, v308, &dwBytes),
                                          v5 = v854,
                                          (v854 & 0x80000000) != 0LL)
                                      || (LODWORD(v854) = sub_1800A9610((unsigned int)dwBytes, v309, &dwBytes),
                                          v5 = v854,
                                          (v854 & 0x80000000) != 0LL)
                                      || (LODWORD(v854) = sub_1800A9610((unsigned int)dwBytes, 4LL, &dwBytes),
                                          v5 = v854,
                                          (v854 & 0x80000000) != 0LL) )
                                    {
                                      v310 = v912;
                                    }
                                    else
                                    {
                                      v5 = sub_1800A9610((unsigned int)dwBytes, (unsigned int)v53, &dwBytes);
                                      LODWORD(v854) = v5;
                                      v310 = v912;
                                      if ( v5 >= 0 )
                                        v310 = dwBytes;
                                      v912 = v310;
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    if ( v310 > 0x400000 )
                                    {
                                      v5 = -2147418113;
LABEL_377:
                                      LODWORD(v854) = v5;
LABEL_378:
                                      v176 = v858;
LABEL_379:
                                      v320 = v865;
                                      if ( v865 )
                                      {
                                        v321 = GetProcessHeap();
                                        HeapFree(v321, 0, v320);
                                      }
                                      v322 = v914;
                                      if ( v914 )
                                      {
                                        v323 = (void *)*((_QWORD *)v914 + 1);
                                        if ( v323 )
                                        {
                                          v324 = GetProcessHeap();
                                          HeapFree(v324, 0, v323);
                                          v322[1] = 0LL;
                                        }
                                        v325 = (void *)v322[3];
                                        if ( v325 )
                                        {
                                          v326 = GetProcessHeap();
                                          HeapFree(v326, 0, v325);
                                          v322[3] = 0LL;
                                        }
                                        v327 = (void *)v322[5];
                                        if ( v327 )
                                        {
                                          v328 = GetProcessHeap();
                                          HeapFree(v328, 0, v327);
                                          v322[5] = 0LL;
                                        }
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, v322);
                                        v914 = 0LL;
                                      }
                                      v330 = v861;
                                      if ( v861 )
                                      {
                                        v331 = GetProcessHeap();
                                        HeapFree(v331, 0, v330);
                                      }
                                      v332 = v876;
                                      if ( v876 )
                                      {
                                        v333 = GetProcessHeap();
                                        HeapFree(v333, 0, v332);
                                      }
                                      if ( v176 )
                                      {
                                        v334 = (void *)*((_QWORD *)v176 + 1);
                                        if ( v334 )
                                        {
                                          v335 = GetProcessHeap();
                                          HeapFree(v335, 0, v334);
                                          *((_QWORD *)v176 + 1) = 0LL;
                                        }
                                        v336 = (void *)*((_QWORD *)v176 + 3);
                                        if ( v336 )
                                        {
                                          v337 = GetProcessHeap();
                                          HeapFree(v337, 0, v336);
                                          *((_QWORD *)v176 + 3) = 0LL;
                                        }
                                        v338 = (void *)*((_QWORD *)v176 + 5);
                                        if ( v338 )
                                        {
                                          v339 = GetProcessHeap();
                                          HeapFree(v339, 0, v338);
                                          *((_QWORD *)v176 + 5) = 0LL;
                                        }
                                        v340 = GetProcessHeap();
                                        HeapFree(v340, 0, v176);
                                      }
                                      v341 = v882;
                                      if ( v882 )
                                      {
                                        v342 = GetProcessHeap();
                                        HeapFree(v342, 0, v341);
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( !LODWORD(v883[0]) )
                                        goto LABEL_541;
                                      v343 = 4LL;
                                      if ( v883[1] )
                                      {
                                        v869 = v883[1];
                                        LODWORD(v854) = sub_1800A95F0(v883[1], 4LL, &v869, *(unsigned int *)v883[1]);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                        {
                                          v344 = v931;
                                          v345 = v954;
                                        }
                                        else
                                        {
                                          v345 = (int *)v869;
                                          v931 = v344;
                                          if ( !v344 )
                                            v345 = 0LL;
                                          v954 = v345;
                                        }
                                        if ( (v854 & 0x80000000) != 0LL )
                                          goto LABEL_148;
                                        if ( v344 != (_DWORD)v343 )
                                          goto LABEL_558;
                                        v884 = *v345;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v854) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v5 = v884;
                                      if ( v884 == -805306333 )
                                        v5 = -2147024774;
                                      LODWORD(v854) = v5;
                                      v884 = v5;
                                      if ( v5 != -2147024774 && v5 < 0 )
                                        goto LABEL_148;
                                      if ( LODWORD(v883[0]) != 6 )
                                      {
LABEL_541:
                                        v5 = -1073425151;
LABEL_544:
                                        LODWORD(v854) = v5;
                                        goto LABEL_148;
                                      }
                                      if ( v883[1] )
                                      {
                                        v468 = v883[1];
                                        v469 = 0LL;
                                        v856 = v883[1];
                                        do
                                        {
                                          LODWORD(v854) = sub_1800A95F0(v468, v343, &v856, v469);
                                          v5 = v854;
                                          if ( (v854 & 0x80000000) != 0LL )
                                            goto LABEL_567;
                                          LODWORD(v854) = sub_1800A95F0(v856, v471, &v856, v470);
                                          v5 = v854;
                                          if ( (v854 & 0x80000000) != 0LL )
                                            goto LABEL_567;
                                          v468 = v856;
                                          v469 = (unsigned int)(v472 + 1);
                                        }
                                        while ( !(_DWORD)v469 );
                                        LODWORD(v854) = sub_1800A95F0(v856, v343, &v856, *(unsigned int *)v856);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                        {
LABEL_567:
                                          v473 = v933;
                                          v474 = v955;
                                          goto LABEL_568;
                                        }
                                        v474 = v856;
                                        v933 = v473;
                                        if ( !v473 )
                                          v474 = 0LL;
                                        v955 = v474;
LABEL_568:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v473 != 8 )
                                          goto LABEL_558;
                                        v960 = *v474;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v854) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( v883[1] )
                                      {
                                        v475 = v883[1];
                                        v476 = 0LL;
                                        v856 = v883[1];
                                        do
                                        {
                                          LODWORD(v854) = sub_1800A95F0(v475, v343, &v856, v476);
                                          v5 = v854;
                                          if ( (v854 & 0x80000000) != 0LL )
                                            goto LABEL_582;
                                          LODWORD(v854) = sub_1800A95F0(v856, v478, &v856, v477);
                                          v5 = v854;
                                          if ( (v854 & 0x80000000) != 0LL )
                                            goto LABEL_582;
                                          v475 = v856;
                                          v476 = (unsigned int)(v479 + 1);
                                        }
                                        while ( (unsigned int)v476 < 2 );
                                        LODWORD(v854) = sub_1800A95F0(v856, v343, &v856, *(unsigned int *)v856);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                        {
LABEL_582:
                                          v480 = v934;
                                          v481 = v956;
                                          goto LABEL_583;
                                        }
                                        v481 = v856;
                                        v934 = v480;
                                        if ( !v480 )
                                          v481 = 0LL;
                                        v956 = v481;
LABEL_583:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v480 != (_DWORD)v343 )
                                          goto LABEL_558;
                                        v939 = *v481;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v854) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( !v883[1] )
                                      {
                                        v5 = -1073741811;
                                        goto LABEL_544;
                                      }
                                      v482 = v883[1];
                                      v483 = 0LL;
                                      v856 = v883[1];
                                      while ( 1 )
                                      {
                                        LODWORD(v854) = sub_1800A95F0(v482, v343, &v856, v483);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(v854) = sub_1800A95F0(v856, v485, &v856, v484);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                          break;
                                        v482 = v856;
                                        v483 = (unsigned int)(v486 + 1);
                                        if ( (unsigned int)v483 >= 3 )
                                        {
                                          LODWORD(v854) = sub_1800A95F0(v856, v343, &v856, v483);
                                          v5 = v854;
                                          if ( (v854 & 0x80000000) == 0LL )
                                          {
                                            v488 = v856;
                                            v935 = v487;
                                            if ( !v487 )
                                              v488 = 0LL;
                                            v957 = v488;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v489 = (unsigned int *)v883[1];
                                      v490 = 0LL;
                                      v856 = v883[1];
                                      do
                                      {
                                        v491 = *v489;
                                        LODWORD(v854) = sub_1800A95F0(v489, 4LL, &v856, v490);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                          goto LABEL_606;
                                        LODWORD(v854) = sub_1800A95F0(v856, v491, &v856, v492);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                          goto LABEL_606;
                                        v489 = (unsigned int *)v856;
                                        v490 = (unsigned int)(v493 + 1);
                                      }
                                      while ( (unsigned int)v490 < 4 );
                                      LODWORD(v854) = sub_1800A95F0(v856, 4LL, &v856, *(unsigned int *)v856);
                                      v5 = v854;
                                      if ( (v854 & 0x80000000) != 0LL )
                                      {
LABEL_606:
                                        v494 = v936;
                                        v495 = v958;
                                        goto LABEL_607;
                                      }
                                      v495 = (unsigned int *)v856;
                                      v936 = v494;
                                      if ( !v494 )
                                        v495 = 0LL;
                                      v958 = v495;
LABEL_607:
                                      if ( v5 < 0 )
                                      {
                                        v496 = v937;
                                      }
                                      else
                                      {
                                        if ( v494 != 4 )
                                          goto LABEL_558;
                                        v496 = *v495;
                                        v937 = *v495;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v497 = (unsigned int *)v883[1];
                                      v498 = 0LL;
                                      v856 = v883[1];
                                      do
                                      {
                                        v499 = *v497;
                                        LODWORD(v854) = sub_1800A95F0(v497, 4LL, &v856, v498);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                          goto LABEL_620;
                                        LODWORD(v854) = sub_1800A95F0(v856, v499, &v856, v500);
                                        v5 = v854;
                                        if ( (v854 & 0x80000000) != 0LL )
                                          goto LABEL_620;
                                        v497 = (unsigned int *)v856;
                                        v498 = (unsigned int)(v503 + 1);
                                      }
                                      while ( (unsigned int)v498 < 5 );
                                      LODWORD(v854) = sub_1800A95F0(v856, 4LL, &v856, *(unsigned int *)v856);
                                      v5 = v854;
                                      if ( (v854 & 0x80000000) != 0LL )
                                      {
LABEL_620:
                                        v504 = v938;
                                        v505 = v959;
                                        goto LABEL_621;
                                      }
                                      v505 = v856;
                                      v938 = v504;
                                      if ( !v504 )
                                        v505 = 0LL;
                                      v959 = v505;
LABEL_621:
                                      if ( v5 < 0 )
                                      {
                                        v506 = v904;
LABEL_625:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v941 == v960 )
                                        {
                                          v909 = v939;
                                          v908 = v496;
                                          v900 = v506;
                                          if ( v496 <= 4 && v501 <= 4 )
                                          {
                                            memcpy(v942, v502, v501);
                                            if ( v884 )
                                              v5 = v884;
                                          }
                                          else
                                          {
                                            v5 = -2147024774;
                                          }
                                          goto LABEL_544;
                                        }
                                        goto LABEL_541;
                                      }
                                      if ( v504 == 4 )
                                      {
                                        v506 = *v505;
                                        v904 = *v505;
                                        goto LABEL_625;
                                      }
LABEL_558:
                                      v5 = -1073741789;
                                      goto LABEL_544;
                                    }
                                    v873 = v310;
                                  }
                                  else
                                  {
LABEL_349:
                                    v5 = -1073741811;
                                    LODWORD(v854) = -1073741811;
                                  }
                                }
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v311 = v873;
                                v312 = GetProcessHeap();
                                v313 = (unsigned int *)HeapAlloc(v312, 8u, v311);
                                if ( v313 )
                                {
                                  v314 = v313;
                                  v876 = v313;
                                  v5 = 0x10000000;
                                }
                                else
                                {
                                  v314 = (unsigned int *)v876;
                                  v5 = -805306345;
                                }
                                LODWORD(v854) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                if ( !v861 || !v314 )
                                {
                                  v5 = -2147024809;
                                  goto LABEL_377;
                                }
                                v971[0] = v861;
                                v972 = v855;
                                v973 = v873;
                                v971[1] = v314;
                                v974 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v316 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(
                                           134LL,
                                           v971);
                                  v317 = v873;
                                  v5 = v316 | 0x10000000;
                                  if ( v316 >= 0 )
                                    v317 = v973;
                                  v873 = v317;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  LODWORD(v854) = LastError;
                                  v5 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v5 = (unsigned __int16)LastError | 0x80070000;
                                    LODWORD(v854) = v5;
                                  }
                                  v317 = v873;
                                  if ( v5 < 0 )
                                  {
LABEL_373:
                                    if ( v5 == -805306333 )
                                    {
                                      v5 = -2147024774;
                                      goto LABEL_377;
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    v869 = 0LL;
                                    if ( v317 >= 4 )
                                    {
                                      v346 = *v314;
                                      v347 = v314 + 1;
                                      if ( v314 + 1 < v314 )
                                        goto LABEL_464;
                                      if ( v317 - 4 >= (unsigned int)v346 )
                                      {
                                        v348 = (unsigned int *)((char *)v347 + v346);
                                        v992 = (char *)v347 + v346;
                                        if ( (unsigned int *)((char *)v347 + v346) < v347
                                          || (unsigned int)v346 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_464;
                                        }
                                        if ( v317 - ((_DWORD)v346 + 4) >= 4 )
                                        {
                                          v349 = *v348;
                                          v350 = v348 + 1;
                                          if ( v348 + 1 < v348 )
                                            goto LABEL_464;
                                          v351 = v346 + 8;
                                          if ( (int)v346 + 8 < (unsigned int)(v346 + 4) )
                                            goto LABEL_464;
                                          if ( v317 - v351 >= (unsigned int)v349 )
                                          {
                                            v352 = (unsigned int *)((char *)v350 + v349);
                                            if ( (unsigned int *)((char *)v350 + v349) < v350 )
                                              goto LABEL_464;
                                            v353 = v351 + v349;
                                            if ( v351 + (unsigned int)v349 < v351 )
                                              goto LABEL_464;
                                            if ( v317 - v353 >= 4 )
                                            {
                                              v354 = *v352;
                                              Src = v352 + 1;
                                              if ( v352 + 1 < v352 )
                                                goto LABEL_464;
                                              v355 = v353 + 4;
                                              if ( v353 + 4 < v353 )
                                                goto LABEL_464;
                                              if ( v317 - v355 >= (unsigned int)v354 )
                                              {
                                                if ( v355 + (unsigned int)v354 >= v355 )
                                                {
                                                  if ( v317 == v355 + (_DWORD)v354
                                                    && (unsigned int)(v354 + v349 + v346) + 12LL == v317 )
                                                  {
                                                    v356 = GetProcessHeap();
                                                    v357 = HeapAlloc(v356, 8u, 0x30uLL);
                                                    if ( !v357 )
                                                    {
                                                      v358 = -1073741801;
LABEL_454:
                                                      v176 = v869;
                                                      v374 = 0LL;
                                                      if ( v358 < 0 )
                                                      {
                                                        v374 = v869;
                                                        v176 = 0LL;
                                                      }
                                                      v858 = v176;
                                                      if ( v374 )
                                                      {
                                                        v375 = (void *)v374[1];
                                                        if ( v375 )
                                                        {
                                                          v376 = GetProcessHeap();
                                                          HeapFree(v376, 0, v375);
                                                          v374[1] = 0LL;
                                                        }
                                                        v377 = (void *)v374[3];
                                                        if ( v377 )
                                                        {
                                                          v378 = GetProcessHeap();
                                                          HeapFree(v378, 0, v377);
                                                          v374[3] = 0LL;
                                                        }
                                                        v379 = (void *)v374[5];
                                                        if ( v379 )
                                                        {
                                                          v380 = GetProcessHeap();
                                                          HeapFree(v380, 0, v379);
                                                          v374[5] = 0LL;
                                                        }
                                                        v381 = GetProcessHeap();
                                                        HeapFree(v381, 0, v374);
                                                        v858 = v176;
                                                      }
LABEL_466:
                                                      v5 = v358 | 0x10000000;
                                                      LODWORD(v854) = v5;
                                                      if ( v5 < 0 )
                                                        goto LABEL_379;
                                                      v903 = 0LL;
                                                      v932 = 0LL;
                                                      v382 = 0;
                                                      if ( !v176
                                                        || (v869 = (LPVOID)*((_QWORD *)v176 + 1)) == 0LL
                                                        || (v383 = *v176) == 0 )
                                                      {
                                                        v5 = -805306355;
                                                        LODWORD(v854) = -805306355;
                                                        goto LABEL_379;
                                                      }
                                                      LODWORD(Src) = 0;
                                                      v384 = v383 - 8LL;
                                                      v891 = (void *)v384;
                                                      v385 = sub_180053D1C(v384);
                                                      v386 = 0;
                                                      v877 = v385;
                                                      v387 = v385;
                                                      if ( v385 )
                                                      {
                                                        v388 = (unsigned __int8 *)v869;
                                                        v992 = (void *)0x7F1137FAB69605ELL;
                                                        v389 = 0;
                                                        LOBYTE(v857) = 0;
                                                        v390 = v385;
                                                        v391 = v384 & 7;
                                                        if ( (v384 & 7) != 0 )
                                                        {
                                                          v859 = 0LL;
                                                          v392 = 56;
                                                          v393 = 0;
                                                          do
                                                          {
                                                            v394 = *v388++;
                                                            if ( v386 >= 4 )
                                                            {
                                                              v395 = (v394 << v392) | HIDWORD(v859);
                                                              HIDWORD(v859) = v395;
                                                            }
                                                            else
                                                            {
                                                              v395 = HIDWORD(v859);
                                                              v393 |= v394 << (v392 - 32);
                                                            }
                                                            ++v386;
                                                            v392 -= 8;
                                                          }
                                                          while ( v386 < (int)v391 );
                                                          LODWORD(v859) = v393;
                                                          LODWORD(v855) = 0;
                                                          v396 = v393 ^ 0x92F65A5;
                                                          v397 = v395 ^ 0x699A899C;
                                                          v398 = v393 ^ 0x92F65A5;
                                                          v399 = v395 ^ 0x699A899C;
                                                          if ( (v384 & 7) != 0 )
                                                          {
                                                            v400 = v855;
                                                            do
                                                            {
                                                              v856 = v390 + 1;
                                                              if ( v400 >= 4 )
                                                              {
                                                                v399 = __ROL4__(v399, 8);
                                                                v401 = v399;
                                                              }
                                                              else
                                                              {
                                                                v398 = __ROL4__(v398, 8);
                                                                v401 = v398;
                                                              }
                                                              *v390 = v401;
                                                              ++v400;
                                                              v390 = v856;
                                                            }
                                                            while ( v400 < (int)v391 );
                                                          }
                                                          if ( v391 <= 4 )
                                                          {
                                                            v386 = 0;
                                                            if ( v391 < 4 )
                                                              v396 = v396 >> (8 * (4 - v391)) << (8 * (4 - v391));
                                                          }
                                                          else
                                                          {
                                                            v386 = v397 >> (8 * (8 - v391)) << (8 * (8 - v391));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v859 = 0xFFFFFFFF00000000uLL;
                                                          v396 = 0;
                                                        }
                                                        v856 = (void *)(v384 >> 3);
                                                        if ( v384 >> 3 )
                                                        {
                                                          v402 = HIDWORD(v992);
                                                          v403 = v390 + 7;
                                                          v404 = (char *)v856;
                                                          v405 = v388 + 2;
                                                          v406 = HIDWORD(v859);
                                                          v407 = v859;
                                                          LODWORD(dwBytes) = WORD2(v992);
                                                          LODWORD(v855) = HIDWORD(v992) ^ 0xAB69605E;
                                                          v408 = HIDWORD(v992) ^ 0xAB69605E;
                                                          v875 = WORD1(v992);
                                                          LODWORD(v854) = 24670;
                                                          do
                                                          {
                                                            v409 = v405[1] | ((*v405 | ((*(v405 - 1) | (*(v405 - 2) << 8)) << 8)) << 8);
                                                            v410 = v409 ^ v396;
                                                            v411 = v405[4] | ((v405[3] | (v405[2] << 8)) << 8);
                                                            v412 = v405[5];
                                                            v856 = v405 + 8;
                                                            v413 = v412 | (v411 << 8);
                                                            v414 = v410 ^ v402 ^ 0xAB69605E ^ v413 ^ v386;
                                                            v415 = (__ROL4__(v414, 10)
                                                                  + dwBytes * __ROL4__(v414 + 1419157410, 5)) ^ v410;
                                                            v416 = (WORD1(v992) * __ROR4__(v415 + v402, 9)
                                                                  - __ROL4__(v415, 2)) ^ v414;
                                                            v417 = (v854 * (v416 - dwBytes) - (v416 >> 13)) ^ v415;
                                                            v418 = (HIWORD(v992) * __ROL4__(WORD1(v992) ^ v417, 6)
                                                                  - __ROL4__(v417, 2)) ^ v416;
                                                            v419 = (v402 - (v418 ^ 0xAB69605E)) ^ v417;
                                                            v420 = (v875 * (dwBytes ^ v419)) ^ __ROR4__(v419, 6) ^ v418;
                                                            v421 = (__ROL4__(v420, 2) + v854 * __ROR4__(v402 + v420, 15)) ^ v419;
                                                            v422 = (HIWORD(v992) * __ROR4__(v421 + 1419157410, 14)
                                                                  - __ROL4__(v421, 8)) ^ v420;
                                                            v423 = __ROR4__(v422, 10) ^ (dwBytes
                                                                                       * __ROR4__(v422 ^ 0xAB69605E, 12)) ^ v421;
                                                            v424 = (v423 >> 10) ^ (WORD1(v992) * (HIWORD(v992) ^ v423)) ^ v422;
                                                            v425 = (HIWORD(v992) * (v854 + __ROR4__(~v424, 5))) ^ v423;
                                                            v426 = (v425 - HIWORD(v992)) ^ 0xAB69605E ^ v424;
                                                            v427 = ((v426 >> 2)
                                                                  + dwBytes * __ROL4__(HIWORD(v992) ^ v426, 2)) ^ v425;
                                                            v428 = (__ROL4__(v427, 7)
                                                                  + WORD1(v992) * __ROR4__(v427 - v402, 6)) ^ v426;
                                                            v429 = (v854 * (dwBytes ^ v428) + __ROR4__(v428, 9)) ^ v427;
                                                            v430 = (__ROL4__(v429, 7)
                                                                  + HIWORD(v992) * __ROL4__(WORD1(v992) ^ v429, 5)) ^ v428;
                                                            v431 = v408 ^ v430 ^ v429;
                                                            v432 = (dwBytes * (__ROR4__(v431, 3) - WORD1(v992))) ^ v430;
                                                            v433 = (v854 * __ROR4__(v432 - v402, 1) - __ROR4__(v432, 6)) ^ v431;
                                                            v434 = (__ROL4__(v433, 14)
                                                                  + HIWORD(v992) * __ROL4__(v433 - 1419157410, 3)) ^ v432;
                                                            v435 = (dwBytes * __ROL4__(v434 - 1419157410, 15)
                                                                  - __ROR4__(v434, 14)) ^ v433;
                                                            v436 = (v435 >> 3) ^ (WORD1(v992) * (v854 ^ v435)) ^ v434;
                                                            v437 = v436 ^ v402;
                                                            v438 = v436;
                                                            v439 = v406 ^ v436;
                                                            v406 = v413;
                                                            v440 = v407 ^ __ROL4__(v438, 2) ^ (v854 * __ROL4__(v437, 4));
                                                            v407 = v409;
                                                            v441 = v440 ^ v435;
                                                            v405 = (unsigned __int8 *)v856;
                                                            *(v403 - 4) = v441;
                                                            *v403 = v439;
                                                            v403 += 8;
                                                            v442 = __ROR4__(v441, 8);
                                                            *(v403 - 13) = v442;
                                                            v443 = __ROR4__(v439, 8);
                                                            *(v403 - 9) = v443;
                                                            v444 = __ROR4__(v442, 8);
                                                            *(v403 - 14) = v444;
                                                            v445 = __ROR4__(v443, 8);
                                                            *(v403 - 10) = v445;
                                                            v446 = __ROR4__(v444, 8);
                                                            v447 = __ROR4__(v445, 8);
                                                            *(v403 - 15) = v446;
                                                            *(v403 - 11) = v447;
                                                            v386 = __ROR4__(v447, 8);
                                                            v396 = __ROR4__(v446, 8);
                                                            --v404;
                                                          }
                                                          while ( v404 );
                                                          v389 = v857;
                                                          v382 = v932;
                                                          v384 = (SIZE_T)v891;
                                                          v387 = v877;
                                                        }
                                                        for ( i = 0LL; i < v384; ++i )
                                                          v389 ^= v387[i];
                                                        if ( v389 == *(_QWORD *)((char *)v869 + v384) )
                                                        {
                                                          v449 = v387;
                                                          v903 = v387;
                                                          v382 = v384;
                                                          v387 = 0LL;
                                                          v450 = (int)Src;
                                                        }
                                                        else
                                                        {
                                                          v449 = v903;
                                                          v450 = -1073425151;
                                                        }
                                                        if ( v387 )
                                                        {
                                                          sub_18005EB70(v387);
                                                          v449 = v903;
                                                        }
                                                        if ( v450 >= 0 )
                                                        {
                                                          v882 = v449;
                                                          v5 = 0x10000000;
                                                          v449 = 0LL;
                                                          v903 = 0LL;
                                                          v888 = v382;
LABEL_504:
                                                          LODWORD(v854) = v5;
                                                          if ( v449 )
                                                          {
                                                            v451 = GetProcessHeap();
                                                            HeapFree(v451, 0, v449);
                                                            v382 = v888;
                                                            v903 = 0LL;
                                                          }
                                                          if ( v5 < 0 )
                                                            goto LABEL_378;
                                                          HIDWORD(v859) = 0;
                                                          v856 = v882;
                                                          if ( v382 < 4 )
                                                            goto LABEL_375;
                                                          v875 = *(_DWORD *)v882;
                                                          v319 = sub_1800A95F0(v882, 4LL, &v856, v882);
                                                          if ( v319 < 0 )
                                                            goto LABEL_376;
                                                          v319 = sub_1800A9610(0LL, 4LL, (char *)&v859 + 4);
                                                          if ( v319 < 0 )
                                                            goto LABEL_376;
                                                          if ( v382 - HIDWORD(v859) < 4 )
                                                            goto LABEL_375;
                                                          v319 = sub_1800A95F0(v856, 4LL, &v856, v452);
                                                          if ( v319 < 0 )
                                                            goto LABEL_376;
                                                          v319 = sub_1800A9610(HIDWORD(v859), 4LL, (char *)&v859 + 4);
                                                          if ( v319 < 0 )
                                                            goto LABEL_376;
                                                          if ( v382 - HIDWORD(v859) < v453 )
                                                            goto LABEL_375;
                                                          v319 = sub_1800A9610(HIDWORD(v859), v453, (char *)&v859 + 4);
                                                          if ( v319 < 0 )
                                                            goto LABEL_376;
                                                          v457 = v856;
                                                          v458 = (unsigned int)v455;
                                                          if ( (unsigned __int64)v382 + v454 < (unsigned __int64)v856
                                                                                             + v455
                                                            || v454 + v382 - (unsigned __int64)v856 - v455 >= 8 )
                                                          {
LABEL_375:
                                                            v319 = -1073741762;
LABEL_376:
                                                            v5 = v319 | 0x10000000;
                                                            goto LABEL_377;
                                                          }
                                                          LODWORD(v859) = (_DWORD)v456;
                                                          v459 = v456;
                                                          v319 = (int)v456;
                                                          if ( v856 )
                                                          {
                                                            v319 = sub_1800A95F0(v856, (unsigned int)v455, &v877, v856);
                                                            if ( v319 < 0 )
                                                              goto LABEL_538;
                                                            v461 = v877;
                                                            if ( v457 < v877 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v319 = sub_1800A95F0(v460, 4LL, &v877, v460);
                                                                if ( v319 < 0 )
                                                                  goto LABEL_376;
                                                                if ( (unsigned __int64)v877 > v463 )
                                                                  goto LABEL_533;
                                                                v464 = sub_1800A9610(4LL, *v462, &Src);
                                                                v319 = v464;
                                                                if ( v464 >= 0 )
                                                                  v466 = (unsigned int)Src;
                                                                v930 = v466;
                                                                if ( v464 < 0 )
                                                                  goto LABEL_376;
                                                                v319 = sub_1800A95F0(v465, v466, &v891, v465);
                                                                if ( v319 < 0 )
                                                                  goto LABEL_376;
                                                                v460 = v891;
                                                                if ( v891 > v461 )
                                                                  goto LABEL_533;
                                                                LODWORD(v859) = v859 + 1;
                                                                if ( v891 >= v461 )
                                                                {
                                                                  LODWORD(v455) = v458;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v460 != v461 )
                                                            {
LABEL_533:
                                                              v319 = -1073741811;
                                                              goto LABEL_376;
                                                            }
                                                          }
                                                          if ( (_DWORD)v455 )
                                                          {
                                                            v467 = GetProcessHeap();
                                                            v459 = HeapAlloc(v467, 8u, v458);
                                                            if ( !v459 )
                                                            {
                                                              v319 = -1073741801;
                                                              goto LABEL_538;
                                                            }
                                                            v319 = 0;
                                                          }
                                                          if ( v457 )
                                                            memcpy(v459, v457, v458);
                                                          LODWORD(v883[0]) = v859;
                                                          v883[1] = v459;
LABEL_538:
                                                          if ( v319 < 0 || v875 == LODWORD(v883[0]) )
                                                            goto LABEL_376;
                                                          goto LABEL_375;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v449 = v903;
                                                      }
                                                      v382 = v888;
                                                      v5 = -805306367;
                                                      goto LABEL_504;
                                                    }
                                                    if ( v876 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v357 = 0;
                                                      v357[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v357 = v346;
                                                      v359 = GetProcessHeap();
                                                      v360 = HeapAlloc(v359, 8u, v346);
                                                      if ( !v360 )
                                                        goto LABEL_435;
                                                      v357[1] = v360;
                                                      memcpy(v360, (char *)v876 + 4, v346);
                                                    }
                                                    v361 = (char *)v992 + 4;
                                                    if ( v992 == (void *)-4LL )
                                                    {
                                                      *((_DWORD *)v357 + 4) = 0;
                                                      v357[3] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v357 + 4) = v349;
                                                      v362 = GetProcessHeap();
                                                      v363 = HeapAlloc(v362, 8u, v349);
                                                      if ( !v363 )
                                                        goto LABEL_435;
                                                      v357[3] = v363;
                                                      memcpy(v363, v361, v349);
                                                    }
                                                    v364 = Src;
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v357 + 8) = 0;
                                                      v357[5] = 0LL;
                                                      goto LABEL_445;
                                                    }
                                                    *((_DWORD *)v357 + 8) = v354;
                                                    v365 = GetProcessHeap();
                                                    v366 = HeapAlloc(v365, 8u, v354);
                                                    if ( v366 )
                                                    {
                                                      v357[5] = v366;
                                                      memcpy(v366, v364, v354);
LABEL_445:
                                                      v869 = v357;
                                                      v358 = 0;
                                                      v357 = 0LL;
LABEL_446:
                                                      if ( v357 )
                                                      {
                                                        v367 = (void *)v357[1];
                                                        if ( v367 )
                                                        {
                                                          v368 = GetProcessHeap();
                                                          HeapFree(v368, 0, v367);
                                                          v357[1] = 0LL;
                                                        }
                                                        v369 = (void *)v357[3];
                                                        if ( v369 )
                                                        {
                                                          v370 = GetProcessHeap();
                                                          HeapFree(v370, 0, v369);
                                                          v357[3] = 0LL;
                                                        }
                                                        v371 = (void *)v357[5];
                                                        if ( v371 )
                                                        {
                                                          v372 = GetProcessHeap();
                                                          HeapFree(v372, 0, v371);
                                                          v357[5] = 0LL;
                                                        }
                                                        v373 = GetProcessHeap();
                                                        HeapFree(v373, 0, v357);
                                                      }
                                                      goto LABEL_454;
                                                    }
LABEL_435:
                                                    v358 = -1073741801;
                                                    goto LABEL_446;
                                                  }
                                                  goto LABEL_431;
                                                }
LABEL_464:
                                                v358 = -1073741675;
                                                goto LABEL_465;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_431:
                                    v358 = -1073741762;
LABEL_465:
                                    v176 = v858;
                                    goto LABEL_466;
                                  }
                                  v5 = -2147467259;
                                }
                                LODWORD(v854) = v5;
                                goto LABEL_373;
                              }
LABEL_148:
                              v9 = v860;
                              goto LABEL_149;
                            }
LABEL_190:
                            LODWORD(v854) = sub_1800A95F0(v148, 4LL, &v872, v148);
                            v5 = v854;
                            if ( (v854 & 0x80000000) != 0LL )
                              goto LABEL_195;
                            if ( v154 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                            {
                              v155 = v872;
                              *v154 = v146;
                              *v155 = v897;
                              LODWORD(Size) = Size + 1;
                              goto LABEL_195;
                            }
LABEL_147:
                            v5 = -1073741789;
                            LODWORD(v854) = -1073741789;
                            goto LABEL_148;
                          }
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_148;
                      goto LABEL_178;
                    }
LABEL_116:
                    v5 = -1073741762;
                    goto LABEL_117;
                  }
LABEL_118:
                  v9 = v12;
                  goto LABEL_149;
                }
LABEL_102:
                LODWORD(v854) = sub_1800A95F0(v82, 4LL, &v872, v82);
                v5 = v854;
                if ( (v854 & 0x80000000) != 0LL )
                  goto LABEL_105;
                if ( v87 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v88 = v872;
                  *v87 = 8;
                  *v88 = v946;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_105;
                }
                goto LABEL_115;
              }
            }
LABEL_89:
            if ( v5 < 0 )
              goto LABEL_118;
            goto LABEL_90;
          }
          v72 = (unsigned int *)lpMem;
          v861 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v73 = sub_1800A9610(4LL, *v72, &v855);
              LODWORD(v854) = v73;
              v5 = v73;
              if ( v73 >= 0 )
                v76 = v855;
              v886 = v76;
              if ( v73 < 0 )
                break;
              LODWORD(v854) = sub_1800A95F0(v75, v76, &v861, v75);
              v5 = v854;
              if ( (v854 & 0x80000000) != 0LL )
              {
                v70 = 4;
                goto LABEL_89;
              }
              v72 = (unsigned int *)v861;
              if ( v77 + 1 >= (unsigned int)Size )
                goto LABEL_84;
            }
            v70 = v74;
            goto LABEL_89;
          }
LABEL_84:
          LODWORD(v854) = sub_1800A95F0(v72, 4LL, &v872, v72);
          v5 = v854;
          if ( (v854 & 0x80000000) != 0LL )
            goto LABEL_89;
          if ( v78 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v79 = v872;
            *v78 = 8;
            *v79 = *v16;
            LODWORD(Size) = Size + 1;
            goto LABEL_89;
          }
LABEL_115:
          v5 = -1073741789;
          goto LABEL_117;
        }
      }
    }
    if ( v5 < 0 )
      goto LABEL_118;
    goto LABEL_72;
  }
  v5 = -1073741801;
  LODWORD(v854) = -1073741801;
LABEL_149:
  Size = 0LL;
  v109 = lpMem;
  if ( lpMem )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v109);
    lpMem = 0LL;
  }
  v111 = v883[1];
  v883[0] = 0LL;
  if ( v883[1] )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v111);
    v883[1] = 0LL;
  }
  if ( v9 )
  {
    v113 = GetProcessHeap();
    HeapFree(v113, 0, v9);
  }
  v114 = v902;
  if ( v902 )
  {
    v115 = GetProcessHeap();
    HeapFree(v115, 0, v114);
  }
  v1 = 0LL;
  if ( v5 >= 0 )
  {
    if ( !v900 )
    {
LABEL_641:
      v513 = v909;
      v2 = lpBuffer;
      v943 = v908;
      v923 = (int *)v942;
      v870 = 0LL;
      goto LABEL_13;
    }
    v868 = 0LL;
    v116 = 0LL;
    v961 = &unk_180700BF0;
    *(_OWORD *)v915 = 0LL;
    v117 = GetProcessHeap();
    v118 = HeapAlloc(v117, 8u, 0xA0uLL);
    v119 = v118;
    if ( !v118 )
    {
LABEL_632:
      v867 = 0LL;
      v507 = v868;
      if ( v868 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v507);
        v868 = 0LL;
      }
      v915[0] = 0LL;
      v509 = v915[1];
      if ( v915[1] )
      {
        v510 = GetProcessHeap();
        HeapFree(v510, 0, v509);
        v915[1] = 0LL;
      }
      if ( v116 )
      {
        v511 = GetProcessHeap();
        HeapFree(v511, 0, v116);
      }
      if ( v1 )
      {
        v512 = GetProcessHeap();
        HeapFree(v512, 0, v1);
      }
      LODWORD(v1) = 0;
      goto LABEL_641;
    }
    v120 = v961;
    v858 = v118;
    *v118 = *v961;
    v118[1] = v120[1];
    v118[2] = v120[2];
    v118[3] = v120[3];
    v118[4] = v120[4];
    v118[5] = v120[5];
    v118[6] = v120[6];
    v118[7] = v120[7];
    v118[8] = v120[8];
    v118[9] = v120[9];
    v962 = &unk_180700B40;
    v121 = GetProcessHeap();
    v122 = HeapAlloc(v121, 8u, 8uLL);
    v123 = v122;
    if ( !v122 )
      goto LABEL_631;
    v1 = v122;
    v865 = v122;
    *v122 = *v962;
    v963 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)sub_1800A9610(4LL, 4LL, &Src) < 0
      || (int)sub_1800A9610(0LL, (unsigned int)Src, &dwBytes) < 0
      || (int)sub_1800A9610(v124, 160LL, &Src) < 0
      || (v125 = sub_1800A9610((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v128 | v125) < 0)
      || (int)sub_1800A9610(v126, (unsigned int)(v127 + 8), &Src) < 0
      || (v129 = sub_1800A9610((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v132 | v129) < 0)
      || (int)sub_1800A9610(v130, (unsigned int)(v131 + 8), &Src) < 0
      || (v970 = (int)Src, v133 = sub_1800A9610((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v134 | v133) < 0) )
    {
LABEL_631:
      v116 = v119;
      goto LABEL_632;
    }
    HIDWORD(v867) = dwBytes;
    v135 = dwBytes;
    v136 = GetProcessHeap();
    v137 = HeapAlloc(v136, 8u, v135);
    if ( v137 )
    {
      v868 = v137;
      LODWORD(v867) = 0;
      v916 = 4;
      if ( (int)sub_1800A95F0(v137, 4LL, &v872, v137) >= 0 && v138 + 2 <= (unsigned int *)((char *)v138 + HIDWORD(v867)) )
      {
        v140 = v872;
        *v138 = v139;
        *v140 = v916;
        v141 = v867 + 1;
        LODWORD(v867) = v867 + 1;
        if ( v868 )
        {
          v514 = (unsigned int *)v868;
          v861 = v868;
          if ( v141 )
          {
            while ( (int)sub_1800A9610(4LL, *v514, &Src) >= 0 )
            {
              v917 = (int)Src;
              if ( (int)sub_1800A95F0(v515, (unsigned int)Src, &v861, v515) < 0 )
                goto LABEL_630;
              v514 = (unsigned int *)v861;
              if ( v516 + 1 >= v517 )
                goto LABEL_646;
            }
            goto LABEL_663;
          }
LABEL_646:
          v518 = sub_1800A95F0(v514, 4LL, &v872, v514);
          v143 = 0LL;
          if ( v518 >= 0 && v519 + 41 <= (_DWORD *)((char *)v868 + HIDWORD(v867)) )
          {
            v520 = v872;
            v521 = v142 + 124;
            *v519 = 160;
            *v520 = *v119;
            v520[1] = v119[1];
            v520[2] = v119[2];
            v520[3] = v119[3];
            v520[4] = v119[4];
            v520[5] = v119[5];
            v520[6] = v119[6];
            *(_OWORD *)((char *)v520 + v521 - 16) = v119[7];
            *(_OWORD *)((char *)v520 + v521) = *(_OWORD *)((char *)v119 + v521);
            *(_OWORD *)((char *)v520 + v521 + 16) = *(_OWORD *)((char *)v119 + v521 + 16);
            v144 = (unsigned int)(v867 + 1);
            LODWORD(v867) = v867 + 1;
            goto LABEL_649;
          }
        }
        else
        {
          if ( (int)sub_1800A9610(v139, 160LL, &Src) < 0 )
            goto LABEL_663;
          v917 = (int)Src;
          if ( (int)sub_1800A9610(HIDWORD(v867), (unsigned int)Src, (char *)&v867 + 4) >= 0 )
          {
            v144 = (unsigned int)(v867 + 1);
            LODWORD(v867) = v867 + 1;
LABEL_649:
            if ( v868 == v143 )
            {
              if ( (int)sub_1800A9610(v142, 8LL, &Src) < 0 )
                goto LABEL_663;
              v918 = (int)Src;
              if ( (int)sub_1800A9610(HIDWORD(v867), (unsigned int)Src, (char *)&v867 + 4) < 0 )
                goto LABEL_663;
              v524 = (unsigned int)(v867 + 1);
              LODWORD(v867) = v867 + 1;
LABEL_660:
              v964 = v963;
              if ( v868 == v523 )
              {
                if ( (int)sub_1800A9610(v522, 8LL, &Src) < 0 )
                  goto LABEL_663;
                v919 = (int)Src;
                if ( (int)sub_1800A9610(HIDWORD(v867), (unsigned int)Src, (char *)&v867 + 4) < 0 )
                  goto LABEL_663;
              }
              else
              {
                v533 = (unsigned int *)v868;
                v861 = v868;
                if ( (_DWORD)v524 )
                {
                  while ( (int)sub_1800A9610(4LL, *v533, &Src) >= 0 )
                  {
                    v919 = (int)Src;
                    if ( (int)sub_1800A95F0(v535, (unsigned int)Src, &v861, v534) < 0 )
                      break;
                    v533 = (unsigned int *)v861;
                    if ( v536 + 1 >= (unsigned int)v524 )
                      goto LABEL_670;
                  }
                  goto LABEL_663;
                }
LABEL_670:
                if ( (int)sub_1800A95F0(v533, 4LL, &v872, v524) < 0
                  || v537 + 3 > (_DWORD *)((char *)v868 + HIDWORD(v867)) )
                {
                  goto LABEL_663;
                }
                v538 = v872;
                *v537 = 8;
                v532 = 4;
                *v538 = v964;
              }
              LODWORD(v867) = v867 + 1;
              if ( (int)sub_1800A9610(v532, v532, &Src) >= 0 )
              {
                LODWORD(v855) = (_DWORD)Src;
                if ( (int)sub_1800A9610(v539, 8LL, &Src) >= 0 )
                {
                  v953 = (int)Src;
                  if ( (int)sub_1800A9610(v540, (unsigned int)Src, &v855) >= 0 )
                  {
                    LODWORD(v860) = v855;
                    LODWORD(v855) = (_DWORD)v541;
                    v542 = v541;
                    v856 = v541;
                    LODWORD(v859) = (_DWORD)v541;
                    v913 = v541;
                    v902 = v541;
                    v861 = v541;
                    v874 = (unsigned int)v541;
                    v882 = v541;
                    v869 = v541;
                    v895 = (unsigned int)v541;
                    v965 = __rdtsc();
                    v880 = 8;
                    v543 = sub_1800A9610(8LL, HIDWORD(v867), &v880);
                    if ( v543 >= 0 )
                    {
                      v547 = (v880 + 7) & 0xFFFFFFF8;
                      if ( v547 >= v880 )
                      {
                        v880 = (v880 + 7) & 0xFFFFFFF8;
                        v548 = v547;
                        v549 = GetProcessHeap();
                        v550 = (char *)HeapAlloc(v549, 8u, v548);
                        v546 = 0LL;
                        v551 = v550;
                        if ( v550 )
                        {
                          v870 = (SIZE_T)v550;
                          *(_DWORD *)v550 = v867;
                          v543 = sub_1800A95F0(v550, 4LL, &v870, 4LL);
                          if ( v543 < 0
                            || (v553 = v870,
                                *(_DWORD *)v870 = HIDWORD(v867),
                                v543 = sub_1800A95F0(v553, (unsigned int)v552, &v870, v552),
                                v543 < 0) )
                          {
                            v545 = v542;
                            v544 = (unsigned int)v542;
                          }
                          else
                          {
                            *(_QWORD *)&v551[v880 - 8] = v965;
                            memcpy((void *)v870, v868, HIDWORD(v867));
                            v544 = v880;
                            v546 = 0LL;
                            v545 = v551;
                            v856 = v551;
                            v551 = 0LL;
                            LODWORD(v859) = v880;
                          }
                          if ( v551 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v551);
                            v544 = v859;
                            v546 = 0LL;
                            v545 = v856;
                          }
                        }
                        else
                        {
                          v543 = -1073741801;
                          v544 = (unsigned int)v542;
                          v545 = v542;
                        }
                      }
                      else
                      {
                        v543 = -1073741675;
                      }
                    }
                    v555 = v543 | 0x10000000;
                    if ( v555 < 0 )
                      goto LABEL_965;
                    v929 = v546;
                    v556 = v546;
                    v891 = v546;
                    if ( !v545 )
                    {
                      v557 = -1073741811;
                      goto LABEL_746;
                    }
                    v558 = v544;
                    v932 = v544;
                    if ( !v544 || (v871 = v544 + 8LL, v559 = (char *)sub_180053D1C(v871), (v870 = (SIZE_T)v559) == 0) )
                    {
                      v557 = -1073741823;
LABEL_736:
                      v634 = v929;
                      if ( v929 )
                      {
                        v635 = GetProcessHeap();
                        HeapFree(v635, 0, v634);
                        v929 = 0LL;
                      }
                      if ( v556 )
                      {
                        v636 = (void *)v556[1];
                        if ( v636 )
                        {
                          v637 = GetProcessHeap();
                          HeapFree(v637, 0, v636);
                          v556[1] = 0LL;
                        }
                        v638 = (void *)v556[3];
                        if ( v638 )
                        {
                          v639 = GetProcessHeap();
                          HeapFree(v639, 0, v638);
                          v556[3] = 0LL;
                        }
                        v640 = (void *)v556[5];
                        if ( v640 )
                        {
                          v641 = GetProcessHeap();
                          HeapFree(v641, 0, v640);
                          v556[5] = 0LL;
                        }
                        v642 = GetProcessHeap();
                        HeapFree(v642, 0, v556);
                      }
LABEL_746:
                      v555 = v557 | 0x10000000;
                      if ( v555 < 0 )
                        goto LABEL_965;
                      v643 = (const void **)v913;
                      LODWORD(dwBytes) = 4;
                      v644 = sub_1800A9610(4LL, *(unsigned int *)v913, &dwBytes);
                      if ( v644 < 0
                        || (v644 = sub_1800A9610((unsigned int)dwBytes, v645, &dwBytes), v644 < 0)
                        || (v644 = sub_1800A9610((unsigned int)dwBytes, *((unsigned int *)v643 + 4), &dwBytes), v644 < 0)
                        || (v644 = sub_1800A9610((unsigned int)dwBytes, v647, &dwBytes), v644 < 0) )
                      {
                        v648 = v899;
                      }
                      else
                      {
                        v644 = sub_1800A9610((unsigned int)dwBytes, *((unsigned int *)v643 + 8), &dwBytes);
                        v648 = v899;
                        if ( v644 >= 0 )
                          v648 = dwBytes;
                        v899 = v648;
                      }
                      if ( v644 >= 0 )
                      {
                        v649 = v648;
                        v650 = GetProcessHeap();
                        v651 = HeapAlloc(v650, 8u, v649);
                        v646 = 0LL;
                        v653 = v651;
                        if ( v651 )
                        {
                          *v651 = *(_DWORD *)v643;
                          v992 = v651;
                          v644 = sub_1800A95F0(v651, 4LL, &v992, v652);
                          if ( v644 >= 0 )
                          {
                            memcpy(v992, v643[1], *(unsigned int *)v643);
                            v655 = sub_1800A95F0(v992, *(unsigned int *)v643, &v992, v654);
                            v646 = 0LL;
                            v644 = v655;
                            if ( v655 >= 0 )
                            {
                              v657 = v992;
                              *(_DWORD *)v992 = *((_DWORD *)v643 + 4);
                              v644 = sub_1800A95F0(v657, 4LL, &v992, v656);
                              if ( v644 >= 0 )
                              {
                                memcpy(v992, v643[3], *((unsigned int *)v643 + 4));
                                v659 = sub_1800A95F0(v992, *((unsigned int *)v643 + 4), &v992, v658);
                                v646 = 0LL;
                                v644 = v659;
                                if ( v659 >= 0 )
                                {
                                  v661 = v992;
                                  *(_DWORD *)v992 = *((_DWORD *)v643 + 8);
                                  v644 = sub_1800A95F0(v661, 4LL, &v992, v660);
                                  if ( v644 >= 0 )
                                  {
                                    memcpy(v992, v643[5], *((unsigned int *)v643 + 8));
                                    v663 = sub_1800A95F0(v992, *((unsigned int *)v643 + 8), &v992, v662);
                                    v646 = 0LL;
                                    v644 = v663;
                                    if ( v663 >= 0 )
                                    {
                                      v902 = v653;
                                      v653 = 0LL;
                                      LODWORD(v855) = v899;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v653 )
                          {
                            v664 = GetProcessHeap();
                            HeapFree(v664, 0, v653);
                            v646 = 0LL;
                          }
                        }
                        else
                        {
                          v644 = -1073741801;
                        }
                      }
                      v555 = v644 | 0x10000000;
                      if ( v555 < 0 )
                        goto LABEL_965;
                      v967 = v646;
                      v920 = (int)v646;
                      v968 = v646;
                      v921 = (int)v646;
                      v898 = 8;
                      v665 = sub_1800A9610(8LL, (unsigned int)v860, &v898);
                      v555 = v665 | 0x10000000;
                      if ( v665 >= 0 )
                      {
                        v667 = (v898 + 7) & 0xFFFFFFF8;
                        if ( v667 >= v898 )
                        {
                          v905 = (v898 + 7) & 0xFFFFFFF8;
                          v669 = sub_1800A9610(v667, v666, &v905);
                          v668 = v906;
                          v555 = v669;
                          if ( v669 >= 0 )
                            v668 = v905;
                          v906 = v668;
                        }
                        else
                        {
                          v668 = v906;
                          v555 = -1073741675;
                        }
                        if ( v555 >= 0 )
                        {
                          if ( !v868 || (unsigned int)v867 <= 1 )
                            goto LABEL_785;
                          v670 = (unsigned int *)v868;
                          v671 = 0;
                          v992 = v868;
                          while ( 1 )
                          {
                            v672 = *v670;
                            v555 = sub_1800A95F0(v670, 4LL, &v992, v668);
                            if ( v555 < 0 )
                              break;
                            v555 = sub_1800A95F0(v992, v672, &v992, v668);
                            if ( v555 < 0 )
                              break;
                            v670 = (unsigned int *)v992;
                            if ( ++v671 )
                            {
                              v673 = *(_DWORD *)v992;
                              v555 = sub_1800A95F0(v992, 4LL, &v992, v668);
                              if ( v555 >= 0 )
                              {
                                v674 = v992;
                                v920 = v673;
                                if ( !v673 )
                                  v674 = 0LL;
                                v967 = v674;
                              }
                              break;
                            }
                          }
                          if ( v555 >= 0 )
                          {
                            if ( (unsigned int)v867 > 2 )
                            {
                              v679 = (unsigned int *)v868;
                              v680 = 0;
                              v992 = v868;
                              while ( 1 )
                              {
                                v681 = *v679;
                                v555 = sub_1800A95F0(v679, 4LL, &v992, v668);
                                if ( v555 < 0 )
                                  goto LABEL_786;
                                v555 = sub_1800A95F0(v992, v681, &v992, v682);
                                if ( v555 < 0 )
                                  goto LABEL_799;
                                v679 = (unsigned int *)v992;
                                if ( (unsigned int)++v680 >= 2 )
                                {
                                  v683 = *(_DWORD *)v992;
                                  v555 = sub_1800A95F0(v992, 4LL, &v992, v668);
                                  if ( v555 >= 0 )
                                  {
                                    v684 = v992;
                                    v921 = v683;
                                    if ( !v683 )
                                      v684 = 0LL;
                                    v968 = v684;
                                  }
LABEL_799:
                                  if ( v555 < 0 )
                                    goto LABEL_786;
                                  LODWORD(dwBytes) = 4;
                                  v555 = sub_1800A9610(4LL, (unsigned int)v668, &dwBytes);
                                  if ( v555 < 0
                                    || (v555 = sub_1800A9610((unsigned int)dwBytes, 4LL, &dwBytes), v555 < 0)
                                    || (v555 = sub_1800A9610((unsigned int)dwBytes, v685, &dwBytes), v555 < 0)
                                    || (v555 = sub_1800A9610((unsigned int)dwBytes, 4LL, &dwBytes), v555 < 0) )
                                  {
                                    v687 = v907;
                                  }
                                  else
                                  {
                                    v555 = sub_1800A9610((unsigned int)dwBytes, v686, &dwBytes);
                                    v687 = v907;
                                    if ( v555 >= 0 )
                                      v687 = dwBytes;
                                    v907 = v687;
                                  }
                                  if ( v555 < 0 )
                                    goto LABEL_965;
                                  if ( v687 > 0x400000 )
                                  {
                                    v555 = -2147418113;
                                    goto LABEL_965;
                                  }
                                  v874 = v687;
                                  goto LABEL_786;
                                }
                              }
                            }
LABEL_785:
                            v555 = -1073741811;
                          }
                        }
                      }
LABEL_786:
                      if ( v555 < 0 )
                        goto LABEL_965;
                      v675 = v874;
                      v676 = GetProcessHeap();
                      v677 = HeapAlloc(v676, 8u, v675);
                      if ( v677 )
                      {
                        v678 = v677;
                        v861 = v677;
                        v555 = 0x10000000;
                      }
                      else
                      {
                        v678 = v861;
                        v555 = -805306345;
                      }
                      if ( v555 < 0 )
                        goto LABEL_965;
                      if ( !v902 || !v678 )
                      {
                        v555 = -2147024809;
LABEL_965:
                        v817 = v856;
                        if ( v856 )
                        {
                          v818 = GetProcessHeap();
                          HeapFree(v818, 0, v817);
                        }
                        v819 = v913;
                        if ( v913 )
                        {
                          v820 = (void *)*((_QWORD *)v913 + 1);
                          if ( v820 )
                          {
                            v821 = GetProcessHeap();
                            HeapFree(v821, 0, v820);
                            v819[1] = 0LL;
                          }
                          v822 = (void *)v819[3];
                          if ( v822 )
                          {
                            v823 = GetProcessHeap();
                            HeapFree(v823, 0, v822);
                            v819[3] = 0LL;
                          }
                          v824 = (void *)v819[5];
                          if ( v824 )
                          {
                            v825 = GetProcessHeap();
                            HeapFree(v825, 0, v824);
                            v819[5] = 0LL;
                          }
                          v826 = GetProcessHeap();
                          HeapFree(v826, 0, v819);
                          v913 = 0LL;
                        }
                        v827 = v902;
                        if ( v902 )
                        {
                          v828 = GetProcessHeap();
                          HeapFree(v828, 0, v827);
                        }
                        v829 = v861;
                        if ( v861 )
                        {
                          v830 = GetProcessHeap();
                          HeapFree(v830, 0, v829);
                        }
                        if ( v542 )
                        {
                          v831 = v542[1];
                          if ( v831 )
                          {
                            v832 = GetProcessHeap();
                            HeapFree(v832, 0, v831);
                            v542[1] = 0LL;
                          }
                          v833 = v542[3];
                          if ( v833 )
                          {
                            v834 = GetProcessHeap();
                            HeapFree(v834, 0, v833);
                            v542[3] = 0LL;
                          }
                          v835 = v542[5];
                          if ( v835 )
                          {
                            v836 = GetProcessHeap();
                            HeapFree(v836, 0, v835);
                            v542[5] = 0LL;
                          }
                          v837 = GetProcessHeap();
                          HeapFree(v837, 0, v542);
                        }
                        v838 = v869;
                        if ( v869 )
                        {
                          v839 = GetProcessHeap();
                          HeapFree(v839, 0, v838);
                        }
                        if ( v555 >= 0 )
                        {
                          if ( LODWORD(v915[0]) )
                          {
                            v840 = (unsigned int *)v915[1];
                            if ( v915[1] )
                            {
                              v869 = v915[1];
                              if ( (int)sub_1800A95F0(v915[1], 4LL, &v869, LODWORD(v915[0])) >= 0 )
                              {
                                v844 = (int *)v869;
                                v966 = v842;
                                if ( !v842 )
                                  v844 = v843;
                                v987 = v844;
                                if ( v842 == 4 )
                                {
                                  v952 = *v844;
                                  if ( v952 >= 0 && v841 > 1 )
                                  {
                                    v856 = v840;
                                    v845 = (unsigned int)v843;
                                    v846 = 4LL;
                                    while ( (int)sub_1800A95F0(v840, v846, &v856, v845) >= 0
                                         && (int)sub_1800A95F0(v856, *v840, &v856, v847) >= 0 )
                                    {
                                      v845 = (unsigned int)(v848 + 1);
                                      if ( (_DWORD)v845 )
                                      {
                                        if ( (int)sub_1800A95F0(v856, v846, &v856, *(unsigned int *)v856) >= 0 )
                                        {
                                          v851 = v856;
                                          v951 = v849;
                                          if ( !v849 )
                                            v851 = v850;
                                          v988 = v851;
                                          if ( v849 == 8 )
                                            v989 = *v851;
                                        }
                                        break;
                                      }
                                      v840 = (unsigned int *)v856;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v1 = v865;
                        goto LABEL_665;
                      }
                      v975[0] = v902;
                      v976 = v855;
                      v977 = v874;
                      v975[1] = v678;
                      v978 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v689 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v975);
                        v690 = v874;
                        v555 = v689 | 0x10000000;
                        if ( v689 >= 0 )
                          v690 = v977;
                        v874 = v690;
                      }
                      else
                      {
                        v691 = GetLastError();
                        v555 = v691;
                        if ( v691 > 0 )
                          v555 = (unsigned __int16)v691 | 0x80070000;
                        if ( v555 >= 0 )
                          v555 = -2147467259;
                        v690 = v874;
                      }
                      if ( v555 == -805306333 )
                      {
                        v555 = -2147024774;
                        goto LABEL_965;
                      }
                      if ( v555 < 0 )
                        goto LABEL_965;
                      v876 = 0LL;
                      if ( v690 >= 4 )
                      {
                        v692 = (unsigned int)*v678;
                        v693 = v678 + 1;
                        LODWORD(v860) = *v678;
                        if ( v678 + 1 < v678 )
                          goto LABEL_884;
                        if ( v690 - 4 >= (unsigned int)v692 )
                        {
                          v694 = (_DWORD *)((char *)v693 + v692);
                          v870 = v692;
                          v871 = (SIZE_T)v693 + v692;
                          if ( (_DWORD *)((char *)v693 + v692) < v693 || (unsigned int)v692 >= 0xFFFFFFFC )
                            goto LABEL_884;
                          if ( v690 - ((_DWORD)v692 + 4) >= 4 )
                          {
                            v695 = *v694;
                            v696 = v694 + 1;
                            if ( v694 + 1 < v694 )
                              goto LABEL_884;
                            v697 = v692 + 8;
                            if ( (int)v692 + 8 < (unsigned int)(v692 + 4) )
                              goto LABEL_884;
                            if ( v690 - v697 >= (unsigned int)v695 )
                            {
                              v698 = (unsigned int *)((char *)v696 + v695);
                              if ( (unsigned int *)((char *)v696 + v695) >= v696 )
                              {
                                v699 = v695 + v697;
                                if ( (unsigned int)v695 + v697 >= v697 )
                                {
                                  if ( v690 - v699 < 4 )
                                    goto LABEL_851;
                                  v700 = *v698;
                                  v877 = v698 + 1;
                                  if ( v698 + 1 >= v698 )
                                  {
                                    v701 = v699 + 4;
                                    if ( v699 + 4 >= v699 )
                                    {
                                      if ( v690 - v701 < (unsigned int)v700 )
                                        goto LABEL_851;
                                      if ( v701 + (unsigned int)v700 >= v701 )
                                      {
                                        if ( v690 == v701 + (_DWORD)v700
                                          && (unsigned int)(v700 + v695 + v692) + 12LL == v690 )
                                        {
                                          v702 = GetProcessHeap();
                                          v703 = HeapAlloc(v702, 8u, 0x30uLL);
                                          v704 = v703;
                                          if ( !v703 )
                                          {
                                            v705 = -1073741801;
LABEL_875:
                                            v542 = (LPVOID *)v876;
                                            v724 = 0LL;
                                            if ( v705 < 0 )
                                            {
                                              v724 = v876;
                                              v542 = 0LL;
                                            }
                                            v882 = v542;
                                            if ( v724 )
                                            {
                                              v725 = (void *)v724[1];
                                              if ( v725 )
                                              {
                                                v726 = GetProcessHeap();
                                                HeapFree(v726, 0, v725);
                                                v724[1] = 0LL;
                                              }
                                              v727 = (void *)v724[3];
                                              if ( v727 )
                                              {
                                                v728 = GetProcessHeap();
                                                HeapFree(v728, 0, v727);
                                                v724[3] = 0LL;
                                              }
                                              v729 = (void *)v724[5];
                                              if ( v729 )
                                              {
                                                v706 = GetProcessHeap();
                                                HeapFree(v706, 0, v729);
                                                v724[5] = 0LL;
                                              }
                                              v707 = GetProcessHeap();
                                              HeapFree(v707, 0, v724);
                                              v882 = v542;
                                            }
LABEL_885:
                                            v555 = v705 | 0x10000000;
                                            if ( v555 < 0 )
                                              goto LABEL_965;
                                            v870 = 0LL;
                                            v730 = 0LL;
                                            v901 = 0LL;
                                            v731 = 0;
                                            if ( !v542 || (v876 = v542[1]) == 0LL || !*(_DWORD *)v542 )
                                            {
                                              v555 = -805306355;
                                              goto LABEL_965;
                                            }
                                            v732 = *(unsigned int *)v542;
                                            LODWORD(v855) = 0;
                                            if ( v732 )
                                            {
                                              v733 = v732 - 8;
                                              v877 = (void *)v733;
                                              v734 = (SIZE_T)sub_180053D1C(v733);
                                              v735 = 0;
                                              v891 = (void *)v734;
                                              v736 = (_BYTE *)v734;
                                              if ( v734 )
                                              {
                                                v737 = (unsigned __int8 *)v876;
                                                v992 = (void *)0x7F1137FAB69605ELL;
                                                v738 = 0;
                                                LOBYTE(v857) = 0;
                                                LODWORD(v859) = 0;
                                                v739 = v733 & 7;
                                                if ( (v733 & 7) != 0 )
                                                {
                                                  v866 = 0;
                                                  v740 = 0;
                                                  v741 = 56;
                                                  do
                                                  {
                                                    v742 = *v737++;
                                                    if ( v740 >= 4 )
                                                    {
                                                      v743 = (v742 << v741) | v866;
                                                      v866 = v743;
                                                    }
                                                    else
                                                    {
                                                      v743 = v866;
                                                      v735 |= v742 << (v741 - 32);
                                                    }
                                                    ++v740;
                                                    v741 -= 8;
                                                  }
                                                  while ( v740 < (int)v739 );
                                                  LODWORD(v859) = v735;
                                                  LODWORD(v860) = 0;
                                                  v744 = v735 ^ 0x92F65A5;
                                                  v745 = v743 ^ 0x699A899C;
                                                  v746 = v744;
                                                  v747 = v743 ^ 0x699A899C;
                                                  if ( (v733 & 7) != 0 )
                                                  {
                                                    v748 = (int)v860;
                                                    v749 = v736;
                                                    do
                                                    {
                                                      v871 = (SIZE_T)(v749 + 1);
                                                      if ( v748 >= 4 )
                                                      {
                                                        v747 = __ROL4__(v747, 8);
                                                        v750 = v747;
                                                      }
                                                      else
                                                      {
                                                        v746 = __ROL4__(v746, 8);
                                                        v750 = v746;
                                                      }
                                                      *v749 = v750;
                                                      ++v748;
                                                      v749 = (_BYTE *)v871;
                                                    }
                                                    while ( v748 < (int)v739 );
                                                    v731 = v870;
                                                    v734 = v871;
                                                    v738 = v857;
                                                  }
                                                  else
                                                  {
                                                    v734 = (SIZE_T)v736;
                                                  }
                                                  if ( v739 <= 4 )
                                                  {
                                                    v735 = 0;
                                                    if ( v739 < 4 )
                                                      v744 = v744 >> (8 * (4 - v739)) << (8 * (4 - v739));
                                                  }
                                                  else
                                                  {
                                                    v735 = v745 >> (8 * (8 - v739)) << (8 * (8 - v739));
                                                  }
                                                }
                                                else
                                                {
                                                  v744 = 0;
                                                }
                                                v871 = v733 >> 3;
                                                if ( v733 >> 3 )
                                                {
                                                  v751 = v737 + 2;
                                                  v752 = v859;
                                                  v753 = (_BYTE *)(v734 + 7);
                                                  v754 = v871;
                                                  LODWORD(dwBytes) = WORD2(v992);
                                                  LODWORD(v860) = HIDWORD(v992) ^ 0xAB69605E;
                                                  v755 = HIDWORD(v992);
                                                  v756 = HIDWORD(v992) ^ 0xAB69605E;
                                                  LODWORD(Src) = WORD1(v992);
                                                  HIDWORD(v859) = 24670;
                                                  do
                                                  {
                                                    v757 = *(v751 - 1) | (*(v751 - 2) << 8);
                                                    v758 = v751[2] << 8;
                                                    v759 = *v751;
                                                    v751 += 8;
                                                    v760 = *(v751 - 7) | ((v759 | (v757 << 8)) << 8);
                                                    v761 = v760 ^ v744;
                                                    v762 = *(v751 - 3) | ((*(v751 - 4) | ((*(v751 - 5) | v758) << 8)) << 8);
                                                    v763 = v761 ^ v756 ^ v762 ^ v735;
                                                    v764 = (__ROL4__(v763, 10) + dwBytes
                                                                               * __ROL4__(v763 + 1419157410, 5)) ^ v761;
                                                    v765 = (WORD1(v992) * __ROR4__(v755 + v764, 9) - __ROL4__(v764, 2)) ^ v763;
                                                    v766 = (HIDWORD(v859) * (v765 - dwBytes) - (v765 >> 13)) ^ v764;
                                                    v767 = (HIWORD(v992) * __ROL4__(v766 ^ WORD1(v992), 6)
                                                          - __ROL4__(v766, 2)) ^ v765;
                                                    v768 = (v755 - (v767 ^ 0xAB69605E)) ^ v766;
                                                    v769 = ((_DWORD)Src * (v768 ^ dwBytes)) ^ __ROR4__(v768, 6) ^ v767;
                                                    v770 = (__ROL4__(v769, 2) + HIDWORD(v859)
                                                                              * __ROR4__(v755 + v769, 15)) ^ v768;
                                                    v771 = (HIWORD(v992) * __ROR4__(v770 + 1419157410, 14)
                                                          - __ROL4__(v770, 8)) ^ v769;
                                                    v772 = __ROR4__(v771, 10) ^ (dwBytes
                                                                               * __ROR4__(v771 ^ 0xAB69605E, 12)) ^ v770;
                                                    v773 = (v772 >> 10) ^ (WORD1(v992) * (v772 ^ HIWORD(v992))) ^ v771;
                                                    v774 = (HIWORD(v992) * (HIDWORD(v859) + __ROR4__(~v773, 5))) ^ v772;
                                                    v775 = (v774 - HIWORD(v992)) ^ 0xAB69605E ^ v773;
                                                    v776 = ((v775 >> 2) + dwBytes * __ROL4__(v775 ^ HIWORD(v992), 2)) ^ v774;
                                                    v777 = (__ROL4__(v776, 7) + WORD1(v992) * __ROR4__(v776 - v755, 6)) ^ v775;
                                                    v778 = (HIDWORD(v859) * (v777 ^ dwBytes) + __ROR4__(v777, 9)) ^ v776;
                                                    v779 = (__ROL4__(v778, 7)
                                                          + HIWORD(v992) * __ROL4__(v778 ^ WORD1(v992), 5)) ^ v777;
                                                    v780 = v779 ^ v756 ^ v778;
                                                    v781 = (dwBytes * (__ROR4__(v780, 3) - WORD1(v992))) ^ v779;
                                                    v782 = (HIDWORD(v859) * __ROR4__(v781 - v755, 1) - __ROR4__(v781, 6)) ^ v780;
                                                    v783 = (__ROL4__(v782, 14)
                                                          + HIWORD(v992) * __ROL4__(v782 - 1419157410, 3)) ^ v781;
                                                    v784 = (dwBytes * __ROL4__(v783 - 1419157410, 15)
                                                          - __ROR4__(v783, 14)) ^ v782;
                                                    v785 = (v784 >> 3) ^ (WORD1(v992) * (v784 ^ HIDWORD(v859))) ^ v783;
                                                    v786 = v785 ^ v755;
                                                    v787 = v785;
                                                    v788 = v866 ^ v785;
                                                    v866 = v762;
                                                    v789 = v752 ^ __ROL4__(v787, 2) ^ (HIDWORD(v859) * __ROL4__(v786, 4));
                                                    v752 = v760;
                                                    v790 = v789 ^ v784;
                                                    *(v753 - 4) = v790;
                                                    *v753 = v788;
                                                    v753 += 8;
                                                    v791 = __ROR4__(v790, 8);
                                                    *(v753 - 13) = v791;
                                                    v792 = __ROR4__(v788, 8);
                                                    *(v753 - 9) = v792;
                                                    v793 = __ROR4__(v791, 8);
                                                    *(v753 - 14) = v793;
                                                    v794 = __ROR4__(v792, 8);
                                                    *(v753 - 10) = v794;
                                                    v795 = __ROR4__(v793, 8);
                                                    v796 = __ROR4__(v794, 8);
                                                    *(v753 - 15) = v795;
                                                    *(v753 - 11) = v796;
                                                    v735 = __ROR4__(v796, 8);
                                                    v744 = __ROR4__(v795, 8);
                                                    --v754;
                                                  }
                                                  while ( v754 );
                                                  v738 = v857;
                                                  v5 = v854;
                                                  v542 = (LPVOID *)v882;
                                                  v731 = v870;
                                                  v733 = (SIZE_T)v877;
                                                  v736 = v891;
                                                }
                                                for ( j = 0LL; j < v733; ++j )
                                                  v738 ^= v736[j];
                                                if ( v738 == *(_QWORD *)((char *)v876 + v733) )
                                                {
                                                  v798 = v855;
                                                  v730 = v736;
                                                  v901 = v736;
                                                  v736 = 0LL;
                                                  v731 = v733;
                                                }
                                                else
                                                {
                                                  v730 = v901;
                                                  v798 = -1073425151;
                                                }
                                                if ( v736 )
                                                {
                                                  sub_18005EB70(v736);
                                                  v730 = v901;
                                                }
                                                if ( v798 >= 0 )
                                                {
                                                  v869 = v730;
                                                  v555 = 0x10000000;
                                                  v730 = 0LL;
                                                  v895 = v731;
                                                  v901 = 0LL;
                                                  goto LABEL_926;
                                                }
                                              }
                                              else
                                              {
                                                v730 = v901;
                                              }
                                            }
                                            v731 = v895;
                                            v555 = -805306367;
LABEL_926:
                                            if ( v730 )
                                            {
                                              v799 = GetProcessHeap();
                                              HeapFree(v799, 0, v730);
                                              v731 = v895;
                                              v901 = 0LL;
                                            }
                                            if ( v555 < 0 )
                                              goto LABEL_965;
                                            v866 = 0;
                                            v882 = v869;
                                            if ( v731 >= 4 )
                                            {
                                              LODWORD(v855) = *(_DWORD *)v869;
                                              v800 = sub_1800A95F0(v869, 4LL, &v882, v869);
                                              if ( v800 < 0 )
                                                goto LABEL_964;
                                              v800 = sub_1800A9610(0LL, 4LL, &v866);
                                              if ( v800 < 0 )
                                                goto LABEL_964;
                                              if ( v731 - v866 >= 4 )
                                              {
                                                v800 = sub_1800A95F0(v882, 4LL, &v882, v801);
                                                if ( v800 < 0 )
                                                  goto LABEL_964;
                                                v800 = sub_1800A9610(v866, 4LL, &v866);
                                                if ( v800 < 0 )
                                                  goto LABEL_964;
                                                if ( v731 - v866 >= v802 )
                                                {
                                                  v800 = sub_1800A9610(v866, v802, &v866);
                                                  if ( v800 < 0 )
                                                    goto LABEL_964;
                                                  v806 = v882;
                                                  v807 = (unsigned int)v804;
                                                  if ( v803 + (unsigned __int64)v731 >= (unsigned __int64)v882 + v804
                                                    && (unsigned __int64)v731 + v803 - v804 - (_QWORD)v882 < 8 )
                                                  {
                                                    LODWORD(v859) = (_DWORD)v805;
                                                    v808 = v805;
                                                    v800 = (int)v805;
                                                    if ( !v882 )
                                                      goto LABEL_952;
                                                    v800 = sub_1800A95F0(v882, (unsigned int)v804, &v871, v882);
                                                    if ( v800 < 0 )
                                                      goto LABEL_961;
                                                    v810 = v871;
                                                    if ( (unsigned __int64)v806 < v871 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v800 = sub_1800A95F0(v809, 4LL, &v871, v809);
                                                        if ( v800 < 0 )
                                                          goto LABEL_961;
                                                        if ( v871 > v812 )
                                                          goto LABEL_955;
                                                        v813 = sub_1800A9610(4LL, *v811, &v860);
                                                        v800 = v813;
                                                        if ( v813 >= 0 )
                                                          v815 = (unsigned int)v860;
                                                        v889 = v815;
                                                        if ( v813 < 0 )
                                                          goto LABEL_961;
                                                        v800 = sub_1800A95F0(v814, v815, &v877, v814);
                                                        if ( v800 < 0 )
                                                          goto LABEL_961;
                                                        v809 = v877;
                                                        if ( (unsigned __int64)v877 > v810 )
                                                          goto LABEL_955;
                                                        LODWORD(v859) = v859 + 1;
                                                        if ( (unsigned __int64)v877 >= v810 )
                                                        {
                                                          LODWORD(v804) = v807;
                                                          break;
                                                        }
                                                      }
                                                    }
                                                    if ( v809 == (void *)v810 )
                                                    {
LABEL_952:
                                                      if ( (_DWORD)v804 )
                                                      {
                                                        v816 = GetProcessHeap();
                                                        v808 = HeapAlloc(v816, 8u, v807);
                                                        if ( !v808 )
                                                        {
                                                          v800 = -1073741801;
                                                          goto LABEL_961;
                                                        }
                                                        v800 = 0;
                                                      }
                                                      if ( v806 )
                                                        memcpy(v808, v806, v807);
                                                      LODWORD(v915[0]) = v859;
                                                      v915[1] = v808;
LABEL_961:
                                                      if ( v800 < 0 || (_DWORD)v855 == LODWORD(v915[0]) )
                                                        goto LABEL_964;
                                                      goto LABEL_963;
                                                    }
LABEL_955:
                                                    v800 = -1073741811;
LABEL_964:
                                                    v555 = v800 | 0x10000000;
                                                    goto LABEL_965;
                                                  }
                                                }
                                              }
                                            }
LABEL_963:
                                            v800 = -1073741762;
                                            goto LABEL_964;
                                          }
                                          v708 = (char *)v861 + 4;
                                          if ( v861 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v703 = 0;
                                            v703[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v703 = (_DWORD)v860;
                                            v709 = GetProcessHeap();
                                            v710 = HeapAlloc(v709, 8u, v870);
                                            if ( !v710 )
                                              goto LABEL_856;
                                            v704[1] = v710;
                                            memcpy(v710, v708, v870);
                                          }
                                          v711 = (const void *)(v871 + 4);
                                          if ( v871 == -4LL )
                                          {
                                            *((_DWORD *)v704 + 4) = 0;
                                            v704[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v704 + 4) = v695;
                                            v712 = GetProcessHeap();
                                            v713 = HeapAlloc(v712, 8u, v695);
                                            if ( !v713 )
                                              goto LABEL_856;
                                            v704[3] = v713;
                                            memcpy(v713, v711, v695);
                                          }
                                          v714 = v877;
                                          if ( !v877 )
                                          {
                                            *((_DWORD *)v704 + 8) = 0;
                                            v704[5] = 0LL;
                                            goto LABEL_866;
                                          }
                                          *((_DWORD *)v704 + 8) = v700;
                                          v715 = GetProcessHeap();
                                          v716 = HeapAlloc(v715, 8u, v700);
                                          if ( v716 )
                                          {
                                            v704[5] = v716;
                                            memcpy(v716, v714, v700);
LABEL_866:
                                            v876 = v704;
                                            v705 = 0;
                                            v704 = 0LL;
LABEL_867:
                                            if ( v704 )
                                            {
                                              v717 = (void *)v704[1];
                                              if ( v717 )
                                              {
                                                v718 = GetProcessHeap();
                                                HeapFree(v718, 0, v717);
                                                v704[1] = 0LL;
                                              }
                                              v719 = (void *)v704[3];
                                              if ( v719 )
                                              {
                                                v720 = GetProcessHeap();
                                                HeapFree(v720, 0, v719);
                                                v704[3] = 0LL;
                                              }
                                              v721 = (void *)v704[5];
                                              if ( v721 )
                                              {
                                                v722 = GetProcessHeap();
                                                HeapFree(v722, 0, v721);
                                                v704[5] = 0LL;
                                              }
                                              v723 = GetProcessHeap();
                                              HeapFree(v723, 0, v704);
                                            }
                                            goto LABEL_875;
                                          }
LABEL_856:
                                          v705 = -1073741801;
                                          goto LABEL_867;
                                        }
LABEL_851:
                                        v705 = -1073741762;
                                        goto LABEL_885;
                                      }
                                    }
                                  }
                                }
                              }
LABEL_884:
                              v705 = -1073741675;
                              goto LABEL_885;
                            }
                          }
                        }
                      }
                      v705 = -1073741762;
                      goto LABEL_885;
                    }
                    v560 = (unsigned __int8 *)v856;
                    v561 = 0;
                    LOBYTE(v857) = 0;
                    v562 = 0LL;
                    if ( v558 )
                    {
                      do
                        v561 ^= *((_BYTE *)v856 + v562++);
                      while ( v562 < v558 );
                      LOBYTE(v857) = v561;
                    }
                    v876 = v559;
                    v563 = v559;
                    v992 = (void *)0xC81ECB17B1B54A58LL;
                    v564 = 0;
                    v859 = 0LL;
                    v565 = -1;
                    v566 = v558 & 7;
                    if ( (v558 & 7) != 0 )
                    {
                      v859 = 0LL;
                      v567 = 0;
                      v568 = 56;
                      v569 = 0;
                      do
                      {
                        v570 = *v560++;
                        if ( v567 >= 4 )
                        {
                          v571 = (v570 << v568) | v859;
                          LODWORD(v859) = v571;
                        }
                        else
                        {
                          v571 = v859;
                          v569 |= v570 << (v568 - 32);
                        }
                        ++v567;
                        v568 -= 8;
                      }
                      while ( v567 < (int)v566 );
                      HIDWORD(v859) = v569;
                      LODWORD(Src) = 0;
                      v572 = v571 ^ 0x42F6B18D;
                      v564 = v569 ^ 0xB17A307A;
                      v573 = v569 ^ 0xB17A307A;
                      v574 = v572;
                      if ( (v558 & 7) != 0 )
                      {
                        v575 = v876;
                        v576 = (int)Src;
                        do
                        {
                          v877 = v575 + 1;
                          if ( v576 >= 4 )
                          {
                            v574 = __ROL4__(v574, 8);
                            v577 = v574;
                          }
                          else
                          {
                            v573 = __ROL4__(v573, 8);
                            v577 = v573;
                          }
                          *v575 = v577;
                          ++v576;
                          v575 = v877;
                        }
                        while ( v576 < (int)v566 );
                        v563 = (char *)v877;
                        v5 = v854;
                        v876 = v877;
                      }
                      else
                      {
                        v563 = (char *)v876;
                      }
                      if ( v566 > 4 )
                      {
                        v565 = v572 >> (8 * (8 - v566)) << (8 * (8 - v566));
LABEL_713:
                        v563 = (char *)v876;
                        goto LABEL_714;
                      }
                      v565 = 0;
                      if ( v566 < 4 )
                      {
                        v564 = v564 >> (8 * (4 - v566)) << (8 * (4 - v566));
                        goto LABEL_713;
                      }
                    }
LABEL_714:
                    v877 = (void *)(v558 >> 3);
                    if ( v558 >> 3 )
                    {
                      v578 = v563 + 7;
                      v579 = (char *)v877;
                      v580 = v560 + 2;
                      v581 = v859;
                      v582 = HIDWORD(v859);
                      v583 = WORD2(v992);
                      v875 = HIWORD(v992);
                      LODWORD(Src) = 19032;
                      LODWORD(dwBytes) = WORD1(v992);
                      do
                      {
                        v584 = v580[1] | ((*v580 | ((*(v580 - 1) | (*(v580 - 2) << 8)) << 8)) << 8);
                        v585 = v580[5] | ((v580[4] | ((v580[3] | (v580[2] << 8)) << 8)) << 8);
                        v877 = v580 + 8;
                        v586 = v585 ^ v565;
                        v587 = v584 ^ HIDWORD(v992) ^ (v586 - 19032) ^ v564;
                        v588 = (__ROR4__(v587, 7) + WORD1(v992) * __ROR4__(HIDWORD(v992) ^ v587, 15)) ^ v586;
                        v589 = (v583 * __ROR4__(v588 - 1313519016, 9) - __ROR4__(v588, 10)) ^ v587;
                        v590 = (__ROL4__(v589, 5) + HIWORD(v992) * __ROL4__(v583 ^ v589, 4)) ^ v588;
                        v591 = (HIDWORD(v992) - (v590 ^ 0xB1B54A58)) ^ v589;
                        v592 = (WORD1(v992) * (v591 - 19032) - (v591 >> 6)) ^ v590;
                        v593 = (19032 * (v583 ^ __ROR4__(v592, 15))) ^ v591;
                        v594 = (v583 * (HIWORD(v992) + __ROR4__(~v593, 3))) ^ v592;
                        v595 = (v594 - 19032 - HIDWORD(v992)) ^ v593;
                        v596 = (dwBytes * (v875 ^ v595)) ^ __ROR4__(v595, 10) ^ v594;
                        v597 = __ROR4__(v596, 3) ^ (v583 * __ROL4__(v596 ^ 0x4A58, 6)) ^ v595;
                        v598 = (19032 * (__ROR4__(v597, 15) - HIWORD(v992))) ^ v596;
                        v599 = (v598 >> 15) ^ (19032 * __ROL4__(v598 - v583, 3)) ^ (v598 >> 1) ^ (19032
                                                                                                * (HIWORD(v992) ^ v598)) ^ v597;
                        v600 = (WORD1(v992) * (v599 - v583) - (v599 >> 13)) ^ v598;
                        v601 = __ROR4__(v600, 11) ^ (v583 * __ROR4__(-1313519016 - v600, 9)) ^ v599;
                        v602 = (v601 + 1313519016 - HIWORD(v992)) ^ v600;
                        v603 = (19032 * (v602 ^ WORD1(v992)) - __ROR4__(v602, 7)) ^ v601;
                        v604 = (WORD1(v992) * __ROL4__(v603 ^ HIWORD(v992), 4) - __ROR4__(v603, 16)) ^ v602;
                        v605 = (__ROR4__(v604, 4) + v583 * __ROR4__(-1313519016 - v604, 10)) ^ v603;
                        v606 = __ROR4__(v605, 9) ^ (HIWORD(v992) * __ROR4__(v605 + 1313519016, 4)) ^ v604;
                        v607 = (19032 * __ROL4__(HIDWORD(v992) ^ v606, 8) - __ROL4__(v606, 2)) ^ v605;
                        v608 = (WORD1(v992) * __ROR4__(HIDWORD(v992) - v607, 11) - __ROR4__(v607, 12)) ^ v606;
                        v609 = (v608 >> 8) ^ (v583 * (WORD1(v992) ^ v608)) ^ v607;
                        v580 += 8;
                        v610 = v609 ^ v608;
                        v611 = v582 ^ v609;
                        *(v578 - 4) = v611;
                        v582 = v584;
                        v612 = v581 ^ HIDWORD(v992) ^ v610 ^ 0xB1B54A58;
                        v613 = __ROR4__(v611, 8);
                        *v578 = v612;
                        v581 = v585;
                        *(v578 - 5) = v613;
                        v578 += 8;
                        v614 = __ROR4__(v612, 8);
                        *(v578 - 9) = v614;
                        v615 = __ROR4__(v613, 8);
                        *(v578 - 14) = v615;
                        v616 = __ROR4__(v614, 8);
                        *(v578 - 10) = v616;
                        v617 = __ROR4__(v615, 8);
                        v618 = __ROR4__(v616, 8);
                        *(v578 - 15) = v617;
                        *(v578 - 11) = v618;
                        v565 = __ROR4__(v618, 8);
                        v564 = __ROR4__(v617, 8);
                        --v579;
                      }
                      while ( v579 );
                      v561 = v857;
                      v5 = v854;
                      v542 = (LPVOID *)v882;
                      v556 = v891;
                      v558 = v932;
                    }
                    v619 = (void *)v870;
                    *(_QWORD *)(v870 + v558) = v561;
                    v620 = v871;
                    v982 = v871;
                    v929 = v619;
                    v983 = &qword_180700B38;
                    v984 = 8LL;
                    v986 = 160LL;
                    v991 = xmmword_180700B50;
                    v621 = GetProcessHeap();
                    v622 = HeapAlloc(v621, 8u, 0x30uLL);
                    v623 = v622;
                    if ( v622 )
                    {
                      *v622 = v620;
                      v624 = GetProcessHeap();
                      v625 = HeapAlloc(v624, 8u, v620);
                      if ( !v625 )
                        goto LABEL_724;
                      *((_QWORD *)v623 + 1) = v625;
                      memcpy(v625, (const void *)v870, v620);
                      v623[4] = 160;
                      v626 = GetProcessHeap();
                      v627 = HeapAlloc(v626, 8u, 0xA0uLL);
                      if ( !v627 )
                        goto LABEL_724;
                      *((_QWORD *)v623 + 3) = v627;
                      *v627 = xmmword_180700B50[0];
                      v627[1] = xmmword_180700B50[1];
                      v627[2] = xmmword_180700B50[2];
                      v627[3] = xmmword_180700B50[3];
                      v627[4] = xmmword_180700B50[4];
                      v627[5] = xmmword_180700B50[5];
                      v627[6] = xmmword_180700B50[6];
                      v627[7] = xmmword_180700B50[7];
                      v627[8] = xmmword_180700B50[8];
                      v627[9] = xmmword_180700B50[9];
                      v623[8] = 8;
                      v628 = GetProcessHeap();
                      v629 = HeapAlloc(v628, 8u, 8uLL);
                      if ( v629 )
                      {
                        *((_QWORD *)v623 + 5) = v629;
                        v556 = v623;
                        *v629 = qword_180700B38;
                        v557 = 0;
                        v623 = 0LL;
                      }
                      else
                      {
LABEL_724:
                        v557 = -1073741801;
                      }
                      if ( v623 )
                      {
                        v871 = *((_QWORD *)v623 + 1);
                        if ( v871 )
                        {
                          v630 = GetProcessHeap();
                          HeapFree(v630, 0, (LPVOID)v871);
                          *((_QWORD *)v623 + 1) = 0LL;
                        }
                        v871 = *((_QWORD *)v623 + 3);
                        if ( v871 )
                        {
                          v631 = GetProcessHeap();
                          HeapFree(v631, 0, (LPVOID)v871);
                          *((_QWORD *)v623 + 3) = 0LL;
                        }
                        v871 = *((_QWORD *)v623 + 5);
                        if ( v871 )
                        {
                          v632 = GetProcessHeap();
                          HeapFree(v632, 0, (LPVOID)v871);
                          *((_QWORD *)v623 + 5) = 0LL;
                        }
                        v633 = GetProcessHeap();
                        HeapFree(v633, 0, v623);
                      }
                    }
                    else
                    {
                      v557 = -1073741801;
                    }
                    if ( v557 >= 0 )
                    {
                      v913 = v556;
                      v556 = 0LL;
                    }
                    goto LABEL_736;
                  }
                }
              }
LABEL_663:
              v1 = v123;
LABEL_665:
              v116 = v858;
              goto LABEL_632;
            }
            v525 = (unsigned int *)v868;
            v861 = v868;
            if ( (_DWORD)v144 )
            {
              while ( (int)sub_1800A9610(4LL, *v525, &Src) >= 0 )
              {
                v918 = (int)Src;
                if ( (int)sub_1800A95F0(v527, (unsigned int)Src, &v861, v526) < 0 )
                  goto LABEL_630;
                v525 = (unsigned int *)v861;
                if ( v528 + 1 >= (unsigned int)v144 )
                  goto LABEL_657;
              }
              goto LABEL_663;
            }
LABEL_657:
            v529 = sub_1800A95F0(v525, 4LL, &v872, v144);
            v523 = 0LL;
            if ( v529 >= 0 && v530 + 3 <= (_DWORD *)((char *)v868 + HIDWORD(v867)) )
            {
              v531 = v872;
              *v530 = 8;
              *v531 = *v123;
              v524 = (unsigned int)(v867 + 1);
              LODWORD(v867) = v867 + 1;
              v522 = 4;
              goto LABEL_660;
            }
          }
        }
      }
    }
LABEL_630:
    v1 = v123;
    goto LABEL_631;
  }
  v2 = lpBuffer;
LABEL_1009:
  v513 = v889;
LABEL_13:
  sub_18005A728((void **)&v870);
  if ( v5 >= 0 )
  {
    if ( v513 == 4 )
    {
      v5 = v922;
      v994 = *v923;
      goto LABEL_7;
    }
LABEL_1014:
    v5 = -1073418210;
    goto LABEL_7;
  }
  switch ( v5 )
  {
    case -805306316:
      v5 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v5 = -1073418201;
      break;
    case -805306306:
      v5 = -1073418200;
      break;
    case -2147024774:
      goto LABEL_1014;
  }
LABEL_7:
  sub_18005A728((void **)&v923);
  result = v993;
  v7 = 0;
  v8 = 0;
  if ( v5 >= 0 )
    result = v994;
  v993 = result;
  if ( v5 >= 0 && (unsigned int)--result <= 3 )
  {
    v7 = 1;
    result = sub_1804D35A8(&v993, L"Security-SPP-Reserved-TBLRemainingTime");
    if ( result >= 0 )
    {
      result = v993;
      if ( v993 )
      {
        LODWORD(v1) = v993;
        result = sub_1804D35A8(&v993, L"Security-SPP-Reserved-TBLState");
        if ( result >= 0 )
        {
          if ( v993 == 3 )
            v8 = 1;
          if ( v993 == 1 )
            v7 = 0;
        }
        v4 = 0;
      }
    }
  }
  *v2 = 0;
  if ( v7 )
  {
    if ( v4 )
    {
      return LoadStringW(hInstance, 0x8158u, v2, 128);
    }
    else
    {
      if ( (unsigned int)v1 >= 0x5A0 )
        v852 = ((int)v1 + 720) / 0x5A0u;
      else
        v852 = (unsigned int)v1 / 0x3C;
      Buffer[0] = 0;
      LoadStringW(hInstance, v8 + 33115, Buffer, 128);
      v995[0] = 0;
      LoadStringW(hInstance, ((unsigned int)v1 < 0x5A0) + 33113, v995, 128);
      return sub_180093F10((char *)v2, 128LL, (const char *)Buffer, v852, v995);
    }
  }
  return result;
}
