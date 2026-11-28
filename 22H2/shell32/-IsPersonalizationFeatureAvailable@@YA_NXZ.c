/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F03C0
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800EE0E8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800EE914 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x18010B290 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F04E0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable(void)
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
  size_t v30; // rdx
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
  size_t *v169; // r13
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
  size_t v201; // r15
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
  int v273; // eax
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
  FARPROC ProcAddress; // rax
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
  unsigned __int64 v345; // r15
  void *v346; // rax
  void *v347; // rdx
  DirectUI *v348; // r13
  unsigned __int8 *v349; // r9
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
  int v369; // r9d
  int v370; // r8d
  int v371; // eax
  int v372; // r9d
  int v373; // r10d
  int v374; // r8d
  int v375; // r11d
  int v376; // r10d
  unsigned int v377; // r11d
  int v378; // r10d
  int v379; // r11d
  unsigned int v380; // r10d
  int v381; // r11d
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
  unsigned int v398; // ecx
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
  unsigned __int64 i; // rax
  DirectUI *v410; // rsi
  int v411; // r15d
  HANDLE v412; // rax
  int v413; // r11d
  int v414; // r15d
  unsigned int v415; // r11d
  int v416; // r11d
  unsigned int v417; // r10d
  __int64 v418; // r9
  __int64 v419; // r10
  void *v420; // rsi
  SIZE_T v421; // r13
  void *v422; // r12
  unsigned __int64 v423; // r9
  void *v424; // r11
  int *v425; // r9
  unsigned __int64 v426; // r11
  int v427; // eax
  unsigned __int64 v428; // r9
  unsigned int v429; // r10d
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  _QWORD *v433; // r12
  void *v434; // rsi
  HANDLE v435; // rax
  void *v436; // rsi
  HANDLE v437; // rax
  void *v438; // rsi
  HANDLE v439; // rax
  HANDLE v440; // rax
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rsi
  HANDLE v444; // rax
  void *v445; // rsi
  HANDLE v446; // rax
  void *v447; // rsi
  HANDLE v448; // rax
  void *v449; // rsi
  HANDLE v450; // rax
  HANDLE v451; // rax
  void *v452; // rsi
  HANDLE v453; // rax
  __int64 v454; // r11
  int v455; // r9d
  int *v456; // rax
  void *v457; // rcx
  unsigned int v458; // r10d
  int v459; // r9d
  int v460; // r9d
  _QWORD *v461; // rax
  void *v462; // rcx
  unsigned int v463; // r10d
  int v464; // r9d
  int v465; // r9d
  _DWORD *v466; // rax
  void *v467; // rcx
  unsigned int v468; // r10d
  int v469; // r9d
  int v470; // r10d
  void *v471; // r11
  unsigned int *v472; // rcx
  unsigned int v473; // esi
  int v474; // r9d
  int v475; // r9d
  unsigned int *v476; // rax
  unsigned int v477; // esi
  unsigned int *v478; // rcx
  unsigned int v479; // r12d
  unsigned int v480; // r10d
  const void *v481; // r11
  int v482; // r9d
  int v483; // r9d
  _DWORD *v484; // rax
  int v485; // ecx
  int *v486; // r9
  unsigned __int64 v487; // r9
  int v488; // r10d
  unsigned int v489; // r11d
  _DWORD *v490; // r9
  _OWORD *v491; // rcx
  __int64 v492; // rdx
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
  int *v508; // r10
  unsigned __int64 v509; // r10
  unsigned int v510; // r9d
  int v511; // r11d
  _DWORD *v512; // r10
  _QWORD *v513; // rax
  unsigned int v514; // ecx
  unsigned int v515; // r9d
  size_t *v516; // r13
  int v517; // esi
  unsigned int v518; // r9d
  LPVOID v519; // r10
  unsigned int v520; // eax
  unsigned int v521; // esi
  HANDLE v522; // rax
  _DWORD *v523; // r12
  unsigned int v524; // r11d
  size_t v525; // rcx
  HANDLE v526; // rax
  int v527; // esi
  _QWORD *v528; // r12
  int v529; // esi
  unsigned __int64 v530; // rsi
  size_t *v531; // rax
  unsigned __int8 *v532; // r9
  unsigned __int8 v533; // dl
  unsigned __int64 v534; // rcx
  char *v535; // rcx
  int v536; // r11d
  unsigned int v537; // r10d
  unsigned int v538; // eax
  int v539; // r11d
  char v540; // r10
  int v541; // edi
  int v542; // r8d
  int v543; // ecx
  unsigned int v544; // r11d
  unsigned int v545; // ecx
  unsigned int v546; // r8d
  _BYTE *v547; // rdi
  int v548; // ebx
  char v549; // r15
  _BYTE *v550; // r14
  char *v551; // rdi
  unsigned __int8 *v552; // rdx
  unsigned int v553; // r13d
  int v554; // r12d
  int v555; // esi
  int v556; // r9d
  int v557; // r8d
  int v558; // eax
  int v559; // r9d
  int v560; // r8d
  int v561; // r11d
  int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  unsigned int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  unsigned int v571; // r11d
  int v572; // r10d
  unsigned int v573; // r11d
  unsigned int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  unsigned int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  unsigned int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  unsigned int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  void *v594; // rcx
  unsigned int v595; // esi
  HANDLE v596; // rax
  _DWORD *v597; // rax
  _DWORD *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rax
  HANDLE v601; // rax
  _OWORD *v602; // rax
  HANDLE v603; // rax
  _QWORD *v604; // rax
  HANDLE v605; // rax
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  HANDLE v617; // rax
  const void **v618; // r12
  int v619; // esi
  int v620; // r9d
  int v621; // r9d
  unsigned int v622; // eax
  unsigned int v623; // ebx
  HANDLE v624; // rax
  _DWORD *v625; // rbx
  void *v626; // rcx
  void *v627; // rcx
  HANDLE v628; // rax
  int v629; // eax
  int v630; // ecx
  unsigned int v631; // eax
  int v632; // eax
  unsigned int v633; // r9d
  unsigned int *v634; // rcx
  int v635; // ebx
  unsigned int v636; // r12d
  int v637; // ebx
  void *v638; // rax
  unsigned int *v639; // rcx
  int v640; // ebx
  unsigned int v641; // r12d
  int v642; // r9d
  int v643; // ebx
  void *v644; // rax
  int v645; // ecx
  int v646; // r10d
  int v647; // r11d
  unsigned int v648; // eax
  unsigned int v649; // ebx
  HANDLE v650; // rax
  int *v651; // rax
  int *v652; // rbx
  FARPROC v653; // rax
  int v654; // eax
  unsigned int v655; // edx
  signed int v656; // eax
  size_t v657; // rcx
  int *v658; // r8
  unsigned int *v659; // r10
  SIZE_T v660; // rsi
  unsigned int *v661; // r8
  unsigned int v662; // r10d
  unsigned int *v663; // r11
  unsigned int v664; // r9d
  SIZE_T v665; // r12
  unsigned int v666; // r8d
  HANDLE v667; // rax
  _QWORD *v668; // rax
  _QWORD *v669; // rbx
  int v670; // esi
  char *v671; // r13
  HANDLE v672; // rax
  void *v673; // rax
  const void *v674; // r13
  HANDLE v675; // rax
  void *v676; // rax
  void *v677; // rsi
  HANDLE v678; // rax
  void *v679; // rax
  void *v680; // r12
  HANDLE v681; // rax
  void *v682; // r12
  HANDLE v683; // rax
  void *v684; // r12
  HANDLE v685; // rax
  HANDLE v686; // rax
  _QWORD *v687; // rbx
  void *v688; // r12
  HANDLE v689; // rax
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  HANDLE v694; // rax
  size_t v695; // rbx
  int v696; // r12d
  __int64 v697; // rsi
  unsigned __int64 v698; // rsi
  unsigned __int64 v699; // rax
  SIZE_T v700; // rdx
  DirectUI *v701; // r9
  unsigned __int8 *v702; // r10
  int v703; // r11d
  unsigned int v704; // r8d
  char v705; // di
  int v706; // eax
  unsigned int v707; // ecx
  int v708; // r11d
  unsigned int v709; // ebx
  int v710; // eax
  int v711; // ecx
  _BYTE *v712; // rdi
  char v713; // dl
  _BYTE *v714; // r13
  int v715; // esi
  unsigned __int8 *v716; // r15
  SIZE_T v717; // r12
  unsigned int v718; // r14d
  int v719; // ecx
  int v720; // r10d
  int v721; // r9d
  int v722; // eax
  unsigned int v723; // r10d
  int v724; // r11d
  int v725; // r9d
  int v726; // r8d
  int v727; // r11d
  unsigned int v728; // r8d
  int v729; // r11d
  int v730; // r8d
  unsigned int v731; // r11d
  int v732; // r8d
  int v733; // r11d
  int v734; // r8d
  unsigned int v735; // r11d
  int v736; // r8d
  int v737; // r11d
  unsigned int v738; // ebx
  int v739; // r11d
  int v740; // ebx
  int v741; // r11d
  int v742; // ebx
  unsigned int v743; // r11d
  int v744; // ebx
  int v745; // r11d
  int v746; // ebx
  unsigned int v747; // r11d
  int v748; // eax
  unsigned int v749; // ebx
  int v750; // ecx
  int v751; // r11d
  int v752; // r11d
  int v753; // ebx
  int v754; // r11d
  int v755; // ebx
  int v756; // r11d
  int v757; // ebx
  unsigned __int64 k; // rax
  int v759; // edi
  HANDLE v760; // rax
  int v761; // esi
  int v762; // r11d
  unsigned int v763; // r11d
  int v764; // r11d
  unsigned int v765; // r10d
  __int64 v766; // r9
  __int64 v767; // r10
  const void *v768; // rbx
  SIZE_T v769; // rdi
  void *v770; // r12
  void *v771; // r9
  SIZE_T v772; // r11
  int *v773; // r9
  SIZE_T v774; // r11
  int v775; // eax
  unsigned __int64 v776; // r9
  unsigned int v777; // r10d
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  _QWORD *v781; // r12
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  unsigned int *v802; // rbx
  unsigned int v803; // r9d
  int v804; // r10d
  __int64 v805; // r11
  int *v806; // rax
  int v807; // r9d
  int v808; // r9d
  _QWORD *v809; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v811; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v813; // [rsp+50h] [rbp-B8h]
  unsigned int v814; // [rsp+54h] [rbp-B4h]
  int v815[2]; // [rsp+58h] [rbp-B0h] BYREF
  size_t v816; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v819; // [rsp+78h] [rbp-90h]
  int v820; // [rsp+80h] [rbp-88h]
  int v821; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v822; // [rsp+88h] [rbp-80h] BYREF
  size_t v823; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v824; // [rsp+98h] [rbp-70h]
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v826; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v827; // [rsp+B0h] [rbp-58h] BYREF
  void *v828; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v829; // [rsp+C0h] [rbp-48h]
  unsigned int v830; // [rsp+C4h] [rbp-44h]
  size_t *v831; // [rsp+C8h] [rbp-40h]
  int v832; // [rsp+D0h] [rbp-38h]
  void *v833; // [rsp+D8h] [rbp-30h] BYREF
  int v834; // [rsp+E0h] [rbp-28h]
  unsigned int v835; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v836; // [rsp+E8h] [rbp-20h] BYREF
  int v837; // [rsp+ECh] [rbp-1Ch]
  LPVOID v838; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v839[2]; // [rsp+F8h] [rbp-10h]
  int v840; // [rsp+108h] [rbp+0h]
  unsigned int v841; // [rsp+10Ch] [rbp+4h] BYREF
  int v842; // [rsp+110h] [rbp+8h]
  int v843; // [rsp+114h] [rbp+Ch]
  unsigned int v844; // [rsp+118h] [rbp+10h]
  int v845; // [rsp+120h] [rbp+18h]
  int v846; // [rsp+124h] [rbp+1Ch]
  unsigned int v847; // [rsp+128h] [rbp+20h]
  int v848; // [rsp+12Ch] [rbp+24h]
  LPVOID v849; // [rsp+130h] [rbp+28h]
  int v850; // [rsp+138h] [rbp+30h]
  unsigned int v851; // [rsp+13Ch] [rbp+34h]
  unsigned __int64 v852; // [rsp+140h] [rbp+38h] BYREF
  int v853; // [rsp+148h] [rbp+40h]
  int v854; // [rsp+14Ch] [rbp+44h]
  unsigned int v855; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v856; // [rsp+154h] [rbp+4Ch]
  unsigned int v857; // [rsp+158h] [rbp+50h]
  DirectUI *v858; // [rsp+160h] [rbp+58h]
  LPVOID v859; // [rsp+168h] [rbp+60h]
  DirectUI *v860; // [rsp+170h] [rbp+68h]
  unsigned int v861; // [rsp+178h] [rbp+70h]
  unsigned int v862; // [rsp+17Ch] [rbp+74h]
  unsigned int v863; // [rsp+180h] [rbp+78h]
  unsigned int v864; // [rsp+184h] [rbp+7Ch]
  unsigned int v865; // [rsp+188h] [rbp+80h]
  unsigned int v866; // [rsp+18Ch] [rbp+84h]
  int v867; // [rsp+190h] [rbp+88h]
  unsigned int v868; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v869; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v870; // [rsp+1A0h] [rbp+98h]
  LPVOID v871; // [rsp+1A8h] [rbp+A0h]
  LPVOID v872[2]; // [rsp+1B0h] [rbp+A8h]
  int v873; // [rsp+1C0h] [rbp+B8h]
  int v874; // [rsp+1C4h] [rbp+BCh]
  int v875; // [rsp+1C8h] [rbp+C0h]
  int v876; // [rsp+1CCh] [rbp+C4h]
  int v877; // [rsp+1D0h] [rbp+C8h]
  unsigned int v878; // [rsp+1D4h] [rbp+CCh]
  int v879; // [rsp+1D8h] [rbp+D0h]
  int v880; // [rsp+1E0h] [rbp+D8h]
  int v881; // [rsp+1E8h] [rbp+E0h]
  LPVOID v882; // [rsp+1F0h] [rbp+E8h]
  int v883; // [rsp+1F8h] [rbp+F0h]
  unsigned int v884; // [rsp+1FCh] [rbp+F4h]
  LPVOID v885; // [rsp+200h] [rbp+F8h]
  int v886; // [rsp+208h] [rbp+100h]
  int *v887; // [rsp+210h] [rbp+108h] BYREF
  int v888; // [rsp+218h] [rbp+110h]
  int v889; // [rsp+21Ch] [rbp+114h]
  int v890; // [rsp+220h] [rbp+118h]
  int v891; // [rsp+224h] [rbp+11Ch]
  int v892; // [rsp+228h] [rbp+120h]
  unsigned int v893; // [rsp+22Ch] [rbp+124h]
  int v894; // [rsp+230h] [rbp+128h]
  unsigned __int64 v895; // [rsp+238h] [rbp+130h]
  void *v896; // [rsp+240h] [rbp+138h]
  unsigned __int64 v897; // [rsp+248h] [rbp+140h]
  int v898; // [rsp+250h] [rbp+148h]
  _OWORD *v899; // [rsp+258h] [rbp+150h]
  _QWORD *v900; // [rsp+260h] [rbp+158h]
  int v901; // [rsp+268h] [rbp+160h]
  unsigned __int64 v902; // [rsp+270h] [rbp+168h]
  void *v903; // [rsp+278h] [rbp+170h]
  void *v904; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v906; // [rsp+290h] [rbp+188h]
  int v907; // [rsp+294h] [rbp+18Ch]
  int *v908; // [rsp+298h] [rbp+190h]
  _QWORD *v909; // [rsp+2A0h] [rbp+198h]
  _DWORD *v910; // [rsp+2A8h] [rbp+1A0h]
  void *v911; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v912; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v913; // [rsp+2C0h] [rbp+1B8h]
  __int64 v914; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v915; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v916; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v917; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v918; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v919; // [rsp+2F0h] [rbp+1E8h]
  void *v920; // [rsp+2F8h] [rbp+1F0h]
  void *v921; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v923; // [rsp+310h] [rbp+208h]
  int v924; // [rsp+314h] [rbp+20Ch]
  _QWORD v925[2]; // [rsp+318h] [rbp+210h] BYREF
  int v926; // [rsp+328h] [rbp+220h]
  unsigned int v927; // [rsp+32Ch] [rbp+224h]
  int v928; // [rsp+330h] [rbp+228h]
  _QWORD v929[2]; // [rsp+338h] [rbp+230h] BYREF
  int v930; // [rsp+348h] [rbp+240h]
  unsigned int v931; // [rsp+34Ch] [rbp+244h]
  int v932; // [rsp+350h] [rbp+248h]
  _OWORD *v933; // [rsp+358h] [rbp+250h]
  __int64 v934; // [rsp+360h] [rbp+258h]
  SIZE_T v935; // [rsp+368h] [rbp+260h]
  __int64 *v936; // [rsp+370h] [rbp+268h]
  __int64 v937; // [rsp+378h] [rbp+270h]
  _OWORD *v938; // [rsp+380h] [rbp+278h]
  __int64 v939; // [rsp+388h] [rbp+280h]
  int *v940; // [rsp+390h] [rbp+288h]
  _QWORD *v941; // [rsp+398h] [rbp+290h]
  __int64 v942; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v943; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v944; // [rsp+3B0h] [rbp+2A8h]
  __int64 v945; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v947; // [rsp+3C8h] [rbp+2C0h]
  int v948; // [rsp+3D0h] [rbp+2C8h]

  v0 = 0;
  v887 = 0LL;
  v840 = 0;
  v865 = 0;
  v838 = 0LL;
  v843 = 0;
  v864 = 0;
  v896 = LocalAlloc(0x40u, 4uLL);
  v1 = v896;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v838);
  if ( !v1 )
  {
    v838 = 0LL;
    v3 = -2147024882;
LABEL_13:
    v4 = v851;
    goto LABEL_14;
  }
  v838 = v1;
  v859 = 0LL;
  *(_OWORD *)v839 = 0LL;
  v899 = &unk_1806FFBE0;
  v5 = 0LL;
  lpMem = 0LL;
  v867 = 0;
  v837 = 0;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v822 = -1;
  v8 = v7;
  v3 = -1073741801;
  if ( !v7 )
  {
    LODWORD(v811) = -1073741801;
    goto LABEL_147;
  }
  v9 = v899;
  *(_QWORD *)v815 = v8;
  *v8 = *v899;
  v8[1] = v9[1];
  v8[2] = v9[2];
  v8[3] = v9[3];
  v8[4] = v9[4];
  v8[5] = v9[5];
  v8[6] = v9[6];
  v8[7] = v9[7];
  v8[8] = v9[8];
  v8[9] = v9[9];
  v900 = &unk_1806FFB28;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v12 = v11;
  if ( !v11 )
    goto LABEL_52;
  v859 = v11;
  *v11 = *v900;
  v895 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
  v14 = v832;
  v3 = v13;
  LODWORD(v811) = v13;
  if ( v13 >= 0 )
    v14 = (int)Src;
  v832 = v14;
  if ( v13 < 0 )
    goto LABEL_53;
  v15 = RtlUIntAdd(0, v14, (unsigned int *)&dwBytes);
  v3 = v15 | 0x10000000;
  LODWORD(v811) = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_53;
  v17 = RtlUIntAdd(v16, 160, (unsigned int *)&Src);
  LODWORD(v811) = v17;
  v3 = v17;
  if ( v17 >= 0 )
    v18 = (int)Src;
  v832 = v18;
  if ( v17 < 0 )
    goto LABEL_53;
  v19 = RtlUIntAdd(dwBytes, v18, (unsigned int *)&dwBytes);
  v3 = v21 | v19;
  LODWORD(v811) = v21 | v19;
  if ( (v21 | v19) < 0 )
    goto LABEL_53;
  v22 = RtlUIntAdd(v20, 8, (unsigned int *)&Src);
  LODWORD(v811) = v22;
  v3 = v22;
  if ( v22 >= 0 )
    v23 = (int)Src;
  v832 = v23;
  if ( v22 < 0 )
    goto LABEL_53;
  v24 = RtlUIntAdd(dwBytes, v23, (unsigned int *)&dwBytes);
  v3 = v26 | v24;
  LODWORD(v811) = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_53;
  v27 = RtlUIntAdd(v25, 8, (unsigned int *)&Src);
  LODWORD(v811) = v27;
  v3 = v27;
  if ( v27 >= 0 )
    v28 = (int)Src;
  v832 = v28;
  if ( v27 < 0 )
    goto LABEL_53;
  v29 = RtlUIntAdd(dwBytes, v28, (unsigned int *)&dwBytes);
  v3 = v31 | v29;
  LODWORD(v811) = v31 | v29;
  if ( (v31 | v29) < 0 )
    goto LABEL_53;
  if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
    goto LABEL_54;
  v33 = RtlUIntAdd(v32, 2 * ((int)pcchLength + 1), (unsigned int *)&Src);
  LODWORD(v811) = v33;
  v3 = v33;
  if ( v33 >= 0 )
    v34 = (int)Src;
  v832 = v34;
  if ( v33 < 0 )
    goto LABEL_53;
  v35 = RtlUIntAdd(dwBytes, v34, (unsigned int *)&dwBytes);
  v3 = v35 | 0x10000000;
  LODWORD(v811) = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_53;
  v37 = RtlUIntAdd(v36, v36, (unsigned int *)&Src);
  LODWORD(v811) = v37;
  v3 = v37;
  if ( v37 >= 0 )
    v38 = (int)Src;
  v832 = v38;
  if ( v37 < 0 )
    goto LABEL_53;
  v39 = RtlUIntAdd(dwBytes, v38, (unsigned int *)&dwBytes);
  v3 = v41 | v39;
  LODWORD(v811) = v41 | v39;
  if ( (v41 | v39) < 0 )
    goto LABEL_53;
  v42 = RtlUIntAdd(v40, v40, (unsigned int *)&Src);
  LODWORD(v811) = v42;
  v3 = v42;
  if ( v42 >= 0 )
    v43 = (int)Src;
  v832 = v43;
  if ( v42 < 0 )
    goto LABEL_53;
  v44 = RtlUIntAdd(dwBytes, v43, (unsigned int *)&dwBytes);
  v3 = v45 | v44;
  LODWORD(v811) = v45 | v44;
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
    LODWORD(v811) = v3;
