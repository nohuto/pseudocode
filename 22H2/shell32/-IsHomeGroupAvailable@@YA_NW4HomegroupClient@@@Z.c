/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800C1404
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800C1380 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800C14A8 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x1800C1584 (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x18057B480 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 */

bool IsHomeGroupAvailable()
{
  void *v0; // rsi
  bool v1; // di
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
  int v13; // r10d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // r9d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  int v30; // r9d
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // r9d
  int v41; // eax
  int v42; // r10d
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
  size_t v76; // rdx
  int *v77; // r9
  int v78; // eax
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  _QWORD *v83; // rax
  int v84; // eax
  int v85; // edx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  _DWORD *v90; // r9
  __int64 v91; // r11
  void *v92; // rcx
  int v93; // eax
  unsigned int v94; // r11d
  int v95; // edx
  int *v96; // r9
  int v97; // eax
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  unsigned int *v101; // r9
  _DWORD *v102; // rax
  int v103; // eax
  unsigned int v104; // r11d
  int v105; // edx
  int *v106; // r9
  int v107; // eax
  unsigned int v108; // ecx
  unsigned __int64 v109; // r9
  unsigned int v110; // r10d
  int v111; // r11d
  unsigned int *v112; // r9
  _DWORD *v113; // rax
  int v114; // eax
  unsigned int v115; // ecx
  int v116; // r10d
  int v117; // eax
  unsigned int v118; // r10d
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
  unsigned int v129; // r11d
  int v130; // eax
  int v131; // r9d
  unsigned int v132; // eax
  unsigned int v133; // r12d
  int v134; // r13d
  size_t v135; // r9
  int v136; // r14d
  unsigned int v137; // eax
  unsigned int v138; // esi
  HANDLE v139; // rax
  _DWORD *v140; // rsi
  unsigned int v141; // r11d
  void *v142; // rcx
  HANDLE v143; // rax
  _QWORD *v144; // r15
  int v145; // r14d
  SIZE_T v146; // rsi
  _BYTE *v147; // rax
  char *v148; // r13
  unsigned __int8 *v149; // r9
  unsigned __int8 v150; // dl
  unsigned __int64 m; // rcx
  _BYTE *v152; // r14
  int v153; // r11d
  unsigned int v154; // r10d
  int v155; // eax
  int v156; // r12d
  int v157; // r11d
  char v158; // r10
  int v159; // r8d
  int v160; // ecx
  unsigned int v161; // r11d
  int v162; // r12d
  unsigned int v163; // ecx
  unsigned int v164; // r8d
  char v165; // di
  SIZE_T v166; // r12
  _BYTE *v167; // rdx
  int v168; // r14d
  unsigned __int8 *v169; // rcx
  int v170; // edi
  int v171; // r15d
  int v172; // esi
  int v173; // r9d
  int v174; // r8d
  int v175; // r11d
  int v176; // r10d
  int v177; // r11d
  int v178; // r10d
  int v179; // r11d
  unsigned int v180; // r10d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  unsigned int v187; // r11d
  unsigned int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  unsigned int v197; // r11d
  int v198; // r10d
  unsigned int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  unsigned int v208; // r14d
  HANDLE v209; // rax
  _DWORD *v210; // rax
  _DWORD *v211; // rsi
  HANDLE v212; // rax
  void *v213; // rax
  HANDLE v214; // rax
  _OWORD *v215; // rax
  HANDLE v216; // rax
  _QWORD *v217; // rax
  void *v218; // r12
  HANDLE v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  void *v222; // r12
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  void *v226; // rsi
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  const void **v232; // r15
  int v233; // r9d
  int v234; // r14d
  int v235; // r9d
  unsigned int v236; // eax
  unsigned int v237; // esi
  HANDLE v238; // rax
  _DWORD *v239; // rsi
  void *v240; // rcx
  void *v241; // rcx
  HANDLE v242; // rax
  int v243; // eax
  int v244; // ecx
  int v245; // r9d
  unsigned int v246; // eax
  int v247; // eax
  unsigned int v248; // r9d
  unsigned int *v249; // rcx
  unsigned int v250; // r15d
  int v251; // r10d
  int v252; // r10d
  void *v253; // rax
  unsigned int *v254; // rcx
  unsigned int v255; // r15d
  int v256; // r9d
  int v257; // r10d
  int v258; // r10d
  void *v259; // rax
  int v260; // ecx
  int v261; // r11d
  unsigned int v262; // eax
  int v263; // r14d
  void *v264; // r12
  void *v265; // rsi
  HANDLE v266; // rax
  _QWORD *v267; // r15
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  _QWORD *v278; // rsi
  void *v279; // r15
  HANDLE v280; // rax
  void *v281; // r15
  HANDLE v282; // rax
  void *v283; // r15
  HANDLE v284; // rax
  HANDLE v285; // rax
  void *v286; // rsi
  HANDLE v287; // rax
  __int64 v288; // r11
  int v289; // r9d
  int *v290; // rax
  unsigned int v291; // esi
  HANDLE v292; // rax
  unsigned int *v293; // rax
  unsigned int *v294; // r15
  FARPROC v295; // rax
  int v296; // eax
  unsigned int v297; // edx
  signed int v298; // eax
  int v299; // r14d
  SIZE_T v300; // r13
  char *v301; // r12
  unsigned int *v302; // r9
  SIZE_T v303; // r14
  unsigned int *v304; // rcx
  unsigned int v305; // r9d
  unsigned int *v306; // r10
  unsigned int v307; // r8d
  SIZE_T v308; // r15
  unsigned int v309; // ecx
  HANDLE v310; // rax
  _QWORD *v311; // rax
  _QWORD *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rax
  const void *v315; // r12
  HANDLE v316; // rax
  void *v317; // rax
  void *v318; // r14
  HANDLE v319; // rax
  void *v320; // rax
  void *v321; // r15
  HANDLE v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  HANDLE v327; // rax
  unsigned __int64 *v328; // r12
  _QWORD *v329; // rsi
  void *v330; // r15
  HANDLE v331; // rax
  void *v332; // r15
  HANDLE v333; // rax
  void *v334; // r15
  HANDLE v335; // rax
  HANDLE v336; // rax
  unsigned int v337; // r15d
  unsigned __int64 v338; // r13
  unsigned __int64 v339; // r14
  DirectUI *v340; // rax
  void *v341; // rdx
  unsigned int v342; // r10d
  DirectUI *v343; // r12
  unsigned __int8 *v344; // r9
  _BYTE *v345; // rsi
  int v346; // r11d
  unsigned int v347; // r8d
  int v348; // r13d
  char v349; // r10
  int v350; // eax
  int v351; // ecx
  unsigned int v352; // r11d
  int v353; // r13d
  int v354; // eax
  unsigned int v355; // ecx
  char v356; // bl
  unsigned __int64 v357; // r13
  _BYTE *v358; // r12
  int v359; // ebx
  unsigned __int8 *v360; // r14
  int v361; // r15d
  int v362; // esi
  int v363; // r9d
  int v364; // r8d
  int v365; // eax
  int v366; // r9d
  int v367; // r10d
  int v368; // r8d
  unsigned int v369; // r11d
  int v370; // r10d
  unsigned int v371; // r11d
  int v372; // r10d
  int v373; // r11d
  unsigned int v374; // r10d
  unsigned int v375; // r11d
  int v376; // r10d
  int v377; // r11d
  unsigned int v378; // r10d
  int v379; // r11d
  int v380; // r10d
  unsigned int v381; // r11d
  int v382; // r10d
  int v383; // r11d
  int v384; // r10d
  int v385; // r11d
  unsigned int v386; // r10d
  int v387; // r11d
  int v388; // r10d
  int v389; // r11d
  unsigned int v390; // r10d
  int v391; // r11d
  int v392; // ecx
  int v393; // eax
  int v394; // r11d
  int v395; // ecx
  int v396; // r10d
  int v397; // r10d
  int v398; // r11d
  int v399; // r10d
  int v400; // r11d
  int v401; // r10d
  int v402; // r11d
  unsigned __int64 n; // rax
  DirectUI *v404; // rsi
  int v405; // r14d
  HANDLE v406; // rax
  int v407; // r11d
  unsigned int v408; // r11d
  SIZE_T v409; // r13
  int v410; // r11d
  __int64 v411; // r9
  void *v412; // r10
  _BYTE *v413; // rsi
  void *v414; // r15
  unsigned __int64 v415; // r9
  unsigned __int64 v416; // r11
  int *v417; // r9
  unsigned __int64 v418; // r11
  int v419; // eax
  unsigned __int64 v420; // r9
  unsigned int v421; // r10d
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // r13
  HANDLE v429; // rax
  _OWORD *v430; // rax
  _OWORD *v431; // r15
  _OWORD *v432; // rcx
  HANDLE v433; // rax
  _QWORD *v434; // rax
  _QWORD *v435; // r12
  unsigned int v436; // r11d
  int v437; // eax
  int v438; // r9d
  unsigned int v439; // r11d
  int v440; // r10d
  int v441; // eax
  int v442; // r9d
  unsigned int v443; // r11d
  int v444; // r10d
  int v445; // eax
  int v446; // r10d
  unsigned int v447; // esi
  HANDLE v448; // rax
  void *v449; // rax
  _DWORD *v450; // r9
  int v451; // r11d
  _DWORD *v452; // rax
  int v453; // r11d
  unsigned int v454; // r11d
  int v455; // r9d
  LPVOID v456; // rcx
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // r9d
  _QWORD *v460; // rax
  LPVOID v461; // rcx
  unsigned int v462; // r10d
  int v463; // r9d
  int v464; // r9d
  _DWORD *v465; // rax
  LPVOID v466; // rcx
  unsigned int v467; // r10d
  int v468; // r9d
  int v469; // r10d
  size_t v470; // r11
  unsigned int *v471; // rcx
  unsigned int v472; // esi
  int v473; // r9d
  int v474; // r9d
  unsigned int *v475; // rax
  unsigned int v476; // esi
  unsigned int *v477; // rcx
  unsigned int v478; // r15d
  unsigned int v479; // r10d
  const void *v480; // r11
  int v481; // r9d
  int v482; // r9d
  _DWORD *v483; // rax
  int v484; // ecx
  int *v485; // r9
  unsigned __int64 v486; // r9
  int v487; // r10d
  unsigned int v488; // r11d
  _DWORD *v489; // r9
  _OWORD *v490; // rcx
  __int64 v491; // rdx
  unsigned int v492; // r15d
  unsigned int v493; // r11d
  int v494; // r9d
  int *v495; // r10
  unsigned __int64 v496; // r10
  unsigned int v497; // r9d
  int v498; // r11d
  _DWORD *v499; // r10
  _QWORD *v500; // rcx
  unsigned int v501; // r11d
  void *v502; // rbx
  HANDLE v503; // rax
  void *v504; // rbx
  HANDLE v505; // rax
  HANDLE v506; // rax
  HANDLE v507; // rax
  unsigned int v508; // ebx
  int *v509; // r10
  unsigned __int64 v510; // r10
  unsigned int v511; // r9d
  int v512; // r11d
  unsigned int *v513; // r10
  _QWORD *v514; // rax
  unsigned int v515; // ecx
  unsigned int v516; // r9d
  unsigned int v517; // r13d
  _QWORD *v518; // r12
  int v519; // eax
  size_t v520; // r9
  void *v521; // r10
  int v522; // esi
  unsigned int v523; // eax
  unsigned int v524; // esi
  HANDLE v525; // rax
  char *v526; // rax
  char *v527; // r15
  unsigned int v528; // r11d
  void *v529; // rcx
  HANDLE v530; // rax
  int v531; // esi
  _QWORD *v532; // r15
  int v533; // esi
  void *v534; // r13
  unsigned __int64 v535; // rsi
  _BYTE *v536; // rax
  unsigned __int8 *v537; // r9
  unsigned __int8 v538; // dl
  unsigned __int64 i; // rcx
  _BYTE *v540; // r13
  int v541; // r11d
  unsigned int v542; // r10d
  unsigned int v543; // eax
  int v544; // r11d
  char v545; // r10
  int v546; // edi
  int v547; // r8d
  int v548; // ecx
  unsigned int v549; // r11d
  unsigned int v550; // ecx
  unsigned int v551; // r8d
  int v552; // edi
  char v553; // bl
  _BYTE *v554; // rsi
  unsigned __int64 v555; // r13
  unsigned __int8 *v556; // rdx
  int v557; // edi
  int v558; // r12d
  int v559; // r15d
  int v560; // r9d
  int v561; // r8d
  int v562; // eax
  int v563; // r9d
  int v564; // r8d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  unsigned int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  unsigned int v577; // r11d
  unsigned int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  unsigned int v587; // r11d
  int v588; // r10d
  unsigned int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  int v596; // r10d
  int v597; // r11d
  void *v598; // r13
  unsigned int v599; // esi
  HANDLE v600; // rax
  _DWORD *v601; // rax
  _DWORD *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rax
  HANDLE v605; // rax
  _OWORD *v606; // rax
  HANDLE v607; // rax
  _QWORD *v608; // rax
  void *v609; // r13
  HANDLE v610; // rax
  void *v611; // r13
  HANDLE v612; // rax
  HANDLE v613; // rax
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  HANDLE v623; // rax
  const void **v624; // r15
  int v625; // esi
  int v626; // r9d
  int v627; // r9d
  unsigned int v628; // eax
  unsigned int v629; // ebx
  HANDLE v630; // rax
  _DWORD *v631; // rbx
  LPVOID v632; // rcx
  LPVOID v633; // rcx
  HANDLE v634; // rax
  int v635; // eax
  int v636; // ecx
  unsigned int v637; // eax
  int v638; // eax
  unsigned int v639; // r9d
  unsigned int *v640; // rcx
  int v641; // ebx
  unsigned int v642; // r15d
  int v643; // ebx
  LPVOID v644; // rax
  unsigned int *v645; // rcx
  int v646; // ebx
  unsigned int v647; // r15d
  int v648; // r9d
  int v649; // ebx
  LPVOID v650; // rax
  int v651; // ecx
  int v652; // r10d
  int v653; // r11d
  unsigned int v654; // eax
  unsigned int v655; // ebx
  HANDLE v656; // rax
  unsigned int *v657; // rax
  unsigned int *v658; // rbx
  FARPROC ProcAddress; // rax
  int v660; // eax
  unsigned int v661; // edx
  signed int LastError; // eax
  int v663; // esi
  SIZE_T v664; // r13
  unsigned int *v665; // rcx
  unsigned int *v666; // r9
  SIZE_T v667; // rsi
  unsigned int *v668; // rcx
  unsigned int v669; // r9d
  unsigned int *v670; // r10
  unsigned int v671; // r8d
  SIZE_T v672; // r15
  unsigned int v673; // ecx
  HANDLE v674; // rax
  _QWORD *v675; // rax
  _QWORD *v676; // rbx
  char *v677; // r12
  HANDLE v678; // rax
  void *v679; // rax
  const void *v680; // r12
  HANDLE v681; // rax
  void *v682; // rax
  void *v683; // rsi
  HANDLE v684; // rax
  void *v685; // rax
  void *v686; // r15
  HANDLE v687; // rax
  void *v688; // r15
  HANDLE v689; // rax
  void *v690; // r15
  HANDLE v691; // rax
  HANDLE v692; // rax
  _QWORD *v693; // rbx
  void *v694; // r15
  HANDLE v695; // rax
  void *v696; // r15
  HANDLE v697; // rax
  void *v698; // r15
  HANDLE v699; // rax
  HANDLE v700; // rax
  void *v701; // rbx
  unsigned int v702; // r15d
  __int64 v703; // rsi
  unsigned __int64 v704; // rsi
  unsigned __int64 v705; // rdx
  void *v706; // r13
  unsigned __int8 *v707; // r9
  _BYTE *v708; // r10
  unsigned int v709; // ebx
  int v710; // r11d
  unsigned int v711; // r8d
  char v712; // di
  int v713; // eax
  unsigned int v714; // ecx
  unsigned int v715; // ebx
  int v716; // eax
  int v717; // ecx
  int v718; // edi
  char v719; // r15
  _BYTE *v720; // rsi
  int v721; // r13d
  unsigned __int8 *v722; // r12
  int v723; // r15d
  unsigned __int64 v724; // rdx
  int v725; // r14d
  int v726; // r10d
  int v727; // r9d
  int v728; // eax
  int v729; // r10d
  int v730; // r11d
  int v731; // r9d
  unsigned int v732; // r8d
  int v733; // r11d
  unsigned int v734; // r8d
  int v735; // r11d
  int v736; // r8d
  unsigned int v737; // r11d
  int v738; // r8d
  int v739; // r11d
  int v740; // r8d
  unsigned int v741; // r11d
  int v742; // r8d
  int v743; // r11d
  unsigned int v744; // ebx
  int v745; // r11d
  int v746; // ebx
  int v747; // r11d
  int v748; // ebx
  unsigned int v749; // r11d
  int v750; // ebx
  int v751; // r11d
  int v752; // ebx
  unsigned int v753; // r11d
  int v754; // eax
  unsigned int v755; // ebx
  int v756; // ecx
  int v757; // r11d
  int v758; // r11d
  int v759; // ebx
  int v760; // r11d
  int v761; // ebx
  int v762; // r11d
  int v763; // ebx
  unsigned __int64 k; // rax
  int v765; // edi
  HANDLE v766; // rax
  int v767; // esi
  int v768; // r11d
  unsigned int v769; // r11d
  __int64 v770; // r13
  int v771; // r11d
  __int64 v772; // r9
  unsigned int v773; // r10d
  _BYTE *v774; // rbx
  unsigned __int64 v775; // r15
  unsigned __int64 v776; // r9
  unsigned __int64 v777; // r11
  int *v778; // r9
  unsigned __int64 v779; // r11
  int v780; // eax
  unsigned __int64 v781; // r9
  unsigned int v782; // r10d
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  _QWORD *v786; // r15
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  HANDLE v804; // rax
  void *v805; // rbx
  HANDLE v806; // rax
  unsigned int *v807; // rbx
  unsigned int v808; // r9d
  int v809; // r10d
  __int64 v810; // r11
  int *v811; // rax
  int v812; // r9d
  int v813; // r9d
  _QWORD *v814; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  size_t j; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v817; // [rsp+48h] [rbp-C0h]
  __int64 v818; // [rsp+50h] [rbp-B8h]
  unsigned __int8 *v819; // [rsp+58h] [rbp-B0h] BYREF
  size_t Size; // [rsp+60h] [rbp-A8h] BYREF
  void *Src; // [rsp+68h] [rbp-A0h]
  int v822; // [rsp+70h] [rbp-98h]
  unsigned int v823; // [rsp+74h] [rbp-94h] BYREF
  size_t pcchLength; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v825; // [rsp+80h] [rbp-88h]
  _QWORD *v826; // [rsp+88h] [rbp-80h]
  size_t v827; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v828; // [rsp+98h] [rbp-70h]
  bool v829; // [rsp+A0h] [rbp-68h]
  void *v830; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v831; // [rsp+B0h] [rbp-58h] BYREF
  void *v832; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v833; // [rsp+C0h] [rbp-48h]
  unsigned int v834; // [rsp+C4h] [rbp-44h]
  int v835; // [rsp+C8h] [rbp-40h]
  int v836; // [rsp+CCh] [rbp-3Ch]
  unsigned int v837; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v838; // [rsp+D4h] [rbp-34h] BYREF
  _QWORD *v839; // [rsp+D8h] [rbp-30h]
  _QWORD *v840; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v841[2]; // [rsp+E8h] [rbp-20h]
  int v842; // [rsp+F8h] [rbp-10h]
  int v843; // [rsp+FCh] [rbp-Ch]
  unsigned int v844; // [rsp+100h] [rbp-8h]
  unsigned int v845; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v846; // [rsp+108h] [rbp+0h]
  void *v847; // [rsp+110h] [rbp+8h]
  unsigned int v848; // [rsp+118h] [rbp+10h]
  unsigned int v849; // [rsp+120h] [rbp+18h]
  int v850; // [rsp+124h] [rbp+1Ch]
  int v851; // [rsp+128h] [rbp+20h]
  unsigned int v852; // [rsp+12Ch] [rbp+24h]
  int v853; // [rsp+130h] [rbp+28h]
  int v854; // [rsp+134h] [rbp+2Ch]
  LPVOID v855; // [rsp+138h] [rbp+30h]
  SIZE_T v856; // [rsp+140h] [rbp+38h]
  void *v857; // [rsp+148h] [rbp+40h]
  int v858; // [rsp+150h] [rbp+48h]
  int v859; // [rsp+154h] [rbp+4Ch]
  unsigned int v860; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v861; // [rsp+15Ch] [rbp+54h]
  int v862; // [rsp+160h] [rbp+58h]
  void *v863; // [rsp+168h] [rbp+60h]
  DirectUI *v864; // [rsp+170h] [rbp+68h]
  unsigned int v865; // [rsp+178h] [rbp+70h]
  unsigned int v866; // [rsp+17Ch] [rbp+74h]
  unsigned int v867; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v868; // [rsp+184h] [rbp+7Ch]
  unsigned int v869; // [rsp+188h] [rbp+80h]
  int v870; // [rsp+18Ch] [rbp+84h]
  unsigned int v871; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v872; // [rsp+194h] [rbp+8Ch]
  unsigned int v873; // [rsp+198h] [rbp+90h]
  LPVOID v874; // [rsp+1A0h] [rbp+98h]
  LPVOID v875; // [rsp+1A8h] [rbp+A0h]
  LPVOID v876[2]; // [rsp+1B0h] [rbp+A8h]
  int v877; // [rsp+1C0h] [rbp+B8h]
  int v878; // [rsp+1C4h] [rbp+BCh]
  int v879; // [rsp+1C8h] [rbp+C0h]
  int v880; // [rsp+1CCh] [rbp+C4h]
  int v881; // [rsp+1D0h] [rbp+C8h]
  int v882; // [rsp+1D4h] [rbp+CCh]
  unsigned int v883; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v884; // [rsp+1DCh] [rbp+D4h]
  int v885; // [rsp+1E0h] [rbp+D8h]
  int v886; // [rsp+1E8h] [rbp+E0h]
  int v887; // [rsp+1F0h] [rbp+E8h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v889; // [rsp+200h] [rbp+F8h]
  LPVOID v890; // [rsp+208h] [rbp+100h]
  int *v891; // [rsp+210h] [rbp+108h] BYREF
  unsigned int v892; // [rsp+218h] [rbp+110h]
  int v893; // [rsp+21Ch] [rbp+114h]
  int v894; // [rsp+220h] [rbp+118h]
  int v895; // [rsp+224h] [rbp+11Ch]
  int v896; // [rsp+228h] [rbp+120h]
  int v897; // [rsp+22Ch] [rbp+124h]
  int v898; // [rsp+230h] [rbp+128h]
  unsigned int v899; // [rsp+234h] [rbp+12Ch]
  int v900; // [rsp+238h] [rbp+130h]
  unsigned __int64 v901; // [rsp+240h] [rbp+138h]
  void *v902; // [rsp+248h] [rbp+140h]
  unsigned __int64 v903; // [rsp+250h] [rbp+148h]
  int v904; // [rsp+258h] [rbp+150h]
  _OWORD *v905; // [rsp+260h] [rbp+158h]
  _QWORD *v906; // [rsp+268h] [rbp+160h]
  HMODULE phModule; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v908; // [rsp+278h] [rbp+170h]
  unsigned int v909[2]; // [rsp+280h] [rbp+178h] BYREF
  void *v910; // [rsp+288h] [rbp+180h]
  void *v911; // [rsp+290h] [rbp+188h]
  int v912; // [rsp+298h] [rbp+190h]
  int v913; // [rsp+29Ch] [rbp+194h]
  int v914; // [rsp+2A0h] [rbp+198h]
  unsigned int v915; // [rsp+2A4h] [rbp+19Ch]
  int *v916; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v917; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v918; // [rsp+2B8h] [rbp+1B0h]
  size_t v919; // [rsp+2C0h] [rbp+1B8h]
  unsigned int *v920; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v921; // [rsp+2D0h] [rbp+1C8h]
  __int64 v922; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v923; // [rsp+2E0h] [rbp+1D8h]
  _QWORD *v924; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v925; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v926; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v927; // [rsp+300h] [rbp+1F8h]
  void *v928; // [rsp+308h] [rbp+200h]
  void *v929; // [rsp+310h] [rbp+208h]
  HMODULE hModule; // [rsp+318h] [rbp+210h] BYREF
  _QWORD v931[2]; // [rsp+320h] [rbp+218h] BYREF
  int v932; // [rsp+330h] [rbp+228h]
  unsigned int v933; // [rsp+334h] [rbp+22Ch]
  int v934; // [rsp+338h] [rbp+230h]
  _QWORD v935[2]; // [rsp+340h] [rbp+238h] BYREF
  int v936; // [rsp+350h] [rbp+248h]
  unsigned int v937; // [rsp+354h] [rbp+24Ch]
  int v938; // [rsp+358h] [rbp+250h]
  __int64 v939; // [rsp+360h] [rbp+258h]
  SIZE_T v940; // [rsp+368h] [rbp+260h]
  __int64 *v941; // [rsp+370h] [rbp+268h]
  __int64 v942; // [rsp+378h] [rbp+270h]
  _OWORD *v943; // [rsp+380h] [rbp+278h]
  __int64 v944; // [rsp+388h] [rbp+280h]
  int *v945; // [rsp+390h] [rbp+288h]
  _QWORD *v946; // [rsp+398h] [rbp+290h]
  __int64 v947; // [rsp+3A0h] [rbp+298h]
  SIZE_T v948; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v949; // [rsp+3B0h] [rbp+2A8h]
  _OWORD *v950; // [rsp+3B8h] [rbp+2B0h]
  __int64 v951; // [rsp+3C0h] [rbp+2B8h]
  void *v952; // [rsp+3C8h] [rbp+2C0h] BYREF
  LPVOID v953; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *v954; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned __int64 v955; // [rsp+3E0h] [rbp+2D8h]

  LODWORD(v0) = 0;
  v829 = ForceHomeGroupAvailable();
  v1 = v829;
  if ( v829 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v883, 0LL, 0LL, v909) < 0 )
    return v1;
  v891 = 0LL;
  v843 = 0;
  v866 = 0;
  v830 = 0LL;
  v862 = 0;
  v865 = 0;
  v902 = LocalAlloc(0x40u, 4uLL);
  v3 = v902;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v830);
  if ( v3 )
  {
    v830 = v3;
    Src = 0LL;
    *(_OWORD *)v841 = 0LL;
    v905 = &unk_1806FFBE0;
    v5 = 0LL;
    v6 = 0LL;
    v870 = 0;
    v842 = 0;
    ProcessHeap = GetProcessHeap();
    v823 = -1;
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v8 )
      goto LABEL_48;
    v9 = v905;
    v5 = v8;
    v826 = v8;
    *v8 = *v905;
    v8[1] = v9[1];
    v8[2] = v9[2];
    v8[3] = v9[3];
    v8[4] = v9[4];
    v8[5] = v9[5];
    v8[6] = v9[6];
    v8[7] = v9[7];
    v8[8] = v9[8];
    v8[9] = v9[9];
    v906 = &unk_1806FFB28;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v6 = v11;
    if ( !v11 )
    {
      v4 = -1073741801;
      v6 = 0LL;
      LODWORD(dwBytes) = -1073741801;
      goto LABEL_507;
    }
    v817 = v11;
    *v11 = *v906;
    v901 = __rdtsc();
    v12 = RtlUIntAdd(4u, 4, (unsigned int *)&v819);
    v13 = v835;
    v4 = v12;
    dwBytes = (unsigned int)v12;
    if ( v12 >= 0 )
      v13 = (int)v819;
    v835 = v13;
    if ( v12 < 0 )
      goto LABEL_507;
    v14 = RtlUIntAdd(0, v13, (unsigned int *)&dwBytes + 1);
    v4 = v14 | 0x10000000;
    LODWORD(dwBytes) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_507;
    v16 = RtlUIntAdd(v15, 160, (unsigned int *)&v819);
    LODWORD(dwBytes) = v16;
    v4 = v16;
    if ( v16 >= 0 )
      v17 = (int)v819;
    v835 = v17;
    if ( v16 < 0 )
      goto LABEL_507;
    v18 = RtlUIntAdd(HIDWORD(dwBytes), v17, (unsigned int *)&dwBytes + 1);
    v4 = v20 | v18;
    LODWORD(dwBytes) = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_507;
    v21 = RtlUIntAdd(v19, v19 + 4, (unsigned int *)&v819);
    LODWORD(dwBytes) = v21;
    v4 = v21;
    if ( v21 >= 0 )
      v22 = (int)v819;
    v835 = v22;
    if ( v21 < 0 )
      goto LABEL_507;
    v23 = RtlUIntAdd(HIDWORD(dwBytes), v22, (unsigned int *)&dwBytes + 1);
    v4 = v25 | v23;
    LODWORD(dwBytes) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_507;
    v26 = RtlUIntAdd(v24, v24 + 4, (unsigned int *)&v819);
    LODWORD(dwBytes) = v26;
    v4 = v26;
    if ( v26 >= 0 )
      v27 = (int)v819;
    v835 = v27;
    if ( v26 < 0 )
      goto LABEL_507;
    v28 = RtlUIntAdd(HIDWORD(dwBytes), v27, (unsigned int *)&dwBytes + 1);
    v4 = v30 | v28;
    LODWORD(dwBytes) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_507;
    if ( StringCchLengthW(L"shell-homegroup-Enabled", v29, &pcchLength) < 0 )
    {
LABEL_104:
      v4 = -1073741762;
      goto LABEL_105;
    }
    v32 = RtlUIntAdd(v31, 2 * ((int)pcchLength + 1), (unsigned int *)&v819);
    LODWORD(dwBytes) = v32;
    v4 = v32;
    if ( v32 >= 0 )
      v33 = (int)v819;
    v835 = v33;
    if ( v32 < 0 )
      goto LABEL_507;
    v34 = RtlUIntAdd(HIDWORD(dwBytes), v33, (unsigned int *)&dwBytes + 1);
    v4 = v34 | 0x10000000;
    LODWORD(dwBytes) = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_507;
    v36 = RtlUIntAdd(v35, v35, (unsigned int *)&v819);
    LODWORD(dwBytes) = v36;
    v4 = v36;
    if ( v36 >= 0 )
      v37 = (int)v819;
    v835 = v37;
    if ( v36 < 0 )
      goto LABEL_507;
    v38 = RtlUIntAdd(HIDWORD(dwBytes), v37, (unsigned int *)&dwBytes + 1);
    v4 = v40 | v38;
    LODWORD(dwBytes) = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_507;
    v41 = RtlUIntAdd(v39, v39, (unsigned int *)&v819);
    LODWORD(dwBytes) = v41;
    v4 = v41;
    if ( v41 >= 0 )
      v42 = (int)v819;
    v835 = v42;
    if ( v41 < 0
      || (v43 = RtlUIntAdd(HIDWORD(dwBytes), v42, (unsigned int *)&dwBytes + 1),
          v4 = v44 | v43,
          LODWORD(dwBytes) = v44 | v43,
          (v44 | v43) < 0) )
    {
LABEL_507:
      Size = 0LL;
      v423 = Src;
      if ( Src )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v423);
        Src = 0LL;
      }
      v0 = v841[1];
      v841[0] = 0LL;
      if ( v841[1] )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v0);
        v0 = 0LL;
        v841[1] = 0LL;
      }
      if ( v5 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v5);
      }
      if ( v6 )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v6);
      }
      if ( v4 < 0 )
      {
        v1 = v829;
        goto LABEL_991;
      }
      if ( v862 == (_DWORD)v0 )
      {
LABEL_650:
        v508 = v866;
        v1 = v829;
        v915 = v865;
        v891 = (int *)v902;
        v830 = v0;
        goto LABEL_992;
      }
      v828 = 0LL;
      *(_OWORD *)v876 = 0LL;
      v923 = &unk_1806FFBE0;
      v428 = v0;
      v429 = GetProcessHeap();
      v430 = HeapAlloc(v429, 8u, 0xA0uLL);
      v431 = v430;
      if ( !v430 )
        goto LABEL_641;
      v432 = v923;
      v428 = v430;
      v952 = v430;
      *v430 = *v923;
      v430[1] = v432[1];
      v430[2] = v432[2];
      v430[3] = v432[3];
      v430[4] = v432[4];
      v430[5] = v432[5];
      v430[6] = v432[6];
      v430[7] = v432[7];
      v430[8] = v432[8];
      v430[9] = v432[9];
      v924 = &unk_1806FFB28;
      v433 = GetProcessHeap();
      v434 = HeapAlloc(v433, 8u, 8uLL);
      v435 = v434;
      if ( !v434 )
        goto LABEL_641;
      v0 = v434;
      v817 = v434;
      *v434 = *v924;
      v925 = __rdtsc();
      HIDWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v954) < 0
        || (int)RtlUIntAdd(0, (int)v954, (unsigned int *)&dwBytes + 1) < 0
        || (int)RtlUIntAdd(v436, 160, (unsigned int *)&v954) < 0
        || (v437 = RtlUIntAdd(HIDWORD(dwBytes), (int)v954, (unsigned int *)&dwBytes + 1), (v440 | v437) < 0)
        || (int)RtlUIntAdd(v439, v438 + 8, (unsigned int *)&v954) < 0
        || (v441 = RtlUIntAdd(HIDWORD(dwBytes), (int)v954, (unsigned int *)&dwBytes + 1), (v444 | v441) < 0)
        || (int)RtlUIntAdd(v443, v442 + 8, (unsigned int *)&v954) < 0
        || (v912 = (int)v954,
            v445 = RtlUIntAdd(HIDWORD(dwBytes), (int)v954, (unsigned int *)&dwBytes + 1),
            (v446 | v445) < 0) )
      {
LABEL_641:
        v502 = v828;
        v827 = 0LL;
        if ( v828 )
        {
          v503 = GetProcessHeap();
          HeapFree(v503, 0, v502);
          v828 = 0LL;
        }
        v504 = v876[1];
        v876[0] = 0LL;
        if ( v876[1] )
        {
          v505 = GetProcessHeap();
          HeapFree(v505, 0, v504);
          v876[1] = 0LL;
        }
        if ( v428 )
        {
          v506 = GetProcessHeap();
          HeapFree(v506, 0, v428);
        }
        if ( v0 )
        {
          v507 = GetProcessHeap();
          HeapFree(v507, 0, v0);
        }
        v0 = 0LL;
        goto LABEL_650;
      }
      HIDWORD(v827) = HIDWORD(dwBytes);
      v447 = HIDWORD(dwBytes);
      v448 = GetProcessHeap();
      v449 = HeapAlloc(v448, 8u, v447);
      if ( !v449 )
        goto LABEL_640;
      v828 = v449;
      LODWORD(v827) = 0;
      v900 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v449, 4LL, (unsigned __int64 *)&v832) < 0
        || v450 + 2 > (_DWORD *)((char *)v450 + HIDWORD(v827)) )
      {
        goto LABEL_640;
      }
      v452 = v832;
      *v450 = v451;
      *v452 = v900;
      v453 = v827 + 1;
      LODWORD(v827) = v827 + 1;
      if ( v828 )
      {
        v485 = (int *)v828;
        pcchLength = (size_t)v828;
        if ( v453 )
        {
          while ( (int)RtlUIntAdd(4u, *v485, (unsigned int *)&v954) >= 0 )
          {
            v877 = (int)v954;
            if ( (int)RtlULongLongAdd(v486, (unsigned int)v954, &pcchLength) < 0 )
              break;
            v485 = (int *)pcchLength;
            if ( v487 + 1 >= v488 )
              goto LABEL_623;
          }
          goto LABEL_640;
        }
LABEL_623:
        if ( (int)RtlULongLongAdd((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v832) < 0
          || v489 + 41 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
        {
          goto LABEL_640;
        }
        v490 = v832;
        v491 = v454 + 124;
        *v489 = 160;
        *v490 = *v431;
        v490[1] = v431[1];
        v490[2] = v431[2];
        v490[3] = v431[3];
        v490[4] = v431[4];
        v490[5] = v431[5];
        v490[6] = v431[6];
        *(_OWORD *)((char *)v490 + v491 - 16) = v431[7];
        *(_OWORD *)((char *)v490 + v491) = *(_OWORD *)((char *)v431 + v491);
        *(_OWORD *)((char *)v490 + v491 + 16) = *(_OWORD *)((char *)v431 + v491 + 16);
        v455 = v827 + 1;
        LODWORD(v827) = v827 + 1;
      }
      else
      {
        if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v954) < 0 )
          goto LABEL_640;
        v877 = (int)v954;
        if ( (int)RtlUIntAdd(HIDWORD(v827), (int)v954, (unsigned int *)&v827 + 1) < 0 )
          goto LABEL_640;
        v455 = v827 + 1;
        LODWORD(v827) = v827 + 1;
      }
      if ( v828 )
      {
        v495 = (int *)v828;
        pcchLength = (size_t)v828;
        if ( v455 )
        {
          while ( (int)RtlUIntAdd(4u, *v495, (unsigned int *)&v954) >= 0 )
          {
            v878 = (int)v954;
            if ( (int)RtlULongLongAdd(v496, (unsigned int)v954, &pcchLength) < 0 )
              break;
            v495 = (int *)pcchLength;
            if ( v498 + 1 >= v497 )
              goto LABEL_634;
          }
          goto LABEL_640;
        }
LABEL_634:
        if ( (int)RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&v832) < 0
          || v499 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
        {
          goto LABEL_640;
        }
        v500 = v832;
        v492 = v493 + 4;
        *v499 = v493 + 4;
        *v500 = *v435;
        v494 = v827 + 1;
        LODWORD(v827) = v827 + 1;
      }
      else
      {
        v492 = 8;
        if ( (int)RtlUIntAdd(v454, 8, (unsigned int *)&v954) < 0 )
          goto LABEL_640;
        v878 = (int)v954;
        if ( (int)RtlUIntAdd(HIDWORD(v827), (int)v954, (unsigned int *)&v827 + 1) < 0 )
          goto LABEL_640;
        v494 = v827 + 1;
        LODWORD(v827) = v827 + 1;
      }
      v926 = v925;
      if ( v828 )
      {
        v509 = (int *)v828;
        pcchLength = (size_t)v828;
        if ( v494 )
        {
          while ( (int)RtlUIntAdd(4u, *v509, (unsigned int *)&v954) >= 0 )
          {
            v879 = (int)v954;
            if ( (int)RtlULongLongAdd(v510, (unsigned int)v954, &pcchLength) < 0 )
              break;
            v509 = (int *)pcchLength;
            if ( v512 + 1 >= v511 )
              goto LABEL_655;
          }
          goto LABEL_640;
        }
LABEL_655:
        if ( (int)RtlULongLongAdd((unsigned __int64)v509, 4LL, (unsigned __int64 *)&v832) < 0
          || v513 + 3 > (unsigned int *)((char *)v828 + HIDWORD(v827)) )
        {
          goto LABEL_640;
        }
        v514 = v832;
        *v513 = v492;
        *v514 = v926;
      }
      else
      {
        if ( (int)RtlUIntAdd(v493, v492, (unsigned int *)&v954) < 0 )
          goto LABEL_640;
        v879 = (int)v954;
        if ( (int)RtlUIntAdd(HIDWORD(v827), (int)v954, (unsigned int *)&v827 + 1) < 0 )
          goto LABEL_640;
      }
      LODWORD(v827) = v827 + 1;
      if ( (int)RtlUIntAdd(v501, v501, (unsigned int *)&v954) >= 0 )
      {
        LODWORD(v819) = (_DWORD)v954;
        if ( (int)RtlUIntAdd(v515, v492, (unsigned int *)&v954) >= 0 )
        {
          v909[1] = (unsigned int)v954;
          if ( (int)RtlUIntAdd(v516, (int)v954, (unsigned int *)&v819) >= 0 )
          {
            LODWORD(v839) = (_DWORD)v819;
            v517 = 0;
            LODWORD(v819) = 0;
            v518 = 0LL;
            j = 0LL;
            v875 = 0LL;
            pcchLength = 0LL;
            v825 = 0LL;
            v834 = 0;
            v826 = 0LL;
            v855 = 0LL;
            v846 = 0;
            v927 = __rdtsc();
            v838 = v492;
            v519 = RtlUIntAdd(v492, SHIDWORD(v827), &v838);
            v521 = 0LL;
            v522 = v519;
            if ( v519 >= 0 )
            {
              v523 = (v838 + 7) & 0xFFFFFFF8;
              if ( v523 >= v838 )
              {
                v838 = (v838 + 7) & 0xFFFFFFF8;
                v524 = v523;
                v525 = GetProcessHeap();
                v526 = (char *)HeapAlloc(v525, v492, v524);
                v521 = 0LL;
                v527 = v526;
                if ( v526 )
                {
                  v830 = v526;
                  *(_DWORD *)v526 = v827;
                  v522 = RtlULongLongAdd((unsigned __int64)v526, 4LL, (unsigned __int64 *)&v830);
                  if ( v522 < 0
                    || (v529 = v830,
                        *(_DWORD *)v830 = HIDWORD(v827),
                        v522 = RtlULongLongAdd((unsigned __int64)v529, v528, (unsigned __int64 *)&v830),
                        v522 < 0) )
                  {
                    v520 = (size_t)v521;
                  }
                  else
                  {
                    *(_QWORD *)&v527[v838 - 8] = v927;
                    memcpy_0(v830, v828, HIDWORD(v827));
                    v517 = v838;
                    v521 = 0LL;
                    v520 = (size_t)v527;
                    j = (size_t)v527;
                    v527 = 0LL;
                  }
                  if ( v527 )
                  {
                    v530 = GetProcessHeap();
                    HeapFree(v530, 0, v527);
                    v520 = j;
                    v521 = 0LL;
                  }
                }
                else
                {
                  v522 = -1073741801;
                  v520 = 0LL;
                }
              }
              else
              {
                v522 = -1073741675;
              }
            }
            v531 = v522 | 0x10000000;
            if ( v531 < 0 )
              goto LABEL_946;
            v890 = v521;
            v532 = v521;
            v840 = v521;
            if ( v520 )
            {
              v535 = v517;
              v534 = 0LL;
              v857 = (void *)v535;
              if ( v535 && (v856 = v535 + 8, v536 = DirectUI::HAlloc((DirectUI *)(v535 + 8)), (v847 = v536) != 0LL) )
              {
                v537 = (unsigned __int8 *)j;
                v538 = 0;
                LOBYTE(v818) = 0;
                for ( i = 0LL; i < v535; ++i )
                  v538 ^= *(_BYTE *)(i + j);
                LOBYTE(v818) = v538;
                v955 = 0xC81ECB17B1B54A58uLL;
                v540 = v536;
                v822 = 0;
                HIDWORD(dwBytes) = 0;
                v541 = -1;
                v542 = 0;
                v543 = v535 & 7;
                if ( (v535 & 7) != 0 )
                {
                  HIDWORD(dwBytes) = 0;
                  v822 = 0;
                  v544 = 0;
                  v545 = 56;
                  v546 = 0;
                  do
                  {
                    v547 = *v537++;
                    if ( v544 >= 4 )
                    {
                      v548 = (v547 << v545) | v822;
                      v822 = v548;
                    }
                    else
                    {
                      v548 = v822;
                      v546 |= v547 << (v545 - 32);
                    }
                    ++v544;
                    v545 -= 8;
                  }
                  while ( v544 < (int)v543 );
                  HIDWORD(dwBytes) = v546;
                  LODWORD(v954) = 0;
                  v549 = v548 ^ 0x42F6B18D;
                  v542 = v546 ^ 0xB17A307A;
                  v550 = v546 ^ 0xB17A307A;
                  v551 = v549;
                  if ( (v535 & 7) != 0 )
                  {
                    v552 = (int)v954;
                    do
                    {
                      v831 = v540 + 1;
                      if ( v552 >= 4 )
                      {
                        v551 = __ROL4__(v551, 8);
                        v553 = v551;
                      }
                      else
                      {
                        v550 = __ROL4__(v550, 8);
                        v553 = v550;
                      }
                      *v540 = v553;
                      ++v552;
                      v540 = v831;
                    }
                    while ( v552 < (int)v543 );
                  }
                  if ( v543 <= 4 )
                  {
                    v541 = 0;
                    if ( v543 < 4 )
                      v542 = v542 >> (8 * (4 - v543)) << (8 * (4 - v543));
                  }
                  else
                  {
                    v541 = v549 >> (8 * (8 - v543)) << (8 * (8 - v543));
                  }
                }
                v831 = (_BYTE *)(v535 >> 3);
                if ( v535 >> 3 )
                {
                  v554 = v540 + 7;
                  v555 = (unsigned __int64)v831;
                  v556 = v537 + 2;
                  v557 = v822;
                  v558 = HIDWORD(dwBytes);
                  v559 = WORD2(v955);
                  LODWORD(v954) = WORD1(v955);
                  do
                  {
                    v560 = *(v556 - 1) | (*(v556 - 2) << 8);
                    v561 = v556[2] << 8;
                    v562 = *v556;
                    v556 += 8;
                    v563 = *(v556 - 7) | ((v562 | (v560 << 8)) << 8);
                    v564 = *(v556 - 3) | ((*(v556 - 4) | ((*(v556 - 5) | v561) << 8)) << 8);
                    v565 = v564 ^ v541;
                    v566 = v563 ^ HIDWORD(v955) ^ (v565 - 19032) ^ v542;
                    v567 = (__ROR4__(v566, 7) + WORD1(v955) * __ROR4__(v566 ^ HIDWORD(v955), 15)) ^ v565;
                    v568 = (v559 * __ROR4__(v567 - 1313519016, 9) - __ROR4__(v567, 10)) ^ v566;
                    v569 = (__ROL4__(v568, 5) + HIWORD(v955) * __ROL4__(v568 ^ v559, 4)) ^ v567;
                    v570 = (HIDWORD(v955) - (v569 ^ 0xB1B54A58)) ^ v568;
                    v571 = (WORD1(v955) * (v570 - 19032) - (v570 >> 6)) ^ v569;
                    v572 = (19032 * (v559 ^ __ROR4__(v571, 15))) ^ v570;
                    v573 = (v559 * (HIWORD(v955) + __ROR4__(~v572, 3))) ^ v571;
                    v574 = (v573 - 19032 - HIDWORD(v955)) ^ v572;
                    v575 = ((_DWORD)v954 * (v574 ^ HIWORD(v955))) ^ __ROR4__(v574, 10) ^ v573;
                    v576 = __ROR4__(v575, 3) ^ (v559 * __ROL4__(v575 ^ 0x4A58, 6)) ^ v574;
                    v577 = (19032 * (__ROR4__(v576, 15) - HIWORD(v955))) ^ v575;
                    v578 = (v577 >> 15) ^ (19032 * __ROL4__(v577 - v559, 3)) ^ (v577 >> 1) ^ (19032
                                                                                            * (v577 ^ HIWORD(v955))) ^ v576;
                    v579 = (WORD1(v955) * (v578 - v559) - (v578 >> 13)) ^ v577;
                    v580 = __ROR4__(v579, 11) ^ (v559 * __ROR4__(-1313519016 - v579, 9)) ^ v578;
                    v581 = (v580 + 1313519016 - HIWORD(v955)) ^ v579;
                    v582 = (19032 * (v581 ^ WORD1(v955)) - __ROR4__(v581, 7)) ^ v580;
                    v583 = (WORD1(v955) * __ROL4__(v582 ^ HIWORD(v955), 4) - __ROR4__(v582, 16)) ^ v581;
                    v584 = (__ROR4__(v583, 4) + v559 * __ROR4__(-1313519016 - v583, 10)) ^ v582;
                    v585 = __ROR4__(v584, 9) ^ (HIWORD(v955) * __ROR4__(v584 + 1313519016, 4)) ^ v583;
                    v586 = (19032 * __ROL4__(v585 ^ HIDWORD(v955), 8) - __ROL4__(v585, 2)) ^ v584;
                    v587 = (WORD1(v955) * __ROR4__(HIDWORD(v955) - v586, 11) - __ROR4__(v586, 12)) ^ v585;
                    v588 = (v587 >> 8) ^ (v559 * (v587 ^ WORD1(v955))) ^ v586;
                    v589 = v588 ^ HIDWORD(v955) ^ 0xB1B54A58 ^ v587;
                    v590 = v558 ^ v588;
                    *(v554 - 4) = v590;
                    v591 = v557 ^ v589;
                    *v554 = v591;
                    v558 = v563;
                    v592 = __ROR4__(v590, 8);
                    v557 = v564;
                    *(v554 - 5) = v592;
                    v554 += 8;
                    v593 = __ROR4__(v591, 8);
                    *(v554 - 9) = v593;
                    v594 = __ROR4__(v592, 8);
                    *(v554 - 14) = v594;
                    v595 = __ROR4__(v593, 8);
                    *(v554 - 10) = v595;
                    v596 = __ROR4__(v594, 8);
                    v597 = __ROR4__(v595, 8);
                    *(v554 - 15) = v596;
                    *(v554 - 11) = v597;
                    v541 = __ROR4__(v597, 8);
                    v542 = __ROR4__(v596, 8);
                    --v555;
                  }
                  while ( v555 );
                  v538 = v818;
                  v4 = dwBytes;
                  v518 = v826;
                  v532 = v840;
                  v535 = (unsigned __int64)v857;
                }
                v598 = v847;
                *(_QWORD *)((char *)v847 + v535) = v538;
                v599 = v856;
                v940 = v856;
                v890 = v598;
                v941 = &qword_1806FFB30;
                v942 = 8LL;
                v944 = 160LL;
                v943 = xmmword_1806FFB40;
                v600 = GetProcessHeap();
                v601 = HeapAlloc(v600, 8u, 0x30uLL);
                v602 = v601;
                if ( v601 )
                {
                  *v601 = v599;
                  v603 = GetProcessHeap();
                  v604 = HeapAlloc(v603, 8u, v599);
                  if ( v604 )
                  {
                    *((_QWORD *)v602 + 1) = v604;
                    memcpy_0(v604, v598, v599);
                    v602[4] = 160;
                    v605 = GetProcessHeap();
                    v606 = HeapAlloc(v605, 8u, 0xA0uLL);
                    v534 = 0LL;
                    if ( !v606 )
                      goto LABEL_706;
                    *((_QWORD *)v602 + 3) = v606;
                    *v606 = xmmword_1806FFB40[0];
                    v606[1] = xmmword_1806FFB40[1];
                    v606[2] = xmmword_1806FFB40[2];
                    v606[3] = xmmword_1806FFB40[3];
                    v606[4] = xmmword_1806FFB40[4];
                    v606[5] = xmmword_1806FFB40[5];
                    v606[6] = xmmword_1806FFB40[6];
                    v606[7] = xmmword_1806FFB40[7];
                    v606[8] = xmmword_1806FFB40[8];
                    v606[9] = xmmword_1806FFB40[9];
                    v602[8] = 8;
                    v607 = GetProcessHeap();
                    v608 = HeapAlloc(v607, 8u, 8uLL);
                    if ( v608 )
                    {
                      *((_QWORD *)v602 + 5) = v608;
                      v532 = v602;
                      *v608 = qword_1806FFB30;
                      v533 = 0;
                      v602 = 0LL;
                    }
                    else
                    {
LABEL_706:
                      v533 = -1073741801;
                    }
                  }
                  else
                  {
                    v533 = -1073741801;
                    v534 = 0LL;
                  }
                  if ( v602 )
                  {
                    v609 = (void *)*((_QWORD *)v602 + 1);
                    if ( v609 )
                    {
                      v610 = GetProcessHeap();
                      HeapFree(v610, 0, v609);
                      *((_QWORD *)v602 + 1) = 0LL;
                    }
                    v611 = (void *)*((_QWORD *)v602 + 3);
                    if ( v611 )
                    {
                      v612 = GetProcessHeap();
                      HeapFree(v612, 0, v611);
                      *((_QWORD *)v602 + 3) = 0LL;
                    }
                    v534 = (void *)*((_QWORD *)v602 + 5);
                    if ( v534 )
                    {
                      v613 = GetProcessHeap();
                      HeapFree(v613, 0, v534);
                      v534 = 0LL;
                      *((_QWORD *)v602 + 5) = 0LL;
                    }
                    v614 = GetProcessHeap();
                    HeapFree(v614, 0, v602);
                  }
                }
                else
                {
                  v533 = -1073741801;
                  v534 = 0LL;
                }
                if ( v533 >= 0 )
                {
                  v875 = v532;
                  v532 = v534;
                }
              }
              else
              {
                v533 = -1073741823;
              }
              v615 = v890;
              if ( v890 )
              {
                v616 = GetProcessHeap();
                HeapFree(v616, 0, v615);
                v890 = v534;
              }
              if ( v532 )
              {
                v617 = (void *)v532[1];
                if ( v617 )
                {
                  v618 = GetProcessHeap();
                  HeapFree(v618, 0, v617);
                  v532[1] = v534;
                }
                v619 = (void *)v532[3];
                if ( v619 )
                {
                  v620 = GetProcessHeap();
                  HeapFree(v620, 0, v619);
                  v532[3] = v534;
                }
                v621 = (void *)v532[5];
                if ( v621 )
                {
                  v622 = GetProcessHeap();
                  HeapFree(v622, 0, v621);
                  v532[5] = v534;
                }
                v623 = GetProcessHeap();
                HeapFree(v623, 0, v532);
              }
            }
            else
            {
              v533 = -1073741811;
              v534 = 0LL;
            }
            v531 = v533 | 0x10000000;
            if ( v531 < 0 )
              goto LABEL_946;
            v624 = (const void **)v875;
            HIDWORD(dwBytes) = 4;
            v625 = RtlUIntAdd(4u, *(_DWORD *)v875, (unsigned int *)&dwBytes + 1);
            if ( v625 < 0
              || (v625 = RtlUIntAdd(HIDWORD(dwBytes), v626, (unsigned int *)&dwBytes + 1), v625 < 0)
              || (v625 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v624 + 4), (unsigned int *)&dwBytes + 1), v625 < 0)
              || (v625 = RtlUIntAdd(HIDWORD(dwBytes), v627, (unsigned int *)&dwBytes + 1), v625 < 0) )
            {
              v628 = v844;
            }
            else
            {
              v625 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v624 + 8), (unsigned int *)&dwBytes + 1);
              v628 = v844;
              if ( v625 >= 0 )
                v628 = HIDWORD(dwBytes);
              v844 = v628;
            }
            if ( v625 >= 0 )
            {
              v629 = v628;
              v630 = GetProcessHeap();
              v631 = HeapAlloc(v630, 8u, v629);
              if ( v631 )
              {
                *v631 = *(_DWORD *)v624;
                v953 = v631;
                v625 = RtlULongLongAdd((unsigned __int64)v631, 4LL, (unsigned __int64 *)&v953);
                if ( v625 >= 0 )
                {
                  memcpy_0(v953, v624[1], *(unsigned int *)v624);
                  v625 = RtlULongLongAdd((unsigned __int64)v953, *(unsigned int *)v624, (unsigned __int64 *)&v953);
                  if ( v625 >= 0 )
                  {
                    v632 = v953;
                    *(_DWORD *)v953 = *((_DWORD *)v624 + 4);
                    v625 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (unsigned __int64 *)&v953);
                    if ( v625 >= 0 )
                    {
                      memcpy_0(v953, v624[3], *((unsigned int *)v624 + 4));
                      v625 = RtlULongLongAdd(
                               (unsigned __int64)v953,
                               *((unsigned int *)v624 + 4),
                               (unsigned __int64 *)&v953);
                      if ( v625 >= 0 )
                      {
                        v633 = v953;
                        *(_DWORD *)v953 = *((_DWORD *)v624 + 8);
                        v625 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (unsigned __int64 *)&v953);
                        if ( v625 >= 0 )
                        {
                          memcpy_0(v953, v624[5], *((unsigned int *)v624 + 8));
                          v625 = RtlULongLongAdd(
                                   (unsigned __int64)v953,
                                   *((unsigned int *)v624 + 8),
                                   (unsigned __int64 *)&v953);
                          if ( v625 >= 0 )
                          {
                            pcchLength = (size_t)v631;
                            v631 = v534;
                            LODWORD(v819) = v844;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v631 )
                {
                  v634 = GetProcessHeap();
                  HeapFree(v634, 0, v631);
                }
              }
              else
              {
                v625 = -1073741801;
              }
            }
            v531 = v625 | 0x10000000;
            if ( v531 < 0 )
              goto LABEL_946;
            v928 = v534;
            v880 = (int)v534;
            v929 = v534;
            v881 = (int)v534;
            v845 = 8;
            v635 = RtlUIntAdd(8u, (int)v839, &v845);
            v531 = v635 | 0x10000000;
            if ( v635 >= 0 )
            {
              v637 = (v845 + 7) & 0xFFFFFFF8;
              if ( v637 >= v845 )
              {
                v871 = (v845 + 7) & 0xFFFFFFF8;
                v638 = RtlUIntAdd(v637, v636, &v871);
                v639 = v872;
                v531 = v638;
                if ( v638 >= 0 )
                  v639 = v871;
                v872 = v639;
              }
              else
              {
                v531 = -1073741675;
              }
              if ( v531 < 0 )
                goto LABEL_946;
              if ( v828 == v534 || (unsigned int)v827 <= 1 )
                goto LABEL_785;
              v640 = (unsigned int *)v828;
              v641 = (int)v534;
              v953 = v828;
              while ( 1 )
              {
                v642 = *v640;
                v531 = RtlULongLongAdd((unsigned __int64)v640, 4LL, (unsigned __int64 *)&v953);
                if ( v531 < 0 )
                  break;
                v531 = RtlULongLongAdd((unsigned __int64)v953, v642, (unsigned __int64 *)&v953);
                if ( v531 < 0 )
                  break;
                v640 = (unsigned int *)v953;
                if ( ++v641 )
                {
                  v643 = *(_DWORD *)v953;
                  v531 = RtlULongLongAdd((unsigned __int64)v953, 4LL, (unsigned __int64 *)&v953);
                  if ( v531 >= 0 )
                  {
                    v644 = v953;
                    v880 = v643;
                    if ( !v643 )
                      v644 = v534;
                    v928 = v644;
                  }
                  break;
                }
              }
              if ( v531 < 0 )
                goto LABEL_946;
              if ( (unsigned int)v827 <= 2 )
              {
LABEL_785:
                v531 = -1073741811;
              }
              else
              {
                v645 = (unsigned int *)v828;
                v646 = (int)v534;
                v953 = v828;
                while ( 1 )
                {
                  v647 = *v645;
                  v531 = RtlULongLongAdd((unsigned __int64)v645, 4LL, (unsigned __int64 *)&v953);
                  if ( v531 < 0 )
                    break;
                  v531 = RtlULongLongAdd((unsigned __int64)v953, v647, (unsigned __int64 *)&v953);
                  if ( v531 < 0 )
                    break;
                  v645 = (unsigned int *)v953;
                  if ( (unsigned int)++v646 >= 2 )
                  {
                    v649 = *(_DWORD *)v953;
                    v531 = RtlULongLongAdd((unsigned __int64)v953, 4LL, (unsigned __int64 *)&v953);
                    if ( v531 >= 0 )
                    {
                      v650 = v953;
                      v881 = v649;
                      if ( !v649 )
                        v650 = v534;
                      v929 = v650;
                    }
                    break;
                  }
                }
                if ( v531 < 0 )
                  goto LABEL_946;
                HIDWORD(dwBytes) = 4;
                v531 = RtlUIntAdd(4u, v648, (unsigned int *)&dwBytes + 1);
                if ( v531 < 0
                  || (v531 = RtlUIntAdd(HIDWORD(dwBytes), v651, (unsigned int *)&dwBytes + 1), v531 < 0)
                  || (v531 = RtlUIntAdd(HIDWORD(dwBytes), v652, (unsigned int *)&dwBytes + 1), v531 < 0)
                  || (v531 = RtlUIntAdd(HIDWORD(dwBytes), 4, (unsigned int *)&dwBytes + 1), v531 < 0) )
                {
                  v654 = v873;
                }
                else
                {
                  v531 = RtlUIntAdd(HIDWORD(dwBytes), v653, (unsigned int *)&dwBytes + 1);
                  v654 = v873;
                  if ( v531 >= 0 )
                    v654 = HIDWORD(dwBytes);
                  v873 = v654;
                }
                if ( v531 < 0 )
                  goto LABEL_946;
                if ( v654 > 0x400000 )
                {
                  v531 = -2147418113;
LABEL_946:
                  v784 = (void *)j;
                  if ( j )
                  {
                    v785 = GetProcessHeap();
                    HeapFree(v785, 0, v784);
                  }
                  v786 = v875;
                  if ( v875 )
                  {
                    v787 = (void *)*((_QWORD *)v875 + 1);
                    if ( v787 )
                    {
                      v788 = GetProcessHeap();
                      HeapFree(v788, 0, v787);
                      v786[1] = 0LL;
                    }
                    v789 = (void *)v786[3];
                    if ( v789 )
                    {
                      v790 = GetProcessHeap();
                      HeapFree(v790, 0, v789);
                      v786[3] = 0LL;
                    }
                    v791 = (void *)v786[5];
                    if ( v791 )
                    {
                      v792 = GetProcessHeap();
                      HeapFree(v792, 0, v791);
                      v786[5] = 0LL;
                    }
                    v793 = GetProcessHeap();
                    HeapFree(v793, 0, v786);
                    v875 = 0LL;
                  }
                  v794 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v795 = GetProcessHeap();
                    HeapFree(v795, 0, v794);
                  }
                  v796 = v825;
                  if ( v825 )
                  {
                    v797 = GetProcessHeap();
                    HeapFree(v797, 0, v796);
                  }
                  if ( v518 )
                  {
                    v798 = (void *)v518[1];
                    if ( v798 )
                    {
                      v799 = GetProcessHeap();
                      HeapFree(v799, 0, v798);
                      v518[1] = 0LL;
                    }
                    v800 = (void *)v518[3];
                    if ( v800 )
                    {
                      v801 = GetProcessHeap();
                      HeapFree(v801, 0, v800);
                      v518[3] = 0LL;
                    }
                    v802 = (void *)v518[5];
                    if ( v802 )
                    {
                      v803 = GetProcessHeap();
                      HeapFree(v803, 0, v802);
                      v518[5] = 0LL;
                    }
                    v804 = GetProcessHeap();
                    HeapFree(v804, 0, v518);
                  }
                  v805 = v855;
                  if ( v855 )
                  {
                    v806 = GetProcessHeap();
                    HeapFree(v806, 0, v805);
                  }
                  if ( v531 >= 0 )
                  {
                    if ( LODWORD(v876[0]) )
                    {
                      v807 = (unsigned int *)v876[1];
                      if ( v876[1] )
                      {
                        pcchLength = (size_t)v876[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v876[1], 4LL, &pcchLength) >= 0 )
                        {
                          v811 = (int *)pcchLength;
                          v904 = v809;
                          if ( !v809 )
                            v811 = 0LL;
                          v945 = v811;
                          if ( v809 == (_DWORD)v810 )
                          {
                            v913 = *v811;
                            if ( v913 >= 0 && v808 > 1 )
                            {
                              for ( j = (size_t)v807;
                                    (int)RtlULongLongAdd((unsigned __int64)v807, v810, &j) >= 0
                                 && (int)RtlULongLongAdd(j, *v807, &j) >= 0;
                                    v807 = (unsigned int *)j )
                              {
                                if ( v812 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd(j, v810, &j) >= 0 )
                                  {
                                    v814 = (_QWORD *)j;
                                    v914 = v813;
                                    if ( !v813 )
                                      v814 = 0LL;
                                    v946 = v814;
                                    if ( v813 == 8 )
                                      v947 = *v814;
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
                  v0 = v817;
                  v428 = v952;
                  goto LABEL_641;
                }
                v834 = v654;
              }
            }
            if ( v531 < 0 )
              goto LABEL_946;
            v655 = v834;
            v656 = GetProcessHeap();
            v657 = (unsigned int *)HeapAlloc(v656, 8u, v655);
            if ( v657 )
            {
              v658 = v657;
              v825 = v657;
              v531 = 0x10000000;
            }
            else
            {
              v658 = (unsigned int *)v825;
              v531 = -805306345;
            }
            if ( v531 < 0 )
              goto LABEL_946;
            if ( !pcchLength || !v658 )
            {
              v531 = -2147024809;
              goto LABEL_946;
            }
            v931[0] = pcchLength;
            v932 = (int)v819;
            v933 = v834;
            v931[1] = v658;
            v934 = (int)v534;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v660 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v931);
              v661 = v834;
              v531 = v660 | 0x10000000;
              if ( v660 >= 0 )
                v661 = v933;
              v834 = v661;
            }
            else
            {
              LastError = GetLastError();
              v531 = LastError;
              if ( LastError > 0 )
                v531 = (unsigned __int16)LastError | 0x80070000;
              if ( v531 >= 0 )
                v531 = -2147467259;
              v661 = v834;
            }
            if ( v531 == -805306333 )
            {
              v531 = -2147024774;
              goto LABEL_946;
            }
            if ( v531 < 0 )
              goto LABEL_946;
            v830 = v534;
            if ( v661 < 4 )
            {
              v663 = -1073741762;
              goto LABEL_869;
            }
            v664 = *v658;
            v665 = v658 + 1;
            if ( v658 + 1 < v658 )
              goto LABEL_867;
            if ( v661 - 4 >= (unsigned int)v664 )
            {
              v666 = (unsigned int *)((char *)v665 + v664);
              v840 = (_QWORD *)((char *)v665 + v664);
              if ( (unsigned int *)((char *)v665 + v664) < v665 || (unsigned int)v664 >= 0xFFFFFFFC )
                goto LABEL_867;
              if ( v661 - ((_DWORD)v664 + 4) >= 4 )
              {
                v667 = *v666;
                v668 = v666 + 1;
                if ( v666 + 1 < v666 )
                  goto LABEL_867;
                v669 = v664 + 8;
                if ( (int)v664 + 8 < (unsigned int)(v664 + 4) )
                  goto LABEL_867;
                if ( v661 - v669 >= (unsigned int)v667 )
                {
                  v670 = (unsigned int *)((char *)v668 + v667);
                  if ( (unsigned int *)((char *)v668 + v667) < v668 )
                    goto LABEL_867;
                  v671 = v669 + v667;
                  if ( v669 + (unsigned int)v667 < v669 )
                    goto LABEL_867;
                  if ( v661 - v671 >= 4 )
                  {
                    v672 = *v670;
                    v857 = v670 + 1;
                    if ( v670 + 1 < v670 )
                      goto LABEL_867;
                    v673 = v671 + 4;
                    if ( v671 + 4 < v671 )
                      goto LABEL_867;
                    if ( v661 - v673 >= (unsigned int)v672 )
                    {
                      if ( v673 + (unsigned int)v672 >= v673 )
                      {
                        if ( v661 == v673 + (_DWORD)v672 && (unsigned int)(v672 + v667 + v664) + 12LL == v661 )
                        {
                          v674 = GetProcessHeap();
                          v675 = HeapAlloc(v674, 8u, 0x30uLL);
                          v676 = v675;
                          if ( !v675 )
                          {
                            v663 = -1073741801;
                            v534 = 0LL;
LABEL_857:
                            v518 = v830;
                            v693 = 0LL;
                            if ( v663 < 0 )
                            {
                              v693 = v830;
                              v518 = 0LL;
                            }
                            v826 = v518;
                            if ( v693 )
                            {
                              v694 = (void *)v693[1];
                              if ( v694 )
                              {
                                v695 = GetProcessHeap();
                                HeapFree(v695, 0, v694);
                                v693[1] = 0LL;
                              }
                              v696 = (void *)v693[3];
                              if ( v696 )
                              {
                                v697 = GetProcessHeap();
                                HeapFree(v697, 0, v696);
                                v693[3] = 0LL;
                              }
                              v698 = (void *)v693[5];
                              if ( v698 )
                              {
                                v699 = GetProcessHeap();
                                HeapFree(v699, 0, v698);
                                v693[5] = 0LL;
                              }
                              v700 = GetProcessHeap();
                              HeapFree(v700, 0, v693);
                              v826 = v518;
                            }
LABEL_869:
                            v531 = v663 | 0x10000000;
                            if ( v531 < 0 )
                              goto LABEL_946;
                            v830 = v534;
                            v701 = v534;
                            v863 = v534;
                            v702 = (unsigned int)v534;
                            if ( !v518 || (v819 = (unsigned __int8 *)v518[1]) == 0LL || *(_DWORD *)v518 == (_DWORD)v534 )
                            {
                              v531 = -805306355;
                              goto LABEL_946;
                            }
                            v703 = *(unsigned int *)v518;
                            LODWORD(v839) = (_DWORD)v534;
                            if ( v703 )
                            {
                              v704 = v703 - 8;
                              v840 = (_QWORD *)v704;
                              v706 = DirectUI::HAlloc((DirectUI *)v704);
                              v857 = v706;
                              if ( v706 )
                              {
                                v707 = v819;
                                LOBYTE(v818) = 0;
                                LOBYTE(v705) = 0;
                                v953 = (LPVOID)0x7F1137FAB69605ELL;
                                v708 = v706;
                                v709 = 0;
                                v710 = 0;
                                v711 = v704 & 7;
                                if ( (v704 & 7) != 0 )
                                {
                                  v823 = 0;
                                  LODWORD(v955) = 0;
                                  v712 = 56;
                                  do
                                  {
                                    v713 = *v707++;
                                    if ( v710 >= 4 )
                                    {
                                      v714 = (v713 << v712) | v823;
                                      v823 = v714;
                                    }
                                    else
                                    {
                                      v714 = v823;
                                      v709 |= v713 << (v712 - 32);
                                    }
                                    ++v710;
                                    v712 -= 8;
                                  }
                                  while ( v710 < (int)v711 );
                                  LODWORD(v955) = v709;
                                  LODWORD(v954) = 0;
                                  v710 = v709 ^ 0x92F65A5;
                                  v715 = v714 ^ 0x699A899C;
                                  v716 = v710;
                                  v717 = v714 ^ 0x699A899C;
                                  if ( (v704 & 7) != 0 )
                                  {
                                    v718 = (int)v954;
                                    do
                                    {
                                      v831 = v708 + 1;
                                      if ( v718 >= 4 )
                                      {
                                        v717 = __ROL4__(v717, 8);
                                        v719 = v717;
                                      }
                                      else
                                      {
                                        v716 = __ROL4__(v716, 8);
                                        v719 = v716;
                                      }
                                      *v708 = v719;
                                      ++v718;
                                      v708 = v831;
                                    }
                                    while ( v718 < (int)v711 );
                                    v702 = (unsigned int)v830;
                                  }
                                  if ( v711 <= 4 )
                                  {
                                    v709 = 0;
                                    if ( v711 < 4 )
                                      v710 = (unsigned int)v710 >> (8 * (4 - v711)) << (8 * (4 - v711));
                                  }
                                  else
                                  {
                                    v709 = v715 >> (8 * (8 - v711)) << (8 * (8 - v711));
                                  }
                                }
                                else
                                {
                                  LODWORD(v955) = 0;
                                }
                                v831 = (_BYTE *)(v704 >> 3);
                                if ( v704 >> 3 )
                                {
                                  v720 = v708 + 7;
                                  v721 = HIDWORD(v953);
                                  v722 = v707 + 2;
                                  v723 = v955;
                                  v724 = (unsigned __int64)v831;
                                  LODWORD(v954) = WORD1(v953);
                                  HIDWORD(dwBytes) = 24670;
                                  v725 = WORD2(v953);
                                  do
                                  {
                                    v726 = *(v722 - 1) | (*(v722 - 2) << 8);
                                    v727 = v722[2] << 8;
                                    v728 = *v722;
                                    v722 += 8;
                                    v729 = *(v722 - 7) | ((v728 | (v726 << 8)) << 8);
                                    v730 = v729 ^ v710;
                                    v731 = *(v722 - 3) | ((*(v722 - 4) | ((*(v722 - 5) | v727) << 8)) << 8);
                                    v732 = v721 ^ v730 ^ v731 ^ v709 ^ 0xAB69605E;
                                    v733 = (__ROL4__(v732, 10) + v725 * __ROL4__(v732 + 1419157410, 5)) ^ v730;
                                    v734 = (WORD1(v953) * __ROR4__(v733 + v721, 9) - __ROL4__(v733, 2)) ^ v732;
                                    v735 = (HIDWORD(dwBytes) * (v734 - v725) - (v734 >> 13)) ^ v733;
                                    v736 = (HIWORD(v953) * __ROL4__(v735 ^ WORD1(v953), 6) - __ROL4__(v735, 2)) ^ v734;
                                    v737 = (v721 - (v736 ^ 0xAB69605E)) ^ v735;
                                    v738 = ((_DWORD)v954 * (v737 ^ v725)) ^ __ROR4__(v737, 6) ^ v736;
                                    v739 = (__ROL4__(v738, 2) + HIDWORD(dwBytes) * __ROR4__(v738 + v721, 15)) ^ v737;
                                    v740 = (HIWORD(v953) * __ROR4__(v739 + 1419157410, 14) - __ROL4__(v739, 8)) ^ v738;
                                    v741 = __ROR4__(v740, 10) ^ (v725 * __ROR4__(v740 ^ 0xAB69605E, 12)) ^ v739;
                                    v742 = (v741 >> 10) ^ (WORD1(v953) * (v741 ^ HIWORD(v953))) ^ v740;
                                    v743 = (HIWORD(v953) * (HIDWORD(dwBytes) + __ROR4__(~v742, 5))) ^ v741;
                                    v744 = v742 ^ (v743 - HIWORD(v953)) ^ 0xAB69605E;
                                    v745 = ((v744 >> 2) + v725 * __ROL4__(HIWORD(v953) ^ v744, 2)) ^ v743;
                                    v746 = (__ROL4__(v745, 7) + WORD1(v953) * __ROR4__(v745 - v721, 6)) ^ v744;
                                    v747 = (HIDWORD(dwBytes) * (v725 ^ v746) + __ROR4__(v746, 9)) ^ v745;
                                    v748 = (__ROL4__(v747, 7) + HIWORD(v953) * __ROL4__(WORD1(v953) ^ v747, 5)) ^ v746;
                                    v749 = v721 ^ v748 ^ v747 ^ 0xAB69605E;
                                    v750 = (v725 * (__ROR4__(v749, 3) - WORD1(v953))) ^ v748;
                                    v751 = (HIDWORD(dwBytes) * __ROR4__(v750 - v721, 1) - __ROR4__(v750, 6)) ^ v749;
                                    v752 = (__ROL4__(v751, 14) + HIWORD(v953) * __ROL4__(v751 - 1419157410, 3)) ^ v750;
                                    v753 = (v725 * __ROL4__(v752 - 1419157410, 15) - __ROR4__(v752, 14)) ^ v751;
                                    v754 = (v753 >> 3) ^ (WORD1(v953) * (HIDWORD(dwBytes) ^ v753)) ^ v752;
                                    v755 = v823 ^ v754;
                                    v823 = v731;
                                    v756 = v723 ^ __ROL4__(v754, 2) ^ (HIDWORD(dwBytes) * __ROL4__(v721 ^ v754, 4));
                                    v723 = v729;
                                    v757 = v756 ^ v753;
                                    *(v720 - 4) = v757;
                                    *v720 = v755;
                                    v720 += 8;
                                    v758 = __ROR4__(v757, 8);
                                    *(v720 - 13) = v758;
                                    v759 = __ROR4__(v755, 8);
                                    *(v720 - 9) = v759;
                                    v760 = __ROR4__(v758, 8);
                                    *(v720 - 14) = v760;
                                    v761 = __ROR4__(v759, 8);
                                    *(v720 - 10) = v761;
                                    v762 = __ROR4__(v760, 8);
                                    v763 = __ROR4__(v761, 8);
                                    *(v720 - 15) = v762;
                                    *(v720 - 11) = v763;
                                    v709 = __ROR4__(v763, 8);
                                    v710 = __ROR4__(v762, 8);
                                    --v724;
                                  }
                                  while ( v724 );
                                  v705 = (unsigned __int8)v818;
                                  v4 = dwBytes;
                                  v518 = v826;
                                  v702 = (unsigned int)v830;
                                  v704 = (unsigned __int64)v840;
                                  v706 = v857;
                                }
                                for ( k = 0LL; k < v704; ++k )
                                  LOBYTE(v705) = *((_BYTE *)v706 + k) ^ v705;
                                if ( (unsigned __int8)v705 == *(_QWORD *)&v819[v704] )
                                {
                                  v765 = (int)v839;
                                  v701 = v706;
                                  v863 = v706;
                                  v706 = 0LL;
                                  v702 = v704;
                                }
                                else
                                {
                                  v701 = v863;
                                  v765 = -1073425151;
                                }
                                if ( v706 )
                                {
                                  DirectUI::HFree((DirectUI *)v706, (void *)v705);
                                  v701 = v863;
                                }
                                v534 = 0LL;
                                if ( v765 >= 0 )
                                {
                                  v855 = v701;
                                  v531 = 0x10000000;
                                  v701 = 0LL;
                                  v846 = v702;
                                  v863 = 0LL;
                                  goto LABEL_909;
                                }
                              }
                              else
                              {
                                v701 = v863;
                                v534 = 0LL;
                              }
                            }
                            v702 = v846;
                            v531 = -805306367;
LABEL_909:
                            if ( v701 )
                            {
                              v766 = GetProcessHeap();
                              HeapFree(v766, 0, v701);
                              v702 = v846;
                              v863 = v534;
                            }
                            if ( v531 < 0 )
                              goto LABEL_946;
                            v823 = (unsigned int)v534;
                            v830 = v855;
                            if ( v702 >= 4 )
                            {
                              LODWORD(v839) = *(_DWORD *)v855;
                              v767 = RtlULongLongAdd((unsigned __int64)v855, 4LL, (unsigned __int64 *)&v830);
                              if ( v767 < 0 )
                                goto LABEL_945;
                              v767 = RtlUIntAdd(0, v768, &v823);
                              if ( v767 < 0 )
                                goto LABEL_945;
                              if ( v702 - v823 >= v769 )
                              {
                                v770 = *(unsigned int *)v830;
                                v767 = RtlULongLongAdd((unsigned __int64)v830, v769, (unsigned __int64 *)&v830);
                                if ( v767 < 0 )
                                  goto LABEL_945;
                                v767 = RtlUIntAdd(v823, v771, &v823);
                                if ( v767 < 0 )
                                  goto LABEL_945;
                                if ( v702 - v823 >= (unsigned int)v770 )
                                {
                                  v767 = RtlUIntAdd(v823, v770, &v823);
                                  if ( v767 < 0 )
                                    goto LABEL_945;
                                  v774 = v830;
                                  if ( v772 + (unsigned __int64)v702 >= (unsigned __int64)v830 + v770
                                    && (unsigned __int64)v702 + v772 - v770 - (_QWORD)v830 < 8 )
                                  {
                                    LODWORD(v955) = v773;
                                    v775 = v773;
                                    v767 = v773;
                                    if ( !v830 )
                                      goto LABEL_934;
                                    v767 = RtlULongLongAdd(
                                             (unsigned __int64)v830,
                                             (unsigned int)v770,
                                             (unsigned __int64 *)&v831);
                                    if ( v767 < 0 )
                                      goto LABEL_942;
                                    v777 = (unsigned __int64)v831;
                                    if ( v774 < v831 )
                                    {
                                      do
                                      {
                                        v767 = RtlULongLongAdd(v776, 4LL, (unsigned __int64 *)&v831);
                                        if ( v767 < 0 )
                                          goto LABEL_945;
                                        if ( (unsigned __int64)v831 > v779 )
                                          goto LABEL_937;
                                        v780 = RtlUIntAdd(4u, *v778, (unsigned int *)&v954);
                                        v767 = v780;
                                        if ( v780 >= 0 )
                                          v782 = (unsigned int)v954;
                                        v849 = v782;
                                        if ( v780 < 0 )
                                          goto LABEL_945;
                                        v767 = RtlULongLongAdd(v781, v782, (unsigned __int64 *)&v840);
                                        if ( v767 < 0 )
                                          goto LABEL_945;
                                        v776 = (unsigned __int64)v840;
                                        if ( (unsigned __int64)v840 > v777 )
                                          goto LABEL_937;
                                        LODWORD(v955) = v955 + 1;
                                      }
                                      while ( (unsigned __int64)v840 < v777 );
                                    }
                                    if ( v776 == v777 )
                                    {
LABEL_934:
                                      if ( (_DWORD)v770 )
                                      {
                                        v783 = GetProcessHeap();
                                        v775 = (unsigned __int64)HeapAlloc(v783, 8u, (unsigned int)v770);
                                        if ( !v775 )
                                        {
                                          v767 = -1073741801;
                                          goto LABEL_942;
                                        }
                                        v767 = 0;
                                      }
                                      if ( v774 )
                                        memcpy_0((void *)v775, v774, (unsigned int)v770);
                                      LODWORD(v876[0]) = v955;
                                      v876[1] = (LPVOID)v775;
LABEL_942:
                                      if ( v767 < 0 || (_DWORD)v839 == LODWORD(v876[0]) )
                                        goto LABEL_945;
                                      goto LABEL_944;
                                    }
LABEL_937:
                                    v767 = -1073741811;
LABEL_945:
                                    v531 = v767 | 0x10000000;
                                    goto LABEL_946;
                                  }
                                }
                              }
                            }
LABEL_944:
                            v767 = -1073741762;
                            goto LABEL_945;
                          }
                          v677 = (char *)v825 + 4;
                          if ( v825 == (LPVOID)-4LL )
                          {
                            v534 = 0LL;
                            *(_DWORD *)v675 = 0;
                            v675[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v675 = v664;
                            v678 = GetProcessHeap();
                            v679 = HeapAlloc(v678, 8u, v664);
                            if ( !v679 )
                            {
                              v663 = -1073741801;
                              v534 = 0LL;
                              goto LABEL_849;
                            }
                            v676[1] = v679;
                            memcpy_0(v679, v677, v664);
                            v534 = 0LL;
                          }
                          v680 = (char *)v840 + 4;
                          if ( v840 == (_QWORD *)-4LL )
                          {
                            *((_DWORD *)v676 + 4) = 0;
                            v676[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v676 + 4) = v667;
                            v681 = GetProcessHeap();
                            v682 = HeapAlloc(v681, 8u, v667);
                            if ( !v682 )
                              goto LABEL_842;
                            v676[3] = v682;
                            memcpy_0(v682, v680, v667);
                          }
                          v683 = v857;
                          if ( !v857 )
                          {
                            *((_DWORD *)v676 + 8) = 0;
                            v676[5] = 0LL;
                            goto LABEL_848;
                          }
                          *((_DWORD *)v676 + 8) = v672;
                          v684 = GetProcessHeap();
                          v685 = HeapAlloc(v684, 8u, v672);
                          if ( v685 )
                          {
                            v676[5] = v685;
                            memcpy_0(v685, v683, v672);
LABEL_848:
                            v830 = v676;
                            v663 = 0;
                            v676 = 0LL;
LABEL_849:
                            if ( v676 )
                            {
                              v686 = (void *)v676[1];
                              if ( v686 )
                              {
                                v687 = GetProcessHeap();
                                HeapFree(v687, 0, v686);
                                v676[1] = 0LL;
                              }
                              v688 = (void *)v676[3];
                              if ( v688 )
                              {
                                v689 = GetProcessHeap();
                                HeapFree(v689, 0, v688);
                                v676[3] = 0LL;
                              }
                              v690 = (void *)v676[5];
                              if ( v690 )
                              {
                                v691 = GetProcessHeap();
                                HeapFree(v691, 0, v690);
                                v676[5] = 0LL;
                              }
                              v692 = GetProcessHeap();
                              HeapFree(v692, 0, v676);
                            }
                            goto LABEL_857;
                          }
LABEL_842:
                          v663 = -1073741801;
                          goto LABEL_849;
                        }
                        goto LABEL_833;
                      }
LABEL_867:
                      v663 = -1073741675;
                      goto LABEL_868;
                    }
                  }
                }
              }
            }
LABEL_833:
            v663 = -1073741762;
LABEL_868:
            v534 = 0LL;
            goto LABEL_869;
          }
        }
      }
LABEL_640:
      v0 = v435;
      goto LABEL_641;
    }
    HIDWORD(Size) = HIDWORD(dwBytes);
    v45 = HIDWORD(dwBytes);
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    v48 = 0LL;
    if ( !v47 )
    {
LABEL_48:
      v4 = -1073741801;
LABEL_105:
      LODWORD(dwBytes) = v4;
      goto LABEL_507;
    }
    Src = v47;
    LODWORD(Size) = 0;
    v885 = 0;
    v4 = RtlULongLongAdd((unsigned __int64)v47, 4LL, (unsigned __int64 *)&v832);
    LODWORD(dwBytes) = v4;
    if ( v4 < 0 )
      goto LABEL_507;
    if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(Size)) )
      goto LABEL_103;
    v51 = v832;
    *v49 = v50;
    *v51 = v885;
    v52 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v56 = (int *)Src;
      j = (size_t)Src;
      if ( v52 )
      {
        while ( 1 )
        {
          v57 = RtlUIntAdd(4u, *v56, (unsigned int *)&v819);
          LODWORD(dwBytes) = v57;
          v4 = v57;
          if ( v57 >= 0 )
            v59 = (unsigned int)v819;
          v850 = v59;
          if ( v57 < 0 )
            break;
          LODWORD(dwBytes) = RtlULongLongAdd(v58, v59, &j);
          v4 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            break;
          v56 = (int *)j;
          if ( v60 + 1 >= (unsigned int)Size )
            goto LABEL_55;
        }
        v54 = 4;
      }
      else
      {
LABEL_55:
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v832);
        v4 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          if ( v61 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_103;
          v62 = v832;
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
      v53 = RtlUIntAdd(v50, 160, (unsigned int *)&v819);
      v55 = v850;
      v4 = v53;
      LODWORD(dwBytes) = v53;
      if ( v53 >= 0 )
        v55 = (int)v819;
      v850 = v55;
      if ( v53 >= 0 )
      {
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Size), v55, (unsigned int *)&Size + 1);
        v4 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_60:
          if ( !Src )
          {
            v64 = RtlUIntAdd(v54, 8, (unsigned int *)&v819);
            v66 = v851;
            v4 = v64;
            LODWORD(dwBytes) = v64;
            if ( v64 >= 0 )
              v66 = (int)v819;
            v851 = v66;
            if ( v64 >= 0 )
            {
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Size), v66, (unsigned int *)&Size + 1);
              v4 = dwBytes;
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
LABEL_78:
                v903 = v901;
                if ( !Src )
                {
                  v75 = RtlUIntAdd(v65, 8, (unsigned int *)&v819);
                  v76 = v852;
                  v4 = v75;
                  LODWORD(dwBytes) = v75;
                  if ( v75 >= 0 )
                    v76 = (unsigned int)v819;
                  v852 = v76;
                  if ( v75 >= 0 )
                  {
                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Size), v76, (unsigned int *)&Size + 1);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_94;
                    }
                  }
