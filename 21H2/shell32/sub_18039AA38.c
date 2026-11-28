/*
 * XREFs of sub_18039AA38 @ 0x18039AA38
 * Callers:
 *     sub_180398B24 @ 0x180398B24 (sub_180398B24.c)
 *     sub_1803A74E0 @ 0x1803A74E0 (sub_1803A74E0.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     sub_1800AF46C @ 0x1800AF46C (sub_1800AF46C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180296BF8 @ 0x180296BF8 (sub_180296BF8.c)
 *     sub_1802993D0 @ 0x1802993D0 (sub_1802993D0.c)
 *     sub_18038D060 @ 0x18038D060 (sub_18038D060.c)
 *     sub_1803A7C60 @ 0x1803A7C60 (sub_1803A7C60.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 *     sub_1803A9A50 @ 0x1803A9A50 (sub_1803A9A50.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_18039AA38(__int64 a1)
{
  unsigned int v2; // r14d
  int v3; // r13d
  const WCHAR *v4; // rsi
  unsigned int i; // edi
  DWORD FileAttributesW; // ebx
  UINT v7; // r9d
  unsigned __int16 *v8; // rax
  int v9; // ecx
  int v10; // edx
  WCHAR *v11; // rcx
  void *v12; // rcx
  unsigned int v13; // ebx
  HLOCAL v14; // r14
  int LastError; // r15d
  int v16; // r12d
  unsigned int v17; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v19; // r13
  _OWORD *v20; // rax
  HANDLE v21; // rax
  _QWORD *v22; // rdx
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r10d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r9d
  int v30; // r10d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // r9d
  int v34; // r10d
  int v35; // eax
  __int64 v36; // rdx
  int v37; // r9d
  unsigned int v38; // r11d
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // r10d
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // r14d
  HANDLE v50; // rax
  LPVOID v51; // r9
  unsigned int *v52; // r9
  unsigned int v53; // r11d
  unsigned int v54; // eax
  int v55; // edx
  unsigned int v56; // r11d
  int *v57; // r9
  unsigned int v58; // ecx
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  _OWORD *v63; // rax
  __int64 v64; // rcx
  int v65; // eax
  int v66; // edx
  unsigned int v67; // r11d
  int *v68; // r9
  int v69; // eax
  unsigned int v70; // ecx
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  int v75; // eax
  int v76; // edx
  __int64 v77; // rdx
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  _DWORD *v83; // r9
  int v84; // eax
  int v85; // edx
  int *v86; // r9
  unsigned int j; // r14d
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  _DWORD *v91; // r9
  __int64 v92; // r11
  int v93; // edx
  unsigned int v94; // r11d
  int *v95; // r9
  unsigned int v96; // ecx
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  int v101; // eax
  int v102; // edx
  unsigned int v103; // r11d
  int *v104; // r9
  int v105; // eax
  unsigned int v106; // ecx
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  unsigned int *v110; // r9
  int v111; // eax
  unsigned int v112; // ecx
  unsigned int v113; // r10d
  int v114; // eax
  unsigned int v115; // r10d
  int v116; // r9d
  unsigned int v117; // r11d
  int v118; // eax
  int v119; // r9d
  unsigned int v120; // r11d
  int v121; // eax
  int v122; // r9d
  unsigned int v123; // r11d
  int v124; // eax
  int v125; // r9d
  unsigned int v126; // r11d
  int v127; // eax
  int v128; // r9d
  unsigned int v129; // eax
  unsigned int v130; // r9d
  LPVOID v131; // r10
  int v132; // r15d
  unsigned int v133; // eax
  unsigned int v134; // r14d
  HANDLE v135; // rax
  _DWORD *v136; // r14
  unsigned int v137; // r11d
  SIZE_T v138; // rcx
  HANDLE v139; // rax
  _QWORD *v140; // r13
  int v141; // r15d
  unsigned __int64 v142; // r14
  _BYTE *v143; // rdx
  unsigned __int8 v144; // al
  unsigned __int64 v145; // rcx
  unsigned __int8 *v146; // r9
  _BYTE *v147; // r15
  unsigned int v148; // r10d
  int v149; // r11d
  unsigned int v150; // edx
  int v151; // r11d
  char v152; // r10
  int v153; // edi
  int v154; // r8d
  int v155; // ecx
  unsigned int v156; // r11d
  unsigned int v157; // ecx
  unsigned int v158; // r8d
  int v159; // edi
  char v160; // bl
  unsigned __int64 v161; // rcx
  _BYTE *v162; // r14
  unsigned __int8 *v163; // rax
  unsigned __int64 v164; // r15
  int v165; // edi
  int v166; // r12d
  int v167; // r13d
  int v168; // r9d
  int v169; // r8d
  int v170; // r11d
  int v171; // r10d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  unsigned int v175; // r10d
  int v176; // r11d
  int v177; // r10d
  int v178; // r11d
  int v179; // r10d
  int v180; // r11d
  int v181; // r10d
  unsigned int v182; // r11d
  unsigned int v183; // r10d
  int v184; // r11d
  int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  int v188; // r11d
  int v189; // r10d
  int v190; // r11d
  int v191; // r10d
  unsigned int v192; // r11d
  int v193; // r10d
  unsigned int v194; // ecx
  int v195; // r10d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
  int v199; // r10d
  int v200; // r11d
  int v201; // r10d
  int v202; // r11d
  void *v203; // r15
  HANDLE v204; // rax
  LPVOID v205; // r14
  HANDLE v206; // rax
  void *v207; // rax
  HANDLE v208; // rax
  _OWORD *v209; // rax
  HANDLE v210; // rax
  _QWORD *v211; // rcx
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  void *v216; // r14
  HANDLE v217; // rax
  void *v218; // r14
  HANDLE v219; // rax
  void *v220; // r14
  HANDLE v221; // rax
  void *v222; // r14
  HANDLE v223; // rax
  HANDLE v224; // rax
  const void **v225; // r13
  int v226; // r9d
  int v227; // r15d
  int v228; // r9d
  unsigned int v229; // eax
  unsigned int v230; // r14d
  HANDLE v231; // rax
  _DWORD *v232; // r14
  LPVOID v233; // rcx
  LPVOID v234; // rcx
  HANDLE v235; // rax
  int v236; // eax
  int v237; // ecx
  int v238; // r9d
  unsigned int v239; // eax
  unsigned int v240; // r9d
  unsigned int *v241; // rcx
  unsigned int v242; // r13d
  int v243; // r10d
  int v244; // r10d
  LPVOID v245; // rax
  unsigned int *v246; // rcx
  unsigned int v247; // r13d
  int v248; // r10d
  int v249; // r9d
  int v250; // r10d
  LPVOID v251; // rax
  int v252; // ecx
  int v253; // r11d
  int v254; // r10d
  unsigned int v255; // eax
  unsigned int v256; // r14d
  HANDLE v257; // rax
  _DWORD *v258; // rax
  _DWORD *v259; // r13
  bool v260; // sf
  unsigned int v261; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v263; // eax
  SIZE_T *v264; // rax
  int v265; // r15d
  SIZE_T v266; // rcx
  _DWORD *v267; // r8
  unsigned int *v268; // r10
  SIZE_T v269; // r15
  unsigned int *v270; // r8
  unsigned int v271; // r10d
  unsigned int *v272; // r11
  unsigned int v273; // r9d
  SIZE_T v274; // r13
  unsigned int v275; // r8d
  HANDLE v276; // rax
  _QWORD *v277; // r14
  HANDLE v278; // rax
  void *v279; // rax
  HANDLE v280; // rax
  void *v281; // rax
  const void *v282; // r15
  HANDLE v283; // rax
  void *v284; // rax
  void *v285; // r13
  HANDLE v286; // rax
  void *v287; // r13
  HANDLE v288; // rax
  void *v289; // r13
  HANDLE v290; // rax
  HANDLE v291; // rax
  _QWORD *v292; // r14
  void *v293; // r13
  HANDLE v294; // rax
  void *v295; // r13
  HANDLE v296; // rax
  void *v297; // r13
  HANDLE v298; // rax
  HANDLE v299; // rax
  unsigned int v300; // r13d
  SIZE_T v301; // r15
  _BYTE *v302; // r9
  unsigned __int8 v303; // al
  unsigned __int8 *v304; // r10
  SIZE_T v305; // rcx
  unsigned int v306; // edx
  int v307; // r14d
  char v308; // r11
  int v309; // ebx
  int v310; // r8d
  int v311; // ecx
  unsigned int v312; // r11d
  unsigned int v313; // r14d
  int v314; // ecx
  unsigned int v315; // r8d
  _BYTE *v316; // rbx
  int v317; // edi
  char v318; // si
  unsigned int v319; // r14d
  unsigned int v320; // esi
  _BYTE *v321; // r15
  unsigned __int8 *v322; // rdx
  SIZE_T v323; // rbx
  int v324; // r12d
  int v325; // r13d
  int v326; // eax
  int v327; // r10d
  int v328; // r9d
  int v329; // r11d
  int v330; // r14d
  unsigned int v331; // r11d
  unsigned int v332; // r14d
  int v333; // r11d
  int v334; // r14d
  unsigned int v335; // r11d
  unsigned int v336; // r14d
  int v337; // r11d
  int v338; // r14d
  unsigned int v339; // r11d
  int v340; // r14d
  int v341; // r11d
  unsigned int v342; // r14d
  unsigned int v343; // r11d
  int v344; // r14d
  int v345; // r11d
  int v346; // r14d
  int v347; // r11d
  unsigned int v348; // r14d
  int v349; // r11d
  int v350; // r14d
  unsigned int v351; // r11d
  int v352; // r14d
  int v353; // r11d
  int v354; // r14d
  int v355; // r11d
  int v356; // r14d
  int v357; // r11d
  int v358; // r14d
  int v359; // r11d
  int v360; // r14d
  SIZE_T k; // rcx
  int v362; // r15d
  void *v363; // r14
  HANDLE v364; // rax
  int v365; // r11d
  int v366; // r15d
  unsigned int v367; // r11d
  int v368; // r11d
  unsigned int v369; // r10d
  __int64 v370; // r9
  __int64 v371; // r10
  __int64 v372; // rdx
  SIZE_T v373; // r13
  const void *v374; // r14
  void *v375; // rax
  void *v376; // r9
  SIZE_T v377; // r11
  int *v378; // r9
  SIZE_T v379; // r11
  int v380; // eax
  unsigned __int64 v381; // r9
  unsigned int v382; // r10d
  HANDLE v383; // rax
  void *v384; // r14
  HANDLE v385; // rax
  _QWORD *v386; // r13
  void *v387; // r14
  HANDLE v388; // rax
  void *v389; // r14
  HANDLE v390; // rax
  void *v391; // r14
  HANDLE v392; // rax
  HANDLE v393; // rax
  void *v394; // r14
  HANDLE v395; // rax
  void *v396; // r14
  HANDLE v397; // rax
  _QWORD *v398; // r14
  void *v399; // r13
  HANDLE v400; // rax
  void *v401; // r13
  HANDLE v402; // rax
  void *v403; // r13
  HANDLE v404; // rax
  HANDLE v405; // rax
  void *v406; // r14
  HANDLE v407; // rax
  __int64 v408; // r11
  int v409; // r9d
  int *v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r9d
  _QWORD *v415; // rax
  LPVOID v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  _DWORD *v420; // rax
  LPVOID v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r10d
  LPVOID v425; // r11
  unsigned int *v426; // rcx
  unsigned int v427; // r14d
  int v428; // r9d
  int v429; // r9d
  unsigned int *v430; // rax
  unsigned int v431; // r14d
  unsigned int *v432; // rcx
  unsigned int v433; // r13d
  unsigned int v434; // r10d
  const void *v435; // r11
  int v436; // r9d
  int v437; // r9d
  _DWORD *v438; // rax
  int v439; // ecx
  void *v440; // r14
  HANDLE v441; // rax
  void *v442; // r14
  HANDLE v443; // rax
  void *v444; // r14
  HANDLE v445; // rax
  void *v446; // r14
  HANDLE v447; // rax
  HANDLE v448; // rax
  _OWORD *v449; // r13
  _OWORD *v450; // rcx
  HANDLE v451; // rax
  _QWORD *v452; // rax
  unsigned int v453; // r10d
  int v454; // eax
  unsigned int v455; // r10d
  int v456; // r11d
  int v457; // eax
  unsigned int v458; // r10d
  int v459; // r11d
  int v460; // eax
  int v461; // r11d
  unsigned int v462; // r14d
  HANDLE v463; // rax
  LPVOID v464; // r9
  unsigned int *v465; // r9
  unsigned int v466; // r10d
  unsigned int v467; // r11d
  unsigned int v468; // r10d
  unsigned int v469; // r9d
  int *v470; // r9
  unsigned __int64 v471; // r9
  int v472; // r10d
  unsigned int v473; // r11d
  _DWORD *v474; // r9
  _OWORD *v475; // rcx
  __int64 v476; // rdx
  unsigned int v477; // r10d
  unsigned int v478; // r9d
  int *v479; // r10
  unsigned __int64 v480; // r10
  unsigned int v481; // r9d
  int v482; // r11d
  _DWORD *v483; // r10
  unsigned int v484; // r10d
  int *v485; // r10
  unsigned __int64 v486; // r10
  unsigned int v487; // r9d
  int v488; // r11d
  _DWORD *v489; // r10
  unsigned int v490; // ecx
  unsigned int v491; // r9d
  unsigned int v492; // r9d
  void *v493; // r10
  int v494; // r14d
  unsigned int v495; // eax
  unsigned int v496; // r14d
  HANDLE v497; // rax
  _DWORD *v498; // r13
  unsigned int v499; // r9d
  LPVOID v500; // rcx
  HANDLE v501; // rax
  int v502; // r14d
  LPVOID *v503; // r13
  int v504; // r14d
  unsigned __int64 v505; // r14
  _BYTE *v506; // rdx
  unsigned __int8 v507; // al
  unsigned __int64 v508; // rcx
  unsigned __int8 *v509; // r9
  _BYTE *v510; // r10
  signed int v511; // r11d
  int v512; // r14d
  SIZE_T v513; // r13
  unsigned int v514; // edx
  unsigned int v515; // r14d
  char v516; // r10
  int v517; // r8d
  int v518; // ecx
  unsigned int v519; // r14d
  unsigned int v520; // ecx
  unsigned int v521; // r8d
  int m; // edi
  char v523; // bl
  unsigned __int8 *v524; // rdx
  char *v525; // rdi
  unsigned int v526; // r12d
  int v527; // r13d
  unsigned int v528; // esi
  int v529; // r15d
  int v530; // r10d
  int v531; // r9d
  int v532; // r14d
  int v533; // r11d
  int v534; // r14d
  int v535; // r11d
  int v536; // r14d
  unsigned int v537; // r11d
  int v538; // r14d
  int v539; // r11d
  int v540; // r14d
  int v541; // r11d
  int v542; // r14d
  int v543; // r11d
  unsigned int v544; // r14d
  unsigned int v545; // r11d
  int v546; // r14d
  int v547; // r11d
  int v548; // r14d
  int v549; // r11d
  int v550; // r14d
  int v551; // r11d
  int v552; // r14d
  int v553; // r11d
  unsigned int v554; // r14d
  int v555; // r11d
  int v556; // r14d
  int v557; // r11d
  int v558; // r14d
  _BYTE *v559; // rcx
  int v560; // r11d
  int v561; // r14d
  int v562; // r11d
  int v563; // r14d
  int v564; // r11d
  int v565; // r14d
  void *v566; // r14
  HANDLE v567; // rax
  SIZE_T *v568; // r13
  HANDLE v569; // rax
  void *v570; // rax
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rcx
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  const void **v584; // r13
  int v585; // r9d
  int v586; // r14d
  int v587; // r9d
  unsigned int v588; // eax
  unsigned int v589; // r14d
  HANDLE v590; // rax
  _DWORD *v591; // r14
  void *v592; // rcx
  SIZE_T v593; // rcx
  SIZE_T v594; // rcx
  void *v595; // r13
  HANDLE v596; // rax
  int v597; // r13d
  int v598; // eax
  int v599; // ecx
  int v600; // r9d
  unsigned int v601; // eax
  unsigned int v602; // r9d
  _DWORD *v603; // rcx
  int v604; // r10d
  int v605; // r10d
  LPVOID v606; // rax
  _DWORD *v607; // rcx
  int v608; // r9d
  int v609; // r10d
  int v610; // r10d
  LPVOID v611; // rax
  int v612; // r10d
  int v613; // r11d
  int v614; // r10d
  unsigned int v615; // eax
  unsigned int v616; // r14d
  HANDLE v617; // rax
  _DWORD *v618; // rax
  _DWORD *v619; // r13
  bool v620; // sf
  unsigned int v621; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v623; // eax
  int v624; // r14d
  unsigned int *v625; // rcx
  SIZE_T v626; // r8
  _DWORD *v627; // rcx
  unsigned int *v628; // r10
  SIZE_T v629; // r14
  unsigned int *v630; // rcx
  unsigned int v631; // r10d
  unsigned int *v632; // r9
  unsigned int v633; // r11d
  unsigned int v634; // ecx
  unsigned int v635; // r9d
  HANDLE v636; // rax
  SIZE_T *v637; // r13
  HANDLE v638; // rax
  void *v639; // rax
  HANDLE v640; // rax
  void *v641; // rax
  const void *v642; // r14
  SIZE_T v643; // rax
  HANDLE v644; // rax
  void *v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  LPVOID *v650; // r13
  HANDLE v651; // rax
  HANDLE v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  char *v655; // r13
  SIZE_T v656; // r14
  SIZE_T v657; // rax
  SIZE_T v658; // r13
  char *v659; // r9
  unsigned __int8 v660; // al
  unsigned __int8 *v661; // r10
  char *v662; // rcx
  unsigned int v663; // edx
  unsigned int v664; // r11d
  int v665; // r14d
  char v666; // r11
  int v667; // ebx
  int v668; // r8d
  int v669; // ecx
  unsigned int v670; // r14d
  int v671; // ecx
  unsigned int v672; // r8d
  _BYTE *v673; // rbx
  int v674; // edi
  char v675; // si
  int v676; // r13d
  unsigned int v677; // r8d
  unsigned int v678; // esi
  _BYTE *v679; // r15
  unsigned __int8 *v680; // rdx
  char *v681; // rbx
  int v682; // r12d
  int v683; // eax
  int v684; // r10d
  int v685; // r9d
  int v686; // r11d
  int v687; // r14d
  int v688; // r11d
  unsigned int v689; // r14d
  unsigned int v690; // r11d
  int v691; // r14d
  unsigned int v692; // r11d
  int v693; // r14d
  int v694; // r11d
  int v695; // r14d
  unsigned int v696; // r11d
  int v697; // r14d
  int v698; // r11d
  unsigned int v699; // r14d
  unsigned int v700; // r11d
  int v701; // r14d
  unsigned int v702; // r11d
  int v703; // r14d
  int v704; // r11d
  unsigned int v705; // r14d
  int v706; // r11d
  int v707; // r14d
  unsigned int v708; // r11d
  unsigned int v709; // r14d
  int v710; // r11d
  int v711; // r14d
  int v712; // r11d
  int v713; // r14d
  int v714; // r11d
  int v715; // r14d
  int v716; // r11d
  int v717; // r14d
  unsigned __int64 n; // rcx
  int v719; // r14d
  unsigned int v720; // r9d
  HANDLE v721; // rax
  int v722; // r10d
  int v723; // r14d
  int v724; // r9d
  unsigned int v725; // r10d
  int v726; // r9d
  unsigned int v727; // r10d
  unsigned int v728; // r9d
  __int64 v729; // r10
  __int64 v730; // r11
  void *v731; // r13
  void *v732; // rcx
  LPVOID v733; // r9
  void *v734; // r11
  int *v735; // r9
  unsigned __int64 v736; // r11
  int v737; // eax
  unsigned __int64 v738; // r9
  unsigned int v739; // r10d
  HANDLE v740; // rax
  void *v741; // r13
  HANDLE v742; // rax
  LPVOID v743; // r13
  HANDLE v744; // rax
  HANDLE v745; // rax
  HANDLE v746; // rax
  HANDLE v747; // rax
  void *v748; // r13
  HANDLE v749; // rax
  void *v750; // r13
  HANDLE v751; // rax
  SIZE_T v752; // r13
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  HANDLE v756; // rax
  void *v757; // r13
  HANDLE v758; // rax
  unsigned int *v759; // r14
  int v760; // r9d
  unsigned int v761; // r10d
  int *v762; // rax
  __int64 v763; // r10
  int v764; // r9d
  int v765; // r9d
  _QWORD *v766; // r11
  _QWORD *v767; // rax
  void *v768; // r14
  HANDLE v769; // rax
  void *v770; // r14
  HANDLE v771; // rax
  void *v772; // r14
  HANDLE v773; // rax
  void *v774; // r14
  HANDLE v775; // rax
  _QWORD *v776; // r15
  HLOCAL v777; // r14
  unsigned int v778; // ebx
  void *v779; // r13
  HANDLE v780; // rax
  _OWORD *v781; // r15
  _OWORD *v782; // rax
  HANDLE v783; // rax
  _QWORD *v784; // rax
  _QWORD *v785; // r13
  int v786; // eax
  int v787; // r10d
  int v788; // eax
  unsigned int v789; // r11d
  int v790; // eax
  int v791; // r10d
  int v792; // eax
  unsigned int v793; // r11d
  int v794; // r9d
  int v795; // eax
  int v796; // r10d
  int v797; // eax
  unsigned int v798; // r11d
  int v799; // r9d
  int v800; // eax
  int v801; // r10d
  int v802; // eax
  __int64 v803; // rdx
  int v804; // r9d
  unsigned int v805; // r11d
  int v806; // eax
  int v807; // r10d
  int v808; // eax
  unsigned int v809; // r11d
  int v810; // eax
  int v811; // r10d
  int v812; // eax
  unsigned int v813; // r11d
  int v814; // r9d
  int v815; // eax
  int v816; // r10d
  int v817; // eax
  int v818; // r9d
  unsigned int v819; // r14d
  HANDLE v820; // rax
  LPVOID v821; // rax
  unsigned int *v822; // r9
  unsigned int v823; // r11d
  unsigned int v824; // eax
  int v825; // eax
  unsigned int v826; // r11d
  int v827; // edx
  int *v828; // r9
  int v829; // eax
  unsigned int v830; // ecx
  unsigned __int64 v831; // r9
  unsigned int v832; // r10d
  int v833; // r11d
  _DWORD *v834; // r9
  _OWORD *v835; // rax
  int v836; // eax
  unsigned int v837; // r11d
  int v838; // edx
  int *v839; // r9
  int v840; // eax
  unsigned int v841; // ecx
  unsigned __int64 v842; // r9
  unsigned int v843; // r10d
  int v844; // r11d
  _DWORD *v845; // r9
  void *v846; // r14
  HANDLE v847; // rax
  void *v848; // r14
  HANDLE v849; // rax
  HANDLE v850; // rax
  void *v851; // r14
  HANDLE v852; // rax
  void *v853; // r13
  unsigned __int8 *v854; // r14
  HANDLE v855; // rax
  _OWORD *v856; // rax
  _OWORD *v857; // r15
  _OWORD *v858; // rcx
  HANDLE v859; // rax
  unsigned __int8 *v860; // rax
  unsigned __int8 *v861; // r13
  unsigned int v862; // r10d
  int v863; // eax
  int v864; // r9d
  unsigned int v865; // r10d
  int v866; // r11d
  int v867; // eax
  int v868; // r9d
  unsigned int v869; // r10d
  int v870; // r11d
  int v871; // eax
  int v872; // r11d
  unsigned int v873; // r14d
  HANDLE v874; // rax
  LPVOID v875; // rax
  unsigned int *v876; // r9
  unsigned int v877; // r10d
  unsigned int v878; // r11d
  unsigned int v879; // r10d
  __int64 v880; // r11
  unsigned int v881; // r9d
  int v882; // eax
  __int64 v883; // rdx
  int *v884; // r9
  int v885; // eax
  unsigned __int64 v886; // r9
  unsigned int v887; // r10d
  int v888; // r11d
  _DWORD *v889; // r9
  int v890; // eax
  int v891; // edx
  int *v892; // r9
  unsigned int v893; // r14d
  int v894; // eax
  unsigned __int64 v895; // r9
  unsigned int v896; // r10d
  _DWORD *v897; // r9
  __int64 v898; // r11
  int v899; // eax
  unsigned int v900; // r11d
  int v901; // edx
  int *v902; // r9
  int v903; // eax
  unsigned __int64 v904; // r9
  unsigned int v905; // r10d
  int v906; // r11d
  unsigned int *v907; // r9
  int v908; // eax
  unsigned int v909; // r11d
  int v910; // edx
  int *v911; // r9
  int v912; // eax
  unsigned int v913; // ecx
  unsigned __int64 v914; // r9
  unsigned int v915; // r10d
  int v916; // r11d
  unsigned int *v917; // r9
  int v918; // eax
  unsigned int v919; // ecx
  unsigned int v920; // r10d
  int v921; // eax
  unsigned int v922; // r10d
  int v923; // r9d
  unsigned int v924; // r11d
  int v925; // eax
  int v926; // r9d
  unsigned int v927; // r11d
  int v928; // eax
  int v929; // r9d
  unsigned int v930; // r11d
  int v931; // eax
  int v932; // r9d
  unsigned int v933; // r11d
  int v934; // eax
  int v935; // r9d
  unsigned int v936; // eax
  unsigned __int8 *v937; // r14
  SIZE_T v938; // r13
  int v939; // r12d
  unsigned int v940; // eax
  unsigned int v941; // r14d
  HANDLE v942; // rax
  char *v943; // rax
  char *v944; // r14
  unsigned int v945; // r11d
  LPVOID v946; // rcx
  HANDLE v947; // rax
  int v948; // r12d
  void *v949; // r13
  _BYTE *v950; // rdx
  unsigned __int8 v951; // al
  SIZE_T ii; // rcx
  unsigned __int8 *v953; // r9
  _BYTE *v954; // r12
  signed int v955; // r11d
  int v956; // r14d
  unsigned int v957; // edx
  int v958; // r14d
  char v959; // r10
  int v960; // r8d
  int v961; // ecx
  unsigned int v962; // r14d
  unsigned int v963; // ecx
  unsigned int v964; // r8d
  int v965; // r10d
  char v966; // di
  int v967; // r8d
  unsigned __int8 *v968; // rdx
  unsigned __int64 v969; // r12
  int v970; // edi
  int v971; // r15d
  unsigned int v972; // esi
  int v973; // eax
  int v974; // r10d
  int v975; // r9d
  int v976; // r14d
  int v977; // r11d
  int v978; // r14d
  int v979; // r11d
  int v980; // r14d
  unsigned int v981; // r11d
  int v982; // r14d
  int v983; // r11d
  int v984; // r14d
  int v985; // r11d
  int v986; // r14d
  int v987; // r11d
  unsigned int v988; // r14d
  unsigned int v989; // r11d
  int v990; // r14d
  int v991; // r11d
  int v992; // r14d
  int v993; // r11d
  int v994; // r14d
  int v995; // r11d
  int v996; // r14d
  int v997; // r11d
  unsigned int v998; // r14d
  int v999; // r11d
  int v1000; // r14d
  int v1001; // r11d
  int v1002; // r14d
  _BYTE *v1003; // rcx
  int v1004; // r11d
  int v1005; // r14d
  int v1006; // r11d
  int v1007; // r14d
  int v1008; // r11d
  int v1009; // r14d
  void *v1010; // r12
  unsigned int v1011; // r13d
  HANDLE v1012; // rax
  _DWORD *v1013; // rax
  _DWORD *v1014; // r14
  HANDLE v1015; // rax
  void *v1016; // rax
  HANDLE v1017; // rax
  _OWORD *v1018; // rax
  HANDLE v1019; // rax
  _QWORD *v1020; // rax
  void *v1021; // r13
  HANDLE v1022; // rax
  void *v1023; // r13
  HANDLE v1024; // rax
  HANDLE v1025; // rax
  HANDLE v1026; // rax
  void *v1027; // r14
  HANDLE v1028; // rax
  void *v1029; // r14
  HANDLE v1030; // rax
  void *v1031; // r14
  HANDLE v1032; // rax
  void *v1033; // r14
  HANDLE v1034; // rax
  HANDLE v1035; // rax
  const void **v1036; // r15
  int v1037; // r9d
  int v1038; // r12d
  int v1039; // r9d
  unsigned int v1040; // eax
  unsigned int v1041; // r14d
  HANDLE v1042; // rax
  _DWORD *v1043; // rax
  void *v1044; // r14
  void *v1045; // rcx
  void *v1046; // rcx
  HANDLE v1047; // rax
  int v1048; // r14d
  int v1049; // eax
  int v1050; // ecx
  int v1051; // r9d
  unsigned int v1052; // eax
  unsigned int v1053; // r9d
  unsigned int *v1054; // rcx
  unsigned int v1055; // r15d
  int v1056; // r10d
  int v1057; // r10d
  void *v1058; // rax
  unsigned int *v1059; // rcx
  unsigned int v1060; // r15d
  int v1061; // r9d
  int v1062; // r10d
  int v1063; // r10d
  void *v1064; // rax
  int v1065; // ecx
  int v1066; // r11d
  unsigned int v1067; // eax
  unsigned int v1068; // r14d
  HANDLE v1069; // rax
  unsigned int *v1070; // rax
  unsigned int *v1071; // r15
  void *v1072; // r13
  signed int v1073; // eax
  unsigned int v1074; // edx
  NTSTATUS (__cdecl *v1075)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v1076; // eax
  int v1077; // r12d
  SIZE_T v1078; // r13
  unsigned int *v1079; // rcx
  unsigned int *v1080; // r9
  SIZE_T v1081; // r15
  unsigned int *v1082; // rcx
  unsigned int v1083; // r9d
  unsigned int *v1084; // r10
  unsigned int v1085; // r8d
  SIZE_T v1086; // r12
  unsigned int v1087; // ecx
  HANDLE v1088; // rax
  _QWORD *v1089; // r14
  HANDLE v1090; // rax
  void *v1091; // rax
  char *v1092; // r13
  HANDLE v1093; // rax
  void *v1094; // rax
  const void *v1095; // r15
  HANDLE v1096; // rax
  void *v1097; // rax
  void *v1098; // r15
  HANDLE v1099; // rax
  void *v1100; // r15
  HANDLE v1101; // rax
  void *v1102; // r15
  HANDLE v1103; // rax
  HANDLE v1104; // rax
  _QWORD *v1105; // r14
  unsigned int *v1106; // r13
  void *v1107; // r15
  HANDLE v1108; // rax
  void *v1109; // r15
  HANDLE v1110; // rax
  void *v1111; // r15
  HANDLE v1112; // rax
  HANDLE v1113; // rax
  void *v1114; // r14
  unsigned int v1115; // r15d
  __int64 v1116; // r12
  SIZE_T v1117; // r12
  _BYTE *v1118; // r13
  int v1119; // r11d
  unsigned __int8 v1120; // al
  unsigned __int8 *v1121; // r9
  _BYTE *v1122; // r14
  unsigned int v1123; // edx
  char v1124; // r10
  int v1125; // ebx
  int v1126; // r8d
  int v1127; // ecx
  unsigned int v1128; // r10d
  unsigned int v1129; // r11d
  int v1130; // ecx
  int v1131; // r8d
  int v1132; // ebx
  char v1133; // di
  int v1134; // esi
  _BYTE *v1135; // rax
  unsigned __int8 *v1136; // r13
  SIZE_T v1137; // r14
  int v1138; // ebx
  int v1139; // r15d
  int v1140; // r12d
  int v1141; // r9d
  int v1142; // r8d
  int v1143; // r10d
  unsigned int v1144; // r11d
  int v1145; // r10d
  unsigned int v1146; // r11d
  unsigned int v1147; // r10d
  int v1148; // r11d
  unsigned int v1149; // r10d
  int v1150; // r11d
  unsigned int v1151; // r10d
  int v1152; // r11d
  unsigned int v1153; // r10d
  int v1154; // r11d
  unsigned int v1155; // r10d
  unsigned int v1156; // r11d
  int v1157; // r10d
  int v1158; // r11d
  unsigned int v1159; // r10d
  int v1160; // r11d
  unsigned int v1161; // r10d
  int v1162; // r11d
  unsigned int v1163; // r10d
  int v1164; // r11d
  unsigned int v1165; // r10d
  unsigned int v1166; // r11d
  unsigned int v1167; // r10d
  int v1168; // r11d
  int v1169; // r10d
  int v1170; // r11d
  int v1171; // r10d
  int v1172; // r11d
  int v1173; // r10d
  int v1174; // r11d
  SIZE_T jj; // rcx
  int v1176; // r12d
  HANDLE v1177; // rax
  int v1178; // r12d
  unsigned int v1179; // r10d
  __int64 v1180; // r9
  __int64 v1181; // r10
  void *v1182; // r11
  SIZE_T v1183; // r13
  void *v1184; // r14
  void *v1185; // r15
  unsigned __int64 v1186; // r9
  unsigned __int8 *v1187; // r11
  int *v1188; // r9
  unsigned __int64 v1189; // r11
  int v1190; // eax
  unsigned __int64 v1191; // r9
  unsigned int v1192; // r10d
  HANDLE v1193; // rax
  void *v1194; // r15
  HANDLE v1195; // rax
  _QWORD *v1196; // r15
  void *v1197; // r14
  HANDLE v1198; // rax
  void *v1199; // r14
  HANDLE v1200; // rax
  void *v1201; // r14
  HANDLE v1202; // rax
  HANDLE v1203; // rax
  HANDLE v1204; // rax
  void *v1205; // r14
  HANDLE v1206; // rax
  _QWORD *v1207; // r15
  void *v1208; // r14
  HANDLE v1209; // rax
  void *v1210; // r14
  HANDLE v1211; // rax
  void *v1212; // r14
  HANDLE v1213; // rax
  HANDLE v1214; // rax
  void *v1215; // r14
  HANDLE v1216; // rax
  __int64 v1217; // r11
  int v1218; // r9d
  int *v1219; // rax
  void *v1220; // rcx
  unsigned int v1221; // r10d
  int v1222; // r9d
  int v1223; // r9d
  _QWORD *v1224; // rax
  void *v1225; // rcx
  unsigned int v1226; // r10d
  int v1227; // r9d
  int v1228; // r9d
  _DWORD *v1229; // rax
  void *v1230; // rcx
  unsigned int v1231; // r10d
  int v1232; // r9d
  int v1233; // r10d
  void *v1234; // r11
  unsigned int *v1235; // rcx
  unsigned int v1236; // r14d
  int v1237; // r9d
  int v1238; // r9d
  unsigned int *v1239; // rax
  unsigned int v1240; // r14d
  unsigned int *v1241; // rcx
  unsigned int v1242; // r15d
  unsigned int v1243; // r10d
  const void *v1244; // r11
  int v1245; // r9d
  int v1246; // r9d
  _DWORD *v1247; // rax
  int v1248; // ecx
  void *v1249; // rbx
  HANDLE v1250; // rax
  void *v1251; // rbx
  HANDLE v1252; // rax
  HANDLE v1253; // rax
  HANDLE v1254; // rax
  int *v1255; // r9
  unsigned __int64 v1256; // r9
  int v1257; // r10d
  unsigned int v1258; // r11d
  int v1259; // eax
  _DWORD *v1260; // r9
  int *v1261; // rcx
  __int64 v1262; // rdx
  unsigned int v1263; // r10d
  __int64 v1264; // r11
  unsigned int v1265; // r9d
  int *v1266; // r10
  unsigned __int64 v1267; // r10
  unsigned int v1268; // r9d
  int v1269; // r11d
  int v1270; // eax
  _DWORD *v1271; // r10
  unsigned int v1272; // r10d
  int *v1273; // r10
  unsigned __int64 v1274; // r10
  unsigned int v1275; // r9d
  int v1276; // r11d
  _DWORD *v1277; // r10
  unsigned int v1278; // ecx
  unsigned int v1279; // r9d
  void *v1280; // r11
  SIZE_T *v1281; // r13
  unsigned int v1282; // r9d
  void *v1283; // r10
  void *v1284; // r11
  int v1285; // r14d
  unsigned int v1286; // eax
  unsigned int v1287; // r14d
  HANDLE v1288; // rax
  char *v1289; // rax
  char *v1290; // r15
  unsigned int v1291; // r9d
  LPVOID v1292; // rcx
  HANDLE v1293; // rax
  int v1294; // r14d
  _QWORD *v1295; // r15
  int v1296; // r14d
  unsigned __int64 v1297; // r14
  void *v1298; // rdx
  signed int v1299; // r11d
  unsigned __int8 v1300; // al
  unsigned __int64 v1301; // rcx
  unsigned __int8 *v1302; // r9
  SIZE_T v1303; // rcx
  int v1304; // r14d
  SIZE_T v1305; // r8
  unsigned int v1306; // edx
  int v1307; // r14d
  char v1308; // r10
  int v1309; // r8d
  int v1310; // ecx
  unsigned int v1311; // r14d
  unsigned int v1312; // ecx
  unsigned int v1313; // r10d
  _BYTE *v1314; // rdi
  int v1315; // ebx
  char v1316; // r13
  int v1317; // r8d
  int v1318; // eax
  unsigned __int8 *v1319; // rdx
  SIZE_T v1320; // rdi
  int v1321; // r13d
  int v1322; // r15d
  unsigned int v1323; // esi
  int v1324; // r10d
  int v1325; // r9d
  int v1326; // r14d
  int v1327; // r11d
  int v1328; // r14d
  int v1329; // r11d
  int v1330; // r14d
  unsigned int v1331; // r11d
  int v1332; // r14d
  int v1333; // r11d
  int v1334; // r14d
  int v1335; // r11d
  int v1336; // r14d
  int v1337; // r11d
  unsigned int v1338; // r14d
  unsigned int v1339; // r11d
  int v1340; // r14d
  int v1341; // r11d
  int v1342; // r14d
  int v1343; // r11d
  int v1344; // r14d
  int v1345; // r11d
  int v1346; // r14d
  int v1347; // r11d
  unsigned int v1348; // r14d
  int v1349; // r11d
  int v1350; // r14d
  int v1351; // r11d
  int v1352; // r14d
  _BYTE *v1353; // rcx
  int v1354; // r11d
  int v1355; // r14d
  int v1356; // r11d
  int v1357; // r14d
  int v1358; // r11d
  int v1359; // r14d
  void *v1360; // r14
  HANDLE v1361; // rax
  LPVOID v1362; // rbx
  HANDLE v1363; // rax
  void *v1364; // rax
  HANDLE v1365; // rax
  _OWORD *v1366; // rax
  HANDLE v1367; // rax
  _QWORD *v1368; // rax
  HANDLE v1369; // rax
  HANDLE v1370; // rax
  HANDLE v1371; // rax
  HANDLE v1372; // rax
  void *v1373; // rbx
  HANDLE v1374; // rax
  void *v1375; // rbx
  HANDLE v1376; // rax
  void *v1377; // rbx
  HANDLE v1378; // rax
  void *v1379; // rbx
  HANDLE v1380; // rax
  HANDLE v1381; // rax
  const void **v1382; // r15
  int v1383; // r9d
  void *v1384; // r11
  int v1385; // r14d
  int v1386; // r9d
  unsigned int v1387; // eax
  unsigned int v1388; // ebx
  HANDLE v1389; // rax
  _DWORD *v1390; // rax
  void *v1391; // rbx
  LPVOID v1392; // rcx
  LPVOID v1393; // rcx
  HANDLE v1394; // rax
  int v1395; // eax
  int v1396; // ecx
  unsigned int v1397; // eax
  unsigned int v1398; // r9d
  unsigned int *v1399; // rcx
  int v1400; // ebx
  unsigned int v1401; // r15d
  int v1402; // ebx
  LPVOID v1403; // rax
  unsigned int *v1404; // rcx
  unsigned int v1405; // ebx
  unsigned int v1406; // r15d
  int v1407; // r9d
  int v1408; // ebx
  LPVOID v1409; // rax
  int v1410; // r10d
  int v1411; // r11d
  unsigned int v1412; // eax
  unsigned int v1413; // ebx
  HANDLE v1414; // rax
  _DWORD *v1415; // rax
  _DWORD *v1416; // rbx
  signed int v1417; // eax
  unsigned int v1418; // edx
  NTSTATUS (__cdecl *v1419)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v1420; // eax
  int v1421; // r14d
  SIZE_T v1422; // rcx
  _DWORD *v1423; // r8
  unsigned int *v1424; // r10
  SIZE_T v1425; // r14
  unsigned int *v1426; // r8
  unsigned int v1427; // r10d
  unsigned int *v1428; // r11
  unsigned int v1429; // r9d
  SIZE_T v1430; // r15
  unsigned int v1431; // r8d
  HANDLE v1432; // rax
  _QWORD *v1433; // rax
  _QWORD *v1434; // rbx
  const void *v1435; // r13
  HANDLE v1436; // rax
  void *v1437; // rax
  const void *v1438; // r13
  HANDLE v1439; // rax
  void *v1440; // rax
  const void *v1441; // r14
  HANDLE v1442; // rax
  void *v1443; // rax
  void *v1444; // r15
  HANDLE v1445; // rax
  void *v1446; // r15
  HANDLE v1447; // rax
  void *v1448; // r15
  HANDLE v1449; // rax
  HANDLE v1450; // rax
  _QWORD *v1451; // rbx
  void *v1452; // r15
  HANDLE v1453; // rax
  void *v1454; // r15
  HANDLE v1455; // rax
  void *v1456; // r15
  HANDLE v1457; // rax
  HANDLE v1458; // rax
  void *v1459; // rbx
  unsigned int v1460; // r15d
  __int64 v1461; // r14
  SIZE_T v1462; // r14
  void *v1463; // r8
  int v1464; // r11d
  unsigned __int8 v1465; // al
  unsigned __int8 *v1466; // r10
  SIZE_T v1467; // rcx
  unsigned int v1468; // edx
  unsigned int v1469; // ebx
  char v1470; // di
  int v1471; // r9d
  int v1472; // ecx
  unsigned int v1473; // ebx
  int v1474; // ecx
  unsigned int v1475; // r9d
  _BYTE *v1476; // rdi
  int v1477; // r15d
  char v1478; // al
  SIZE_T v1479; // rdx
  int v1480; // r14d
  _BYTE *v1481; // rsi
  unsigned __int8 *v1482; // r12
  int v1483; // r15d
  SIZE_T v1484; // rax
  unsigned int v1485; // r13d
  int v1486; // r10d
  int v1487; // r9d
  int v1488; // r11d
  unsigned int v1489; // ebx
  int v1490; // r11d
  unsigned int v1491; // ebx
  int v1492; // r11d
  unsigned int v1493; // ebx
  unsigned int v1494; // r11d
  int v1495; // ebx
  int v1496; // r11d
  int v1497; // ebx
  unsigned int v1498; // r11d
  int v1499; // ebx
  int v1500; // r11d
  unsigned int v1501; // ebx
  int v1502; // r11d
  int v1503; // ebx
  int v1504; // r11d
  unsigned int v1505; // ebx
  int v1506; // r11d
  int v1507; // ebx
  int v1508; // r11d
  int v1509; // ebx
  unsigned int v1510; // r11d
  int v1511; // ebx
  int v1512; // r11d
  int v1513; // ebx
  int v1514; // r11d
  int v1515; // ebx
  int v1516; // r11d
  int v1517; // ebx
  int v1518; // r11d
  int v1519; // ebx
  SIZE_T kk; // rcx
  int v1521; // edi
  HANDLE v1522; // rax
  int v1523; // r14d
  unsigned int v1524; // r10d
  __int64 v1525; // r9
  __int64 v1526; // r10
  void *v1527; // r11
  SIZE_T v1528; // rdi
  void *v1529; // rbx
  void *v1530; // r15
  LPVOID v1531; // r9
  void *v1532; // r11
  int *v1533; // r9
  unsigned __int64 v1534; // r11
  int v1535; // eax
  unsigned __int64 v1536; // r9
  unsigned int v1537; // r10d
  HANDLE v1538; // rax
  void *v1539; // rbx
  HANDLE v1540; // rax
  void *v1541; // rbx
  HANDLE v1542; // rax
  void *v1543; // rbx
  HANDLE v1544; // rax
  void *v1545; // rbx
  HANDLE v1546; // rax
  HANDLE v1547; // rax
  void *v1548; // rbx
  HANDLE v1549; // rax
  void *v1550; // rbx
  HANDLE v1551; // rax
  void *v1552; // rbx
  HANDLE v1553; // rax
  void *v1554; // rbx
  HANDLE v1555; // rax
  void *v1556; // rbx
  HANDLE v1557; // rax
  HANDLE v1558; // rax
  void *v1559; // rbx
  HANDLE v1560; // rax
  unsigned int *v1561; // rbx
  unsigned int v1562; // r9d
  int v1563; // r10d
  int *v1564; // rax
  __int64 v1565; // r10
  int v1566; // r9d
  int v1567; // r9d
  _QWORD *v1568; // rax
  char v1569; // bl
  __int64 v1570; // rax
  __int64 v1571; // r14
  const WCHAR *v1572; // rbx
  const WCHAR *v1573; // r9
  HWND DlgItem; // rax
  HWND v1575; // rcx
  HWND v1576; // rax
  HWND v1577; // rax
  unsigned __int8 v1579; // [rsp+38h] [rbp-D0h]
  unsigned int v1580; // [rsp+3Ch] [rbp-CCh] BYREF
  SIZE_T v1581; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v1582; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v1583; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v1584; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v1585; // [rsp+60h] [rbp-A8h]
  void *Src; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h] BYREF
  void *v1588; // [rsp+78h] [rbp-90h] BYREF
  void *v1589; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T dwBytes; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v1591; // [rsp+90h] [rbp-78h] BYREF
  int v1592; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v1593; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v1594; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v1595; // [rsp+A4h] [rbp-64h] BYREF
  SIZE_T v1596; // [rsp+A8h] [rbp-60h]
  void *v1597; // [rsp+B0h] [rbp-58h] BYREF
  int *v1598; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v1599; // [rsp+C0h] [rbp-48h]
  SIZE_T v1600; // [rsp+C8h] [rbp-40h] BYREF
  int v1601; // [rsp+D0h] [rbp-38h]
  SIZE_T v1602; // [rsp+D8h] [rbp-30h]
  unsigned __int8 *v1603; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v1604; // [rsp+E8h] [rbp-20h]
  unsigned int v1605; // [rsp+ECh] [rbp-1Ch]
  int v1606; // [rsp+F0h] [rbp-18h]
  int v1607; // [rsp+F4h] [rbp-14h]
  int v1608; // [rsp+F8h] [rbp-10h]
  int v1609; // [rsp+100h] [rbp-8h]
  int v1610; // [rsp+104h] [rbp-4h]
  int v1611; // [rsp+108h] [rbp+0h]
  int v1612; // [rsp+10Ch] [rbp+4h]
  int v1613; // [rsp+110h] [rbp+8h]
  int v1614; // [rsp+118h] [rbp+10h]
  unsigned int v1615; // [rsp+120h] [rbp+18h]
  int v1616; // [rsp+128h] [rbp+20h]
  SIZE_T v1617; // [rsp+12Ch] [rbp+24h]
  unsigned int v1618; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v1619; // [rsp+138h] [rbp+30h]
  int v1620; // [rsp+13Ch] [rbp+34h]
  int v1621; // [rsp+140h] [rbp+38h]
  unsigned int v1622; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v1623; // [rsp+148h] [rbp+40h]
  unsigned int v1624; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v1625; // [rsp+150h] [rbp+48h]
  unsigned int v1626; // [rsp+154h] [rbp+4Ch]
  int v1627; // [rsp+158h] [rbp+50h]
  int v1628; // [rsp+15Ch] [rbp+54h]
  int v1629; // [rsp+160h] [rbp+58h]
  unsigned int v1630; // [rsp+164h] [rbp+5Ch]
  int v1631; // [rsp+168h] [rbp+60h]
  int v1632; // [rsp+16Ch] [rbp+64h]
  unsigned int v1633; // [rsp+170h] [rbp+68h]
  int v1634; // [rsp+174h] [rbp+6Ch]
  int v1635; // [rsp+178h] [rbp+70h]
  int v1636; // [rsp+180h] [rbp+78h]
  int v1637; // [rsp+188h] [rbp+80h]
  int v1638; // [rsp+18Ch] [rbp+84h]
  int v1639; // [rsp+190h] [rbp+88h]
  int v1640; // [rsp+194h] [rbp+8Ch]
  SIZE_T v1641; // [rsp+198h] [rbp+90h]
  unsigned int v1642; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1643; // [rsp+1A4h] [rbp+9Ch]
  int v1644; // [rsp+1A8h] [rbp+A0h]
  int v1645; // [rsp+1ACh] [rbp+A4h]
  unsigned int v1646; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1647; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1648; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v1649; // [rsp+1BCh] [rbp+B4h]
  unsigned int v1650; // [rsp+1C0h] [rbp+B8h]
  int v1651; // [rsp+1C4h] [rbp+BCh]
  int v1652; // [rsp+1C8h] [rbp+C0h]
  int v1653; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1654; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1655; // [rsp+1D4h] [rbp+CCh]
  int v1656; // [rsp+1D8h] [rbp+D0h]
  int v1657; // [rsp+1DCh] [rbp+D4h]
  int v1658; // [rsp+1E0h] [rbp+D8h]
  int v1659; // [rsp+1E8h] [rbp+E0h]
  int v1660; // [rsp+1F0h] [rbp+E8h]
  int v1661; // [rsp+1F4h] [rbp+ECh]
  unsigned int v1662; // [rsp+1F8h] [rbp+F0h]
  int v1663; // [rsp+1FCh] [rbp+F4h]
  int v1664; // [rsp+200h] [rbp+F8h]
  int v1665; // [rsp+208h] [rbp+100h]
  unsigned int v1666; // [rsp+210h] [rbp+108h]
  int v1667; // [rsp+218h] [rbp+110h]
  SIZE_T v1668; // [rsp+21Ch] [rbp+114h]
  unsigned int v1669; // [rsp+224h] [rbp+11Ch] BYREF
  unsigned int v1670; // [rsp+228h] [rbp+120h]
  int v1671; // [rsp+22Ch] [rbp+124h]
  int v1672; // [rsp+230h] [rbp+128h]
  unsigned int v1673; // [rsp+234h] [rbp+12Ch] BYREF
  unsigned int v1674; // [rsp+238h] [rbp+130h]
  unsigned int v1675; // [rsp+23Ch] [rbp+134h] BYREF
  unsigned int v1676; // [rsp+240h] [rbp+138h]
  unsigned int v1677; // [rsp+244h] [rbp+13Ch]
  int v1678; // [rsp+248h] [rbp+140h]
  int v1679; // [rsp+24Ch] [rbp+144h]
  int v1680; // [rsp+250h] [rbp+148h]
  unsigned int v1681; // [rsp+254h] [rbp+14Ch]
  int v1682; // [rsp+258h] [rbp+150h]
  int v1683; // [rsp+25Ch] [rbp+154h]
  unsigned int v1684; // [rsp+260h] [rbp+158h]
  int v1685; // [rsp+264h] [rbp+15Ch]
  int v1686; // [rsp+268h] [rbp+160h]
  int v1687; // [rsp+270h] [rbp+168h]
  int v1688; // [rsp+278h] [rbp+170h]
  int v1689; // [rsp+27Ch] [rbp+174h]
  int v1690; // [rsp+280h] [rbp+178h]
  int v1691; // [rsp+284h] [rbp+17Ch]
  unsigned int v1692; // [rsp+288h] [rbp+180h]
  unsigned int v1693; // [rsp+28Ch] [rbp+184h]
  unsigned int v1694; // [rsp+290h] [rbp+188h] BYREF
  unsigned int v1695; // [rsp+294h] [rbp+18Ch]
  int v1696; // [rsp+298h] [rbp+190h]
  int v1697; // [rsp+29Ch] [rbp+194h]
  unsigned int v1698; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned int v1699; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1700; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int v1701; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v1702; // [rsp+2B0h] [rbp+1A8h]
  int v1703; // [rsp+2B4h] [rbp+1ACh]
  int v1704; // [rsp+2B8h] [rbp+1B0h]
  int v1705; // [rsp+2BCh] [rbp+1B4h]
  unsigned int v1706; // [rsp+2C0h] [rbp+1B8h]
  int v1707; // [rsp+2C4h] [rbp+1BCh]
  int v1708; // [rsp+2C8h] [rbp+1C0h]
  unsigned int v1709; // [rsp+2CCh] [rbp+1C4h]
  int v1710; // [rsp+2D0h] [rbp+1C8h]
  int v1711; // [rsp+2D4h] [rbp+1CCh]
  int v1712; // [rsp+2D8h] [rbp+1D0h]
  int v1713; // [rsp+2DCh] [rbp+1D4h]
  unsigned int v1714; // [rsp+2E0h] [rbp+1D8h]
  int v1715; // [rsp+2E4h] [rbp+1DCh]
  int *v1716; // [rsp+2E8h] [rbp+1E0h]
  _OWORD *v1717; // [rsp+2F0h] [rbp+1E8h]
  _QWORD *v1718; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v1719; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v1720; // [rsp+308h] [rbp+200h]
  __int64 v1721; // [rsp+310h] [rbp+208h]
  LPVOID v1722; // [rsp+318h] [rbp+210h]
  _OWORD *v1723; // [rsp+320h] [rbp+218h]
  __int64 v1724; // [rsp+328h] [rbp+220h]
  __int64 *v1725; // [rsp+330h] [rbp+228h]
  __int64 v1726; // [rsp+338h] [rbp+230h]
  unsigned __int64 v1727; // [rsp+340h] [rbp+238h]
  LPVOID v1728; // [rsp+348h] [rbp+240h]
  const WCHAR *v1729; // [rsp+350h] [rbp+248h]
  _QWORD *v1730; // [rsp+358h] [rbp+250h]
  SIZE_T v1731; // [rsp+360h] [rbp+258h]
  int *v1732; // [rsp+368h] [rbp+260h] BYREF
  LPVOID v1733; // [rsp+370h] [rbp+268h]
  unsigned __int64 v1734; // [rsp+378h] [rbp+270h]
  char *v1735; // [rsp+380h] [rbp+278h]
  __int64 *v1736; // [rsp+388h] [rbp+280h]
  __int64 v1737; // [rsp+390h] [rbp+288h]
  _OWORD *v1738; // [rsp+398h] [rbp+290h]
  __int64 v1739; // [rsp+3A0h] [rbp+298h]
  LPVOID v1740; // [rsp+3A8h] [rbp+2A0h]
  LPVOID v1741; // [rsp+3B0h] [rbp+2A8h]
  HMODULE phModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  _BYTE *v1743; // [rsp+3C0h] [rbp+2B8h]
  LPVOID v1744; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v1745; // [rsp+3D0h] [rbp+2C8h]
  __int64 v1746; // [rsp+3D8h] [rbp+2D0h]
  _DWORD *v1747; // [rsp+3E0h] [rbp+2D8h]
  LPVOID v1748; // [rsp+3E8h] [rbp+2E0h]
  unsigned int *v1749; // [rsp+3F0h] [rbp+2E8h]
  _DWORD *v1750; // [rsp+3F8h] [rbp+2F0h]
  _OWORD *v1751; // [rsp+400h] [rbp+2F8h]
  _QWORD *v1752; // [rsp+408h] [rbp+300h]
  unsigned __int64 v1753; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1754; // [rsp+418h] [rbp+310h]
  LPVOID v1755; // [rsp+420h] [rbp+318h]
  unsigned __int64 v1756; // [rsp+428h] [rbp+320h]
  void *v1757; // [rsp+430h] [rbp+328h]
  SIZE_T v1758; // [rsp+438h] [rbp+330h]
  __int64 *v1759; // [rsp+440h] [rbp+338h]
  __int64 v1760; // [rsp+448h] [rbp+340h]
  _OWORD *v1761; // [rsp+450h] [rbp+348h]
  __int64 v1762; // [rsp+458h] [rbp+350h]
  LPVOID v1763; // [rsp+460h] [rbp+358h]
  LPVOID v1764; // [rsp+468h] [rbp+360h]
  HMODULE hModule; // [rsp+470h] [rbp+368h] BYREF
  char *v1766; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1767; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1768; // [rsp+488h] [rbp+380h]
  int *v1769; // [rsp+490h] [rbp+388h]
  _QWORD *v1770; // [rsp+498h] [rbp+390h]
  __int64 v1771; // [rsp+4A0h] [rbp+398h]
  int *v1772; // [rsp+4A8h] [rbp+3A0h] BYREF
  _OWORD *v1773; // [rsp+4B0h] [rbp+3A8h]
  void *v1774; // [rsp+4B8h] [rbp+3B0h]
  void *v1775; // [rsp+4C0h] [rbp+3B8h]
  HMODULE v1776; // [rsp+4C8h] [rbp+3C0h] BYREF
  _BYTE *v1777; // [rsp+4D0h] [rbp+3C8h]
  int *v1778; // [rsp+4D8h] [rbp+3D0h]
  _QWORD *v1779; // [rsp+4E0h] [rbp+3D8h]
  __int64 v1780; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1781; // [rsp+4F0h] [rbp+3E8h]
  void *v1782; // [rsp+4F8h] [rbp+3F0h]
  unsigned int *v1783; // [rsp+500h] [rbp+3F8h]
  _DWORD *v1784; // [rsp+508h] [rbp+400h]
  _OWORD *v1785; // [rsp+510h] [rbp+408h]
  _QWORD *v1786; // [rsp+518h] [rbp+410h]
  unsigned __int64 v1787; // [rsp+520h] [rbp+418h]
  unsigned __int64 v1788; // [rsp+528h] [rbp+420h]
  LPVOID v1789; // [rsp+530h] [rbp+428h]
  unsigned __int64 v1790; // [rsp+538h] [rbp+430h]
  LPVOID v1791; // [rsp+540h] [rbp+438h]
  SIZE_T v1792; // [rsp+548h] [rbp+440h]
  __int64 *v1793; // [rsp+550h] [rbp+448h]
  __int64 v1794; // [rsp+558h] [rbp+450h]
  _OWORD *v1795; // [rsp+560h] [rbp+458h]
  __int64 v1796; // [rsp+568h] [rbp+460h]
  LPVOID v1797; // [rsp+570h] [rbp+468h]
  LPVOID v1798; // [rsp+578h] [rbp+470h]
  HMODULE v1799; // [rsp+580h] [rbp+478h] BYREF
  void *v1800; // [rsp+588h] [rbp+480h]
  int *v1801; // [rsp+590h] [rbp+488h]
  _QWORD *v1802; // [rsp+598h] [rbp+490h]
  __int64 v1803; // [rsp+5A0h] [rbp+498h]
  LPVOID v1804[2]; // [rsp+5A8h] [rbp+4A0h]
  unsigned int v1805; // [rsp+5B8h] [rbp+4B0h]
  unsigned int Size[3]; // [rsp+5BCh] [rbp+4B4h] BYREF
  unsigned int v1807; // [rsp+5C8h] [rbp+4C0h]
  unsigned int v1808[3]; // [rsp+5CCh] [rbp+4C4h] BYREF
  LPVOID v1809[2]; // [rsp+5D8h] [rbp+4D0h]
  unsigned int v1810; // [rsp+5E8h] [rbp+4E0h]
  unsigned int v1811[3]; // [rsp+5ECh] [rbp+4E4h] BYREF
  LPVOID v1812[2]; // [rsp+5F8h] [rbp+4F0h]
  unsigned int v1813; // [rsp+608h] [rbp+500h]
  unsigned int v1814[3]; // [rsp+60Ch] [rbp+504h] BYREF
  LPVOID v1815[2]; // [rsp+618h] [rbp+510h]
  _QWORD v1816[2]; // [rsp+628h] [rbp+520h] BYREF
  int v1817; // [rsp+638h] [rbp+530h]
  unsigned int v1818; // [rsp+63Ch] [rbp+534h]
  int v1819; // [rsp+640h] [rbp+538h]
  _QWORD v1820[2]; // [rsp+648h] [rbp+540h] BYREF
  int v1821; // [rsp+658h] [rbp+550h]
  unsigned int v1822; // [rsp+65Ch] [rbp+554h]
  int v1823; // [rsp+660h] [rbp+558h]
  _QWORD v1824[2]; // [rsp+668h] [rbp+560h] BYREF
  int v1825; // [rsp+678h] [rbp+570h]
  unsigned int v1826; // [rsp+67Ch] [rbp+574h]
  int v1827; // [rsp+680h] [rbp+578h]
  _QWORD v1828[2]; // [rsp+688h] [rbp+580h] BYREF
  int v1829; // [rsp+698h] [rbp+590h]
  unsigned int v1830; // [rsp+69Ch] [rbp+594h]
  int v1831; // [rsp+6A0h] [rbp+598h]
  SIZE_T v1832; // [rsp+6A8h] [rbp+5A0h] BYREF
  LPVOID v1833; // [rsp+6B0h] [rbp+5A8h] BYREF
  SIZE_T v1834; // [rsp+6B8h] [rbp+5B0h] BYREF
  SIZE_T v1835; // [rsp+6C0h] [rbp+5B8h]
  SIZE_T v1836; // [rsp+6C8h] [rbp+5C0h] BYREF
  void *v1837; // [rsp+6D0h] [rbp+5C8h] BYREF
  void *v1838; // [rsp+6D8h] [rbp+5D0h]
  int v1839; // [rsp+6E0h] [rbp+5D8h] BYREF
  void *v1840; // [rsp+6E8h] [rbp+5E0h] BYREF
  LPVOID pv; // [rsp+6F0h] [rbp+5E8h]
  LPCWSTR lpFileName; // [rsp+6F8h] [rbp+5F0h] BYREF
  const WCHAR *v1843; // [rsp+700h] [rbp+5F8h] BYREF
  LPCWSTR pszPath; // [rsp+708h] [rbp+600h]
  SHFILEINFOW psfi; // [rsp+718h] [rbp+610h] BYREF
  WCHAR v1846[128]; // [rsp+9D8h] [rbp+8D0h] BYREF
  _WORD v1847[256]; // [rsp+AD8h] [rbp+9D0h] BYREF
  WCHAR Buffer[384]; // [rsp+CD8h] [rbp+BD0h] BYREF

  v1726 = a1;
  v1707 = 0;
  v1708 = 1;
  v1709 = 0;
  v1710 = -1;
  v2 = -1;
  v3 = -1;
  v1711 = -1;
  memset(v1847, 0, sizeof(v1847));
  v4 = 0LL;
  v1729 = 0LL;
  v1843 = 0LL;
  lpFileName = 0LL;
  v1840 = 0LL;
  for ( i = 0; ; ++i )
  {
    sub_1800AF488((void **)&lpFileName, 0LL);
    if ( !(unsigned int)sub_1803A93F8(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 640LL), i, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v2 &= FileAttributesW;
    v1709 |= FileAttributesW;
    if ( !v1707 )
    {
      memset(&psfi, 0, sizeof(psfi));
      pszPath = (LPCWSTR)sub_180296BF8(*(HGLOBAL *)(*(_QWORD *)(a1 + 1288) + 640LL), i);
      if ( pszPath )
        SHGetFileInfoW_0(pszPath, 0, &psfi, v7, 0x408u);
      if ( v1847[0] )
      {
        v8 = v1847;
        do
        {
          v9 = *(unsigned __int16 *)((char *)v8 + (char *)psfi.szTypeName - (char *)v1847);
          v10 = *v8 - v9;
          if ( v10 )
            break;
          ++v8;
        }
        while ( v9 );
        v1707 = v10 != 0;
      }
      else
      {
        sub_180092E30(v1847, 256LL, (__int64)psfi.szTypeName);
      }
      v11 = (WCHAR *)pszPath;
      pszPath = 0LL;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    pv = sub_180296BF8(*(HGLOBAL *)(*(_QWORD *)(a1 + 1288) + 640LL), i);
    if ( pv && !v1840 && (FileAttributesW & 0x4000) != 0 )
    {
      sub_1800AF488(&v1840, 0LL);
      sub_18038D060((LPCITEMIDLIST)pv, &v1840);
    }
    v3 &= sub_1802993D0(lpFileName, (WCHAR *)(a1 + 1188), 0x30u);
    if ( v1708 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1708 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        sub_180056A58((void **)&v1843, (__int64)lpFileName);
        v4 = v1843;
      }
    }
    v12 = pv;
    pv = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  v1711 = v3;
  v1729 = v4;
  if ( (v3 & 0x40) != 0 )
    *(_DWORD *)(a1 + 44) = 1;
  v13 = v1709;
  if ( (v1709 & 0x10) != 0 )
    *(_DWORD *)(a1 + 1300) = 1;
  sub_1803A7C60(a1, v2, v13);
  *(_OWORD *)(a1 + 1332) = *(_OWORD *)(a1 + 1304);
  *(_QWORD *)(a1 + 1348) = *(_QWORD *)(a1 + 1320);
  *(_DWORD *)(a1 + 1356) = *(_DWORD *)(a1 + 1328);
  v1712 = 0;
  v1713 = 0;
  v1732 = 0LL;
  v1714 = 0;
  v1832 = 0LL;
  v1715 = 0;
  v1605 = 0;
  v14 = LocalAlloc(0x40u, 4uLL);
  v1838 = v14;
  sub_18005A728((void **)&v1832);
  LastError = -1073741801;
  v16 = -2147024882;
  if ( !v14 )
  {
    v1832 = 0LL;
    LastError = -2147024882;
LABEL_33:
    v17 = v1605;
    goto LABEL_34;
  }
  v1832 = (SIZE_T)v14;
  v1591 = 0LL;
  v1582 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v1606 = 0;
  *(_OWORD *)v1804 = 0LL;
  v1607 = 0;
  v1717 = &unk_180700BF0;
  ProcessHeap = GetProcessHeap();
  v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( !v19 )
    goto LABEL_70;
  v20 = v1717;
  *v19 = *v1717;
  v19[1] = v20[1];
  v19[2] = v20[2];
  v19[3] = v20[3];
  v19[4] = v20[4];
  v19[5] = v20[5];
  v19[6] = v20[6];
  v19[7] = v20[7];
  v19[8] = v20[8];
  v19[9] = v20[9];
  v1591 = v19;
  v1718 = &unk_180700B40;
  v21 = GetProcessHeap();
  v22 = HeapAlloc(v21, 8u, 8uLL);
  v1581 = (SIZE_T)v22;
  if ( !v22 )
    goto LABEL_70;
  *v22 = *v1718;
  v1582 = (SIZE_T)v22;
  v1719 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LastError = sub_1800A9610(4u, 4, &v1580);
  v1601 = LastError;
  v23 = v1592;
  if ( LastError >= 0 )
    v23 = v1580;
  v1592 = v23;
  if ( LastError < 0 )
    goto LABEL_615;
  v24 = sub_1800A9610(0, v23, (unsigned int *)&dwBytes);
  LastError = v24 | 0x10000000;
  v1601 = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_615;
  LastError = sub_1800A9610(v25, 160, (unsigned int *)&v1592);
  v1601 = LastError;
  if ( LastError >= 0 )
    v26 = v1592;
  v1592 = v26;
  if ( LastError < 0 )
    goto LABEL_615;
  v27 = sub_1800A9610(dwBytes, v26, (unsigned int *)&dwBytes);
  LastError = v29 | v27;
  v1601 = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_615;
  LastError = sub_1800A9610(v28, 8, (unsigned int *)&v1592);
  v1601 = LastError;
  if ( LastError >= 0 )
    v30 = v1592;
  v1592 = v30;
  if ( LastError < 0 )
    goto LABEL_615;
  v31 = sub_1800A9610(dwBytes, v30, (unsigned int *)&dwBytes);
  LastError = v33 | v31;
  v1601 = v33 | v31;
  if ( (v33 | v31) < 0 )
    goto LABEL_615;
  LastError = sub_1800A9610(v32, 8, (unsigned int *)&v1592);
  v1601 = LastError;
  if ( LastError >= 0 )
    v34 = v1592;
  v1592 = v34;
  if ( LastError < 0 )
    goto LABEL_615;
  v35 = sub_1800A9610(dwBytes, v34, (unsigned int *)&dwBytes);
  LastError = v37 | v35;
  v1601 = v37 | v35;
  if ( (v37 | v35) < 0 )
    goto LABEL_615;
  if ( (int)sub_1800A9630(L"feclient-EfsEnabled", v36, &v1583) < 0 )
  {
LABEL_55:
    LastError = -1073741762;
LABEL_614:
    v1601 = LastError;
    goto LABEL_615;
  }
  LastError = sub_1800A9610(v38, 2 * ((int)v1583 + 1), (unsigned int *)&v1592);
  v1601 = LastError;
  if ( LastError >= 0 )
    v39 = v1592;
  v1592 = v39;
  if ( LastError < 0 )
    goto LABEL_615;
  v40 = sub_1800A9610(dwBytes, v39, (unsigned int *)&dwBytes);
  LastError = v40 | 0x10000000;
  v1601 = v40 | 0x10000000;
  if ( v40 < 0 )
    goto LABEL_615;
  LastError = sub_1800A9610(v41, v41, (unsigned int *)&v1592);
  v1601 = LastError;
  if ( LastError >= 0 )
    v42 = v1592;
  v1592 = v42;
  if ( LastError < 0 )
    goto LABEL_615;
  v43 = sub_1800A9610(dwBytes, v42, (unsigned int *)&dwBytes);
  LastError = v45 | v43;
  v1601 = v45 | v43;
  if ( (v45 | v43) < 0 )
    goto LABEL_615;
  LastError = sub_1800A9610(v44, v44, (unsigned int *)&v1592);
  v1601 = LastError;
  if ( LastError >= 0 )
    v46 = v1592;
  v1592 = v46;
  if ( LastError < 0 )
    goto LABEL_615;
  v47 = sub_1800A9610(dwBytes, v46, (unsigned int *)&dwBytes);
  LastError = v48 | v47;
  v1601 = v48 | v47;
  if ( (v48 | v47) < 0 )
    goto LABEL_615;
  Size[0] = dwBytes;
  v49 = dwBytes;
  v50 = GetProcessHeap();
  v51 = HeapAlloc(v50, 8u, v49);
  if ( !v51 )
  {
    LastError = -1073741801;
LABEL_70:
    v1601 = -1073741801;
    goto LABEL_615;
  }
  *(_QWORD *)&Size[1] = v51;
  v1805 = 0;
  v1608 = 0;
  LastError = sub_1800A95F0((unsigned __int64)v51, 4LL, (unsigned __int64 *)&v1589);
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_615;
  if ( v52 + 2 > (unsigned int *)((char *)v52 + Size[0]) )
  {
LABEL_73:
    LastError = -1073741789;
    goto LABEL_614;
  }
  *v52 = v53;
  *(_DWORD *)v1589 = v1608;
  v54 = ++v1805;
  if ( *(_QWORD *)&Size[1] )
  {
    v57 = *(int **)&Size[1];
    v1583 = *(_QWORD *)&Size[1];
    if ( v54 )
    {
      while ( 1 )
      {
        LastError = sub_1800A9610(4u, *v57, &v1580);
        v1601 = LastError;
        if ( LastError >= 0 )
          v60 = v1580;
        v1609 = v60;
        if ( LastError < 0 )
          break;
        LastError = sub_1800A95F0(v59, v60, &v1583);
        v1601 = LastError;
        if ( LastError < 0 )
        {
          v56 = 4;
          goto LABEL_91;
        }
        v57 = (int *)v1583;
        if ( v61 + 1 >= v1805 )
          goto LABEL_86;
      }
      v56 = v58;
    }
    else
    {
LABEL_86:
      LastError = sub_1800A95F0((unsigned __int64)v57, 4LL, (unsigned __int64 *)&v1589);
      v1601 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v62 + 41) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v62 = 160;
      v63 = v1589;
      *(_OWORD *)v1589 = *v19;
      v63[1] = v19[1];
      v63[2] = v19[2];
      v63[3] = v19[3];
      v63[4] = v19[4];
      v63[5] = v19[5];
      v63[6] = v19[6];
      v64 = v56 + 124;
      *(_OWORD *)((char *)v63 + v64 - 16) = v19[7];
      *(_OWORD *)((char *)v63 + v64) = *(_OWORD *)((char *)v19 + v64);
      *(_OWORD *)((char *)v63 + v64 + 16) = *(_OWORD *)((char *)v19 + v64 + 16);
      ++v1805;
    }
LABEL_91:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    LastError = sub_1800A9610(v53, 160, &v1580);
    v1601 = LastError;
    v55 = v1609;
    if ( LastError >= 0 )
      v55 = v1580;
    v1609 = v55;
    if ( LastError < 0 )
      goto LABEL_615;
    LastError = sub_1800A9610(Size[0], v55, Size);
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1805;
  }
  if ( *(_QWORD *)&Size[1] )
  {
    v68 = *(int **)&Size[1];
    v1583 = *(_QWORD *)&Size[1];
    if ( v1805 )
    {
      while ( 1 )
      {
        v69 = sub_1800A9610(4u, *v68, &v1580);
        LastError = v69;
        v1601 = v69;
        if ( v69 >= 0 )
          v72 = v1580;
        v1610 = v72;
        if ( v69 < 0 )
          break;
        LastError = sub_1800A95F0(v71, v72, &v1583);
        v1601 = LastError;
        if ( LastError < 0 )
        {
          v67 = 4;
          goto LABEL_109;
        }
        v68 = (int *)v1583;
        if ( v73 + 1 >= v1805 )
          goto LABEL_104;
      }
      v67 = v70;
    }
    else
    {
LABEL_104:
      LastError = sub_1800A95F0((unsigned __int64)v68, 4LL, (unsigned __int64 *)&v1589);
      v1601 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v74 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v74 = 8;
      *(_QWORD *)v1589 = *(_QWORD *)v1581;
      ++v1805;
    }
LABEL_109:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    v65 = sub_1800A9610(v56, 8, &v1580);
    LastError = v65;
    v1601 = v65;
    v66 = v1610;
    if ( v65 >= 0 )
      v66 = v1580;
    v1610 = v66;
    if ( v65 < 0 )
      goto LABEL_615;
    LastError = sub_1800A9610(Size[0], v66, Size);
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1805;
  }
  v1720 = v1719;
  if ( *(_QWORD *)&Size[1] )
  {
    v78 = *(int **)&Size[1];
    v1581 = *(_QWORD *)&Size[1];
    if ( v1805 )
    {
      do
      {
        v79 = sub_1800A9610(4u, *v78, &v1580);
        LastError = v79;
        v1601 = v79;
        if ( v79 >= 0 )
          v81 = v1580;
        v1611 = v81;
        if ( v79 < 0 )
          goto LABEL_615;
        LastError = sub_1800A95F0(v80, v81, &v1581);
        v1601 = LastError;
        if ( LastError < 0 )
          goto LABEL_615;
        v78 = (int *)v1581;
      }
      while ( v82 + 1 < v1805 );
    }
    LastError = sub_1800A95F0((unsigned __int64)v78, 4LL, (unsigned __int64 *)&v1589);
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    if ( (unsigned __int64)(v83 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_73;
    *v83 = 8;
    *(_QWORD *)v1589 = v1720;
    ++v1805;
  }
  else
  {
    v75 = sub_1800A9610(v67, 8, &v1580);
    LastError = v75;
    v1601 = v75;
    v76 = v1611;
    if ( v75 >= 0 )
      v76 = v1580;
    v1611 = v76;
    if ( v75 < 0 )
      goto LABEL_615;
    LastError = sub_1800A9610(Size[0], v76, Size);
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1805;
  }
  if ( (int)sub_1800A9630(L"feclient-EfsEnabled", v77, &v1581) < 0 )
    goto LABEL_55;
  LastError = sub_1800A95F0(v1581, 1LL, &v1581);
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_615;
  if ( !(2 * (_DWORD)v1581) )
  {
    LastError = -1073741811;
LABEL_145:
    v1601 = LastError;
    goto LABEL_146;
  }
  if ( *(_QWORD *)&Size[1] )
  {
    v86 = *(int **)&Size[1];
    v1581 = *(_QWORD *)&Size[1];
    for ( j = 0; j < v1805; v86 = (int *)v1581 )
    {
      v88 = sub_1800A9610(4u, *v86, &v1580);
      LastError = v88;
      v1601 = v88;
      if ( v88 >= 0 )
        v90 = v1580;
      v1612 = v90;
      if ( v88 < 0 )
        goto LABEL_615;
      LastError = sub_1800A95F0(v89, v90, &v1581);
      v1601 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      ++j;
    }
    LastError = sub_1800A95F0((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v1589);
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    if ( (unsigned __int64)v91 + v92 + 4 <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
    {
      *v91 = v92;
      memcpy(v1589, L"feclient-EfsEnabled", (unsigned int)v92);
      ++v1805;
      goto LABEL_146;
    }
    LastError = -1073741789;
    goto LABEL_145;
  }
  v84 = sub_1800A9610(4u, 2 * (int)v1581, &v1580);
  LastError = v84;
  v1601 = v84;
  v85 = v1612;
  if ( v84 >= 0 )
    v85 = v1580;
  v1612 = v85;
  if ( v84 < 0 )
    goto LABEL_615;
  LastError = sub_1800A9610(Size[0], v85, Size);
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_615;
  ++v1805;
  LastError = 0;
  v1601 = 0;
LABEL_146:
  if ( LastError < 0 )
    goto LABEL_615;
  v1613 = v1715;
  if ( *(_QWORD *)&Size[1] )
  {
    v95 = *(int **)&Size[1];
    v1581 = *(_QWORD *)&Size[1];
    if ( v1805 )
    {
      while ( 1 )
      {
        LastError = sub_1800A9610(4u, *v95, &v1580);
        v1601 = LastError;
        if ( LastError >= 0 )
          v98 = v1580;
        v1614 = v98;
        if ( LastError < 0 )
          break;
        LastError = sub_1800A95F0(v97, v98, &v1581);
        v1601 = LastError;
        if ( LastError < 0 )
        {
          v94 = 4;
          goto LABEL_164;
        }
        v95 = (int *)v1581;
        if ( v99 + 1 >= v1805 )
          goto LABEL_159;
      }
      v94 = v96;
    }
    else
    {
LABEL_159:
      LastError = sub_1800A95F0((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v1589);
      v1601 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v100 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v100 = v94;
      *(_DWORD *)v1589 = v1613;
      ++v1805;
    }
LABEL_164:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    LastError = sub_1800A9610(4u, 4, &v1580);
    v1601 = LastError;
    v93 = v1614;
    if ( LastError >= 0 )
      v93 = v1580;
    v1614 = v93;
    if ( LastError < 0 )
      goto LABEL_615;
    LastError = sub_1800A9610(Size[0], v93, Size);
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1805;
  }
  v1615 = v94;
  if ( *(_QWORD *)&Size[1] )
  {
    v104 = *(int **)&Size[1];
    v1581 = *(_QWORD *)&Size[1];
    if ( v1805 )
    {
      while ( 1 )
      {
        v105 = sub_1800A9610(4u, *v104, &v1580);
        LastError = v105;
        v1601 = v105;
        if ( v105 >= 0 )
          v108 = v1580;
        v1616 = v108;
        if ( v105 < 0 )
          break;
        LastError = sub_1800A95F0(v107, v108, &v1581);
        v1601 = LastError;
        if ( LastError < 0 )
        {
          v103 = 4;
          goto LABEL_182;
        }
        v104 = (int *)v1581;
        if ( v109 + 1 >= v1805 )
          goto LABEL_177;
      }
      v103 = v106;
    }
    else
    {
LABEL_177:
      LastError = sub_1800A95F0((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v1589);
      v1601 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v110 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v110 = v103;
      *(_DWORD *)v1589 = v1615;
      ++v1805;
    }
LABEL_182:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    v101 = sub_1800A9610(v94, v94, &v1580);
    LastError = v101;
    v1601 = v101;
    v102 = v1616;
    if ( v101 >= 0 )
      v102 = v1580;
    v1616 = v102;
    if ( v101 < 0 )
      goto LABEL_615;
    LastError = sub_1800A9610(Size[0], v102, Size);
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1805;
  }
  v111 = sub_1800A9610(v103, v103, &v1580);
  LastError = v111;
  v1601 = v111;
  v113 = v1595;
  if ( v111 >= 0 )
    v113 = v1580;
  v1595 = v113;
  if ( v111 < 0 )
    goto LABEL_208;
  v1580 = v113;
  v114 = sub_1800A9610(v112, 8, &v1595);
  LastError = v114;
  v1601 = v114;
  v116 = v115;
  if ( v114 >= 0 )
    v116 = v1595;
  v1595 = v116;
  if ( v114 < 0 )
    goto LABEL_208;
  LastError = sub_1800A9610(v115, v116, &v1580);
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v118 = sub_1800A9610(v117, v117, &v1595);
  LastError = v118;
  v1601 = v118;
  if ( v118 >= 0 )
    v119 = v1595;
  v1595 = v119;
  if ( v118 < 0 )
    goto LABEL_208;
  LastError = sub_1800A9610(v1580, v119, &v1580);
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v121 = sub_1800A9610(v120, v120, &v1595);
  LastError = v121;
  v1601 = v121;
  if ( v121 >= 0 )
    v122 = v1595;
  v1595 = v122;
  if ( v121 < 0 )
    goto LABEL_208;
  LastError = sub_1800A9610(v1580, v122, &v1580);
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v124 = sub_1800A9610(v123, v123, &v1595);
  LastError = v124;
  v1601 = v124;
  if ( v124 >= 0 )
    v125 = v1595;
  v1595 = v125;
  if ( v124 < 0 )
    goto LABEL_208;
  LastError = sub_1800A9610(v1580, v125, &v1580);
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v127 = sub_1800A9610(v126, v126, &v1595);
  LastError = v127;
  v1601 = v127;
  if ( v127 >= 0 )
    v128 = v1595;
  v1595 = v128;
  if ( v127 < 0 )
  {
LABEL_208:
    v129 = v1595;
  }
  else
  {
    LastError = sub_1800A9610(v1580, v128, &v1580);
    v1601 = LastError;
    v129 = v1595;
    if ( LastError >= 0 )
      v129 = v1580;
  }
  v1580 = v129;
  if ( LastError < 0 )
    goto LABEL_615;
  v1599 = 0LL;
  LODWORD(dwBytes) = 0;
  v1722 = 0LL;
  v1835 = 0LL;
  LODWORD(v1585) = 0;
  v1834 = 0LL;
  v1617 = 0LL;
  v1584 = 0LL;
  v1602 = 0LL;
  v1727 = __rdtsc();
  v1618 = 8;
  v132 = sub_1800A9610(8u, Size[0], &v1618);
  if ( v132 >= 0 )
  {
    v133 = (v1618 + 7) & 0xFFFFFFF8;
    if ( v133 >= v1618 )
    {
      v1618 = (v1618 + 7) & 0xFFFFFFF8;
      v134 = v133;
      v135 = GetProcessHeap();
      v136 = HeapAlloc(v135, 8u, v134);
      if ( v136 )
      {
        v1581 = (SIZE_T)v136;
        *v136 = v1805;
        v132 = sub_1800A95F0((unsigned __int64)v136, 4LL, &v1581);
        if ( v132 < 0 || (v138 = v1581, *(_DWORD *)v1581 = Size[0], v132 = sub_1800A95F0(v138, v137, &v1581), v132 < 0) )
        {
          v131 = 0LL;
          v130 = 0;
        }
        else
        {
          *(_QWORD *)((char *)v136 + v1618 - 8) = v1727;
          memcpy((void *)v1581, *(const void **)&Size[1], Size[0]);
          v131 = v136;
          v1599 = v136;
          v136 = 0LL;
          v130 = v1618;
          LODWORD(dwBytes) = v1618;
        }
        if ( v136 )
        {
          v139 = GetProcessHeap();
          HeapFree(v139, 0, v136);
          v130 = dwBytes;
          v131 = v1599;
        }
      }
      else
      {
        v132 = -1073741801;
        v130 = 0;
        v131 = 0LL;
      }
    }
    else
    {
      v132 = -1073741675;
    }
  }
  LastError = v132 | 0x10000000;
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v1728 = 0LL;
  v140 = 0LL;
  v1596 = 0LL;
  if ( v131 )
  {
    v142 = v130;
    v1833 = (LPVOID)v130;
    if ( v130 && (v1600 = v130 + 8LL, v143 = sub_180053D1C(v1600), Src = v143, v144 = 0, v143) )
    {
      v1579 = 0;
      v145 = 0LL;
      v146 = (unsigned __int8 *)v1599;
      if ( v142 )
      {
        do
          v144 ^= *((_BYTE *)v1599 + v145++);
        while ( v145 < v142 );
        v1579 = v144;
      }
      v1836 = 0xC81ECB17B1B54A58uLL;
      v147 = v143;
      v148 = 0;
      v149 = -1;
      LODWORD(dwBytes) = 0;
      v1601 = 0;
      v150 = v142 & 7;
      if ( (v142 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v1601 = 0;
        v151 = 0;
        v152 = 56;
        v153 = 0;
        do
        {
          v154 = *v146++;
          if ( v151 >= 4 )
          {
            v155 = (v154 << v152) | dwBytes;
            LODWORD(dwBytes) = v155;
          }
          else
          {
            v153 |= v154 << (v152 - 32);
            v155 = dwBytes;
          }
          ++v151;
          v152 -= 8;
        }
        while ( v151 < (int)v150 );
        v1601 = v153;
        v148 = v153 ^ 0xB17A307A;
        v156 = v155 ^ 0x42F6B18D;
        v157 = v153 ^ 0xB17A307A;
        v158 = v156;
        LODWORD(v1583) = 0;
        if ( (v142 & 7) != 0 )
        {
          v159 = v1583;
          do
          {
            v1581 = (SIZE_T)(v147 + 1);
            if ( v159 >= 4 )
            {
              v158 = __ROL4__(v158, 8);
              v160 = v158;
            }
            else
            {
              v157 = __ROL4__(v157, 8);
              v160 = v157;
            }
            *v147 = v160;
            ++v159;
            v147 = (_BYTE *)v1581;
          }
          while ( v159 < (int)v150 );
        }
        if ( v150 <= 4 )
        {
          v149 = 0;
          if ( v150 < 4 )
            v148 = v148 >> (8 * (4 - v150)) << (8 * (4 - v150));
        }
        else
        {
          v149 = v156 >> (8 * (8 - v150)) << (8 * (8 - v150));
        }
      }
      v161 = v142 >> 3;
      if ( v142 >> 3 )
      {
        LODWORD(v1583) = HIWORD(v1836);
        LODWORD(v1581) = WORD1(v1836);
        v162 = v147 + 7;
        v163 = v146 + 2;
        v164 = v161;
        v165 = dwBytes;
        v166 = v1601;
        v167 = WORD2(v1836);
        do
        {
          v168 = v163[1] | ((*v163 | ((*(v163 - 1) | (*(v163 - 2) << 8)) << 8)) << 8);
          v169 = v163[5] | ((v163[4] | ((v163[3] | (v163[2] << 8)) << 8)) << 8);
          v170 = v169 ^ v149;
          v163 += 8;
          v171 = HIDWORD(v1836) ^ (v170 - 19032) ^ v168 ^ v148;
          v172 = (v1581 * __ROR4__(HIDWORD(v1836) ^ v171, 15) + __ROR4__(v171, 7)) ^ v170;
          v173 = (v167 * __ROR4__(v172 - 1313519016, 9) - __ROR4__(v172, 10)) ^ v171;
          v174 = (v1583 * __ROL4__(v167 ^ v173, 4) + __ROL4__(v173, 5)) ^ v172;
          v175 = (HIDWORD(v1836) - (v174 ^ 0xB1B54A58)) ^ v173;
          v176 = (WORD1(v1836) * (v175 - 19032) - (v175 >> 6)) ^ v174;
          v177 = (19032 * (v167 ^ __ROR4__(v176, 15))) ^ v175;
          v178 = (v167 * (HIWORD(v1836) + __ROR4__(~v177, 3))) ^ v176;
          v179 = (v178 - HIDWORD(v1836) - 19032) ^ v177;
          v180 = (v1581 * (v1583 ^ v179)) ^ __ROR4__(v179, 10) ^ v178;
          v181 = (v167 * __ROL4__(v180 ^ 0x4A58, 6)) ^ __ROR4__(v180, 3) ^ v179;
          v182 = (19032 * (__ROR4__(v181, 15) - HIWORD(v1836))) ^ v180;
          v183 = (v182 >> 15) ^ (19032 * __ROL4__(v182 - v167, 3)) ^ (v182 >> 1) ^ (19032 * (HIWORD(v1836) ^ v182)) ^ v181;
          v184 = (WORD1(v1836) * (v183 - v167) - (v183 >> 13)) ^ v182;
          v185 = (v167 * __ROR4__(-1313519016 - v184, 9)) ^ __ROR4__(v184, 11) ^ v183;
          v186 = (v185 - HIWORD(v1836) + 1313519016) ^ v184;
          v187 = (19032 * (v1581 ^ v186) - __ROR4__(v186, 7)) ^ v185;
          v188 = (v1581 * __ROL4__(HIWORD(v1836) ^ v187, 4) - __ROR4__(v187, 16)) ^ v186;
          v189 = (v167 * __ROR4__(-1313519016 - v188, 10) + __ROR4__(v188, 4)) ^ v187;
          v190 = (v1583 * __ROR4__(v189 + 1313519016, 4)) ^ __ROR4__(v189, 9) ^ v188;
          v191 = (19032 * __ROL4__(HIDWORD(v1836) ^ v190, 8) - __ROL4__(v190, 2)) ^ v189;
          v192 = (v1581 * __ROR4__(HIDWORD(v1836) - v191, 11) - __ROR4__(v191, 12)) ^ v190;
          v193 = (v192 >> 8) ^ (v167 * (WORD1(v1836) ^ v192)) ^ v191;
          v194 = HIDWORD(v1836) ^ v193 ^ 0xB1B54A58;
          v195 = v166 ^ v193;
          v196 = v165 ^ v194 ^ v192;
          *(v162 - 4) = v195;
          v197 = __ROR4__(v195, 8);
          *v162 = v196;
          v198 = __ROR4__(v196, 8);
          *(v162 - 5) = v197;
          v199 = __ROR4__(v197, 8);
          *(v162 - 1) = v198;
          v200 = __ROR4__(v198, 8);
          *(v162 - 6) = v199;
          v201 = __ROR4__(v199, 8);
          *(v162 - 2) = v200;
          v202 = __ROR4__(v200, 8);
          *(v162 - 7) = v201;
          *(v162 - 3) = v202;
          v148 = __ROR4__(v201, 8);
          v149 = __ROR4__(v202, 8);
          v166 = v168;
          v165 = v169;
          v162 += 8;
          --v164;
        }
        while ( v164 );
        v144 = v1579;
        v4 = v1729;
        v16 = -2147024882;
        v140 = (_QWORD *)v1596;
        v142 = (unsigned __int64)v1833;
      }
      v203 = Src;
      *(_QWORD *)((char *)Src + v142) = v144;
      v1728 = v203;
      v1735 = (char *)(v142 + 8);
      v1736 = &qword_180700B38;
      v1737 = 8LL;
      v1738 = xmmword_180700B50;
      v1739 = 160LL;
      v204 = GetProcessHeap();
      v205 = HeapAlloc(v204, 8u, 0x30uLL);
      if ( v205 )
      {
        *(_DWORD *)v205 = v1600;
        v206 = GetProcessHeap();
        v207 = HeapAlloc(v206, 8u, (unsigned int)v1600);
        if ( !v207 )
          goto LABEL_252;
        *((_QWORD *)v205 + 1) = v207;
        memcpy(v207, v203, (unsigned int)v1600);
        *((_DWORD *)v205 + 4) = 160;
        v208 = GetProcessHeap();
        v209 = HeapAlloc(v208, 8u, 0xA0uLL);
        if ( !v209 )
          goto LABEL_252;
        *((_QWORD *)v205 + 3) = v209;
        *v209 = xmmword_180700B50[0];
        v209[1] = xmmword_180700B50[1];
        v209[2] = xmmword_180700B50[2];
        v209[3] = xmmword_180700B50[3];
        v209[4] = xmmword_180700B50[4];
        v209[5] = xmmword_180700B50[5];
        v209[6] = xmmword_180700B50[6];
        v209[7] = xmmword_180700B50[7];
        v209[8] = xmmword_180700B50[8];
        v209[9] = xmmword_180700B50[9];
        *((_DWORD *)v205 + 8) = 8;
        v210 = GetProcessHeap();
        v211 = HeapAlloc(v210, 8u, 8uLL);
        if ( v211 )
        {
          *((_QWORD *)v205 + 5) = v211;
          v141 = 0;
          *v211 = qword_180700B38;
          v140 = v205;
          v205 = 0LL;
        }
        else
        {
LABEL_252:
          v141 = -1073741801;
        }
        if ( v205 )
        {
          lpMem = (LPVOID)*((_QWORD *)v205 + 1);
          if ( lpMem )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, lpMem);
            *((_QWORD *)v205 + 1) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v205 + 3);
          if ( lpMem )
          {
            v213 = GetProcessHeap();
            HeapFree(v213, 0, lpMem);
            *((_QWORD *)v205 + 3) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v205 + 5);
          if ( lpMem )
          {
            v214 = GetProcessHeap();
            HeapFree(v214, 0, lpMem);
            *((_QWORD *)v205 + 5) = 0LL;
          }
          v215 = GetProcessHeap();
          HeapFree(v215, 0, v205);
        }
      }
      else
      {
        v141 = -1073741801;
      }
      if ( v141 >= 0 )
      {
        v1722 = v140;
        v140 = 0LL;
      }
    }
    else
    {
      v141 = -1073741823;
    }
    v216 = v1728;
    if ( v1728 )
    {
      v217 = GetProcessHeap();
      HeapFree(v217, 0, v216);
      v1728 = 0LL;
    }
    if ( v140 )
    {
      v218 = (void *)v140[1];
      if ( v218 )
      {
        v219 = GetProcessHeap();
        HeapFree(v219, 0, v218);
        v140[1] = 0LL;
      }
      v220 = (void *)v140[3];
      if ( v220 )
      {
        v221 = GetProcessHeap();
        HeapFree(v221, 0, v220);
        v140[3] = 0LL;
      }
      v222 = (void *)v140[5];
      if ( v222 )
      {
        v223 = GetProcessHeap();
        HeapFree(v223, 0, v222);
        v140[5] = 0LL;
      }
      v224 = GetProcessHeap();
      HeapFree(v224, 0, v140);
    }
  }
  else
  {
    v141 = -1073741811;
  }
  LastError = v141 | 0x10000000;
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v225 = (const void **)v1722;
  LODWORD(v1581) = 4;
  v227 = sub_1800A9610(4u, *(_DWORD *)v1722, (unsigned int *)&v1581);
  if ( v227 < 0
    || (v227 = sub_1800A9610(v1581, v226, (unsigned int *)&v1581), v227 < 0)
    || (v227 = sub_1800A9610(v1581, *((_DWORD *)v225 + 4), (unsigned int *)&v1581), v227 < 0)
    || (v227 = sub_1800A9610(v1581, v228, (unsigned int *)&v1581), v227 < 0) )
  {
    v229 = v1619;
  }
  else
  {
    v227 = sub_1800A9610(v1581, *((_DWORD *)v225 + 8), (unsigned int *)&v1581);
    v229 = v1619;
    if ( v227 >= 0 )
      v229 = v1581;
    v1619 = v229;
  }
  if ( v227 >= 0 )
  {
    v230 = v229;
    v231 = GetProcessHeap();
    v232 = HeapAlloc(v231, 8u, v230);
    if ( v232 )
    {
      lpMem = v232;
      *v232 = *(_DWORD *)v225;
      v227 = sub_1800A95F0((unsigned __int64)v232, 4LL, (unsigned __int64 *)&lpMem);
      if ( v227 >= 0 )
      {
        memcpy(lpMem, v225[1], *(unsigned int *)v225);
        v227 = sub_1800A95F0((unsigned __int64)lpMem, *(unsigned int *)v225, (unsigned __int64 *)&lpMem);
        if ( v227 >= 0 )
        {
          v233 = lpMem;
          *(_DWORD *)lpMem = *((_DWORD *)v225 + 4);
          v227 = sub_1800A95F0((unsigned __int64)v233, 4LL, (unsigned __int64 *)&lpMem);
          if ( v227 >= 0 )
          {
            memcpy(lpMem, v225[3], *((unsigned int *)v225 + 4));
            v227 = sub_1800A95F0((unsigned __int64)lpMem, *((unsigned int *)v225 + 4), (unsigned __int64 *)&lpMem);
            if ( v227 >= 0 )
            {
              v234 = lpMem;
              *(_DWORD *)lpMem = *((_DWORD *)v225 + 8);
              v227 = sub_1800A95F0((unsigned __int64)v234, 4LL, (unsigned __int64 *)&lpMem);
              if ( v227 >= 0 )
              {
                memcpy(lpMem, v225[5], *((unsigned int *)v225 + 8));
                v227 = sub_1800A95F0((unsigned __int64)lpMem, *((unsigned int *)v225 + 8), (unsigned __int64 *)&lpMem);
                if ( v227 >= 0 )
                {
                  v1835 = (SIZE_T)v232;
                  v232 = 0LL;
                  LODWORD(v1585) = v1619;
                }
              }
            }
          }
        }
      }
      if ( v232 )
      {
        v235 = GetProcessHeap();
        HeapFree(v235, 0, v232);
      }
    }
    else
    {
      v227 = -1073741801;
    }
  }
  LastError = v227 | 0x10000000;
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v1740 = 0LL;
  v1620 = 0;
  v1741 = 0LL;
  v1621 = 0;
  v1622 = 8;
  v236 = sub_1800A9610(8u, v1580, &v1622);
  LastError = v238 | v236;
  v1601 = v238 | v236;
  if ( (v238 | v236) >= 0 )
  {
    v239 = (v1622 + 7) & 0xFFFFFFF8;
    if ( v239 >= v1622 )
    {
      v1624 = (v1622 + 7) & 0xFFFFFFF8;
      LastError = sub_1800A9610(v239, v237, &v1624);
      v240 = v1623;
      if ( LastError >= 0 )
        v240 = v1624;
      v1623 = v240;
    }
    else
    {
      LastError = -1073741675;
    }
    v1601 = LastError;
    if ( LastError < 0 )
      goto LABEL_496;
    if ( *(_QWORD *)&Size[1] && v1805 > 1 )
    {
      v241 = *(unsigned int **)&Size[1];
      lpMem = *(LPVOID *)&Size[1];
      while ( 1 )
      {
        v242 = *v241;
        LastError = sub_1800A95F0((unsigned __int64)v241, 4LL, (unsigned __int64 *)&lpMem);
        v1601 = LastError;
        if ( LastError < 0 )
          break;
        LastError = sub_1800A95F0((unsigned __int64)lpMem, v242, (unsigned __int64 *)&lpMem);
        v1601 = LastError;
        if ( LastError < 0 )
          break;
        v241 = (unsigned int *)lpMem;
        if ( v243 != -1 )
        {
          LastError = sub_1800A95F0((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
          v1601 = LastError;
          if ( LastError >= 0 )
          {
            v1620 = v244;
            v245 = lpMem;
            if ( !v244 )
              v245 = 0LL;
            v1740 = v245;
            if ( v1805 > 2 )
            {
              v246 = *(unsigned int **)&Size[1];
              lpMem = *(LPVOID *)&Size[1];
              while ( 1 )
              {
                v247 = *v246;
                LastError = sub_1800A95F0((unsigned __int64)v246, 4LL, (unsigned __int64 *)&lpMem);
                v1601 = LastError;
                if ( LastError < 0 )
                  break;
                LastError = sub_1800A95F0((unsigned __int64)lpMem, v247, (unsigned __int64 *)&lpMem);
                v1601 = LastError;
                if ( LastError < 0 )
                  break;
                v246 = (unsigned int *)lpMem;
                if ( (unsigned int)(v248 + 1) >= 2 )
                {
                  LastError = sub_1800A95F0((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
                  v1601 = LastError;
                  if ( LastError >= 0 )
                  {
                    v1621 = v250;
                    v251 = lpMem;
                    if ( !v250 )
                      v251 = 0LL;
                    v1741 = v251;
                    LODWORD(v1581) = 4;
                    LastError = sub_1800A9610(4u, v249, (unsigned int *)&v1581);
                    v1601 = LastError;
                    if ( LastError < 0
                      || (LastError = sub_1800A9610(v1581, v252, (unsigned int *)&v1581),
                          v1601 = LastError,
                          LastError < 0)
                      || (LastError = sub_1800A9610(v1581, v253, (unsigned int *)&v1581),
                          v1601 = LastError,
                          LastError < 0)
                      || (LastError = sub_1800A9610(v1581, 4, (unsigned int *)&v1581), v1601 = LastError, LastError < 0) )
                    {
                      v255 = v1625;
                    }
                    else
                    {
                      LastError = sub_1800A9610(v1581, v254, (unsigned int *)&v1581);
                      v1601 = LastError;
                      v255 = v1625;
                      if ( LastError >= 0 )
                        v255 = v1581;
                      v1625 = v255;
                    }
                    if ( LastError >= 0 )
                    {
                      if ( v255 > 0x400000 )
                      {
                        LastError = -2147418113;
                        goto LABEL_495;
                      }
                      LODWORD(v1617) = v255;
                    }
                  }
                  goto LABEL_337;
                }
              }
            }
            else
            {
              LastError = -1073741811;
              v1601 = -1073741811;
            }
          }
          break;
        }
      }
    }
    else
    {
      LastError = -1073741811;
      v1601 = -1073741811;
    }
  }
LABEL_337:
  if ( LastError < 0 )
    goto LABEL_496;
  v256 = v1617;
  v257 = GetProcessHeap();
  v258 = HeapAlloc(v257, 8u, v256);
  if ( v258 )
  {
    v259 = v258;
    v1834 = (SIZE_T)v258;
    LastError = 0x10000000;
  }
  else
  {
    LastError = -805306345;
    v259 = 0LL;
  }
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  if ( !v1835 || !v259 )
  {
    LastError = -2147024809;
LABEL_495:
    v1601 = LastError;
    goto LABEL_496;
  }
  v1816[0] = v1835;
  v1817 = v1585;
  v1816[1] = v259;
  v1818 = v1617;
  v1819 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( NtQuerySystemInformation )
    {
      v263 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v1816);
      LastError = v263 | 0x10000000;
      v261 = v1617;
      if ( v263 >= 0 )
        v261 = v1818;
      LODWORD(v1617) = v261;
      goto LABEL_354;
    }
  }
  LastError = GetLastError();
  v260 = LastError < 0;
  v1601 = LastError;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
    v1601 = LastError;
    v260 = LastError < 0;
  }
  v261 = v1617;
  if ( !v260 )
  {
    LastError = -2147467259;
LABEL_354:
    v1601 = LastError;
  }
  v264 = 0LL;
  if ( LastError == -805306333 )
  {
    LastError = -2147024774;
    v1601 = -2147024774;
    goto LABEL_496;
  }
  if ( LastError < 0 )
    goto LABEL_496;
  lpMem = 0LL;
  if ( v261 < 4 )
  {
    v265 = -1073741762;
    goto LABEL_415;
  }
  v266 = (unsigned int)*v259;
  LODWORD(v1581) = *v259;
  v267 = v259 + 1;
  if ( v259 + 1 < v259 )
  {
    v265 = -1073741675;
    goto LABEL_415;
  }
  if ( v261 - 4 < (unsigned int)v266 )
  {
LABEL_362:
    v265 = -1073741762;
LABEL_363:
    v264 = 0LL;
    goto LABEL_415;
  }
  v1836 = v266;
  v268 = (_DWORD *)((char *)v267 + v266);
  Src = (char *)v267 + v266;
  if ( (_DWORD *)((char *)v267 + v266) < v267 || (unsigned int)v266 >= 0xFFFFFFFC )
    goto LABEL_413;
  if ( v261 - ((_DWORD)v266 + 4) < 4 )
    goto LABEL_362;
  v269 = *v268;
  v270 = v268 + 1;
  if ( v268 + 1 < v268 )
    goto LABEL_413;
  v271 = v266 + 8;
  if ( (int)v266 + 8 < (unsigned int)(v266 + 4) )
    goto LABEL_413;
  if ( v261 - v271 < (unsigned int)v269 )
    goto LABEL_362;
  v272 = (unsigned int *)((char *)v270 + v269);
  if ( (unsigned int *)((char *)v270 + v269) < v270 )
    goto LABEL_413;
  v273 = v271 + v269;
  if ( v271 + (unsigned int)v269 < v271 )
    goto LABEL_413;
  if ( v261 - v273 < 4 )
    goto LABEL_362;
  v274 = *v272;
  v1600 = (SIZE_T)(v272 + 1);
  if ( v272 + 1 < v272 )
    goto LABEL_413;
  v275 = v273 + 4;
  if ( v273 + 4 < v273 )
    goto LABEL_413;
  if ( v261 - v275 < (unsigned int)v274 )
    goto LABEL_362;
  if ( v275 + (unsigned int)v274 < v275 )
  {
LABEL_413:
    v265 = -1073741675;
    goto LABEL_363;
  }
  if ( v261 != v275 + (_DWORD)v274 || (unsigned int)(v274 + v269 + v266) + 12LL != v261 )
    goto LABEL_362;
  v276 = GetProcessHeap();
  v277 = HeapAlloc(v276, 8u, 0x30uLL);
  if ( v277 )
  {
    if ( v1834 == -4LL )
    {
      *(_DWORD *)v277 = 0;
      v277[1] = 0LL;
    }
    else
    {
      *(_DWORD *)v277 = v1581;
      v278 = GetProcessHeap();
      v279 = HeapAlloc(v278, 8u, v1836);
      if ( !v279 )
      {
LABEL_383:
        v265 = -1073741801;
        goto LABEL_395;
      }
      v277[1] = v279;
      memcpy(v279, (const void *)(v1834 + 4), v1836);
    }
    if ( Src == (void *)-4LL )
    {
      *((_DWORD *)v277 + 4) = 0;
      v277[3] = 0LL;
    }
    else
    {
      *((_DWORD *)v277 + 4) = v269;
      v280 = GetProcessHeap();
      v281 = HeapAlloc(v280, 8u, v269);
      if ( !v281 )
        goto LABEL_383;
      v277[3] = v281;
      memcpy(v281, (char *)Src + 4, v269);
    }
    v282 = (const void *)v1600;
    if ( v1600 )
    {
      *((_DWORD *)v277 + 8) = v274;
      v283 = GetProcessHeap();
      v284 = HeapAlloc(v283, 8u, v274);
      if ( !v284 )
        goto LABEL_383;
      v277[5] = v284;
      memcpy(v284, v282, v274);
    }
    else
    {
      *((_DWORD *)v277 + 8) = 0;
      v277[5] = 0LL;
    }
    lpMem = v277;
    v277 = 0LL;
    v265 = 0;
LABEL_395:
    if ( v277 )
    {
      v285 = (void *)v277[1];
      if ( v285 )
      {
        v286 = GetProcessHeap();
        HeapFree(v286, 0, v285);
        v277[1] = 0LL;
      }
      v287 = (void *)v277[3];
      if ( v287 )
      {
        v288 = GetProcessHeap();
        HeapFree(v288, 0, v287);
        v277[3] = 0LL;
      }
      v289 = (void *)v277[5];
      if ( v289 )
      {
        v290 = GetProcessHeap();
        HeapFree(v290, 0, v289);
        v277[5] = 0LL;
      }
      v291 = GetProcessHeap();
      HeapFree(v291, 0, v277);
    }
    goto LABEL_403;
  }
  v265 = -1073741801;
LABEL_403:
  v292 = 0LL;
  v264 = (SIZE_T *)lpMem;
  if ( v265 < 0 )
  {
    v292 = lpMem;
    v264 = 0LL;
  }
  v1584 = v264;
  if ( v292 )
  {
    v293 = (void *)v292[1];
    if ( v293 )
    {
      v294 = GetProcessHeap();
      HeapFree(v294, 0, v293);
      v292[1] = 0LL;
    }
    v295 = (void *)v292[3];
    if ( v295 )
    {
      v296 = GetProcessHeap();
      HeapFree(v296, 0, v295);
      v292[3] = 0LL;
    }
    v297 = (void *)v292[5];
    if ( v297 )
    {
      v298 = GetProcessHeap();
      HeapFree(v298, 0, v297);
      v292[5] = 0LL;
    }
    v299 = GetProcessHeap();
    HeapFree(v299, 0, v292);
    v264 = (SIZE_T *)v1584;
  }
LABEL_415:
  LastError = v265 | 0x10000000;
  v1601 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v1743 = 0LL;
  v300 = 0;
  lpMem = 0LL;
  if ( !v264 || (v1836 = v264[1]) == 0 || !*(_DWORD *)v264 )
  {
    LastError = -805306355;
    goto LABEL_495;
  }
  v301 = *(unsigned int *)v264 - 8LL;
  Src = (void *)v301;
  v302 = sub_180053D1C(v301);
  v1600 = (SIZE_T)v302;
  v303 = 0;
  if ( !v302 )
  {
    v363 = v1743;
    goto LABEL_455;
  }
  v1833 = (LPVOID)0x7F1137FAB69605ELL;
  v304 = (unsigned __int8 *)v1836;
  v305 = (SIZE_T)v302;
  v1596 = (SIZE_T)v302;
  v306 = v301 & 7;
  if ( (v301 & 7) != 0 )
  {
    LODWORD(v1583) = 0;
    LODWORD(v1585) = 0;
    v307 = 0;
    v308 = 56;
    v309 = 0;
    do
    {
      v310 = *v304++;
      if ( v307 >= 4 )
      {
        v311 = (v310 << v308) | v1583;
        LODWORD(v1583) = v311;
      }
      else
      {
        v309 |= v310 << (v308 - 32);
        v311 = v1583;
      }
      ++v307;
      v308 -= 8;
    }
    while ( v307 < (int)v306 );
    LODWORD(v1585) = v309;
    v312 = v309 ^ 0x92F65A5;
    v313 = v311 ^ 0x699A899C;
    v314 = v309 ^ 0x92F65A5;
    v315 = v313;
    v1580 = 0;
    if ( (v301 & 7) != 0 )
    {
      v316 = v302;
      v317 = v1580;
      do
      {
        v1596 = (SIZE_T)(v316 + 1);
        if ( v317 >= 4 )
        {
          v315 = __ROL4__(v315, 8);
          v318 = v315;
        }
        else
        {
          v314 = __ROL4__(v314, 8);
          v318 = v314;
        }
        *v316 = v318;
        ++v317;
        v316 = (_BYTE *)v1596;
      }
      while ( v317 < (int)v306 );
      v305 = v1596;
      v4 = v1729;
    }
    else
    {
      v305 = (SIZE_T)v302;
    }
    if ( v306 <= 4 )
    {
      v319 = 0;
      if ( v306 >= 4 )
        goto LABEL_441;
      v312 = v312 >> (8 * (4 - v306)) << (8 * (4 - v306));
    }
    else
    {
      v319 = v313 >> (8 * (8 - v306)) << (8 * (8 - v306));
    }
    v305 = v1596;
  }
  else
  {
    LODWORD(v1585) = 0;
    LODWORD(v1583) = -1;
    v319 = 0;
    v312 = 0;
  }
LABEL_441:
  v1596 = v301 >> 3;
  if ( v301 >> 3 )
  {
    v1580 = WORD2(v1833);
    v320 = HIDWORD(v1833) ^ 0xAB69605E;
    LODWORD(dwBytes) = 24670;
    v321 = (_BYTE *)(v305 + 7);
    v322 = v304 + 2;
    v323 = v1596;
    v324 = v1583;
    v325 = v1585;
    v326 = HIDWORD(v1833);
    do
    {
      v327 = v322[1] | ((*v322 | ((*(v322 - 1) | (*(v322 - 2) << 8)) << 8)) << 8);
      v328 = v322[5] | ((v322[4] | ((v322[3] | (v322[2] << 8)) << 8)) << 8);
      v329 = v327 ^ v312;
      v1596 = (SIZE_T)(v322 + 8);
      v330 = v329 ^ v320 ^ v328 ^ v319;
      v331 = (__ROL4__(v330 + 1419157410, 5) * v1580 + __ROL4__(v330, 10)) ^ v329;
      v332 = (__ROR4__(v326 + v331, 9) * WORD1(v1833) - __ROL4__(v331, 2)) ^ v330;
      v333 = (dwBytes * (v332 - v1580) - (v332 >> 13)) ^ v331;
      v334 = (__ROL4__(v333 ^ WORD1(v1833), 6) * HIWORD(v1833) - __ROL4__(v333, 2)) ^ v332;
      v335 = (v326 - (v334 ^ 0xAB69605E)) ^ v333;
      v336 = (WORD1(v1833) * (v335 ^ v1580)) ^ __ROR4__(v335, 6) ^ v334;
      v337 = (__ROR4__(v326 + v336, 15) * dwBytes + __ROL4__(v336, 2)) ^ v335;
      v338 = (__ROR4__(v337 + 1419157410, 14) * HIWORD(v1833) - __ROL4__(v337, 8)) ^ v336;
      v339 = (__ROR4__(v338 ^ 0xAB69605E, 12) * v1580) ^ __ROR4__(v338, 10) ^ v337;
      v340 = (v339 >> 10) ^ (WORD1(v1833) * (v339 ^ HIWORD(v1833))) ^ v338;
      v341 = (HIWORD(v1833) * (dwBytes + __ROR4__(~v340, 5))) ^ v339;
      v342 = (v341 - HIWORD(v1833)) ^ 0xAB69605E ^ v340;
      v343 = ((v342 >> 2) + __ROL4__(v342 ^ HIWORD(v1833), 2) * v1580) ^ v341;
      v344 = (__ROR4__(v343 - v326, 6) * WORD1(v1833) + __ROL4__(v343, 7)) ^ v342;
      v345 = (dwBytes * (v1580 ^ v344) + __ROR4__(v344, 9)) ^ v343;
      v346 = (__ROL4__(v345 ^ WORD1(v1833), 5) * HIWORD(v1833) + __ROL4__(v345, 7)) ^ v344;
      v347 = v346 ^ v320 ^ v345;
      v348 = (v1580 * (__ROR4__(v347, 3) - WORD1(v1833))) ^ v346;
      v349 = (__ROR4__(v348 - v326, 1) * dwBytes - __ROR4__(v348, 6)) ^ v347;
      v350 = (__ROL4__(v349 - 1419157410, 3) * HIWORD(v1833) + __ROL4__(v349, 14)) ^ v348;
      v351 = (v1580 * __ROL4__(v350 - 1419157410, 15) - __ROR4__(v350, 14)) ^ v349;
      v352 = (v351 >> 3) ^ (WORD1(v1833) * (v351 ^ dwBytes)) ^ v350;
      v353 = v325 ^ (__ROL4__(v352 ^ v326, 4) * dwBytes) ^ __ROL4__(v352, 2) ^ v351;
      v354 = v324 ^ v352;
      *(v321 - 4) = v353;
      v355 = __ROR4__(v353, 8);
      *v321 = v354;
      v356 = __ROR4__(v354, 8);
      *(v321 - 5) = v355;
      v357 = __ROR4__(v355, 8);
      *(v321 - 1) = v356;
      v358 = __ROR4__(v356, 8);
      *(v321 - 6) = v357;
      v359 = __ROR4__(v357, 8);
      *(v321 - 2) = v358;
      v360 = __ROR4__(v358, 8);
      *(v321 - 7) = v359;
      *(v321 - 3) = v360;
      v312 = __ROR4__(v359, 8);
      v319 = __ROR4__(v360, 8);
      v325 = v327;
      v324 = v328;
      v321 += 8;
      --v323;
      v322 = (unsigned __int8 *)v1596;
    }
    while ( v323 );
    v303 = 0;
    v4 = v1729;
    v16 = -2147024882;
    v300 = (unsigned int)lpMem;
    v301 = (SIZE_T)Src;
    v302 = (_BYTE *)v1600;
  }
  for ( k = 0LL; k < v301; ++k )
    v303 ^= v302[k];
  if ( v303 == *(_QWORD *)(v301 + v1836) )
  {
    v363 = v302;
    v1743 = v302;
    v302 = 0LL;
    v300 = v301;
    v362 = 0;
  }
  else
  {
    v362 = -1073425151;
    v363 = v1743;
  }
  if ( v302 )
  {
    sub_18005EB70(v302);
    v363 = v1743;
  }
  if ( v362 >= 0 )
  {
    v1602 = (SIZE_T)v363;
    v363 = 0LL;
    v1743 = 0LL;
    HIDWORD(v1617) = v300;
    LastError = 0x10000000;
    goto LABEL_456;
  }
LABEL_455:
  LastError = -805306367;
  v300 = HIDWORD(v1617);
LABEL_456:
  v1601 = LastError;
  if ( v363 )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v363);
    v1743 = 0LL;
    v300 = HIDWORD(v1617);
  }
  if ( LastError >= 0 )
  {
    LODWORD(v1581) = 0;
    lpMem = (LPVOID)v1602;
    if ( v300 >= 4 )
    {
      LODWORD(v1583) = *(_DWORD *)v1602;
      v366 = sub_1800A95F0(v1602, 4LL, (unsigned __int64 *)&lpMem);
      if ( v366 < 0 )
        goto LABEL_494;
      v366 = sub_1800A9610(0, v365, (unsigned int *)&v1581);
      if ( v366 < 0 )
        goto LABEL_494;
      if ( v300 - (unsigned int)v1581 >= v367 )
      {
        v366 = sub_1800A95F0((unsigned __int64)lpMem, v367, (unsigned __int64 *)&lpMem);
        if ( v366 < 0 )
          goto LABEL_494;
        v366 = sub_1800A9610(v1581, v368, (unsigned int *)&v1581);
        if ( v366 < 0 )
          goto LABEL_494;
        if ( v300 - (unsigned int)v1581 >= v369 )
        {
          v366 = sub_1800A9610(v1581, v369, (unsigned int *)&v1581);
          if ( v366 < 0 )
            goto LABEL_494;
          v372 = v300;
          v373 = (unsigned int)v371;
          v374 = lpMem;
          if ( v370 + v372 >= (unsigned __int64)lpMem + v371
            && (unsigned __int64)(v372 + v370 - (_QWORD)lpMem - v371) < 8 )
          {
            v375 = 0LL;
            lpMem = 0LL;
            v366 = 0;
            LODWORD(v1581) = 0;
            if ( !v374 )
              goto LABEL_483;
            v366 = sub_1800A95F0((unsigned __int64)v374, (unsigned int)v371, &v1836);
            if ( v366 >= 0 )
            {
              v377 = v1836;
              if ( (unsigned __int64)v374 < v1836 )
              {
                while ( 1 )
                {
                  v366 = sub_1800A95F0((unsigned __int64)v376, 4LL, &v1836);
                  if ( v366 < 0 )
                    goto LABEL_494;
                  if ( v1836 > v379 )
                    goto LABEL_486;
                  v380 = sub_1800A9610(4u, *v378, &v1580);
                  v366 = v380;
                  if ( v380 >= 0 )
                    v382 = v1580;
                  v1626 = v382;
                  if ( v380 < 0 )
                    goto LABEL_494;
                  v366 = sub_1800A95F0(v381, v382, (unsigned __int64 *)&Src);
                  if ( v366 < 0 )
                    goto LABEL_494;
                  v376 = Src;
                  if ( (unsigned __int64)Src > v377 )
                    goto LABEL_486;
                  LODWORD(v1581) = v1581 + 1;
                  if ( (unsigned __int64)Src >= v377 )
                  {
                    LODWORD(v371) = v373;
                    break;
                  }
                }
              }
              if ( v376 == (void *)v377 )
              {
                v375 = lpMem;
LABEL_483:
                if ( (_DWORD)v371 )
                {
                  v383 = GetProcessHeap();
                  v375 = HeapAlloc(v383, 8u, v373);
                  lpMem = v375;
                  if ( !v375 )
                  {
                    v366 = -1073741801;
                    goto LABEL_491;
                  }
                  v366 = 0;
                }
                if ( v374 )
                {
                  memcpy(v375, v374, v373);
                  v375 = lpMem;
                }
                v1804[1] = v375;
                LODWORD(v1804[0]) = v1581;
LABEL_491:
                if ( v366 < 0 || (_DWORD)v1583 == LODWORD(v1804[0]) )
                  goto LABEL_494;
                goto LABEL_493;
              }
LABEL_486:
              v366 = -1073741811;
            }
LABEL_494:
            LastError = v366 | 0x10000000;
            goto LABEL_495;
          }
        }
      }
    }
LABEL_493:
    v366 = -1073741762;
    goto LABEL_494;
  }
LABEL_496:
  v384 = v1599;
  if ( v1599 )
  {
    v385 = GetProcessHeap();
    HeapFree(v385, 0, v384);
  }
  v386 = v1722;
  if ( v1722 )
  {
    v387 = (void *)*((_QWORD *)v1722 + 1);
    if ( v387 )
    {
      v388 = GetProcessHeap();
      HeapFree(v388, 0, v387);
      v386[1] = 0LL;
    }
    v389 = (void *)v386[3];
    if ( v389 )
    {
      v390 = GetProcessHeap();
      HeapFree(v390, 0, v389);
      v386[3] = 0LL;
    }
    v391 = (void *)v386[5];
    if ( v391 )
    {
      v392 = GetProcessHeap();
      HeapFree(v392, 0, v391);
      v386[5] = 0LL;
    }
    v393 = GetProcessHeap();
    HeapFree(v393, 0, v386);
    v1722 = 0LL;
  }
  v394 = (void *)v1835;
  if ( v1835 )
  {
    v395 = GetProcessHeap();
    HeapFree(v395, 0, v394);
  }
  v396 = (void *)v1834;
  if ( v1834 )
  {
    v397 = GetProcessHeap();
    HeapFree(v397, 0, v396);
  }
  v398 = v1584;
  if ( v1584 )
  {
    v399 = (void *)*((_QWORD *)v1584 + 1);
    if ( v399 )
    {
      v400 = GetProcessHeap();
      HeapFree(v400, 0, v399);
      v398[1] = 0LL;
    }
    v401 = (void *)v398[3];
    if ( v401 )
    {
      v402 = GetProcessHeap();
      HeapFree(v402, 0, v401);
      v398[3] = 0LL;
    }
    v403 = (void *)v398[5];
    if ( v403 )
    {
      v404 = GetProcessHeap();
      HeapFree(v404, 0, v403);
      v398[5] = 0LL;
    }
    v405 = GetProcessHeap();
    HeapFree(v405, 0, v398);
  }
  v406 = (void *)v1602;
  if ( v1602 )
  {
    v407 = GetProcessHeap();
    HeapFree(v407, 0, v406);
  }
  if ( LastError >= 0 )
  {
    if ( !LODWORD(v1804[0]) )
      goto LABEL_522;
    v408 = 4LL;
    if ( v1804[1] )
    {
      lpMem = v1804[1];
      LastError = sub_1800A95F0((unsigned __int64)v1804[1], 4LL, (unsigned __int64 *)&lpMem);
      v1601 = LastError;
      if ( LastError < 0 )
      {
        v409 = v1627;
        v410 = v1716;
      }
      else
      {
        v1627 = v409;
        v410 = (int *)lpMem;
        if ( !v409 )
          v410 = 0LL;
        v1716 = v410;
      }
      if ( LastError >= 0 )
      {
        if ( v409 != (_DWORD)v408 )
          goto LABEL_73;
        v1607 = *v410;
      }
    }
    else
    {
      LastError = -1073741811;
      v1601 = -1073741811;
    }
    if ( LastError >= 0 )
    {
      LastError = v1607;
      if ( v1607 == -805306333 )
        LastError = -2147024774;
      v1601 = LastError;
      v1607 = LastError;
      if ( LastError == -2147024774 || LastError >= 0 )
      {
        if ( LODWORD(v1804[0]) != 6 )
          goto LABEL_522;
        if ( v1804[1] )
        {
          v411 = v1804[1];
          lpMem = v1804[1];
          do
          {
            LastError = sub_1800A95F0((unsigned __int64)v411, v408, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_549;
            LastError = sub_1800A95F0((unsigned __int64)lpMem, v412, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_549;
            v411 = lpMem;
          }
          while ( v413 == -1 );
          LastError = sub_1800A95F0((unsigned __int64)lpMem, v408, (unsigned __int64 *)&lpMem);
          v1601 = LastError;
          if ( LastError < 0 )
          {
LABEL_549:
            v414 = v1628;
            v415 = v1745;
            goto LABEL_550;
          }
          v1628 = v414;
          v415 = lpMem;
          if ( !v414 )
            v415 = 0LL;
          v1745 = v415;
LABEL_550:
          if ( LastError >= 0 )
          {
            if ( v414 != 8 )
              goto LABEL_73;
            v1746 = *v415;
          }
        }
        else
        {
          LastError = -1073741811;
          v1601 = -1073741811;
        }
        if ( LastError < 0 )
          goto LABEL_615;
        if ( v1804[1] )
        {
          v416 = v1804[1];
          lpMem = v1804[1];
          do
          {
            LastError = sub_1800A95F0((unsigned __int64)v416, v408, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_564;
            LastError = sub_1800A95F0((unsigned __int64)lpMem, v417, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_564;
            v416 = lpMem;
          }
          while ( (unsigned int)(v418 + 1) < 2 );
          LastError = sub_1800A95F0((unsigned __int64)lpMem, v408, (unsigned __int64 *)&lpMem);
          v1601 = LastError;
          if ( LastError < 0 )
          {
LABEL_564:
            v419 = v1629;
            v420 = v1747;
            goto LABEL_565;
          }
          v1629 = v419;
          v420 = lpMem;
          if ( !v419 )
            v420 = 0LL;
          v1747 = v420;
LABEL_565:
          if ( LastError >= 0 )
          {
            if ( v419 != (_DWORD)v408 )
              goto LABEL_73;
            v1630 = *v420;
          }
        }
        else
        {
          LastError = -1073741811;
          v1601 = -1073741811;
        }
        if ( LastError < 0 )
          goto LABEL_615;
        if ( !v1804[1] )
        {
          LastError = -1073741811;
          goto LABEL_614;
        }
        v421 = v1804[1];
        lpMem = v1804[1];
        while ( 1 )
        {
          LastError = sub_1800A95F0((unsigned __int64)v421, v408, (unsigned __int64 *)&lpMem);
          v1601 = LastError;
          if ( LastError < 0 )
            break;
          LastError = sub_1800A95F0((unsigned __int64)lpMem, v422, (unsigned __int64 *)&lpMem);
          v1601 = LastError;
          if ( LastError < 0 )
            break;
          v421 = lpMem;
          if ( (unsigned int)(v423 + 1) >= 3 )
          {
            LastError = sub_1800A95F0((unsigned __int64)lpMem, v408, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError >= 0 )
            {
              v1631 = v424;
              v425 = lpMem;
              if ( !v424 )
                v425 = 0LL;
              v1748 = v425;
            }
            break;
          }
        }
        if ( LastError >= 0 )
        {
          v426 = (unsigned int *)v1804[1];
          lpMem = v1804[1];
          do
          {
            v427 = *v426;
            LastError = sub_1800A95F0((unsigned __int64)v426, 4LL, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_588;
            LastError = sub_1800A95F0((unsigned __int64)lpMem, v427, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_588;
            v426 = (unsigned int *)lpMem;
          }
          while ( (unsigned int)(v428 + 1) < 4 );
          LastError = sub_1800A95F0((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
          v1601 = LastError;
          if ( LastError < 0 )
          {
LABEL_588:
            v429 = v1632;
            v430 = v1749;
            goto LABEL_589;
          }
          v1632 = v429;
          v430 = (unsigned int *)lpMem;
          if ( !v429 )
            v430 = 0LL;
          v1749 = v430;
LABEL_589:
          if ( LastError < 0 )
          {
            v431 = v1633;
          }
          else
          {
            if ( v429 != 4 )
              goto LABEL_73;
            v431 = *v430;
            v1633 = *v430;
          }
          if ( LastError < 0 )
            goto LABEL_615;
          v432 = (unsigned int *)v1804[1];
          lpMem = v1804[1];
          do
          {
            v433 = *v432;
            LastError = sub_1800A95F0((unsigned __int64)v432, 4LL, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_602;
            LastError = sub_1800A95F0((unsigned __int64)lpMem, v433, (unsigned __int64 *)&lpMem);
            v1601 = LastError;
            if ( LastError < 0 )
              goto LABEL_602;
            v432 = (unsigned int *)lpMem;
          }
          while ( (unsigned int)(v436 + 1) < 5 );
          LastError = sub_1800A95F0((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
          v1601 = LastError;
          if ( LastError < 0 )
          {
LABEL_602:
            v437 = v1634;
            v438 = v1750;
            goto LABEL_603;
          }
          v1634 = v437;
          v438 = lpMem;
          if ( !v437 )
            v438 = 0LL;
          v1750 = v438;
LABEL_603:
          if ( LastError < 0 )
          {
            v439 = v1606;
          }
          else
          {
            if ( v437 != 4 )
              goto LABEL_73;
            v439 = *v438;
            v1606 = *v438;
          }
          if ( LastError < 0 )
            goto LABEL_615;
          if ( v1719 == v1746 )
          {
            v1605 = v431;
            v1715 = v439;
            v1714 = v1630;
            if ( v431 > 4 || v434 > 4 )
            {
              LastError = -2147024774;
            }
            else
            {
              memcpy(v1838, v435, v434);
              if ( v1607 )
                LastError = v1607;
            }
            goto LABEL_614;
          }
LABEL_522:
          LastError = -1073425151;
          goto LABEL_614;
        }
      }
    }
  }
LABEL_615:
  Size[0] = 0;
  v1805 = 0;
  v440 = *(void **)&Size[1];
  if ( *(_QWORD *)&Size[1] )
  {
    v441 = GetProcessHeap();
    HeapFree(v441, 0, v440);
    *(_QWORD *)&Size[1] = 0LL;
  }
  v1804[0] = 0LL;
  v442 = v1804[1];
  if ( v1804[1] )
  {
    v443 = GetProcessHeap();
    HeapFree(v443, 0, v442);
    v1804[1] = 0LL;
  }
  v444 = v1591;
  if ( v1591 )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v444);
  }
  v446 = (void *)v1582;
  if ( v1582 )
  {
    v447 = GetProcessHeap();
    HeapFree(v447, 0, v446);
  }
  if ( LastError < 0 )
    goto LABEL_33;
  if ( v1715 )
  {
    lpMem = 0LL;
    v1836 = 0LL;
    *(_QWORD *)&v1808[1] = 0LL;
    *(_OWORD *)v1809 = 0LL;
    v1751 = &unk_180700BF0;
    v448 = GetProcessHeap();
    v449 = HeapAlloc(v448, 8u, 0xA0uLL);
    if ( !v449 )
      goto LABEL_1009;
    v450 = v1751;
    *v449 = *v1751;
    v449[1] = v450[1];
    v449[2] = v450[2];
    v449[3] = v450[3];
    v449[4] = v450[4];
    v449[5] = v450[5];
    v449[6] = v450[6];
    v449[7] = v450[7];
    v449[8] = v450[8];
    v449[9] = v450[9];
    lpMem = v449;
    v1752 = &unk_180700B40;
    v451 = GetProcessHeap();
    v452 = HeapAlloc(v451, 8u, 8uLL);
    Src = v452;
    if ( !v452 )
      goto LABEL_1009;
    *v452 = *v1752;
    v1836 = (SIZE_T)v452;
    v1753 = __rdtsc();
    LODWORD(v1581) = 0;
    if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&v1583) < 0 )
      goto LABEL_1009;
    if ( (int)sub_1800A9610(0, v1583, (unsigned int *)&v1581) < 0 )
      goto LABEL_1009;
    if ( (int)sub_1800A9610(v453, 160, (unsigned int *)&v1583) < 0 )
      goto LABEL_1009;
    v454 = sub_1800A9610(v1581, v1583, (unsigned int *)&v1581);
    if ( (v456 | v454) < 0 )
      goto LABEL_1009;
    if ( (int)sub_1800A9610(v455, 8, (unsigned int *)&v1583) < 0 )
      goto LABEL_1009;
    v457 = sub_1800A9610(v1581, v1583, (unsigned int *)&v1581);
    if ( (v459 | v457) < 0 )
      goto LABEL_1009;
    if ( (int)sub_1800A9610(v458, 8, (unsigned int *)&v1583) < 0 )
      goto LABEL_1009;
    v1635 = v1583;
    v460 = sub_1800A9610(v1581, v1583, (unsigned int *)&v1581);
    if ( (v461 | v460) < 0 )
      goto LABEL_1009;
    v1808[0] = v1581;
    v462 = v1581;
    v463 = GetProcessHeap();
    v464 = HeapAlloc(v463, 8u, v462);
    if ( !v464 )
      goto LABEL_1009;
    *(_QWORD *)&v1808[1] = v464;
    v1807 = 0;
    v1636 = 4;
    if ( (int)sub_1800A95F0((unsigned __int64)v464, 4LL, (unsigned __int64 *)&v1589) < 0
      || v465 + 2 > (unsigned int *)((char *)v465 + v1808[0]) )
    {
      goto LABEL_1009;
    }
    *v465 = v466;
    *(_DWORD *)v1589 = v1636;
    v467 = ++v1807;
    if ( *(_QWORD *)&v1808[1] )
    {
      v470 = *(int **)&v1808[1];
      v1600 = *(_QWORD *)&v1808[1];
      if ( v467 )
      {
        while ( (int)sub_1800A9610(4u, *v470, (unsigned int *)&v1581) >= 0 )
        {
          v1637 = v1581;
          if ( (int)sub_1800A95F0(v471, (unsigned int)v1581, &v1600) < 0 )
            break;
          v470 = (int *)v1600;
          if ( v472 + 1 >= v473 )
            goto LABEL_646;
        }
        goto LABEL_1009;
      }
LABEL_646:
      if ( (int)sub_1800A95F0((unsigned __int64)v470, 4LL, (unsigned __int64 *)&v1589) < 0
        || (unsigned __int64)(v474 + 41) > *(_QWORD *)&v1808[1] + (unsigned __int64)v1808[0] )
      {
        goto LABEL_1009;
      }
      *v474 = 160;
      v475 = v1589;
      *(_OWORD *)v1589 = *v449;
      v475[1] = v449[1];
      v475[2] = v449[2];
      v475[3] = v449[3];
      v475[4] = v449[4];
      v475[5] = v449[5];
      v475[6] = v449[6];
      v476 = v468 + 124;
      *(_OWORD *)((char *)v475 + v476 - 16) = v449[7];
      *(_OWORD *)((char *)v475 + v476) = *(_OWORD *)((char *)v449 + v476);
      *(_OWORD *)((char *)v475 + v476 + 16) = *(_OWORD *)((char *)v449 + v476 + 16);
      v469 = ++v1807;
    }
    else
    {
      if ( (int)sub_1800A9610(v466, 160, (unsigned int *)&v1581) < 0 )
        goto LABEL_1009;
      v1637 = v1581;
      if ( (int)sub_1800A9610(v1808[0], v1581, v1808) < 0 )
        goto LABEL_1009;
      v469 = ++v1807;
    }
    if ( *(_QWORD *)&v1808[1] )
    {
      v479 = *(int **)&v1808[1];
      v1600 = *(_QWORD *)&v1808[1];
      if ( v469 )
      {
        while ( (int)sub_1800A9610(4u, *v479, (unsigned int *)&v1581) >= 0 )
        {
          v1638 = v1581;
          if ( (int)sub_1800A95F0(v480, (unsigned int)v1581, &v1600) < 0 )
            break;
          v479 = (int *)v1600;
          if ( v482 + 1 >= v481 )
            goto LABEL_657;
        }
        goto LABEL_1009;
      }
LABEL_657:
      if ( (int)sub_1800A95F0((unsigned __int64)v479, 4LL, (unsigned __int64 *)&v1589) < 0
        || (unsigned __int64)(v483 + 3) > *(_QWORD *)&v1808[1] + (unsigned __int64)v1808[0] )
      {
        goto LABEL_1009;
      }
      *v483 = 8;
      *(_QWORD *)v1589 = *(_QWORD *)Src;
      v478 = ++v1807;
      v477 = 4;
    }
    else
    {
      if ( (int)sub_1800A9610(v468, 8, (unsigned int *)&v1581) < 0 )
        goto LABEL_1009;
      v1638 = v1581;
      if ( (int)sub_1800A9610(v1808[0], v1581, v1808) < 0 )
        goto LABEL_1009;
      v478 = ++v1807;
    }
    v1754 = v1753;
    if ( *(_QWORD *)&v1808[1] )
    {
      v485 = *(int **)&v1808[1];
      Src = *(void **)&v1808[1];
      if ( v478 )
      {
        while ( (int)sub_1800A9610(4u, *v485, (unsigned int *)&v1581) >= 0 )
        {
          v1639 = v1581;
          if ( (int)sub_1800A95F0(v486, (unsigned int)v1581, (unsigned __int64 *)&Src) < 0 )
            break;
          v485 = (int *)Src;
          if ( v488 + 1 >= v487 )
            goto LABEL_668;
        }
        goto LABEL_1009;
      }
LABEL_668:
      if ( (int)sub_1800A95F0((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v1589) < 0
        || (unsigned __int64)(v489 + 3) > *(_QWORD *)&v1808[1] + (unsigned __int64)v1808[0] )
      {
        goto LABEL_1009;
      }
      *v489 = 8;
      *(_QWORD *)v1589 = v1754;
      v484 = 4;
    }
    else
    {
      if ( (int)sub_1800A9610(v477, 8, (unsigned int *)&v1581) < 0 )
        goto LABEL_1009;
      v1639 = v1581;
      if ( (int)sub_1800A9610(v1808[0], v1581, v1808) < 0 )
        goto LABEL_1009;
    }
    ++v1807;
    if ( (int)sub_1800A9610(v484, v484, (unsigned int *)&v1581) >= 0
      && (int)sub_1800A9610(v490, 8, (unsigned int *)&v1583) >= 0 )
    {
      v1640 = v1583;
      if ( (int)sub_1800A9610(v491, v1583, (unsigned int *)&v1581) >= 0 )
      {
        Src = 0LL;
        LODWORD(v1583) = 0;
        v1755 = 0LL;
        v1600 = 0LL;
        LODWORD(v1585) = 0;
        v1833 = 0LL;
        v1641 = 0LL;
        v1596 = 0LL;
        v1602 = 0LL;
        v1756 = __rdtsc();
        v1642 = 8;
        v494 = sub_1800A9610(8u, v1808[0], &v1642);
        if ( v494 >= 0 )
        {
          v495 = (v1642 + 7) & 0xFFFFFFF8;
          if ( v495 >= v1642 )
          {
            v1642 = (v1642 + 7) & 0xFFFFFFF8;
            v496 = v495;
            v497 = GetProcessHeap();
            v498 = HeapAlloc(v497, 8u, v496);
            if ( v498 )
            {
              v1584 = v498;
              *v498 = v1807;
              v494 = sub_1800A95F0((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v1584);
              if ( v494 < 0
                || (v500 = v1584,
                    *(_DWORD *)v1584 = v1808[0],
                    v494 = sub_1800A95F0((unsigned __int64)v500, v499, (unsigned __int64 *)&v1584),
                    v494 < 0) )
              {
                v493 = 0LL;
                v492 = 0;
              }
              else
              {
                *(_QWORD *)((char *)v498 + v1642 - 8) = v1756;
                memcpy(v1584, *(const void **)&v1808[1], v1808[0]);
                v493 = v498;
                Src = v498;
                v498 = 0LL;
                v492 = v1642;
                LODWORD(v1583) = v1642;
              }
              if ( v498 )
              {
                v501 = GetProcessHeap();
                HeapFree(v501, 0, v498);
                v492 = v1583;
                v493 = Src;
              }
            }
            else
            {
              v494 = -1073741801;
              v492 = 0;
              v493 = 0LL;
            }
          }
          else
          {
            v494 = -1073741675;
          }
        }
        v502 = v494 | 0x10000000;
        if ( v502 < 0 )
          goto LABEL_966;
        v1757 = 0LL;
        v503 = 0LL;
        v1584 = 0LL;
        if ( v493 )
        {
          v505 = v492;
          v1834 = v492;
          if ( v492 && (v1835 = v492 + 8LL, v506 = sub_180053D1C(v1835), v1599 = v506, v507 = 0, v506) )
          {
            v1579 = 0;
            v508 = 0LL;
            v509 = (unsigned __int8 *)Src;
            if ( v505 )
            {
              do
                v507 ^= *((_BYTE *)Src + v508++);
              while ( v508 < v505 );
              v1579 = v507;
            }
            v1832 = 0xC81ECB17B1B54A58uLL;
            v510 = v506;
            v1591 = v506;
            v511 = 0;
            v512 = -1;
            v1580 = 0;
            LODWORD(dwBytes) = 0;
            v513 = (unsigned int)v1583;
            v514 = v1583 & 7;
            if ( (v1583 & 7) != 0 )
            {
              v515 = 0;
              v1580 = 0;
              LODWORD(dwBytes) = 0;
              v516 = 56;
              do
              {
                v517 = *v509++;
                if ( v511 >= 4 )
                {
                  v515 |= v517 << v516;
                  v518 = dwBytes;
                }
                else
                {
                  v518 = (v517 << (v516 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v518;
                }
                ++v511;
                v516 -= 8;
              }
              while ( v511 < (int)v514 );
              v1580 = v515;
              v510 = v1591;
              v511 = v518 ^ 0xB17A307A;
              v519 = v515 ^ 0x42F6B18D;
              v520 = v518 ^ 0xB17A307A;
              v521 = v519;
              LODWORD(v1583) = 0;
              if ( v514 )
              {
                for ( m = v1583; m < (int)v514; ++m )
                {
                  v1591 = v510 + 1;
                  if ( m >= 4 )
                  {
                    v521 = __ROL4__(v521, 8);
                    v523 = v521;
                  }
                  else
                  {
                    v520 = __ROL4__(v520, 8);
                    v523 = v520;
                  }
                  *v510 = v523;
                  v510 = v1591;
                }
              }
              if ( v514 <= 4 )
              {
                v512 = 0;
                if ( v514 < 4 )
                  v511 = (unsigned int)v511 >> (8 * (4 - v514)) << (8 * (4 - v514));
              }
              else
              {
                v512 = v519 >> (8 * (8 - v514)) << (8 * (8 - v514));
              }
            }
            v1591 = (LPVOID)(v513 >> 3);
            if ( v513 >> 3 )
            {
              v1582 = (SIZE_T)(v510 + 7);
              v524 = v509 + 2;
              v525 = (char *)v1591;
              v526 = v1580;
              v527 = dwBytes;
              v528 = HIDWORD(v1832) ^ 0xB1B54A58;
              v529 = WORD2(v1832);
              do
              {
                v530 = v524[1] | ((*v524 | ((*(v524 - 1) | (*(v524 - 2) << 8)) << 8)) << 8);
                v531 = v524[5] | ((v524[4] | ((v524[3] | (v524[2] << 8)) << 8)) << 8);
                v532 = v531 ^ v512;
                v1591 = v524 + 8;
                v533 = v530 ^ HIDWORD(v1832) ^ (v532 - 19032) ^ v511;
                v534 = (__ROR4__(v533 ^ HIDWORD(v1832), 15) * WORD1(v1832) + __ROR4__(v533, 7)) ^ v532;
                v535 = (__ROR4__(v534 - 1313519016, 9) * v529 - __ROR4__(v534, 10)) ^ v533;
                v536 = (__ROL4__(v535 ^ v529, 4) * HIWORD(v1832) + __ROL4__(v535, 5)) ^ v534;
                v537 = (HIDWORD(v1832) - (v536 ^ 0xB1B54A58)) ^ v535;
                v538 = (WORD1(v1832) * (v537 - 19032) - (v537 >> 6)) ^ v536;
                v539 = (19032 * (v529 ^ __ROR4__(v538, 15))) ^ v537;
                v540 = (v529 * (HIWORD(v1832) + __ROR4__(~v539, 3))) ^ v538;
                v541 = (v540 - HIDWORD(v1832) - 19032) ^ v539;
                v542 = (WORD1(v1832) * (v541 ^ HIWORD(v1832))) ^ __ROR4__(v541, 10) ^ v540;
                v543 = (__ROL4__(v542 ^ 0x4A58, 6) * v529) ^ __ROR4__(v542, 3) ^ v541;
                v544 = (19032 * (__ROR4__(v543, 15) - HIWORD(v1832))) ^ v542;
                v545 = (v544 >> 15) ^ (19032 * __ROL4__(v544 - v529, 3)) ^ (v544 >> 1) ^ (19032 * (v544 ^ HIWORD(v1832))) ^ v543;
                v546 = (WORD1(v1832) * (v545 - v529) - (v545 >> 13)) ^ v544;
                v547 = (__ROR4__(-1313519016 - v546, 9) * v529) ^ __ROR4__(v546, 11) ^ v545;
                v548 = (v547 - HIWORD(v1832) + 1313519016) ^ v546;
                v549 = (19032 * (v548 ^ WORD1(v1832)) - __ROR4__(v548, 7)) ^ v547;
                v550 = (__ROL4__(v549 ^ HIWORD(v1832), 4) * WORD1(v1832) - __ROR4__(v549, 16)) ^ v548;
                v551 = (__ROR4__(-1313519016 - v550, 10) * v529 + __ROR4__(v550, 4)) ^ v549;
                v552 = (__ROR4__(v551 + 1313519016, 4) * HIWORD(v1832)) ^ __ROR4__(v551, 9) ^ v550;
                v553 = (19032 * __ROL4__(v552 ^ HIDWORD(v1832), 8) - __ROL4__(v552, 2)) ^ v551;
                v554 = (__ROR4__(HIDWORD(v1832) - v553, 11) * WORD1(v1832) - __ROR4__(v553, 12)) ^ v552;
                v555 = (v554 >> 8) ^ (v529 * (v554 ^ WORD1(v1832))) ^ v553;
                v556 = v528 ^ v555 ^ v554;
                v557 = v527 ^ v555;
                v558 = v526 ^ v556;
                v559 = (_BYTE *)v1582;
                *(_BYTE *)(v1582 - 4) = v557;
                v560 = __ROR4__(v557, 8);
                *v559 = v558;
                v561 = __ROR4__(v558, 8);
                *(v559 - 5) = v560;
                v562 = __ROR4__(v560, 8);
                *(v559 - 1) = v561;
                v563 = __ROR4__(v561, 8);
                *(v559 - 6) = v562;
                v564 = __ROR4__(v562, 8);
                *(v559 - 2) = v563;
                v565 = __ROR4__(v563, 8);
                *(v559 - 7) = v564;
                *(v559 - 3) = v565;
                v511 = __ROR4__(v564, 8);
                v512 = __ROR4__(v565, 8);
                v527 = v530;
                v526 = v531;
                v1582 = (SIZE_T)(v559 + 8);
                --v525;
                v524 = (unsigned __int8 *)v1591;
              }
              while ( v525 );
              v507 = v1579;
              v4 = v1729;
              LastError = v1601;
              v16 = -2147024882;
              v513 = v1834;
            }
            v566 = v1599;
            *(_QWORD *)((char *)v1599 + v513) = v507;
            v1757 = v566;
            v1758 = v513 + 8;
            v1759 = &qword_180700B38;
            v1760 = 8LL;
            v1761 = xmmword_180700B50;
            v1762 = 160LL;
            v567 = GetProcessHeap();
            v568 = (SIZE_T *)HeapAlloc(v567, 8u, 0x30uLL);
            if ( v568 )
            {
              *(_DWORD *)v568 = v1835;
              v569 = GetProcessHeap();
              v570 = HeapAlloc(v569, 8u, (unsigned int)v1835);
              if ( !v570 )
                goto LABEL_716;
              v568[1] = (SIZE_T)v570;
              memcpy(v570, v566, (unsigned int)v1835);
              *((_DWORD *)v568 + 4) = 160;
              v571 = GetProcessHeap();
              v572 = HeapAlloc(v571, 8u, 0xA0uLL);
              if ( !v572 )
                goto LABEL_716;
              v568[3] = (SIZE_T)v572;
              *v572 = xmmword_180700B50[0];
              v572[1] = xmmword_180700B50[1];
              v572[2] = xmmword_180700B50[2];
              v572[3] = xmmword_180700B50[3];
              v572[4] = xmmword_180700B50[4];
              v572[5] = xmmword_180700B50[5];
              v572[6] = xmmword_180700B50[6];
              v572[7] = xmmword_180700B50[7];
              v572[8] = xmmword_180700B50[8];
              v572[9] = xmmword_180700B50[9];
              *((_DWORD *)v568 + 8) = 8;
              v573 = GetProcessHeap();
              v574 = HeapAlloc(v573, 8u, 8uLL);
              if ( v574 )
              {
                v568[5] = (SIZE_T)v574;
                v504 = 0;
                *v574 = qword_180700B38;
                v1584 = v568;
                v568 = 0LL;
              }
              else
              {
LABEL_716:
                v504 = -1073741801;
              }
              if ( v568 )
              {
                v1834 = v568[1];
                if ( v1834 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, (LPVOID)v1834);
                  v568[1] = 0LL;
                }
                v1834 = v568[3];
                if ( v1834 )
                {
                  v576 = GetProcessHeap();
                  HeapFree(v576, 0, (LPVOID)v1834);
                  v568[3] = 0LL;
                }
                v1834 = v568[5];
                if ( v1834 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, (LPVOID)v1834);
                  v568[5] = 0LL;
                }
                v578 = GetProcessHeap();
                HeapFree(v578, 0, v568);
              }
            }
            else
            {
              v504 = -1073741801;
            }
            if ( v504 < 0 )
            {
              v503 = (LPVOID *)v1584;
            }
            else
            {
              v1755 = v1584;
              v503 = 0LL;
            }
          }
          else
          {
            v504 = -1073741823;
          }
          v1584 = v1757;
          if ( v1757 )
          {
            v579 = GetProcessHeap();
            HeapFree(v579, 0, v1584);
            v1757 = 0LL;
          }
          if ( v503 )
          {
            v1584 = v503[1];
            if ( v1584 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v1584);
              v503[1] = 0LL;
            }
            v1584 = v503[3];
            if ( v1584 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v1584);
              v503[3] = 0LL;
            }
            v1584 = v503[5];
            if ( v1584 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v1584);
              v503[5] = 0LL;
            }
            v583 = GetProcessHeap();
            HeapFree(v583, 0, v503);
          }
        }
        else
        {
          v504 = -1073741811;
        }
        v502 = v504 | 0x10000000;
        if ( v502 < 0 )
          goto LABEL_966;
        v584 = (const void **)v1755;
        LODWORD(v1583) = 4;
        v586 = sub_1800A9610(4u, *(_DWORD *)v1755, (unsigned int *)&v1583);
        if ( v586 < 0
          || (v586 = sub_1800A9610(v1583, v585, (unsigned int *)&v1583), v586 < 0)
          || (v586 = sub_1800A9610(v1583, *((_DWORD *)v584 + 4), (unsigned int *)&v1583), v586 < 0)
          || (v586 = sub_1800A9610(v1583, v587, (unsigned int *)&v1583), v586 < 0) )
        {
          v588 = v1643;
        }
        else
        {
          v586 = sub_1800A9610(v1583, *((_DWORD *)v584 + 8), (unsigned int *)&v1583);
          v588 = v1643;
          if ( v586 >= 0 )
            v588 = v1583;
          v1643 = v588;
        }
        if ( v586 >= 0 )
        {
          v589 = v588;
          v590 = GetProcessHeap();
          v591 = HeapAlloc(v590, 8u, v589);
          v1584 = v591;
          if ( v591 )
          {
            v1834 = (SIZE_T)v591;
            *v591 = *(_DWORD *)v584;
            v586 = sub_1800A95F0((unsigned __int64)v591, 4LL, &v1834);
            if ( v586 < 0 )
            {
              v595 = v592;
            }
            else
            {
              memcpy((void *)v1834, v584[1], *(unsigned int *)v584);
              v586 = sub_1800A95F0(v1834, *(unsigned int *)v584, &v1834);
              if ( v586 < 0 )
                goto LABEL_761;
              v593 = v1834;
              *(_DWORD *)v1834 = *((_DWORD *)v584 + 4);
              v586 = sub_1800A95F0(v593, 4LL, &v1834);
              if ( v586 < 0
                || (memcpy((void *)v1834, v584[3], *((unsigned int *)v584 + 4)),
                    v586 = sub_1800A95F0(v1834, *((unsigned int *)v584 + 4), &v1834),
                    v586 < 0)
                || (v594 = v1834,
                    *(_DWORD *)v1834 = *((_DWORD *)v584 + 8),
                    v586 = sub_1800A95F0(v594, 4LL, &v1834),
                    v586 < 0) )
              {
LABEL_761:
                v595 = v1584;
              }
              else
              {
                memcpy((void *)v1834, v584[5], *((unsigned int *)v584 + 8));
                v586 = sub_1800A95F0(v1834, *((unsigned int *)v584 + 8), &v1834);
                v595 = v1584;
                if ( v586 >= 0 )
                {
                  v1600 = (SIZE_T)v1584;
                  v595 = 0LL;
                  LODWORD(v1585) = v1643;
                }
              }
            }
            if ( v595 )
            {
              v596 = GetProcessHeap();
              HeapFree(v596, 0, v595);
            }
          }
          else
          {
            v586 = -1073741801;
          }
        }
        v502 = v586 | 0x10000000;
        if ( v502 < 0 )
          goto LABEL_966;
        v1763 = 0LL;
        v1644 = 0;
        v1764 = 0LL;
        v597 = 0;
        v1645 = 0;
        v1646 = 8;
        v598 = sub_1800A9610(8u, v1581, &v1646);
        v502 = v600 | v598;
        if ( (v600 | v598) >= 0 )
        {
          v601 = (v1646 + 7) & 0xFFFFFFF8;
          if ( v601 >= v1646 )
          {
            v1648 = (v1646 + 7) & 0xFFFFFFF8;
            v502 = sub_1800A9610(v601, v599, &v1648);
            v602 = v1647;
            if ( v502 >= 0 )
              v602 = v1648;
            v1647 = v602;
          }
          else
          {
            v502 = -1073741675;
          }
          if ( v502 < 0 )
            goto LABEL_966;
          if ( !*(_QWORD *)&v1808[1] || v1807 <= 1 )
            goto LABEL_774;
          v603 = *(_DWORD **)&v1808[1];
          v1584 = *(LPVOID *)&v1808[1];
          while ( 1 )
          {
            LODWORD(v1581) = *v603;
            v502 = sub_1800A95F0((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v1584);
            if ( v502 < 0 )
              break;
            v502 = sub_1800A95F0((unsigned __int64)v1584, (unsigned int)v1581, (unsigned __int64 *)&v1584);
            if ( v502 < 0 )
              break;
            v603 = v1584;
            if ( v604 != -1 )
            {
              v502 = sub_1800A95F0((unsigned __int64)v1584, 4LL, (unsigned __int64 *)&v1584);
              if ( v502 >= 0 )
              {
                v1644 = v605;
                v606 = v1584;
                if ( !v605 )
                  v606 = 0LL;
                v1763 = v606;
              }
              break;
            }
          }
          if ( v502 < 0 )
            goto LABEL_966;
          if ( v1807 > 2 )
          {
            v607 = *(_DWORD **)&v1808[1];
            v1584 = *(LPVOID *)&v1808[1];
            while ( 1 )
            {
              LODWORD(v1581) = *v607;
              v502 = sub_1800A95F0((unsigned __int64)v607, 4LL, (unsigned __int64 *)&v1584);
              if ( v502 < 0 )
                break;
              v502 = sub_1800A95F0((unsigned __int64)v1584, (unsigned int)v1581, (unsigned __int64 *)&v1584);
              if ( v502 < 0 )
                break;
              v607 = v1584;
              if ( (unsigned int)(v609 + 1) >= 2 )
              {
                v502 = sub_1800A95F0((unsigned __int64)v1584, 4LL, (unsigned __int64 *)&v1584);
                if ( v502 >= 0 )
                {
                  v597 = v610;
                  v1645 = v610;
                  v611 = v1584;
                  if ( !v610 )
                    v611 = 0LL;
                  v1764 = v611;
                }
                break;
              }
            }
            if ( v502 < 0 )
              goto LABEL_966;
            LODWORD(v1581) = 4;
            v502 = sub_1800A9610(4u, v608, (unsigned int *)&v1581);
            if ( v502 < 0
              || (v502 = sub_1800A9610(v1581, v612, (unsigned int *)&v1581), v502 < 0)
              || (v502 = sub_1800A9610(v1581, v613, (unsigned int *)&v1581), v502 < 0)
              || (v502 = sub_1800A9610(v1581, v614, (unsigned int *)&v1581), v502 < 0) )
            {
              v615 = v1649;
            }
            else
            {
              v502 = sub_1800A9610(v1581, v597, (unsigned int *)&v1581);
              v615 = v1649;
              if ( v502 >= 0 )
                v615 = v1581;
              v1649 = v615;
            }
            if ( v502 < 0 )
              goto LABEL_966;
            if ( v615 > 0x400000 )
            {
              v502 = -2147418113;
              goto LABEL_966;
            }
            LODWORD(v1641) = v615;
          }
          else
          {
LABEL_774:
            v502 = -1073741811;
          }
        }
        if ( v502 < 0 )
          goto LABEL_966;
        v616 = v1641;
        v617 = GetProcessHeap();
        v618 = HeapAlloc(v617, 8u, v616);
        if ( v618 )
        {
          v619 = v618;
          v1833 = v618;
          v502 = 0x10000000;
        }
        else
        {
          v502 = -805306345;
          v619 = 0LL;
        }
        if ( v502 < 0 )
          goto LABEL_966;
        if ( !v1600 || !v619 )
        {
          v502 = -2147024809;
          goto LABEL_966;
        }
        v1820[0] = v1600;
        v1821 = v1585;
        v1820[1] = v619;
        v1822 = v1641;
        v1823 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                                    hModule,
                                                                                                    "NtQuerySystemInformation")) != 0LL )
        {
          v623 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1820);
          v502 = v623 | 0x10000000;
          v621 = v1641;
          if ( v623 >= 0 )
            v621 = v1822;
          LODWORD(v1641) = v621;
        }
        else
        {
          v502 = GetLastError();
          v620 = v502 < 0;
          if ( v502 > 0 )
          {
            v502 = (unsigned __int16)v502 | 0x80070000;
            v620 = v502 < 0;
          }
          if ( !v620 )
            v502 = -2147467259;
          v621 = v1641;
        }
        if ( v502 == -805306333 )
        {
          v502 = -2147024774;
          goto LABEL_966;
        }
        if ( v502 < 0 )
        {
LABEL_966:
          v741 = Src;
          if ( Src )
          {
            v742 = GetProcessHeap();
            HeapFree(v742, 0, v741);
          }
          v743 = v1755;
          if ( v1755 )
          {
            v1597 = (void *)*((_QWORD *)v1755 + 1);
            if ( v1597 )
            {
              v744 = GetProcessHeap();
              HeapFree(v744, 0, v1597);
              *((_QWORD *)v743 + 1) = 0LL;
            }
            v1597 = (void *)*((_QWORD *)v743 + 3);
            if ( v1597 )
            {
              v745 = GetProcessHeap();
              HeapFree(v745, 0, v1597);
              *((_QWORD *)v743 + 3) = 0LL;
            }
            v1597 = (void *)*((_QWORD *)v743 + 5);
            if ( v1597 )
            {
              v746 = GetProcessHeap();
              HeapFree(v746, 0, v1597);
              *((_QWORD *)v743 + 5) = 0LL;
            }
            v747 = GetProcessHeap();
            HeapFree(v747, 0, v743);
            v1755 = 0LL;
          }
          v748 = (void *)v1600;
          if ( v1600 )
          {
            v749 = GetProcessHeap();
            HeapFree(v749, 0, v748);
          }
          v750 = v1833;
          if ( v1833 )
          {
            v751 = GetProcessHeap();
            HeapFree(v751, 0, v750);
          }
          v752 = v1596;
          if ( v1596 )
          {
            v1597 = *(void **)(v1596 + 8);
            if ( v1597 )
            {
              v753 = GetProcessHeap();
              HeapFree(v753, 0, v1597);
              *(_QWORD *)(v752 + 8) = 0LL;
            }
            v1597 = *(void **)(v752 + 24);
            if ( v1597 )
            {
              v754 = GetProcessHeap();
              HeapFree(v754, 0, v1597);
              *(_QWORD *)(v752 + 24) = 0LL;
            }
            v1597 = *(void **)(v752 + 40);
            if ( v1597 )
            {
              v755 = GetProcessHeap();
              HeapFree(v755, 0, v1597);
              *(_QWORD *)(v752 + 40) = 0LL;
            }
            v756 = GetProcessHeap();
            HeapFree(v756, 0, (LPVOID)v752);
          }
          v757 = (void *)v1602;
          if ( v1602 )
          {
            v758 = GetProcessHeap();
            HeapFree(v758, 0, v757);
          }
          if ( v502 >= 0 )
          {
            if ( LODWORD(v1809[0]) )
            {
              v759 = (unsigned int *)v1809[1];
              if ( v1809[1] )
              {
                v1597 = v1809[1];
                if ( (int)sub_1800A95F0((unsigned __int64)v1809[1], 4LL, (unsigned __int64 *)&v1597) >= 0 )
                {
                  v1651 = v760;
                  v762 = (int *)v1597;
                  if ( !v760 )
                    v762 = 0LL;
                  v1769 = v762;
                  if ( v760 == 4 )
                  {
                    v1652 = *v762;
                    if ( v1652 >= 0 && v761 > 1 )
                    {
                      v1597 = v759;
                      v763 = 4LL;
                      while ( (int)sub_1800A95F0((unsigned __int64)v759, v763, (unsigned __int64 *)&v1597) >= 0
                           && (int)sub_1800A95F0((unsigned __int64)v1597, *v759, (unsigned __int64 *)&v1597) >= 0 )
                      {
                        if ( v764 != -1 )
                        {
                          if ( (int)sub_1800A95F0((unsigned __int64)v1597, v763, (unsigned __int64 *)&v1597) >= 0 )
                          {
                            v1653 = v765;
                            v767 = v1597;
                            if ( !v765 )
                              v767 = v766;
                            v1770 = v767;
                            if ( v765 == 8 )
                              v1771 = *v767;
                          }
                          goto LABEL_1009;
                        }
                        v759 = (unsigned int *)v1597;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_1009;
        }
        v1584 = 0LL;
        if ( v621 < 4 )
        {
          v624 = -1073741762;
          v625 = 0LL;
          goto LABEL_886;
        }
        v626 = (unsigned int)*v619;
        LODWORD(v1581) = *v619;
        v627 = v619 + 1;
        if ( v619 + 1 < v619 )
          goto LABEL_884;
        if ( v621 - 4 < (unsigned int)v626 )
        {
LABEL_832:
          v624 = -1073741762;
LABEL_885:
          v625 = (unsigned int *)v1596;
          goto LABEL_886;
        }
        v1834 = v626;
        v628 = (_DWORD *)((char *)v627 + v626);
        v1835 = (SIZE_T)v627 + v626;
        if ( (_DWORD *)((char *)v627 + v626) < v627 || (unsigned int)v626 >= 0xFFFFFFFC )
          goto LABEL_884;
        if ( v621 - ((_DWORD)v626 + 4) < 4 )
          goto LABEL_832;
        v629 = *v628;
        v630 = v628 + 1;
        if ( v628 + 1 < v628 )
          goto LABEL_884;
        v631 = v626 + 8;
        if ( (int)v626 + 8 < (unsigned int)(v626 + 4) )
          goto LABEL_884;
        if ( v621 - v631 < (unsigned int)v629 )
          goto LABEL_832;
        v632 = (unsigned int *)((char *)v630 + v629);
        if ( (unsigned int *)((char *)v630 + v629) < v630 )
          goto LABEL_884;
        v633 = v629 + v631;
        if ( (unsigned int)v629 + v631 < v631 )
          goto LABEL_884;
        if ( v621 - v633 < 4 )
          goto LABEL_832;
        v634 = *v632;
        LODWORD(v1583) = *v632;
        v1599 = v632 + 1;
        if ( v632 + 1 < v632 )
          goto LABEL_884;
        v635 = v633 + 4;
        if ( v633 + 4 < v633 )
          goto LABEL_884;
        if ( v621 - v635 < v634 )
          goto LABEL_832;
        if ( v634 + v635 < v635 )
        {
LABEL_884:
          v624 = -1073741675;
          goto LABEL_885;
        }
        if ( v621 != v634 + v635 || (unsigned int)v626 + (_DWORD)v629 + v634 + 12LL != v621 )
          goto LABEL_832;
        v636 = GetProcessHeap();
        v637 = (SIZE_T *)HeapAlloc(v636, 8u, 0x30uLL);
        if ( !v637 )
        {
          v624 = -1073741801;
LABEL_872:
          v650 = 0LL;
          if ( v624 < 0 )
            v650 = (LPVOID *)v1584;
          v625 = (unsigned int *)v1584;
          if ( v624 < 0 )
            v625 = 0LL;
          v1596 = (SIZE_T)v625;
          if ( v650 )
          {
            v1584 = v650[1];
            if ( v1584 )
            {
              v651 = GetProcessHeap();
              HeapFree(v651, 0, v1584);
              v650[1] = 0LL;
            }
            v1584 = v650[3];
            if ( v1584 )
            {
              v652 = GetProcessHeap();
              HeapFree(v652, 0, v1584);
              v650[3] = 0LL;
            }
            v1584 = v650[5];
            if ( v1584 )
            {
              v653 = GetProcessHeap();
              HeapFree(v653, 0, v1584);
              v650[5] = 0LL;
            }
            v654 = GetProcessHeap();
            HeapFree(v654, 0, v650);
            v625 = (unsigned int *)v1596;
          }
LABEL_886:
          v502 = v624 | 0x10000000;
          if ( v502 < 0 )
            goto LABEL_966;
          v655 = 0LL;
          v1766 = 0LL;
          v1584 = 0LL;
          if ( !v625 || (v656 = *((_QWORD *)v625 + 1), (v1834 = v656) == 0) || !*v625 )
          {
            v502 = -805306355;
            goto LABEL_966;
          }
          v657 = *v625;
          v1835 = v657;
          LODWORD(v1581) = 0;
          if ( v657 )
          {
            v658 = v657 - 8;
            v1599 = (LPVOID)(v657 - 8);
            v659 = (char *)sub_180053D1C(v657 - 8);
            v1832 = (SIZE_T)v659;
            if ( v659 )
            {
              v660 = 0;
              v1837 = (void *)0x7F1137FAB69605ELL;
              v661 = (unsigned __int8 *)v656;
              v662 = v659;
              v1591 = v659;
              v663 = v658 & 7;
              v664 = 0;
              LODWORD(v1585) = 0;
              v665 = 0;
              if ( (v658 & 7) != 0 )
              {
                LODWORD(v1583) = 0;
                v666 = 56;
                v667 = 0;
                do
                {
                  v668 = *v661++;
                  if ( v665 >= 4 )
                  {
                    v669 = (v668 << v666) | v1583;
                    LODWORD(v1583) = v669;
                  }
                  else
                  {
                    v667 |= v668 << (v666 - 32);
                    v669 = v1583;
                  }
                  ++v665;
                  v666 -= 8;
                }
                while ( v665 < (int)v663 );
                LODWORD(v1585) = v667;
                v664 = v667 ^ 0x92F65A5;
                v670 = v669 ^ 0x699A899C;
                v671 = v667 ^ 0x92F65A5;
                v672 = v670;
                v1580 = 0;
                if ( (v658 & 7) != 0 )
                {
                  v673 = v659;
                  v674 = v1580;
                  do
                  {
                    v1591 = v673 + 1;
                    if ( v674 >= 4 )
                    {
                      v672 = __ROL4__(v672, 8);
                      v675 = v672;
                    }
                    else
                    {
                      v671 = __ROL4__(v671, 8);
                      v675 = v671;
                    }
                    *v673 = v675;
                    ++v674;
                    v673 = v1591;
                  }
                  while ( v674 < (int)v663 );
                  v662 = (char *)v1591;
                  v4 = v1729;
                }
                else
                {
                  v662 = v659;
                }
                if ( v663 <= 4 )
                {
                  v665 = 0;
                  if ( v663 < 4 )
                  {
                    v664 = v664 >> (8 * (4 - v663)) << (8 * (4 - v663));
                    v662 = (char *)v1591;
                  }
                }
                else
                {
                  v665 = v670 >> (8 * (8 - v663)) << (8 * (8 - v663));
                  v662 = (char *)v1591;
                }
              }
              else
              {
                LODWORD(v1583) = -1;
              }
              v1597 = (void *)(v658 >> 3);
              if ( v658 >> 3 )
              {
                v676 = HIDWORD(v1837);
                v677 = WORD2(v1837);
                v1580 = WORD2(v1837);
                LODWORD(dwBytes) = WORD1(v1837);
                v678 = HIDWORD(v1837) ^ 0xAB69605E;
                LODWORD(v1582) = HIWORD(v1837);
                LODWORD(v1591) = 24670;
                v679 = v662 + 7;
                v680 = v661 + 2;
                v681 = (char *)v1597;
                v682 = v1583;
                v683 = v1585;
                do
                {
                  v684 = v680[1] | ((*v680 | ((*(v680 - 1) | (*(v680 - 2) << 8)) << 8)) << 8);
                  v685 = v680[5] | ((v680[4] | ((v680[3] | (v680[2] << 8)) << 8)) << 8);
                  v686 = v684 ^ v664;
                  v1597 = v680 + 8;
                  v687 = v686 ^ v678 ^ v685 ^ v665;
                  v688 = (v677 * __ROL4__(v687 + 1419157410, 5) + __ROL4__(v687, 10)) ^ v686;
                  v689 = (__ROR4__(v688 + v676, 9) * WORD1(v1837) - __ROL4__(v688, 2)) ^ v687;
                  v677 = v1580;
                  v690 = ((_DWORD)v1591 * (v689 - v1580) - (v689 >> 13)) ^ v688;
                  v691 = (v1582 * __ROL4__(v690 ^ WORD1(v1837), 6) - __ROL4__(v690, 2)) ^ v689;
                  v692 = (v676 - (v691 ^ 0xAB69605E)) ^ v690;
                  v693 = (dwBytes * (v1580 ^ v692)) ^ __ROR4__(v692, 6) ^ v691;
                  v694 = ((_DWORD)v1591 * __ROR4__(v693 + v676, 15) + __ROL4__(v693, 2)) ^ v692;
                  v695 = (v1582 * __ROR4__(v694 + 1419157410, 14) - __ROL4__(v694, 8)) ^ v693;
                  v696 = (v1580 * __ROR4__(v695 ^ 0xAB69605E, 12)) ^ __ROR4__(v695, 10) ^ v694;
                  v697 = (v696 >> 10) ^ (WORD1(v1837) * (HIWORD(v1837) ^ v696)) ^ v695;
                  v698 = (HIWORD(v1837) * ((_DWORD)v1591 + __ROR4__(~v697, 5))) ^ v696;
                  v699 = (v698 - HIWORD(v1837)) ^ 0xAB69605E ^ v697;
                  v700 = ((v699 >> 2) + v1580 * __ROL4__(HIWORD(v1837) ^ v699, 2)) ^ v698;
                  v701 = (dwBytes * __ROR4__(v700 - v676, 6) + __ROL4__(v700, 7)) ^ v699;
                  v702 = ((_DWORD)v1591 * (v1580 ^ v701) + __ROR4__(v701, 9)) ^ v700;
                  v703 = (v1582 * __ROL4__(WORD1(v1837) ^ v702, 5) + __ROL4__(v702, 7)) ^ v701;
                  v704 = v678 ^ v703 ^ v702;
                  v705 = (v1580 * (__ROR4__(v704, 3) - WORD1(v1837))) ^ v703;
                  v706 = ((_DWORD)v1591 * __ROR4__(v705 - v676, 1) - __ROR4__(v705, 6)) ^ v704;
                  v707 = (v1582 * __ROL4__(v706 - 1419157410, 3) + __ROL4__(v706, 14)) ^ v705;
                  v708 = (v1580 * __ROL4__(v707 - 1419157410, 15) - __ROR4__(v707, 14)) ^ v706;
                  v709 = (v708 >> 3) ^ (WORD1(v1837) * ((unsigned int)v1591 ^ v708)) ^ v707;
                  v710 = v683 ^ ((_DWORD)v1591 * __ROL4__(v709 ^ v676, 4)) ^ __ROL4__(v709, 2) ^ v708;
                  v711 = v682 ^ v709;
                  *(v679 - 4) = v710;
                  v712 = __ROR4__(v710, 8);
                  *v679 = v711;
                  v713 = __ROR4__(v711, 8);
                  *(v679 - 5) = v712;
                  v714 = __ROR4__(v712, 8);
                  *(v679 - 1) = v713;
                  v715 = __ROR4__(v713, 8);
                  *(v679 - 6) = v714;
                  v716 = __ROR4__(v714, 8);
                  *(v679 - 2) = v715;
                  v717 = __ROR4__(v715, 8);
                  *(v679 - 7) = v716;
                  *(v679 - 3) = v717;
                  v664 = __ROR4__(v716, 8);
                  v665 = __ROR4__(v717, 8);
                  v683 = v684;
                  v682 = v685;
                  v679 += 8;
                  --v681;
                  v680 = (unsigned __int8 *)v1597;
                }
                while ( v681 );
                v660 = 0;
                v4 = v1729;
                LastError = v1601;
                v16 = -2147024882;
                v658 = (SIZE_T)v1599;
                v659 = (char *)v1832;
              }
              for ( n = 0LL; n < v658; ++n )
                v660 ^= v659[n];
              if ( v660 == *(_QWORD *)(v1834 + v658) )
              {
                v655 = v659;
                v1766 = v659;
                v659 = 0LL;
                v1584 = (LPVOID)(v1835 - 8);
                v719 = v1581;
              }
              else
              {
                v719 = -1073425151;
                v655 = v1766;
              }
              if ( v659 )
              {
                sub_18005EB70(v659);
                v655 = v1766;
              }
              if ( v719 >= 0 )
              {
                v1602 = (SIZE_T)v655;
                v655 = 0LL;
                v1766 = 0LL;
                v720 = (unsigned int)v1584;
                HIDWORD(v1641) = (_DWORD)v1584;
                v502 = 0x10000000;
                goto LABEL_927;
              }
            }
            else
            {
              v655 = v1766;
            }
          }
          v502 = -805306367;
          v720 = HIDWORD(v1641);
LABEL_927:
          if ( v655 )
          {
            v721 = GetProcessHeap();
            HeapFree(v721, 0, v655);
            v1766 = 0LL;
            v720 = HIDWORD(v1641);
          }
          if ( v502 >= 0 )
          {
            LODWORD(v1591) = 0;
            v1597 = (void *)v1602;
            if ( v720 >= 4 )
            {
              LODWORD(v1582) = *(_DWORD *)v1602;
              v723 = sub_1800A95F0(v1602, 4LL, (unsigned __int64 *)&v1597);
              if ( v723 < 0 )
                goto LABEL_965;
              v723 = sub_1800A9610(0, v722, (unsigned int *)&v1591);
              if ( v723 < 0 )
                goto LABEL_965;
              if ( v724 - (int)v1591 >= v725 )
              {
                LODWORD(v1581) = *(_DWORD *)v1597;
                v723 = sub_1800A95F0((unsigned __int64)v1597, 4LL, (unsigned __int64 *)&v1597);
                if ( v723 < 0 )
                  goto LABEL_965;
                v723 = sub_1800A9610((unsigned int)v1591, 4, (unsigned int *)&v1591);
                if ( v723 < 0 )
                  goto LABEL_965;
                if ( v726 - (int)v1591 >= v727 )
                {
                  v723 = sub_1800A9610((unsigned int)v1591, v727, (unsigned int *)&v1591);
                  if ( v723 < 0 )
                    goto LABEL_965;
                  v731 = v1597;
                  if ( v730 + (unsigned __int64)v728 >= (unsigned __int64)v1597 + v729
                    && v728 + v730 - (_QWORD)v1597 - (unsigned __int64)(unsigned int)v729 < 8 )
                  {
                    v732 = 0LL;
                    v1597 = 0LL;
                    v723 = 0;
                    LODWORD(v1591) = 0;
                    if ( !v731 )
                    {
LABEL_954:
                      if ( (_DWORD)v729 )
                      {
                        v740 = GetProcessHeap();
                        v732 = HeapAlloc(v740, 8u, (unsigned int)v1581);
                        v1597 = v732;
                        if ( !v732 )
                        {
                          v723 = -1073741801;
                          goto LABEL_962;
                        }
                        v723 = 0;
                        LODWORD(v729) = v1581;
                      }
                      if ( v731 )
                      {
                        memcpy(v732, v731, (unsigned int)v729);
                        v732 = v1597;
                      }
                      v1809[1] = v732;
                      LODWORD(v1809[0]) = (_DWORD)v1591;
LABEL_962:
                      if ( v723 < 0 || (_DWORD)v1582 == LODWORD(v1809[0]) )
                        goto LABEL_965;
                      goto LABEL_964;
                    }
                    v723 = sub_1800A95F0((unsigned __int64)v731, (unsigned int)v729, (unsigned __int64 *)&v1837);
                    if ( v723 < 0 )
                      goto LABEL_962;
                    v734 = v1837;
                    if ( v731 < v1837 )
                    {
                      while ( 1 )
                      {
                        v723 = sub_1800A95F0((unsigned __int64)v733, 4LL, (unsigned __int64 *)&v1837);
                        if ( v723 < 0 )
                          goto LABEL_962;
                        if ( (unsigned __int64)v1837 > v736 )
                          goto LABEL_957;
                        v737 = sub_1800A9610(4u, *v735, (unsigned int *)&v1583);
                        v723 = v737;
                        if ( v737 >= 0 )
                          v739 = v1583;
                        v1650 = v739;
                        if ( v737 < 0 )
                          goto LABEL_962;
                        v723 = sub_1800A95F0(v738, v739, (unsigned __int64 *)&v1584);
                        if ( v723 < 0 )
                          goto LABEL_962;
                        v733 = v1584;
                        if ( v1584 > v734 )
                          goto LABEL_957;
                        LODWORD(v1591) = (_DWORD)v1591 + 1;
                        if ( v1584 >= v734 )
                        {
                          LODWORD(v729) = v1581;
                          break;
                        }
                      }
                    }
                    if ( v733 == v734 )
                    {
                      v732 = v1597;
                      goto LABEL_954;
                    }
LABEL_957:
                    v723 = -1073741811;
LABEL_965:
                    v502 = v723 | 0x10000000;
                    goto LABEL_966;
                  }
                }
              }
            }
LABEL_964:
            v723 = -1073741762;
            goto LABEL_965;
          }
          goto LABEL_966;
        }
        if ( v1833 == (LPVOID)-4LL )
        {
          *(_DWORD *)v637 = 0;
          v637[1] = 0LL;
        }
        else
        {
          *(_DWORD *)v637 = v1581;
          v638 = GetProcessHeap();
          v639 = HeapAlloc(v638, 8u, v1834);
          if ( !v639 )
          {
LABEL_852:
            v624 = -1073741801;
            goto LABEL_864;
          }
          v637[1] = (SIZE_T)v639;
          memcpy(v639, (char *)v1833 + 4, v1834);
        }
        if ( v1835 == -4LL )
        {
          *((_DWORD *)v637 + 4) = 0;
          v637[3] = 0LL;
        }
        else
        {
          *((_DWORD *)v637 + 4) = v629;
          v640 = GetProcessHeap();
          v641 = HeapAlloc(v640, 8u, v629);
          if ( !v641 )
            goto LABEL_852;
          v637[3] = (SIZE_T)v641;
          memcpy(v641, (const void *)(v1835 + 4), v629);
        }
        v642 = v1599;
        if ( v1599 )
        {
          v643 = (unsigned int)v1583;
          *((_DWORD *)v637 + 8) = v1583;
          v1596 = v643;
          v644 = GetProcessHeap();
          v645 = HeapAlloc(v644, 8u, v1596);
          if ( !v645 )
            goto LABEL_852;
          v637[5] = (SIZE_T)v645;
          memcpy(v645, v642, v1596);
        }
        else
        {
          *((_DWORD *)v637 + 8) = 0;
          v637[5] = 0LL;
        }
        v1584 = v637;
        v637 = 0LL;
        v624 = 0;
LABEL_864:
        if ( v637 )
        {
          v1596 = v637[1];
          if ( v1596 )
          {
            v646 = GetProcessHeap();
            HeapFree(v646, 0, (LPVOID)v1596);
            v637[1] = 0LL;
          }
          v1596 = v637[3];
          if ( v1596 )
          {
            v647 = GetProcessHeap();
            HeapFree(v647, 0, (LPVOID)v1596);
            v637[3] = 0LL;
          }
          v1596 = v637[5];
          if ( v1596 )
          {
            v648 = GetProcessHeap();
            HeapFree(v648, 0, (LPVOID)v1596);
            v637[5] = 0LL;
          }
          v649 = GetProcessHeap();
          HeapFree(v649, 0, v637);
        }
        goto LABEL_872;
      }
    }
LABEL_1009:
    v1808[0] = 0;
    v1807 = 0;
    v768 = *(void **)&v1808[1];
    if ( *(_QWORD *)&v1808[1] )
    {
      v769 = GetProcessHeap();
      HeapFree(v769, 0, v768);
      *(_QWORD *)&v1808[1] = 0LL;
    }
    v1809[0] = 0LL;
    v770 = v1809[1];
    if ( v1809[1] )
    {
      v771 = GetProcessHeap();
      HeapFree(v771, 0, v770);
      v1809[1] = 0LL;
    }
    v772 = lpMem;
    if ( lpMem )
    {
      v773 = GetProcessHeap();
      HeapFree(v773, 0, v772);
    }
    v774 = (void *)v1836;
    if ( v1836 )
    {
      v775 = GetProcessHeap();
      HeapFree(v775, 0, v774);
    }
  }
  v1654 = v1605;
  v17 = v1714;
  v1832 = 0LL;
  v1732 = (int *)v1838;
LABEL_34:
  sub_18005A728((void **)&v1832);
  if ( LastError >= 0 && v17 == 4 )
    v1712 = *v1732;
  sub_18005A728((void **)&v1732);
  v776 = 0LL;
  v1772 = 0LL;
  v1655 = 0;
  v1597 = 0LL;
  v1656 = 0;
  v1604 = 0;
  v777 = LocalAlloc(0x40u, 4uLL);
  v1837 = v777;
  sub_18005A728(&v1597);
  if ( !v777 )
  {
    v1597 = 0LL;
LABEL_1022:
    v778 = v1604;
    goto LABEL_1023;
  }
  v1597 = v777;
  v779 = 0LL;
  lpMem = 0LL;
  *(_QWORD *)&v1811[1] = 0LL;
  v1657 = 0;
  *(_OWORD *)v1812 = 0LL;
  v1658 = 0;
  v1773 = &unk_180700BF0;
  v780 = GetProcessHeap();
  v781 = HeapAlloc(v780, 8u, 0xA0uLL);
  if ( !v781 )
  {
    v16 = -1073741801;
    LODWORD(v1591) = -1073741801;
LABEL_1079:
    v776 = 0LL;
    goto LABEL_1102;
  }
  v782 = v1773;
  *v781 = *v1773;
  v781[1] = v782[1];
  v781[2] = v782[2];
  v781[3] = v782[3];
  v781[4] = v782[4];
  v781[5] = v782[5];
  v781[6] = v782[6];
  v781[7] = v782[7];
  v781[8] = v782[8];
  v781[9] = v782[9];
  v1836 = (SIZE_T)v781;
  v1730 = &unk_180700B40;
  v783 = GetProcessHeap();
  v784 = HeapAlloc(v783, 8u, 8uLL);
  v785 = v784;
  if ( !v784 )
    goto LABEL_1059;
  *v784 = *v1730;
  lpMem = v784;
  v1768 = __rdtsc();
  LODWORD(v1582) = 0;
  v786 = sub_1800A9610(4u, 4, (unsigned int *)&v1581);
  v16 = v786;
  LODWORD(v1591) = v786;
  v787 = v1594;
  if ( v786 >= 0 )
    v787 = v1581;
  v1594 = v787;
  if ( v786 < 0 )
    goto LABEL_1078;
  v788 = sub_1800A9610(0, v787, (unsigned int *)&v1582);
  v16 = v788 | 0x10000000;
  LODWORD(v1591) = v788 | 0x10000000;
  if ( v788 < 0 )
    goto LABEL_1078;
  v790 = sub_1800A9610(v789, 160, (unsigned int *)&v1594);
  v16 = v790;
  LODWORD(v1591) = v790;
  if ( v790 >= 0 )
    v791 = v1594;
  v1594 = v791;
  if ( v790 < 0 )
    goto LABEL_1078;
  v792 = sub_1800A9610(v1582, v791, (unsigned int *)&v1582);
  v16 = v794 | v792;
  LODWORD(v1591) = v794 | v792;
  if ( (v794 | v792) < 0 )
    goto LABEL_1078;
  v795 = sub_1800A9610(v793, v793 + 4, (unsigned int *)&v1594);
  v16 = v795;
  LODWORD(v1591) = v795;
  if ( v795 >= 0 )
    v796 = v1594;
  v1594 = v796;
  if ( v795 < 0 )
    goto LABEL_1078;
  v797 = sub_1800A9610(v1582, v796, (unsigned int *)&v1582);
  v16 = v799 | v797;
  LODWORD(v1591) = v799 | v797;
  if ( (v799 | v797) < 0 )
    goto LABEL_1078;
  v800 = sub_1800A9610(v798, v798 + 4, (unsigned int *)&v1594);
  v16 = v800;
  LODWORD(v1591) = v800;
  if ( v800 >= 0 )
    v801 = v1594;
  v1594 = v801;
  if ( v800 < 0 )
    goto LABEL_1078;
  v802 = sub_1800A9610(v1582, v801, (unsigned int *)&v1582);
  v16 = v804 | v802;
  LODWORD(v1591) = v804 | v802;
  if ( (v804 | v802) < 0 )
    goto LABEL_1078;
  if ( (int)sub_1800A9630(L"feclient-EfsEnabledBasic", v803, &Src) < 0 )
  {
    v16 = -1073741762;
LABEL_1077:
    LODWORD(v1591) = v16;
    goto LABEL_1078;
  }
  v806 = sub_1800A9610(v805, 2 * ((int)Src + 1), (unsigned int *)&v1594);
  v16 = v806;
  LODWORD(v1591) = v806;
  if ( v806 >= 0 )
    v807 = v1594;
  v1594 = v807;
  if ( v806 < 0 )
    goto LABEL_1078;
  v808 = sub_1800A9610(v1582, v807, (unsigned int *)&v1582);
  v16 = v808 | 0x10000000;
  LODWORD(v1591) = v808 | 0x10000000;
  if ( v808 < 0 )
    goto LABEL_1078;
  v810 = sub_1800A9610(v809, v809, (unsigned int *)&v1594);
  v16 = v810;
  LODWORD(v1591) = v810;
  if ( v810 >= 0 )
    v811 = v1594;
  v1594 = v811;
  if ( v810 < 0 )
    goto LABEL_1078;
  v812 = sub_1800A9610(v1582, v811, (unsigned int *)&v1582);
  v16 = v814 | v812;
  LODWORD(v1591) = v814 | v812;
  if ( (v814 | v812) < 0 )
    goto LABEL_1078;
  v815 = sub_1800A9610(v813, v813, (unsigned int *)&v1594);
  v16 = v815;
  LODWORD(v1591) = v815;
  if ( v815 >= 0 )
    v816 = v1594;
  v1594 = v816;
  if ( v815 < 0 )
    goto LABEL_1078;
  v817 = sub_1800A9610(v1582, v816, (unsigned int *)&v1582);
  v16 = v818 | v817;
  LODWORD(v1591) = v818 | v817;
  if ( (v818 | v817) < 0 )
    goto LABEL_1078;
  v1811[0] = v1582;
  v819 = v1582;
  v820 = GetProcessHeap();
  v821 = HeapAlloc(v820, 8u, v819);
  if ( !v821 )
  {
LABEL_1059:
    v16 = -1073741801;
    goto LABEL_1077;
  }
  *(_QWORD *)&v1811[1] = v821;
  v1810 = 0;
  v1659 = 0;
  v16 = sub_1800A95F0((unsigned __int64)v821, 4LL, (unsigned __int64 *)&v1589);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
  {
LABEL_1078:
    v779 = v781;
    goto LABEL_1079;
  }
  if ( v822 + 2 > (unsigned int *)((char *)v822 + v1811[0]) )
  {
LABEL_1076:
    v16 = -1073741789;
    goto LABEL_1077;
  }
  *v822 = v823;
  *(_DWORD *)v1589 = v1659;
  v824 = ++v1810;
  if ( *(_QWORD *)&v1811[1] )
  {
    v828 = *(int **)&v1811[1];
    Src = *(void **)&v1811[1];
    if ( v824 )
    {
      while ( 1 )
      {
        v829 = sub_1800A9610(4u, *v828, (unsigned int *)&v1582);
        v16 = v829;
        LODWORD(v1591) = v829;
        if ( v829 >= 0 )
          v832 = v1582;
        v1660 = v832;
        if ( v829 < 0 )
          break;
        v16 = sub_1800A95F0(v831, v832, (unsigned __int64 *)&Src);
        LODWORD(v1591) = v16;
        if ( v16 < 0 )
        {
          v826 = 4;
          goto LABEL_1083;
        }
        v828 = (int *)Src;
        if ( v833 + 1 >= v1810 )
          goto LABEL_1074;
      }
      v826 = v830;
      goto LABEL_1083;
    }
LABEL_1074:
    v16 = sub_1800A95F0((unsigned __int64)v828, 4LL, (unsigned __int64 *)&v1589);
    LODWORD(v1591) = v16;
    if ( v16 >= 0 )
    {
      if ( (unsigned __int64)(v834 + 41) > *(_QWORD *)&v1811[1] + (unsigned __int64)v1811[0] )
        goto LABEL_1076;
      *v834 = 160;
      v835 = v1589;
      *(_OWORD *)v1589 = *v781;
      v835[1] = v781[1];
      v835[2] = v781[2];
      v835[3] = v781[3];
      v835[4] = v781[4];
      v835[5] = v781[5];
      v835[6] = v781[6];
      v835[7] = v781[7];
      v835[8] = v781[8];
      v835[9] = v781[9];
      ++v1810;
    }
LABEL_1083:
    v776 = 0LL;
    goto LABEL_1084;
  }
  v825 = sub_1800A9610(v823, 160, (unsigned int *)&v1582);
  v16 = v825;
  LODWORD(v1591) = v825;
  v827 = v1660;
  v776 = 0LL;
  if ( v825 >= 0 )
    v827 = v1582;
  v1660 = v827;
  if ( v825 >= 0 )
  {
    v16 = sub_1800A9610(v1811[0], v827, v1811);
    LODWORD(v1591) = v16;
    if ( v16 >= 0 )
    {
      ++v1810;
      goto LABEL_1085;
    }
  }
LABEL_1084:
  if ( v16 < 0 )
    goto LABEL_1101;
LABEL_1085:
  if ( *(_QWORD *)&v1811[1] )
  {
    v839 = *(int **)&v1811[1];
    Src = *(void **)&v1811[1];
    if ( v1810 )
    {
      while ( 1 )
      {
        v840 = sub_1800A9610(4u, *v839, (unsigned int *)&v1582);
        v16 = v840;
        LODWORD(v1591) = v840;
        if ( v840 >= 0 )
          v843 = v1582;
        v1661 = v843;
        if ( v840 < 0 )
          break;
        v16 = sub_1800A95F0(v842, v843, (unsigned __int64 *)&Src);
        LODWORD(v1591) = v16;
        if ( v16 < 0 )
        {
          v837 = 4;
          goto LABEL_1132;
        }
        v839 = (int *)Src;
        if ( v844 + 1 >= v1810 )
          goto LABEL_1097;
      }
      v837 = v841;
    }
    else
    {
LABEL_1097:
      v16 = sub_1800A95F0((unsigned __int64)v839, 4LL, (unsigned __int64 *)&v1589);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        if ( (unsigned __int64)(v845 + 3) > *(_QWORD *)&v1811[1] + (unsigned __int64)v1811[0] )
          goto LABEL_1099;
        *v845 = 8;
        *(_QWORD *)v1589 = *v785;
        ++v1810;
      }
    }
  }
  else
  {
    v836 = sub_1800A9610(v826, 8, (unsigned int *)&v1582);
    v16 = v836;
    LODWORD(v1591) = v836;
    v838 = v1661;
    if ( v836 >= 0 )
      v838 = v1582;
    v1661 = v838;
    if ( v836 >= 0 )
    {
      v16 = sub_1800A9610(v1811[0], v838, v1811);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        ++v1810;
        goto LABEL_1133;
      }
    }
  }
LABEL_1132:
  if ( v16 < 0 )
    goto LABEL_1101;
LABEL_1133:
  v1767 = v1768;
  if ( *(_QWORD *)&v1811[1] )
  {
    v884 = *(int **)&v1811[1];
    Src = *(void **)&v1811[1];
    if ( v1810 )
    {
      while ( 1 )
      {
        v885 = sub_1800A9610(4u, *v884, (unsigned int *)&v1582);
        v16 = v885;
        LODWORD(v1591) = v885;
        if ( v885 >= 0 )
          v887 = v1582;
        v1662 = v887;
        if ( v885 < 0 )
          break;
        v16 = sub_1800A95F0(v886, v887, (unsigned __int64 *)&Src);
        LODWORD(v1591) = v16;
        if ( v16 < 0 )
          break;
        v884 = (int *)Src;
        if ( v888 + 1 >= v1810 )
          goto LABEL_1145;
      }
    }
    else
    {
LABEL_1145:
      v16 = sub_1800A95F0((unsigned __int64)v884, 4LL, (unsigned __int64 *)&v1589);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        if ( (unsigned __int64)(v889 + 3) > *(_QWORD *)&v1811[1] + (unsigned __int64)v1811[0] )
          goto LABEL_1099;
        *v889 = 8;
        *(_QWORD *)v1589 = v1767;
        ++v1810;
      }
    }
  }
  else
  {
    v882 = sub_1800A9610(v837, 8, (unsigned int *)&v1582);
    v16 = v882;
    LODWORD(v1591) = v882;
    v883 = v1662;
    if ( v882 >= 0 )
      v883 = (unsigned int)v1582;
    v1662 = v883;
    if ( v882 >= 0 )
    {
      v16 = sub_1800A9610(v1811[0], v883, v1811);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        ++v1810;
        goto LABEL_1149;
      }
    }
  }
  if ( v16 < 0 )
    goto LABEL_1101;
LABEL_1149:
  if ( (int)sub_1800A9630(L"feclient-EfsEnabledBasic", v883, &Src) < 0 )
  {
    v16 = -1073741762;
    goto LABEL_1100;
  }
  v16 = sub_1800A95F0((unsigned __int64)Src, 1LL, (unsigned __int64 *)&Src);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1171;
  if ( !(2 * (_DWORD)Src) )
  {
    v16 = -1073741811;
LABEL_1170:
    LODWORD(v1591) = v16;
    goto LABEL_1171;
  }
  if ( !*(_QWORD *)&v1811[1] )
  {
    v890 = sub_1800A9610(4u, 2 * (int)Src, (unsigned int *)&v1582);
    v16 = v890;
    LODWORD(v1591) = v890;
    v891 = v1663;
    if ( v890 >= 0 )
      v891 = v1582;
    v1663 = v891;
    if ( v890 >= 0 )
    {
      v16 = sub_1800A9610(v1811[0], v891, v1811);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        ++v1810;
        v16 = 0;
        LODWORD(v1591) = 0;
      }
    }
    goto LABEL_1171;
  }
  v892 = *(int **)&v1811[1];
  Src = *(void **)&v1811[1];
  v893 = 0;
  if ( !v1810 )
  {
LABEL_1165:
    v16 = sub_1800A95F0((unsigned __int64)v892, 4LL, (unsigned __int64 *)&v1589);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
      goto LABEL_1171;
    if ( (unsigned __int64)v897 + v898 + 4 <= *(_QWORD *)&v1811[1] + (unsigned __int64)v1811[0] )
    {
      *v897 = v898;
      memcpy(v1589, L"feclient-EfsEnabledBasic", (unsigned int)v898);
      ++v1810;
      goto LABEL_1171;
    }
    v16 = -1073741789;
    goto LABEL_1170;
  }
  while ( 1 )
  {
    v894 = sub_1800A9610(4u, *v892, (unsigned int *)&v1582);
    v16 = v894;
    LODWORD(v1591) = v894;
    if ( v894 >= 0 )
      v896 = v1582;
    v1663 = v896;
    if ( v894 < 0 )
      break;
    v16 = sub_1800A95F0(v895, v896, (unsigned __int64 *)&Src);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
      break;
    ++v893;
    v892 = (int *)Src;
    if ( v893 >= v1810 )
      goto LABEL_1165;
  }
LABEL_1171:
  if ( v16 < 0 )
    goto LABEL_1101;
  v1664 = v1656;
  if ( *(_QWORD *)&v1811[1] )
  {
    v902 = *(int **)&v1811[1];
    Src = *(void **)&v1811[1];
    if ( v1810 )
    {
      while ( 1 )
      {
        v903 = sub_1800A9610(4u, *v902, (unsigned int *)&v1582);
        v16 = v903;
        LODWORD(v1591) = v903;
        if ( v903 >= 0 )
          v905 = v1582;
        v1665 = v905;
        if ( v903 < 0 )
          break;
        v16 = sub_1800A95F0(v904, v905, (unsigned __int64 *)&Src);
        LODWORD(v1591) = v16;
        if ( v16 < 0 )
          break;
        v902 = (int *)Src;
        if ( v906 + 1 >= v1810 )
          goto LABEL_1184;
      }
      v900 = 4;
    }
    else
    {
LABEL_1184:
      v16 = sub_1800A95F0((unsigned __int64)v902, 4LL, (unsigned __int64 *)&v1589);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        if ( (unsigned __int64)(v907 + 2) > *(_QWORD *)&v1811[1] + (unsigned __int64)v1811[0] )
          goto LABEL_1099;
        *v907 = v900;
        *(_DWORD *)v1589 = v1664;
        ++v1810;
      }
    }
  }
  else
  {
    v899 = sub_1800A9610(4u, 4, (unsigned int *)&v1582);
    v16 = v899;
    LODWORD(v1591) = v899;
    v901 = v1665;
    if ( v899 >= 0 )
      v901 = v1582;
    v1665 = v901;
    if ( v899 >= 0 )
    {
      v16 = sub_1800A9610(v1811[0], v901, v1811);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        ++v1810;
        goto LABEL_1189;
      }
    }
  }
  if ( v16 < 0 )
    goto LABEL_1101;
LABEL_1189:
  v1666 = v900;
  if ( *(_QWORD *)&v1811[1] )
  {
    v911 = *(int **)&v1811[1];
    Src = *(void **)&v1811[1];
    if ( v1810 )
    {
      while ( 1 )
      {
        v912 = sub_1800A9610(4u, *v911, (unsigned int *)&v1582);
        v16 = v912;
        LODWORD(v1591) = v912;
        if ( v912 >= 0 )
          v915 = v1582;
        v1667 = v915;
        if ( v912 < 0 )
          break;
        v16 = sub_1800A95F0(v914, v915, (unsigned __int64 *)&Src);
        LODWORD(v1591) = v16;
        if ( v16 < 0 )
        {
          v909 = 4;
          goto LABEL_1206;
        }
        v911 = (int *)Src;
        if ( v916 + 1 >= v1810 )
          goto LABEL_1201;
      }
      v909 = v913;
    }
    else
    {
LABEL_1201:
      v16 = sub_1800A95F0((unsigned __int64)v911, 4LL, (unsigned __int64 *)&v1589);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        if ( (unsigned __int64)(v917 + 2) > *(_QWORD *)&v1811[1] + (unsigned __int64)v1811[0] )
          goto LABEL_1099;
        *v917 = v909;
        *(_DWORD *)v1589 = v1666;
        ++v1810;
      }
    }
  }
  else
  {
    v908 = sub_1800A9610(v900, v900, (unsigned int *)&v1582);
    v16 = v908;
    LODWORD(v1591) = v908;
    v910 = v1667;
    if ( v908 >= 0 )
      v910 = v1582;
    v1667 = v910;
    if ( v908 >= 0 )
    {
      v16 = sub_1800A9610(v1811[0], v910, v1811);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        ++v1810;
        goto LABEL_1207;
      }
    }
  }
LABEL_1206:
  if ( v16 < 0 )
    goto LABEL_1101;
LABEL_1207:
  v918 = sub_1800A9610(v909, v909, (unsigned int *)&v1582);
  v16 = v918;
  LODWORD(v1591) = v918;
  v920 = v1593;
  if ( v918 >= 0 )
    v920 = v1582;
  v1593 = v920;
  if ( v918 < 0 )
    goto LABEL_1232;
  LODWORD(v1582) = v920;
  v921 = sub_1800A9610(v919, 8, &v1593);
  v16 = v921;
  LODWORD(v1591) = v921;
  v923 = v922;
  if ( v921 >= 0 )
    v923 = v1593;
  v1593 = v923;
  if ( v921 < 0 )
    goto LABEL_1232;
  v16 = sub_1800A9610(v922, v923, (unsigned int *)&v1582);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1232;
  v925 = sub_1800A9610(v924, v924, &v1593);
  v16 = v925;
  LODWORD(v1591) = v925;
  if ( v925 >= 0 )
    v926 = v1593;
  v1593 = v926;
  if ( v925 < 0 )
    goto LABEL_1232;
  v16 = sub_1800A9610(v1582, v926, (unsigned int *)&v1582);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1232;
  v928 = sub_1800A9610(v927, v927, &v1593);
  v16 = v928;
  LODWORD(v1591) = v928;
  if ( v928 >= 0 )
    v929 = v1593;
  v1593 = v929;
  if ( v928 < 0 )
    goto LABEL_1232;
  v16 = sub_1800A9610(v1582, v929, (unsigned int *)&v1582);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1232;
  v931 = sub_1800A9610(v930, v930, &v1593);
  v16 = v931;
  LODWORD(v1591) = v931;
  if ( v931 >= 0 )
    v932 = v1593;
  v1593 = v932;
  if ( v931 < 0 )
    goto LABEL_1232;
  v16 = sub_1800A9610(v1582, v932, (unsigned int *)&v1582);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1232;
  v934 = sub_1800A9610(v933, v933, &v1593);
  v16 = v934;
  LODWORD(v1591) = v934;
  if ( v934 >= 0 )
    v935 = v1593;
  v1593 = v935;
  if ( v934 < 0 )
  {
LABEL_1232:
    v936 = v1593;
  }
  else
  {
    v16 = sub_1800A9610(v1582, v935, (unsigned int *)&v1582);
    LODWORD(v1591) = v16;
    v936 = v1593;
    if ( v16 >= 0 )
      v936 = v1582;
  }
  LODWORD(v1582) = v936;
  if ( v16 < 0 )
    goto LABEL_1101;
  v937 = 0LL;
  Src = 0LL;
  v938 = 0LL;
  v1744 = 0LL;
  v1600 = 0LL;
  LODWORD(v1581) = 0;
  v1833 = 0LL;
  v1668 = 0LL;
  v1596 = 0LL;
  v1602 = 0LL;
  v1734 = __rdtsc();
  v1669 = 8;
  v939 = sub_1800A9610(8u, v1811[0], &v1669);
  if ( v939 >= 0 )
  {
    v940 = (v1669 + 7) & 0xFFFFFFF8;
    if ( v940 >= v1669 )
    {
      v1669 = (v1669 + 7) & 0xFFFFFFF8;
      v941 = v940;
      v942 = GetProcessHeap();
      v943 = (char *)HeapAlloc(v942, 8u, v941);
      v944 = v943;
      if ( v943 )
      {
        v1584 = v943;
        *(_DWORD *)v943 = v1810;
        v939 = sub_1800A95F0((unsigned __int64)v943, 4LL, (unsigned __int64 *)&v1584);
        if ( v939 >= 0 )
        {
          v946 = v1584;
          *(_DWORD *)v1584 = v1811[0];
          v939 = sub_1800A95F0((unsigned __int64)v946, v945, (unsigned __int64 *)&v1584);
          if ( v939 >= 0 )
          {
            *(_QWORD *)&v944[v1669 - 8] = v1734;
            memcpy(v1584, *(const void **)&v1811[1], v1811[0]);
            Src = v944;
            v776 = 0LL;
            v944 = 0LL;
            v938 = v1669;
          }
        }
        if ( v944 )
        {
          v947 = GetProcessHeap();
          HeapFree(v947, 0, v944);
        }
        v937 = (unsigned __int8 *)Src;
      }
      else
      {
        v939 = -1073741801;
        v937 = 0LL;
      }
    }
    else
    {
      v939 = -1073741675;
    }
  }
  v16 = v939 | 0x10000000;
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1519;
  v1733 = 0LL;
  v1584 = 0LL;
  if ( v937 )
  {
    v1834 = v938;
    if ( v938 && (v1835 = v938 + 8, v950 = sub_180053D1C(v938 + 8), (v1599 = v950) != 0LL) )
    {
      v951 = 0;
      for ( ii = 0LL; ii < v938; ++ii )
        v951 ^= v937[ii];
      v1579 = v951;
      v1838 = (void *)0xC81ECB17B1B54A58LL;
      v953 = v937;
      v954 = v950;
      v955 = 0;
      v956 = -1;
      LODWORD(v1591) = 0;
      LODWORD(v1583) = 0;
      v957 = v938 & 7;
      if ( (v938 & 7) != 0 )
      {
        v958 = 0;
        LODWORD(v1591) = 0;
        LODWORD(v1583) = 0;
        v959 = 56;
        do
        {
          v960 = *v953++;
          if ( v955 >= 4 )
          {
            v958 |= v960 << v959;
            v961 = v1583;
          }
          else
          {
            v961 = (v960 << (v959 - 32)) | v1583;
            LODWORD(v1583) = v961;
          }
          ++v955;
          v959 -= 8;
        }
        while ( v955 < (int)v957 );
        LODWORD(v1591) = v958;
        v955 = v961 ^ 0xB17A307A;
        v962 = v958 ^ 0x42F6B18D;
        v963 = v961 ^ 0xB17A307A;
        v964 = v962;
        v965 = 0;
        if ( (v938 & 7) != 0 )
        {
          do
          {
            v1832 = (SIZE_T)(v954 + 1);
            if ( v965 >= 4 )
            {
              v964 = __ROL4__(v964, 8);
              v966 = v964;
            }
            else
            {
              v963 = __ROL4__(v963, 8);
              v966 = v963;
            }
            *v954 = v966;
            ++v965;
            v954 = (_BYTE *)v1832;
          }
          while ( v965 < (int)v957 );
        }
        if ( v957 <= 4 )
        {
          v956 = 0;
          if ( v957 < 4 )
            v955 = (unsigned int)v955 >> (8 * (4 - v957)) << (8 * (4 - v957));
        }
        else
        {
          v956 = v962 >> (8 * (8 - v957)) << (8 * (8 - v957));
        }
      }
      v1603 = (unsigned __int8 *)(v938 >> 3);
      if ( v938 >> 3 )
      {
        v967 = HIDWORD(v1838);
        LODWORD(v1585) = HIWORD(v1838);
        v1580 = 19032;
        LODWORD(dwBytes) = WORD1(v1838);
        v1601 = WORD2(v1838);
        v1588 = v954 + 7;
        v968 = v953 + 2;
        v969 = (unsigned __int64)v1603;
        v970 = (int)v1591;
        v971 = v1583;
        v972 = HIDWORD(v1838) ^ 0xB1B54A58;
        v973 = WORD2(v1838);
        do
        {
          v974 = v968[1] | ((*v968 | ((*(v968 - 1) | (*(v968 - 2) << 8)) << 8)) << 8);
          v975 = v968[5] | ((v968[4] | ((v968[3] | (v968[2] << 8)) << 8)) << 8);
          v976 = v975 ^ v956;
          v1603 = v968 + 8;
          v977 = v967 ^ (v976 - 19032) ^ v974 ^ v955;
          v978 = (dwBytes * __ROR4__(v977 ^ v967, 15) + __ROR4__(v977, 7)) ^ v976;
          v979 = (v973 * __ROR4__(v978 - 1313519016, 9) - __ROR4__(v978, 10)) ^ v977;
          v980 = (v1585 * __ROL4__(v973 ^ v979, 4) + __ROL4__(v979, 5)) ^ v978;
          v981 = (v967 - (v980 ^ 0xB1B54A58)) ^ v979;
          v982 = (WORD1(v1838) * (v981 - 19032) - (v981 >> 6)) ^ v980;
          v983 = (19032 * (v973 ^ __ROR4__(v982, 15))) ^ v981;
          v984 = (v973 * (HIWORD(v1838) + __ROR4__(~v983, 3))) ^ v982;
          v985 = (v984 - v967 - 19032) ^ v983;
          v986 = (dwBytes * (v1585 ^ v985)) ^ __ROR4__(v985, 10) ^ v984;
          v987 = (v973 * __ROL4__(v986 ^ 0x4A58, 6)) ^ __ROR4__(v986, 3) ^ v985;
          v988 = (19032 * (__ROR4__(v987, 15) - HIWORD(v1838))) ^ v986;
          v989 = (v988 >> 15) ^ (19032 * __ROL4__(v988 - v973, 3)) ^ (v988 >> 1) ^ (19032 * (HIWORD(v1838) ^ v988)) ^ v987;
          v990 = (WORD1(v1838) * (v989 - v973) - (v989 >> 13)) ^ v988;
          v991 = (v973 * __ROR4__(-1313519016 - v990, 9)) ^ __ROR4__(v990, 11) ^ v989;
          v992 = (v991 - HIWORD(v1838) + 1313519016) ^ v990;
          v993 = (19032 * (dwBytes ^ v992) - __ROR4__(v992, 7)) ^ v991;
          v994 = (dwBytes * __ROL4__(HIWORD(v1838) ^ v993, 4) - __ROR4__(v993, 16)) ^ v992;
          v995 = (v973 * __ROR4__(-1313519016 - v994, 10) + __ROR4__(v994, 4)) ^ v993;
          v996 = (v1585 * __ROR4__(v995 + 1313519016, 4)) ^ __ROR4__(v995, 9) ^ v994;
          v997 = (19032 * __ROL4__(v996 ^ v967, 8) - __ROL4__(v996, 2)) ^ v995;
          v998 = (__ROR4__(v967 - v997, 11) * WORD1(v1838) - __ROR4__(v997, 12)) ^ v996;
          v999 = (v998 >> 8) ^ (v973 * (v998 ^ WORD1(v1838))) ^ v997;
          v1000 = v999 ^ v972 ^ v998;
          v1001 = v971 ^ v999;
          v1002 = v970 ^ v1000;
          v1003 = v1588;
          *((char *)v1588 - 4) = v1001;
          v1004 = __ROR4__(v1001, 8);
          *v1003 = v1002;
          v1005 = __ROR4__(v1002, 8);
          *(v1003 - 5) = v1004;
          v1006 = __ROR4__(v1004, 8);
          *(v1003 - 1) = v1005;
          v1007 = __ROR4__(v1005, 8);
          *(v1003 - 6) = v1006;
          v1008 = __ROR4__(v1006, 8);
          *(v1003 - 2) = v1007;
          v1009 = __ROR4__(v1007, 8);
          *(v1003 - 7) = v1008;
          *(v1003 - 3) = v1009;
          v955 = __ROR4__(v1008, 8);
          v956 = __ROR4__(v1009, 8);
          v971 = v974;
          v970 = v975;
          v1588 = v1003 + 8;
          --v969;
          v967 = HIDWORD(v1838);
          v968 = v1603;
        }
        while ( v969 );
        v951 = v1579;
        v4 = v1729;
        v776 = v1584;
        v938 = v1834;
      }
      v1010 = v1599;
      *(_QWORD *)((char *)v1599 + v938) = v951;
      v1733 = v1010;
      v1011 = v1835;
      v1731 = v1835;
      v1725 = &qword_180700B38;
      v1724 = 8LL;
      v1723 = xmmword_180700B50;
      v1721 = 160LL;
      v1012 = GetProcessHeap();
      v1013 = HeapAlloc(v1012, 8u, 0x30uLL);
      v1014 = v1013;
      if ( v1013 )
      {
        *v1013 = v1011;
        v1015 = GetProcessHeap();
        v1016 = HeapAlloc(v1015, 8u, v1011);
        if ( v1016 )
        {
          *((_QWORD *)v1014 + 1) = v1016;
          memcpy(v1016, v1010, v1011);
          v1014[4] = 160;
          v1017 = GetProcessHeap();
          v1018 = HeapAlloc(v1017, 8u, 0xA0uLL);
          v949 = 0LL;
          if ( !v1018 )
            goto LABEL_1276;
          *((_QWORD *)v1014 + 3) = v1018;
          *v1018 = xmmword_180700B50[0];
          v1018[1] = xmmword_180700B50[1];
          v1018[2] = xmmword_180700B50[2];
          v1018[3] = xmmword_180700B50[3];
          v1018[4] = xmmword_180700B50[4];
          v1018[5] = xmmword_180700B50[5];
          v1018[6] = xmmword_180700B50[6];
          v1018[7] = xmmword_180700B50[7];
          v1018[8] = xmmword_180700B50[8];
          v1018[9] = xmmword_180700B50[9];
          v1014[8] = 8;
          v1019 = GetProcessHeap();
          v1020 = HeapAlloc(v1019, 8u, 8uLL);
          if ( v1020 )
          {
            *((_QWORD *)v1014 + 5) = v1020;
            v948 = 0;
            *v1020 = qword_180700B38;
            v776 = v1014;
            v1014 = 0LL;
          }
          else
          {
LABEL_1276:
            v948 = -1073741801;
          }
        }
        else
        {
          v948 = -1073741801;
          v949 = 0LL;
        }
        if ( v1014 )
        {
          v1021 = (void *)*((_QWORD *)v1014 + 1);
          if ( v1021 )
          {
            v1022 = GetProcessHeap();
            HeapFree(v1022, 0, v1021);
            *((_QWORD *)v1014 + 1) = 0LL;
          }
          v1023 = (void *)*((_QWORD *)v1014 + 3);
          if ( v1023 )
          {
            v1024 = GetProcessHeap();
            HeapFree(v1024, 0, v1023);
            *((_QWORD *)v1014 + 3) = 0LL;
          }
          v949 = (void *)*((_QWORD *)v1014 + 5);
          if ( v949 )
          {
            v1025 = GetProcessHeap();
            HeapFree(v1025, 0, v949);
            v949 = 0LL;
            *((_QWORD *)v1014 + 5) = 0LL;
          }
          v1026 = GetProcessHeap();
          HeapFree(v1026, 0, v1014);
        }
      }
      else
      {
        v948 = -1073741801;
        v949 = 0LL;
      }
      if ( v948 >= 0 )
      {
        v1744 = v776;
        v776 = v949;
      }
    }
    else
    {
      v948 = -1073741823;
      v949 = 0LL;
    }
    v1027 = v1733;
    if ( v1733 )
    {
      v1028 = GetProcessHeap();
      HeapFree(v1028, 0, v1027);
      v1733 = v949;
    }
    if ( v776 )
    {
      v1029 = (void *)v776[1];
      if ( v1029 )
      {
        v1030 = GetProcessHeap();
        HeapFree(v1030, 0, v1029);
        v776[1] = v949;
      }
      v1031 = (void *)v776[3];
      if ( v1031 )
      {
        v1032 = GetProcessHeap();
        HeapFree(v1032, 0, v1031);
        v776[3] = v949;
      }
      v1033 = (void *)v776[5];
      if ( v1033 )
      {
        v1034 = GetProcessHeap();
        HeapFree(v1034, 0, v1033);
        v776[5] = v949;
      }
      v1035 = GetProcessHeap();
      HeapFree(v1035, 0, v776);
    }
  }
  else
  {
    v948 = -1073741811;
    v949 = 0LL;
  }
  v16 = v948 | 0x10000000;
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1519;
  v1036 = (const void **)v1744;
  LODWORD(v1832) = 4;
  v1038 = sub_1800A9610(4u, *(_DWORD *)v1744, (unsigned int *)&v1832);
  if ( v1038 < 0
    || (v1038 = sub_1800A9610(v1832, v1037, (unsigned int *)&v1832), v1038 < 0)
    || (v1038 = sub_1800A9610(v1832, *((_DWORD *)v1036 + 4), (unsigned int *)&v1832), v1038 < 0)
    || (v1038 = sub_1800A9610(v1832, v1039, (unsigned int *)&v1832), v1038 < 0) )
  {
    v1040 = v1670;
  }
  else
  {
    v1038 = sub_1800A9610(v1832, *((_DWORD *)v1036 + 8), (unsigned int *)&v1832);
    v1040 = v1670;
    if ( v1038 >= 0 )
      v1040 = v1832;
    v1670 = v1040;
  }
  if ( v1038 >= 0 )
  {
    v1041 = v1040;
    v1042 = GetProcessHeap();
    v1043 = HeapAlloc(v1042, 8u, v1041);
    v1044 = v1043;
    if ( v1043 )
    {
      v1588 = v1043;
      *v1043 = *(_DWORD *)v1036;
      v1038 = sub_1800A95F0((unsigned __int64)v1043, 4LL, (unsigned __int64 *)&v1588);
      if ( v1038 >= 0 )
      {
        memcpy(v1588, v1036[1], *(unsigned int *)v1036);
        v1038 = sub_1800A95F0((unsigned __int64)v1588, *(unsigned int *)v1036, (unsigned __int64 *)&v1588);
        if ( v1038 >= 0 )
        {
          v1045 = v1588;
          *(_DWORD *)v1588 = *((_DWORD *)v1036 + 4);
          v1038 = sub_1800A95F0((unsigned __int64)v1045, 4LL, (unsigned __int64 *)&v1588);
          if ( v1038 >= 0 )
          {
            memcpy(v1588, v1036[3], *((unsigned int *)v1036 + 4));
            v1038 = sub_1800A95F0((unsigned __int64)v1588, *((unsigned int *)v1036 + 4), (unsigned __int64 *)&v1588);
            if ( v1038 >= 0 )
            {
              v1046 = v1588;
              *(_DWORD *)v1588 = *((_DWORD *)v1036 + 8);
              v1038 = sub_1800A95F0((unsigned __int64)v1046, 4LL, (unsigned __int64 *)&v1588);
              if ( v1038 >= 0 )
              {
                memcpy(v1588, v1036[5], *((unsigned int *)v1036 + 8));
                v1038 = sub_1800A95F0((unsigned __int64)v1588, *((unsigned int *)v1036 + 8), (unsigned __int64 *)&v1588);
                if ( v1038 >= 0 )
                {
                  v1600 = (SIZE_T)v1044;
                  v1044 = v949;
                  LODWORD(v1581) = v1670;
                }
              }
            }
          }
        }
      }
      if ( v1044 )
      {
        v1047 = GetProcessHeap();
        HeapFree(v1047, 0, v1044);
      }
    }
    else
    {
      v1038 = -1073741801;
    }
  }
  v16 = v1038 | 0x10000000;
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
    goto LABEL_1519;
  v1774 = v949;
  v1671 = (int)v949;
  v1775 = v949;
  v1048 = (int)v949;
  v1672 = (int)v949;
  v1673 = 8;
  v1049 = sub_1800A9610(8u, v1582, &v1673);
  v16 = v1051 | v1049;
  LODWORD(v1591) = v1051 | v1049;
  if ( (v1051 | v1049) >= 0 )
  {
    v1052 = (v1673 + 7) & 0xFFFFFFF8;
    if ( v1052 >= v1673 )
    {
      v1675 = (v1673 + 7) & 0xFFFFFFF8;
      v16 = sub_1800A9610(v1052, v1050, &v1675);
      LODWORD(v1591) = v16;
      v1053 = v1674;
      if ( v16 >= 0 )
        v1053 = v1675;
      v1674 = v1053;
    }
    else
    {
      v16 = -1073741675;
      LODWORD(v1591) = -1073741675;
    }
    if ( v16 < 0 )
      goto LABEL_1519;
    if ( *(void **)&v1811[1] == v949 || v1810 <= 1 )
      goto LABEL_1330;
    v1054 = *(unsigned int **)&v1811[1];
    v1588 = *(void **)&v1811[1];
    while ( 1 )
    {
      v1055 = *v1054;
      v16 = sub_1800A95F0((unsigned __int64)v1054, 4LL, (unsigned __int64 *)&v1588);
      LODWORD(v1591) = v16;
      if ( v16 < 0 )
        break;
      v16 = sub_1800A95F0((unsigned __int64)v1588, v1055, (unsigned __int64 *)&v1588);
      LODWORD(v1591) = v16;
      if ( v16 < 0 )
        break;
      v1054 = (unsigned int *)v1588;
      if ( v1056 != -1 )
      {
        v16 = sub_1800A95F0((unsigned __int64)v1588, 4LL, (unsigned __int64 *)&v1588);
        LODWORD(v1591) = v16;
        if ( v16 >= 0 )
        {
          v1671 = v1057;
          v1058 = v1588;
          if ( !v1057 )
            v1058 = v949;
          v1774 = v1058;
        }
        break;
      }
    }
    if ( v16 < 0 )
      goto LABEL_1519;
    if ( v1810 <= 2 )
    {
LABEL_1330:
      v16 = -1073741811;
      LODWORD(v1591) = -1073741811;
    }
    else
    {
      v1059 = *(unsigned int **)&v1811[1];
      v1588 = *(void **)&v1811[1];
      while ( 1 )
      {
        v1060 = *v1059;
        v16 = sub_1800A95F0((unsigned __int64)v1059, 4LL, (unsigned __int64 *)&v1588);
        LODWORD(v1591) = v16;
        if ( v16 < 0 )
          break;
        v16 = sub_1800A95F0((unsigned __int64)v1588, v1060, (unsigned __int64 *)&v1588);
        LODWORD(v1591) = v16;
        if ( v16 < 0 )
          break;
        v1059 = (unsigned int *)v1588;
        if ( (unsigned int)(v1062 + 1) >= 2 )
        {
          v16 = sub_1800A95F0((unsigned __int64)v1588, 4LL, (unsigned __int64 *)&v1588);
          LODWORD(v1591) = v16;
          if ( v16 >= 0 )
          {
            v1048 = v1063;
            v1672 = v1063;
            v1064 = v1588;
            if ( !v1063 )
              v1064 = v949;
            v1775 = v1064;
          }
          break;
        }
      }
      if ( v16 < 0 )
        goto LABEL_1519;
      LODWORD(v1832) = 4;
      v16 = sub_1800A9610(4u, v1061, (unsigned int *)&v1832);
      LODWORD(v1591) = v16;
      if ( v16 < 0
        || (v16 = sub_1800A9610(v1832, v1065, (unsigned int *)&v1832), LODWORD(v1591) = v16, v16 < 0)
        || (v16 = sub_1800A9610(v1832, v1066, (unsigned int *)&v1832), LODWORD(v1591) = v16, v16 < 0)
        || (v16 = sub_1800A9610(v1832, 4, (unsigned int *)&v1832), LODWORD(v1591) = v16, v16 < 0) )
      {
        v1067 = v1676;
      }
      else
      {
        v16 = sub_1800A9610(v1832, v1048, (unsigned int *)&v1832);
        LODWORD(v1591) = v16;
        v1067 = v1676;
        if ( v16 >= 0 )
          v1067 = v1832;
        v1676 = v1067;
      }
      if ( v16 < 0 )
        goto LABEL_1519;
      if ( v1067 > 0x400000 )
      {
        v16 = -2147418113;
LABEL_1518:
        LODWORD(v1591) = v16;
        goto LABEL_1519;
      }
      LODWORD(v1668) = v1067;
    }
  }
  if ( v16 < 0 )
    goto LABEL_1519;
  v1068 = v1668;
  v1069 = GetProcessHeap();
  v1070 = (unsigned int *)HeapAlloc(v1069, 8u, v1068);
  if ( v1070 )
  {
    v1071 = v1070;
    v1833 = v1070;
    v16 = 0x10000000;
  }
  else
  {
    v16 = -805306345;
    v1071 = (unsigned int *)v1833;
  }
  LODWORD(v1591) = v16;
  v1072 = (void *)v1600;
  if ( v16 < 0 )
    goto LABEL_1520;
  if ( v1600 && v1071 )
  {
    v1824[0] = v1600;
    v1825 = v1581;
    v1824[1] = v1071;
    v1826 = v1668;
    v1827 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1776)
      && (v1075 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                          v1776,
                                                                                          "NtQuerySystemInformation")) != 0LL )
    {
      v1076 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1075)(134LL, v1824);
      v16 = v1076 | 0x10000000;
      v1074 = v1668;
      if ( v1076 >= 0 )
        v1074 = v1826;
      LODWORD(v1668) = v1074;
    }
    else
    {
      v1073 = GetLastError();
      LODWORD(v1591) = v1073;
      v16 = v1073;
      if ( v1073 > 0 )
      {
        v16 = (unsigned __int16)v1073 | 0x80070000;
        LODWORD(v1591) = v16;
      }
      v1074 = v1668;
      if ( v16 < 0 )
      {
LABEL_1381:
        if ( v16 == -805306333 )
        {
          v16 = -2147024774;
          LODWORD(v1591) = -2147024774;
          goto LABEL_1520;
        }
        if ( v16 < 0 )
          goto LABEL_1520;
        v1588 = 0LL;
        if ( v1074 < 4 )
          goto LABEL_1385;
        v1078 = *v1071;
        v1079 = v1071 + 1;
        if ( v1071 + 1 >= v1071 )
        {
          if ( v1074 - 4 < (unsigned int)v1078 )
            goto LABEL_1385;
          v1080 = (unsigned int *)((char *)v1079 + v1078);
          v1584 = (char *)v1079 + v1078;
          if ( (unsigned int *)((char *)v1079 + v1078) >= v1079 && (unsigned int)v1078 < 0xFFFFFFFC )
          {
            if ( v1074 - ((_DWORD)v1078 + 4) < 4 )
              goto LABEL_1385;
            v1081 = *v1080;
            v1082 = v1080 + 1;
            if ( v1080 + 1 >= v1080 )
            {
              v1083 = v1078 + 8;
              if ( (int)v1078 + 8 >= (unsigned int)(v1078 + 4) )
              {
                if ( v1074 - v1083 < (unsigned int)v1081 )
                  goto LABEL_1385;
                v1084 = (unsigned int *)((char *)v1082 + v1081);
                if ( (unsigned int *)((char *)v1082 + v1081) >= v1082 )
                {
                  v1085 = v1083 + v1081;
                  if ( v1083 + (unsigned int)v1081 >= v1083 )
                  {
                    if ( v1074 - v1085 < 4 )
                      goto LABEL_1385;
                    v1086 = *v1084;
                    v1834 = (SIZE_T)(v1084 + 1);
                    if ( v1084 + 1 >= v1084 )
                    {
                      v1087 = v1085 + 4;
                      if ( v1085 + 4 >= v1085 )
                      {
                        if ( v1074 - v1087 < (unsigned int)v1086 )
                          goto LABEL_1385;
                        if ( v1087 + (unsigned int)v1086 >= v1087 )
                        {
                          if ( v1074 == v1087 + (_DWORD)v1086 && (unsigned int)(v1086 + v1081 + v1078) + 12LL == v1074 )
                          {
                            v1088 = GetProcessHeap();
                            v1089 = HeapAlloc(v1088, 8u, 0x30uLL);
                            if ( !v1089 )
                            {
                              v1077 = -1073741801;
LABEL_1427:
                              v1105 = 0LL;
                              if ( v1077 < 0 )
                                v1105 = v1588;
                              v1106 = (unsigned int *)v1588;
                              if ( v1077 < 0 )
                                v1106 = 0LL;
                              v1596 = (SIZE_T)v1106;
                              if ( v1105 )
                              {
                                v1107 = (void *)v1105[1];
                                if ( v1107 )
                                {
                                  v1108 = GetProcessHeap();
                                  HeapFree(v1108, 0, v1107);
                                  v1105[1] = 0LL;
                                }
                                v1109 = (void *)v1105[3];
                                if ( v1109 )
                                {
                                  v1110 = GetProcessHeap();
                                  HeapFree(v1110, 0, v1109);
                                  v1105[3] = 0LL;
                                }
                                v1111 = (void *)v1105[5];
                                if ( v1111 )
                                {
                                  v1112 = GetProcessHeap();
                                  HeapFree(v1112, 0, v1111);
                                  v1105[5] = 0LL;
                                }
                                v1113 = GetProcessHeap();
                                HeapFree(v1113, 0, v1105);
                                v1596 = (SIZE_T)v1106;
                              }
LABEL_1441:
                              v16 = v1077 | 0x10000000;
                              LODWORD(v1591) = v16;
                              if ( v16 >= 0 )
                              {
                                v1114 = 0LL;
                                v1777 = 0LL;
                                v1115 = 0;
                                v1588 = 0LL;
                                if ( !v1106 || (v1603 = (unsigned __int8 *)*((_QWORD *)v1106 + 1)) == 0LL || !*v1106 )
                                {
                                  v16 = -805306355;
                                  goto LABEL_1518;
                                }
                                v1116 = *v1106;
                                LODWORD(v1832) = 0;
                                if ( v1116 )
                                {
                                  v1117 = v1116 - 8;
                                  v1584 = (LPVOID)v1117;
                                  v1118 = sub_180053D1C(v1117);
                                  v1834 = (SIZE_T)v1118;
                                  v1119 = 0;
                                  if ( v1118 )
                                  {
                                    v1120 = 0;
                                    v1835 = 0x7F1137FAB69605ELL;
                                    v1121 = v1603;
                                    v1122 = v1118;
                                    v1123 = v1117 & 7;
                                    if ( (v1117 & 7) != 0 )
                                    {
                                      LODWORD(v1591) = 0;
                                      LODWORD(v1582) = 0;
                                      v1124 = 56;
                                      v1125 = 0;
                                      do
                                      {
                                        v1126 = *v1121++;
                                        if ( v1119 >= 4 )
                                        {
                                          v1125 |= v1126 << v1124;
                                          v1127 = v1582;
                                        }
                                        else
                                        {
                                          v1127 = (v1126 << (v1124 - 32)) | v1582;
                                          LODWORD(v1582) = v1127;
                                        }
                                        ++v1119;
                                        v1124 -= 8;
                                      }
                                      while ( v1119 < (int)v1123 );
                                      LODWORD(v1591) = v1125;
                                      v1128 = v1127 ^ 0x92F65A5;
                                      v1129 = v1125 ^ 0x699A899C;
                                      v1130 = v1127 ^ 0x92F65A5;
                                      v1131 = v1125 ^ 0x699A899C;
                                      LODWORD(v1581) = 0;
                                      if ( (v1117 & 7) != 0 )
                                      {
                                        v1132 = v1581;
                                        do
                                        {
                                          v1599 = v1122 + 1;
                                          if ( v1132 >= 4 )
                                          {
                                            v1131 = __ROL4__(v1131, 8);
                                            v1133 = v1131;
                                          }
                                          else
                                          {
                                            v1130 = __ROL4__(v1130, 8);
                                            v1133 = v1130;
                                          }
                                          *v1122 = v1133;
                                          ++v1132;
                                          v1122 = v1599;
                                        }
                                        while ( v1132 < (int)v1123 );
                                      }
                                      if ( v1123 <= 4 )
                                      {
                                        v1119 = 0;
                                        if ( v1123 < 4 )
                                          v1128 = v1128 >> (8 * (4 - v1123)) << (8 * (4 - v1123));
                                      }
                                      else
                                      {
                                        v1119 = v1129 >> (8 * (8 - v1123)) << (8 * (8 - v1123));
                                      }
                                    }
                                    else
                                    {
                                      LODWORD(v1582) = 0;
                                      LODWORD(v1591) = -1;
                                      v1128 = 0;
                                    }
                                    if ( v1117 >> 3 )
                                    {
                                      v1134 = HIDWORD(v1835);
                                      LODWORD(v1581) = WORD2(v1835);
                                      LODWORD(v1583) = WORD1(v1835);
                                      LODWORD(v1585) = HIWORD(v1835);
                                      v1580 = 24670;
                                      v1135 = v1122 + 7;
                                      v1136 = v1121 + 2;
                                      v1137 = v1117 >> 3;
                                      v1138 = v1582;
                                      v1139 = (int)v1591;
                                      v1140 = WORD2(v1835);
                                      do
                                      {
                                        v1141 = v1136[1] | ((*v1136 | ((*(v1136 - 1) | (*(v1136 - 2) << 8)) << 8)) << 8);
                                        v1142 = v1136[5] | ((v1136[4] | ((v1136[3] | (v1136[2] << 8)) << 8)) << 8);
                                        v1143 = v1141 ^ v1128;
                                        v1136 += 8;
                                        v1144 = v1143 ^ v1134 ^ 0xAB69605E ^ v1142 ^ v1119;
                                        v1145 = (v1140 * __ROL4__(v1144 + 1419157410, 5) + __ROL4__(v1144, 10)) ^ v1143;
                                        v1146 = (v1583 * __ROR4__(v1145 + v1134, 9) - __ROL4__(v1145, 2)) ^ v1144;
                                        v1147 = (v1580 * (v1146 - v1140) - (v1146 >> 13)) ^ v1145;
                                        v1148 = (v1585 * __ROL4__(WORD1(v1835) ^ v1147, 6) - __ROL4__(v1147, 2)) ^ v1146;
                                        v1149 = (v1134 - (v1148 ^ 0xAB69605E)) ^ v1147;
                                        v1150 = (v1583 * (v1140 ^ v1149)) ^ __ROR4__(v1149, 6) ^ v1148;
                                        v1151 = (v1580 * __ROR4__(v1150 + v1134, 15) + __ROL4__(v1150, 2)) ^ v1149;
                                        v1152 = (v1585 * __ROR4__(v1151 + 1419157410, 14) - __ROL4__(v1151, 8)) ^ v1150;
                                        v1153 = (v1140 * __ROR4__(v1152 ^ 0xAB69605E, 12)) ^ __ROR4__(v1152, 10) ^ v1151;
                                        v1154 = (v1153 >> 10) ^ (WORD1(v1835) * (HIWORD(v1835) ^ v1153)) ^ v1152;
                                        v1155 = (HIWORD(v1835) * (v1580 + __ROR4__(~v1154, 5))) ^ v1153;
                                        v1156 = (v1155 - HIWORD(v1835)) ^ 0xAB69605E ^ v1154;
                                        v1157 = ((v1156 >> 2) + v1140 * __ROL4__(v1156 ^ HIWORD(v1835), 2)) ^ v1155;
                                        v1158 = (v1583 * __ROR4__(v1157 - v1134, 6) + __ROL4__(v1157, 7)) ^ v1156;
                                        v1159 = (v1580 * (v1158 ^ v1140) + __ROR4__(v1158, 9)) ^ v1157;
                                        v1160 = (v1585 * __ROL4__(v1159 ^ WORD1(v1835), 5) + __ROL4__(v1159, 7)) ^ v1158;
                                        v1161 = v1134 ^ v1160 ^ 0xAB69605E ^ v1159;
                                        v1162 = (v1140 * (__ROR4__(v1161, 3) - WORD1(v1835))) ^ v1160;
                                        v1163 = (v1580 * __ROR4__(v1162 - v1134, 1) - __ROR4__(v1162, 6)) ^ v1161;
                                        v1164 = (v1585 * __ROL4__(v1163 - 1419157410, 3) + __ROL4__(v1163, 14)) ^ v1162;
                                        v1165 = (v1140 * __ROL4__(v1164 - 1419157410, 15) - __ROR4__(v1164, 14)) ^ v1163;
                                        v1166 = (v1165 >> 3) ^ (WORD1(v1835) * (v1165 ^ v1580)) ^ v1164;
                                        v1167 = (v1580 * __ROL4__(v1134 ^ v1166, 4)) ^ __ROL4__(v1166, 2) ^ v1138 ^ v1165;
                                        v1168 = v1139 ^ v1166;
                                        *(v1135 - 4) = v1167;
                                        v1169 = __ROR4__(v1167, 8);
                                        *v1135 = v1168;
                                        v1170 = __ROR4__(v1168, 8);
                                        *(v1135 - 5) = v1169;
                                        v1171 = __ROR4__(v1169, 8);
                                        *(v1135 - 1) = v1170;
                                        v1172 = __ROR4__(v1170, 8);
                                        *(v1135 - 6) = v1171;
                                        v1173 = __ROR4__(v1171, 8);
                                        *(v1135 - 2) = v1172;
                                        v1174 = __ROR4__(v1172, 8);
                                        *(v1135 - 7) = v1173;
                                        *(v1135 - 3) = v1174;
                                        v1128 = __ROR4__(v1173, 8);
                                        v1119 = __ROR4__(v1174, 8);
                                        v1138 = v1141;
                                        v1139 = v1142;
                                        v1135 += 8;
                                        --v1137;
                                      }
                                      while ( v1137 );
                                      v1120 = 0;
                                      v4 = v1729;
                                      v1115 = (unsigned int)v1588;
                                      v1117 = (SIZE_T)v1584;
                                      v1118 = (_BYTE *)v1834;
                                    }
                                    for ( jj = 0LL; jj < v1117; ++jj )
                                      v1120 ^= v1118[jj];
                                    if ( v1120 == *(_QWORD *)&v1603[v1117] )
                                    {
                                      v1114 = v1118;
                                      v1777 = v1118;
                                      v1118 = 0LL;
                                      v1115 = v1117;
                                      v1176 = v1832;
                                    }
                                    else
                                    {
                                      v1176 = -1073425151;
                                      v1114 = v1777;
                                    }
                                    if ( v1118 )
                                    {
                                      sub_18005EB70(v1118);
                                      v1114 = v1777;
                                    }
                                    if ( v1176 >= 0 )
                                    {
                                      v1602 = (SIZE_T)v1114;
                                      v1114 = 0LL;
                                      v1777 = 0LL;
                                      HIDWORD(v1668) = v1115;
                                      v16 = 0x10000000;
                                      goto LABEL_1480;
                                    }
                                  }
                                  else
                                  {
                                    v1114 = v1777;
                                  }
                                }
                                v16 = -805306367;
                                v1115 = HIDWORD(v1668);
LABEL_1480:
                                LODWORD(v1591) = v16;
                                if ( v1114 )
                                {
                                  v1177 = GetProcessHeap();
                                  HeapFree(v1177, 0, v1114);
                                  v1777 = 0LL;
                                  v1115 = HIDWORD(v1668);
                                }
                                if ( v16 < 0 )
                                  goto LABEL_1519;
                                LODWORD(v1832) = 0;
                                v1588 = (void *)v1602;
                                if ( v1115 >= 4 )
                                {
                                  LODWORD(v1591) = *(_DWORD *)v1602;
                                  v1178 = sub_1800A95F0(v1602, 4LL, (unsigned __int64 *)&v1588);
                                  if ( v1178 < 0 )
                                    goto LABEL_1517;
                                  v1178 = sub_1800A9610(0, 4, (unsigned int *)&v1832);
                                  if ( v1178 < 0 )
                                    goto LABEL_1517;
                                  if ( v1115 - (unsigned int)v1832 >= 4 )
                                  {
                                    v1178 = sub_1800A95F0((unsigned __int64)v1588, 4LL, (unsigned __int64 *)&v1588);
                                    if ( v1178 < 0 )
                                      goto LABEL_1517;
                                    v1178 = sub_1800A9610(v1832, 4, (unsigned int *)&v1832);
                                    if ( v1178 < 0 )
                                      goto LABEL_1517;
                                    if ( v1115 - (unsigned int)v1832 >= v1179 )
                                    {
                                      v1178 = sub_1800A9610(v1832, v1179, (unsigned int *)&v1832);
                                      if ( v1178 < 0 )
                                        goto LABEL_1517;
                                      v1183 = (unsigned int)v1181;
                                      v1184 = v1588;
                                      if ( (unsigned __int64)v1115 + v1180 >= (unsigned __int64)v1588 + v1181
                                        && v1180 + v1115 - (unsigned __int64)v1588 - v1181 < 8 )
                                      {
                                        v1185 = v1182;
                                        v1178 = (int)v1182;
                                        LODWORD(v1832) = (_DWORD)v1182;
                                        if ( !v1588 )
                                          goto LABEL_1506;
                                        v1178 = sub_1800A95F0(
                                                  (unsigned __int64)v1588,
                                                  (unsigned int)v1181,
                                                  (unsigned __int64 *)&v1588);
                                        if ( v1178 < 0 )
                                          goto LABEL_1514;
                                        v1187 = (unsigned __int8 *)v1588;
                                        if ( v1184 < v1588 )
                                        {
                                          while ( 1 )
                                          {
                                            v1178 = sub_1800A95F0(v1186, 4LL, (unsigned __int64 *)&v1588);
                                            if ( v1178 < 0 )
                                              goto LABEL_1517;
                                            if ( (unsigned __int64)v1588 > v1189 )
                                              goto LABEL_1509;
                                            v1190 = sub_1800A9610(4u, *v1188, (unsigned int *)&v1581);
                                            v1178 = v1190;
                                            if ( v1190 >= 0 )
                                              v1192 = v1581;
                                            v1677 = v1192;
                                            if ( v1190 < 0 )
                                              goto LABEL_1517;
                                            v1178 = sub_1800A95F0(v1191, v1192, (unsigned __int64 *)&v1603);
                                            if ( v1178 < 0 )
                                              goto LABEL_1517;
                                            v1186 = (unsigned __int64)v1603;
                                            if ( v1603 > v1187 )
                                              goto LABEL_1509;
                                            LODWORD(v1832) = v1832 + 1;
                                            if ( v1603 >= v1187 )
                                            {
                                              LODWORD(v1181) = v1183;
                                              break;
                                            }
                                          }
                                        }
                                        if ( (unsigned __int8 *)v1186 == v1187 )
                                        {
LABEL_1506:
                                          if ( (_DWORD)v1181 )
                                          {
                                            v1193 = GetProcessHeap();
                                            v1185 = HeapAlloc(v1193, 8u, v1183);
                                            if ( !v1185 )
                                            {
                                              v1178 = -1073741801;
                                              goto LABEL_1514;
                                            }
                                            v1178 = 0;
                                          }
                                          if ( v1184 )
                                            memcpy(v1185, v1184, v1183);
                                          v1812[1] = v1185;
                                          LODWORD(v1812[0]) = v1832;
LABEL_1514:
                                          if ( v1178 < 0 || (_DWORD)v1591 == LODWORD(v1812[0]) )
                                            goto LABEL_1517;
                                          goto LABEL_1516;
                                        }
LABEL_1509:
                                        v1178 = -1073741811;
LABEL_1517:
                                        v16 = v1178 | 0x10000000;
                                        goto LABEL_1518;
                                      }
                                    }
                                  }
                                }
LABEL_1516:
                                v1178 = -1073741762;
                                goto LABEL_1517;
                              }
LABEL_1519:
                              v1072 = (void *)v1600;
                              goto LABEL_1520;
                            }
                            if ( v1833 == (LPVOID)-4LL )
                            {
                              *(_DWORD *)v1089 = 0;
                              v1089[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v1089 = v1078;
                              v1090 = GetProcessHeap();
                              v1091 = HeapAlloc(v1090, 8u, v1078);
                              if ( !v1091 )
                              {
LABEL_1407:
                                v1077 = -1073741801;
                                goto LABEL_1419;
                              }
                              v1089[1] = v1091;
                              memcpy(v1091, (char *)v1833 + 4, v1078);
                            }
                            v1092 = (char *)v1584 + 4;
                            if ( v1584 == (LPVOID)-4LL )
                            {
                              *((_DWORD *)v1089 + 4) = 0;
                              v1089[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v1089 + 4) = v1081;
                              v1093 = GetProcessHeap();
                              v1094 = HeapAlloc(v1093, 8u, v1081);
                              if ( !v1094 )
                                goto LABEL_1407;
                              v1089[3] = v1094;
                              memcpy(v1094, v1092, v1081);
                            }
                            v1095 = (const void *)v1834;
                            if ( v1834 )
                            {
                              *((_DWORD *)v1089 + 8) = v1086;
                              v1096 = GetProcessHeap();
                              v1097 = HeapAlloc(v1096, 8u, v1086);
                              if ( !v1097 )
                                goto LABEL_1407;
                              v1089[5] = v1097;
                              memcpy(v1097, v1095, v1086);
                            }
                            else
                            {
                              *((_DWORD *)v1089 + 8) = 0;
                              v1089[5] = 0LL;
                            }
                            v1588 = v1089;
                            v1089 = 0LL;
                            v1077 = 0;
LABEL_1419:
                            if ( v1089 )
                            {
                              v1098 = (void *)v1089[1];
                              if ( v1098 )
                              {
                                v1099 = GetProcessHeap();
                                HeapFree(v1099, 0, v1098);
                                v1089[1] = 0LL;
                              }
                              v1100 = (void *)v1089[3];
                              if ( v1100 )
                              {
                                v1101 = GetProcessHeap();
                                HeapFree(v1101, 0, v1100);
                                v1089[3] = 0LL;
                              }
                              v1102 = (void *)v1089[5];
                              if ( v1102 )
                              {
                                v1103 = GetProcessHeap();
                                HeapFree(v1103, 0, v1102);
                                v1089[5] = 0LL;
                              }
                              v1104 = GetProcessHeap();
                              HeapFree(v1104, 0, v1089);
                            }
                            goto LABEL_1427;
                          }
LABEL_1385:
                          v1077 = -1073741762;
LABEL_1440:
                          v1106 = (unsigned int *)v1596;
                          goto LABEL_1441;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v1077 = -1073741675;
        goto LABEL_1440;
      }
      v16 = -2147467259;
    }
    LODWORD(v1591) = v16;
    goto LABEL_1381;
  }
  v16 = -2147024809;
  LODWORD(v1591) = -2147024809;
LABEL_1520:
  v1194 = Src;
  if ( Src )
  {
    v1195 = GetProcessHeap();
    HeapFree(v1195, 0, v1194);
  }
  v1196 = v1744;
  if ( v1744 )
  {
    v1197 = (void *)*((_QWORD *)v1744 + 1);
    if ( v1197 )
    {
      v1198 = GetProcessHeap();
      HeapFree(v1198, 0, v1197);
      v1196[1] = 0LL;
    }
    v1199 = (void *)v1196[3];
    if ( v1199 )
    {
      v1200 = GetProcessHeap();
      HeapFree(v1200, 0, v1199);
      v1196[3] = 0LL;
    }
    v1201 = (void *)v1196[5];
    if ( v1201 )
    {
      v1202 = GetProcessHeap();
      HeapFree(v1202, 0, v1201);
      v1196[5] = 0LL;
    }
    v1203 = GetProcessHeap();
    HeapFree(v1203, 0, v1196);
    v1744 = 0LL;
  }
  if ( v1072 )
  {
    v1204 = GetProcessHeap();
    HeapFree(v1204, 0, v1072);
  }
  v1205 = v1833;
  if ( v1833 )
  {
    v1206 = GetProcessHeap();
    HeapFree(v1206, 0, v1205);
  }
  v1207 = (_QWORD *)v1596;
  if ( v1596 )
  {
    v1208 = *(void **)(v1596 + 8);
    if ( v1208 )
    {
      v1209 = GetProcessHeap();
      HeapFree(v1209, 0, v1208);
      v1207[1] = 0LL;
    }
    v1210 = (void *)v1207[3];
    if ( v1210 )
    {
      v1211 = GetProcessHeap();
      HeapFree(v1211, 0, v1210);
      v1207[3] = 0LL;
    }
    v1212 = (void *)v1207[5];
    if ( v1212 )
    {
      v1213 = GetProcessHeap();
      HeapFree(v1213, 0, v1212);
      v1207[5] = 0LL;
    }
    v1214 = GetProcessHeap();
    HeapFree(v1214, 0, v1207);
  }
  v1215 = (void *)v1602;
  v776 = 0LL;
  if ( v1602 )
  {
    v1216 = GetProcessHeap();
    HeapFree(v1216, 0, v1215);
  }
  if ( v16 < 0 )
    goto LABEL_1101;
  if ( !LODWORD(v1812[0]) )
    goto LABEL_1546;
  v1217 = 4LL;
  if ( v1812[1] )
  {
    v1588 = v1812[1];
    v16 = sub_1800A95F0((unsigned __int64)v1812[1], 4LL, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
    {
      v1218 = v1678;
      v1219 = v1778;
    }
    else
    {
      v1678 = v1218;
      v1219 = (int *)v1588;
      if ( !v1218 )
        v1219 = 0LL;
      v1778 = v1219;
    }
    if ( v16 < 0 )
      goto LABEL_1101;
    if ( v1218 != (_DWORD)v1217 )
      goto LABEL_1099;
    v1658 = *v1219;
  }
  else
  {
    v16 = -1073741811;
    LODWORD(v1591) = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_1101;
  v16 = v1658;
  if ( v1658 == -805306333 )
    v16 = -2147024774;
  LODWORD(v1591) = v16;
  v1658 = v16;
  if ( v16 != -2147024774 && v16 < 0 )
    goto LABEL_1101;
  if ( LODWORD(v1812[0]) != 6 )
    goto LABEL_1546;
  if ( v1812[1] )
  {
    v1220 = v1812[1];
    v1588 = v1812[1];
    do
    {
      v16 = sub_1800A95F0((unsigned __int64)v1220, v1217, (unsigned __int64 *)&v1588);
      LODWORD(v1591) = v16;
      if ( v16 < 0 )
        goto LABEL_1573;
      v16 = sub_1800A95F0((unsigned __int64)v1588, v1221, (unsigned __int64 *)&v1588);
      LODWORD(v1591) = v16;
      if ( v16 < 0 )
        goto LABEL_1573;
      v1220 = v1588;
    }
    while ( v1222 == -1 );
    v16 = sub_1800A95F0((unsigned __int64)v1588, v1217, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
    {
LABEL_1573:
      v1223 = v1679;
      v1224 = v1779;
      goto LABEL_1574;
    }
    v1679 = v1223;
    v1224 = v1588;
    if ( !v1223 )
      v1224 = 0LL;
    v1779 = v1224;
LABEL_1574:
    if ( v16 < 0 )
      goto LABEL_1101;
    if ( v1223 != 8 )
      goto LABEL_1099;
    v1780 = *v1224;
  }
  else
  {
    v16 = -1073741811;
    LODWORD(v1591) = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_1101;
  if ( v1812[1] )
  {
    v1225 = v1812[1];
    v1588 = v1812[1];
    do
    {
      v16 = sub_1800A95F0((unsigned __int64)v1225, v1217, (unsigned __int64 *)&v1588);
      LODWORD(v1591) = v16;
      if ( v16 < 0 )
        goto LABEL_1588;
      v16 = sub_1800A95F0((unsigned __int64)v1588, v1226, (unsigned __int64 *)&v1588);
      LODWORD(v1591) = v16;
      if ( v16 < 0 )
        goto LABEL_1588;
      v1225 = v1588;
    }
    while ( (unsigned int)(v1227 + 1) < 2 );
    v16 = sub_1800A95F0((unsigned __int64)v1588, v1217, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
    {
LABEL_1588:
      v1228 = v1680;
      v1229 = v1781;
      goto LABEL_1589;
    }
    v1680 = v1228;
    v1229 = v1588;
    if ( !v1228 )
      v1229 = 0LL;
    v1781 = v1229;
LABEL_1589:
    if ( v16 < 0 )
      goto LABEL_1101;
    if ( v1228 != (_DWORD)v1217 )
      goto LABEL_1099;
    v1681 = *v1229;
  }
  else
  {
    v16 = -1073741811;
    LODWORD(v1591) = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_1101;
  if ( !v1812[1] )
  {
    v16 = -1073741811;
    goto LABEL_1100;
  }
  v1230 = v1812[1];
  v1588 = v1812[1];
  while ( 1 )
  {
    v16 = sub_1800A95F0((unsigned __int64)v1230, v1217, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
      break;
    v16 = sub_1800A95F0((unsigned __int64)v1588, v1231, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
      break;
    v1230 = v1588;
    if ( (unsigned int)(v1232 + 1) >= 3 )
    {
      v16 = sub_1800A95F0((unsigned __int64)v1588, v1217, (unsigned __int64 *)&v1588);
      LODWORD(v1591) = v16;
      if ( v16 >= 0 )
      {
        v1682 = v1233;
        v1234 = v1588;
        if ( !v1233 )
          v1234 = 0LL;
        v1782 = v1234;
      }
      break;
    }
  }
  if ( v16 < 0 )
    goto LABEL_1101;
  v1235 = (unsigned int *)v1812[1];
  v1588 = v1812[1];
  do
  {
    v1236 = *v1235;
    v16 = sub_1800A95F0((unsigned __int64)v1235, 4LL, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
      goto LABEL_1612;
    v16 = sub_1800A95F0((unsigned __int64)v1588, v1236, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
      goto LABEL_1612;
    v1235 = (unsigned int *)v1588;
  }
  while ( (unsigned int)(v1237 + 1) < 4 );
  v16 = sub_1800A95F0((unsigned __int64)v1588, 4LL, (unsigned __int64 *)&v1588);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
  {
LABEL_1612:
    v1238 = v1683;
    v1239 = v1783;
    goto LABEL_1613;
  }
  v1683 = v1238;
  v1239 = (unsigned int *)v1588;
  if ( !v1238 )
    v1239 = 0LL;
  v1783 = v1239;
LABEL_1613:
  if ( v16 < 0 )
  {
    v1240 = v1684;
  }
  else
  {
    if ( v1238 != 4 )
      goto LABEL_1099;
    v1240 = *v1239;
    v1684 = *v1239;
  }
  if ( v16 < 0 )
    goto LABEL_1101;
  v1241 = (unsigned int *)v1812[1];
  v1588 = v1812[1];
  do
  {
    v1242 = *v1241;
    v16 = sub_1800A95F0((unsigned __int64)v1241, 4LL, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    if ( v16 < 0 )
    {
      v776 = 0LL;
      goto LABEL_1627;
    }
    v16 = sub_1800A95F0((unsigned __int64)v1588, v1242, (unsigned __int64 *)&v1588);
    LODWORD(v1591) = v16;
    v776 = 0LL;
    if ( v16 < 0 )
      goto LABEL_1627;
    v1241 = (unsigned int *)v1588;
  }
  while ( (unsigned int)(v1245 + 1) < 5 );
  v16 = sub_1800A95F0((unsigned __int64)v1588, 4LL, (unsigned __int64 *)&v1588);
  LODWORD(v1591) = v16;
  if ( v16 < 0 )
  {
LABEL_1627:
    v1246 = v1685;
    v1247 = v1784;
    goto LABEL_1628;
  }
  v1685 = v1246;
  v1247 = v1588;
  if ( !v1246 )
    v1247 = 0LL;
  v1784 = v1247;
LABEL_1628:
  if ( v16 >= 0 )
  {
    if ( v1246 == 4 )
    {
      v1248 = *v1247;
      v1657 = *v1247;
      goto LABEL_1632;
    }
LABEL_1099:
    v16 = -1073741789;
LABEL_1100:
    LODWORD(v1591) = v16;
    goto LABEL_1101;
  }
  v1248 = v1657;
LABEL_1632:
  if ( v16 < 0 )
    goto LABEL_1101;
  if ( v1768 != v1780 )
  {
LABEL_1546:
    v16 = -1073425151;
    goto LABEL_1100;
  }
  v1604 = v1240;
  v1656 = v1248;
  v1655 = v1681;
  if ( v1240 <= 4 && v1243 <= 4 )
  {
    memcpy(v1837, v1244, v1243);
    if ( v1658 )
      v16 = v1658;
    goto LABEL_1100;
  }
  v16 = -2147024774;
  LODWORD(v1591) = -2147024774;
LABEL_1101:
  v779 = (void *)v1836;
LABEL_1102:
  v1811[0] = 0;
  v1810 = 0;
  v846 = *(void **)&v1811[1];
  if ( *(_QWORD *)&v1811[1] )
  {
    v847 = GetProcessHeap();
    HeapFree(v847, 0, v846);
    *(_QWORD *)&v1811[1] = 0LL;
  }
  v1812[0] = 0LL;
  v848 = v1812[1];
  if ( v1812[1] )
  {
    v849 = GetProcessHeap();
    HeapFree(v849, 0, v848);
    v1812[1] = 0LL;
  }
  if ( v779 )
  {
    v850 = GetProcessHeap();
    HeapFree(v850, 0, v779);
  }
  v851 = lpMem;
  if ( lpMem )
  {
    v852 = GetProcessHeap();
    HeapFree(v852, 0, v851);
  }
  if ( v16 < 0 )
    goto LABEL_1022;
  if ( !v1656 )
    goto LABEL_1651;
  v853 = 0LL;
  v854 = 0LL;
  *(_QWORD *)&v1814[1] = 0LL;
  *(_OWORD *)v1815 = 0LL;
  v1785 = &unk_180700BF0;
  v855 = GetProcessHeap();
  v856 = HeapAlloc(v855, 8u, 0xA0uLL);
  v857 = v856;
  if ( !v856 )
    goto LABEL_1642;
  v858 = v1785;
  *v856 = *v1785;
  v856[1] = v858[1];
  v856[2] = v858[2];
  v856[3] = v858[3];
  v856[4] = v858[4];
  v856[5] = v858[5];
  v856[6] = v858[6];
  v856[7] = v858[7];
  v856[8] = v858[8];
  v856[9] = v858[9];
  v1588 = v856;
  v1786 = &unk_180700B40;
  v859 = GetProcessHeap();
  v860 = (unsigned __int8 *)HeapAlloc(v859, 8u, 8uLL);
  v861 = v860;
  if ( !v860 )
    goto LABEL_1641;
  *(_QWORD *)v860 = *v1786;
  v854 = v860;
  v1603 = v860;
  v1787 = __rdtsc();
  LODWORD(v1832) = 0;
  if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&v1582) < 0 )
    goto LABEL_1641;
  if ( (int)sub_1800A9610(0, v1582, (unsigned int *)&v1832) < 0 )
    goto LABEL_1641;
  if ( (int)sub_1800A9610(v862, 160, (unsigned int *)&v1582) < 0 )
    goto LABEL_1641;
  v863 = sub_1800A9610(v1832, v1582, (unsigned int *)&v1832);
  if ( (v866 | v863) < 0 )
    goto LABEL_1641;
  if ( (int)sub_1800A9610(v865, v864 + 8, (unsigned int *)&v1582) < 0 )
    goto LABEL_1641;
  v867 = sub_1800A9610(v1832, v1582, (unsigned int *)&v1832);
  if ( (v870 | v867) < 0 )
    goto LABEL_1641;
  if ( (int)sub_1800A9610(v869, v868 + 8, (unsigned int *)&v1582) < 0 )
    goto LABEL_1641;
  v1686 = v1582;
  v871 = sub_1800A9610(v1832, v1582, (unsigned int *)&v1832);
  if ( (v872 | v871) < 0 )
    goto LABEL_1641;
  v1814[0] = v1832;
  v873 = v1832;
  v874 = GetProcessHeap();
  v875 = HeapAlloc(v874, 8u, v873);
  if ( !v875 )
    goto LABEL_1640;
  *(_QWORD *)&v1814[1] = v875;
  v1813 = 0;
  v1687 = 4;
  if ( (int)sub_1800A95F0((unsigned __int64)v875, 4LL, (unsigned __int64 *)&v1598) < 0
    || v876 + 2 > (unsigned int *)((char *)v876 + v1814[0]) )
  {
    goto LABEL_1640;
  }
  *v876 = v877;
  *v1598 = v1687;
  v878 = ++v1813;
  if ( *(_QWORD *)&v1814[1] )
  {
    v1255 = *(int **)&v1814[1];
    v1597 = *(void **)&v1814[1];
    if ( v878 )
    {
      while ( (int)sub_1800A9610(4u, *v1255, (unsigned int *)&v1832) >= 0 )
      {
        v1688 = v1832;
        if ( (int)sub_1800A95F0(v1256, (unsigned int)v1832, (unsigned __int64 *)&v1597) < 0 )
          goto LABEL_1640;
        v1255 = (int *)v1597;
        if ( v1257 + 1 >= v1258 )
          goto LABEL_1656;
      }
      goto LABEL_1673;
    }
LABEL_1656:
    v1259 = sub_1800A95F0((unsigned __int64)v1255, 4LL, (unsigned __int64 *)&v1598);
    v880 = 0LL;
    if ( v1259 < 0 || (unsigned __int64)(v1260 + 41) > *(_QWORD *)&v1814[1] + (unsigned __int64)v1814[0] )
      goto LABEL_1640;
    *v1260 = 160;
    v1261 = v1598;
    *(_OWORD *)v1598 = *v857;
    *((_OWORD *)v1261 + 1) = v857[1];
    *((_OWORD *)v1261 + 2) = v857[2];
    *((_OWORD *)v1261 + 3) = v857[3];
    *((_OWORD *)v1261 + 4) = v857[4];
    *((_OWORD *)v1261 + 5) = v857[5];
    *((_OWORD *)v1261 + 6) = v857[6];
    v1262 = v879 + 124;
    *(_OWORD *)((char *)v1261 + v1262 - 16) = v857[7];
    *(_OWORD *)((char *)v1261 + v1262) = *(_OWORD *)((char *)v857 + v1262);
    *(_OWORD *)((char *)v1261 + v1262 + 16) = *(_OWORD *)((char *)v857 + v1262 + 16);
    v881 = ++v1813;
LABEL_1659:
    if ( *(_QWORD *)&v1814[1] == v880 )
    {
      if ( (int)sub_1800A9610(v879, 8, (unsigned int *)&v1832) < 0 )
        goto LABEL_1673;
      v1689 = v1832;
      if ( (int)sub_1800A9610(v1814[0], v1832, v1814) < 0 )
        goto LABEL_1673;
      v1265 = ++v1813;
    }
    else
    {
      v1266 = *(int **)&v1814[1];
      v1597 = *(void **)&v1814[1];
      if ( v881 )
      {
        while ( (int)sub_1800A9610(4u, *v1266, (unsigned int *)&v1832) >= 0 )
        {
          v1689 = v1832;
          if ( (int)sub_1800A95F0(v1267, (unsigned int)v1832, (unsigned __int64 *)&v1597) < 0 )
            goto LABEL_1640;
          v1266 = (int *)v1597;
          if ( v1269 + 1 >= v1268 )
            goto LABEL_1667;
        }
        goto LABEL_1673;
      }
LABEL_1667:
      v1270 = sub_1800A95F0((unsigned __int64)v1266, 4LL, (unsigned __int64 *)&v1598);
      v1264 = 0LL;
      if ( v1270 < 0 || (unsigned __int64)(v1271 + 3) > *(_QWORD *)&v1814[1] + (unsigned __int64)v1814[0] )
        goto LABEL_1640;
      *v1271 = 8;
      *(_QWORD *)v1598 = *(_QWORD *)v861;
      v1265 = ++v1813;
      v1263 = 4;
    }
    v1788 = v1787;
    if ( *(_QWORD *)&v1814[1] == v1264 )
    {
      if ( (int)sub_1800A9610(v1263, 8, (unsigned int *)&v1832) < 0 )
        goto LABEL_1673;
      v1690 = v1832;
      if ( (int)sub_1800A9610(v1814[0], v1832, v1814) < 0 )
        goto LABEL_1673;
    }
    else
    {
      v1273 = *(int **)&v1814[1];
      v1597 = *(void **)&v1814[1];
      if ( v1265 )
      {
        while ( (int)sub_1800A9610(4u, *v1273, (unsigned int *)&v1832) >= 0 )
        {
          v1690 = v1832;
          if ( (int)sub_1800A95F0(v1274, (unsigned int)v1832, (unsigned __int64 *)&v1597) < 0 )
            break;
          v1273 = (int *)v1597;
          if ( v1276 + 1 >= v1275 )
            goto LABEL_1678;
        }
        goto LABEL_1673;
      }
LABEL_1678:
      if ( (int)sub_1800A95F0((unsigned __int64)v1273, 4LL, (unsigned __int64 *)&v1598) < 0
        || (unsigned __int64)(v1277 + 3) > *(_QWORD *)&v1814[1] + (unsigned __int64)v1814[0] )
      {
LABEL_1673:
        v854 = v861;
        v853 = v1588;
        goto LABEL_1642;
      }
      *v1277 = 8;
      *(_QWORD *)v1598 = v1788;
      v1272 = 4;
    }
    ++v1813;
    if ( (int)sub_1800A9610(v1272, v1272, (unsigned int *)&v1832) < 0 )
      goto LABEL_1673;
    if ( (int)sub_1800A9610(v1278, 8, (unsigned int *)&v1582) < 0 )
      goto LABEL_1673;
    v1691 = v1582;
    if ( (int)sub_1800A9610(v1279, v1582, (unsigned int *)&v1832) < 0 )
      goto LABEL_1673;
    v1597 = v1280;
    LODWORD(v1582) = (_DWORD)v1280;
    v1789 = v1280;
    lpMem = v1280;
    LODWORD(v1581) = (_DWORD)v1280;
    v1836 = (SIZE_T)v1280;
    v1692 = (unsigned int)v1280;
    v1281 = (SIZE_T *)v1280;
    Src = v1280;
    v1600 = (SIZE_T)v1280;
    v1693 = (unsigned int)v1280;
    v1790 = __rdtsc();
    v1694 = 8;
    v1285 = sub_1800A9610(8u, v1814[0], &v1694);
    if ( v1285 >= 0 )
    {
      v1286 = (v1694 + 7) & 0xFFFFFFF8;
      if ( v1286 >= v1694 )
      {
        v1694 = (v1694 + 7) & 0xFFFFFFF8;
        v1287 = v1286;
        v1288 = GetProcessHeap();
        v1289 = (char *)HeapAlloc(v1288, 8u, v1287);
        v1290 = v1289;
        v1284 = 0LL;
        if ( v1289 )
        {
          v1833 = v1289;
          *(_DWORD *)v1289 = v1813;
          v1285 = sub_1800A95F0((unsigned __int64)v1289, 4LL, (unsigned __int64 *)&v1833);
          if ( v1285 < 0
            || (v1292 = v1833,
                *(_DWORD *)v1833 = v1814[0],
                v1285 = sub_1800A95F0((unsigned __int64)v1292, v1291, (unsigned __int64 *)&v1833),
                v1285 < 0) )
          {
            v1283 = v1281;
            v1282 = (unsigned int)v1281;
          }
          else
          {
            *(_QWORD *)&v1290[v1694 - 8] = v1790;
            memcpy(v1833, *(const void **)&v1814[1], v1814[0]);
            v1283 = v1290;
            v1597 = v1290;
            v1284 = 0LL;
            v1290 = 0LL;
            v1282 = v1694;
            LODWORD(v1582) = v1694;
          }
          if ( v1290 )
          {
            v1293 = GetProcessHeap();
            HeapFree(v1293, 0, v1290);
            v1282 = v1582;
            v1283 = v1597;
            v1284 = 0LL;
          }
        }
        else
        {
          v1285 = -1073741801;
          v1282 = (unsigned int)v1281;
          v1283 = v1281;
        }
      }
      else
      {
        v1285 = -1073741675;
      }
    }
    v1294 = v1285 | 0x10000000;
    if ( v1294 < 0 )
      goto LABEL_1975;
    v1791 = v1284;
    v1295 = v1284;
    v1833 = v1284;
    if ( !v1283 )
    {
      v1296 = -1073741811;
      goto LABEL_1754;
    }
    v1297 = v1282;
    v1596 = v1282;
    if ( !v1282 || (v1602 = v1282 + 8LL, v1298 = sub_180053D1C(v1602), v1584 = v1298, v1299 = 0, !v1298) )
    {
      v1296 = -1073741823;
LABEL_1744:
      v1373 = v1791;
      if ( v1791 )
      {
        v1374 = GetProcessHeap();
        HeapFree(v1374, 0, v1373);
        v1791 = 0LL;
      }
      if ( v1295 )
      {
        v1375 = (void *)v1295[1];
        if ( v1375 )
        {
          v1376 = GetProcessHeap();
          HeapFree(v1376, 0, v1375);
          v1295[1] = 0LL;
        }
        v1377 = (void *)v1295[3];
        if ( v1377 )
        {
          v1378 = GetProcessHeap();
          HeapFree(v1378, 0, v1377);
          v1295[3] = 0LL;
        }
        v1379 = (void *)v1295[5];
        if ( v1379 )
        {
          v1380 = GetProcessHeap();
          HeapFree(v1380, 0, v1379);
          v1295[5] = 0LL;
        }
        v1381 = GetProcessHeap();
        HeapFree(v1381, 0, v1295);
      }
LABEL_1754:
      v1294 = v1296 | 0x10000000;
      if ( v1294 < 0 )
        goto LABEL_1975;
      v1382 = (const void **)v1789;
      LODWORD(v1582) = 4;
      v1385 = sub_1800A9610(4u, *(_DWORD *)v1789, (unsigned int *)&v1582);
      if ( v1385 < 0
        || (v1385 = sub_1800A9610(v1582, v1383, (unsigned int *)&v1582), v1385 < 0)
        || (v1385 = sub_1800A9610(v1582, *((_DWORD *)v1382 + 4), (unsigned int *)&v1582), v1385 < 0)
        || (v1385 = sub_1800A9610(v1582, v1386, (unsigned int *)&v1582), v1385 < 0) )
      {
        v1387 = v1695;
      }
      else
      {
        v1385 = sub_1800A9610(v1582, *((_DWORD *)v1382 + 8), (unsigned int *)&v1582);
        v1387 = v1695;
        if ( v1385 >= 0 )
          v1387 = v1582;
        v1695 = v1387;
      }
      if ( v1385 >= 0 )
      {
        v1388 = v1387;
        v1389 = GetProcessHeap();
        v1390 = HeapAlloc(v1389, 8u, v1388);
        v1391 = v1390;
        v1384 = 0LL;
        if ( v1390 )
        {
          v1833 = v1390;
          *v1390 = *(_DWORD *)v1382;
          v1385 = sub_1800A95F0((unsigned __int64)v1390, 4LL, (unsigned __int64 *)&v1833);
          if ( v1385 >= 0 )
          {
            memcpy(v1833, v1382[1], *(unsigned int *)v1382);
            v1385 = sub_1800A95F0((unsigned __int64)v1833, *(unsigned int *)v1382, (unsigned __int64 *)&v1833);
            v1384 = 0LL;
            if ( v1385 >= 0 )
            {
              v1392 = v1833;
              *(_DWORD *)v1833 = *((_DWORD *)v1382 + 4);
              v1385 = sub_1800A95F0((unsigned __int64)v1392, 4LL, (unsigned __int64 *)&v1833);
              if ( v1385 >= 0 )
              {
                memcpy(v1833, v1382[3], *((unsigned int *)v1382 + 4));
                v1385 = sub_1800A95F0((unsigned __int64)v1833, *((unsigned int *)v1382 + 4), (unsigned __int64 *)&v1833);
                v1384 = 0LL;
                if ( v1385 >= 0 )
                {
                  v1393 = v1833;
                  *(_DWORD *)v1833 = *((_DWORD *)v1382 + 8);
                  v1385 = sub_1800A95F0((unsigned __int64)v1393, 4LL, (unsigned __int64 *)&v1833);
                  if ( v1385 >= 0 )
                  {
                    memcpy(v1833, v1382[5], *((unsigned int *)v1382 + 8));
                    v1385 = sub_1800A95F0(
                              (unsigned __int64)v1833,
                              *((unsigned int *)v1382 + 8),
                              (unsigned __int64 *)&v1833);
                    v1384 = 0LL;
                    if ( v1385 >= 0 )
                    {
                      lpMem = v1391;
                      v1391 = 0LL;
                      LODWORD(v1581) = v1695;
                    }
                  }
                }
              }
            }
          }
          if ( v1391 )
          {
            v1394 = GetProcessHeap();
            HeapFree(v1394, 0, v1391);
            v1384 = 0LL;
          }
        }
        else
        {
          v1385 = -1073741801;
        }
      }
      v1294 = v1385 | 0x10000000;
      if ( v1294 < 0 )
        goto LABEL_1975;
      v1797 = v1384;
      v1696 = (int)v1384;
      v1798 = v1384;
      v1697 = (int)v1384;
      v1698 = 8;
      v1395 = sub_1800A9610(8u, v1832, &v1698);
      v1294 = v1395 | 0x10000000;
      if ( v1395 >= 0 )
      {
        v1397 = (v1698 + 7) & 0xFFFFFFF8;
        if ( v1397 >= v1698 )
        {
          v1700 = (v1698 + 7) & 0xFFFFFFF8;
          v1294 = sub_1800A9610(v1397, v1396, &v1700);
          v1398 = v1699;
          if ( v1294 >= 0 )
            v1398 = v1700;
          v1699 = v1398;
        }
        else
        {
          v1294 = -1073741675;
        }
        if ( v1294 < 0 )
          goto LABEL_1975;
        if ( *(_QWORD *)&v1814[1] && v1813 > 1 )
        {
          v1399 = *(unsigned int **)&v1814[1];
          v1833 = *(LPVOID *)&v1814[1];
          v1400 = 0;
          while ( 1 )
          {
            v1401 = *v1399;
            v1294 = sub_1800A95F0((unsigned __int64)v1399, 4LL, (unsigned __int64 *)&v1833);
            if ( v1294 < 0 )
              break;
            v1294 = sub_1800A95F0((unsigned __int64)v1833, v1401, (unsigned __int64 *)&v1833);
            if ( v1294 < 0 )
              break;
            ++v1400;
            v1399 = (unsigned int *)v1833;
            if ( v1400 )
            {
              v1402 = *(_DWORD *)v1833;
              v1294 = sub_1800A95F0((unsigned __int64)v1833, 4LL, (unsigned __int64 *)&v1833);
              if ( v1294 >= 0 )
              {
                v1696 = v1402;
                v1403 = v1833;
                if ( !v1402 )
                  v1403 = 0LL;
                v1797 = v1403;
              }
              break;
            }
          }
          if ( v1294 < 0 )
            goto LABEL_1975;
          if ( v1813 > 2 )
          {
            v1404 = *(unsigned int **)&v1814[1];
            v1833 = *(LPVOID *)&v1814[1];
            v1405 = 0;
            while ( 1 )
            {
              v1406 = *v1404;
              v1294 = sub_1800A95F0((unsigned __int64)v1404, 4LL, (unsigned __int64 *)&v1833);
              if ( v1294 < 0 )
                goto LABEL_1975;
              v1294 = sub_1800A95F0((unsigned __int64)v1833, v1406, (unsigned __int64 *)&v1833);
              if ( v1294 < 0 )
                goto LABEL_1804;
              ++v1405;
              v1404 = (unsigned int *)v1833;
              if ( v1405 >= 2 )
              {
                v1408 = *(_DWORD *)v1833;
                v1294 = sub_1800A95F0((unsigned __int64)v1833, 4LL, (unsigned __int64 *)&v1833);
                if ( v1294 >= 0 )
                {
                  v1697 = v1408;
                  v1409 = v1833;
                  if ( !v1408 )
                    v1409 = 0LL;
                  v1798 = v1409;
                }
LABEL_1804:
                if ( v1294 < 0 )
                  goto LABEL_1975;
                LODWORD(v1832) = 4;
                v1294 = sub_1800A9610(4u, v1407, (unsigned int *)&v1832);
                if ( v1294 < 0
                  || (v1294 = sub_1800A9610(v1832, 4, (unsigned int *)&v1832), v1294 < 0)
                  || (v1294 = sub_1800A9610(v1832, v1410, (unsigned int *)&v1832), v1294 < 0)
                  || (v1294 = sub_1800A9610(v1832, 4, (unsigned int *)&v1832), v1294 < 0) )
                {
                  v1412 = v1701;
                }
                else
                {
                  v1294 = sub_1800A9610(v1832, v1411, (unsigned int *)&v1832);
                  v1412 = v1701;
                  if ( v1294 >= 0 )
                    v1412 = v1832;
                  v1701 = v1412;
                }
                if ( v1294 < 0 )
                  goto LABEL_1975;
                if ( v1412 > 0x400000 )
                {
                  v1294 = -2147418113;
                  goto LABEL_1975;
                }
                v1692 = v1412;
                goto LABEL_1817;
              }
            }
          }
        }
        v1294 = -1073741811;
      }
LABEL_1817:
      if ( v1294 >= 0 )
      {
        v1413 = v1692;
        v1414 = GetProcessHeap();
        v1415 = HeapAlloc(v1414, 8u, v1413);
        if ( v1415 )
        {
          v1416 = v1415;
          v1836 = (SIZE_T)v1415;
          v1294 = 0x10000000;
        }
        else
        {
          v1294 = -805306345;
          v1416 = (_DWORD *)v1836;
        }
        if ( v1294 >= 0 )
        {
          if ( lpMem && v1416 )
          {
            v1828[0] = lpMem;
            v1829 = v1581;
            v1828[1] = v1416;
            v1830 = v1692;
            v1831 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1799)
              && (v1419 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                                  v1799,
                                                                                                  "NtQuerySystemInformation")) != 0LL )
            {
              v1420 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1419)(134LL, v1828);
              v1294 = v1420 | 0x10000000;
              v1418 = v1692;
              if ( v1420 >= 0 )
                v1418 = v1830;
              v1692 = v1418;
            }
            else
            {
              v1417 = GetLastError();
              v1294 = v1417;
              if ( v1417 > 0 )
                v1294 = (unsigned __int16)v1417 | 0x80070000;
              if ( v1294 >= 0 )
                v1294 = -2147467259;
              v1418 = v1692;
            }
            if ( v1294 == -805306333 )
            {
              v1294 = -2147024774;
              goto LABEL_1975;
            }
            if ( v1294 < 0 )
              goto LABEL_1975;
            v1833 = 0LL;
            if ( v1418 < 4 )
              goto LABEL_1839;
            v1422 = (unsigned int)*v1416;
            LODWORD(v1832) = *v1416;
            v1423 = v1416 + 1;
            if ( v1416 + 1 < v1416 )
              goto LABEL_1894;
            if ( v1418 - 4 >= (unsigned int)v1422 )
            {
              v1596 = v1422;
              v1424 = (_DWORD *)((char *)v1423 + v1422);
              v1602 = (SIZE_T)v1423 + v1422;
              if ( (_DWORD *)((char *)v1423 + v1422) < v1423 || (unsigned int)v1422 >= 0xFFFFFFFC )
                goto LABEL_1894;
              if ( v1418 - ((_DWORD)v1422 + 4) >= 4 )
              {
                v1425 = *v1424;
                v1426 = v1424 + 1;
                if ( v1424 + 1 < v1424 )
                  goto LABEL_1894;
                v1427 = v1422 + 8;
                if ( (int)v1422 + 8 < (unsigned int)(v1422 + 4) )
                  goto LABEL_1894;
                if ( v1418 - v1427 >= (unsigned int)v1425 )
                {
                  v1428 = (unsigned int *)((char *)v1426 + v1425);
                  if ( (unsigned int *)((char *)v1426 + v1425) >= v1426 )
                  {
                    v1429 = v1425 + v1427;
                    if ( (unsigned int)v1425 + v1427 >= v1427 )
                    {
                      if ( v1418 - v1429 < 4 )
                      {
LABEL_1851:
                        v1421 = -1073741762;
                        goto LABEL_1895;
                      }
                      v1430 = *v1428;
                      v1584 = v1428 + 1;
                      if ( v1428 + 1 >= v1428 )
                      {
                        v1431 = v1429 + 4;
                        if ( v1429 + 4 >= v1429 )
                        {
                          if ( v1418 - v1431 < (unsigned int)v1430 )
                            goto LABEL_1851;
                          if ( (unsigned int)v1430 + v1431 >= v1431 )
                          {
                            if ( v1418 != (_DWORD)v1430 + v1431 || (unsigned int)(v1430 + v1425 + v1422) + 12LL != v1418 )
                              goto LABEL_1851;
                            v1432 = GetProcessHeap();
                            v1433 = HeapAlloc(v1432, 8u, 0x30uLL);
                            v1434 = v1433;
                            if ( !v1433 )
                            {
                              v1421 = -1073741801;
LABEL_1882:
                              v1451 = 0LL;
                              if ( v1421 < 0 )
                                v1451 = v1833;
                              v1281 = (SIZE_T *)v1833;
                              if ( v1421 < 0 )
                                v1281 = 0LL;
                              Src = v1281;
                              if ( v1451 )
                              {
                                v1452 = (void *)v1451[1];
                                if ( v1452 )
                                {
                                  v1453 = GetProcessHeap();
                                  HeapFree(v1453, 0, v1452);
                                  v1451[1] = 0LL;
                                }
                                v1454 = (void *)v1451[3];
                                if ( v1454 )
                                {
                                  v1455 = GetProcessHeap();
                                  HeapFree(v1455, 0, v1454);
                                  v1451[3] = 0LL;
                                }
                                v1456 = (void *)v1451[5];
                                if ( v1456 )
                                {
                                  v1457 = GetProcessHeap();
                                  HeapFree(v1457, 0, v1456);
                                  v1451[5] = 0LL;
                                }
                                v1458 = GetProcessHeap();
                                HeapFree(v1458, 0, v1451);
                                Src = v1281;
                              }
LABEL_1895:
                              v1294 = v1421 | 0x10000000;
                              if ( v1294 < 0 )
                                goto LABEL_1975;
                              v1459 = 0LL;
                              v1800 = 0LL;
                              v1460 = 0;
                              v1833 = 0LL;
                              if ( !v1281 || (v1596 = v1281[1]) == 0 || !*(_DWORD *)v1281 )
                              {
                                v1294 = -805306355;
                                goto LABEL_1975;
                              }
                              v1461 = *(unsigned int *)v1281;
                              LODWORD(v1832) = 0;
                              if ( !v1461 )
                                goto LABEL_1936;
                              v1462 = v1461 - 8;
                              v1602 = v1462;
                              v1463 = sub_180053D1C(v1462);
                              v1584 = v1463;
                              v1464 = 0;
                              if ( !v1463 )
                              {
                                v1459 = v1800;
                                goto LABEL_1936;
                              }
                              v1465 = 0;
                              v1834 = 0x7F1137FAB69605ELL;
                              v1466 = (unsigned __int8 *)v1596;
                              v1467 = (SIZE_T)v1463;
                              v1835 = (SIZE_T)v1463;
                              v1468 = v1462 & 7;
                              v1469 = 0;
                              if ( (v1462 & 7) != 0 )
                              {
                                v1710 = 0;
                                LODWORD(v1582) = 0;
                                v1470 = 56;
                                do
                                {
                                  v1471 = *v1466++;
                                  if ( v1464 >= 4 )
                                  {
                                    v1472 = (v1471 << v1470) | v1710;
                                    v1710 = v1472;
                                  }
                                  else
                                  {
                                    v1469 |= v1471 << (v1470 - 32);
                                    v1472 = v1710;
                                  }
                                  ++v1464;
                                  v1470 -= 8;
                                }
                                while ( v1464 < (int)v1468 );
                                LODWORD(v1582) = v1469;
                                v1464 = v1469 ^ 0x92F65A5;
                                v1473 = v1472 ^ 0x699A899C;
                                v1474 = v1464;
                                v1475 = v1473;
                                LODWORD(v1581) = 0;
                                if ( (v1462 & 7) != 0 )
                                {
                                  v1476 = v1463;
                                  v1477 = v1581;
                                  do
                                  {
                                    v1835 = (SIZE_T)(v1476 + 1);
                                    if ( v1477 >= 4 )
                                    {
                                      v1475 = __ROL4__(v1475, 8);
                                      v1478 = v1475;
                                    }
                                    else
                                    {
                                      v1474 = __ROL4__(v1474, 8);
                                      v1478 = v1474;
                                    }
                                    *v1476 = v1478;
                                    ++v1477;
                                    v1476 = (_BYTE *)v1835;
                                  }
                                  while ( v1477 < (int)v1468 );
                                  v1467 = v1835;
                                  v1465 = 0;
                                  v1460 = (unsigned int)v1833;
                                }
                                else
                                {
                                  v1467 = (SIZE_T)v1463;
                                }
                                if ( v1468 <= 4 )
                                {
                                  v1469 = 0;
                                  if ( v1468 >= 4 )
                                    goto LABEL_1922;
                                  v1464 = (unsigned int)v1464 >> (8 * (4 - v1468)) << (8 * (4 - v1468));
                                }
                                else
                                {
                                  v1469 = v1473 >> (8 * (8 - v1468)) << (8 * (8 - v1468));
                                }
                                v1467 = v1835;
                              }
                              else
                              {
                                LODWORD(v1582) = 0;
                              }
LABEL_1922:
                              v1479 = v1462 >> 3;
                              if ( v1462 >> 3 )
                              {
                                v1480 = HIDWORD(v1834);
                                LODWORD(v1581) = WORD2(v1834);
                                LODWORD(v1583) = WORD1(v1834);
                                LODWORD(v1585) = HIDWORD(v1834) ^ 0xAB69605E;
                                v1580 = HIWORD(v1834);
                                LODWORD(dwBytes) = 24670;
                                v1481 = (_BYTE *)(v1467 + 7);
                                v1482 = v1466 + 2;
                                v1483 = v1582;
                                v1484 = v1479;
                                v1485 = HIDWORD(v1834) ^ 0xAB69605E;
                                do
                                {
                                  v1486 = v1482[1] | ((*v1482 | ((*(v1482 - 1) | (*(v1482 - 2) << 8)) << 8)) << 8);
                                  v1487 = v1482[5] | ((v1482[4] | ((v1482[3] | (v1482[2] << 8)) << 8)) << 8);
                                  v1488 = v1486 ^ v1464;
                                  v1482 += 8;
                                  v1489 = v1488 ^ v1480 ^ 0xAB69605E ^ v1487 ^ v1469;
                                  v1490 = (__ROL4__(v1489 + 1419157410, 5) * v1581 + __ROL4__(v1489, 10)) ^ v1488;
                                  v1491 = (__ROR4__(v1490 + v1480, 9) * WORD1(v1834) - __ROL4__(v1490, 2)) ^ v1489;
                                  v1492 = (dwBytes * (v1491 - v1581) - (v1491 >> 13)) ^ v1490;
                                  v1493 = (v1580 * __ROL4__(v1492 ^ WORD1(v1834), 6) - __ROL4__(v1492, 2)) ^ v1491;
                                  v1494 = (v1480 - (v1493 ^ 0xAB69605E)) ^ v1492;
                                  v1495 = (WORD1(v1834) * (v1494 ^ v1581)) ^ __ROR4__(v1494, 6) ^ v1493;
                                  v1496 = (__ROR4__(v1480 + v1495, 15) * dwBytes + __ROL4__(v1495, 2)) ^ v1494;
                                  v1497 = (HIWORD(v1834) * __ROR4__(v1496 + 1419157410, 14) - __ROL4__(v1496, 8)) ^ v1495;
                                  v1498 = (__ROR4__(v1497 ^ 0xAB69605E, 12) * v1581) ^ __ROR4__(v1497, 10) ^ v1496;
                                  v1499 = (v1498 >> 10) ^ (WORD1(v1834) * (HIWORD(v1834) ^ v1498)) ^ v1497;
                                  v1500 = (HIWORD(v1834) * (dwBytes + __ROR4__(~v1499, 5))) ^ v1498;
                                  v1501 = (v1500 - HIWORD(v1834)) ^ 0xAB69605E ^ v1499;
                                  v1502 = ((v1501 >> 2) + __ROL4__(HIWORD(v1834) ^ v1501, 2) * v1581) ^ v1500;
                                  v1503 = (v1583 * __ROR4__(v1502 - v1480, 6) + __ROL4__(v1502, 7)) ^ v1501;
                                  v1504 = (dwBytes * (v1581 ^ v1503) + __ROR4__(v1503, 9)) ^ v1502;
                                  v1505 = (v1580 * __ROL4__(WORD1(v1834) ^ v1504, 5) + __ROL4__(v1504, 7)) ^ v1503;
                                  v1506 = v1485 ^ v1505 ^ v1504;
                                  v1507 = (v1581 * (__ROR4__(v1506, 3) - WORD1(v1834))) ^ v1505;
                                  v1508 = (__ROR4__(v1507 - v1480, 1) * dwBytes - __ROR4__(v1507, 6)) ^ v1506;
                                  v1509 = (HIWORD(v1834) * __ROL4__(v1508 - 1419157410, 3) + __ROL4__(v1508, 14)) ^ v1507;
                                  v1510 = (__ROL4__(v1509 - 1419157410, 15) * v1581 - __ROR4__(v1509, 14)) ^ v1508;
                                  v1511 = (v1510 >> 3) ^ (WORD1(v1834) * (dwBytes ^ v1510)) ^ v1509;
                                  v1512 = (__ROL4__(v1511 ^ v1480, 4) * dwBytes) ^ __ROL4__(v1511, 2) ^ v1483 ^ v1510;
                                  v1513 = v1710 ^ v1511;
                                  *(v1481 - 4) = v1512;
                                  v1514 = __ROR4__(v1512, 8);
                                  *v1481 = v1513;
                                  v1515 = __ROR4__(v1513, 8);
                                  *(v1481 - 5) = v1514;
                                  v1516 = __ROR4__(v1514, 8);
                                  *(v1481 - 1) = v1515;
                                  v1517 = __ROR4__(v1515, 8);
                                  *(v1481 - 6) = v1516;
                                  v1518 = __ROR4__(v1516, 8);
                                  *(v1481 - 2) = v1517;
                                  v1519 = __ROR4__(v1517, 8);
                                  *(v1481 - 7) = v1518;
                                  *(v1481 - 3) = v1519;
                                  v1464 = __ROR4__(v1518, 8);
                                  v1469 = __ROR4__(v1519, 8);
                                  v1483 = v1486;
                                  v1710 = v1487;
                                  v1481 += 8;
                                  --v1484;
                                }
                                while ( v1484 );
                                v1465 = 0;
                                v4 = v1729;
                                v16 = (int)v1591;
                                v1281 = (SIZE_T *)Src;
                                v1460 = (unsigned int)v1833;
                                v1462 = v1602;
                                v1463 = v1584;
                              }
                              for ( kk = 0LL; kk < v1462; ++kk )
                                v1465 ^= *((_BYTE *)v1463 + kk);
                              if ( v1465 == *(_QWORD *)(v1462 + v1596) )
                              {
                                v1459 = v1463;
                                v1800 = v1463;
                                v1463 = 0LL;
                                v1460 = v1462;
                                v1521 = v1832;
                              }
                              else
                              {
                                v1521 = -1073425151;
                                v1459 = v1800;
                              }
                              if ( v1463 )
                              {
                                sub_18005EB70(v1463);
                                v1459 = v1800;
                              }
                              if ( v1521 >= 0 )
                              {
                                v1600 = (SIZE_T)v1459;
                                v1459 = 0LL;
                                v1800 = 0LL;
                                v1693 = v1460;
                                v1294 = 0x10000000;
                                goto LABEL_1937;
                              }
LABEL_1936:
                              v1294 = -805306367;
                              v1460 = v1693;
LABEL_1937:
                              if ( v1459 )
                              {
                                v1522 = GetProcessHeap();
                                HeapFree(v1522, 0, v1459);
                                v1800 = 0LL;
                                v1460 = v1693;
                              }
                              if ( v1294 < 0 )
                                goto LABEL_1975;
                              LODWORD(v1832) = 0;
                              Src = (void *)v1600;
                              if ( v1460 >= 4 )
                              {
                                LODWORD(v1591) = *(_DWORD *)v1600;
                                v1523 = sub_1800A95F0(v1600, 4LL, (unsigned __int64 *)&Src);
                                if ( v1523 < 0 )
                                  goto LABEL_1974;
                                v1523 = sub_1800A9610(0, 4, (unsigned int *)&v1832);
                                if ( v1523 < 0 )
                                  goto LABEL_1974;
                                if ( v1460 - (unsigned int)v1832 >= 4 )
                                {
                                  v1523 = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                  if ( v1523 < 0 )
                                    goto LABEL_1974;
                                  v1523 = sub_1800A9610(v1832, 4, (unsigned int *)&v1832);
                                  if ( v1523 < 0 )
                                    goto LABEL_1974;
                                  if ( v1460 - (unsigned int)v1832 >= v1524 )
                                  {
                                    v1523 = sub_1800A9610(v1832, v1524, (unsigned int *)&v1832);
                                    if ( v1523 < 0 )
                                      goto LABEL_1974;
                                    v1528 = (unsigned int)v1526;
                                    v1529 = Src;
                                    if ( v1525 + (unsigned __int64)v1460 >= (unsigned __int64)Src + v1526
                                      && (unsigned __int64)v1460 + v1525 - v1526 - (_QWORD)Src < 8 )
                                    {
                                      v1530 = v1527;
                                      v1523 = (int)v1527;
                                      LODWORD(v1832) = (_DWORD)v1527;
                                      if ( !Src )
                                        goto LABEL_1963;
                                      v1523 = sub_1800A95F0(
                                                (unsigned __int64)Src,
                                                (unsigned int)v1526,
                                                (unsigned __int64 *)&Src);
                                      if ( v1523 < 0 )
                                        goto LABEL_1971;
                                      v1532 = Src;
                                      if ( v1529 < Src )
                                      {
                                        while ( 1 )
                                        {
                                          v1523 = sub_1800A95F0((unsigned __int64)v1531, 4LL, (unsigned __int64 *)&Src);
                                          if ( v1523 < 0 )
                                            goto LABEL_1974;
                                          if ( (unsigned __int64)Src > v1534 )
                                            goto LABEL_1966;
                                          v1535 = sub_1800A9610(4u, *v1533, (unsigned int *)&v1581);
                                          v1523 = v1535;
                                          if ( v1535 >= 0 )
                                            v1537 = v1581;
                                          v1702 = v1537;
                                          if ( v1535 < 0 )
                                            goto LABEL_1974;
                                          v1523 = sub_1800A95F0(v1536, v1537, (unsigned __int64 *)&v1833);
                                          if ( v1523 < 0 )
                                            goto LABEL_1974;
                                          v1531 = v1833;
                                          if ( v1833 > v1532 )
                                            goto LABEL_1966;
                                          LODWORD(v1832) = v1832 + 1;
                                          if ( v1833 >= v1532 )
                                          {
                                            LODWORD(v1526) = v1528;
                                            break;
                                          }
                                        }
                                      }
                                      if ( v1531 == v1532 )
                                      {
LABEL_1963:
                                        if ( (_DWORD)v1526 )
                                        {
                                          v1538 = GetProcessHeap();
                                          v1530 = HeapAlloc(v1538, 8u, v1528);
                                          if ( !v1530 )
                                          {
                                            v1523 = -1073741801;
                                            goto LABEL_1971;
                                          }
                                          v1523 = 0;
                                        }
                                        if ( v1529 )
                                          memcpy(v1530, v1529, v1528);
                                        v1815[1] = v1530;
                                        LODWORD(v1815[0]) = v1832;
LABEL_1971:
                                        if ( v1523 < 0 || (_DWORD)v1591 == LODWORD(v1815[0]) )
                                          goto LABEL_1974;
                                        goto LABEL_1973;
                                      }
LABEL_1966:
                                      v1523 = -1073741811;
LABEL_1974:
                                      v1294 = v1523 | 0x10000000;
                                      goto LABEL_1975;
                                    }
                                  }
                                }
                              }
LABEL_1973:
                              v1523 = -1073741762;
                              goto LABEL_1974;
                            }
                            v1435 = (const void *)(v1836 + 4);
                            if ( v1836 == -4LL )
                            {
                              *(_DWORD *)v1433 = 0;
                              v1433[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v1433 = v1832;
                              v1436 = GetProcessHeap();
                              v1437 = HeapAlloc(v1436, 8u, v1596);
                              if ( !v1437 )
                              {
LABEL_1862:
                                v1421 = -1073741801;
                                goto LABEL_1874;
                              }
                              v1434[1] = v1437;
                              memcpy(v1437, v1435, v1596);
                            }
                            v1438 = (const void *)(v1602 + 4);
                            if ( v1602 == -4LL )
                            {
                              *((_DWORD *)v1434 + 4) = 0;
                              v1434[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v1434 + 4) = v1425;
                              v1439 = GetProcessHeap();
                              v1440 = HeapAlloc(v1439, 8u, v1425);
                              if ( !v1440 )
                                goto LABEL_1862;
                              v1434[3] = v1440;
                              memcpy(v1440, v1438, v1425);
                            }
                            v1441 = v1584;
                            if ( v1584 )
                            {
                              *((_DWORD *)v1434 + 8) = v1430;
                              v1442 = GetProcessHeap();
                              v1443 = HeapAlloc(v1442, 8u, v1430);
                              if ( !v1443 )
                                goto LABEL_1862;
                              v1434[5] = v1443;
                              memcpy(v1443, v1441, v1430);
                            }
                            else
                            {
                              *((_DWORD *)v1434 + 8) = 0;
                              v1434[5] = 0LL;
                            }
                            v1833 = v1434;
                            v1434 = 0LL;
                            v1421 = 0;
LABEL_1874:
                            if ( v1434 )
                            {
                              v1444 = (void *)v1434[1];
                              if ( v1444 )
                              {
                                v1445 = GetProcessHeap();
                                HeapFree(v1445, 0, v1444);
                                v1434[1] = 0LL;
                              }
                              v1446 = (void *)v1434[3];
                              if ( v1446 )
                              {
                                v1447 = GetProcessHeap();
                                HeapFree(v1447, 0, v1446);
                                v1434[3] = 0LL;
                              }
                              v1448 = (void *)v1434[5];
                              if ( v1448 )
                              {
                                v1449 = GetProcessHeap();
                                HeapFree(v1449, 0, v1448);
                                v1434[5] = 0LL;
                              }
                              v1450 = GetProcessHeap();
                              HeapFree(v1450, 0, v1434);
                            }
                            goto LABEL_1882;
                          }
                        }
                      }
                    }
                  }
LABEL_1894:
                  v1421 = -1073741675;
                  goto LABEL_1895;
                }
              }
            }
LABEL_1839:
            v1421 = -1073741762;
            goto LABEL_1895;
          }
          v1294 = -2147024809;
        }
      }
LABEL_1975:
      v1539 = v1597;
      if ( v1597 )
      {
        v1540 = GetProcessHeap();
        HeapFree(v1540, 0, v1539);
      }
      v776 = v1789;
      if ( v1789 )
      {
        v1541 = (void *)*((_QWORD *)v1789 + 1);
        if ( v1541 )
        {
          v1542 = GetProcessHeap();
          HeapFree(v1542, 0, v1541);
          v776[1] = 0LL;
        }
        v1543 = (void *)v776[3];
        if ( v1543 )
        {
          v1544 = GetProcessHeap();
          HeapFree(v1544, 0, v1543);
          v776[3] = 0LL;
        }
        v1545 = (void *)v776[5];
        if ( v1545 )
        {
          v1546 = GetProcessHeap();
          HeapFree(v1546, 0, v1545);
          v776[5] = 0LL;
        }
        v1547 = GetProcessHeap();
        HeapFree(v1547, 0, v776);
        v776 = 0LL;
        v1789 = 0LL;
      }
      v1548 = lpMem;
      if ( lpMem )
      {
        v1549 = GetProcessHeap();
        HeapFree(v1549, 0, v1548);
      }
      v1550 = (void *)v1836;
      if ( v1836 )
      {
        v1551 = GetProcessHeap();
        HeapFree(v1551, 0, v1550);
      }
      if ( v1281 )
      {
        v1552 = (void *)v1281[1];
        if ( v1552 )
        {
          v1553 = GetProcessHeap();
          HeapFree(v1553, 0, v1552);
          v1281[1] = (SIZE_T)v776;
        }
        v1554 = (void *)v1281[3];
        if ( v1554 )
        {
          v1555 = GetProcessHeap();
          HeapFree(v1555, 0, v1554);
          v1281[3] = (SIZE_T)v776;
        }
        v1556 = (void *)v1281[5];
        if ( v1556 )
        {
          v1557 = GetProcessHeap();
          HeapFree(v1557, 0, v1556);
          v1281[5] = (SIZE_T)v776;
        }
        v1558 = GetProcessHeap();
        HeapFree(v1558, 0, v1281);
      }
      v1559 = (void *)v1600;
      if ( v1600 )
      {
        v1560 = GetProcessHeap();
        HeapFree(v1560, 0, v1559);
      }
      if ( v1294 >= 0 )
      {
        if ( LODWORD(v1815[0]) )
        {
          v1561 = (unsigned int *)v1815[1];
          if ( v1815[1] )
          {
            v1597 = v1815[1];
            if ( (int)sub_1800A95F0((unsigned __int64)v1815[1], 4LL, (unsigned __int64 *)&v1597) >= 0 )
            {
              v1703 = v1563;
              v1564 = (int *)v1597;
              if ( !v1563 )
                v1564 = (int *)v776;
              v1801 = v1564;
              if ( v1563 == 4 )
              {
                v1704 = *v1564;
                if ( v1704 >= 0 && v1562 > 1 )
                {
                  v1597 = v1561;
                  v1565 = 4LL;
                  while ( (int)sub_1800A95F0((unsigned __int64)v1561, v1565, (unsigned __int64 *)&v1597) >= 0
                       && (int)sub_1800A95F0((unsigned __int64)v1597, *v1561, (unsigned __int64 *)&v1597) >= 0 )
                  {
                    if ( v1566 != -1 )
                    {
                      if ( (int)sub_1800A95F0((unsigned __int64)v1597, v1565, (unsigned __int64 *)&v1597) >= 0 )
                      {
                        v1705 = v1567;
                        v1568 = v1597;
                        if ( !v1567 )
                          v1568 = v776;
                        v1802 = v1568;
                        if ( v1567 == 8 )
                          v1803 = *v1568;
                      }
                      break;
                    }
                    v1561 = (unsigned int *)v1597;
                  }
                }
              }
            }
          }
        }
      }
      v854 = v1603;
      v853 = v1588;
      goto LABEL_1643;
    }
    v1300 = 0;
    v1579 = 0;
    v1301 = 0LL;
    v1302 = (unsigned __int8 *)v1597;
    if ( v1297 )
    {
      do
        v1300 ^= *((_BYTE *)v1597 + v1301++);
      while ( v1301 < v1297 );
      v1579 = v1300;
    }
    v1834 = 0xC81ECB17B1B54A58uLL;
    v1303 = (SIZE_T)v1298;
    v1835 = (SIZE_T)v1298;
    v1304 = -1;
    LODWORD(v1582) = 0;
    LODWORD(v1583) = 0;
    v1305 = v1596;
    v1306 = v1596 & 7;
    if ( (v1596 & 7) != 0 )
    {
      v1307 = 0;
      LODWORD(v1582) = 0;
      LODWORD(v1583) = 0;
      v1308 = 56;
      do
      {
        v1309 = *v1302++;
        if ( v1299 >= 4 )
        {
          v1307 |= v1309 << v1308;
          v1310 = v1583;
        }
        else
        {
          v1310 = (v1309 << (v1308 - 32)) | v1583;
          LODWORD(v1583) = v1310;
        }
        ++v1299;
        v1308 -= 8;
      }
      while ( v1299 < (int)v1306 );
      LODWORD(v1582) = v1307;
      v1305 = v1596;
      v1299 = v1310 ^ 0xB17A307A;
      v1311 = v1307 ^ 0x42F6B18D;
      v1312 = v1310 ^ 0xB17A307A;
      v1313 = v1311;
      LODWORD(v1585) = 0;
      if ( (v1596 & 7) != 0 )
      {
        v1314 = (_BYTE *)v1835;
        v1315 = v1585;
        do
        {
          v1835 = (SIZE_T)(v1314 + 1);
          if ( v1315 >= 4 )
          {
            v1313 = __ROL4__(v1313, 8);
            v1316 = v1313;
          }
          else
          {
            v1312 = __ROL4__(v1312, 8);
            v1316 = v1312;
          }
          *v1314 = v1316;
          ++v1315;
          v1314 = (_BYTE *)v1835;
        }
        while ( v1315 < (int)v1306 );
        v1303 = v1835;
        v1281 = (SIZE_T *)Src;
      }
      else
      {
        v1303 = v1835;
      }
      if ( v1306 > 4 )
      {
        v1304 = v1311 >> (8 * (8 - v1306)) << (8 * (8 - v1306));
LABEL_1721:
        v1303 = v1835;
        goto LABEL_1722;
      }
      v1304 = 0;
      if ( v1306 < 4 )
      {
        v1299 = (unsigned int)v1299 >> (8 * (4 - v1306)) << (8 * (4 - v1306));
        goto LABEL_1721;
      }
    }
LABEL_1722:
    v1835 = v1305 >> 3;
    if ( v1305 >> 3 )
    {
      v1317 = WORD1(v1834);
      v1318 = WORD2(v1834);
      LODWORD(v1585) = HIDWORD(v1834) ^ 0xB1B54A58;
      v1599 = (LPVOID)(v1303 + 7);
      v1319 = v1302 + 2;
      v1320 = v1835;
      v1321 = v1582;
      v1322 = v1583;
      v1323 = HIDWORD(v1834) ^ 0xB1B54A58;
      do
      {
        v1324 = v1319[1] | ((*v1319 | ((*(v1319 - 1) | (*(v1319 - 2) << 8)) << 8)) << 8);
        v1325 = v1319[5] | ((v1319[4] | ((v1319[3] | (v1319[2] << 8)) << 8)) << 8);
        v1326 = v1325 ^ v1304;
        v1835 = (SIZE_T)(v1319 + 8);
        v1327 = HIDWORD(v1834) ^ (v1326 - 19032) ^ v1324 ^ v1299;
        v1328 = (v1317 * __ROR4__(HIDWORD(v1834) ^ v1327, 15) + __ROR4__(v1327, 7)) ^ v1326;
        v1329 = (__ROR4__(v1328 - 1313519016, 9) * v1318 - __ROR4__(v1328, 10)) ^ v1327;
        v1330 = (__ROL4__(v1318 ^ v1329, 4) * HIWORD(v1834) + __ROL4__(v1329, 5)) ^ v1328;
        v1331 = (HIDWORD(v1834) - (v1330 ^ 0xB1B54A58)) ^ v1329;
        v1332 = (WORD1(v1834) * (v1331 - 19032) - (v1331 >> 6)) ^ v1330;
        v1333 = (19032 * (v1318 ^ __ROR4__(v1332, 15))) ^ v1331;
        v1334 = (v1318 * (HIWORD(v1834) + __ROR4__(~v1333, 3))) ^ v1332;
        v1335 = (v1334 - HIDWORD(v1834) - 19032) ^ v1333;
        v1336 = (WORD1(v1834) * (HIWORD(v1834) ^ v1335)) ^ __ROR4__(v1335, 10) ^ v1334;
        v1337 = (__ROL4__(v1336 ^ 0x4A58, 6) * v1318) ^ __ROR4__(v1336, 3) ^ v1335;
        v1338 = (19032 * (__ROR4__(v1337, 15) - HIWORD(v1834))) ^ v1336;
        v1339 = (v1338 >> 15) ^ (19032 * __ROL4__(v1338 - v1318, 3)) ^ (v1338 >> 1) ^ (19032 * (HIWORD(v1834) ^ v1338)) ^ v1337;
        v1340 = (WORD1(v1834) * (v1339 - v1318) - (v1339 >> 13)) ^ v1338;
        v1341 = (__ROR4__(-1313519016 - v1340, 9) * v1318) ^ __ROR4__(v1340, 11) ^ v1339;
        v1342 = (v1341 - HIWORD(v1834) + 1313519016) ^ v1340;
        v1343 = (19032 * (WORD1(v1834) ^ v1342) - __ROR4__(v1342, 7)) ^ v1341;
        v1344 = (__ROL4__(HIWORD(v1834) ^ v1343, 4) * WORD1(v1834) - __ROR4__(v1343, 16)) ^ v1342;
        v1345 = (__ROR4__(-1313519016 - v1344, 10) * v1318 + __ROR4__(v1344, 4)) ^ v1343;
        v1346 = (__ROR4__(v1345 + 1313519016, 4) * HIWORD(v1834)) ^ __ROR4__(v1345, 9) ^ v1344;
        v1347 = (19032 * __ROL4__(HIDWORD(v1834) ^ v1346, 8) - __ROL4__(v1346, 2)) ^ v1345;
        v1348 = (__ROR4__(HIDWORD(v1834) - v1347, 11) * WORD1(v1834) - __ROR4__(v1347, 12)) ^ v1346;
        v1317 = WORD1(v1834);
        v1349 = (v1348 >> 8) ^ (v1318 * (WORD1(v1834) ^ v1348)) ^ v1347;
        v1350 = v1323 ^ v1349 ^ v1348;
        v1351 = v1322 ^ v1349;
        v1352 = v1321 ^ v1350;
        v1353 = v1599;
        *((char *)v1599 - 4) = v1351;
        v1354 = __ROR4__(v1351, 8);
        *v1353 = v1352;
        v1355 = __ROR4__(v1352, 8);
        *(v1353 - 5) = v1354;
        v1356 = __ROR4__(v1354, 8);
        *(v1353 - 1) = v1355;
        v1357 = __ROR4__(v1355, 8);
        *(v1353 - 6) = v1356;
        v1358 = __ROR4__(v1356, 8);
        *(v1353 - 2) = v1357;
        v1359 = __ROR4__(v1357, 8);
        *(v1353 - 7) = v1358;
        *(v1353 - 3) = v1359;
        v1299 = __ROR4__(v1358, 8);
        v1304 = __ROR4__(v1359, 8);
        v1322 = v1324;
        v1321 = v1325;
        v1599 = v1353 + 8;
        --v1320;
        v1319 = (unsigned __int8 *)v1835;
      }
      while ( v1320 );
      v1300 = v1579;
      v4 = v1729;
      v16 = (int)v1591;
      v1295 = v1833;
      v1281 = (SIZE_T *)Src;
      v1305 = v1596;
    }
    v1360 = v1584;
    *(_QWORD *)((char *)v1584 + v1305) = v1300;
    v1791 = v1360;
    v1792 = v1602;
    v1793 = &qword_180700B38;
    v1794 = 8LL;
    v1795 = xmmword_180700B50;
    v1796 = 160LL;
    v1361 = GetProcessHeap();
    v1362 = HeapAlloc(v1361, 8u, 0x30uLL);
    if ( v1362 )
    {
      *(_DWORD *)v1362 = v1602;
      v1363 = GetProcessHeap();
      v1364 = HeapAlloc(v1363, 8u, (unsigned int)v1602);
      if ( !v1364 )
        goto LABEL_1729;
      *((_QWORD *)v1362 + 1) = v1364;
      memcpy(v1364, v1360, (unsigned int)v1602);
      *((_DWORD *)v1362 + 4) = 160;
      v1365 = GetProcessHeap();
      v1366 = HeapAlloc(v1365, 8u, 0xA0uLL);
      if ( !v1366 )
        goto LABEL_1729;
      *((_QWORD *)v1362 + 3) = v1366;
      *v1366 = xmmword_180700B50[0];
      v1366[1] = xmmword_180700B50[1];
      v1366[2] = xmmword_180700B50[2];
      v1366[3] = xmmword_180700B50[3];
      v1366[4] = xmmword_180700B50[4];
      v1366[5] = xmmword_180700B50[5];
      v1366[6] = xmmword_180700B50[6];
      v1366[7] = xmmword_180700B50[7];
      v1366[8] = xmmword_180700B50[8];
      v1366[9] = xmmword_180700B50[9];
      *((_DWORD *)v1362 + 8) = 8;
      v1367 = GetProcessHeap();
      v1368 = HeapAlloc(v1367, 8u, 8uLL);
      if ( v1368 )
      {
        *((_QWORD *)v1362 + 5) = v1368;
        v1296 = 0;
        *v1368 = qword_180700B38;
        v1295 = v1362;
        v1362 = 0LL;
      }
      else
      {
LABEL_1729:
        v1296 = -1073741801;
      }
      if ( v1362 )
      {
        v1833 = (LPVOID)*((_QWORD *)v1362 + 1);
        if ( v1833 )
        {
          v1369 = GetProcessHeap();
          HeapFree(v1369, 0, v1833);
          *((_QWORD *)v1362 + 1) = 0LL;
        }
        v1833 = (LPVOID)*((_QWORD *)v1362 + 3);
        if ( v1833 )
        {
          v1370 = GetProcessHeap();
          HeapFree(v1370, 0, v1833);
          *((_QWORD *)v1362 + 3) = 0LL;
        }
        v1833 = (LPVOID)*((_QWORD *)v1362 + 5);
        if ( v1833 )
        {
          v1371 = GetProcessHeap();
          HeapFree(v1371, 0, v1833);
          *((_QWORD *)v1362 + 5) = 0LL;
        }
        v1372 = GetProcessHeap();
        HeapFree(v1372, 0, v1362);
      }
    }
    else
    {
      v1296 = -1073741801;
    }
    if ( v1296 >= 0 )
    {
      v1789 = v1295;
      v1295 = 0LL;
    }
    goto LABEL_1744;
  }
  if ( (int)sub_1800A9610(v877, 160, (unsigned int *)&v1832) < 0 )
    goto LABEL_1673;
  v1688 = v1832;
  if ( (int)sub_1800A9610(v1814[0], v1832, v1814) >= 0 )
  {
    v881 = ++v1813;
    goto LABEL_1659;
  }
LABEL_1640:
  v854 = v861;
LABEL_1641:
  v853 = v857;
LABEL_1642:
  v776 = 0LL;
LABEL_1643:
  v1814[0] = (unsigned int)v776;
  v1813 = (unsigned int)v776;
  v1249 = *(void **)&v1814[1];
  if ( *(_QWORD *)&v1814[1] )
  {
    v1250 = GetProcessHeap();
    HeapFree(v1250, 0, v1249);
    *(_QWORD *)&v1814[1] = v776;
  }
  HIDWORD(v1815[0]) = (_DWORD)v776;
  LODWORD(v1815[0]) = (_DWORD)v776;
  v1251 = v1815[1];
  if ( v1815[1] )
  {
    v1252 = GetProcessHeap();
    HeapFree(v1252, 0, v1251);
    v1815[1] = v776;
  }
  if ( v853 )
  {
    v1253 = GetProcessHeap();
    HeapFree(v1253, 0, v853);
  }
  if ( v854 )
  {
    v1254 = GetProcessHeap();
    HeapFree(v1254, 0, v854);
  }
LABEL_1651:
  v1706 = v1604;
  v778 = v1655;
  v1597 = v776;
  v1772 = (int *)v1837;
LABEL_1023:
  sub_18005A728(&v1597);
  if ( v16 >= 0 && v778 == 4 )
    v1713 = *v1772;
  sub_18005A728((void **)&v1772);
  v1569 = v1711;
  if ( (v1711 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1570 = v1726;
    if ( v1712 != (_DWORD)v776 )
      *(_BYTE *)(v1726 + 40) = 1;
    if ( v1713 != (_DWORD)v776 )
      *(_BYTE *)(v1570 + 41) = 1;
  }
  v1571 = v1726;
  if ( (v1569 & 0x10) != 0 )
    *(_DWORD *)(*(_QWORD *)(v1726 + 1288) + 660LL) = 1;
  *(_BYTE *)(v1571 + 42) = (_BYTE)v776;
  if ( *(_BYTE *)(v1571 + 40) != (_BYTE)v776
    || *(_BYTE *)(v1571 + 41) != (_BYTE)v776
    || *(_DWORD *)(*(_QWORD *)(v1571 + 1288) + 660LL) != (_DWORD)v776 )
  {
    *(_BYTE *)(v1571 + 42) = 1;
  }
  if ( *(_DWORD *)(v1571 + 1324) != (_DWORD)v776 && v1840 && (int)EdpCheckAccess(v1840, 0LL, &v1839) >= 0 && v1839 == 2 )
  {
    *(_BYTE *)(v1571 + 40) = (_BYTE)v776;
    *(_DWORD *)(*(_QWORD *)(v1571 + 1288) + 660LL) = (_DWORD)v776;
  }
  if ( v1707 == (_DWORD)v776 )
  {
    LoadStringW(hInstance, 0x2203u, v1846, 128);
    sub_180093F10((char *)Buffer, 384LL, (const char *)v1846, v1847);
  }
  else
  {
    LoadStringW(hInstance, 0x2201u, Buffer, 384);
  }
  SetDlgItemTextW(*(HWND *)(v1571 + 16), 13059, Buffer);
  if ( v1708 == (_DWORD)v776 )
  {
    LoadStringW(hInstance, 0x2205u, Buffer, 384);
  }
  else
  {
    LoadStringW(hInstance, 0x2202u, v1846, 128);
    v1572 = &pszStart;
    v1573 = &pszStart;
    if ( v4 )
      v1573 = v4;
    sub_180093F10((char *)Buffer, 384LL, (const char *)v1846, v1573);
    if ( v4 )
      v1572 = v4;
    sub_180056A58((void **)(v1571 + 24), (__int64)v1572);
  }
  sub_1803A9A50(*(HWND *)(v1571 + 16));
  if ( *(_DWORD *)(v1571 + 1304) == 2 )
    SendDlgItemMessageW(*(HWND *)(v1571 + 16), 13075, 0xF4u, 6uLL, (LPARAM)v776);
  CheckDlgButton(*(HWND *)(v1571 + 16), 13075, *(_DWORD *)(v1571 + 1332));
  if ( *(_DWORD *)(v1571 + 1308) == 2 )
    SendDlgItemMessageW(*(HWND *)(v1571 + 16), 13076, 0xF4u, 6uLL, (LPARAM)v776);
  CheckDlgButton(*(HWND *)(v1571 + 16), 13076, *(_DWORD *)(v1571 + 1336));
  if ( (v1709 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*(HWND *)(v1571 + 16), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1575 = *(HWND *)(v1571 + 16);
  if ( *(_BYTE *)(v1571 + 42) == (_BYTE)v776 )
  {
    v1577 = GetDlgItem(v1575, 13154);
    DestroyWindow(v1577);
    if ( *(_DWORD *)(v1571 + 1312) == 2 )
      SendDlgItemMessageW(*(HWND *)(v1571 + 16), 13077, 0xF4u, 6uLL, (LPARAM)v776);
    CheckDlgButton(*(HWND *)(v1571 + 16), 13077, *(_DWORD *)(v1571 + 1340));
  }
  else
  {
    v1576 = GetDlgItem(v1575, 13077);
    DestroyWindow(v1576);
  }
  sub_1803A85A4(v1571, 0LL);
  sub_1800AF46C(&v1840);
  sub_1800AF46C((void **)&lpFileName);
  sub_1800AF46C((void **)&v1843);
  return 1LL;
}