LABEL_53:
    v5 = v8;
    goto LABEL_147;
  }
  lpMem = v48;
  LODWORD(Size) = 0;
  v879 = 0;
  v3 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v828);
  LODWORD(v811) = v3;
  if ( v3 < 0 )
    goto LABEL_53;
  if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(Size)) )
    goto LABEL_51;
  v51 = v828;
  *v49 = v50;
  *v51 = v879;
  v52 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v56 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( v52 )
    {
      while ( 1 )
      {
        v57 = RtlUIntAdd(4u, *v56, (unsigned int *)&Src);
        LODWORD(v811) = v57;
        v3 = v57;
        if ( v57 >= 0 )
          v59 = (unsigned int)Src;
        v845 = v59;
        if ( v57 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v58, v59, &v816);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        v56 = (int *)v816;
        if ( v60 + 1 >= (unsigned int)Size )
          goto LABEL_70;
      }
      v54 = 4;
    }
    else
    {
LABEL_70:
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v828);
      v3 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        if ( v61 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_51;
        v62 = v828;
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
    v53 = RtlUIntAdd(v50, 160, (unsigned int *)&Src);
    v55 = v845;
    v3 = v53;
    LODWORD(v811) = v53;
    if ( v53 >= 0 )
      v55 = (int)Src;
    v845 = v55;
    if ( v53 >= 0 )
    {
      LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v55, (unsigned int *)&Size + 1);
      v3 = v811;
      if ( (v811 & 0x80000000) == 0LL )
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
    v816 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v68 = RtlUIntAdd(4u, *v67, (unsigned int *)&Src);
        LODWORD(v811) = v68;
        v3 = v68;
        if ( v68 >= 0 )
          v71 = (unsigned int)Src;
        v846 = v71;
        if ( v68 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v70, v71, &v816);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
        {
          v65 = 4;
          goto LABEL_92;
        }
        v67 = (int *)v816;
        if ( v72 + 1 >= (unsigned int)Size )
          goto LABEL_87;
      }
      v65 = v69;
    }
    else
    {
LABEL_87:
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v828);
      v3 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        if ( v73 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_51;
        v74 = v828;
        *v73 = 8;
        *v74 = *v12;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v64 = RtlUIntAdd(v54, 8, (unsigned int *)&Src);
    v66 = v846;
    v3 = v64;
    LODWORD(v811) = v64;
    if ( v64 >= 0 )
      v66 = (int)Src;
    v846 = v66;
    if ( v64 >= 0 )
    {
      LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v66, (unsigned int *)&Size + 1);
      v3 = v811;
      if ( (v811 & 0x80000000) == 0LL )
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
  v897 = v895;
  if ( lpMem )
  {
    v77 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      do
      {
        v78 = RtlUIntAdd(4u, *v77, (unsigned int *)&Src);
        LODWORD(v811) = v78;
        v3 = v78;
        if ( v78 >= 0 )
          v80 = (unsigned int)Src;
        v847 = v80;
        if ( v78 < 0 )
          goto LABEL_108;
        LODWORD(v811) = RtlULongLongAdd(v79, v80, &v816);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          goto LABEL_108;
        v77 = (int *)v816;
      }
      while ( v81 + 1 < (unsigned int)Size );
    }
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v77, 4LL, (unsigned __int64 *)&v828);
    v3 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_108;
    if ( v82 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v83 = v828;
      *v82 = 8;
      *v83 = v897;
      LODWORD(Size) = Size + 1;
      goto LABEL_108;
    }
LABEL_51:
    v3 = -1073741789;
    goto LABEL_52;
  }
  v75 = RtlUIntAdd(v65, 8, (unsigned int *)&Src);
  v76 = v847;
  v3 = v75;
  LODWORD(v811) = v75;
  if ( v75 >= 0 )
    v76 = (unsigned int)Src;
  v847 = v76;
  if ( v75 >= 0 )
  {
    LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v76, (unsigned int *)&Size + 1);
    v3 = v811;
    if ( (v811 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_109;
    }
  }
LABEL_108:
  if ( v3 < 0 )
    goto LABEL_53;
LABEL_109:
  if ( StringCchLengthW(L"Personalization-Enabled", v76, &v816) < 0 )
  {
LABEL_54:
    v3 = -1073741762;
    goto LABEL_52;
  }
  LODWORD(v811) = RtlULongLongAdd(v816, 1LL, &v816);
  v3 = v811;
  if ( (v811 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v816 )
    {
      if ( lpMem )
      {
        v86 = 0;
        v87 = (int *)lpMem;
        v816 = (size_t)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v88 = RtlUIntAdd(4u, *v87, (unsigned int *)&Src);
            LODWORD(v811) = v88;
            v3 = v88;
            if ( v88 >= 0 )
              v90 = (unsigned int)Src;
            v848 = v90;
            if ( v88 < 0 )
              break;
            LODWORD(v811) = RtlULongLongAdd(v89, v90, &v816);
            v3 = v811;
            if ( (v811 & 0x80000000) != 0LL )
              break;
            v87 = (int *)v816;
            if ( ++v86 >= (unsigned int)Size )
              goto LABEL_124;
          }
        }
        else
        {
LABEL_124:
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v87, 4LL, (unsigned __int64 *)&v828);
          v3 = v811;
          if ( (v811 & 0x80000000) == 0LL )
          {
            if ( (char *)v91 + v92 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v93 = v828;
              *v91 = v92;
              memcpy_0(v93, L"Personalization-Enabled", (unsigned int)v92);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v3 = -1073741789;
              LODWORD(v811) = -1073741789;
            }
          }
        }
      }
      else
      {
        v84 = RtlUIntAdd(4u, 2 * (int)v816, (unsigned int *)&Src);
        v85 = v848;
        v3 = v84;
        LODWORD(v811) = v84;
        if ( v84 >= 0 )
          v85 = (int)Src;
        v848 = v85;
        if ( v84 >= 0 )
        {
          LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v85, (unsigned int *)&Size + 1);
          v3 = v811;
          if ( (v811 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v3 = 0;
            LODWORD(v811) = 0;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      LODWORD(v811) = -1073741811;
    }
  }
  if ( v3 < 0 )
    goto LABEL_146;
  v880 = v843;
  if ( lpMem )
  {
    v97 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v98 = RtlUIntAdd(4u, *v97, (unsigned int *)&Src);
        LODWORD(v811) = v98;
        v3 = v98;
        if ( v98 >= 0 )
          v100 = (unsigned int)Src;
        v850 = v100;
        if ( v98 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v99, v100, &v816);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        v97 = (int *)v816;
        if ( v101 + 1 >= (unsigned int)Size )
          goto LABEL_142;
      }
      v95 = 4;
    }
    else
    {
LABEL_142:
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v97, 4LL, (unsigned __int64 *)&v828);
      v3 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        if ( v102 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_145:
          v3 = -1073741789;
          LODWORD(v811) = -1073741789;
LABEL_146:
          v5 = *(void **)v815;
          goto LABEL_147;
        }
        v103 = v828;
        *v102 = v95;
        *v103 = v880;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v94 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
    v96 = v850;
    v3 = v94;
    LODWORD(v811) = v94;
    if ( v94 >= 0 )
      v96 = (int)Src;
    v850 = v96;
    if ( v94 >= 0 )
    {
      LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v96, (unsigned int *)&Size + 1);
      v3 = v811;
      if ( (v811 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_176;
      }
    }
  }
  if ( v3 < 0 )
    goto LABEL_146;
LABEL_176:
  v844 = v95;
  if ( lpMem )
  {
    v160 = (int *)lpMem;
    v816 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v161 = RtlUIntAdd(4u, *v160, (unsigned int *)&Src);
        LODWORD(v811) = v161;
        v3 = v161;
        if ( v161 >= 0 )
          v164 = (unsigned int)Src;
        v853 = v164;
        if ( v161 < 0 )
          break;
        LODWORD(v811) = RtlULongLongAdd(v163, v164, &v816);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
        {
          v139 = 4;
          goto LABEL_218;
        }
        v160 = (int *)v816;
        if ( v165 + 1 >= (unsigned int)Size )
          goto LABEL_213;
      }
      v139 = v162;
      goto LABEL_218;
    }