LABEL_93:
                  if ( v4 < 0 )
                    goto LABEL_507;
LABEL_94:
                  if ( StringCchLengthW(L"shell-homegroup-Enabled", v76, &j) >= 0 )
                  {
                    LODWORD(dwBytes) = RtlULongLongAdd(j, 1LL, &j);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      if ( 2 * (_DWORD)j )
                      {
                        if ( Src )
                        {
                          v86 = (int *)Src;
                          j = (size_t)Src;
                          if ( (_DWORD)Size )
                          {
                            while ( 1 )
                            {
                              v87 = RtlUIntAdd(4u, *v86, (unsigned int *)&v819);
                              LODWORD(dwBytes) = v87;
                              v4 = v87;
                              if ( v87 >= 0 )
                                v89 = (unsigned int)v819;
                              v853 = v89;
                              if ( v87 < 0 )
                                break;
                              LODWORD(dwBytes) = RtlULongLongAdd(v88, v89, &j);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                break;
                              v86 = (int *)j;
                              LODWORD(v48) = (_DWORD)v48 + 1;
                              if ( (unsigned int)v48 >= (unsigned int)Size )
                                goto LABEL_112;
                            }
                            v48 = 0LL;
                          }
                          else
                          {
LABEL_112:
                            v48 = 0LL;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v832);
                            v4 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              if ( (char *)v90 + v91 + 4 <= (char *)Src + HIDWORD(Size) )
                              {
                                v92 = v832;
                                *v90 = v91;
                                memcpy_0(v92, L"shell-homegroup-Enabled", (unsigned int)v91);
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
                          v84 = RtlUIntAdd(4u, 2 * (int)j, (unsigned int *)&v819);
                          v85 = v853;
                          v4 = v84;
                          LODWORD(dwBytes) = v84;
                          if ( v84 >= 0 )
                            v85 = (int)v819;
                          v853 = v85;
                          if ( v84 >= 0 )
                          {
                            LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Size), v85, (unsigned int *)&Size + 1);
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
                      goto LABEL_506;
                    v886 = v862;
                    if ( Src )
                    {
                      v96 = (int *)Src;
                      j = (size_t)Src;
                      if ( (_DWORD)Size )
                      {
                        while ( 1 )
                        {
                          v97 = RtlUIntAdd(4u, *v96, (unsigned int *)&v819);
                          LODWORD(dwBytes) = v97;
                          v4 = v97;
                          if ( v97 >= 0 )
                            v99 = (unsigned int)v819;
                          v854 = v99;
                          if ( v97 < 0 )
                            break;
                          LODWORD(dwBytes) = RtlULongLongAdd(v98, v99, &j);
                          v4 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            break;
                          v96 = (int *)j;
                          if ( v100 + 1 >= (unsigned int)Size )
                            goto LABEL_131;
                        }
                        v94 = 4;
                      }
                      else
                      {
LABEL_131:
                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v832);
                        v4 = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          if ( v101 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                            goto LABEL_134;
                          v102 = v832;
                          *v101 = v94;
                          *v102 = v886;
                          LODWORD(Size) = Size + 1;
                        }
                      }
                    }
                    else
                    {
                      v93 = RtlUIntAdd(4u, 4, (unsigned int *)&v819);
                      v95 = v854;
                      v4 = v93;
                      LODWORD(dwBytes) = v93;
                      if ( v93 >= 0 )
                        v95 = (int)v819;
                      v854 = v95;
                      if ( v93 >= 0 )
                      {
                        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Size), v95, (unsigned int *)&Size + 1);
                        v4 = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          LODWORD(Size) = Size + 1;
LABEL_137:
                          v848 = v94;
                          if ( !Src )
                          {
                            v103 = RtlUIntAdd(v94, v94, (unsigned int *)&v819);
                            v105 = v858;
                            v4 = v103;
                            LODWORD(dwBytes) = v103;
                            if ( v103 >= 0 )
                              v105 = (int)v819;
                            v858 = v105;
                            if ( v103 >= 0 )
                            {
                              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Size), v105, (unsigned int *)&Size + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) == 0LL )
                              {
                                LODWORD(Size) = Size + 1;
                                goto LABEL_155;
                              }
                            }
                            goto LABEL_154;
                          }
                          v106 = (int *)Src;
                          j = (size_t)Src;
                          if ( (_DWORD)Size )
                          {
                            while ( 1 )
                            {
                              v107 = RtlUIntAdd(4u, *v106, (unsigned int *)&v819);
                              LODWORD(dwBytes) = v107;
                              v4 = v107;
                              if ( v107 >= 0 )
                                v110 = (unsigned int)v819;
                              v858 = v110;
                              if ( v107 < 0 )
                                break;
                              LODWORD(dwBytes) = RtlULongLongAdd(v109, v110, &j);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                              {
                                v104 = 4;
                                goto LABEL_154;
                              }
                              v106 = (int *)j;
                              if ( v111 + 1 >= (unsigned int)Size )
                                goto LABEL_149;
                            }
                            v104 = v108;
LABEL_154:
                            if ( v4 >= 0 )
                            {
LABEL_155:
                              v114 = RtlUIntAdd(v104, v104, (unsigned int *)&v819);
                              v116 = v836;
                              v4 = v114;
                              LODWORD(dwBytes) = v114;
                              if ( v114 >= 0 )
                                v116 = (int)v819;
                              v836 = v116;
                              if ( v114 < 0 )
                                goto LABEL_180;
                              HIDWORD(dwBytes) = v116;
                              v117 = RtlUIntAdd(v115, 8, (unsigned int *)&v819);
                              LODWORD(dwBytes) = v117;
                              v119 = v118;
                              v4 = v117;
                              if ( v117 >= 0 )
                                v119 = (int)v819;
                              v836 = v119;
                              if ( v117 < 0 )
                                goto LABEL_180;
                              LODWORD(dwBytes) = RtlUIntAdd(v118, v119, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_180;
                              v121 = RtlUIntAdd(v120, v120, (unsigned int *)&v819);
                              LODWORD(dwBytes) = v121;
                              v4 = v121;
                              if ( v121 >= 0 )
                                v122 = (int)v819;
                              v836 = v122;
                              if ( v121 < 0 )
                                goto LABEL_180;
                              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v122, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_180;
                              v124 = RtlUIntAdd(v123, v123, (unsigned int *)&v819);
                              LODWORD(dwBytes) = v124;
                              v4 = v124;
                              if ( v124 >= 0 )
                                v125 = (int)v819;
                              v836 = v125;
                              if ( v124 < 0 )
                                goto LABEL_180;
                              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v125, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_180;
                              v127 = RtlUIntAdd(v126, v126, (unsigned int *)&v819);
                              LODWORD(dwBytes) = v127;
                              v4 = v127;
                              if ( v127 >= 0 )
                                v128 = (int)v819;
                              v836 = v128;
                              if ( v127 < 0 )
                                goto LABEL_180;
                              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v128, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_180;
                              v130 = RtlUIntAdd(v129, v129, (unsigned int *)&v819);
                              LODWORD(dwBytes) = v130;
                              v4 = v130;
                              if ( v130 >= 0 )
                                v131 = (int)v819;
                              v836 = v131;
                              if ( v130 < 0 )
                              {
LABEL_180:
                                v132 = v848;
                              }
                              else
                              {
                                v4 = RtlUIntAdd(HIDWORD(dwBytes), v131, (unsigned int *)&dwBytes + 1);
                                LODWORD(dwBytes) = v4;
                                v132 = v848;
                                if ( v4 >= 0 )
                                  v132 = HIDWORD(dwBytes);
                              }
                              LODWORD(v819) = v132;
                              if ( v4 < 0 )
                                goto LABEL_506;
                              j = 0LL;
                              v133 = 0;
                              v874 = 0LL;
                              v953 = 0LL;
                              v134 = 0;
                              LODWORD(v955) = 0;
                              v855 = 0LL;
                              v833 = 0;
                              v825 = 0LL;
                              pcchLength = 0LL;
                              v861 = 0;
                              v908 = __rdtsc();
                              v837 = 8;
                              v136 = RtlUIntAdd(8u, SHIDWORD(Size), &v837);
                              if ( v136 < 0 )
                              {
LABEL_195:
                                v4 = v136 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_317;
                                lpMem = 0LL;
                                v144 = 0LL;
                                v839 = 0LL;
                                if ( v135 )
                                {
                                  v146 = v133;
                                  v856 = v133;
                                  if ( v133
                                    && (v147 = DirectUI::HAlloc((DirectUI *)(v133 + 8LL)),
                                        v847 = v147,
                                        (v148 = v147) != 0LL) )
                                  {
                                    v149 = (unsigned __int8 *)j;
                                    v150 = 0;
                                    LOBYTE(v818) = 0;
                                    for ( m = 0LL; m < v133; ++m )
                                      v150 ^= *(_BYTE *)(m + j);
                                    LOBYTE(v818) = v150;
                                    v152 = v147;
                                    v954 = (void *)0xC81ECB17B1B54A58LL;
                                    v822 = 0;
                                    v153 = -1;
                                    HIDWORD(dwBytes) = 0;
                                    v154 = 0;
                                    v155 = v133 & 7;
                                    if ( (v133 & 7) != 0 )
                                    {
                                      v822 = 0;
                                      HIDWORD(dwBytes) = 0;
                                      v156 = 0;
                                      v157 = 0;
                                      v158 = 56;
                                      do
                                      {
                                        v159 = *v149++;
                                        if ( v157 >= 4 )
                                        {
                                          v160 = HIDWORD(dwBytes);
                                          v156 |= v159 << v158;
                                        }
                                        else
                                        {
                                          v160 = (v159 << (v158 - 32)) | HIDWORD(dwBytes);
                                          HIDWORD(dwBytes) = v160;
                                        }
                                        ++v157;
                                        v158 -= 8;
                                      }
                                      while ( v157 < v155 );
                                      v822 = v156;
                                      v154 = v160 ^ 0xB17A307A;
                                      v161 = v156 ^ 0x42F6B18D;
                                      v162 = 0;
                                      v163 = v160 ^ 0xB17A307A;
                                      v164 = v161;
                                      if ( (v146 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v952 = v152 + 1;
                                          if ( v162 >= 4 )
                                          {
                                            v164 = __ROL4__(v164, 8);
                                            v165 = v164;
                                          }
                                          else
                                          {
                                            v163 = __ROL4__(v163, 8);
                                            v165 = v163;
                                          }
                                          *v152 = v165;
                                          ++v162;
                                          v152 = v952;
                                        }
                                        while ( v162 < v155 );
                                      }
                                      if ( (unsigned int)v155 <= 4 )
                                      {
                                        v153 = 0;
                                        if ( (unsigned int)v155 < 4 )
                                          v154 = v154 >> (8 * (4 - v155)) << (8 * (4 - v155));
                                      }
                                      else
                                      {
                                        v153 = v161 >> (8 * (8 - v155)) << (8 * (8 - v155));
                                      }
                                    }
                                    v166 = v146 >> 3;
                                    if ( v146 >> 3 )
                                    {
                                      v167 = v152 + 7;
                                      v168 = HIDWORD(v954);
                                      v169 = v149 + 2;
                                      v170 = v822;
                                      v171 = HIDWORD(dwBytes);
                                      LODWORD(dwBytes) = WORD1(v954);
                                      v172 = WORD2(v954);
                                      do
                                      {
                                        v173 = v169[1] | ((*v169 | ((*(v169 - 1) | (*(v169 - 2) << 8)) << 8)) << 8);
                                        v174 = v169[5] | ((v169[4] | ((v169[3] | (v169[2] << 8)) << 8)) << 8);
                                        v952 = v169 + 8;
                                        v175 = v174 ^ v153;
                                        v176 = v168 ^ v173 ^ (v175 - 19032) ^ v154;
                                        v177 = (__ROR4__(v176, 7) + WORD1(v954) * __ROR4__(v168 ^ v176, 15)) ^ v175;
                                        v178 = (v172 * __ROR4__(v177 - 1313519016, 9) - __ROR4__(v177, 10)) ^ v176;
                                        v179 = (__ROL4__(v178, 5) + HIWORD(v954) * __ROL4__(v178 ^ v172, 4)) ^ v177;
                                        v180 = (v168 - (v179 ^ 0xB1B54A58)) ^ v178;
                                        v181 = (WORD1(v954) * (v180 - 19032) - (v180 >> 6)) ^ v179;
                                        v182 = (19032 * (v172 ^ __ROR4__(v181, 15))) ^ v180;
                                        v183 = (v172 * (HIWORD(v954) + __ROR4__(~v182, 3))) ^ v181;
                                        v184 = (v183 - 19032 - v168) ^ v182;
                                        v185 = (dwBytes * (v184 ^ HIWORD(v954))) ^ __ROR4__(v184, 10) ^ v183;
                                        v186 = __ROR4__(v185, 3) ^ (v172 * __ROL4__(v185 ^ 0x4A58, 6)) ^ v184;
                                        v187 = (19032 * (__ROR4__(v186, 15) - HIWORD(v954))) ^ v185;
                                        v188 = (v187 >> 15) ^ (19032 * __ROL4__(v187 - v172, 3)) ^ (v187 >> 1) ^ (19032 * (v187 ^ HIWORD(v954))) ^ v186;
                                        v189 = (WORD1(v954) * (v188 - v172) - (v188 >> 13)) ^ v187;
                                        v190 = __ROR4__(v189, 11) ^ (v172 * __ROR4__(-1313519016 - v189, 9)) ^ v188;
                                        v191 = (v190 + 1313519016 - HIWORD(v954)) ^ v189;
                                        v192 = (19032 * (v191 ^ WORD1(v954)) - __ROR4__(v191, 7)) ^ v190;
                                        v193 = (WORD1(v954) * __ROL4__(v192 ^ HIWORD(v954), 4) - __ROR4__(v192, 16)) ^ v191;
                                        v194 = (__ROR4__(v193, 4) + v172 * __ROR4__(-1313519016 - v193, 10)) ^ v192;
                                        v195 = __ROR4__(v194, 9) ^ (HIWORD(v954) * __ROR4__(v194 + 1313519016, 4)) ^ v193;
                                        v196 = (19032 * __ROL4__(v168 ^ v195, 8) - __ROL4__(v195, 2)) ^ v194;
                                        v197 = (WORD1(v954) * __ROR4__(v168 - v196, 11) - __ROR4__(v196, 12)) ^ v195;
                                        v198 = (v197 >> 8) ^ (v172 * (v197 ^ WORD1(v954))) ^ v196;
                                        v169 += 8;
                                        v199 = v198 ^ v197 ^ 0xB1B54A58;
                                        v200 = v171 ^ v198;
                                        *(v167 - 4) = v200;
                                        v201 = v170 ^ v168 ^ v199;
                                        v202 = __ROR4__(v200, 8);
                                        *v167 = v201;
                                        v171 = v173;
                                        *(v167 - 5) = v202;
                                        v167 += 8;
                                        v203 = __ROR4__(v201, 8);
                                        v170 = v174;
                                        *(v167 - 9) = v203;
                                        v204 = __ROR4__(v202, 8);
                                        *(v167 - 14) = v204;
                                        v205 = __ROR4__(v203, 8);
                                        *(v167 - 10) = v205;
                                        v206 = __ROR4__(v204, 8);
                                        v207 = __ROR4__(v205, 8);
                                        *(v167 - 15) = v206;
                                        *(v167 - 11) = v207;
                                        v153 = __ROR4__(v207, 8);
                                        v154 = __ROR4__(v206, 8);
                                        --v166;
                                      }
                                      while ( v166 );
                                      v150 = v818;
                                      v144 = v839;
                                      v146 = v856;
                                      v148 = (char *)v847;
                                    }
                                    v208 = v146 + 8;
                                    *(_QWORD *)&v148[v146] = v150;
                                    lpMem = v148;
                                    v948 = v146 + 8;
                                    v949 = &qword_1806FFB30;
                                    v951 = 8LL;
                                    v939 = 160LL;
                                    v950 = xmmword_1806FFB40;
                                    v209 = GetProcessHeap();
                                    v210 = HeapAlloc(v209, 8u, 0x30uLL);
                                    v211 = v210;
                                    if ( v210 )
                                    {
                                      *v210 = v208;
                                      v212 = GetProcessHeap();
                                      v213 = HeapAlloc(v212, 8u, v208);
                                      if ( v213 )
                                      {
                                        *((_QWORD *)v211 + 1) = v213;
                                        memcpy_0(v213, v148, v208);
                                        v211[4] = 160;
                                        v214 = GetProcessHeap();
                                        v215 = HeapAlloc(v214, 8u, 0xA0uLL);
                                        if ( !v215 )
                                          goto LABEL_228;
                                        *((_QWORD *)v211 + 3) = v215;
                                        *v215 = xmmword_1806FFB40[0];
                                        v215[1] = xmmword_1806FFB40[1];
                                        v215[2] = xmmword_1806FFB40[2];
                                        v215[3] = xmmword_1806FFB40[3];
                                        v215[4] = xmmword_1806FFB40[4];
                                        v215[5] = xmmword_1806FFB40[5];
                                        v215[6] = xmmword_1806FFB40[6];
                                        v215[7] = xmmword_1806FFB40[7];
                                        v215[8] = xmmword_1806FFB40[8];
                                        v215[9] = xmmword_1806FFB40[9];
                                        v211[8] = 8;
                                        v216 = GetProcessHeap();
                                        v217 = HeapAlloc(v216, 8u, 8uLL);
                                        if ( v217 )
                                        {
                                          *((_QWORD *)v211 + 5) = v217;
                                          v144 = v211;
                                          *v217 = qword_1806FFB30;
                                          v145 = 0;
                                          v211 = 0LL;
                                        }
                                        else
                                        {
LABEL_228:
                                          v145 = -1073741801;
                                        }
                                      }
                                      else
                                      {
                                        v145 = -1073741801;
                                      }
                                      if ( v211 )
                                      {
                                        v218 = (void *)*((_QWORD *)v211 + 1);
                                        if ( v218 )
                                        {
                                          v219 = GetProcessHeap();
                                          HeapFree(v219, 0, v218);
                                          *((_QWORD *)v211 + 1) = 0LL;
                                        }
                                        v220 = (void *)*((_QWORD *)v211 + 3);
                                        if ( v220 )
                                        {
                                          v221 = GetProcessHeap();
                                          HeapFree(v221, 0, v220);
                                          *((_QWORD *)v211 + 3) = 0LL;
                                        }
                                        v222 = (void *)*((_QWORD *)v211 + 5);
                                        if ( v222 )
                                        {
                                          v223 = GetProcessHeap();
                                          HeapFree(v223, 0, v222);
                                          *((_QWORD *)v211 + 5) = 0LL;
                                        }
                                        v224 = GetProcessHeap();
                                        HeapFree(v224, 0, v211);
                                      }
                                    }
                                    else
                                    {
                                      v145 = -1073741801;
                                    }
                                    if ( v145 >= 0 )
                                    {
                                      v874 = v144;
                                      v144 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v145 = -1073741823;
                                  }
                                  v48 = lpMem;
                                  if ( lpMem )
                                  {
                                    v225 = GetProcessHeap();
                                    HeapFree(v225, 0, v48);
                                    v48 = 0LL;
                                    lpMem = 0LL;
                                  }
                                  if ( v144 )
                                  {
                                    v226 = (void *)v144[1];
                                    if ( v226 )
                                    {
                                      v227 = GetProcessHeap();
                                      HeapFree(v227, 0, v226);
                                      v144[1] = 0LL;
                                    }
                                    v228 = (void *)v144[3];
                                    if ( v228 )
                                    {
                                      v229 = GetProcessHeap();
                                      HeapFree(v229, 0, v228);
                                      v144[3] = 0LL;
                                    }
                                    v48 = (void *)v144[5];
                                    if ( v48 )
                                    {
                                      v230 = GetProcessHeap();
                                      HeapFree(v230, 0, v48);
                                      v48 = 0LL;
                                      v144[5] = 0LL;
                                    }
                                    v231 = GetProcessHeap();
                                    HeapFree(v231, 0, v144);
                                  }
                                  v134 = v955;
                                }
                                else
                                {
                                  v145 = -1073741811;
                                }
                                v4 = v145 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_317;
                                v232 = (const void **)v874;
                                HIDWORD(dwBytes) = 4;
                                v234 = RtlUIntAdd(4u, *(_DWORD *)v874, (unsigned int *)&dwBytes + 1);
                                if ( v234 < 0
                                  || (v234 = RtlUIntAdd(HIDWORD(dwBytes), v233, (unsigned int *)&dwBytes + 1), v234 < 0)
                                  || (v234 = RtlUIntAdd(
                                               HIDWORD(dwBytes),
                                               *((_DWORD *)v232 + 4),
                                               (unsigned int *)&dwBytes + 1),
                                      v234 < 0)
                                  || (v234 = RtlUIntAdd(HIDWORD(dwBytes), v235, (unsigned int *)&dwBytes + 1), v234 < 0) )
                                {
                                  v236 = v859;
                                }
                                else
                                {
                                  v234 = RtlUIntAdd(
                                           HIDWORD(dwBytes),
                                           *((_DWORD *)v232 + 8),
                                           (unsigned int *)&dwBytes + 1);
                                  v236 = v859;
                                  if ( v234 >= 0 )
                                    v236 = HIDWORD(dwBytes);
                                  v859 = v236;
                                }
                                if ( v234 >= 0 )
                                {
                                  v237 = v236;
                                  v238 = GetProcessHeap();
                                  v239 = HeapAlloc(v238, 8u, v237);
                                  if ( v239 )
                                  {
                                    *v239 = *(_DWORD *)v232;
                                    v952 = v239;
                                    v234 = RtlULongLongAdd((unsigned __int64)v239, 4LL, (unsigned __int64 *)&v952);
                                    if ( v234 >= 0 )
                                    {
                                      memcpy_0(v952, v232[1], *(unsigned int *)v232);
                                      v234 = RtlULongLongAdd(
                                               (unsigned __int64)v952,
                                               *(unsigned int *)v232,
                                               (unsigned __int64 *)&v952);
                                      if ( v234 >= 0 )
                                      {
                                        v240 = v952;
                                        *(_DWORD *)v952 = *((_DWORD *)v232 + 4);
                                        v234 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (unsigned __int64 *)&v952);
                                        if ( v234 >= 0 )
                                        {
                                          memcpy_0(v952, v232[3], *((unsigned int *)v232 + 4));
                                          v234 = RtlULongLongAdd(
                                                   (unsigned __int64)v952,
                                                   *((unsigned int *)v232 + 4),
                                                   (unsigned __int64 *)&v952);
                                          if ( v234 >= 0 )
                                          {
                                            v241 = v952;
                                            *(_DWORD *)v952 = *((_DWORD *)v232 + 8);
                                            v234 = RtlULongLongAdd(
                                                     (unsigned __int64)v241,
                                                     4LL,
                                                     (unsigned __int64 *)&v952);
                                            if ( v234 >= 0 )
                                            {
                                              memcpy_0(v952, v232[5], *((unsigned int *)v232 + 8));
                                              v234 = RtlULongLongAdd(
                                                       (unsigned __int64)v952,
                                                       *((unsigned int *)v232 + 8),
                                                       (unsigned __int64 *)&v952);
                                              if ( v234 >= 0 )
                                              {
                                                v134 = v859;
                                                v953 = v239;
                                                v239 = 0LL;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v239 )
                                    {
                                      v242 = GetProcessHeap();
                                      HeapFree(v242, 0, v239);
                                    }
                                  }
                                  else
                                  {
                                    v234 = -1073741801;
                                  }
                                  v48 = 0LL;
                                }
                                v4 = v234 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_317;
                                v910 = v48;
                                v887 = (int)v48;
                                v911 = v48;
                                v889 = (int)v48;
                                v860 = 8;
                                v243 = RtlUIntAdd(8u, (int)v819, &v860);
                                v4 = v245 | v243;
                                LODWORD(dwBytes) = v245 | v243;
                                if ( (v245 | v243) >= 0 )
                                {
                                  v246 = (v860 + 7) & 0xFFFFFFF8;
                                  if ( v246 >= v860 )
                                  {
                                    v867 = (v860 + 7) & 0xFFFFFFF8;
                                    v247 = RtlUIntAdd(v246, v244, &v867);
                                    v248 = v868;
                                    LODWORD(dwBytes) = v247;
                                    v4 = v247;
                                    if ( v247 >= 0 )
                                      v248 = v867;
                                    v868 = v248;
                                  }
                                  else
                                  {
                                    v4 = -1073741675;
                                    LODWORD(dwBytes) = -1073741675;
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_317;
                                  if ( !Src || (unsigned int)Size <= 1 )
                                    goto LABEL_309;
                                  v249 = (unsigned int *)Src;
                                  v952 = Src;
                                  while ( 1 )
                                  {
                                    v250 = *v249;
                                    LODWORD(dwBytes) = RtlULongLongAdd(
                                                         (unsigned __int64)v249,
                                                         4LL,
                                                         (unsigned __int64 *)&v952);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(dwBytes) = RtlULongLongAdd(
                                                         (unsigned __int64)v952,
                                                         v250,
                                                         (unsigned __int64 *)&v952);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      break;
                                    v249 = (unsigned int *)v952;
                                    if ( v251 != -1 )
                                    {
                                      LODWORD(dwBytes) = RtlULongLongAdd(
                                                           (unsigned __int64)v952,
                                                           4LL,
                                                           (unsigned __int64 *)&v952);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) == 0LL )
                                      {
                                        v253 = v952;
                                        v887 = v252;
                                        if ( !v252 )
                                          v253 = 0LL;
                                        v910 = v253;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_317;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v254 = (unsigned int *)Src;
                                    v952 = Src;
                                    while ( 1 )
                                    {
                                      v255 = *v254;
                                      LODWORD(dwBytes) = RtlULongLongAdd(
                                                           (unsigned __int64)v254,
                                                           4LL,
                                                           (unsigned __int64 *)&v952);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(dwBytes) = RtlULongLongAdd(
                                                           (unsigned __int64)v952,
                                                           v255,
                                                           (unsigned __int64 *)&v952);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      v254 = (unsigned int *)v952;
                                      if ( (unsigned int)(v257 + 1) >= 2 )
                                      {
                                        LODWORD(dwBytes) = RtlULongLongAdd(
                                                             (unsigned __int64)v952,
                                                             4LL,
                                                             (unsigned __int64 *)&v952);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) == 0LL )
                                        {
                                          v259 = v952;
                                          LODWORD(v48) = v258;
                                          v889 = v258;
                                          if ( !v258 )
                                            v259 = 0LL;
                                          v911 = v259;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_317;
                                    HIDWORD(dwBytes) = 4;
                                    LODWORD(dwBytes) = RtlUIntAdd(4u, v256, (unsigned int *)&dwBytes + 1);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL
                                      || (LODWORD(dwBytes) = RtlUIntAdd(
                                                               HIDWORD(dwBytes),
                                                               v260,
                                                               (unsigned int *)&dwBytes + 1),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL)
                                      || (LODWORD(dwBytes) = RtlUIntAdd(
                                                               HIDWORD(dwBytes),
                                                               v261,
                                                               (unsigned int *)&dwBytes + 1),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL)
                                      || (LODWORD(dwBytes) = RtlUIntAdd(
                                                               HIDWORD(dwBytes),
                                                               4,
                                                               (unsigned int *)&dwBytes + 1),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL) )
                                    {
                                      v262 = v869;
                                    }
                                    else
                                    {
                                      v4 = RtlUIntAdd(HIDWORD(dwBytes), (int)v48, (unsigned int *)&dwBytes + 1);
                                      LODWORD(dwBytes) = v4;
                                      v262 = v869;
                                      if ( v4 >= 0 )
                                        v262 = HIDWORD(dwBytes);
                                      v869 = v262;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_317;
                                    if ( v262 > 0x400000 )
                                    {
                                      v4 = -2147418113;
LABEL_316:
                                      LODWORD(dwBytes) = v4;
LABEL_317:
                                      v264 = v953;
LABEL_318:
                                      v265 = (void *)j;
                                      if ( j )
                                      {
                                        v266 = GetProcessHeap();
                                        HeapFree(v266, 0, v265);
                                      }
                                      v267 = v874;
                                      if ( v874 )
                                      {
                                        v268 = (void *)*((_QWORD *)v874 + 1);
                                        if ( v268 )
                                        {
                                          v269 = GetProcessHeap();
                                          HeapFree(v269, 0, v268);
                                          v267[1] = 0LL;
                                        }
                                        v270 = (void *)v267[3];
                                        if ( v270 )
                                        {
                                          v271 = GetProcessHeap();
                                          HeapFree(v271, 0, v270);
                                          v267[3] = 0LL;
                                        }
                                        v272 = (void *)v267[5];
                                        if ( v272 )
                                        {
                                          v273 = GetProcessHeap();
                                          HeapFree(v273, 0, v272);
                                          v267[5] = 0LL;
                                        }
                                        v274 = GetProcessHeap();
                                        HeapFree(v274, 0, v267);
                                        v874 = 0LL;
                                      }
                                      if ( v264 )
                                      {
                                        v275 = GetProcessHeap();
                                        HeapFree(v275, 0, v264);
                                      }
                                      v276 = v855;
                                      if ( v855 )
                                      {
                                        v277 = GetProcessHeap();
                                        HeapFree(v277, 0, v276);
                                      }
                                      v278 = v825;
                                      if ( v825 )
                                      {
                                        v279 = (void *)*((_QWORD *)v825 + 1);
                                        if ( v279 )
                                        {
                                          v280 = GetProcessHeap();
                                          HeapFree(v280, 0, v279);
                                          v278[1] = 0LL;
                                        }
                                        v281 = (void *)v278[3];
                                        if ( v281 )
                                        {
                                          v282 = GetProcessHeap();
                                          HeapFree(v282, 0, v281);
                                          v278[3] = 0LL;
                                        }
                                        v283 = (void *)v278[5];
                                        if ( v283 )
                                        {
                                          v284 = GetProcessHeap();
                                          HeapFree(v284, 0, v283);
                                          v278[5] = 0LL;
                                        }
                                        v285 = GetProcessHeap();
                                        HeapFree(v285, 0, v278);
                                      }
                                      v286 = (void *)pcchLength;
                                      if ( pcchLength )
                                      {
                                        v287 = GetProcessHeap();
                                        HeapFree(v287, 0, v286);
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_505;
                                      if ( !LODWORD(v841[0]) )
                                        goto LABEL_501;
                                      v288 = 4LL;
                                      if ( v841[1] )
                                      {
                                        pcchLength = (size_t)v841[1];
                                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v841[1], 4LL, &pcchLength);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
                                          v289 = v893;
                                          v290 = v916;
                                        }
                                        else
                                        {
                                          v290 = (int *)pcchLength;
                                          v893 = v289;
                                          if ( !v289 )
                                            v290 = 0LL;
                                          v916 = v290;
                                        }
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_505;
                                        if ( v289 != (_DWORD)v288 )
                                          goto LABEL_547;
                                        v842 = *v290;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_505;
                                      v4 = v842;
                                      if ( v842 == -805306333 )
                                        v4 = -2147024774;
                                      LODWORD(dwBytes) = v4;
                                      v842 = v4;
                                      if ( v4 != -2147024774 && v4 < 0 )
                                        goto LABEL_505;
                                      if ( LODWORD(v841[0]) != 6 )
                                      {
LABEL_501:
                                        v4 = -1073425151;
LABEL_504:
                                        LODWORD(dwBytes) = v4;
LABEL_505:
                                        v5 = v826;
                                        goto LABEL_506;
                                      }
                                      if ( v841[1] )
                                      {
                                        v456 = v841[1];
                                        j = (size_t)v841[1];
                                        do
                                        {
                                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v456, v288, &j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_556;
                                          LODWORD(dwBytes) = RtlULongLongAdd(j, v457, &j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_556;
                                          v456 = (LPVOID)j;
                                        }
                                        while ( v458 == -1 );
                                        LODWORD(dwBytes) = RtlULongLongAdd(j, v288, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
LABEL_556:
                                          v459 = v894;
                                          v460 = v917;
                                          goto LABEL_557;
                                        }
                                        v460 = (_QWORD *)j;
                                        v894 = v459;
                                        if ( !v459 )
                                          v460 = 0LL;
                                        v917 = v460;
LABEL_557:
                                        if ( v4 < 0 )
                                          goto LABEL_505;
                                        if ( v459 != 8 )
                                          goto LABEL_547;
                                        v922 = *v460;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_505;
                                      if ( v841[1] )
                                      {
                                        v461 = v841[1];
                                        j = (size_t)v841[1];
                                        do
                                        {
                                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v461, v288, &j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_571;
                                          LODWORD(dwBytes) = RtlULongLongAdd(j, v462, &j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_571;
                                          v461 = (LPVOID)j;
                                        }
                                        while ( (unsigned int)(v463 + 1) < 2 );
                                        LODWORD(dwBytes) = RtlULongLongAdd(j, v288, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
LABEL_571:
                                          v464 = v895;
                                          v465 = v918;
                                          goto LABEL_572;
                                        }
                                        v465 = (_DWORD *)j;
                                        v895 = v464;
                                        if ( !v464 )
                                          v465 = 0LL;
                                        v918 = v465;
LABEL_572:
                                        if ( v4 < 0 )
                                          goto LABEL_505;
                                        if ( v464 != (_DWORD)v288 )
                                          goto LABEL_547;
                                        v899 = *v465;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_505;
                                      if ( !v841[1] )
                                      {
                                        v4 = -1073741811;
                                        goto LABEL_504;
                                      }
                                      v466 = v841[1];
                                      j = (size_t)v841[1];
                                      while ( 1 )
                                      {
                                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v466, v288, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(dwBytes) = RtlULongLongAdd(j, v467, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        v466 = (LPVOID)j;
                                        if ( (unsigned int)(v468 + 1) >= 3 )
                                        {
                                          LODWORD(dwBytes) = RtlULongLongAdd(j, v288, &j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) == 0LL )
                                          {
                                            v470 = j;
                                            v896 = v469;
                                            if ( !v469 )
                                              v470 = 0LL;
                                            v919 = v470;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_505;
                                      v471 = (unsigned int *)v841[1];
                                      j = (size_t)v841[1];
                                      do
                                      {
                                        v472 = *v471;
                                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v471, 4LL, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_595;
                                        LODWORD(dwBytes) = RtlULongLongAdd(j, v472, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_595;
                                        v471 = (unsigned int *)j;
                                      }
                                      while ( (unsigned int)(v473 + 1) < 4 );
                                      LODWORD(dwBytes) = RtlULongLongAdd(j, 4LL, &j);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                      {
LABEL_595:
                                        v474 = v897;
                                        v475 = v920;
                                        goto LABEL_596;
                                      }
                                      v475 = (unsigned int *)j;
                                      v897 = v474;
                                      if ( !v474 )
                                        v475 = 0LL;
                                      v920 = v475;
LABEL_596:
                                      if ( v4 < 0 )
                                      {
                                        v476 = v884;
                                      }
                                      else
                                      {
                                        if ( v474 != 4 )
                                          goto LABEL_547;
                                        v476 = *v475;
                                        v884 = *v475;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_505;
                                      v477 = (unsigned int *)v841[1];
                                      j = (size_t)v841[1];
                                      do
                                      {
                                        v478 = *v477;
                                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v477, 4LL, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_609;
                                        LODWORD(dwBytes) = RtlULongLongAdd(j, v478, &j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_609;
                                        v477 = (unsigned int *)j;
                                      }
                                      while ( (unsigned int)(v481 + 1) < 5 );
                                      LODWORD(dwBytes) = RtlULongLongAdd(j, 4LL, &j);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                      {
LABEL_609:
                                        v482 = v898;
                                        v483 = v921;
                                        goto LABEL_610;
                                      }
                                      v483 = (_DWORD *)j;
                                      v898 = v482;
                                      if ( !v482 )
                                        v483 = 0LL;
                                      v921 = v483;
LABEL_610:
                                      if ( v4 < 0 )
                                      {
                                        v484 = v870;
LABEL_614:
                                        if ( v4 < 0 )
                                          goto LABEL_505;
                                        if ( v901 == v922 )
                                        {
                                          v866 = v899;
                                          v865 = v476;
                                          v862 = v484;
                                          if ( v476 <= 4 && v479 <= 4 )
                                          {
                                            memcpy_0(v902, v480, v479);
                                            if ( v842 )
                                              v4 = v842;
                                          }
                                          else
                                          {
                                            v4 = -2147024774;
                                          }
                                          goto LABEL_504;
                                        }
                                        goto LABEL_501;
                                      }
                                      if ( v482 == 4 )
                                      {
                                        v484 = *v483;
                                        v870 = *v483;
                                        goto LABEL_614;
                                      }
LABEL_547:
                                      v4 = -1073741789;
                                      goto LABEL_504;
                                    }
                                    v833 = v262;
                                  }
                                  else
                                  {
LABEL_309:
                                    v4 = -1073741811;
                                    LODWORD(dwBytes) = -1073741811;
                                  }
                                }
                                if ( v4 < 0 )
                                  goto LABEL_317;
                                v291 = v833;
                                v292 = GetProcessHeap();
                                v293 = (unsigned int *)HeapAlloc(v292, 8u, v291);
                                if ( v293 )
                                {
                                  v294 = v293;
                                  v855 = v293;
                                  v4 = 0x10000000;
                                }
                                else
                                {
                                  v294 = (unsigned int *)v855;
                                  v4 = -805306345;
                                }
                                v264 = v953;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_318;
                                if ( !v953 || !v294 )
                                {
                                  v4 = -2147024809;
                                  LODWORD(dwBytes) = -2147024809;
                                  goto LABEL_318;
                                }
                                v936 = v134;
                                v935[0] = v953;
                                v935[1] = v294;
                                v937 = v833;
                                v938 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (v295 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v296 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v295)(
                                           134LL,
                                           v935,
                                           32LL,
                                           0LL);
                                  v297 = v833;
                                  v4 = v296 | 0x10000000;
                                  if ( v296 >= 0 )
                                    v297 = v937;
                                  v833 = v297;
                                }
                                else
                                {
                                  v298 = GetLastError();
                                  LODWORD(dwBytes) = v298;
                                  v4 = v298;
                                  if ( v298 > 0 )
                                  {
                                    v4 = (unsigned __int16)v298 | 0x80070000;
                                    LODWORD(dwBytes) = v4;
                                  }
                                  v297 = v833;
                                  if ( v4 < 0 )
                                  {
LABEL_368:
                                    if ( v4 == -805306333 )
                                    {
                                      v4 = -2147024774;
                                      LODWORD(dwBytes) = -2147024774;
                                      goto LABEL_318;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_318;
                                    v952 = 0LL;
                                    if ( v297 < 4 )
                                    {
                                      v299 = -1073741762;
LABEL_427:
                                      v328 = (unsigned __int64 *)v825;
                                      goto LABEL_428;
                                    }
                                    v300 = *v294;
                                    v301 = (char *)(v294 + 1);
                                    if ( v294 + 1 >= v294 )
                                    {
                                      if ( v297 - 4 < (unsigned int)v300 )
                                        goto LABEL_392;
                                      v302 = (unsigned int *)&v301[v300];
                                      v856 = (SIZE_T)&v301[v300];
                                      if ( &v301[v300] >= v301 && (unsigned int)v300 < 0xFFFFFFFC )
                                      {
                                        if ( v297 - ((_DWORD)v300 + 4) < 4 )
                                          goto LABEL_392;
                                        v303 = *v302;
                                        v304 = v302 + 1;
                                        if ( v302 + 1 >= v302 )
                                        {
                                          v305 = v300 + 8;
                                          if ( (int)v300 + 8 >= (unsigned int)(v300 + 4) )
                                          {
                                            if ( v297 - v305 < (unsigned int)v303 )
                                              goto LABEL_392;
                                            v306 = (unsigned int *)((char *)v304 + v303);
                                            if ( (unsigned int *)((char *)v304 + v303) >= v304 )
                                            {
                                              v307 = v305 + v303;
                                              if ( v305 + (unsigned int)v303 >= v305 )
                                              {
                                                if ( v297 - v307 < 4 )
                                                  goto LABEL_392;
                                                v308 = *v306;
                                                v954 = v306 + 1;
                                                if ( v306 + 1 >= v306 )
                                                {
                                                  v309 = v307 + 4;
                                                  if ( v307 + 4 >= v307 )
                                                  {
                                                    if ( v297 - v309 < (unsigned int)v308 )
                                                      goto LABEL_392;
                                                    if ( v309 + (unsigned int)v308 >= v309 )
                                                    {
                                                      if ( v297 == v309 + (_DWORD)v308
                                                        && (unsigned int)(v308 + v303 + v300) + 12LL == v297 )
                                                      {
                                                        v310 = GetProcessHeap();
                                                        v311 = HeapAlloc(v310, 8u, 0x30uLL);
                                                        v312 = v311;
                                                        if ( !v311 )
                                                        {
                                                          v299 = -1073741801;
LABEL_416:
                                                          v328 = (unsigned __int64 *)v952;
                                                          v329 = 0LL;
                                                          if ( v299 < 0 )
                                                          {
                                                            v329 = v952;
                                                            v328 = 0LL;
                                                          }
                                                          v825 = v328;
                                                          if ( v329 )
                                                          {
                                                            v330 = (void *)v329[1];
                                                            if ( v330 )
                                                            {
                                                              v331 = GetProcessHeap();
                                                              HeapFree(v331, 0, v330);
                                                              v329[1] = 0LL;
                                                            }
                                                            v332 = (void *)v329[3];
                                                            if ( v332 )
                                                            {
                                                              v333 = GetProcessHeap();
                                                              HeapFree(v333, 0, v332);
                                                              v329[3] = 0LL;
                                                            }
                                                            v334 = (void *)v329[5];
                                                            if ( v334 )
                                                            {
                                                              v335 = GetProcessHeap();
                                                              HeapFree(v335, 0, v334);
                                                              v329[5] = 0LL;
                                                            }
                                                            v336 = GetProcessHeap();
                                                            HeapFree(v336, 0, v329);
                                                            v825 = v328;
                                                          }
LABEL_428:
                                                          v4 = v299 | 0x10000000;
                                                          LODWORD(dwBytes) = v4;
                                                          if ( v4 < 0 )
                                                            goto LABEL_317;
                                                          v864 = 0LL;
                                                          v856 = 0LL;
                                                          v337 = 0;
                                                          if ( !v328
                                                            || (v338 = v328[1], (v831 = (_BYTE *)v338) == 0LL)
                                                            || !*(_DWORD *)v328 )
                                                          {
                                                            v4 = -805306355;
                                                            goto LABEL_316;
                                                          }
                                                          v339 = *(unsigned int *)v328 - 8LL;
                                                          v857 = (void *)v339;
                                                          v340 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v339);
                                                          v342 = 0;
                                                          v840 = v340;
                                                          v343 = v340;
                                                          if ( v340 )
                                                          {
                                                            v952 = (void *)0x7F1137FAB69605ELL;
                                                            LOBYTE(v341) = 0;
                                                            v344 = (unsigned __int8 *)v338;
                                                            LOBYTE(v818) = 0;
                                                            v345 = v340;
                                                            v346 = 0;
                                                            v347 = v339 & 7;
                                                            if ( (v339 & 7) != 0 )
                                                            {
                                                              LODWORD(v955) = 0;
                                                              v822 = 0;
                                                              v348 = 0;
                                                              v349 = 56;
                                                              do
                                                              {
                                                                v350 = *v344++;
                                                                if ( v346 >= 4 )
                                                                {
                                                                  v351 = v822;
                                                                  v348 |= v350 << v349;
                                                                }
                                                                else
                                                                {
                                                                  v351 = (v350 << (v349 - 32)) | v822;
                                                                  v822 = v351;
                                                                }
                                                                ++v346;
                                                                v349 -= 8;
                                                              }
                                                              while ( v346 < (int)v347 );
                                                              LODWORD(v955) = v348;
                                                              v342 = v351 ^ 0x92F65A5;
                                                              v352 = v348 ^ 0x699A899C;
                                                              v353 = 0;
                                                              v354 = v351 ^ 0x92F65A5;
                                                              v355 = v352;
                                                              if ( (v339 & 7) != 0 )
                                                              {
                                                                do
                                                                {
                                                                  v847 = v345 + 1;
                                                                  if ( v353 >= 4 )
                                                                  {
                                                                    v355 = __ROL4__(v355, 8);
                                                                    v356 = v355;
                                                                  }
                                                                  else
                                                                  {
                                                                    v354 = __ROL4__(v354, 8);
                                                                    v356 = v354;
                                                                  }
                                                                  *v345 = v356;
                                                                  ++v353;
                                                                  v345 = v847;
                                                                }
                                                                while ( v353 < (int)v347 );
                                                              }
                                                              if ( v347 <= 4 )
                                                              {
                                                                v346 = 0;
                                                                if ( v347 < 4 )
                                                                  v342 = v342 >> (8 * (4 - v347)) << (8 * (4 - v347));
                                                              }
                                                              else
                                                              {
                                                                v346 = v352 >> (8 * (8 - v347)) << (8 * (8 - v347));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              LODWORD(v955) = -1;
                                                              v822 = 0;
                                                            }
                                                            v357 = v339 >> 3;
                                                            if ( v339 >> 3 )
                                                            {
                                                              v358 = v345 + 7;
                                                              v359 = v955;
                                                              v360 = v344 + 2;
                                                              v361 = v822;
                                                              v362 = HIDWORD(v952);
                                                              LODWORD(v819) = HIDWORD(v952) ^ 0xAB69605E;
                                                              v341 = (void *)(HIDWORD(v952) ^ 0xAB69605E);
                                                              LODWORD(v839) = WORD1(v952);
                                                              HIDWORD(dwBytes) = WORD2(v952);
                                                              do
                                                              {
                                                                v363 = *(v360 - 1) | (*(v360 - 2) << 8);
                                                                v364 = v360[2] << 8;
                                                                v365 = *v360;
                                                                v360 += 8;
                                                                v366 = *(v360 - 7) | ((v365 | (v363 << 8)) << 8);
                                                                v367 = v366 ^ v342;
                                                                v368 = *(v360 - 3) | ((*(v360 - 4) | ((*(v360 - 5) | v364) << 8)) << 8);
                                                                v369 = v367 ^ v362 ^ 0xAB69605E ^ v368 ^ v346;
                                                                v370 = (__ROL4__(v369, 10)
                                                                      + HIDWORD(dwBytes)
                                                                      * __ROL4__(v369 + 1419157410, 5)) ^ v367;
                                                                v371 = (WORD1(v952) * __ROR4__(v362 + v370, 9)
                                                                      - __ROL4__(v370, 2)) ^ v369;
                                                                v372 = (24670 * (v371 - HIDWORD(dwBytes)) - (v371 >> 13)) ^ v370;
                                                                v373 = (HIWORD(v952) * __ROL4__(WORD1(v952) ^ v372, 6)
                                                                      - __ROL4__(v372, 2)) ^ v371;
                                                                v374 = (v362 - (v373 ^ 0xAB69605E)) ^ v372;
                                                                v375 = ((_DWORD)v839 * (HIDWORD(dwBytes) ^ v374)) ^ __ROR4__(v374, 6) ^ v373;
                                                                v376 = (__ROL4__(v375, 2)
                                                                      + 24670 * __ROR4__(v362 + v375, 15)) ^ v374;
                                                                v377 = (HIWORD(v952) * __ROR4__(v376 + 1419157410, 14)
                                                                      - __ROL4__(v376, 8)) ^ v375;
                                                                v378 = __ROR4__(v377, 10) ^ (HIDWORD(dwBytes)
                                                                                           * __ROR4__(
                                                                                               v377 ^ 0xAB69605E,
                                                                                               12)) ^ v376;
                                                                v379 = (v378 >> 10) ^ (WORD1(v952)
                                                                                     * (HIWORD(v952) ^ v378)) ^ v377;
                                                                v380 = (HIWORD(v952) * (__ROR4__(~v379, 5) + 24670)) ^ v378;
                                                                v381 = (v380 - HIWORD(v952)) ^ 0xAB69605E ^ v379;
                                                                v382 = ((v381 >> 2)
                                                                      + HIDWORD(dwBytes)
                                                                      * __ROL4__(HIWORD(v952) ^ v381, 2)) ^ v380;
                                                                v383 = (__ROL4__(v382, 7)
                                                                      + WORD1(v952) * __ROR4__(v382 - v362, 6)) ^ v381;
                                                                v384 = (24670 * (HIDWORD(dwBytes) ^ v383)
                                                                      + __ROR4__(v383, 9)) ^ v382;
                                                                v385 = (__ROL4__(v384, 7)
                                                                      + HIWORD(v952) * __ROL4__(WORD1(v952) ^ v384, 5)) ^ v383;
                                                                v386 = (unsigned int)v341 ^ v385 ^ v384;
                                                                v387 = (HIDWORD(dwBytes)
                                                                      * (__ROR4__(v386, 3) - WORD1(v952))) ^ v385;
                                                                v388 = (24670 * __ROR4__(v387 - v362, 1)
                                                                      - __ROR4__(v387, 6)) ^ v386;
                                                                v389 = (__ROL4__(v388, 14)
                                                                      + HIWORD(v952) * __ROL4__(v388 - 1419157410, 3)) ^ v387;
                                                                v390 = (HIDWORD(dwBytes)
                                                                      * __ROL4__(v389 - 1419157410, 15)
                                                                      - __ROR4__(v389, 14)) ^ v388;
                                                                v391 = (v390 >> 3) ^ (WORD1(v952) * (v390 ^ 0x605E)) ^ v389;
                                                                v392 = v391 ^ v362;
                                                                v393 = v391;
                                                                v394 = v359 ^ v391;
                                                                v359 = v368;
                                                                v395 = v361 ^ __ROL4__(v393, 2) ^ (24670
                                                                                                 * __ROL4__(v392, 4));
                                                                v361 = v366;
                                                                v396 = v395 ^ v390;
                                                                *(v358 - 4) = v396;
                                                                *v358 = v394;
                                                                v358 += 8;
                                                                v397 = __ROR4__(v396, 8);
                                                                *(v358 - 13) = v397;
                                                                v398 = __ROR4__(v394, 8);
                                                                *(v358 - 9) = v398;
                                                                v399 = __ROR4__(v397, 8);
                                                                *(v358 - 14) = v399;
                                                                v400 = __ROR4__(v398, 8);
                                                                *(v358 - 10) = v400;
                                                                v401 = __ROR4__(v399, 8);
                                                                v402 = __ROR4__(v400, 8);
                                                                *(v358 - 15) = v401;
                                                                *(v358 - 11) = v402;
                                                                v346 = __ROR4__(v402, 8);
                                                                v342 = __ROR4__(v401, 8);
                                                                --v357;
                                                              }
                                                              while ( v357 );
                                                              LOBYTE(v341) = v818;
                                                              v337 = v856;
                                                              v339 = (unsigned __int64)v857;
                                                              v343 = (DirectUI *)v840;
                                                            }
                                                            for ( n = 0LL; n < v339; ++n )
                                                              LOBYTE(v341) = *((_BYTE *)v343 + n) ^ (unsigned __int8)v341;
                                                            if ( (unsigned __int8)v341 == *(_QWORD *)&v831[v339] )
                                                            {
                                                              v404 = v343;
                                                              v864 = v343;
                                                              v337 = v339;
                                                              v343 = 0LL;
                                                              v405 = 0;
                                                            }
                                                            else
                                                            {
                                                              v404 = v864;
                                                              v405 = -1073425151;
                                                            }
                                                            if ( v343 )
                                                            {
                                                              DirectUI::HFree(v343, v341);
                                                              v404 = v864;
                                                            }
                                                            if ( v405 >= 0 )
                                                            {
                                                              pcchLength = (size_t)v404;
                                                              v4 = 0x10000000;
                                                              v404 = 0LL;
                                                              v864 = 0LL;
                                                              v861 = v337;
LABEL_465:
                                                              LODWORD(dwBytes) = v4;
                                                              if ( v404 )
                                                              {
                                                                v406 = GetProcessHeap();
                                                                HeapFree(v406, 0, v404);
                                                                v337 = v861;
                                                                v864 = 0LL;
                                                              }
                                                              if ( v4 < 0 )
                                                                goto LABEL_317;
                                                              HIDWORD(dwBytes) = 0;
                                                              v952 = (void *)pcchLength;
                                                              if ( v337 < 4 )
                                                                goto LABEL_314;
                                                              LODWORD(v839) = *(_DWORD *)pcchLength;
                                                              v263 = RtlULongLongAdd(
                                                                       pcchLength,
                                                                       4LL,
                                                                       (unsigned __int64 *)&v952);
                                                              if ( v263 < 0 )
                                                                goto LABEL_315;
                                                              v263 = RtlUIntAdd(0, v407, (unsigned int *)&dwBytes + 1);
                                                              if ( v263 < 0 )
                                                                goto LABEL_315;
                                                              if ( v337 - HIDWORD(dwBytes) < v408 )
                                                                goto LABEL_314;
                                                              v409 = *(unsigned int *)v952;
                                                              v263 = RtlULongLongAdd(
                                                                       (unsigned __int64)v952,
                                                                       v408,
                                                                       (unsigned __int64 *)&v952);
                                                              if ( v263 < 0 )
                                                                goto LABEL_315;
                                                              v263 = RtlUIntAdd(
                                                                       HIDWORD(dwBytes),
                                                                       v410,
                                                                       (unsigned int *)&dwBytes + 1);
                                                              if ( v263 < 0 )
                                                                goto LABEL_315;
                                                              if ( v337 - HIDWORD(dwBytes) < (unsigned int)v409 )
                                                                goto LABEL_314;
                                                              v263 = RtlUIntAdd(
                                                                       HIDWORD(dwBytes),
                                                                       v409,
                                                                       (unsigned int *)&dwBytes + 1);
                                                              if ( v263 < 0 )
                                                                goto LABEL_315;
                                                              v413 = v952;
                                                              if ( (unsigned __int64)v337 + v411 < (unsigned __int64)v952
                                                                                                 + v409
                                                                || v411 + v337 - (_QWORD)v952 - v409 >= 8 )
                                                              {
LABEL_314:
                                                                v263 = -1073741762;
LABEL_315:
                                                                v4 = v263 | 0x10000000;
                                                                goto LABEL_316;
                                                              }
                                                              LODWORD(v955) = (_DWORD)v412;
                                                              v414 = v412;
                                                              v263 = (int)v412;
                                                              if ( v952 )
                                                              {
                                                                v263 = RtlULongLongAdd(
                                                                         (unsigned __int64)v952,
                                                                         (unsigned int)v409,
                                                                         (unsigned __int64 *)&v831);
                                                                if ( v263 < 0 )
                                                                  goto LABEL_498;
                                                                v416 = (unsigned __int64)v831;
                                                                if ( v413 < v831 )
                                                                {
                                                                  do
                                                                  {
                                                                    v263 = RtlULongLongAdd(
                                                                             v415,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v831);
                                                                    if ( v263 < 0 )
                                                                      goto LABEL_315;
                                                                    if ( (unsigned __int64)v831 > v418 )
                                                                      goto LABEL_493;
                                                                    v419 = RtlUIntAdd(4u, *v417, (unsigned int *)&v954);
                                                                    v263 = v419;
                                                                    if ( v419 >= 0 )
                                                                      v421 = (unsigned int)v954;
                                                                    v892 = v421;
                                                                    if ( v419 < 0 )
                                                                      goto LABEL_315;
                                                                    v263 = RtlULongLongAdd(
                                                                             v420,
                                                                             v421,
                                                                             (unsigned __int64 *)&v840);
                                                                    if ( v263 < 0 )
                                                                      goto LABEL_315;
                                                                    v415 = (unsigned __int64)v840;
                                                                    if ( (unsigned __int64)v840 > v416 )
                                                                      goto LABEL_493;
                                                                    LODWORD(v955) = v955 + 1;
                                                                  }
                                                                  while ( (unsigned __int64)v840 < v416 );
                                                                }
                                                                if ( v415 != v416 )
                                                                {
LABEL_493:
                                                                  v263 = -1073741811;
                                                                  goto LABEL_315;
                                                                }
                                                              }
                                                              if ( (_DWORD)v409 )
                                                              {
                                                                v422 = GetProcessHeap();
                                                                v414 = HeapAlloc(v422, 8u, v409);
                                                                if ( !v414 )
                                                                {
                                                                  v263 = -1073741801;
                                                                  goto LABEL_498;
                                                                }
                                                                v263 = 0;
                                                              }
                                                              if ( v413 )
                                                                memcpy_0(v414, v413, v409);
                                                              LODWORD(v841[0]) = v955;
                                                              v841[1] = v414;
LABEL_498:
                                                              if ( v263 < 0 || (_DWORD)v839 == LODWORD(v841[0]) )
                                                                goto LABEL_315;
                                                              goto LABEL_314;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v404 = v864;
                                                          }
                                                          v337 = v861;
                                                          v4 = -805306367;
                                                          goto LABEL_465;
                                                        }
                                                        if ( v301 )
                                                        {
                                                          *(_DWORD *)v311 = v300;
                                                          v313 = GetProcessHeap();
                                                          v314 = HeapAlloc(v313, 8u, v300);
                                                          if ( !v314 )
                                                          {
                                                            v299 = -1073741801;
                                                            goto LABEL_408;
                                                          }
                                                          v312[1] = v314;
                                                          memcpy_0(v314, v301, v300);
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)v311 = 0;
                                                          v311[1] = 0LL;
                                                        }
                                                        v315 = (const void *)(v856 + 4);
                                                        if ( v856 == -4LL )
                                                        {
                                                          *((_DWORD *)v312 + 4) = 0;
                                                          v312[3] = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v312 + 4) = v303;
                                                          v316 = GetProcessHeap();
                                                          v317 = HeapAlloc(v316, 8u, v303);
                                                          if ( !v317 )
                                                            goto LABEL_401;
                                                          v312[3] = v317;
                                                          memcpy_0(v317, v315, v303);
                                                        }
                                                        v318 = v954;
                                                        if ( !v954 )
                                                        {
                                                          *((_DWORD *)v312 + 8) = 0;
                                                          v312[5] = 0LL;
                                                          goto LABEL_407;
                                                        }
                                                        *((_DWORD *)v312 + 8) = v308;
                                                        v319 = GetProcessHeap();
                                                        v320 = HeapAlloc(v319, 8u, v308);
                                                        if ( v320 )
                                                        {
                                                          v312[5] = v320;
                                                          memcpy_0(v320, v318, v308);
LABEL_407:
                                                          v952 = v312;
                                                          v299 = 0;
                                                          v312 = 0LL;
LABEL_408:
                                                          if ( v312 )
                                                          {
                                                            v321 = (void *)v312[1];
                                                            if ( v321 )
                                                            {
                                                              v322 = GetProcessHeap();
                                                              HeapFree(v322, 0, v321);
                                                              v312[1] = 0LL;
                                                            }
                                                            v323 = (void *)v312[3];
                                                            if ( v323 )
                                                            {
                                                              v324 = GetProcessHeap();
                                                              HeapFree(v324, 0, v323);
                                                              v312[3] = 0LL;
                                                            }
                                                            v325 = (void *)v312[5];
                                                            if ( v325 )
                                                            {
                                                              v326 = GetProcessHeap();
                                                              HeapFree(v326, 0, v325);
                                                              v312[5] = 0LL;
                                                            }
                                                            v327 = GetProcessHeap();
                                                            HeapFree(v327, 0, v312);
                                                          }
                                                          goto LABEL_416;
                                                        }
LABEL_401:
                                                        v299 = -1073741801;
                                                        goto LABEL_408;
                                                      }
LABEL_392:
                                                      v299 = -1073741762;
                                                      goto LABEL_427;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v299 = -1073741675;
                                    goto LABEL_427;
                                  }
                                  v4 = -2147467259;
                                }
                                LODWORD(dwBytes) = v4;
                                goto LABEL_368;
                              }
                              v137 = (v837 + 7) & 0xFFFFFFF8;
                              if ( v137 < v837 )
                              {
                                v136 = -1073741675;
                                goto LABEL_195;
                              }
                              v837 = (v837 + 7) & 0xFFFFFFF8;
                              v138 = v137;
                              v139 = GetProcessHeap();
                              v140 = HeapAlloc(v139, 8u, v138);
                              if ( v140 )
                              {
                                v952 = v140;
                                *v140 = Size;
                                v136 = RtlULongLongAdd((unsigned __int64)v140, 4LL, (unsigned __int64 *)&v952);
                                if ( v136 < 0
                                  || (v142 = v952,
                                      *(_DWORD *)v952 = HIDWORD(Size),
                                      v136 = RtlULongLongAdd((unsigned __int64)v142, v141, (unsigned __int64 *)&v952),
                                      v136 < 0) )
                                {
                                  v135 = j;
                                }
                                else
                                {
                                  *(_QWORD *)((char *)v140 + v837 - 8) = v908;
                                  memcpy_0(v952, Src, HIDWORD(Size));
                                  v133 = v837;
                                  v135 = (size_t)v140;
                                  j = (size_t)v140;
                                  v140 = 0LL;
                                }
                                if ( !v140 )
                                  goto LABEL_194;
                                v143 = GetProcessHeap();
                                HeapFree(v143, 0, v140);
                              }
                              else
                              {
                                v136 = -1073741801;
                              }
                              v135 = j;
LABEL_194:
                              v48 = 0LL;
                              goto LABEL_195;
                            }
LABEL_506:
                            v6 = v817;
                            goto LABEL_507;
                          }
LABEL_149:
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v106, 4LL, (unsigned __int64 *)&v832);
                          v4 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_154;
                          if ( v112 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                          {
                            v113 = v832;
                            *v112 = v104;
                            *v113 = v848;
                            LODWORD(Size) = Size + 1;
                            goto LABEL_154;
                          }
LABEL_134:
                          v4 = -1073741789;
                          LODWORD(dwBytes) = -1073741789;
                          goto LABEL_506;
                        }
                      }
                    }
                    if ( v4 < 0 )
                      goto LABEL_506;
                    goto LABEL_137;
                  }
                  goto LABEL_104;
                }
                v77 = (int *)Src;
                j = (size_t)Src;
                if ( (_DWORD)Size )
                {
                  do
                  {
                    v78 = RtlUIntAdd(4u, *v77, (unsigned int *)&v819);
                    LODWORD(dwBytes) = v78;
                    v4 = v78;
                    if ( v78 >= 0 )
                      v80 = (unsigned int)v819;
                    v852 = v80;
                    if ( v78 < 0 )
                      goto LABEL_93;
                    LODWORD(dwBytes) = RtlULongLongAdd(v79, v80, &j);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_93;
                    v77 = (int *)j;
                  }
                  while ( v81 + 1 < (unsigned int)Size );
                }
                LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v77, 4LL, (unsigned __int64 *)&v832);
                v4 = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                  goto LABEL_93;
                if ( v82 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                {
                  v83 = v832;
                  *v82 = 8;
                  *v83 = v903;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_93;
                }
                goto LABEL_103;
              }
            }
LABEL_77:
            if ( v4 < 0 )
              goto LABEL_507;
            goto LABEL_78;
          }
          v67 = (int *)Src;
          j = (size_t)Src;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v68 = RtlUIntAdd(4u, *v67, (unsigned int *)&v819);
              LODWORD(dwBytes) = v68;
              v4 = v68;
              if ( v68 >= 0 )
                v71 = (unsigned int)v819;
              v851 = v71;
              if ( v68 < 0 )
                break;
              LODWORD(dwBytes) = RtlULongLongAdd(v70, v71, &j);
              v4 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
              {
                v65 = 4;
                goto LABEL_77;
              }
              v67 = (int *)j;
              if ( v72 + 1 >= (unsigned int)Size )
                goto LABEL_72;
            }
            v65 = v69;
            goto LABEL_77;
          }
LABEL_72:
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v832);
          v4 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_77;
          if ( v73 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v74 = v832;
            *v73 = 8;
            *v74 = *v6;
            LODWORD(Size) = Size + 1;
            goto LABEL_77;
          }
LABEL_103:
          v4 = -1073741789;
          goto LABEL_105;
        }
      }
    }
    if ( v4 < 0 )
      goto LABEL_507;
    goto LABEL_60;
  }
  v830 = 0LL;
  v4 = -2147024882;
LABEL_991:
  v508 = v849;
LABEL_992:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v830);
  if ( v4 >= 0 )
  {
    if ( v508 == 4 )
    {
      v882 = *v891;
      goto LABEL_1005;
    }
    goto LABEL_1002;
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
      goto LABEL_995;
    }
    if ( v4 != -2147024774 )
      goto LABEL_995;
LABEL_1002:
    v843 = -1073418210;
    goto LABEL_1005;
  }
  v4 = -1073418222;
LABEL_995:
  v843 = v4;
LABEL_1005:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v891);
  if ( v843 >= (int)v0 && v882 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(v883) != 0;
  return v1;
}