LABEL_213:
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v160, 4LL, (unsigned __int64 *)&v828);
    v3 = v811;
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_218;
    if ( v166 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v167 = v828;
      *v166 = v139;
      *v167 = v844;
      LODWORD(Size) = Size + 1;
      goto LABEL_218;
    }
    goto LABEL_145;
  }
  v138 = RtlUIntAdd(v95, v95, (unsigned int *)&Src);
  v140 = v853;
  v3 = v138;
  LODWORD(v811) = v138;
  if ( v138 >= 0 )
    v140 = (int)Src;
  v853 = v140;
  if ( v138 >= 0 )
  {
    LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v140, (unsigned int *)&Size + 1);
    v3 = v811;
    if ( (v811 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_182;
    }
  }
LABEL_218:
  if ( v3 < 0 )
    goto LABEL_611;
LABEL_182:
  v141 = RtlUIntAdd(v139, v139, (unsigned int *)&Src);
  v143 = v834;
  v3 = v141;
  LODWORD(v811) = v141;
  if ( v141 >= 0 )
    v143 = (int)Src;
  v834 = v143;
  if ( v141 < 0 )
    goto LABEL_220;
  LODWORD(dwBytes) = v143;
  v144 = RtlUIntAdd(v142, 8, (unsigned int *)&Src);
  LODWORD(v811) = v144;
  v146 = v145;
  v3 = v144;
  if ( v144 >= 0 )
    v146 = (int)Src;
  v834 = v146;
  if ( v144 < 0 )
    goto LABEL_220;
  LODWORD(v811) = RtlUIntAdd(v145, v146, (unsigned int *)&dwBytes);
  v3 = v811;
  if ( (v811 & 0x80000000) != 0LL )
    goto LABEL_220;
  v148 = RtlUIntAdd(v147, v147, (unsigned int *)&Src);
  LODWORD(v811) = v148;
  v3 = v148;
  if ( v148 >= 0 )
    v149 = (int)Src;
  v834 = v149;
  if ( v148 < 0 )
    goto LABEL_220;
  LODWORD(v811) = RtlUIntAdd(dwBytes, v149, (unsigned int *)&dwBytes);
  v3 = v811;
  if ( (v811 & 0x80000000) != 0LL )
    goto LABEL_220;
  v151 = RtlUIntAdd(v150, v150, (unsigned int *)&Src);
  LODWORD(v811) = v151;
  v3 = v151;
  if ( v151 >= 0 )
    v152 = (int)Src;
  v834 = v152;
  if ( v151 < 0 )
    goto LABEL_220;
  LODWORD(v811) = RtlUIntAdd(dwBytes, v152, (unsigned int *)&dwBytes);
  v3 = v811;
  if ( (v811 & 0x80000000) != 0LL )
    goto LABEL_220;
  v154 = RtlUIntAdd(v153, v153, (unsigned int *)&Src);
  LODWORD(v811) = v154;
  v3 = v154;
  if ( v154 >= 0 )
    v155 = (int)Src;
  v834 = v155;
  if ( v154 < 0 )
    goto LABEL_220;
  LODWORD(v811) = RtlUIntAdd(dwBytes, v155, (unsigned int *)&dwBytes);
  v3 = v811;
  if ( (v811 & 0x80000000) != 0LL )
    goto LABEL_220;
  v157 = RtlUIntAdd(v156, v156, (unsigned int *)&Src);
  LODWORD(v811) = v157;
  v3 = v157;
  if ( v157 >= 0 )
    v158 = (int)Src;
  v834 = v158;
  if ( v157 < 0 )
  {
LABEL_220:
    v159 = v844;
  }
  else
  {
    v3 = RtlUIntAdd(dwBytes, v158, (unsigned int *)&dwBytes);
    LODWORD(v811) = v3;
    v159 = v844;
    if ( v3 >= 0 )
      v159 = dwBytes;
  }
  v820 = v159;
  if ( v3 < 0 )
    goto LABEL_146;
  v819 = 0LL;
  v168 = 0;
  v870 = 0LL;
  v849 = 0LL;
  v169 = 0LL;
  v821 = 0;
  v816 = 0LL;
  v829 = 0;
  v831 = 0LL;
  v826 = 0LL;
  v856 = 0;
  v902 = __rdtsc();
  v835 = 8;
  v171 = RtlUIntAdd(8u, SHIDWORD(Size), &v835);
  if ( v171 >= 0 )
  {
    v172 = (v835 + 7) & 0xFFFFFFF8;
    if ( v172 >= v835 )
    {
      v835 = (v835 + 7) & 0xFFFFFFF8;
      v173 = v172;
      v174 = GetProcessHeap();
      v175 = HeapAlloc(v174, 8u, v173);
      if ( v175 )
      {
        j = v175;
        *v175 = Size;
        v171 = RtlULongLongAdd((unsigned __int64)v175, 4LL, (unsigned __int64 *)&j);
        if ( v171 < 0
          || (v177 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v171 = RtlULongLongAdd((unsigned __int64)v177, v176, (unsigned __int64 *)&j),
              v171 < 0) )
        {
          v170 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v175 + v835 - 8) = v902;
          memcpy_0(j, lpMem, HIDWORD(Size));
          v168 = v835;
          v170 = v175;
          v819 = v175;
          v175 = 0LL;
        }
        if ( v175 )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, v175);
          v170 = v819;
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
  LODWORD(v811) = v3;
  if ( v3 >= 0 )
  {
    v882 = 0LL;
    if ( v170 )
    {
      v180 = v168;
      v811 = v168;
      if ( v168 && (v181 = DirectUI::HAlloc((DirectUI *)(v168 + 8LL)), j = v181, (v182 = v181) != 0LL) )
      {
        v183 = (unsigned __int8 *)v819;
        v184 = 0;
        v813 = 0;
        v185 = 0LL;
        if ( v180 )
        {
          do
            v184 ^= *((_BYTE *)v819 + v185++);
          while ( v185 < v180 );
          v813 = v184;
        }
        v186 = v181;
        v947 = 0xC81ECB17B1B54A58uLL;
        v814 = 0;
        v187 = -1;
        LODWORD(dwBytes) = 0;
        v188 = 0;
        v189 = v180 & 7;
        if ( (v180 & 7) != 0 )
        {
          v814 = 0;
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
          v814 = v190;
          v188 = v194 ^ 0xB17A307A;
          v195 = v190 ^ 0x42F6B18D;
          v196 = v194 ^ 0xB17A307A;
          v197 = v190 ^ 0x42F6B18D;
          v198 = 0;
          if ( (v180 & 7) != 0 )
          {
            do
            {
              pcchLength = (size_t)(v186 + 1);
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
              v186 = (_BYTE *)pcchLength;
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
        pcchLength = v180 >> 3;
        if ( v180 >> 3 )
        {
          v200 = v186 + 7;
          v201 = pcchLength;
          v202 = v183 + 2;
          v203 = v814;
          v204 = dwBytes;
          v205 = WORD2(v947);
          LODWORD(Src) = WORD1(v947);
          do
          {
            v206 = *(v202 - 1) | (*(v202 - 2) << 8);
            v207 = v202[2] << 8;
            v208 = *v202;
            v202 += 8;
            v209 = *(v202 - 7) | ((v208 | (v206 << 8)) << 8);
            v210 = *(v202 - 3) | ((*(v202 - 4) | ((*(v202 - 5) | v207) << 8)) << 8);
            v211 = v210 ^ v187;
            v212 = HIDWORD(v947) ^ v209 ^ (v211 - 19032) ^ v188;
            v213 = (__ROR4__(v212, 7) + WORD1(v947) * __ROR4__(HIDWORD(v947) ^ v212, 15)) ^ v211;
            v214 = (v205 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10)) ^ v212;
            v215 = (__ROL4__(v214, 5) + HIWORD(v947) * __ROL4__(v214 ^ v205, 4)) ^ v213;
            v216 = (HIDWORD(v947) - (v215 ^ 0xB1B54A58)) ^ v214;
            v217 = (WORD1(v947) * (v216 - 19032) - (v216 >> 6)) ^ v215;
            v218 = (19032 * (v205 ^ __ROR4__(v217, 15))) ^ v216;
            v219 = (v205 * (HIWORD(v947) + __ROR4__(~v218, 3))) ^ v217;
            v220 = (v219 - 19032 - HIDWORD(v947)) ^ v218;
            v221 = ((_DWORD)Src * (v220 ^ HIWORD(v947))) ^ __ROR4__(v220, 10) ^ v219;
            v222 = __ROR4__(v221, 3) ^ (v205 * __ROL4__(v221 ^ 0x4A58, 6)) ^ v220;
            v223 = (19032 * (__ROR4__(v222, 15) - HIWORD(v947))) ^ v221;
            v224 = (v223 >> 15) ^ (19032 * __ROL4__(v223 - v205, 3)) ^ (v223 >> 1) ^ (19032 * (v223 ^ HIWORD(v947))) ^ v222;
            v225 = (WORD1(v947) * (v224 - v205) - (v224 >> 13)) ^ v223;
            v226 = __ROR4__(v225, 11) ^ (v205 * __ROR4__(-1313519016 - v225, 9)) ^ v224;
            v227 = (v226 + 1313519016 - HIWORD(v947)) ^ v225;
            v228 = (19032 * (v227 ^ WORD1(v947)) - __ROR4__(v227, 7)) ^ v226;
            v229 = (WORD1(v947) * __ROL4__(v228 ^ HIWORD(v947), 4) - __ROR4__(v228, 16)) ^ v227;
            v230 = (__ROR4__(v229, 4) + v205 * __ROR4__(-1313519016 - v229, 10)) ^ v228;
            v231 = __ROR4__(v230, 9) ^ (HIWORD(v947) * __ROR4__(v230 + 1313519016, 4)) ^ v229;
            v232 = (19032 * __ROL4__(HIDWORD(v947) ^ v231, 8) - __ROL4__(v231, 2)) ^ v230;
            v233 = (WORD1(v947) * __ROR4__(HIDWORD(v947) - v232, 11) - __ROR4__(v232, 12)) ^ v231;
            v234 = (v233 >> 8) ^ (v205 * (WORD1(v947) ^ v233)) ^ v232;
            v235 = v234 ^ v233 ^ 0xB1B54A58;
            v236 = v204 ^ v234;
            v237 = HIDWORD(v947) ^ v235;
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
          v184 = v813;
          v0 = 0;
          v180 = v811;
          v169 = 0LL;
          v182 = (char *)j;
        }
        v245 = v180 + 8;
        *(_QWORD *)&v182[v180] = v184;
        v882 = v182;
        v943 = v180 + 8;
        v945 = 8LL;
        v944 = &qword_1806FFB30;
        v934 = 160LL;
        v933 = xmmword_1806FFB40;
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
          memcpy_0(v250, v182, v245);
          v248[4] = 160;
          v251 = GetProcessHeap();
          v252 = HeapAlloc(v251, 8u, 0xA0uLL);
          if ( !v252 )
            goto LABEL_267;
          *((_QWORD *)v248 + 3) = v252;
          *v252 = xmmword_1806FFB40[0];
          v252[1] = xmmword_1806FFB40[1];
          v252[2] = xmmword_1806FFB40[2];
          v252[3] = xmmword_1806FFB40[3];
          v252[4] = xmmword_1806FFB40[4];
          v252[5] = xmmword_1806FFB40[5];
          v252[6] = xmmword_1806FFB40[6];
          v252[7] = xmmword_1806FFB40[7];
          v252[8] = xmmword_1806FFB40[8];
          v252[9] = xmmword_1806FFB40[9];
          v248[8] = 8;
          v253 = GetProcessHeap();
          v254 = HeapAlloc(v253, 8u, 8uLL);
          if ( v254 )
          {
            *((_QWORD *)v248 + 5) = v254;
            v169 = (size_t *)v248;
            *v254 = qword_1806FFB30;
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
          v870 = v169;
          v169 = 0LL;
        }
      }
      else
      {
        v179 = -1073741823;
      }
      v262 = v882;
      if ( v882 )
      {
        v263 = GetProcessHeap();
        HeapFree(v263, 0, v262);
        v882 = 0LL;
      }
      if ( v169 )
      {
        v264 = (void *)v169[1];
        if ( v264 )
        {
          v265 = GetProcessHeap();
          HeapFree(v265, 0, v264);
          v169[1] = 0LL;
        }
        v266 = (void *)v169[3];
        if ( v266 )
        {
          v267 = GetProcessHeap();
          HeapFree(v267, 0, v266);
          v169[3] = 0LL;
        }
        v268 = (void *)v169[5];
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
    LODWORD(v811) = v3;
    if ( v3 < 0 )
      goto LABEL_373;
    v271 = (const void **)v870;
    LODWORD(dwBytes) = 4;
    v272 = RtlUIntAdd(4u, *(_DWORD *)v870, (unsigned int *)&dwBytes);
    if ( v272 < 0
      || (v272 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v272 < 0)
      || (v272 = RtlUIntAdd(dwBytes, *((_DWORD *)v271 + 4), (unsigned int *)&dwBytes), v272 < 0)
      || (v272 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v272 < 0) )
    {
      v273 = v854;
    }
    else
    {
      v272 = RtlUIntAdd(dwBytes, *((_DWORD *)v271 + 8), (unsigned int *)&dwBytes);
      v273 = v854;
      if ( v272 >= 0 )
        v273 = dwBytes;
      v854 = v273;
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
        v272 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&j);
        if ( v272 >= 0 )
        {
          memcpy_0(j, v271[1], *(unsigned int *)v271);
          v272 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v271, (unsigned __int64 *)&j);
          if ( v272 >= 0 )
          {
            v277 = j;
            *(_DWORD *)j = *((_DWORD *)v271 + 4);
            v272 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (unsigned __int64 *)&j);
            if ( v272 >= 0 )
            {
              memcpy_0(j, v271[3], *((unsigned int *)v271 + 4));
              v272 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v271 + 4), (unsigned __int64 *)&j);
              if ( v272 >= 0 )
              {
                v278 = j;
                *(_DWORD *)j = *((_DWORD *)v271 + 8);
                v272 = RtlULongLongAdd((unsigned __int64)v278, 4LL, (unsigned __int64 *)&j);
                if ( v272 >= 0 )
                {
                  memcpy_0(j, v271[5], *((unsigned int *)v271 + 8));
                  v272 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v271 + 8), (unsigned __int64 *)&j);
                  if ( v272 >= 0 )
                  {
                    v849 = v276;
                    v276 = 0LL;
                    v821 = v854;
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
    LODWORD(v811) = v3;
    if ( v3 < 0 )
      goto LABEL_373;
    v903 = 0LL;
    v881 = 0;
    v280 = 0;
    v904 = 0LL;
    v883 = 0;
    v855 = 8;
    v281 = RtlUIntAdd(8u, v820, &v855);
    v3 = v281 | 0x10000000;
    LODWORD(v811) = v281 | 0x10000000;
    if ( v281 >= 0 )
    {
      v283 = (v855 + 7) & 0xFFFFFFF8;
      if ( v283 >= v855 )
      {
        v868 = (v855 + 7) & 0xFFFFFFF8;
        v284 = RtlUIntAdd(v283, v282, &v868);
        v285 = v866;
        v3 = v284;
        LODWORD(v811) = v284;
        if ( v284 >= 0 )
          v285 = v868;
        v866 = v285;
      }
      else
      {
        v3 = -1073741675;
        LODWORD(v811) = -1073741675;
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
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v286, 4LL, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v287, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        v286 = (unsigned int *)j;
        if ( v288 != -1 )
        {
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v3 = v811;
          if ( (v811 & 0x80000000) == 0LL )
          {
            v290 = j;
            v881 = v289;
            if ( !v289 )
              v290 = 0LL;
            v903 = v290;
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
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v291, 4LL, (unsigned __int64 *)&j);
          v3 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            break;
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v292, (unsigned __int64 *)&j);
          v3 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            break;
          v291 = (unsigned int *)j;
          if ( (unsigned int)(v294 + 1) >= 2 )
          {
            LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v3 = v811;
            if ( (v811 & 0x80000000) == 0LL )
            {
              v296 = j;
              v280 = v295;
              v883 = v295;
              if ( !v295 )
                v296 = 0LL;
              v904 = v296;
            }
            break;
          }
        }
        if ( v3 < 0 )
          goto LABEL_373;
        LODWORD(dwBytes) = 4;
        LODWORD(v811) = RtlUIntAdd(4u, v293, (unsigned int *)&dwBytes);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL
          || (LODWORD(v811) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v811, (v811 & 0x80000000) != 0LL)
          || (LODWORD(v811) = RtlUIntAdd(dwBytes, v297, (unsigned int *)&dwBytes), v3 = v811, (v811 & 0x80000000) != 0LL)
          || (LODWORD(v811) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v811, (v811 & 0x80000000) != 0LL) )
        {
          v298 = v863;
        }
        else
        {
          v3 = RtlUIntAdd(dwBytes, v280, (unsigned int *)&dwBytes);
          LODWORD(v811) = v3;
          v298 = v863;
          if ( v3 >= 0 )
            v298 = dwBytes;
          v863 = v298;
        }
        if ( v3 < 0 )
          goto LABEL_373;
        if ( v298 > 0x400000 )
        {
          v3 = -2147418113;
LABEL_352:
          LODWORD(v811) = v3;
LABEL_373:
          v169 = 0LL;
          goto LABEL_507;
        }
        v829 = v298;
      }
      else
      {
LABEL_346:
        v3 = -1073741811;
        LODWORD(v811) = -1073741811;
      }
    }
    if ( v3 < 0 )
      goto LABEL_373;
    v299 = v829;
    v300 = GetProcessHeap();
    v301 = (unsigned int *)HeapAlloc(v300, 8u, v299);
    if ( v301 )
    {
      v302 = v301;
      v816 = (size_t)v301;
      v3 = 0x10000000;
    }
    else
    {
      v3 = -805306345;
      v302 = 0LL;
    }
    LODWORD(v811) = v3;
    if ( v3 < 0 )
      goto LABEL_373;
    if ( !v849 || !v302 )
    {
      v3 = -2147024809;
      goto LABEL_352;
    }
    v929[0] = v849;
    v930 = v821;
    v931 = v829;
    v929[1] = v302;
    v932 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v304 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v929);
      v305 = v829;
      v3 = v304 | 0x10000000;
      if ( v304 >= 0 )
        v305 = v931;
      v829 = v305;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v811) = LastError;
      v3 = LastError;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v811) = v3;
      }
      v305 = v829;
      if ( v3 < 0 )
      {
LABEL_371:
        if ( v3 == -805306333 )
        {
          v3 = -2147024774;
          LODWORD(v811) = -2147024774;
          goto LABEL_373;
        }
        if ( v3 < 0 )
          goto LABEL_373;
        pcchLength = 0LL;
        if ( v305 >= 4 )
        {
          v307 = *v302;
          v308 = v302 + 1;
          if ( v302 + 1 < v302 )
            goto LABEL_428;
          if ( v305 - 4 >= (unsigned int)v307 )
          {
            v309 = (unsigned int *)((char *)v308 + v307);
            v947 = (unsigned __int64)v308 + v307;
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
                          v169 = (size_t *)pcchLength;
                          v335 = 0LL;
                          if ( v319 < 0 )
                          {
                            v335 = (_QWORD *)pcchLength;
                            v169 = 0LL;
                          }
                          v831 = v169;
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
                            v831 = v169;
                          }
LABEL_430:
                          v3 = v319 | 0x10000000;
                          LODWORD(v811) = v3;
                          if ( v3 < 0 )
                            goto LABEL_507;
                          v860 = 0LL;
                          v343 = 0;
                          if ( !v169 || (pcchLength = v169[1]) == 0 || (v344 = *(_DWORD *)v169) == 0 )
                          {
                            v3 = -805306355;
                            LODWORD(v811) = -805306355;
                            goto LABEL_507;
                          }
                          v821 = 0;
                          v345 = v344 - 8LL;
                          v852 = v345;
                          v346 = DirectUI::HAlloc((DirectUI *)v345);
                          v833 = v346;
                          v348 = (DirectUI *)v346;
                          if ( v346 )
                          {
                            v349 = (unsigned __int8 *)pcchLength;
                            j = (void *)0x7F1137FAB69605ELL;
                            LOBYTE(v347) = 0;
                            v813 = 0;
                            v350 = v346;
                            v351 = 0;
                            v352 = v345 & 7;
                            if ( (v345 & 7) != 0 )
                            {
                              v820 = 0;
                              v814 = 0;
                              v353 = 56;
                              v354 = 0;
                              do
                              {
                                v355 = *v349++;
                                if ( v351 >= 4 )
                                {
                                  v356 = (v355 << v353) | v820;
                                  v820 = v356;
                                }
                                else
                                {
                                  v356 = v820;
                                  v354 |= v355 << (v353 - 32);
                                }
                                ++v351;
                                v353 -= 8;
                              }
                              while ( v351 < (int)v352 );
                              v814 = v354;
                              v357 = v354 ^ 0x92F65A5;
                              v358 = v356 ^ 0x699A899C;
                              v359 = v354 ^ 0x92F65A5;
                              v360 = v356 ^ 0x699A899C;
                              if ( (v345 & 7) != 0 )
                              {
                                v361 = 0;
                                do
                                {
                                  v947 = (unsigned __int64)(v350 + 1);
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
                                  v350 = (_BYTE *)v947;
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
                              v820 = -1;
                              v357 = 0;
                              v814 = 0;
                            }
                            v947 = v345 >> 3;
                            if ( v345 >> 3 )
                            {
                              v363 = v350 + 7;
                              v364 = v947;
                              v365 = v349 + 2;
                              v366 = v820;
                              v367 = v814;
                              v368 = HIDWORD(j) ^ 0xAB69605E;
                              v347 = (void *)HIDWORD(j);
                              LODWORD(Src) = WORD1(j);
                              LODWORD(v811) = 24670;
                              LODWORD(dwBytes) = WORD2(j);
                              do
                              {
                                v369 = *(v365 - 1) | (*(v365 - 2) << 8);
                                v370 = v365[2] << 8;
                                v371 = *v365;
                                v365 += 8;
                                v372 = *(v365 - 7) | ((v371 | (v369 << 8)) << 8);
                                v373 = v372 ^ v357;
                                v374 = *(v365 - 3) | ((*(v365 - 4) | ((*(v365 - 5) | v370) << 8)) << 8);
                                v375 = v368 ^ v373 ^ v374 ^ v351;
                                v376 = (__ROL4__(v375, 10) + dwBytes * __ROL4__(v375 + 1419157410, 5)) ^ v373;
                                v377 = (WORD1(j) * __ROR4__((_DWORD)v347 + v376, 9) - __ROL4__(v376, 2)) ^ v375;
                                v378 = (v811 * (v377 - dwBytes) - (v377 >> 13)) ^ v376;
                                v379 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v378, 6) - __ROL4__(v378, 2)) ^ v377;
                                v380 = ((_DWORD)v347 - (v379 ^ 0xAB69605E)) ^ v378;
                                v381 = ((_DWORD)Src * (dwBytes ^ v380)) ^ __ROR4__(v380, 6) ^ v379;
                                v382 = (__ROL4__(v381, 2) + v811 * __ROR4__((_DWORD)v347 + v381, 15)) ^ v380;
                                v383 = (HIWORD(j) * __ROR4__(v382 + 1419157410, 14) - __ROL4__(v382, 8)) ^ v381;
                                v384 = __ROR4__(v383, 10) ^ (dwBytes * __ROR4__(v383 ^ 0xAB69605E, 12)) ^ v382;
                                v385 = (v384 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v384)) ^ v383;
                                v386 = (HIWORD(j) * (v811 + __ROR4__(~v385, 5))) ^ v384;
                                v387 = (v386 - HIWORD(j)) ^ 0xAB69605E ^ v385;
                                v388 = ((v387 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v387, 2)) ^ v386;
                                v389 = (__ROL4__(v388, 7) + WORD1(j) * __ROR4__(v388 - (_DWORD)v347, 6)) ^ v387;
                                v390 = (v811 * (dwBytes ^ v389) + __ROR4__(v389, 9)) ^ v388;
                                v391 = (__ROL4__(v390, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v390, 5)) ^ v389;
                                v392 = v391 ^ v368 ^ v390;
                                v393 = (dwBytes * (__ROR4__(v392, 3) - WORD1(j))) ^ v391;
                                v394 = (v811 * __ROR4__(v393 - (_DWORD)v347, 1) - __ROR4__(v393, 6)) ^ v392;
                                v395 = (__ROL4__(v394, 14) + HIWORD(j) * __ROL4__(v394 - 1419157410, 3)) ^ v393;
                                v396 = (dwBytes * __ROL4__(v395 - 1419157410, 15) - __ROR4__(v395, 14)) ^ v394;
                                v397 = (v396 >> 3) ^ (WORD1(j) * (v811 ^ v396)) ^ v395;
                                v398 = v397 ^ (unsigned int)v347;
                                v399 = v397;
                                v400 = v366 ^ v397;
                                v366 = v374;
                                v401 = v367 ^ __ROL4__(v399, 2) ^ (v811 * __ROL4__(v398, 4));
                                v367 = v372;
                                v402 = v401 ^ v396;
                                *(v363 - 4) = v402;
                                *v363 = v400;
                                v363 += 8;
                                v403 = __ROR4__(v402, 8);
                                *(v363 - 13) = v403;
                                v404 = __ROR4__(v400, 8);
                                *(v363 - 9) = v404;
                                v405 = __ROR4__(v403, 8);
                                *(v363 - 14) = v405;
                                v406 = __ROR4__(v404, 8);
                                *(v363 - 10) = v406;
                                v407 = __ROR4__(v405, 8);
                                v408 = __ROR4__(v406, 8);
                                *(v363 - 15) = v407;
                                *(v363 - 11) = v408;
                                v351 = __ROR4__(v408, 8);
                                v357 = __ROR4__(v407, 8);
                                --v364;
                              }
                              while ( v364 );
                              LOBYTE(v347) = v813;
                              v0 = 0;
                              v345 = v852;
                              v343 = 0;
                              v348 = (DirectUI *)v833;
                            }
                            for ( i = 0LL; i < v345; ++i )
                              LOBYTE(v347) = *((_BYTE *)v348 + i) ^ (unsigned __int8)v347;
                            if ( (unsigned __int8)v347 == *(_QWORD *)(v345 + pcchLength) )
                            {
                              v410 = v348;
                              v860 = v348;
                              v343 = v345;
                              v348 = 0LL;
                              v411 = v821;
                            }
                            else
                            {
                              v410 = v860;
                              v411 = -1073425151;
                            }
                            if ( v348 )
                            {
                              DirectUI::HFree(v348, v347);
                              v410 = v860;
                            }
                            if ( v411 >= 0 )
                            {
                              v826 = v410;
                              v3 = 0x10000000;
                              v410 = 0LL;
                              v860 = 0LL;
                              v856 = v343;
                              goto LABEL_468;
                            }
                          }
                          else
                          {
                            v410 = v860;
                          }
                          v343 = v856;
                          v3 = -805306367;
LABEL_468:
                          LODWORD(v811) = v3;
                          if ( v410 )
                          {
                            v412 = GetProcessHeap();
                            HeapFree(v412, 0, v410);
                            v343 = v856;
                            v860 = 0LL;
                          }
                          if ( v3 < 0 )
                            goto LABEL_506;
                          LODWORD(dwBytes) = 0;
                          j = v826;
                          if ( v343 >= 4 )
                          {
                            v820 = *(_DWORD *)v826;
                            v414 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (unsigned __int64 *)&j);
                            if ( v414 < 0 )
                              goto LABEL_505;
                            v414 = RtlUIntAdd(0, v413, (unsigned int *)&dwBytes);
                            if ( v414 < 0 )
                              goto LABEL_505;
                            if ( v343 - (unsigned int)dwBytes >= v415 )
                            {
                              v414 = RtlULongLongAdd((unsigned __int64)j, v415, (unsigned __int64 *)&j);
                              if ( v414 < 0 )
                                goto LABEL_505;
                              v414 = RtlUIntAdd(dwBytes, v416, (unsigned int *)&dwBytes);
                              if ( v414 < 0 )
                                goto LABEL_505;
                              if ( v343 - (unsigned int)dwBytes >= v417 )
                              {
                                v414 = RtlUIntAdd(dwBytes, v417, (unsigned int *)&dwBytes);
                                if ( v414 < 0 )
                                  goto LABEL_505;
                                v420 = j;
                                v421 = (unsigned int)v419;
                                if ( (unsigned __int64)v343 + v418 >= (unsigned __int64)j + v419
                                  && v418 + v343 - (unsigned __int64)j - v419 < 8 )
                                {
                                  v814 = 0;
                                  v422 = 0LL;
                                  v414 = 0;
                                  if ( !j )
                                    goto LABEL_494;
                                  v414 = RtlULongLongAdd(
                                           (unsigned __int64)j,
                                           (unsigned int)v419,
                                           (unsigned __int64 *)&v833);
                                  if ( v414 < 0 )
                                    goto LABEL_502;
                                  v424 = v833;
                                  if ( v420 < v833 )
                                  {
                                    while ( 1 )
                                    {
                                      v414 = RtlULongLongAdd(v423, 4LL, (unsigned __int64 *)&v833);
                                      if ( v414 < 0 )
                                        goto LABEL_502;
                                      if ( (unsigned __int64)v833 > v426 )
                                        goto LABEL_497;
                                      v427 = RtlUIntAdd(4u, *v425, (unsigned int *)&Src);
                                      v414 = v427;
                                      if ( v427 >= 0 )
                                        v429 = (unsigned int)Src;
                                      v884 = v429;
                                      if ( v427 < 0 )
                                        goto LABEL_502;
                                      v414 = RtlULongLongAdd(v428, v429, &v852);
                                      if ( v414 < 0 )
                                        goto LABEL_502;
                                      v423 = v852;
                                      if ( v852 > (unsigned __int64)v424 )
                                        goto LABEL_497;
                                      ++v814;
                                      if ( v852 >= (unsigned __int64)v424 )
                                      {
                                        LODWORD(v419) = v421;
                                        break;
                                      }
                                    }
                                  }
                                  if ( (void *)v423 == v424 )
                                  {
LABEL_494:
                                    if ( (_DWORD)v419 )
                                    {
                                      v430 = GetProcessHeap();
                                      v422 = HeapAlloc(v430, 8u, v421);
                                      if ( !v422 )
                                      {
                                        v414 = -1073741801;
                                        goto LABEL_502;
                                      }
                                      v414 = 0;
                                    }
                                    if ( v420 )
                                      memcpy_0(v422, v420, v421);
                                    LODWORD(v839[0]) = v814;
                                    v839[1] = v422;
LABEL_502:
                                    if ( v414 < 0 || v820 == LODWORD(v839[0]) )
                                      goto LABEL_505;
                                    goto LABEL_504;
                                  }
LABEL_497:
                                  v414 = -1073741811;
LABEL_505:
                                  v3 = v414 | 0x10000000;
                                  LODWORD(v811) = v3;
LABEL_506:
                                  v169 = v831;
                                  goto LABEL_507;
                                }
                              }
                            }
                          }
LABEL_504:
                          v414 = -1073741762;
                          goto LABEL_505;
                        }
                        if ( v816 == -4LL )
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
                          memcpy_0(v321, (const void *)(v816 + 4), v307);
                        }
                        v322 = (const void *)(v947 + 4);
                        if ( v947 == -4LL )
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
                          memcpy_0(v324, v322, v310);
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
                          memcpy_0(v327, v325, v315);
LABEL_409:
                          pcchLength = (size_t)v318;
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
    LODWORD(v811) = v3;
    goto LABEL_371;
  }
LABEL_507:
  v431 = v819;
  if ( v819 )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
  }
  v433 = v870;
  if ( v870 )
  {
    v434 = (void *)*((_QWORD *)v870 + 1);
    if ( v434 )
    {
      v435 = GetProcessHeap();
      HeapFree(v435, 0, v434);
      v433[1] = 0LL;
    }
    v436 = (void *)v433[3];
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v433[3] = 0LL;
    }
    v438 = (void *)v433[5];
    if ( v438 )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v433[5] = 0LL;
    }
    v440 = GetProcessHeap();
    HeapFree(v440, 0, v433);
    v870 = 0LL;
  }
  v441 = v849;
  if ( v849 )
  {
    v442 = GetProcessHeap();
    HeapFree(v442, 0, v441);
  }
  v443 = (void *)v816;
  if ( v816 )
  {
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v443);
  }
  if ( v169 )
  {
    v445 = (void *)v169[1];
    if ( v445 )
    {
      v446 = GetProcessHeap();
      HeapFree(v446, 0, v445);
      v169[1] = 0LL;
    }
    v447 = (void *)v169[3];
    if ( v447 )
    {
      v448 = GetProcessHeap();
      HeapFree(v448, 0, v447);
      v169[3] = 0LL;
    }
    v449 = (void *)v169[5];
    if ( v449 )
    {
      v450 = GetProcessHeap();
      HeapFree(v450, 0, v449);
      v169[5] = 0LL;
    }
    v451 = GetProcessHeap();
    HeapFree(v451, 0, v169);
  }
  v452 = v826;
  if ( v826 )
  {
    v453 = GetProcessHeap();
    HeapFree(v453, 0, v452);
  }
  if ( v3 < 0 )
    goto LABEL_146;
  if ( !LODWORD(v839[0]) )
  {
LABEL_538:
    v3 = -1073425151;
LABEL_541:
    LODWORD(v811) = v3;
    goto LABEL_146;
  }
  v454 = 4LL;
  if ( v839[1] )
  {
    pcchLength = (size_t)v839[1];
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v839[1], 4LL, &pcchLength);
    v3 = v811;
    if ( (v811 & 0x80000000) != 0LL )
    {
      v455 = v886;
      v456 = v908;
    }
    else
    {
      v456 = (int *)pcchLength;
      v886 = v455;
      if ( !v455 )
        v456 = 0LL;
      v908 = v456;
    }
    if ( (v811 & 0x80000000) != 0LL )
      goto LABEL_146;
    if ( v455 != (_DWORD)v454 )
      goto LABEL_554;
    v837 = *v456;
  }
  else
  {
    v3 = -1073741811;
    LODWORD(v811) = -1073741811;
  }
  if ( v3 < 0 )
    goto LABEL_146;
  v3 = v837;
  if ( v837 == -805306333 )
    v3 = -2147024774;
  LODWORD(v811) = v3;
  v837 = v3;
  if ( v3 != -2147024774 && v3 < 0 )
    goto LABEL_611;
  if ( LODWORD(v839[0]) != 6 )
  {
    v3 = -1073425151;
LABEL_609:
    LODWORD(v811) = v3;
    goto LABEL_611;
  }
  if ( v839[1] )
  {
    v457 = v839[1];
    j = v839[1];
    do
    {
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v457, v454, (unsigned __int64 *)&j);
      v3 = v811;
      if ( (v811 & 0x80000000) != 0LL )
        goto LABEL_565;
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v458, (unsigned __int64 *)&j);
      v3 = v811;
      if ( (v811 & 0x80000000) != 0LL )
        goto LABEL_565;
      v457 = j;
    }
    while ( v459 == -1 );
    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v454, (unsigned __int64 *)&j);
    v3 = v811;
    if ( (v811 & 0x80000000) != 0LL )
    {
LABEL_565:
      v460 = v888;
      v461 = v909;
      goto LABEL_566;
    }
    v461 = j;
    v888 = v460;
    if ( !v460 )
      v461 = 0LL;
    v909 = v461;
LABEL_566:
    if ( v3 < 0 )
      goto LABEL_611;
    if ( v460 != 8 )
      goto LABEL_608;
    v914 = *v461;
  }
  else
  {
    v3 = -1073741811;
    LODWORD(v811) = -1073741811;
  }
  if ( v3 >= 0 )
  {
    if ( v839[1] )
    {
      v462 = v839[1];
      j = v839[1];
      do
      {
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v462, v454, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          goto LABEL_580;
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v463, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          goto LABEL_580;
        v462 = j;
      }
      while ( (unsigned int)(v464 + 1) < 2 );
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v454, (unsigned __int64 *)&j);
      v3 = v811;
      if ( (v811 & 0x80000000) != 0LL )
      {
LABEL_580:
        v465 = v889;
        v466 = v910;
        goto LABEL_581;
      }
      v466 = j;
      v889 = v465;
      if ( !v465 )
        v466 = 0LL;
      v910 = v466;
LABEL_581:
      if ( v3 < 0 )
        goto LABEL_611;
      if ( v465 != (_DWORD)v454 )
        goto LABEL_608;
      v893 = *v466;
    }
    else
    {
      v3 = -1073741811;
      LODWORD(v811) = -1073741811;
    }
    if ( v3 >= 0 )
    {
      if ( !v839[1] )
      {
        v3 = -1073741811;
        goto LABEL_609;
      }
      v467 = v839[1];
      j = v839[1];
      while ( 1 )
      {
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v467, v454, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v468, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          break;
        v467 = j;
        if ( (unsigned int)(v469 + 1) >= 3 )
        {
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v454, (unsigned __int64 *)&j);
          v3 = v811;
          if ( (v811 & 0x80000000) == 0LL )
          {
            v471 = j;
            v890 = v470;
            if ( !v470 )
              v471 = 0LL;
            v911 = v471;
          }
          break;
        }
      }
      if ( v3 < 0 )
        goto LABEL_611;
      v472 = (unsigned int *)v839[1];
      j = v839[1];
      do
      {
        v473 = *v472;
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v472, 4LL, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          goto LABEL_604;
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v473, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
          goto LABEL_604;
        v472 = (unsigned int *)j;
      }
      while ( (unsigned int)(v474 + 1) < 4 );
      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v3 = v811;
      if ( (v811 & 0x80000000) != 0LL )
      {
LABEL_604:
        v475 = v891;
        v476 = v912;
        goto LABEL_605;
      }
      v476 = (unsigned int *)j;
      v891 = v475;
      if ( !v475 )
        v476 = 0LL;
      v912 = v476;
LABEL_605:
      if ( v3 < 0 )
      {
        v477 = v878;
        goto LABEL_613;
      }
      if ( v475 == 4 )
      {
        v477 = *v476;
        v878 = *v476;
LABEL_613:
        if ( v3 < 0 )
          goto LABEL_611;
        v478 = (unsigned int *)v839[1];
        j = v839[1];
        do
        {
          v479 = *v478;
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v478, 4LL, (unsigned __int64 *)&j);
          v3 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            goto LABEL_622;
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, v479, (unsigned __int64 *)&j);
          v3 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            goto LABEL_622;
          v478 = (unsigned int *)j;
        }
        while ( (unsigned int)(v482 + 1) < 5 );
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v3 = v811;
        if ( (v811 & 0x80000000) != 0LL )
        {
LABEL_622:
          v483 = v892;
          v484 = v913;
          goto LABEL_623;
        }
        v484 = j;
        v892 = v483;
        if ( !v483 )
          v484 = 0LL;
        v913 = v484;
LABEL_623:
        if ( v3 < 0 )
        {
          v485 = v867;
LABEL_627:
          if ( v3 < 0 )
            goto LABEL_146;
          if ( v895 == v914 )
          {
            v865 = v893;
            v864 = v477;
            v843 = v485;
            if ( v477 > 4 || v480 > 4 )
            {
              v3 = -2147024774;
              LODWORD(v811) = -2147024774;
              goto LABEL_611;
            }
            memcpy_0(v896, v481, v480);
            if ( v837 )
              v3 = v837;
            goto LABEL_541;
          }
          goto LABEL_538;
        }
        if ( v483 == 4 )
        {
          v485 = *v484;
          v867 = *v484;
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
  v5 = *(void **)v815;
LABEL_147:
  Size = 0LL;
  v104 = lpMem;
  if ( lpMem )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v104);
    lpMem = 0LL;
  }
  v839[0] = 0LL;
  v106 = v839[1];
  if ( v839[1] )
  {
    v107 = GetProcessHeap();
    HeapFree(v107, 0, v106);
    v839[1] = 0LL;
  }
  if ( v5 )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v5);
  }
  v109 = v859;
  if ( v859 )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v109);
  }
  if ( v3 < 0 )
    goto LABEL_13;
  if ( v843 )
  {
    v824 = 0LL;
    v111 = 0LL;
    *(_OWORD *)v872 = 0LL;
    v915 = &unk_1806FFBE0;
    v112 = 0LL;
    v113 = GetProcessHeap();
    v114 = HeapAlloc(v113, 8u, 0xA0uLL);
    v115 = v114;
    if ( !v114 )
    {
LABEL_655:
      v823 = 0LL;
      v502 = v824;
      if ( v824 )
      {
        v503 = GetProcessHeap();
        HeapFree(v503, 0, v502);
        v824 = 0LL;
      }
      v872[0] = 0LL;
      v504 = v872[1];
      if ( v872[1] )
      {
        v505 = GetProcessHeap();
        HeapFree(v505, 0, v504);
        v872[1] = 0LL;
      }
      if ( v111 )
      {
        v506 = GetProcessHeap();
        HeapFree(v506, 0, v111);
      }
      if ( v112 )
      {
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v112);
      }
      goto LABEL_663;
    }
    v116 = v915;
    v819 = v114;
    *v114 = *v915;
    v114[1] = v116[1];
    v114[2] = v116[2];
    v114[3] = v116[3];
    v114[4] = v116[4];
    v114[5] = v116[5];
    v114[6] = v116[6];
    v114[7] = v116[7];
    v114[8] = v116[8];
    v114[9] = v116[9];
    v916 = &unk_1806FFB28;
    v117 = GetProcessHeap();
    v118 = HeapAlloc(v117, 8u, 8uLL);
    v119 = v118;
    if ( !v118 )
      goto LABEL_654;
    v112 = v118;
    v947 = (unsigned __int64)v118;
    *v118 = *v916;
    v917 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)RtlUIntAdd(v120, 160, (unsigned int *)&Src) < 0
      || (v121 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v123 | v121) < 0)
      || (int)RtlUIntAdd(v122, v122 + 4, (unsigned int *)&Src) < 0
      || (v124 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v126 | v124) < 0)
      || (int)RtlUIntAdd(v125, v125 + 4, (unsigned int *)&Src) < 0
      || (v924 = (int)Src, v127 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v128 | v127) < 0) )
    {
LABEL_654:
      v111 = v115;
      goto LABEL_655;
    }
    HIDWORD(v823) = dwBytes;
    v129 = dwBytes;
    v130 = GetProcessHeap();
    v131 = HeapAlloc(v130, 8u, v129);
    if ( !v131 )
      goto LABEL_653;
    v824 = v131;
    LODWORD(v823) = 0;
    v894 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v131, 4LL, (unsigned __int64 *)&v828) < 0
      || v132 + 2 > (_DWORD *)((char *)v132 + HIDWORD(v823)) )
    {
      goto LABEL_653;
    }
    v134 = v828;
    *v132 = v133;
    *v134 = v894;
    v135 = v823 + 1;
    LODWORD(v823) = v823 + 1;
    if ( v824 )
    {
      v486 = (int *)v824;
      v826 = v824;
      if ( v135 )
      {
        while ( (int)RtlUIntAdd(4u, *v486, (unsigned int *)&Src) >= 0 )
        {
          v873 = (int)Src;
          if ( (int)RtlULongLongAdd(v487, (unsigned int)Src, (unsigned __int64 *)&v826) < 0 )
            break;
          v486 = (int *)v826;
          if ( v488 + 1 >= v489 )
            goto LABEL_636;
        }
        goto LABEL_653;
      }
LABEL_636:
      if ( (int)RtlULongLongAdd((unsigned __int64)v486, 4LL, (unsigned __int64 *)&v828) < 0
        || v490 + 41 > (_DWORD *)((char *)v824 + HIDWORD(v823)) )
      {
        goto LABEL_653;
      }
      v491 = v828;
      v492 = v136 + 124;
      *v490 = 160;
      *v491 = *v115;
      v491[1] = v115[1];
      v491[2] = v115[2];
      v491[3] = v115[3];
      v491[4] = v115[4];
      v491[5] = v115[5];
      v491[6] = v115[6];
      *(_OWORD *)((char *)v491 + v492 - 16) = v115[7];
      *(_OWORD *)((char *)v491 + v492) = *(_OWORD *)((char *)v115 + v492);
      *(_OWORD *)((char *)v491 + v492 + 16) = *(_OWORD *)((char *)v115 + v492 + 16);
      v137 = v823 + 1;
      LODWORD(v823) = v823 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_653;
      v873 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v823), (int)Src, (unsigned int *)&v823 + 1) < 0 )
        goto LABEL_653;
      v137 = v823 + 1;
      LODWORD(v823) = v823 + 1;
    }
    if ( v824 )
    {
      v495 = (int *)v824;
      v826 = v824;
      if ( v137 )
      {
        while ( (int)RtlUIntAdd(4u, *v495, (unsigned int *)&Src) >= 0 )
        {
          v874 = (int)Src;
          if ( (int)RtlULongLongAdd(v496, (unsigned int)Src, (unsigned __int64 *)&v826) < 0 )
            break;
          v495 = (int *)v826;
          if ( v498 + 1 >= v497 )
            goto LABEL_647;
        }
        goto LABEL_653;
      }
LABEL_647:
      if ( (int)RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&v828) < 0
        || v499 + 3 > (_DWORD *)((char *)v824 + HIDWORD(v823)) )
      {
        goto LABEL_653;
      }
      v500 = v828;
      *v499 = 8;
      *v500 = *v119;
      v494 = v823 + 1;
      LODWORD(v823) = v823 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(v136, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_653;
      v874 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v823), (int)Src, (unsigned int *)&v823 + 1) < 0 )
        goto LABEL_653;
      v494 = v823 + 1;
      LODWORD(v823) = v823 + 1;
    }
    v918 = v917;
    if ( v824 )
    {
      v508 = (int *)v824;
      v826 = v824;
      if ( v494 )
      {
        while ( (int)RtlUIntAdd(4u, *v508, (unsigned int *)&Src) >= 0 )
        {
          v875 = (int)Src;
          if ( (int)RtlULongLongAdd(v509, (unsigned int)Src, (unsigned __int64 *)&v826) < 0 )
            break;
          v508 = (int *)v826;
          if ( v511 + 1 >= v510 )
            goto LABEL_668;
        }
        goto LABEL_653;
      }
LABEL_668:
      if ( (int)RtlULongLongAdd((unsigned __int64)v508, 4LL, (unsigned __int64 *)&v828) < 0
        || v512 + 3 > (_DWORD *)((char *)v824 + HIDWORD(v823)) )
      {
        goto LABEL_653;
      }
      v513 = v828;
      *v512 = 8;
      *v513 = v918;
    }
    else
    {
      if ( (int)RtlUIntAdd(v493, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_653;
      v875 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v823), (int)Src, (unsigned int *)&v823 + 1) < 0 )
        goto LABEL_653;
    }
    LODWORD(v823) = v823 + 1;
    if ( (int)RtlUIntAdd(v501, v501, (unsigned int *)&Src) >= 0 )
    {
      v821 = (int)Src;
      if ( (int)RtlUIntAdd(v514, 8, (unsigned int *)&Src) >= 0 )
      {
        v923 = (int)Src;
        if ( (int)RtlUIntAdd(v515, (int)Src, (unsigned int *)&v821) >= 0 )
        {
          v815[0] = v821;
          v838 = 0LL;
          v516 = 0LL;
          v814 = 0;
          v871 = 0LL;
          v849 = 0LL;
          LODWORD(Src) = 0;
          v859 = 0LL;
          v830 = 0;
          v826 = 0LL;
          pcchLength = 0LL;
          v842 = 0;
          v919 = __rdtsc();
          v836 = 8;
          v517 = RtlUIntAdd(8u, SHIDWORD(v823), &v836);
          if ( v517 >= 0 )
          {
            v520 = (v836 + 7) & 0xFFFFFFF8;
            if ( v520 >= v836 )
            {
              v836 = (v836 + 7) & 0xFFFFFFF8;
              v521 = v520;
              v522 = GetProcessHeap();
              v523 = HeapAlloc(v522, 8u, v521);
              if ( v523 )
              {
                v816 = (size_t)v523;
                *v523 = v823;
                v517 = RtlULongLongAdd((unsigned __int64)v523, 4LL, &v816);
                if ( v517 < 0
                  || (v525 = v816, *(_DWORD *)v816 = HIDWORD(v823), v517 = RtlULongLongAdd(v525, v524, &v816), v517 < 0) )
                {
                  v519 = 0LL;
                  v518 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v523 + v836 - 8) = v919;
                  memcpy_0((void *)v816, v824, HIDWORD(v823));
                  v518 = v836;
                  v519 = v523;
                  v838 = v523;
                  v523 = 0LL;
                  v814 = v836;
                }
                if ( v523 )
                {
                  v526 = GetProcessHeap();
                  HeapFree(v526, 0, v523);
                  v518 = v814;
                  v519 = v838;
                }
              }
              else
              {
                v517 = -1073741801;
                v518 = 0;
                v519 = 0LL;
              }
            }
            else
            {
              v517 = -1073741675;
            }
          }
          v527 = v517 | 0x10000000;
          if ( v527 < 0 )
            goto LABEL_961;
          v885 = 0LL;
          v528 = 0LL;
          if ( !v519 )
          {
            v529 = -1073741811;
            goto LABEL_744;
          }
          v530 = v518;
          v852 = v518;
          if ( !v518
            || (v827 = v518 + 8LL, v531 = (size_t *)DirectUI::HAlloc((DirectUI *)v827), (v816 = (size_t)v531) == 0) )
          {
            v529 = -1073741823;
LABEL_734:
            v609 = v885;
            if ( v885 )
            {
              v610 = GetProcessHeap();
              HeapFree(v610, 0, v609);
              v885 = 0LL;
            }
            if ( v528 )
            {
              v611 = (void *)v528[1];
              if ( v611 )
              {
                v612 = GetProcessHeap();
                HeapFree(v612, 0, v611);
                v528[1] = 0LL;
              }
              v613 = (void *)v528[3];
              if ( v613 )
              {
                v614 = GetProcessHeap();
                HeapFree(v614, 0, v613);
                v528[3] = 0LL;
              }
              v615 = (void *)v528[5];
              if ( v615 )
              {
                v616 = GetProcessHeap();
                HeapFree(v616, 0, v615);
                v528[5] = 0LL;
              }
              v617 = GetProcessHeap();
              HeapFree(v617, 0, v528);
            }
LABEL_744:
            v527 = v529 | 0x10000000;
            if ( v527 < 0 )
              goto LABEL_961;
            v618 = (const void **)v871;
            LODWORD(dwBytes) = 4;
            v619 = RtlUIntAdd(4u, *(_DWORD *)v871, (unsigned int *)&dwBytes);
            if ( v619 < 0
              || (v619 = RtlUIntAdd(dwBytes, v620, (unsigned int *)&dwBytes), v619 < 0)
              || (v619 = RtlUIntAdd(dwBytes, *((_DWORD *)v618 + 4), (unsigned int *)&dwBytes), v619 < 0)
              || (v619 = RtlUIntAdd(dwBytes, v621, (unsigned int *)&dwBytes), v619 < 0) )
            {
              v622 = v857;
            }
            else
            {
              v619 = RtlUIntAdd(dwBytes, *((_DWORD *)v618 + 8), (unsigned int *)&dwBytes);
              v622 = v857;
              if ( v619 >= 0 )
                v622 = dwBytes;
              v857 = v622;
            }
            if ( v619 >= 0 )
            {
              v623 = v622;
              v624 = GetProcessHeap();
              v625 = HeapAlloc(v624, 8u, v623);
              if ( v625 )
              {
                *v625 = *(_DWORD *)v618;
                j = v625;
                v619 = RtlULongLongAdd((unsigned __int64)v625, 4LL, (unsigned __int64 *)&j);
                if ( v619 >= 0 )
                {
                  memcpy_0(j, v618[1], *(unsigned int *)v618);
                  v619 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v618, (unsigned __int64 *)&j);
                  if ( v619 >= 0 )
                  {
                    v626 = j;
                    *(_DWORD *)j = *((_DWORD *)v618 + 4);
                    v619 = RtlULongLongAdd((unsigned __int64)v626, 4LL, (unsigned __int64 *)&j);
                    if ( v619 >= 0 )
                    {
                      memcpy_0(j, v618[3], *((unsigned int *)v618 + 4));
                      v619 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v618 + 4), (unsigned __int64 *)&j);
                      if ( v619 >= 0 )
                      {
                        v627 = j;
                        *(_DWORD *)j = *((_DWORD *)v618 + 8);
                        v619 = RtlULongLongAdd((unsigned __int64)v627, 4LL, (unsigned __int64 *)&j);
                        if ( v619 >= 0 )
                        {
                          memcpy_0(j, v618[5], *((unsigned int *)v618 + 8));
                          v619 = RtlULongLongAdd(
                                   (unsigned __int64)j,
                                   *((unsigned int *)v618 + 8),
                                   (unsigned __int64 *)&j);
                          if ( v619 >= 0 )
                          {
                            v849 = v625;
                            v625 = 0LL;
                            LODWORD(Src) = v857;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v625 )
                {
                  v628 = GetProcessHeap();
                  HeapFree(v628, 0, v625);
                }
              }
              else
              {
                v619 = -1073741801;
              }
            }
            v527 = v619 | 0x10000000;
            if ( v527 < 0 )
              goto LABEL_961;
            v920 = 0LL;
            v876 = 0;
            v921 = 0LL;
            v877 = 0;
            v841 = 8;
            v629 = RtlUIntAdd(8u, v815[0], &v841);
            v527 = v629 | 0x10000000;
            if ( v629 >= 0 )
            {
              v631 = (v841 + 7) & 0xFFFFFFF8;
              if ( v631 >= v841 )
              {
                v869 = (v841 + 7) & 0xFFFFFFF8;
                v632 = RtlUIntAdd(v631, v630, &v869);
                v633 = v861;
                v527 = v632;
                if ( v632 >= 0 )
                  v633 = v869;
                v861 = v633;
              }
              else
              {
                v527 = -1073741675;
              }
              if ( v527 < 0 )
                goto LABEL_961;
              if ( !v824 || (unsigned int)v823 <= 1 )
                goto LABEL_801;
              v634 = (unsigned int *)v824;
              v635 = 0;
              j = v824;
              while ( 1 )
              {
                v636 = *v634;
                v527 = RtlULongLongAdd((unsigned __int64)v634, 4LL, (unsigned __int64 *)&j);
                if ( v527 < 0 )
                  break;
                v527 = RtlULongLongAdd((unsigned __int64)j, v636, (unsigned __int64 *)&j);
                if ( v527 < 0 )
                  break;
                v634 = (unsigned int *)j;
                if ( ++v635 )
                {
                  v637 = *(_DWORD *)j;
                  v527 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v527 >= 0 )
                  {
                    v638 = j;
                    v876 = v637;
                    if ( !v637 )
                      v638 = 0LL;
                    v920 = v638;
                  }
                  break;
                }
              }
              if ( v527 < 0 )
                goto LABEL_961;
              if ( (unsigned int)v823 > 2 )
              {
                v639 = (unsigned int *)v824;
                v640 = 0;
                j = v824;
                while ( 1 )
                {
                  v641 = *v639;
                  v527 = RtlULongLongAdd((unsigned __int64)v639, 4LL, (unsigned __int64 *)&j);
                  if ( v527 < 0 )
                    break;
                  v527 = RtlULongLongAdd((unsigned __int64)j, v641, (unsigned __int64 *)&j);
                  if ( v527 < 0 )
                    break;
                  v639 = (unsigned int *)j;
                  if ( (unsigned int)++v640 >= 2 )
                  {
                    v643 = *(_DWORD *)j;
                    v527 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v527 >= 0 )
                    {
                      v644 = j;
                      v877 = v643;
                      if ( !v643 )
                        v644 = 0LL;
                      v921 = v644;
                    }
                    break;
                  }
                }
                if ( v527 < 0 )
                  goto LABEL_961;
                LODWORD(dwBytes) = 4;
                v527 = RtlUIntAdd(4u, v642, (unsigned int *)&dwBytes);
                if ( v527 < 0
                  || (v527 = RtlUIntAdd(dwBytes, v645, (unsigned int *)&dwBytes), v527 < 0)
                  || (v527 = RtlUIntAdd(dwBytes, v646, (unsigned int *)&dwBytes), v527 < 0)
                  || (v527 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v527 < 0) )
                {
                  v648 = v862;
                }
                else
                {
                  v527 = RtlUIntAdd(dwBytes, v647, (unsigned int *)&dwBytes);
                  v648 = v862;
                  if ( v527 >= 0 )
                    v648 = dwBytes;
                  v862 = v648;
                }
                if ( v527 < 0 )
                  goto LABEL_961;
                if ( v648 > 0x400000 )
                {
                  v527 = -2147418113;
LABEL_961:
                  v779 = v838;
                  if ( v838 )
                  {
                    v780 = GetProcessHeap();
                    HeapFree(v780, 0, v779);
                  }
                  v781 = v871;
                  if ( v871 )
                  {
                    v782 = (void *)*((_QWORD *)v871 + 1);
                    if ( v782 )
                    {
                      v783 = GetProcessHeap();
                      HeapFree(v783, 0, v782);
                      v781[1] = 0LL;
                    }
                    v784 = (void *)v781[3];
                    if ( v784 )
                    {
                      v785 = GetProcessHeap();
                      HeapFree(v785, 0, v784);
                      v781[3] = 0LL;
                    }
                    v786 = (void *)v781[5];
                    if ( v786 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      v781[5] = 0LL;
                    }
                    v788 = GetProcessHeap();
                    HeapFree(v788, 0, v781);
                    v871 = 0LL;
                  }
                  v789 = v849;
                  if ( v849 )
                  {
                    v790 = GetProcessHeap();
                    HeapFree(v790, 0, v789);
                  }
                  v791 = v859;
                  if ( v859 )
                  {
                    v792 = GetProcessHeap();
                    HeapFree(v792, 0, v791);
                  }
                  if ( v516 )
                  {
                    v793 = (void *)v516[1];
                    if ( v793 )
                    {
                      v794 = GetProcessHeap();
                      HeapFree(v794, 0, v793);
                      v516[1] = 0LL;
                    }
                    v795 = (void *)v516[3];
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v516[3] = 0LL;
                    }
                    v797 = (void *)v516[5];
                    if ( v797 )
                    {
                      v798 = GetProcessHeap();
                      HeapFree(v798, 0, v797);
                      v516[5] = 0LL;
                    }
                    v799 = GetProcessHeap();
                    HeapFree(v799, 0, v516);
                  }
                  v800 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v800);
                  }
                  if ( v527 >= 0 )
                  {
                    if ( LODWORD(v872[0]) )
                    {
                      v802 = (unsigned int *)v872[1];
                      if ( v872[1] )
                      {
                        pcchLength = (size_t)v872[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v872[1], 4LL, &pcchLength) >= 0 )
                        {
                          v806 = (int *)pcchLength;
                          v901 = v804;
                          if ( !v804 )
                            v806 = 0LL;
                          v940 = v806;
                          if ( v804 == (_DWORD)v805 )
                          {
                            v907 = *v806;
                            if ( v907 >= 0 && v803 > 1 )
                            {
                              for ( j = v802;
                                    (int)RtlULongLongAdd((unsigned __int64)v802, v805, (unsigned __int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v802, (unsigned __int64 *)&j) >= 0;
                                    v802 = (unsigned int *)j )
                              {
                                if ( v807 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v805, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v809 = j;
                                    v898 = v808;
                                    if ( !v808 )
                                      v809 = 0LL;
                                    v941 = v809;
                                    if ( v808 == 8 )
                                      v942 = *v809;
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
                  v112 = (void *)v947;
                  v111 = v819;
                  goto LABEL_655;
                }
                v830 = v648;
              }
              else
              {
LABEL_801:
                v527 = -1073741811;
              }
            }
            if ( v527 < 0 )
              goto LABEL_961;
            v649 = v830;
            v650 = GetProcessHeap();
            v651 = (int *)HeapAlloc(v650, 8u, v649);
            if ( v651 )
            {
              v652 = v651;
              v859 = v651;
              v527 = 0x10000000;
            }
            else
            {
              v527 = -805306345;
              v652 = 0LL;
            }
            if ( v527 < 0 )
              goto LABEL_961;
            if ( !v849 || !v652 )
            {
              v527 = -2147024809;
              goto LABEL_961;
            }
            v925[0] = v849;
            v926 = (int)Src;
            v927 = v830;
            v925[1] = v652;
            v928 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v653 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v654 = ((__int64 (__fastcall *)(__int64, _QWORD *))v653)(134LL, v925);
              v655 = v830;
              v527 = v654 | 0x10000000;
              if ( v654 >= 0 )
                v655 = v927;
              v830 = v655;
            }
            else
            {
              v656 = GetLastError();
              v527 = v656;
              if ( v656 > 0 )
                v527 = (unsigned __int16)v656 | 0x80070000;
              if ( v527 >= 0 )
                v527 = -2147467259;
              v655 = v830;
            }
            if ( v527 == -805306333 )
            {
              v527 = -2147024774;
              goto LABEL_961;
            }
            if ( v527 < 0 )
              goto LABEL_961;
            j = 0LL;
            if ( v655 < 4 )
              goto LABEL_848;
            v657 = (unsigned int)*v652;
            v658 = v652 + 1;
            v815[0] = *v652;
            if ( v652 + 1 >= v652 )
            {
              if ( v655 - 4 < (unsigned int)v657 )
                goto LABEL_848;
              v659 = (unsigned int *)((char *)v658 + v657);
              v816 = v657;
              v827 = (SIZE_T)v658 + v657;
              if ( (int *)((char *)v658 + v657) >= v658 && (unsigned int)v657 < 0xFFFFFFFC )
              {
                if ( v655 - ((_DWORD)v657 + 4) < 4 )
                  goto LABEL_848;
                v660 = *v659;
                v661 = v659 + 1;
                if ( v659 + 1 >= v659 )
                {
                  v662 = v657 + 8;
                  if ( (int)v657 + 8 >= (unsigned int)(v657 + 4) )
                  {
                    if ( v655 - v662 < (unsigned int)v660 )
                      goto LABEL_848;
                    v663 = (unsigned int *)((char *)v661 + v660);
                    if ( (unsigned int *)((char *)v661 + v660) >= v661 )
                    {
                      v664 = v662 + v660;
                      if ( v662 + (unsigned int)v660 >= v662 )
                      {
                        if ( v655 - v664 < 4 )
                          goto LABEL_848;
                        v665 = *v663;
                        v833 = v663 + 1;
                        if ( v663 + 1 >= v663 )
                        {
                          v666 = v664 + 4;
                          if ( v664 + 4 >= v664 )
                          {
                            if ( v655 - v666 < (unsigned int)v665 )
                              goto LABEL_848;
                            if ( v666 + (unsigned int)v665 >= v666 )
                            {
                              if ( v655 == v666 + (_DWORD)v665 && (unsigned int)(v665 + v660 + v657) + 12LL == v655 )
                              {
                                v667 = GetProcessHeap();
                                v668 = HeapAlloc(v667, 8u, 0x30uLL);
                                v669 = v668;
                                if ( !v668 )
                                {
                                  v670 = -1073741801;
LABEL_871:
                                  v516 = (size_t *)j;
                                  v687 = 0LL;
                                  if ( v670 < 0 )
                                  {
                                    v687 = j;
                                    v516 = 0LL;
                                  }
                                  v826 = v516;
                                  if ( v687 )
                                  {
                                    v688 = (void *)v687[1];
                                    if ( v688 )
                                    {
                                      v689 = GetProcessHeap();
                                      HeapFree(v689, 0, v688);
                                      v687[1] = 0LL;
                                    }
                                    v690 = (void *)v687[3];
                                    if ( v690 )
                                    {
                                      v691 = GetProcessHeap();
                                      HeapFree(v691, 0, v690);
                                      v687[3] = 0LL;
                                    }
                                    v692 = (void *)v687[5];
                                    if ( v692 )
                                    {
                                      v693 = GetProcessHeap();
                                      HeapFree(v693, 0, v692);
                                      v687[5] = 0LL;
                                    }
                                    v694 = GetProcessHeap();
                                    HeapFree(v694, 0, v687);
                                    v826 = v516;
                                  }
LABEL_882:
                                  v527 = v670 | 0x10000000;
                                  if ( v527 < 0 )
                                    goto LABEL_961;
                                  v695 = 0LL;
                                  v696 = 0;
                                  v858 = 0LL;
                                  if ( !v516 || (v816 = v516[1]) == 0 || !*(_DWORD *)v516 )
                                  {
                                    v527 = -805306355;
                                    goto LABEL_961;
                                  }
                                  v697 = *(unsigned int *)v516;
                                  LODWORD(v831) = 0;
                                  if ( v697 )
                                  {
                                    v698 = v697 - 8;
                                    v833 = (void *)v698;
                                    v699 = (unsigned __int64)DirectUI::HAlloc((DirectUI *)v698);
                                    v852 = v699;
                                    v701 = (DirectUI *)v699;
                                    if ( v699 )
                                    {
                                      v702 = (unsigned __int8 *)v816;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      LOBYTE(v700) = 0;
                                      v813 = 0;
                                      v703 = 0;
                                      v704 = v698 & 7;
                                      if ( (v698 & 7) != 0 )
                                      {
                                        v814 = 0;
                                        v822 = 0;
                                        v705 = 56;
                                        do
                                        {
                                          v706 = *v702++;
                                          if ( v703 >= 4 )
                                          {
                                            v707 = (v706 << v705) | v822;
                                            v822 = v707;
                                          }
                                          else
                                          {
                                            v707 = v822;
                                            LODWORD(v695) = (v706 << (v705 - 32)) | v695;
                                          }
                                          ++v703;
                                          v705 -= 8;
                                        }
                                        while ( v703 < (int)v704 );
                                        v814 = v695;
                                        v708 = v695;
                                        v709 = v707 ^ 0x699A899C;
                                        v703 = v708 ^ 0x92F65A5;
                                        v710 = v703;
                                        v711 = v707 ^ 0x699A899C;
                                        if ( (v698 & 7) != 0 )
                                        {
                                          v712 = v701;
                                          do
                                          {
                                            v827 = (SIZE_T)(v712 + 1);
                                            if ( v696 >= 4 )
                                            {
                                              v711 = __ROL4__(v711, 8);
                                              v713 = v711;
                                            }
                                            else
                                            {
                                              v710 = __ROL4__(v710, 8);
                                              v713 = v710;
                                            }
                                            *v712 = v713;
                                            ++v696;
                                            v700 = v827;
                                            v712 = (_BYTE *)v827;
                                          }
                                          while ( v696 < (int)v704 );
                                          v699 = v827;
                                          LOBYTE(v700) = 0;
                                          v696 = 0;
                                        }
                                        else
                                        {
                                          v699 = (unsigned __int64)v701;
                                        }
                                        if ( v704 <= 4 )
                                        {
                                          LODWORD(v695) = 0;
                                          if ( v704 < 4 )
                                            v703 = (unsigned int)v703 >> (8 * (4 - v704)) << (8 * (4 - v704));
                                        }
                                        else
                                        {
                                          LODWORD(v695) = v709 >> (8 * (8 - v704)) << (8 * (8 - v704));
                                        }
                                      }
                                      else
                                      {
                                        v814 = 0;
                                      }
                                      v827 = v698 >> 3;
                                      if ( v698 >> 3 )
                                      {
                                        v714 = (_BYTE *)(v699 + 7);
                                        v715 = HIDWORD(j);
                                        v716 = v702 + 2;
                                        v717 = v827;
                                        v815[0] = WORD1(j);
                                        v718 = HIDWORD(j) ^ 0xAB69605E;
                                        v719 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        LODWORD(v700) = v814;
                                        v820 = WORD2(j);
                                        do
                                        {
                                          v720 = *(v716 - 1) | (*(v716 - 2) << 8);
                                          v721 = v716[2] << 8;
                                          v722 = *v716;
                                          v716 += 8;
                                          v723 = *(v716 - 7) | ((v722 | (v720 << 8)) << 8);
                                          v724 = v723 ^ v703;
                                          v725 = *(v716 - 3) | ((*(v716 - 4) | ((*(v716 - 5) | v721) << 8)) << 8);
                                          v726 = v718 ^ v724 ^ v725 ^ v695;
                                          v727 = (__ROL4__(v726, 10) + v719 * __ROL4__(v726 + 1419157410, 5)) ^ v724;
                                          v728 = (WORD1(j) * __ROR4__(v715 + v727, 9) - __ROL4__(v727, 2)) ^ v726;
                                          v729 = (dwBytes * (v728 - v820) - (v728 >> 13)) ^ v727;
                                          v730 = (HIWORD(j) * __ROL4__(v729 ^ WORD1(j), 6) - __ROL4__(v729, 2)) ^ v728;
                                          v731 = (v715 - (v730 ^ 0xAB69605E)) ^ v729;
                                          v732 = (v815[0] * (v731 ^ v820)) ^ __ROR4__(v731, 6) ^ v730;
                                          v733 = (__ROL4__(v732, 2) + dwBytes * __ROR4__(v715 + v732, 15)) ^ v731;
                                          v734 = (HIWORD(j) * __ROR4__(v733 + 1419157410, 14) - __ROL4__(v733, 8)) ^ v732;
                                          v735 = __ROR4__(v734, 10) ^ (v820 * __ROR4__(v734 ^ 0xAB69605E, 12)) ^ v733;
                                          v736 = (v735 >> 10) ^ (WORD1(j) * (v735 ^ HIWORD(j))) ^ v734;
                                          v737 = (HIWORD(j) * (dwBytes + __ROR4__(~v736, 5))) ^ v735;
                                          v738 = v736 ^ (v737 - HIWORD(j)) ^ 0xAB69605E;
                                          v739 = ((v738 >> 2) + v820 * __ROL4__(HIWORD(j) ^ v738, 2)) ^ v737;
                                          v740 = (__ROL4__(v739, 7) + WORD1(j) * __ROR4__(v739 - v715, 6)) ^ v738;
                                          v741 = (dwBytes * (v820 ^ v740) + __ROR4__(v740, 9)) ^ v739;
                                          v742 = (__ROL4__(v741, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v741, 5)) ^ v740;
                                          v743 = v715 ^ v742 ^ v741 ^ 0xAB69605E;
                                          v744 = (v820 * (__ROR4__(v743, 3) - WORD1(j))) ^ v742;
                                          v745 = (dwBytes * __ROR4__(v744 - v715, 1) - __ROR4__(v744, 6)) ^ v743;
                                          v746 = (__ROL4__(v745, 14) + HIWORD(j) * __ROL4__(v745 - 1419157410, 3)) ^ v744;
                                          v747 = (v820 * __ROL4__(v746 - 1419157410, 15) - __ROR4__(v746, 14)) ^ v745;
                                          v748 = (v747 >> 3) ^ (WORD1(j) * (dwBytes ^ v747)) ^ v746;
                                          v749 = v822 ^ v748;
                                          v822 = v725;
                                          v750 = v700 ^ __ROL4__(v748, 2) ^ (dwBytes * __ROL4__(v715 ^ v748, 4));
                                          v700 = v723;
                                          v751 = v750 ^ v747;
                                          v719 = v820;
                                          *(v714 - 4) = v751;
                                          *v714 = v749;
                                          v714 += 8;
                                          v752 = __ROR4__(v751, 8);
                                          *(v714 - 13) = v752;
                                          v753 = __ROR4__(v749, 8);
                                          *(v714 - 9) = v753;
                                          v754 = __ROR4__(v752, 8);
                                          *(v714 - 14) = v754;
                                          v755 = __ROR4__(v753, 8);
                                          *(v714 - 10) = v755;
                                          v756 = __ROR4__(v754, 8);
                                          v757 = __ROR4__(v755, 8);
                                          *(v714 - 15) = v756;
                                          *(v714 - 11) = v757;
                                          LODWORD(v695) = __ROR4__(v757, 8);
                                          v703 = __ROR4__(v756, 8);
                                          --v717;
                                        }
                                        while ( v717 );
                                        LOBYTE(v700) = v813;
                                        v0 = 0;
                                        v3 = v811;
                                        v696 = 0;
                                        v516 = (size_t *)v826;
                                        v698 = (unsigned __int64)v833;
                                        v701 = (DirectUI *)v852;
                                      }
                                      for ( k = 0LL; k < v698; ++k )
                                        LOBYTE(v700) = *((_BYTE *)v701 + k) ^ v700;
                                      if ( (unsigned __int8)v700 == *(_QWORD *)(v698 + v816) )
                                      {
                                        v759 = (int)v831;
                                        v695 = (size_t)v701;
                                        v858 = v701;
                                        v701 = 0LL;
                                        v696 = v698;
                                      }
                                      else
                                      {
                                        v695 = (size_t)v858;
                                        v759 = -1073425151;
                                      }
                                      if ( v701 )
                                      {
                                        DirectUI::HFree(v701, (void *)v700);
                                        v695 = (size_t)v858;
                                      }
                                      if ( v759 >= 0 )
                                      {
                                        pcchLength = v695;
                                        v527 = 0x10000000;
                                        v695 = 0LL;
                                        v842 = v696;
                                        v858 = 0LL;
                                        goto LABEL_923;
                                      }
                                    }
                                    else
                                    {
                                      v695 = (size_t)v858;
                                    }
                                  }
                                  v696 = v842;
                                  v527 = -805306367;
LABEL_923:
                                  if ( v695 )
                                  {
                                    v760 = GetProcessHeap();
                                    HeapFree(v760, 0, (LPVOID)v695);
                                    v696 = v842;
                                    v858 = 0LL;
                                  }
                                  if ( v527 < 0 )
                                    goto LABEL_961;
                                  v822 = 0;
                                  v816 = pcchLength;
                                  if ( (unsigned int)v696 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)pcchLength;
                                    v761 = RtlULongLongAdd(pcchLength, 4LL, &v816);
                                    if ( v761 < 0 )
                                      goto LABEL_960;
                                    v761 = RtlUIntAdd(0, v762, &v822);
                                    if ( v761 < 0 )
                                      goto LABEL_960;
                                    if ( v696 - v822 >= v763 )
                                    {
                                      v761 = RtlULongLongAdd(v816, v763, &v816);
                                      if ( v761 < 0 )
                                        goto LABEL_960;
                                      v761 = RtlUIntAdd(v822, v764, &v822);
                                      if ( v761 < 0 )
                                        goto LABEL_960;
                                      if ( v696 - v822 >= v765 )
                                      {
                                        v761 = RtlUIntAdd(v822, v765, &v822);
                                        if ( v761 < 0 )
                                          goto LABEL_960;
                                        v768 = (const void *)v816;
                                        v769 = (unsigned int)v767;
                                        if ( v766 + (unsigned __int64)(unsigned int)v696 >= v767 + v816
                                          && (unsigned int)v696 + v766 - v767 - v816 < 8 )
                                        {
                                          v814 = 0;
                                          v770 = 0LL;
                                          v761 = 0;
                                          if ( !v816 )
                                            goto LABEL_949;
                                          v761 = RtlULongLongAdd(v816, (unsigned int)v767, &v827);
                                          if ( v761 < 0 )
                                            goto LABEL_957;
                                          v772 = v827;
                                          if ( (unsigned __int64)v768 < v827 )
                                          {
                                            while ( 1 )
                                            {
                                              v761 = RtlULongLongAdd((unsigned __int64)v771, 4LL, &v827);
                                              if ( v761 < 0 )
                                                goto LABEL_957;
                                              if ( v827 > v774 )
                                                goto LABEL_952;
                                              v775 = RtlUIntAdd(4u, *v773, (unsigned int *)v815);
                                              v761 = v775;
                                              if ( v775 >= 0 )
                                                v777 = v815[0];
                                              v851 = v777;
                                              if ( v775 < 0 )
                                                goto LABEL_957;
                                              v761 = RtlULongLongAdd(v776, v777, (unsigned __int64 *)&v833);
                                              if ( v761 < 0 )
                                                goto LABEL_957;
                                              v771 = v833;
                                              if ( (unsigned __int64)v833 > v772 )
                                                goto LABEL_952;
                                              ++v814;
                                              if ( (unsigned __int64)v833 >= v772 )
                                              {
                                                LODWORD(v767) = v769;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v771 == (void *)v772 )
                                          {
LABEL_949:
                                            if ( (_DWORD)v767 )
                                            {
                                              v778 = GetProcessHeap();
                                              v770 = HeapAlloc(v778, 8u, v769);
                                              if ( !v770 )
                                              {
                                                v761 = -1073741801;
                                                goto LABEL_957;
                                              }
                                              v761 = 0;
                                            }
                                            if ( v768 )
                                              memcpy_0(v770, v768, v769);
                                            LODWORD(v872[0]) = v814;
                                            v872[1] = v770;
LABEL_957:
                                            if ( v761 < 0 || (_DWORD)Src == LODWORD(v872[0]) )
                                              goto LABEL_960;
                                            goto LABEL_959;
                                          }
LABEL_952:
                                          v761 = -1073741811;
LABEL_960:
                                          v527 = v761 | 0x10000000;
                                          goto LABEL_961;
                                        }
                                      }
                                    }
                                  }
LABEL_959:
                                  v761 = -1073741762;
                                  goto LABEL_960;
                                }
                                v671 = (char *)v859 + 4;
                                if ( v859 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v668 = 0;
                                  v668[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v668 = v815[0];
                                  v672 = GetProcessHeap();
                                  v673 = HeapAlloc(v672, 8u, v816);
                                  if ( !v673 )
                                    goto LABEL_852;
                                  v669[1] = v673;
                                  memcpy_0(v673, v671, v816);
                                }
                                v674 = (const void *)(v827 + 4);
                                if ( v827 == -4LL )
                                {
                                  *((_DWORD *)v669 + 4) = 0;
                                  v669[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v669 + 4) = v660;
                                  v675 = GetProcessHeap();
                                  v676 = HeapAlloc(v675, 8u, v660);
                                  if ( !v676 )
                                    goto LABEL_852;
                                  v669[3] = v676;
                                  memcpy_0(v676, v674, v660);
                                }
                                v677 = v833;
                                if ( !v833 )
                                {
                                  *((_DWORD *)v669 + 8) = 0;
                                  v669[5] = 0LL;
                                  goto LABEL_862;
                                }
                                *((_DWORD *)v669 + 8) = v665;
                                v678 = GetProcessHeap();
                                v679 = HeapAlloc(v678, 8u, v665);
                                if ( v679 )
                                {
                                  v669[5] = v679;
                                  memcpy_0(v679, v677, v665);
LABEL_862:
                                  j = v669;
                                  v670 = 0;
                                  v669 = 0LL;
LABEL_863:
                                  if ( v669 )
                                  {
                                    v680 = (void *)v669[1];
                                    if ( v680 )
                                    {
                                      v681 = GetProcessHeap();
                                      HeapFree(v681, 0, v680);
                                      v669[1] = 0LL;
                                    }
                                    v682 = (void *)v669[3];
                                    if ( v682 )
                                    {
                                      v683 = GetProcessHeap();
                                      HeapFree(v683, 0, v682);
                                      v669[3] = 0LL;
                                    }
                                    v684 = (void *)v669[5];
                                    if ( v684 )
                                    {
                                      v685 = GetProcessHeap();
                                      HeapFree(v685, 0, v684);
                                      v669[5] = 0LL;
                                    }
                                    v686 = GetProcessHeap();
                                    HeapFree(v686, 0, v669);
                                  }
                                  goto LABEL_871;
                                }
LABEL_852:
                                v670 = -1073741801;
                                goto LABEL_863;
                              }
LABEL_848:
                              v670 = -1073741762;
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
            v670 = -1073741675;
            goto LABEL_882;
          }
          v532 = (unsigned __int8 *)v838;
          v533 = 0;
          v813 = 0;
          v534 = 0LL;
          if ( v530 )
          {
            do
              v533 ^= *((_BYTE *)v838 + v534++);
            while ( v534 < v530 );
            v813 = v533;
          }
          v535 = (char *)v531;
          v831 = v531;
          j = (void *)0xC81ECB17B1B54A58LL;
          v536 = -1;
          v814 = 0;
          v820 = 0;
          v537 = 0;
          v538 = v530 & 7;
          if ( (v530 & 7) != 0 )
          {
            v820 = 0;
            v814 = 0;
            v539 = 0;
            v540 = 56;
            v541 = 0;
            do
            {
              v542 = *v532++;
              if ( v539 >= 4 )
              {
                v543 = (v542 << v540) | v814;
                v814 = v543;
              }
              else
              {
                v543 = v814;
                v541 |= v542 << (v540 - 32);
              }
              ++v539;
              v540 -= 8;
            }
            while ( v539 < (int)v538 );
            v820 = v541;
            v537 = v541 ^ 0xB17A307A;
            v544 = v543 ^ 0x42F6B18D;
            v545 = v541 ^ 0xB17A307A;
            v546 = v544;
            if ( (v530 & 7) != 0 )
            {
              v547 = v831;
              v548 = 0;
              do
              {
                v833 = v547 + 1;
                if ( v548 >= 4 )
                {
                  v546 = __ROL4__(v546, 8);
                  v549 = v546;
                }
                else
                {
                  v545 = __ROL4__(v545, 8);
                  v549 = v545;
                }
                *v547 = v549;
                ++v548;
                v547 = v833;
              }
              while ( v548 < (int)v538 );
              v535 = (char *)v833;
              v3 = v811;
              v831 = (size_t *)v833;
            }
            else
            {
              v535 = (char *)v831;
            }
            if ( v538 > 4 )
            {
              v536 = v544 >> (8 * (8 - v538)) << (8 * (8 - v538));
LABEL_711:
              v535 = (char *)v831;
              goto LABEL_712;
            }
            v536 = 0;
            if ( v538 < 4 )
            {
              v537 = v537 >> (8 * (4 - v538)) << (8 * (4 - v538));
              goto LABEL_711;
            }
          }
LABEL_712:
          v833 = (void *)(v530 >> 3);
          if ( v530 >> 3 )
          {
            v550 = v535 + 7;
            v551 = (char *)v833;
            v552 = v532 + 2;
            v553 = v814;
            v554 = v820;
            v555 = WORD2(j);
            LODWORD(v831) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v821 = WORD1(j);
            do
            {
              v556 = *(v552 - 1) | (*(v552 - 2) << 8);
              v557 = v552[2] << 8;
              v558 = *v552;
              v552 += 8;
              v559 = *(v552 - 7) | ((v558 | (v556 << 8)) << 8);
              v560 = *(v552 - 3) | ((*(v552 - 4) | ((*(v552 - 5) | v557) << 8)) << 8);
              v561 = v560 ^ v536;
              v562 = HIDWORD(j) ^ v559 ^ (v561 - 19032) ^ v537;
              v563 = (__ROR4__(v562, 7) + WORD1(j) * __ROR4__(HIDWORD(j) ^ v562, 15)) ^ v561;
              v564 = (v555 * __ROR4__(v563 - 1313519016, 9) - __ROR4__(v563, 10)) ^ v562;
              v565 = (__ROL4__(v564, 5) + HIWORD(j) * __ROL4__(v555 ^ v564, 4)) ^ v563;
              v566 = (HIDWORD(j) - (v565 ^ 0xB1B54A58)) ^ v564;
              v567 = (WORD1(j) * (v566 - 19032) - (v566 >> 6)) ^ v565;
              v568 = (19032 * (v555 ^ __ROR4__(v567, 15))) ^ v566;
              v569 = (v555 * (HIWORD(j) + __ROR4__(~v568, 3))) ^ v567;
              v570 = (v569 - 19032 - HIDWORD(j)) ^ v568;
              v571 = (v821 * ((unsigned int)v831 ^ v570)) ^ __ROR4__(v570, 10) ^ v569;
              v572 = __ROR4__(v571, 3) ^ (v555 * __ROL4__(v571 ^ 0x4A58, 6)) ^ v570;
              v573 = (19032 * (__ROR4__(v572, 15) - HIWORD(j))) ^ v571;
              v574 = (v573 >> 15) ^ (19032 * __ROL4__(v573 - v555, 3)) ^ (v573 >> 1) ^ (19032 * (HIWORD(j) ^ v573)) ^ v572;
              v575 = (WORD1(j) * (v574 - v555) - (v574 >> 13)) ^ v573;
              v576 = __ROR4__(v575, 11) ^ (v555 * __ROR4__(-1313519016 - v575, 9)) ^ v574;
              v577 = (v576 + 1313519016 - HIWORD(j)) ^ v575;
              v578 = (19032 * (v821 ^ v577) - __ROR4__(v577, 7)) ^ v576;
              v579 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v578, 4) - __ROR4__(v578, 16)) ^ v577;
              v580 = (__ROR4__(v579, 4) + v555 * __ROR4__(-1313519016 - v579, 10)) ^ v578;
              v581 = __ROR4__(v580, 9) ^ (HIWORD(j) * __ROR4__(v580 + 1313519016, 4)) ^ v579;
              v582 = (19032 * __ROL4__(HIDWORD(j) ^ v581, 8) - __ROL4__(v581, 2)) ^ v580;
              v583 = (WORD1(j) * __ROR4__(HIDWORD(j) - v582, 11) - __ROR4__(v582, 12)) ^ v581;
              v584 = (v583 >> 8) ^ (v555 * (WORD1(j) ^ v583)) ^ v582;
              v585 = v584 ^ v583;
              v586 = v554 ^ v584;
              *(v550 - 4) = v586;
              v554 = v559;
              v587 = v553 ^ HIDWORD(j) ^ v585 ^ 0xB1B54A58;
              v588 = __ROR4__(v586, 8);
              *v550 = v587;
              v553 = v560;
              *(v550 - 5) = v588;
              v550 += 8;
              v589 = __ROR4__(v587, 8);
              *(v550 - 9) = v589;
              v590 = __ROR4__(v588, 8);
              *(v550 - 14) = v590;
              v591 = __ROR4__(v589, 8);
              *(v550 - 10) = v591;
              v592 = __ROR4__(v590, 8);
              v593 = __ROR4__(v591, 8);
              *(v550 - 15) = v592;
              *(v550 - 11) = v593;
              v536 = __ROR4__(v593, 8);
              v537 = __ROR4__(v592, 8);
              --v551;
            }
            while ( v551 );
            v533 = v813;
            v0 = 0;
            v3 = v811;
            v516 = 0LL;
            v530 = v852;
            v528 = 0LL;
          }
          v594 = (void *)v816;
          *(_QWORD *)(v816 + v530) = v533;
          v595 = v827;
          v935 = v827;
          v885 = v594;
          v937 = 8LL;
          v936 = &qword_1806FFB30;
          v939 = 160LL;
          v938 = xmmword_1806FFB40;
          v596 = GetProcessHeap();
          v597 = HeapAlloc(v596, 8u, 0x30uLL);
          v598 = v597;
          if ( v597 )
          {
            *v597 = v595;
            v599 = GetProcessHeap();
            v600 = HeapAlloc(v599, 8u, v595);
            if ( !v600 )
              goto LABEL_722;
            *((_QWORD *)v598 + 1) = v600;
            memcpy_0(v600, (const void *)v816, v595);
            v598[4] = 160;
            v601 = GetProcessHeap();
            v602 = HeapAlloc(v601, 8u, 0xA0uLL);
            if ( !v602 )
              goto LABEL_722;
            *((_QWORD *)v598 + 3) = v602;
            *v602 = xmmword_1806FFB40[0];
            v602[1] = xmmword_1806FFB40[1];
            v602[2] = xmmword_1806FFB40[2];
            v602[3] = xmmword_1806FFB40[3];
            v602[4] = xmmword_1806FFB40[4];
            v602[5] = xmmword_1806FFB40[5];
            v602[6] = xmmword_1806FFB40[6];
            v602[7] = xmmword_1806FFB40[7];
            v602[8] = xmmword_1806FFB40[8];
            v602[9] = xmmword_1806FFB40[9];
            v598[8] = 8;
            v603 = GetProcessHeap();
            v604 = HeapAlloc(v603, 8u, 8uLL);
            if ( v604 )
            {
              *((_QWORD *)v598 + 5) = v604;
              v528 = v598;
              *v604 = qword_1806FFB30;
              v529 = 0;
              v598 = 0LL;
            }
            else
            {
LABEL_722:
              v529 = -1073741801;
            }
            if ( v598 )
            {
              v827 = *((_QWORD *)v598 + 1);
              if ( v827 )
              {
                v605 = GetProcessHeap();
                HeapFree(v605, 0, (LPVOID)v827);
                *((_QWORD *)v598 + 1) = 0LL;
              }
              v827 = *((_QWORD *)v598 + 3);
              if ( v827 )
              {
                v606 = GetProcessHeap();
                HeapFree(v606, 0, (LPVOID)v827);
                *((_QWORD *)v598 + 3) = 0LL;
              }
              v827 = *((_QWORD *)v598 + 5);
              if ( v827 )
              {
                v607 = GetProcessHeap();
                HeapFree(v607, 0, (LPVOID)v827);
                *((_QWORD *)v598 + 5) = 0LL;
              }
              v608 = GetProcessHeap();
              HeapFree(v608, 0, v598);
            }
          }
          else
          {
            v529 = -1073741801;
          }
          if ( v529 >= 0 )
          {
            v871 = v528;
            v528 = 0LL;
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
  v4 = v865;
  v906 = v864;
  v887 = (int *)v896;
  v838 = 0LL;
LABEL_14:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v838);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1011:
        v840 = v3;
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
    v840 = -1073418210;
    goto LABEL_6;
  }
  v948 = *v887;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v887);
  if ( v840 >= 0
    && v948
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v815) >= 0
     && v815[0]) )
  {
    return 1;
  }
  return v0;
}
