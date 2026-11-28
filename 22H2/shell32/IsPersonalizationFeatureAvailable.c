/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x1804F8570
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804FEFD4 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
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

char IsPersonalizationFeatureAvailable()
{
  char v0; // r14
  void *v1; // rbx
  int v2; // r15d
  unsigned int v3; // ebx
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
  size_t v28; // rdx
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
  unsigned int *v47; // r9
  unsigned int v48; // r11d
  _DWORD *v49; // rax
  int v50; // eax
  int v51; // eax
  unsigned int v52; // r11d
  int v53; // edx
  int *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  _OWORD *v60; // rax
  __int64 v61; // rcx
  int v62; // eax
  unsigned int v63; // r11d
  int v64; // edx
  int *v65; // r9
  int v66; // eax
  unsigned int v67; // ecx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  _DWORD *v71; // r9
  _QWORD *v72; // rax
  int v73; // eax
  size_t v74; // rdx
  int *v75; // r9
  int v76; // eax
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  _DWORD *v80; // r9
  _QWORD *v81; // rax
  int v82; // eax
  int v83; // edx
  int v84; // esi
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
  void *v101; // rsi
  HANDLE v102; // rax
  void *v103; // rsi
  HANDLE v104; // rax
  HANDLE v105; // rax
  void *v106; // rsi
  HANDLE v107; // rax
  void *v108; // r13
  void *v109; // rsi
  HANDLE v110; // rax
  _OWORD *v111; // rax
  _OWORD *v112; // r12
  _OWORD *v113; // rcx
  HANDLE v114; // rax
  _QWORD *v115; // rax
  _QWORD *v116; // r13
  unsigned int v117; // r11d
  int v118; // eax
  unsigned int v119; // r11d
  int v120; // r9d
  int v121; // eax
  unsigned int v122; // r11d
  int v123; // r9d
  int v124; // eax
  int v125; // r9d
  unsigned int v126; // esi
  HANDLE v127; // rax
  void *v128; // rax
  _DWORD *v129; // r9
  int v130; // r11d
  _DWORD *v131; // rax
  int v132; // r11d
  unsigned int v133; // r11d
  int v134; // r9d
  _DWORD *v135; // rax
  int v136; // eax
  unsigned int v137; // r11d
  int v138; // edx
  int *v139; // r9
  int v140; // eax
  unsigned int v141; // ecx
  unsigned __int64 v142; // r9
  unsigned int v143; // r10d
  int v144; // r11d
  unsigned int *v145; // r9
  _DWORD *v146; // rax
  int v147; // eax
  unsigned int v148; // ecx
  int v149; // r10d
  int v150; // eax
  unsigned int v151; // r10d
  int v152; // r9d
  unsigned int v153; // r11d
  int v154; // eax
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
  int v165; // eax
  unsigned int v166; // r12d
  size_t *v167; // r13
  LPVOID v168; // r9
  int v169; // r15d
  unsigned int v170; // eax
  unsigned int v171; // esi
  HANDLE v172; // rax
  _DWORD *v173; // rsi
  unsigned int v174; // r11d
  void *v175; // rcx
  HANDLE v176; // rax
  int v177; // r15d
  unsigned __int64 v178; // rsi
  _BYTE *v179; // rax
  char *v180; // r12
  unsigned __int8 *v181; // r9
  unsigned __int8 v182; // dl
  unsigned __int64 v183; // rcx
  _BYTE *v184; // r15
  int v185; // r11d
  unsigned int v186; // r10d
  unsigned int v187; // eax
  unsigned int v188; // r12d
  int v189; // r11d
  char v190; // r10
  int v191; // r8d
  int v192; // ecx
  unsigned int v193; // r11d
  unsigned int v194; // ecx
  int v195; // r8d
  int v196; // r12d
  char v197; // di
  _BYTE *v198; // r14
  size_t v199; // r15
  unsigned __int8 *v200; // rdx
  unsigned int v201; // edi
  int v202; // r12d
  int v203; // esi
  int v204; // r9d
  int v205; // r8d
  int v206; // eax
  int v207; // r9d
  int v208; // r8d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  unsigned int v214; // r10d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  unsigned int v221; // r11d
  unsigned int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  int v225; // r11d
  int v226; // r10d
  int v227; // r11d
  int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  unsigned int v231; // r11d
  int v232; // r10d
  unsigned int v233; // r11d
  int v234; // r10d
  int v235; // r11d
  int v236; // r11d
  int v237; // r10d
  int v238; // r11d
  int v239; // r10d
  int v240; // r11d
  int v241; // r10d
  int v242; // r11d
  unsigned int v243; // r15d
  HANDLE v244; // rax
  _DWORD *v245; // rax
  _DWORD *v246; // rsi
  HANDLE v247; // rax
  void *v248; // rax
  HANDLE v249; // rax
  _OWORD *v250; // rax
  HANDLE v251; // rax
  _QWORD *v252; // rax
  void *v253; // r12
  HANDLE v254; // rax
  void *v255; // r12
  HANDLE v256; // rax
  void *v257; // r12
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  HANDLE v268; // rax
  const void **v269; // r12
  int v270; // r15d
  int v271; // eax
  unsigned int v272; // esi
  HANDLE v273; // rax
  _DWORD *v274; // rsi
  void *v275; // rcx
  void *v276; // rcx
  HANDLE v277; // rax
  int v278; // esi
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
  int v295; // r11d
  unsigned int v296; // eax
  unsigned int v297; // esi
  HANDLE v298; // rax
  unsigned int *v299; // rax
  unsigned int *v300; // rsi
  signed int LastError; // eax
  unsigned int v302; // edx
  FARPROC ProcAddress; // rax
  int v304; // eax
  int v305; // r15d
  SIZE_T v306; // r13
  unsigned int *v307; // rcx
  unsigned int *v308; // r9
  SIZE_T v309; // r15
  unsigned int *v310; // rcx
  unsigned int v311; // r9d
  unsigned int *v312; // r10
  unsigned int v313; // r8d
  SIZE_T v314; // r12
  unsigned int v315; // ecx
  HANDLE v316; // rax
  _QWORD *v317; // rsi
  HANDLE v318; // rax
  void *v319; // rax
  const void *v320; // r13
  HANDLE v321; // rax
  void *v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r12
  HANDLE v327; // rax
  void *v328; // r12
  HANDLE v329; // rax
  void *v330; // r12
  HANDLE v331; // rax
  HANDLE v332; // rax
  _QWORD *v333; // rsi
  void *v334; // r12
  HANDLE v335; // rax
  void *v336; // r12
  HANDLE v337; // rax
  void *v338; // r12
  HANDLE v339; // rax
  HANDLE v340; // rax
  unsigned int v341; // r12d
  unsigned int v342; // eax
  unsigned __int64 v343; // r15
  void *v344; // rax
  void *v345; // rdx
  DirectUI *v346; // r13
  unsigned __int8 *v347; // r9
  _BYTE *v348; // rsi
  int v349; // r11d
  unsigned int v350; // r8d
  char v351; // r10
  unsigned int v352; // ebx
  int v353; // eax
  int v354; // ecx
  unsigned int v355; // r10d
  unsigned int v356; // r11d
  int v357; // eax
  int v358; // ecx
  int v359; // ebx
  char v360; // di
  _BYTE *v361; // r15
  unsigned __int64 v362; // rsi
  unsigned __int8 *v363; // r14
  int v364; // ebx
  unsigned int v365; // r12d
  unsigned int v366; // r13d
  int v367; // r9d
  int v368; // r8d
  int v369; // eax
  int v370; // r9d
  int v371; // r10d
  int v372; // r8d
  int v373; // r11d
  int v374; // r10d
  unsigned int v375; // r11d
  int v376; // r10d
  int v377; // r11d
  unsigned int v378; // r10d
  int v379; // r11d
  int v380; // r10d
  int v381; // r11d
  unsigned int v382; // r10d
  int v383; // r11d
  int v384; // r10d
  unsigned int v385; // r11d
  int v386; // r10d
  int v387; // r11d
  int v388; // r10d
  int v389; // r11d
  int v390; // r10d
  int v391; // r11d
  int v392; // r10d
  int v393; // r11d
  unsigned int v394; // r10d
  int v395; // r11d
  unsigned int v396; // ecx
  int v397; // eax
  int v398; // r11d
  int v399; // ecx
  int v400; // r10d
  int v401; // r10d
  int v402; // r11d
  int v403; // r10d
  int v404; // r11d
  int v405; // r10d
  int v406; // r11d
  unsigned __int64 i; // rax
  DirectUI *v408; // rsi
  int v409; // r15d
  HANDLE v410; // rax
  int v411; // r11d
  int v412; // r15d
  unsigned int v413; // r11d
  int v414; // r11d
  unsigned int v415; // r10d
  __int64 v416; // r9
  __int64 v417; // r10
  void *v418; // rsi
  SIZE_T v419; // r13
  void *v420; // r12
  unsigned __int64 v421; // r9
  void *v422; // r11
  int *v423; // r9
  unsigned __int64 v424; // r11
  int v425; // eax
  unsigned __int64 v426; // r9
  unsigned int v427; // r10d
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  _QWORD *v431; // r12
  void *v432; // rsi
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  void *v436; // rsi
  HANDLE v437; // rax
  HANDLE v438; // rax
  void *v439; // rsi
  HANDLE v440; // rax
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rsi
  HANDLE v444; // rax
  void *v445; // rsi
  HANDLE v446; // rax
  void *v447; // rsi
  HANDLE v448; // rax
  HANDLE v449; // rax
  void *v450; // rsi
  HANDLE v451; // rax
  __int64 v452; // r11
  int v453; // r9d
  int *v454; // rax
  void *v455; // rcx
  unsigned int v456; // r10d
  int v457; // r9d
  int v458; // r9d
  _QWORD *v459; // rax
  void *v460; // rcx
  unsigned int v461; // r10d
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  void *v465; // rcx
  unsigned int v466; // r10d
  int v467; // r9d
  int v468; // r10d
  void *v469; // r11
  unsigned int *v470; // rcx
  unsigned int v471; // esi
  int v472; // r9d
  int v473; // r9d
  unsigned int *v474; // rax
  unsigned int v475; // esi
  unsigned int *v476; // rcx
  unsigned int v477; // r12d
  unsigned int v478; // r10d
  const void *v479; // r11
  int v480; // r9d
  int v481; // r9d
  _DWORD *v482; // rax
  int v483; // ecx
  int *v484; // r9
  unsigned __int64 v485; // r9
  int v486; // r10d
  unsigned int v487; // r11d
  _DWORD *v488; // r9
  _OWORD *v489; // rcx
  __int64 v490; // rdx
  unsigned int v491; // r11d
  int v492; // r9d
  int *v493; // r10
  unsigned __int64 v494; // r10
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  _QWORD *v498; // rcx
  unsigned int v499; // r11d
  void *v500; // rbx
  HANDLE v501; // rax
  void *v502; // rbx
  HANDLE v503; // rax
  HANDLE v504; // rax
  HANDLE v505; // rax
  int *v506; // r10
  unsigned __int64 v507; // r10
  unsigned int v508; // r9d
  int v509; // r11d
  _DWORD *v510; // r10
  _QWORD *v511; // rax
  unsigned int v512; // ecx
  unsigned int v513; // r9d
  size_t *v514; // r13
  int v515; // esi
  unsigned int v516; // r9d
  LPVOID v517; // r10
  unsigned int v518; // eax
  unsigned int v519; // esi
  HANDLE v520; // rax
  _DWORD *v521; // r12
  unsigned int v522; // r11d
  size_t v523; // rcx
  HANDLE v524; // rax
  int v525; // esi
  _QWORD *v526; // r12
  int v527; // esi
  unsigned __int64 v528; // rsi
  size_t *v529; // rax
  unsigned __int8 *v530; // r9
  unsigned __int8 v531; // dl
  unsigned __int64 v532; // rcx
  char *v533; // rcx
  int v534; // r11d
  unsigned int v535; // r10d
  unsigned int v536; // eax
  int v537; // r11d
  char v538; // r10
  int v539; // edi
  int v540; // r8d
  int v541; // ecx
  unsigned int v542; // r11d
  unsigned int v543; // ecx
  unsigned int v544; // r8d
  _BYTE *v545; // rdi
  int v546; // ebx
  char v547; // r15
  _BYTE *v548; // r14
  char *v549; // rdi
  unsigned __int8 *v550; // rdx
  unsigned int v551; // r13d
  int v552; // r12d
  int v553; // esi
  int v554; // r9d
  int v555; // r8d
  int v556; // eax
  int v557; // r9d
  int v558; // r8d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  int v562; // r10d
  int v563; // r11d
  unsigned int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  unsigned int v569; // r11d
  int v570; // r10d
  unsigned int v571; // r11d
  unsigned int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  unsigned int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  unsigned int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  unsigned int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  void *v592; // rcx
  unsigned int v593; // esi
  HANDLE v594; // rax
  _DWORD *v595; // rax
  _DWORD *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rax
  HANDLE v599; // rax
  _OWORD *v600; // rax
  HANDLE v601; // rax
  _QWORD *v602; // rax
  HANDLE v603; // rax
  HANDLE v604; // rax
  HANDLE v605; // rax
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  HANDLE v615; // rax
  const void **v616; // r12
  int v617; // esi
  int v618; // r9d
  int v619; // r9d
  unsigned int v620; // eax
  unsigned int v621; // ebx
  HANDLE v622; // rax
  _DWORD *v623; // rbx
  void *v624; // rcx
  void *v625; // rcx
  HANDLE v626; // rax
  int v627; // eax
  int v628; // ecx
  unsigned int v629; // eax
  int v630; // eax
  unsigned int v631; // r9d
  unsigned int *v632; // rcx
  int v633; // ebx
  unsigned int v634; // r12d
  int v635; // ebx
  void *v636; // rax
  unsigned int *v637; // rcx
  int v638; // ebx
  unsigned int v639; // r12d
  int v640; // r9d
  int v641; // ebx
  void *v642; // rax
  int v643; // ecx
  int v644; // r10d
  int v645; // r11d
  unsigned int v646; // eax
  unsigned int v647; // ebx
  HANDLE v648; // rax
  int *v649; // rax
  int *v650; // rbx
  signed int v651; // eax
  unsigned int v652; // edx
  FARPROC v653; // rax
  int v654; // eax
  int v655; // esi
  size_t v656; // rcx
  int *v657; // r8
  unsigned int *v658; // r10
  SIZE_T v659; // rsi
  unsigned int *v660; // r8
  unsigned int v661; // r10d
  unsigned int *v662; // r11
  unsigned int v663; // r9d
  SIZE_T v664; // r12
  unsigned int v665; // r8d
  HANDLE v666; // rax
  _QWORD *v667; // rax
  _QWORD *v668; // rbx
  char *v669; // r13
  HANDLE v670; // rax
  void *v671; // rax
  const void *v672; // r13
  HANDLE v673; // rax
  void *v674; // rax
  void *v675; // rsi
  HANDLE v676; // rax
  void *v677; // rax
  void *v678; // r12
  HANDLE v679; // rax
  void *v680; // r12
  HANDLE v681; // rax
  void *v682; // r12
  HANDLE v683; // rax
  HANDLE v684; // rax
  _QWORD *v685; // rbx
  void *v686; // r12
  HANDLE v687; // rax
  void *v688; // r12
  HANDLE v689; // rax
  void *v690; // r12
  HANDLE v691; // rax
  HANDLE v692; // rax
  size_t v693; // rbx
  int v694; // r12d
  __int64 v695; // rsi
  unsigned __int64 v696; // rsi
  unsigned __int64 v697; // rax
  SIZE_T v698; // rdx
  DirectUI *v699; // r9
  unsigned __int8 *v700; // r10
  int v701; // r11d
  unsigned int v702; // r8d
  char v703; // di
  int v704; // eax
  unsigned int v705; // ecx
  int v706; // r11d
  unsigned int v707; // ebx
  int v708; // eax
  int v709; // ecx
  _BYTE *v710; // rdi
  char v711; // dl
  _BYTE *v712; // r13
  int v713; // esi
  unsigned __int8 *v714; // r15
  SIZE_T v715; // r12
  unsigned int v716; // r14d
  int v717; // ecx
  int v718; // r10d
  int v719; // r9d
  int v720; // eax
  unsigned int v721; // r10d
  int v722; // r11d
  int v723; // r9d
  int v724; // r8d
  int v725; // r11d
  unsigned int v726; // r8d
  int v727; // r11d
  int v728; // r8d
  unsigned int v729; // r11d
  int v730; // r8d
  int v731; // r11d
  int v732; // r8d
  unsigned int v733; // r11d
  int v734; // r8d
  int v735; // r11d
  unsigned int v736; // ebx
  int v737; // r11d
  int v738; // ebx
  int v739; // r11d
  int v740; // ebx
  unsigned int v741; // r11d
  int v742; // ebx
  int v743; // r11d
  int v744; // ebx
  unsigned int v745; // r11d
  int v746; // eax
  unsigned int v747; // ebx
  int v748; // ecx
  int v749; // r11d
  int v750; // r11d
  int v751; // ebx
  int v752; // r11d
  int v753; // ebx
  int v754; // r11d
  int v755; // ebx
  unsigned __int64 k; // rax
  int v757; // edi
  HANDLE v758; // rax
  int v759; // esi
  int v760; // r11d
  unsigned int v761; // r11d
  int v762; // r11d
  unsigned int v763; // r10d
  __int64 v764; // r9
  __int64 v765; // r10
  const void *v766; // rbx
  SIZE_T v767; // rdi
  void *v768; // r12
  void *v769; // r9
  SIZE_T v770; // r11
  int *v771; // r9
  SIZE_T v772; // r11
  int v773; // eax
  unsigned __int64 v774; // r9
  unsigned int v775; // r10d
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  _QWORD *v779; // r12
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  unsigned int *v800; // rbx
  unsigned int v801; // r9d
  int v802; // r10d
  __int64 v803; // r11
  int *v804; // rax
  int v805; // r9d
  int v806; // r9d
  _QWORD *v807; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v810; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v812; // [rsp+50h] [rbp-B8h]
  unsigned int v813; // [rsp+54h] [rbp-B4h]
  int v814[2]; // [rsp+58h] [rbp-B0h] BYREF
  size_t v815; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v818; // [rsp+78h] [rbp-90h]
  int v819; // [rsp+80h] [rbp-88h]
  int v820; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v821; // [rsp+88h] [rbp-80h] BYREF
  size_t v822; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v823; // [rsp+98h] [rbp-70h]
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v825; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v826; // [rsp+B0h] [rbp-58h] BYREF
  void *v827; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v828; // [rsp+C0h] [rbp-48h]
  unsigned int v829; // [rsp+C4h] [rbp-44h]
  size_t *v830; // [rsp+C8h] [rbp-40h]
  int v831; // [rsp+D0h] [rbp-38h]
  void *v832; // [rsp+D8h] [rbp-30h] BYREF
  int v833; // [rsp+E0h] [rbp-28h]
  unsigned int v834; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v835; // [rsp+E8h] [rbp-20h] BYREF
  int v836; // [rsp+ECh] [rbp-1Ch]
  LPVOID v837; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v838[2]; // [rsp+F8h] [rbp-10h]
  int v839; // [rsp+108h] [rbp+0h]
  unsigned int v840; // [rsp+10Ch] [rbp+4h] BYREF
  int v841; // [rsp+110h] [rbp+8h]
  int v842; // [rsp+114h] [rbp+Ch]
  unsigned int v843; // [rsp+118h] [rbp+10h]
  int v844; // [rsp+120h] [rbp+18h]
  int v845; // [rsp+124h] [rbp+1Ch]
  unsigned int v846; // [rsp+128h] [rbp+20h]
  int v847; // [rsp+12Ch] [rbp+24h]
  LPVOID v848; // [rsp+130h] [rbp+28h]
  int v849; // [rsp+138h] [rbp+30h]
  unsigned int v850; // [rsp+13Ch] [rbp+34h]
  unsigned __int64 v851; // [rsp+140h] [rbp+38h] BYREF
  int v852; // [rsp+148h] [rbp+40h]
  int v853; // [rsp+14Ch] [rbp+44h]
  unsigned int v854; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v855; // [rsp+154h] [rbp+4Ch]
  unsigned int v856; // [rsp+158h] [rbp+50h]
  DirectUI *v857; // [rsp+160h] [rbp+58h]
  LPVOID v858; // [rsp+168h] [rbp+60h]
  DirectUI *v859; // [rsp+170h] [rbp+68h]
  unsigned int v860; // [rsp+178h] [rbp+70h]
  unsigned int v861; // [rsp+17Ch] [rbp+74h]
  unsigned int v862; // [rsp+180h] [rbp+78h]
  unsigned int v863; // [rsp+184h] [rbp+7Ch]
  unsigned int v864; // [rsp+188h] [rbp+80h]
  unsigned int v865; // [rsp+18Ch] [rbp+84h]
  int v866; // [rsp+190h] [rbp+88h]
  unsigned int v867; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v868; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v869; // [rsp+1A0h] [rbp+98h]
  LPVOID v870; // [rsp+1A8h] [rbp+A0h]
  LPVOID v871[2]; // [rsp+1B0h] [rbp+A8h]
  int v872; // [rsp+1C0h] [rbp+B8h]
  int v873; // [rsp+1C4h] [rbp+BCh]
  int v874; // [rsp+1C8h] [rbp+C0h]
  int v875; // [rsp+1CCh] [rbp+C4h]
  int v876; // [rsp+1D0h] [rbp+C8h]
  unsigned int v877; // [rsp+1D4h] [rbp+CCh]
  int v878; // [rsp+1D8h] [rbp+D0h]
  int v879; // [rsp+1E0h] [rbp+D8h]
  int v880; // [rsp+1E8h] [rbp+E0h]
  LPVOID v881; // [rsp+1F0h] [rbp+E8h]
  int v882; // [rsp+1F8h] [rbp+F0h]
  unsigned int v883; // [rsp+1FCh] [rbp+F4h]
  LPVOID v884; // [rsp+200h] [rbp+F8h]
  int v885; // [rsp+208h] [rbp+100h]
  int *v886; // [rsp+210h] [rbp+108h] BYREF
  int v887; // [rsp+218h] [rbp+110h]
  int v888; // [rsp+21Ch] [rbp+114h]
  int v889; // [rsp+220h] [rbp+118h]
  int v890; // [rsp+224h] [rbp+11Ch]
  int v891; // [rsp+228h] [rbp+120h]
  unsigned int v892; // [rsp+22Ch] [rbp+124h]
  int v893; // [rsp+230h] [rbp+128h]
  unsigned __int64 v894; // [rsp+238h] [rbp+130h]
  void *v895; // [rsp+240h] [rbp+138h]
  unsigned __int64 v896; // [rsp+248h] [rbp+140h]
  int v897; // [rsp+250h] [rbp+148h]
  _OWORD *v898; // [rsp+258h] [rbp+150h]
  _QWORD *v899; // [rsp+260h] [rbp+158h]
  int v900; // [rsp+268h] [rbp+160h]
  unsigned __int64 v901; // [rsp+270h] [rbp+168h]
  void *v902; // [rsp+278h] [rbp+170h]
  void *v903; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v905; // [rsp+290h] [rbp+188h]
  int v906; // [rsp+294h] [rbp+18Ch]
  int *v907; // [rsp+298h] [rbp+190h]
  _QWORD *v908; // [rsp+2A0h] [rbp+198h]
  _DWORD *v909; // [rsp+2A8h] [rbp+1A0h]
  void *v910; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v911; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v912; // [rsp+2C0h] [rbp+1B8h]
  __int64 v913; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v914; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v915; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v916; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v917; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v918; // [rsp+2F0h] [rbp+1E8h]
  void *v919; // [rsp+2F8h] [rbp+1F0h]
  void *v920; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v922; // [rsp+310h] [rbp+208h]
  int v923; // [rsp+314h] [rbp+20Ch]
  _QWORD v924[2]; // [rsp+318h] [rbp+210h] BYREF
  int v925; // [rsp+328h] [rbp+220h]
  unsigned __int64 v926; // [rsp+32Ch] [rbp+224h]
  _QWORD v927[2]; // [rsp+338h] [rbp+230h] BYREF
  int v928; // [rsp+348h] [rbp+240h]
  unsigned __int64 v929; // [rsp+34Ch] [rbp+244h]
  _OWORD *v930; // [rsp+358h] [rbp+250h]
  __int64 v931; // [rsp+360h] [rbp+258h]
  SIZE_T v932; // [rsp+368h] [rbp+260h]
  __int64 *v933; // [rsp+370h] [rbp+268h]
  __int64 v934; // [rsp+378h] [rbp+270h]
  _OWORD *v935; // [rsp+380h] [rbp+278h]
  __int64 v936; // [rsp+388h] [rbp+280h]
  int *v937; // [rsp+390h] [rbp+288h]
  _QWORD *v938; // [rsp+398h] [rbp+290h]
  __int64 v939; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v940; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v941; // [rsp+3B0h] [rbp+2A8h]
  __int64 v942; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v944; // [rsp+3C8h] [rbp+2C0h]
  int v945; // [rsp+3D0h] [rbp+2C8h]

  v0 = 0;
  v886 = 0LL;
  v839 = 0;
  v864 = 0;
  v837 = 0LL;
  v842 = 0;
  v863 = 0;
  v895 = LocalAlloc(0x40u, 4uLL);
  v1 = v895;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v837);
  if ( !v1 )
  {
    v837 = 0LL;
    v2 = -2147024882;
LABEL_3:
    v3 = v850;
    goto LABEL_4;
  }
  v837 = v1;
  v858 = 0LL;
  *(_OWORD *)v838 = 0LL;
  v898 = &unk_1806FFBE0;
  v4 = 0LL;
  lpMem = 0LL;
  v866 = 0;
  v836 = 0;
  ProcessHeap = GetProcessHeap();
  v821 = -1;
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v2 = -1073741801;
  if ( !v6 )
  {
    LODWORD(v810) = -1073741801;
    goto LABEL_137;
  }
  v7 = v898;
  *(_QWORD *)v814 = v6;
  *v6 = *v898;
  v6[1] = v7[1];
  v6[2] = v7[2];
  v6[3] = v7[3];
  v6[4] = v7[4];
  v6[5] = v7[5];
  v6[6] = v7[6];
  v6[7] = v7[7];
  v6[8] = v7[8];
  v6[9] = v7[9];
  v899 = &unk_1806FFB28;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v10 = v9;
  if ( !v9 )
    goto LABEL_11;
  v858 = v9;
  *v9 = *v899;
  v894 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v11 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
  v12 = v831;
  v2 = v11;
  LODWORD(v810) = v11;
  if ( v11 >= 0 )
    v12 = (int)Src;
  v831 = v12;
  if ( v11 < 0 )
    goto LABEL_12;
  v13 = RtlUIntAdd(0, v12, (unsigned int *)&dwBytes);
  v2 = v13 | 0x10000000;
  LODWORD(v810) = v13 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_12;
  v15 = RtlUIntAdd(v14, 160, (unsigned int *)&Src);
  LODWORD(v810) = v15;
  v2 = v15;
  if ( v15 >= 0 )
    v16 = (int)Src;
  v831 = v16;
  if ( v15 < 0 )
    goto LABEL_12;
  v17 = RtlUIntAdd(dwBytes, v16, (unsigned int *)&dwBytes);
  v2 = v19 | v17;
  LODWORD(v810) = v19 | v17;
  if ( (v19 | v17) < 0 )
    goto LABEL_12;
  v20 = RtlUIntAdd(v18, 8, (unsigned int *)&Src);
  LODWORD(v810) = v20;
  v2 = v20;
  if ( v20 >= 0 )
    v21 = (int)Src;
  v831 = v21;
  if ( v20 < 0 )
    goto LABEL_12;
  v22 = RtlUIntAdd(dwBytes, v21, (unsigned int *)&dwBytes);
  v2 = v24 | v22;
  LODWORD(v810) = v24 | v22;
  if ( (v24 | v22) < 0 )
    goto LABEL_12;
  v25 = RtlUIntAdd(v23, 8, (unsigned int *)&Src);
  LODWORD(v810) = v25;
  v2 = v25;
  if ( v25 >= 0 )
    v26 = (int)Src;
  v831 = v26;
  if ( v25 < 0 )
    goto LABEL_12;
  v27 = RtlUIntAdd(dwBytes, v26, (unsigned int *)&dwBytes);
  v2 = v29 | v27;
  LODWORD(v810) = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_12;
  if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
    goto LABEL_30;
  v31 = RtlUIntAdd(v30, 2 * ((int)pcchLength + 1), (unsigned int *)&Src);
  LODWORD(v810) = v31;
  v2 = v31;
  if ( v31 >= 0 )
    v32 = (int)Src;
  v831 = v32;
  if ( v31 < 0 )
    goto LABEL_12;
  v33 = RtlUIntAdd(dwBytes, v32, (unsigned int *)&dwBytes);
  v2 = v33 | 0x10000000;
  LODWORD(v810) = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_12;
  v35 = RtlUIntAdd(v34, v34, (unsigned int *)&Src);
  LODWORD(v810) = v35;
  v2 = v35;
  if ( v35 >= 0 )
    v36 = (int)Src;
  v831 = v36;
  if ( v35 < 0 )
    goto LABEL_12;
  v37 = RtlUIntAdd(dwBytes, v36, (unsigned int *)&dwBytes);
  v2 = v39 | v37;
  LODWORD(v810) = v39 | v37;
  if ( (v39 | v37) < 0 )
    goto LABEL_12;
  v40 = RtlUIntAdd(v38, v38, (unsigned int *)&Src);
  LODWORD(v810) = v40;
  v2 = v40;
  if ( v40 >= 0 )
    v41 = (int)Src;
  v831 = v41;
  if ( v40 < 0 )
    goto LABEL_12;
  v42 = RtlUIntAdd(dwBytes, v41, (unsigned int *)&dwBytes);
  v2 = v43 | v42;
  LODWORD(v810) = v43 | v42;
  if ( (v43 | v42) < 0 )
    goto LABEL_12;
  HIDWORD(Size) = dwBytes;
  v44 = dwBytes;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  if ( !v46 )
  {
    v2 = -1073741801;
    goto LABEL_11;
  }
  lpMem = v46;
  LODWORD(Size) = 0;
  v878 = 0;
  v2 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v827);
  LODWORD(v810) = v2;
  if ( v2 < 0 )
    goto LABEL_12;
  if ( v47 + 2 > (unsigned int *)((char *)v47 + HIDWORD(Size)) )
  {
LABEL_47:
    v2 = -1073741789;
    goto LABEL_11;
  }
  v49 = v827;
  *v47 = v48;
  *v49 = v878;
  v50 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v54 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( v50 )
    {
      while ( 1 )
      {
        v55 = RtlUIntAdd(4u, *v54, (unsigned int *)&Src);
        LODWORD(v810) = v55;
        v2 = v55;
        if ( v55 >= 0 )
          v57 = (unsigned int)Src;
        v844 = v57;
        if ( v55 < 0 )
          break;
        LODWORD(v810) = RtlULongLongAdd(v56, v57, &v815);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v54 = (int *)v815;
        if ( v58 + 1 >= (unsigned int)Size )
          goto LABEL_61;
      }
      v52 = 4;
    }
    else
    {
LABEL_61:
      LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v54, 4LL, (unsigned __int64 *)&v827);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        if ( v59 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_47;
        v60 = v827;
        v61 = v52 + 124;
        *v59 = 160;
        *v60 = *v6;
        v60[1] = v6[1];
        v60[2] = v6[2];
        v60[3] = v6[3];
        v60[4] = v6[4];
        v60[5] = v6[5];
        v60[6] = v6[6];
        *(_OWORD *)((char *)v60 + v61 - 16) = v6[7];
        *(_OWORD *)((char *)v60 + v61) = *(_OWORD *)((char *)v6 + v61);
        *(_OWORD *)((char *)v60 + v61 + 16) = *(_OWORD *)((char *)v6 + v61 + 16);
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v51 = RtlUIntAdd(v48, 160, (unsigned int *)&Src);
    v53 = v844;
    v2 = v51;
    LODWORD(v810) = v51;
    if ( v51 >= 0 )
      v53 = (int)Src;
    v844 = v53;
    if ( v51 >= 0 )
    {
      LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v53, (unsigned int *)&Size + 1);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_66;
      }
    }
  }
  if ( v2 < 0 )
    goto LABEL_12;
LABEL_66:
  if ( lpMem )
  {
    v65 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v66 = RtlUIntAdd(4u, *v65, (unsigned int *)&Src);
        LODWORD(v810) = v66;
        v2 = v66;
        if ( v66 >= 0 )
          v69 = (unsigned int)Src;
        v845 = v69;
        if ( v66 < 0 )
          break;
        LODWORD(v810) = RtlULongLongAdd(v68, v69, &v815);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
          v63 = 4;
          goto LABEL_83;
        }
        v65 = (int *)v815;
        if ( v70 + 1 >= (unsigned int)Size )
          goto LABEL_78;
      }
      v63 = v67;
    }
    else
    {
LABEL_78:
      LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v827);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        if ( v71 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_47;
        v72 = v827;
        *v71 = 8;
        *v72 = *v10;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v62 = RtlUIntAdd(v52, 8, (unsigned int *)&Src);
    v64 = v845;
    v2 = v62;
    LODWORD(v810) = v62;
    if ( v62 >= 0 )
      v64 = (int)Src;
    v845 = v64;
    if ( v62 >= 0 )
    {
      LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v64, (unsigned int *)&Size + 1);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_84;
      }
    }
  }
LABEL_83:
  if ( v2 < 0 )
    goto LABEL_12;
LABEL_84:
  v896 = v894;
  if ( lpMem )
  {
    v75 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v76 = RtlUIntAdd(4u, *v75, (unsigned int *)&Src);
        LODWORD(v810) = v76;
        v2 = v76;
        if ( v76 >= 0 )
          v78 = (unsigned int)Src;
        v846 = v78;
        if ( v76 < 0 )
          break;
        LODWORD(v810) = RtlULongLongAdd(v77, v78, &v815);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v75 = (int *)v815;
        if ( v79 + 1 >= (unsigned int)Size )
          goto LABEL_96;
      }
    }
    else
    {
LABEL_96:
      LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v75, 4LL, (unsigned __int64 *)&v827);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        if ( v80 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_47;
        v81 = v827;
        *v80 = 8;
        *v81 = v896;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v73 = RtlUIntAdd(v63, 8, (unsigned int *)&Src);
    v74 = v846;
    v2 = v73;
    LODWORD(v810) = v73;
    if ( v73 >= 0 )
      v74 = (unsigned int)Src;
    v846 = v74;
    if ( v73 >= 0 )
    {
      LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v74, (unsigned int *)&Size + 1);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_100;
      }
    }
  }
  if ( v2 < 0 )
    goto LABEL_12;
LABEL_100:
  if ( StringCchLengthW(L"Personalization-Enabled", v74, &v815) < 0 )
  {
LABEL_30:
    v2 = -1073741762;
LABEL_11:
    LODWORD(v810) = v2;
LABEL_12:
    v4 = v6;
    goto LABEL_137;
  }
  LODWORD(v810) = RtlULongLongAdd(v815, 1LL, &v815);
  v2 = v810;
  if ( (v810 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v815 )
    {
      if ( lpMem )
      {
        v84 = 0;
        v85 = (int *)lpMem;
        v815 = (size_t)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v86 = RtlUIntAdd(4u, *v85, (unsigned int *)&Src);
            LODWORD(v810) = v86;
            v2 = v86;
            if ( v86 >= 0 )
              v88 = (unsigned int)Src;
            v847 = v88;
            if ( v86 < 0 )
              break;
            LODWORD(v810) = RtlULongLongAdd(v87, v88, &v815);
            v2 = v810;
            if ( (v810 & 0x80000000) != 0LL )
              break;
            v85 = (int *)v815;
            if ( ++v84 >= (unsigned int)Size )
              goto LABEL_115;
          }
        }
        else
        {
LABEL_115:
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v827);
          v2 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            if ( (char *)v89 + v90 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v91 = v827;
              *v89 = v90;
              memcpy_0(v91, L"Personalization-Enabled", (unsigned int)v90);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v2 = -1073741789;
              LODWORD(v810) = -1073741789;
            }
          }
        }
      }
      else
      {
        v82 = RtlUIntAdd(4u, 2 * (int)v815, (unsigned int *)&Src);
        v83 = v847;
        v2 = v82;
        LODWORD(v810) = v82;
        if ( v82 >= 0 )
          v83 = (int)Src;
        v847 = v83;
        if ( v82 >= 0 )
        {
          LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v83, (unsigned int *)&Size + 1);
          v2 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v2 = 0;
            LODWORD(v810) = 0;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      LODWORD(v810) = -1073741811;
    }
  }
  if ( v2 < 0 )
    goto LABEL_136;
  v879 = v842;
  if ( lpMem )
  {
    v95 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v96 = RtlUIntAdd(4u, *v95, (unsigned int *)&Src);
        LODWORD(v810) = v96;
        v2 = v96;
        if ( v96 >= 0 )
          v98 = (unsigned int)Src;
        v849 = v98;
        if ( v96 < 0 )
          break;
        LODWORD(v810) = RtlULongLongAdd(v97, v98, &v815);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v95 = (int *)v815;
        if ( v99 + 1 >= (unsigned int)Size )
          goto LABEL_133;
      }
      v93 = 4;
    }
    else
    {
LABEL_133:
      LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v827);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        if ( v100 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_135:
          v2 = -1073741789;
          LODWORD(v810) = -1073741789;
LABEL_136:
          v4 = *(void **)v814;
          goto LABEL_137;
        }
        v135 = v827;
        *v100 = v93;
        *v135 = v879;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v92 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
    v94 = v849;
    v2 = v92;
    LODWORD(v810) = v92;
    if ( v92 >= 0 )
      v94 = (int)Src;
    v849 = v94;
    if ( v92 >= 0 )
    {
      LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
      v2 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_167;
      }
    }
  }
  if ( v2 < 0 )
    goto LABEL_136;
LABEL_167:
  v843 = v93;
  if ( lpMem )
  {
    v139 = (int *)lpMem;
    v815 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v140 = RtlUIntAdd(4u, *v139, (unsigned int *)&Src);
        LODWORD(v810) = v140;
        v2 = v140;
        if ( v140 >= 0 )
          v143 = (unsigned int)Src;
        v852 = v143;
        if ( v140 < 0 )
          break;
        LODWORD(v810) = RtlULongLongAdd(v142, v143, &v815);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
          v137 = 4;
          goto LABEL_184;
        }
        v139 = (int *)v815;
        if ( v144 + 1 >= (unsigned int)Size )
          goto LABEL_179;
      }
      v137 = v141;
      goto LABEL_184;
    }
LABEL_179:
    LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v139, 4LL, (unsigned __int64 *)&v827);
    v2 = v810;
    if ( (v810 & 0x80000000) != 0LL )
      goto LABEL_184;
    if ( v145 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v146 = v827;
      *v145 = v137;
      *v146 = v843;
      LODWORD(Size) = Size + 1;
      goto LABEL_184;
    }
    goto LABEL_135;
  }
  v136 = RtlUIntAdd(v93, v93, (unsigned int *)&Src);
  v138 = v852;
  v2 = v136;
  LODWORD(v810) = v136;
  if ( v136 >= 0 )
    v138 = (int)Src;
  v852 = v138;
  if ( v136 >= 0 )
  {
    LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v138, (unsigned int *)&Size + 1);
    v2 = v810;
    if ( (v810 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_185;
    }
  }
LABEL_184:
  if ( v2 < 0 )
    goto LABEL_597;
LABEL_185:
  v147 = RtlUIntAdd(v137, v137, (unsigned int *)&Src);
  v149 = v833;
  v2 = v147;
  LODWORD(v810) = v147;
  if ( v147 >= 0 )
    v149 = (int)Src;
  v833 = v149;
  if ( v147 < 0 )
    goto LABEL_210;
  LODWORD(dwBytes) = v149;
  v150 = RtlUIntAdd(v148, 8, (unsigned int *)&Src);
  LODWORD(v810) = v150;
  v152 = v151;
  v2 = v150;
  if ( v150 >= 0 )
    v152 = (int)Src;
  v833 = v152;
  if ( v150 < 0 )
    goto LABEL_210;
  LODWORD(v810) = RtlUIntAdd(v151, v152, (unsigned int *)&dwBytes);
  v2 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_210;
  v154 = RtlUIntAdd(v153, v153, (unsigned int *)&Src);
  LODWORD(v810) = v154;
  v2 = v154;
  if ( v154 >= 0 )
    v155 = (int)Src;
  v833 = v155;
  if ( v154 < 0 )
    goto LABEL_210;
  LODWORD(v810) = RtlUIntAdd(dwBytes, v155, (unsigned int *)&dwBytes);
  v2 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_210;
  v157 = RtlUIntAdd(v156, v156, (unsigned int *)&Src);
  LODWORD(v810) = v157;
  v2 = v157;
  if ( v157 >= 0 )
    v158 = (int)Src;
  v833 = v158;
  if ( v157 < 0 )
    goto LABEL_210;
  LODWORD(v810) = RtlUIntAdd(dwBytes, v158, (unsigned int *)&dwBytes);
  v2 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_210;
  v160 = RtlUIntAdd(v159, v159, (unsigned int *)&Src);
  LODWORD(v810) = v160;
  v2 = v160;
  if ( v160 >= 0 )
    v161 = (int)Src;
  v833 = v161;
  if ( v160 < 0 )
    goto LABEL_210;
  LODWORD(v810) = RtlUIntAdd(dwBytes, v161, (unsigned int *)&dwBytes);
  v2 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_210;
  v163 = RtlUIntAdd(v162, v162, (unsigned int *)&Src);
  LODWORD(v810) = v163;
  v2 = v163;
  if ( v163 >= 0 )
    v164 = (int)Src;
  v833 = v164;
  if ( v163 < 0 )
  {
LABEL_210:
    v165 = v843;
  }
  else
  {
    v2 = RtlUIntAdd(dwBytes, v164, (unsigned int *)&dwBytes);
    LODWORD(v810) = v2;
    v165 = v843;
    if ( v2 >= 0 )
      v165 = dwBytes;
  }
  v819 = v165;
  if ( v2 < 0 )
    goto LABEL_136;
  v818 = 0LL;
  v166 = 0;
  v869 = 0LL;
  v848 = 0LL;
  v167 = 0LL;
  v820 = 0;
  v815 = 0LL;
  v828 = 0;
  v830 = 0LL;
  v825 = 0LL;
  v855 = 0;
  v901 = __rdtsc();
  v834 = 8;
  v169 = RtlUIntAdd(8u, SHIDWORD(Size), &v834);
  if ( v169 >= 0 )
  {
    v170 = (v834 + 7) & 0xFFFFFFF8;
    if ( v170 >= v834 )
    {
      v834 = (v834 + 7) & 0xFFFFFFF8;
      v171 = v170;
      v172 = GetProcessHeap();
      v173 = HeapAlloc(v172, 8u, v171);
      if ( v173 )
      {
        j = v173;
        *v173 = Size;
        v169 = RtlULongLongAdd((unsigned __int64)v173, 4LL, (unsigned __int64 *)&j);
        if ( v169 < 0
          || (v175 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v169 = RtlULongLongAdd((unsigned __int64)v175, v174, (unsigned __int64 *)&j),
              v169 < 0) )
        {
          v168 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v173 + v834 - 8) = v901;
          memcpy_0(j, lpMem, HIDWORD(Size));
          v166 = v834;
          v168 = v173;
          v818 = v173;
          v173 = 0LL;
        }
        if ( v173 )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, v173);
          v168 = v818;
        }
      }
      else
      {
        v169 = -1073741801;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741675;
    }
  }
  v2 = v169 | 0x10000000;
  LODWORD(v810) = v2;
  if ( v2 >= 0 )
  {
    v881 = 0LL;
    if ( v168 )
    {
      v178 = v166;
      v810 = v166;
      if ( v166 && (v179 = DirectUI::HAlloc((DirectUI *)(v166 + 8LL)), j = v179, (v180 = v179) != 0LL) )
      {
        v181 = (unsigned __int8 *)v818;
        v182 = 0;
        v812 = 0;
        v183 = 0LL;
        if ( v178 )
        {
          do
            v182 ^= *((_BYTE *)v818 + v183++);
          while ( v183 < v178 );
          v812 = v182;
        }
        v184 = v179;
        v944 = 0xC81ECB17B1B54A58uLL;
        v813 = 0;
        v185 = -1;
        LODWORD(dwBytes) = 0;
        v186 = 0;
        v187 = v178 & 7;
        if ( (v178 & 7) != 0 )
        {
          v813 = 0;
          LODWORD(dwBytes) = 0;
          v188 = 0;
          v189 = 0;
          v190 = 56;
          do
          {
            v191 = *v181++;
            if ( v189 >= 4 )
            {
              v192 = dwBytes;
              v188 |= v191 << v190;
            }
            else
            {
              v192 = (v191 << (v190 - 32)) | dwBytes;
              LODWORD(dwBytes) = v192;
            }
            ++v189;
            v190 -= 8;
          }
          while ( v189 < (int)v187 );
          v813 = v188;
          v186 = v192 ^ 0xB17A307A;
          v193 = v188 ^ 0x42F6B18D;
          v194 = v192 ^ 0xB17A307A;
          v195 = v188 ^ 0x42F6B18D;
          v196 = 0;
          if ( (v178 & 7) != 0 )
          {
            do
            {
              pcchLength = (size_t)(v184 + 1);
              if ( v196 >= 4 )
              {
                v195 = __ROL4__(v195, 8);
                v197 = v195;
              }
              else
              {
                v194 = __ROL4__(v194, 8);
                v197 = v194;
              }
              *v184 = v197;
              ++v196;
              v184 = (_BYTE *)pcchLength;
            }
            while ( v196 < (int)v187 );
          }
          if ( v187 <= 4 )
          {
            v185 = 0;
            if ( v187 < 4 )
              v186 = v186 >> (8 * (4 - v187)) << (8 * (4 - v187));
          }
          else
          {
            v185 = v193 >> (8 * (8 - v187)) << (8 * (8 - v187));
          }
          v180 = (char *)j;
        }
        pcchLength = v178 >> 3;
        if ( v178 >> 3 )
        {
          v198 = v184 + 7;
          v199 = pcchLength;
          v200 = v181 + 2;
          v201 = v813;
          v202 = dwBytes;
          v203 = WORD2(v944);
          LODWORD(Src) = WORD1(v944);
          do
          {
            v204 = *(v200 - 1) | (*(v200 - 2) << 8);
            v205 = v200[2] << 8;
            v206 = *v200;
            v200 += 8;
            v207 = *(v200 - 7) | ((v206 | (v204 << 8)) << 8);
            v208 = *(v200 - 3) | ((*(v200 - 4) | ((*(v200 - 5) | v205) << 8)) << 8);
            v209 = v208 ^ v185;
            v210 = HIDWORD(v944) ^ v207 ^ (v209 - 19032) ^ v186;
            v211 = (__ROR4__(v210, 7) + WORD1(v944) * __ROR4__(HIDWORD(v944) ^ v210, 15)) ^ v209;
            v212 = (v203 * __ROR4__(v211 - 1313519016, 9) - __ROR4__(v211, 10)) ^ v210;
            v213 = (__ROL4__(v212, 5) + HIWORD(v944) * __ROL4__(v212 ^ v203, 4)) ^ v211;
            v214 = (HIDWORD(v944) - (v213 ^ 0xB1B54A58)) ^ v212;
            v215 = (WORD1(v944) * (v214 - 19032) - (v214 >> 6)) ^ v213;
            v216 = (19032 * (v203 ^ __ROR4__(v215, 15))) ^ v214;
            v217 = (v203 * (HIWORD(v944) + __ROR4__(~v216, 3))) ^ v215;
            v218 = (v217 - 19032 - HIDWORD(v944)) ^ v216;
            v219 = ((_DWORD)Src * (v218 ^ HIWORD(v944))) ^ __ROR4__(v218, 10) ^ v217;
            v220 = __ROR4__(v219, 3) ^ (v203 * __ROL4__(v219 ^ 0x4A58, 6)) ^ v218;
            v221 = (19032 * (__ROR4__(v220, 15) - HIWORD(v944))) ^ v219;
            v222 = (v221 >> 15) ^ (19032 * __ROL4__(v221 - v203, 3)) ^ (v221 >> 1) ^ (19032 * (v221 ^ HIWORD(v944))) ^ v220;
            v223 = (WORD1(v944) * (v222 - v203) - (v222 >> 13)) ^ v221;
            v224 = __ROR4__(v223, 11) ^ (v203 * __ROR4__(-1313519016 - v223, 9)) ^ v222;
            v225 = (v224 + 1313519016 - HIWORD(v944)) ^ v223;
            v226 = (19032 * (v225 ^ WORD1(v944)) - __ROR4__(v225, 7)) ^ v224;
            v227 = (WORD1(v944) * __ROL4__(v226 ^ HIWORD(v944), 4) - __ROR4__(v226, 16)) ^ v225;
            v228 = (__ROR4__(v227, 4) + v203 * __ROR4__(-1313519016 - v227, 10)) ^ v226;
            v229 = __ROR4__(v228, 9) ^ (HIWORD(v944) * __ROR4__(v228 + 1313519016, 4)) ^ v227;
            v230 = (19032 * __ROL4__(HIDWORD(v944) ^ v229, 8) - __ROL4__(v229, 2)) ^ v228;
            v231 = (WORD1(v944) * __ROR4__(HIDWORD(v944) - v230, 11) - __ROR4__(v230, 12)) ^ v229;
            v232 = (v231 >> 8) ^ (v203 * (WORD1(v944) ^ v231)) ^ v230;
            v233 = v232 ^ v231 ^ 0xB1B54A58;
            v234 = v202 ^ v232;
            v235 = HIDWORD(v944) ^ v233;
            v202 = v207;
            *(v198 - 4) = v234;
            v236 = v201 ^ v235;
            *v198 = v236;
            v201 = v208;
            v237 = __ROR4__(v234, 8);
            *(v198 - 5) = v237;
            v198 += 8;
            v238 = __ROR4__(v236, 8);
            *(v198 - 9) = v238;
            v239 = __ROR4__(v237, 8);
            *(v198 - 14) = v239;
            v240 = __ROR4__(v238, 8);
            *(v198 - 10) = v240;
            v241 = __ROR4__(v239, 8);
            v242 = __ROR4__(v240, 8);
            *(v198 - 15) = v241;
            *(v198 - 11) = v242;
            v185 = __ROR4__(v242, 8);
            v186 = __ROR4__(v241, 8);
            --v199;
          }
          while ( v199 );
          v182 = v812;
          v0 = 0;
          v178 = v810;
          v167 = 0LL;
          v180 = (char *)j;
        }
        v243 = v178 + 8;
        *(_QWORD *)&v180[v178] = v182;
        v881 = v180;
        v940 = v178 + 8;
        v942 = 8LL;
        v941 = &qword_1806FFB30;
        v931 = 160LL;
        v930 = xmmword_1806FFB40;
        v244 = GetProcessHeap();
        v245 = HeapAlloc(v244, 8u, 0x30uLL);
        v246 = v245;
        if ( v245 )
        {
          *v245 = v243;
          v247 = GetProcessHeap();
          v248 = HeapAlloc(v247, 8u, v243);
          if ( !v248 )
            goto LABEL_254;
          *((_QWORD *)v246 + 1) = v248;
          memcpy_0(v248, v180, v243);
          v246[4] = 160;
          v249 = GetProcessHeap();
          v250 = HeapAlloc(v249, 8u, 0xA0uLL);
          if ( !v250 )
            goto LABEL_254;
          *((_QWORD *)v246 + 3) = v250;
          *v250 = xmmword_1806FFB40[0];
          v250[1] = xmmword_1806FFB40[1];
          v250[2] = xmmword_1806FFB40[2];
          v250[3] = xmmword_1806FFB40[3];
          v250[4] = xmmword_1806FFB40[4];
          v250[5] = xmmword_1806FFB40[5];
          v250[6] = xmmword_1806FFB40[6];
          v250[7] = xmmword_1806FFB40[7];
          v250[8] = xmmword_1806FFB40[8];
          v250[9] = xmmword_1806FFB40[9];
          v246[8] = 8;
          v251 = GetProcessHeap();
          v252 = HeapAlloc(v251, 8u, 8uLL);
          if ( v252 )
          {
            *((_QWORD *)v246 + 5) = v252;
            v167 = (size_t *)v246;
            *v252 = qword_1806FFB30;
            v177 = 0;
            v246 = 0LL;
          }
          else
          {
LABEL_254:
            v177 = -1073741801;
          }
          if ( v246 )
          {
            v253 = (void *)*((_QWORD *)v246 + 1);
            if ( v253 )
            {
              v254 = GetProcessHeap();
              HeapFree(v254, 0, v253);
              *((_QWORD *)v246 + 1) = 0LL;
            }
            v255 = (void *)*((_QWORD *)v246 + 3);
            if ( v255 )
            {
              v256 = GetProcessHeap();
              HeapFree(v256, 0, v255);
              *((_QWORD *)v246 + 3) = 0LL;
            }
            v257 = (void *)*((_QWORD *)v246 + 5);
            if ( v257 )
            {
              v258 = GetProcessHeap();
              HeapFree(v258, 0, v257);
              *((_QWORD *)v246 + 5) = 0LL;
            }
            v259 = GetProcessHeap();
            HeapFree(v259, 0, v246);
          }
        }
        else
        {
          v177 = -1073741801;
        }
        if ( v177 >= 0 )
        {
          v869 = v167;
          v167 = 0LL;
        }
      }
      else
      {
        v177 = -1073741823;
      }
      v260 = v881;
      if ( v881 )
      {
        v261 = GetProcessHeap();
        HeapFree(v261, 0, v260);
        v881 = 0LL;
      }
      if ( v167 )
      {
        v262 = (void *)v167[1];
        if ( v262 )
        {
          v263 = GetProcessHeap();
          HeapFree(v263, 0, v262);
          v167[1] = 0LL;
        }
        v264 = (void *)v167[3];
        if ( v264 )
        {
          v265 = GetProcessHeap();
          HeapFree(v265, 0, v264);
          v167[3] = 0LL;
        }
        v266 = (void *)v167[5];
        if ( v266 )
        {
          v267 = GetProcessHeap();
          HeapFree(v267, 0, v266);
          v167[5] = 0LL;
        }
        v268 = GetProcessHeap();
        HeapFree(v268, 0, v167);
      }
    }
    else
    {
      v177 = -1073741811;
    }
    v2 = v177 | 0x10000000;
    LODWORD(v810) = v2;
    if ( v2 < 0 )
      goto LABEL_363;
    v269 = (const void **)v869;
    LODWORD(dwBytes) = 4;
    v270 = RtlUIntAdd(4u, *(_DWORD *)v869, (unsigned int *)&dwBytes);
    if ( v270 < 0
      || (v270 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v270 < 0)
      || (v270 = RtlUIntAdd(dwBytes, *((_DWORD *)v269 + 4), (unsigned int *)&dwBytes), v270 < 0)
      || (v270 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v270 < 0) )
    {
      v271 = v853;
    }
    else
    {
      v270 = RtlUIntAdd(dwBytes, *((_DWORD *)v269 + 8), (unsigned int *)&dwBytes);
      v271 = v853;
      if ( v270 >= 0 )
        v271 = dwBytes;
      v853 = v271;
    }
    if ( v270 >= 0 )
    {
      v272 = v271;
      v273 = GetProcessHeap();
      v274 = HeapAlloc(v273, 8u, v272);
      if ( v274 )
      {
        *v274 = *(_DWORD *)v269;
        j = v274;
        v270 = RtlULongLongAdd((unsigned __int64)v274, 4LL, (unsigned __int64 *)&j);
        if ( v270 >= 0 )
        {
          memcpy_0(j, v269[1], *(unsigned int *)v269);
          v270 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v269, (unsigned __int64 *)&j);
          if ( v270 >= 0 )
          {
            v275 = j;
            *(_DWORD *)j = *((_DWORD *)v269 + 4);
            v270 = RtlULongLongAdd((unsigned __int64)v275, 4LL, (unsigned __int64 *)&j);
            if ( v270 >= 0 )
            {
              memcpy_0(j, v269[3], *((unsigned int *)v269 + 4));
              v270 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v269 + 4), (unsigned __int64 *)&j);
              if ( v270 >= 0 )
              {
                v276 = j;
                *(_DWORD *)j = *((_DWORD *)v269 + 8);
                v270 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&j);
                if ( v270 >= 0 )
                {
                  memcpy_0(j, v269[5], *((unsigned int *)v269 + 8));
                  v270 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v269 + 8), (unsigned __int64 *)&j);
                  if ( v270 >= 0 )
                  {
                    v848 = v274;
                    v274 = 0LL;
                    v820 = v853;
                  }
                }
              }
            }
          }
        }
        if ( v274 )
        {
          v277 = GetProcessHeap();
          HeapFree(v277, 0, v274);
        }
      }
      else
      {
        v270 = -1073741801;
      }
    }
    v2 = v270 | 0x10000000;
    LODWORD(v810) = v2;
    if ( v2 < 0 )
      goto LABEL_363;
    v902 = 0LL;
    v880 = 0;
    v278 = 0;
    v903 = 0LL;
    v882 = 0;
    v854 = 8;
    v279 = RtlUIntAdd(8u, v819, &v854);
    v2 = v279 | 0x10000000;
    LODWORD(v810) = v279 | 0x10000000;
    if ( v279 >= 0 )
    {
      v281 = (v854 + 7) & 0xFFFFFFF8;
      if ( v281 >= v854 )
      {
        v867 = (v854 + 7) & 0xFFFFFFF8;
        v282 = RtlUIntAdd(v281, v280, &v867);
        v283 = v865;
        v2 = v282;
        LODWORD(v810) = v282;
        if ( v282 >= 0 )
          v283 = v867;
        v865 = v283;
      }
      else
      {
        v2 = -1073741675;
        LODWORD(v810) = -1073741675;
      }
      if ( v2 < 0 )
        goto LABEL_363;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_309;
      v284 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v285 = *v284;
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v284, 4LL, (unsigned __int64 *)&j);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v285, (unsigned __int64 *)&j);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v284 = (unsigned int *)j;
        if ( v286 != -1 )
        {
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            v288 = j;
            v880 = v287;
            if ( !v287 )
              v288 = 0LL;
            v902 = v288;
          }
          break;
        }
      }
      if ( v2 < 0 )
        goto LABEL_363;
      if ( (unsigned int)Size > 2 )
      {
        v289 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v290 = *v289;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v289, 4LL, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            break;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v290, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            break;
          v289 = (unsigned int *)j;
          if ( (unsigned int)(v292 + 1) >= 2 )
          {
            LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v2 = v810;
            if ( (v810 & 0x80000000) == 0LL )
            {
              v294 = j;
              v278 = v293;
              v882 = v293;
              if ( !v293 )
                v294 = 0LL;
              v903 = v294;
            }
            break;
          }
        }
        if ( v2 < 0 )
          goto LABEL_363;
        LODWORD(dwBytes) = 4;
        LODWORD(v810) = RtlUIntAdd(4u, v291, (unsigned int *)&dwBytes);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL
          || (LODWORD(v810) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v2 = v810, (v810 & 0x80000000) != 0LL)
          || (LODWORD(v810) = RtlUIntAdd(dwBytes, v295, (unsigned int *)&dwBytes), v2 = v810, (v810 & 0x80000000) != 0LL)
          || (LODWORD(v810) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v2 = v810, (v810 & 0x80000000) != 0LL) )
        {
          v296 = v862;
        }
        else
        {
          v2 = RtlUIntAdd(dwBytes, v278, (unsigned int *)&dwBytes);
          LODWORD(v810) = v2;
          v296 = v862;
          if ( v2 >= 0 )
            v296 = dwBytes;
          v862 = v296;
        }
        if ( v2 < 0 )
          goto LABEL_363;
        if ( v296 > 0x400000 )
        {
          v2 = -2147418113;
LABEL_341:
          LODWORD(v810) = v2;
LABEL_363:
          v167 = 0LL;
          goto LABEL_497;
        }
        v828 = v296;
      }
      else
      {
LABEL_309:
        v2 = -1073741811;
        LODWORD(v810) = -1073741811;
      }
    }
    if ( v2 < 0 )
      goto LABEL_363;
    v297 = v828;
    v298 = GetProcessHeap();
    v299 = (unsigned int *)HeapAlloc(v298, 8u, v297);
    if ( v299 )
    {
      v300 = v299;
      v815 = (size_t)v299;
      v2 = 0x10000000;
    }
    else
    {
      v2 = -805306345;
      v300 = 0LL;
    }
    LODWORD(v810) = v2;
    if ( v2 < 0 )
      goto LABEL_363;
    if ( !v848 || !v300 )
    {
      v2 = -2147024809;
      goto LABEL_341;
    }
    v927[0] = v848;
    v928 = v820;
    v929 = v828;
    v927[1] = v300;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v304 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v927);
      v302 = v828;
      v2 = v304 | 0x10000000;
      if ( v304 >= 0 )
        v302 = v929;
      v828 = v302;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v810) = LastError;
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v810) = v2;
      }
      v302 = v828;
      if ( v2 < 0 )
      {
LABEL_361:
        if ( v2 == -805306333 )
        {
          v2 = -2147024774;
          LODWORD(v810) = -2147024774;
          goto LABEL_363;
        }
        if ( v2 < 0 )
          goto LABEL_363;
        pcchLength = 0LL;
        if ( v302 < 4 )
          goto LABEL_366;
        v306 = *v300;
        v307 = v300 + 1;
        if ( v300 + 1 >= v300 )
        {
          if ( v302 - 4 < (unsigned int)v306 )
            goto LABEL_366;
          v308 = (unsigned int *)((char *)v307 + v306);
          v944 = (unsigned __int64)v307 + v306;
          if ( (unsigned int *)((char *)v307 + v306) >= v307 && (unsigned int)v306 < 0xFFFFFFFC )
          {
            if ( v302 - ((_DWORD)v306 + 4) < 4 )
              goto LABEL_366;
            v309 = *v308;
            v310 = v308 + 1;
            if ( v308 + 1 >= v308 )
            {
              v311 = v306 + 8;
              if ( (int)v306 + 8 >= (unsigned int)(v306 + 4) )
              {
                if ( v302 - v311 < (unsigned int)v309 )
                  goto LABEL_366;
                v312 = (unsigned int *)((char *)v310 + v309);
                if ( (unsigned int *)((char *)v310 + v309) >= v310 )
                {
                  v313 = v311 + v309;
                  if ( v311 + (unsigned int)v309 >= v311 )
                  {
                    if ( v302 - v313 < 4 )
                      goto LABEL_366;
                    v314 = *v312;
                    Src = v312 + 1;
                    if ( v312 + 1 >= v312 )
                    {
                      v315 = v313 + 4;
                      if ( v313 + 4 >= v313 )
                      {
                        if ( v302 - v315 < (unsigned int)v314 )
                          goto LABEL_366;
                        if ( v315 + (unsigned int)v314 >= v315 )
                        {
                          if ( v302 == v315 + (_DWORD)v314 && (unsigned int)(v314 + v309 + v306) + 12LL == v302 )
                          {
                            v316 = GetProcessHeap();
                            v317 = HeapAlloc(v316, 8u, 0x30uLL);
                            if ( !v317 )
                            {
                              v305 = -1073741801;
LABEL_408:
                              v167 = (size_t *)pcchLength;
                              v333 = 0LL;
                              if ( v305 < 0 )
                              {
                                v333 = (_QWORD *)pcchLength;
                                v167 = 0LL;
                              }
                              v830 = v167;
                              if ( v333 )
                              {
                                v334 = (void *)v333[1];
                                if ( v334 )
                                {
                                  v335 = GetProcessHeap();
                                  HeapFree(v335, 0, v334);
                                  v333[1] = 0LL;
                                }
                                v336 = (void *)v333[3];
                                if ( v336 )
                                {
                                  v337 = GetProcessHeap();
                                  HeapFree(v337, 0, v336);
                                  v333[3] = 0LL;
                                }
                                v338 = (void *)v333[5];
                                if ( v338 )
                                {
                                  v339 = GetProcessHeap();
                                  HeapFree(v339, 0, v338);
                                  v333[5] = 0LL;
                                }
                                v340 = GetProcessHeap();
                                HeapFree(v340, 0, v333);
                                v830 = v167;
                              }
LABEL_420:
                              v2 = v305 | 0x10000000;
                              LODWORD(v810) = v2;
                              if ( v2 < 0 )
                                goto LABEL_497;
                              v859 = 0LL;
                              v341 = 0;
                              if ( !v167 || (pcchLength = v167[1]) == 0 || (v342 = *(_DWORD *)v167) == 0 )
                              {
                                v2 = -805306355;
                                LODWORD(v810) = -805306355;
                                goto LABEL_497;
                              }
                              v820 = 0;
                              v343 = v342 - 8LL;
                              v851 = v343;
                              v344 = DirectUI::HAlloc((DirectUI *)v343);
                              v832 = v344;
                              v346 = (DirectUI *)v344;
                              if ( v344 )
                              {
                                v347 = (unsigned __int8 *)pcchLength;
                                j = (void *)0x7F1137FAB69605ELL;
                                LOBYTE(v345) = 0;
                                v812 = 0;
                                v348 = v344;
                                v349 = 0;
                                v350 = v343 & 7;
                                if ( (v343 & 7) != 0 )
                                {
                                  v819 = 0;
                                  v813 = 0;
                                  v351 = 56;
                                  v352 = 0;
                                  do
                                  {
                                    v353 = *v347++;
                                    if ( v349 >= 4 )
                                    {
                                      v354 = (v353 << v351) | v819;
                                      v819 = v354;
                                    }
                                    else
                                    {
                                      v354 = v819;
                                      v352 |= v353 << (v351 - 32);
                                    }
                                    ++v349;
                                    v351 -= 8;
                                  }
                                  while ( v349 < (int)v350 );
                                  v813 = v352;
                                  v355 = v352 ^ 0x92F65A5;
                                  v356 = v354 ^ 0x699A899C;
                                  v357 = v352 ^ 0x92F65A5;
                                  v358 = v354 ^ 0x699A899C;
                                  if ( (v343 & 7) != 0 )
                                  {
                                    v359 = 0;
                                    do
                                    {
                                      v944 = (unsigned __int64)(v348 + 1);
                                      if ( v359 >= 4 )
                                      {
                                        v358 = __ROL4__(v358, 8);
                                        v360 = v358;
                                      }
                                      else
                                      {
                                        v357 = __ROL4__(v357, 8);
                                        v360 = v357;
                                      }
                                      *v348 = v360;
                                      ++v359;
                                      v348 = (_BYTE *)v944;
                                    }
                                    while ( v359 < (int)v350 );
                                  }
                                  if ( v350 <= 4 )
                                  {
                                    v349 = 0;
                                    if ( v350 < 4 )
                                      v355 = v355 >> (8 * (4 - v350)) << (8 * (4 - v350));
                                  }
                                  else
                                  {
                                    v349 = v356 >> (8 * (8 - v350)) << (8 * (8 - v350));
                                  }
                                }
                                else
                                {
                                  v819 = -1;
                                  v355 = 0;
                                  v813 = 0;
                                }
                                v944 = v343 >> 3;
                                if ( v343 >> 3 )
                                {
                                  v361 = v348 + 7;
                                  v362 = v944;
                                  v363 = v347 + 2;
                                  v364 = v819;
                                  v365 = v813;
                                  v366 = HIDWORD(j) ^ 0xAB69605E;
                                  v345 = (void *)HIDWORD(j);
                                  LODWORD(Src) = WORD1(j);
                                  LODWORD(v810) = 24670;
                                  LODWORD(dwBytes) = WORD2(j);
                                  do
                                  {
                                    v367 = *(v363 - 1) | (*(v363 - 2) << 8);
                                    v368 = v363[2] << 8;
                                    v369 = *v363;
                                    v363 += 8;
                                    v370 = *(v363 - 7) | ((v369 | (v367 << 8)) << 8);
                                    v371 = v370 ^ v355;
                                    v372 = *(v363 - 3) | ((*(v363 - 4) | ((*(v363 - 5) | v368) << 8)) << 8);
                                    v373 = v366 ^ v371 ^ v372 ^ v349;
                                    v374 = (__ROL4__(v373, 10) + dwBytes * __ROL4__(v373 + 1419157410, 5)) ^ v371;
                                    v375 = (WORD1(j) * __ROR4__((_DWORD)v345 + v374, 9) - __ROL4__(v374, 2)) ^ v373;
                                    v376 = (v810 * (v375 - dwBytes) - (v375 >> 13)) ^ v374;
                                    v377 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v376, 6) - __ROL4__(v376, 2)) ^ v375;
                                    v378 = ((_DWORD)v345 - (v377 ^ 0xAB69605E)) ^ v376;
                                    v379 = ((_DWORD)Src * (dwBytes ^ v378)) ^ __ROR4__(v378, 6) ^ v377;
                                    v380 = (__ROL4__(v379, 2) + v810 * __ROR4__((_DWORD)v345 + v379, 15)) ^ v378;
                                    v381 = (HIWORD(j) * __ROR4__(v380 + 1419157410, 14) - __ROL4__(v380, 8)) ^ v379;
                                    v382 = __ROR4__(v381, 10) ^ (dwBytes * __ROR4__(v381 ^ 0xAB69605E, 12)) ^ v380;
                                    v383 = (v382 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v382)) ^ v381;
                                    v384 = (HIWORD(j) * (v810 + __ROR4__(~v383, 5))) ^ v382;
                                    v385 = (v384 - HIWORD(j)) ^ 0xAB69605E ^ v383;
                                    v386 = ((v385 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v385, 2)) ^ v384;
                                    v387 = (__ROL4__(v386, 7) + WORD1(j) * __ROR4__(v386 - (_DWORD)v345, 6)) ^ v385;
                                    v388 = (v810 * (dwBytes ^ v387) + __ROR4__(v387, 9)) ^ v386;
                                    v389 = (__ROL4__(v388, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v388, 5)) ^ v387;
                                    v390 = v389 ^ v366 ^ v388;
                                    v391 = (dwBytes * (__ROR4__(v390, 3) - WORD1(j))) ^ v389;
                                    v392 = (v810 * __ROR4__(v391 - (_DWORD)v345, 1) - __ROR4__(v391, 6)) ^ v390;
                                    v393 = (__ROL4__(v392, 14) + HIWORD(j) * __ROL4__(v392 - 1419157410, 3)) ^ v391;
                                    v394 = (dwBytes * __ROL4__(v393 - 1419157410, 15) - __ROR4__(v393, 14)) ^ v392;
                                    v395 = (v394 >> 3) ^ (WORD1(j) * (v810 ^ v394)) ^ v393;
                                    v396 = v395 ^ (unsigned int)v345;
                                    v397 = v395;
                                    v398 = v364 ^ v395;
                                    v364 = v372;
                                    v399 = v365 ^ __ROL4__(v397, 2) ^ (v810 * __ROL4__(v396, 4));
                                    v365 = v370;
                                    v400 = v399 ^ v394;
                                    *(v361 - 4) = v400;
                                    *v361 = v398;
                                    v361 += 8;
                                    v401 = __ROR4__(v400, 8);
                                    *(v361 - 13) = v401;
                                    v402 = __ROR4__(v398, 8);
                                    *(v361 - 9) = v402;
                                    v403 = __ROR4__(v401, 8);
                                    *(v361 - 14) = v403;
                                    v404 = __ROR4__(v402, 8);
                                    *(v361 - 10) = v404;
                                    v405 = __ROR4__(v403, 8);
                                    v406 = __ROR4__(v404, 8);
                                    *(v361 - 15) = v405;
                                    *(v361 - 11) = v406;
                                    v349 = __ROR4__(v406, 8);
                                    v355 = __ROR4__(v405, 8);
                                    --v362;
                                  }
                                  while ( v362 );
                                  LOBYTE(v345) = v812;
                                  v0 = 0;
                                  v343 = v851;
                                  v341 = 0;
                                  v346 = (DirectUI *)v832;
                                }
                                for ( i = 0LL; i < v343; ++i )
                                  LOBYTE(v345) = *((_BYTE *)v346 + i) ^ (unsigned __int8)v345;
                                if ( (unsigned __int8)v345 == *(_QWORD *)(v343 + pcchLength) )
                                {
                                  v408 = v346;
                                  v859 = v346;
                                  v341 = v343;
                                  v346 = 0LL;
                                  v409 = v820;
                                }
                                else
                                {
                                  v408 = v859;
                                  v409 = -1073425151;
                                }
                                if ( v346 )
                                {
                                  DirectUI::HFree(v346, v345);
                                  v408 = v859;
                                }
                                if ( v409 >= 0 )
                                {
                                  v825 = v408;
                                  v2 = 0x10000000;
                                  v408 = 0LL;
                                  v859 = 0LL;
                                  v855 = v341;
                                  goto LABEL_458;
                                }
                              }
                              else
                              {
                                v408 = v859;
                              }
                              v341 = v855;
                              v2 = -805306367;
LABEL_458:
                              LODWORD(v810) = v2;
                              if ( v408 )
                              {
                                v410 = GetProcessHeap();
                                HeapFree(v410, 0, v408);
                                v341 = v855;
                                v859 = 0LL;
                              }
                              if ( v2 < 0 )
                                goto LABEL_496;
                              LODWORD(dwBytes) = 0;
                              j = v825;
                              if ( v341 >= 4 )
                              {
                                v819 = *(_DWORD *)v825;
                                v412 = RtlULongLongAdd((unsigned __int64)v825, 4LL, (unsigned __int64 *)&j);
                                if ( v412 < 0 )
                                  goto LABEL_495;
                                v412 = RtlUIntAdd(0, v411, (unsigned int *)&dwBytes);
                                if ( v412 < 0 )
                                  goto LABEL_495;
                                if ( v341 - (unsigned int)dwBytes >= v413 )
                                {
                                  v412 = RtlULongLongAdd((unsigned __int64)j, v413, (unsigned __int64 *)&j);
                                  if ( v412 < 0 )
                                    goto LABEL_495;
                                  v412 = RtlUIntAdd(dwBytes, v414, (unsigned int *)&dwBytes);
                                  if ( v412 < 0 )
                                    goto LABEL_495;
                                  if ( v341 - (unsigned int)dwBytes >= v415 )
                                  {
                                    v412 = RtlUIntAdd(dwBytes, v415, (unsigned int *)&dwBytes);
                                    if ( v412 < 0 )
                                      goto LABEL_495;
                                    v418 = j;
                                    v419 = (unsigned int)v417;
                                    if ( (unsigned __int64)v341 + v416 >= (unsigned __int64)j + v417
                                      && v416 + v341 - (unsigned __int64)j - v417 < 8 )
                                    {
                                      v813 = 0;
                                      v420 = 0LL;
                                      v412 = 0;
                                      if ( !j )
                                        goto LABEL_484;
                                      v412 = RtlULongLongAdd(
                                               (unsigned __int64)j,
                                               (unsigned int)v417,
                                               (unsigned __int64 *)&v832);
                                      if ( v412 < 0 )
                                        goto LABEL_492;
                                      v422 = v832;
                                      if ( v418 < v832 )
                                      {
                                        while ( 1 )
                                        {
                                          v412 = RtlULongLongAdd(v421, 4LL, (unsigned __int64 *)&v832);
                                          if ( v412 < 0 )
                                            goto LABEL_492;
                                          if ( (unsigned __int64)v832 > v424 )
                                            goto LABEL_487;
                                          v425 = RtlUIntAdd(4u, *v423, (unsigned int *)&Src);
                                          v412 = v425;
                                          if ( v425 >= 0 )
                                            v427 = (unsigned int)Src;
                                          v883 = v427;
                                          if ( v425 < 0 )
                                            goto LABEL_492;
                                          v412 = RtlULongLongAdd(v426, v427, &v851);
                                          if ( v412 < 0 )
                                            goto LABEL_492;
                                          v421 = v851;
                                          if ( v851 > (unsigned __int64)v422 )
                                            goto LABEL_487;
                                          ++v813;
                                          if ( v851 >= (unsigned __int64)v422 )
                                          {
                                            LODWORD(v417) = v419;
                                            break;
                                          }
                                        }
                                      }
                                      if ( (void *)v421 == v422 )
                                      {
LABEL_484:
                                        if ( (_DWORD)v417 )
                                        {
                                          v428 = GetProcessHeap();
                                          v420 = HeapAlloc(v428, 8u, v419);
                                          if ( !v420 )
                                          {
                                            v412 = -1073741801;
                                            goto LABEL_492;
                                          }
                                          v412 = 0;
                                        }
                                        if ( v418 )
                                          memcpy_0(v420, v418, v419);
                                        LODWORD(v838[0]) = v813;
                                        v838[1] = v420;
LABEL_492:
                                        if ( v412 < 0 || v819 == LODWORD(v838[0]) )
                                          goto LABEL_495;
                                        goto LABEL_494;
                                      }
LABEL_487:
                                      v412 = -1073741811;
LABEL_495:
                                      v2 = v412 | 0x10000000;
                                      LODWORD(v810) = v2;
LABEL_496:
                                      v167 = v830;
                                      goto LABEL_497;
                                    }
                                  }
                                }
                              }
LABEL_494:
                              v412 = -1073741762;
                              goto LABEL_495;
                            }
                            if ( v815 == -4LL )
                            {
                              *(_DWORD *)v317 = 0;
                              v317[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v317 = v306;
                              v318 = GetProcessHeap();
                              v319 = HeapAlloc(v318, 8u, v306);
                              if ( !v319 )
                              {
LABEL_388:
                                v305 = -1073741801;
                                goto LABEL_400;
                              }
                              v317[1] = v319;
                              memcpy_0(v319, (const void *)(v815 + 4), v306);
                            }
                            v320 = (const void *)(v944 + 4);
                            if ( v944 == -4LL )
                            {
                              *((_DWORD *)v317 + 4) = 0;
                              v317[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v317 + 4) = v309;
                              v321 = GetProcessHeap();
                              v322 = HeapAlloc(v321, 8u, v309);
                              if ( !v322 )
                                goto LABEL_388;
                              v317[3] = v322;
                              memcpy_0(v322, v320, v309);
                            }
                            v323 = Src;
                            if ( Src )
                            {
                              *((_DWORD *)v317 + 8) = v314;
                              v324 = GetProcessHeap();
                              v325 = HeapAlloc(v324, 8u, v314);
                              if ( !v325 )
                                goto LABEL_388;
                              v317[5] = v325;
                              memcpy_0(v325, v323, v314);
                            }
                            else
                            {
                              *((_DWORD *)v317 + 8) = 0;
                              v317[5] = 0LL;
                            }
                            pcchLength = (size_t)v317;
                            v305 = 0;
                            v317 = 0LL;
LABEL_400:
                            if ( v317 )
                            {
                              v326 = (void *)v317[1];
                              if ( v326 )
                              {
                                v327 = GetProcessHeap();
                                HeapFree(v327, 0, v326);
                                v317[1] = 0LL;
                              }
                              v328 = (void *)v317[3];
                              if ( v328 )
                              {
                                v329 = GetProcessHeap();
                                HeapFree(v329, 0, v328);
                                v317[3] = 0LL;
                              }
                              v330 = (void *)v317[5];
                              if ( v330 )
                              {
                                v331 = GetProcessHeap();
                                HeapFree(v331, 0, v330);
                                v317[5] = 0LL;
                              }
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v317);
                            }
                            goto LABEL_408;
                          }
LABEL_366:
                          v305 = -1073741762;
LABEL_419:
                          v167 = 0LL;
                          goto LABEL_420;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v305 = -1073741675;
        goto LABEL_419;
      }
      v2 = -2147467259;
    }
    LODWORD(v810) = v2;
    goto LABEL_361;
  }
LABEL_497:
  v429 = v818;
  if ( v818 )
  {
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v429);
  }
  v431 = v869;
  if ( v869 )
  {
    v432 = (void *)*((_QWORD *)v869 + 1);
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      v431[1] = 0LL;
    }
    v434 = (void *)v431[3];
    if ( v434 )
    {
      v435 = GetProcessHeap();
      HeapFree(v435, 0, v434);
      v431[3] = 0LL;
    }
    v436 = (void *)v431[5];
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v431[5] = 0LL;
    }
    v438 = GetProcessHeap();
    HeapFree(v438, 0, v431);
    v869 = 0LL;
  }
  v439 = v848;
  if ( v848 )
  {
    v440 = GetProcessHeap();
    HeapFree(v440, 0, v439);
  }
  v441 = (void *)v815;
  if ( v815 )
  {
    v442 = GetProcessHeap();
    HeapFree(v442, 0, v441);
  }
  if ( v167 )
  {
    v443 = (void *)v167[1];
    if ( v443 )
    {
      v444 = GetProcessHeap();
      HeapFree(v444, 0, v443);
      v167[1] = 0LL;
    }
    v445 = (void *)v167[3];
    if ( v445 )
    {
      v446 = GetProcessHeap();
      HeapFree(v446, 0, v445);
      v167[3] = 0LL;
    }
    v447 = (void *)v167[5];
    if ( v447 )
    {
      v448 = GetProcessHeap();
      HeapFree(v448, 0, v447);
      v167[5] = 0LL;
    }
    v449 = GetProcessHeap();
    HeapFree(v449, 0, v167);
  }
  v450 = v825;
  if ( v825 )
  {
    v451 = GetProcessHeap();
    HeapFree(v451, 0, v450);
  }
  if ( v2 < 0 )
    goto LABEL_136;
  if ( !LODWORD(v838[0]) )
  {
LABEL_523:
    v2 = -1073425151;
LABEL_524:
    LODWORD(v810) = v2;
    goto LABEL_136;
  }
  v452 = 4LL;
  if ( v838[1] )
  {
    pcchLength = (size_t)v838[1];
    LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v838[1], 4LL, &pcchLength);
    v2 = v810;
    if ( (v810 & 0x80000000) != 0LL )
    {
      v453 = v885;
      v454 = v907;
    }
    else
    {
      v454 = (int *)pcchLength;
      v885 = v453;
      if ( !v453 )
        v454 = 0LL;
      v907 = v454;
    }
    if ( (v810 & 0x80000000) != 0LL )
      goto LABEL_136;
    if ( v453 != (_DWORD)v452 )
      goto LABEL_534;
    v836 = *v454;
  }
  else
  {
    v2 = -1073741811;
    LODWORD(v810) = -1073741811;
  }
  if ( v2 < 0 )
    goto LABEL_136;
  v2 = v836;
  if ( v836 == -805306333 )
    v2 = -2147024774;
  LODWORD(v810) = v2;
  v836 = v2;
  if ( v2 == -2147024774 || v2 >= 0 )
  {
    if ( LODWORD(v838[0]) != 6 )
    {
      v2 = -1073425151;
LABEL_596:
      LODWORD(v810) = v2;
      goto LABEL_597;
    }
    if ( v838[1] )
    {
      v455 = v838[1];
      j = v838[1];
      do
      {
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v455, v452, (unsigned __int64 *)&j);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          goto LABEL_553;
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v456, (unsigned __int64 *)&j);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          goto LABEL_553;
        v455 = j;
      }
      while ( v457 == -1 );
      LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v452, (unsigned __int64 *)&j);
      v2 = v810;
      if ( (v810 & 0x80000000) != 0LL )
      {
LABEL_553:
        v458 = v887;
        v459 = v908;
        goto LABEL_554;
      }
      v459 = j;
      v887 = v458;
      if ( !v458 )
        v459 = 0LL;
      v908 = v459;
LABEL_554:
      if ( v2 < 0 )
        goto LABEL_597;
      if ( v458 != 8 )
        goto LABEL_595;
      v913 = *v459;
    }
    else
    {
      v2 = -1073741811;
      LODWORD(v810) = -1073741811;
    }
    if ( v2 >= 0 )
    {
      if ( v838[1] )
      {
        v460 = v838[1];
        j = v838[1];
        do
        {
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v460, v452, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_568;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v461, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_568;
          v460 = j;
        }
        while ( (unsigned int)(v462 + 1) < 2 );
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v452, (unsigned __int64 *)&j);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
LABEL_568:
          v463 = v888;
          v464 = v909;
          goto LABEL_569;
        }
        v464 = j;
        v888 = v463;
        if ( !v463 )
          v464 = 0LL;
        v909 = v464;
LABEL_569:
        if ( v2 < 0 )
          goto LABEL_597;
        if ( v463 != (_DWORD)v452 )
          goto LABEL_595;
        v892 = *v464;
      }
      else
      {
        v2 = -1073741811;
        LODWORD(v810) = -1073741811;
      }
      if ( v2 >= 0 )
      {
        if ( !v838[1] )
        {
          v2 = -1073741811;
          goto LABEL_596;
        }
        v465 = v838[1];
        j = v838[1];
        while ( 1 )
        {
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v465, v452, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            break;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v466, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            break;
          v465 = j;
          if ( (unsigned int)(v467 + 1) >= 3 )
          {
            LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v452, (unsigned __int64 *)&j);
            v2 = v810;
            if ( (v810 & 0x80000000) == 0LL )
            {
              v469 = j;
              v889 = v468;
              if ( !v468 )
                v469 = 0LL;
              v910 = v469;
            }
            break;
          }
        }
        if ( v2 < 0 )
          goto LABEL_597;
        v470 = (unsigned int *)v838[1];
        j = v838[1];
        do
        {
          v471 = *v470;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v470, 4LL, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_592;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v471, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_592;
          v470 = (unsigned int *)j;
        }
        while ( (unsigned int)(v472 + 1) < 4 );
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
LABEL_592:
          v473 = v890;
          v474 = v911;
          goto LABEL_593;
        }
        v474 = (unsigned int *)j;
        v890 = v473;
        if ( !v473 )
          v474 = 0LL;
        v911 = v474;
LABEL_593:
        if ( v2 < 0 )
        {
          v475 = v877;
        }
        else
        {
          if ( v473 != 4 )
          {
LABEL_595:
            v2 = -1073741789;
            goto LABEL_596;
          }
          v475 = *v474;
          v877 = *v474;
        }
        if ( v2 < 0 )
          goto LABEL_597;
        v476 = (unsigned int *)v838[1];
        j = v838[1];
        do
        {
          v477 = *v476;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v476, 4LL, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_609;
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, v477, (unsigned __int64 *)&j);
          v2 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_609;
          v476 = (unsigned int *)j;
        }
        while ( (unsigned int)(v480 + 1) < 5 );
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v2 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
LABEL_609:
          v481 = v891;
          v482 = v912;
          goto LABEL_610;
        }
        v482 = j;
        v891 = v481;
        if ( !v481 )
          v482 = 0LL;
        v912 = v482;
LABEL_610:
        if ( v2 < 0 )
        {
          v483 = v866;
          goto LABEL_614;
        }
        if ( v481 == 4 )
        {
          v483 = *v482;
          v866 = *v482;
LABEL_614:
          if ( v2 < 0 )
            goto LABEL_136;
          if ( v894 != v913 )
            goto LABEL_523;
          v864 = v892;
          v863 = v475;
          v842 = v483;
          if ( v475 <= 4 && v478 <= 4 )
          {
            memcpy_0(v895, v479, v478);
            if ( v836 )
              v2 = v836;
            goto LABEL_524;
          }
          v2 = -2147024774;
          LODWORD(v810) = -2147024774;
          goto LABEL_597;
        }
LABEL_534:
        v2 = -1073741789;
        goto LABEL_524;
      }
    }
  }
LABEL_597:
  v4 = *(void **)v814;
LABEL_137:
  Size = 0LL;
  v101 = lpMem;
  if ( lpMem )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v101);
    lpMem = 0LL;
  }
  v838[0] = 0LL;
  v103 = v838[1];
  if ( v838[1] )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v103);
    v838[1] = 0LL;
  }
  if ( v4 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v4);
  }
  v106 = v858;
  if ( v858 )
  {
    v107 = GetProcessHeap();
    HeapFree(v107, 0, v106);
  }
  if ( v2 < 0 )
    goto LABEL_3;
  if ( v842 )
  {
    v823 = 0LL;
    v108 = 0LL;
    *(_OWORD *)v871 = 0LL;
    v914 = &unk_1806FFBE0;
    v109 = 0LL;
    v110 = GetProcessHeap();
    v111 = HeapAlloc(v110, 8u, 0xA0uLL);
    v112 = v111;
    if ( !v111 )
    {
LABEL_646:
      v822 = 0LL;
      v500 = v823;
      if ( v823 )
      {
        v501 = GetProcessHeap();
        HeapFree(v501, 0, v500);
        v823 = 0LL;
      }
      v871[0] = 0LL;
      v502 = v871[1];
      if ( v871[1] )
      {
        v503 = GetProcessHeap();
        HeapFree(v503, 0, v502);
        v871[1] = 0LL;
      }
      if ( v108 )
      {
        v504 = GetProcessHeap();
        HeapFree(v504, 0, v108);
      }
      if ( v109 )
      {
        v505 = GetProcessHeap();
        HeapFree(v505, 0, v109);
      }
      goto LABEL_654;
    }
    v113 = v914;
    v818 = v111;
    *v111 = *v914;
    v111[1] = v113[1];
    v111[2] = v113[2];
    v111[3] = v113[3];
    v111[4] = v113[4];
    v111[5] = v113[5];
    v111[6] = v113[6];
    v111[7] = v113[7];
    v111[8] = v113[8];
    v111[9] = v113[9];
    v915 = &unk_1806FFB28;
    v114 = GetProcessHeap();
    v115 = HeapAlloc(v114, 8u, 8uLL);
    v116 = v115;
    if ( !v115 )
      goto LABEL_645;
    v109 = v115;
    v944 = (unsigned __int64)v115;
    *v115 = *v915;
    v916 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)RtlUIntAdd(v117, 160, (unsigned int *)&Src) < 0
      || (v118 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v120 | v118) < 0)
      || (int)RtlUIntAdd(v119, v119 + 4, (unsigned int *)&Src) < 0
      || (v121 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v123 | v121) < 0)
      || (int)RtlUIntAdd(v122, v122 + 4, (unsigned int *)&Src) < 0
      || (v923 = (int)Src, v124 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v125 | v124) < 0) )
    {
LABEL_645:
      v108 = v112;
      goto LABEL_646;
    }
    HIDWORD(v822) = dwBytes;
    v126 = dwBytes;
    v127 = GetProcessHeap();
    v128 = HeapAlloc(v127, 8u, v126);
    if ( !v128 )
      goto LABEL_644;
    v823 = v128;
    LODWORD(v822) = 0;
    v893 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v128, 4LL, (unsigned __int64 *)&v827) < 0
      || v129 + 2 > (_DWORD *)((char *)v129 + HIDWORD(v822)) )
    {
      goto LABEL_644;
    }
    v131 = v827;
    *v129 = v130;
    *v131 = v893;
    v132 = v822 + 1;
    LODWORD(v822) = v822 + 1;
    if ( v823 )
    {
      v484 = (int *)v823;
      v825 = v823;
      if ( v132 )
      {
        while ( (int)RtlUIntAdd(4u, *v484, (unsigned int *)&Src) >= 0 )
        {
          v872 = (int)Src;
          if ( (int)RtlULongLongAdd(v485, (unsigned int)Src, (unsigned __int64 *)&v825) < 0 )
            break;
          v484 = (int *)v825;
          if ( v486 + 1 >= v487 )
            goto LABEL_627;
        }
        goto LABEL_644;
      }
LABEL_627:
      if ( (int)RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v827) < 0
        || v488 + 41 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
      {
        goto LABEL_644;
      }
      v489 = v827;
      v490 = v133 + 124;
      *v488 = 160;
      *v489 = *v112;
      v489[1] = v112[1];
      v489[2] = v112[2];
      v489[3] = v112[3];
      v489[4] = v112[4];
      v489[5] = v112[5];
      v489[6] = v112[6];
      *(_OWORD *)((char *)v489 + v490 - 16) = v112[7];
      *(_OWORD *)((char *)v489 + v490) = *(_OWORD *)((char *)v112 + v490);
      *(_OWORD *)((char *)v489 + v490 + 16) = *(_OWORD *)((char *)v112 + v490 + 16);
      v134 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_644;
      v872 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v822), (int)Src, (unsigned int *)&v822 + 1) < 0 )
        goto LABEL_644;
      v134 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    if ( v823 )
    {
      v493 = (int *)v823;
      v825 = v823;
      if ( v134 )
      {
        while ( (int)RtlUIntAdd(4u, *v493, (unsigned int *)&Src) >= 0 )
        {
          v873 = (int)Src;
          if ( (int)RtlULongLongAdd(v494, (unsigned int)Src, (unsigned __int64 *)&v825) < 0 )
            break;
          v493 = (int *)v825;
          if ( v496 + 1 >= v495 )
            goto LABEL_638;
        }
        goto LABEL_644;
      }
LABEL_638:
      if ( (int)RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v827) < 0
        || v497 + 3 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
      {
        goto LABEL_644;
      }
      v498 = v827;
      *v497 = 8;
      *v498 = *v116;
      v492 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(v133, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_644;
      v873 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v822), (int)Src, (unsigned int *)&v822 + 1) < 0 )
        goto LABEL_644;
      v492 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    v917 = v916;
    if ( v823 )
    {
      v506 = (int *)v823;
      v825 = v823;
      if ( v492 )
      {
        while ( (int)RtlUIntAdd(4u, *v506, (unsigned int *)&Src) >= 0 )
        {
          v874 = (int)Src;
          if ( (int)RtlULongLongAdd(v507, (unsigned int)Src, (unsigned __int64 *)&v825) < 0 )
            break;
          v506 = (int *)v825;
          if ( v509 + 1 >= v508 )
            goto LABEL_659;
        }
        goto LABEL_644;
      }
LABEL_659:
      if ( (int)RtlULongLongAdd((unsigned __int64)v506, 4LL, (unsigned __int64 *)&v827) < 0
        || v510 + 3 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
      {
        goto LABEL_644;
      }
      v511 = v827;
      *v510 = 8;
      *v511 = v917;
    }
    else
    {
      if ( (int)RtlUIntAdd(v491, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_644;
      v874 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v822), (int)Src, (unsigned int *)&v822 + 1) < 0 )
        goto LABEL_644;
    }
    LODWORD(v822) = v822 + 1;
    if ( (int)RtlUIntAdd(v499, v499, (unsigned int *)&Src) >= 0 )
    {
      v820 = (int)Src;
      if ( (int)RtlUIntAdd(v512, 8, (unsigned int *)&Src) >= 0 )
      {
        v922 = (int)Src;
        if ( (int)RtlUIntAdd(v513, (int)Src, (unsigned int *)&v820) >= 0 )
        {
          v814[0] = v820;
          v837 = 0LL;
          v514 = 0LL;
          v813 = 0;
          v870 = 0LL;
          v848 = 0LL;
          LODWORD(Src) = 0;
          v858 = 0LL;
          v829 = 0;
          v825 = 0LL;
          pcchLength = 0LL;
          v841 = 0;
          v918 = __rdtsc();
          v835 = 8;
          v515 = RtlUIntAdd(8u, SHIDWORD(v822), &v835);
          if ( v515 >= 0 )
          {
            v518 = (v835 + 7) & 0xFFFFFFF8;
            if ( v518 >= v835 )
            {
              v835 = (v835 + 7) & 0xFFFFFFF8;
              v519 = v518;
              v520 = GetProcessHeap();
              v521 = HeapAlloc(v520, 8u, v519);
              if ( v521 )
              {
                v815 = (size_t)v521;
                *v521 = v822;
                v515 = RtlULongLongAdd((unsigned __int64)v521, 4LL, &v815);
                if ( v515 < 0
                  || (v523 = v815, *(_DWORD *)v815 = HIDWORD(v822), v515 = RtlULongLongAdd(v523, v522, &v815), v515 < 0) )
                {
                  v517 = 0LL;
                  v516 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v521 + v835 - 8) = v918;
                  memcpy_0((void *)v815, v823, HIDWORD(v822));
                  v516 = v835;
                  v517 = v521;
                  v837 = v521;
                  v521 = 0LL;
                  v813 = v835;
                }
                if ( v521 )
                {
                  v524 = GetProcessHeap();
                  HeapFree(v524, 0, v521);
                  v516 = v813;
                  v517 = v837;
                }
              }
              else
              {
                v515 = -1073741801;
                v516 = 0;
                v517 = 0LL;
              }
            }
            else
            {
              v515 = -1073741675;
            }
          }
          v525 = v515 | 0x10000000;
          if ( v525 < 0 )
            goto LABEL_952;
          v884 = 0LL;
          v526 = 0LL;
          if ( !v517 )
          {
            v527 = -1073741811;
            goto LABEL_735;
          }
          v528 = v516;
          v851 = v516;
          if ( !v516
            || (v826 = v516 + 8LL, v529 = (size_t *)DirectUI::HAlloc((DirectUI *)v826), (v815 = (size_t)v529) == 0) )
          {
            v527 = -1073741823;
LABEL_725:
            v607 = v884;
            if ( v884 )
            {
              v608 = GetProcessHeap();
              HeapFree(v608, 0, v607);
              v884 = 0LL;
            }
            if ( v526 )
            {
              v609 = (void *)v526[1];
              if ( v609 )
              {
                v610 = GetProcessHeap();
                HeapFree(v610, 0, v609);
                v526[1] = 0LL;
              }
              v611 = (void *)v526[3];
              if ( v611 )
              {
                v612 = GetProcessHeap();
                HeapFree(v612, 0, v611);
                v526[3] = 0LL;
              }
              v613 = (void *)v526[5];
              if ( v613 )
              {
                v614 = GetProcessHeap();
                HeapFree(v614, 0, v613);
                v526[5] = 0LL;
              }
              v615 = GetProcessHeap();
              HeapFree(v615, 0, v526);
            }
LABEL_735:
            v525 = v527 | 0x10000000;
            if ( v525 < 0 )
              goto LABEL_952;
            v616 = (const void **)v870;
            LODWORD(dwBytes) = 4;
            v617 = RtlUIntAdd(4u, *(_DWORD *)v870, (unsigned int *)&dwBytes);
            if ( v617 < 0
              || (v617 = RtlUIntAdd(dwBytes, v618, (unsigned int *)&dwBytes), v617 < 0)
              || (v617 = RtlUIntAdd(dwBytes, *((_DWORD *)v616 + 4), (unsigned int *)&dwBytes), v617 < 0)
              || (v617 = RtlUIntAdd(dwBytes, v619, (unsigned int *)&dwBytes), v617 < 0) )
            {
              v620 = v856;
            }
            else
            {
              v617 = RtlUIntAdd(dwBytes, *((_DWORD *)v616 + 8), (unsigned int *)&dwBytes);
              v620 = v856;
              if ( v617 >= 0 )
                v620 = dwBytes;
              v856 = v620;
            }
            if ( v617 >= 0 )
            {
              v621 = v620;
              v622 = GetProcessHeap();
              v623 = HeapAlloc(v622, 8u, v621);
              if ( v623 )
              {
                *v623 = *(_DWORD *)v616;
                j = v623;
                v617 = RtlULongLongAdd((unsigned __int64)v623, 4LL, (unsigned __int64 *)&j);
                if ( v617 >= 0 )
                {
                  memcpy_0(j, v616[1], *(unsigned int *)v616);
                  v617 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v616, (unsigned __int64 *)&j);
                  if ( v617 >= 0 )
                  {
                    v624 = j;
                    *(_DWORD *)j = *((_DWORD *)v616 + 4);
                    v617 = RtlULongLongAdd((unsigned __int64)v624, 4LL, (unsigned __int64 *)&j);
                    if ( v617 >= 0 )
                    {
                      memcpy_0(j, v616[3], *((unsigned int *)v616 + 4));
                      v617 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v616 + 4), (unsigned __int64 *)&j);
                      if ( v617 >= 0 )
                      {
                        v625 = j;
                        *(_DWORD *)j = *((_DWORD *)v616 + 8);
                        v617 = RtlULongLongAdd((unsigned __int64)v625, 4LL, (unsigned __int64 *)&j);
                        if ( v617 >= 0 )
                        {
                          memcpy_0(j, v616[5], *((unsigned int *)v616 + 8));
                          v617 = RtlULongLongAdd(
                                   (unsigned __int64)j,
                                   *((unsigned int *)v616 + 8),
                                   (unsigned __int64 *)&j);
                          if ( v617 >= 0 )
                          {
                            v848 = v623;
                            v623 = 0LL;
                            LODWORD(Src) = v856;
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
                }
              }
              else
              {
                v617 = -1073741801;
              }
            }
            v525 = v617 | 0x10000000;
            if ( v525 < 0 )
              goto LABEL_952;
            v919 = 0LL;
            v875 = 0;
            v920 = 0LL;
            v876 = 0;
            v840 = 8;
            v627 = RtlUIntAdd(8u, v814[0], &v840);
            v525 = v627 | 0x10000000;
            if ( v627 >= 0 )
            {
              v629 = (v840 + 7) & 0xFFFFFFF8;
              if ( v629 >= v840 )
              {
                v868 = (v840 + 7) & 0xFFFFFFF8;
                v630 = RtlUIntAdd(v629, v628, &v868);
                v631 = v860;
                v525 = v630;
                if ( v630 >= 0 )
                  v631 = v868;
                v860 = v631;
              }
              else
              {
                v525 = -1073741675;
              }
              if ( v525 < 0 )
                goto LABEL_952;
              if ( !v823 || (unsigned int)v822 <= 1 )
                goto LABEL_765;
              v632 = (unsigned int *)v823;
              v633 = 0;
              j = v823;
              while ( 1 )
              {
                v634 = *v632;
                v525 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (unsigned __int64 *)&j);
                if ( v525 < 0 )
                  break;
                v525 = RtlULongLongAdd((unsigned __int64)j, v634, (unsigned __int64 *)&j);
                if ( v525 < 0 )
                  break;
                v632 = (unsigned int *)j;
                if ( ++v633 )
                {
                  v635 = *(_DWORD *)j;
                  v525 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v525 >= 0 )
                  {
                    v636 = j;
                    v875 = v635;
                    if ( !v635 )
                      v636 = 0LL;
                    v919 = v636;
                  }
                  break;
                }
              }
              if ( v525 < 0 )
                goto LABEL_952;
              if ( (unsigned int)v822 > 2 )
              {
                v637 = (unsigned int *)v823;
                v638 = 0;
                j = v823;
                while ( 1 )
                {
                  v639 = *v637;
                  v525 = RtlULongLongAdd((unsigned __int64)v637, 4LL, (unsigned __int64 *)&j);
                  if ( v525 < 0 )
                    break;
                  v525 = RtlULongLongAdd((unsigned __int64)j, v639, (unsigned __int64 *)&j);
                  if ( v525 < 0 )
                    break;
                  v637 = (unsigned int *)j;
                  if ( (unsigned int)++v638 >= 2 )
                  {
                    v641 = *(_DWORD *)j;
                    v525 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v525 >= 0 )
                    {
                      v642 = j;
                      v876 = v641;
                      if ( !v641 )
                        v642 = 0LL;
                      v920 = v642;
                    }
                    break;
                  }
                }
                if ( v525 < 0 )
                  goto LABEL_952;
                LODWORD(dwBytes) = 4;
                v525 = RtlUIntAdd(4u, v640, (unsigned int *)&dwBytes);
                if ( v525 < 0
                  || (v525 = RtlUIntAdd(dwBytes, v643, (unsigned int *)&dwBytes), v525 < 0)
                  || (v525 = RtlUIntAdd(dwBytes, v644, (unsigned int *)&dwBytes), v525 < 0)
                  || (v525 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v525 < 0) )
                {
                  v646 = v861;
                }
                else
                {
                  v525 = RtlUIntAdd(dwBytes, v645, (unsigned int *)&dwBytes);
                  v646 = v861;
                  if ( v525 >= 0 )
                    v646 = dwBytes;
                  v861 = v646;
                }
                if ( v525 < 0 )
                  goto LABEL_952;
                if ( v646 > 0x400000 )
                {
                  v525 = -2147418113;
LABEL_952:
                  v777 = v837;
                  if ( v837 )
                  {
                    v778 = GetProcessHeap();
                    HeapFree(v778, 0, v777);
                  }
                  v779 = v870;
                  if ( v870 )
                  {
                    v780 = (void *)*((_QWORD *)v870 + 1);
                    if ( v780 )
                    {
                      v781 = GetProcessHeap();
                      HeapFree(v781, 0, v780);
                      v779[1] = 0LL;
                    }
                    v782 = (void *)v779[3];
                    if ( v782 )
                    {
                      v783 = GetProcessHeap();
                      HeapFree(v783, 0, v782);
                      v779[3] = 0LL;
                    }
                    v784 = (void *)v779[5];
                    if ( v784 )
                    {
                      v785 = GetProcessHeap();
                      HeapFree(v785, 0, v784);
                      v779[5] = 0LL;
                    }
                    v786 = GetProcessHeap();
                    HeapFree(v786, 0, v779);
                    v870 = 0LL;
                  }
                  v787 = v848;
                  if ( v848 )
                  {
                    v788 = GetProcessHeap();
                    HeapFree(v788, 0, v787);
                  }
                  v789 = v858;
                  if ( v858 )
                  {
                    v790 = GetProcessHeap();
                    HeapFree(v790, 0, v789);
                  }
                  if ( v514 )
                  {
                    v791 = (void *)v514[1];
                    if ( v791 )
                    {
                      v792 = GetProcessHeap();
                      HeapFree(v792, 0, v791);
                      v514[1] = 0LL;
                    }
                    v793 = (void *)v514[3];
                    if ( v793 )
                    {
                      v794 = GetProcessHeap();
                      HeapFree(v794, 0, v793);
                      v514[3] = 0LL;
                    }
                    v795 = (void *)v514[5];
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v514[5] = 0LL;
                    }
                    v797 = GetProcessHeap();
                    HeapFree(v797, 0, v514);
                  }
                  v798 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v799 = GetProcessHeap();
                    HeapFree(v799, 0, v798);
                  }
                  if ( v525 >= 0 )
                  {
                    if ( LODWORD(v871[0]) )
                    {
                      v800 = (unsigned int *)v871[1];
                      if ( v871[1] )
                      {
                        pcchLength = (size_t)v871[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v871[1], 4LL, &pcchLength) >= 0 )
                        {
                          v804 = (int *)pcchLength;
                          v900 = v802;
                          if ( !v802 )
                            v804 = 0LL;
                          v937 = v804;
                          if ( v802 == (_DWORD)v803 )
                          {
                            v906 = *v804;
                            if ( v906 >= 0 && v801 > 1 )
                            {
                              for ( j = v800;
                                    (int)RtlULongLongAdd((unsigned __int64)v800, v803, (unsigned __int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v800, (unsigned __int64 *)&j) >= 0;
                                    v800 = (unsigned int *)j )
                              {
                                if ( v805 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v803, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v807 = j;
                                    v897 = v806;
                                    if ( !v806 )
                                      v807 = 0LL;
                                    v938 = v807;
                                    if ( v806 == 8 )
                                      v939 = *v807;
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
                  v109 = (void *)v944;
                  v108 = v818;
                  goto LABEL_646;
                }
                v829 = v646;
              }
              else
              {
LABEL_765:
                v525 = -1073741811;
              }
            }
            if ( v525 < 0 )
              goto LABEL_952;
            v647 = v829;
            v648 = GetProcessHeap();
            v649 = (int *)HeapAlloc(v648, 8u, v647);
            if ( v649 )
            {
              v650 = v649;
              v858 = v649;
              v525 = 0x10000000;
            }
            else
            {
              v525 = -805306345;
              v650 = 0LL;
            }
            if ( v525 < 0 )
              goto LABEL_952;
            if ( !v848 || !v650 )
            {
              v525 = -2147024809;
              goto LABEL_952;
            }
            v924[0] = v848;
            v925 = (int)Src;
            v926 = v829;
            v924[1] = v650;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v653 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v654 = ((__int64 (__fastcall *)(__int64, _QWORD *))v653)(134LL, v924);
              v652 = v829;
              v525 = v654 | 0x10000000;
              if ( v654 >= 0 )
                v652 = v926;
              v829 = v652;
            }
            else
            {
              v651 = GetLastError();
              v525 = v651;
              if ( v651 > 0 )
                v525 = (unsigned __int16)v651 | 0x80070000;
              if ( v525 >= 0 )
                v525 = -2147467259;
              v652 = v829;
            }
            if ( v525 == -805306333 )
            {
              v525 = -2147024774;
              goto LABEL_952;
            }
            if ( v525 < 0 )
              goto LABEL_952;
            j = 0LL;
            if ( v652 < 4 )
              goto LABEL_820;
            v656 = (unsigned int)*v650;
            v657 = v650 + 1;
            v814[0] = *v650;
            if ( v650 + 1 >= v650 )
            {
              if ( v652 - 4 < (unsigned int)v656 )
                goto LABEL_820;
              v658 = (unsigned int *)((char *)v657 + v656);
              v815 = v656;
              v826 = (SIZE_T)v657 + v656;
              if ( (int *)((char *)v657 + v656) >= v657 && (unsigned int)v656 < 0xFFFFFFFC )
              {
                if ( v652 - ((_DWORD)v656 + 4) < 4 )
                  goto LABEL_820;
                v659 = *v658;
                v660 = v658 + 1;
                if ( v658 + 1 >= v658 )
                {
                  v661 = v656 + 8;
                  if ( (int)v656 + 8 >= (unsigned int)(v656 + 4) )
                  {
                    if ( v652 - v661 < (unsigned int)v659 )
                      goto LABEL_820;
                    v662 = (unsigned int *)((char *)v660 + v659);
                    if ( (unsigned int *)((char *)v660 + v659) >= v660 )
                    {
                      v663 = v661 + v659;
                      if ( v661 + (unsigned int)v659 >= v661 )
                      {
                        if ( v652 - v663 < 4 )
                          goto LABEL_820;
                        v664 = *v662;
                        v832 = v662 + 1;
                        if ( v662 + 1 >= v662 )
                        {
                          v665 = v663 + 4;
                          if ( v663 + 4 >= v663 )
                          {
                            if ( v652 - v665 < (unsigned int)v664 )
                              goto LABEL_820;
                            if ( v665 + (unsigned int)v664 >= v665 )
                            {
                              if ( v652 == v665 + (_DWORD)v664 && (unsigned int)(v664 + v659 + v656) + 12LL == v652 )
                              {
                                v666 = GetProcessHeap();
                                v667 = HeapAlloc(v666, 8u, 0x30uLL);
                                v668 = v667;
                                if ( !v667 )
                                {
                                  v655 = -1073741801;
LABEL_862:
                                  v514 = (size_t *)j;
                                  v685 = 0LL;
                                  if ( v655 < 0 )
                                  {
                                    v685 = j;
                                    v514 = 0LL;
                                  }
                                  v825 = v514;
                                  if ( v685 )
                                  {
                                    v686 = (void *)v685[1];
                                    if ( v686 )
                                    {
                                      v687 = GetProcessHeap();
                                      HeapFree(v687, 0, v686);
                                      v685[1] = 0LL;
                                    }
                                    v688 = (void *)v685[3];
                                    if ( v688 )
                                    {
                                      v689 = GetProcessHeap();
                                      HeapFree(v689, 0, v688);
                                      v685[3] = 0LL;
                                    }
                                    v690 = (void *)v685[5];
                                    if ( v690 )
                                    {
                                      v691 = GetProcessHeap();
                                      HeapFree(v691, 0, v690);
                                      v685[5] = 0LL;
                                    }
                                    v692 = GetProcessHeap();
                                    HeapFree(v692, 0, v685);
                                    v825 = v514;
                                  }
LABEL_873:
                                  v525 = v655 | 0x10000000;
                                  if ( v525 < 0 )
                                    goto LABEL_952;
                                  v693 = 0LL;
                                  v694 = 0;
                                  v857 = 0LL;
                                  if ( !v514 || (v815 = v514[1]) == 0 || !*(_DWORD *)v514 )
                                  {
                                    v525 = -805306355;
                                    goto LABEL_952;
                                  }
                                  v695 = *(unsigned int *)v514;
                                  LODWORD(v830) = 0;
                                  if ( v695 )
                                  {
                                    v696 = v695 - 8;
                                    v832 = (void *)v696;
                                    v697 = (unsigned __int64)DirectUI::HAlloc((DirectUI *)v696);
                                    v851 = v697;
                                    v699 = (DirectUI *)v697;
                                    if ( v697 )
                                    {
                                      v700 = (unsigned __int8 *)v815;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      LOBYTE(v698) = 0;
                                      v812 = 0;
                                      v701 = 0;
                                      v702 = v696 & 7;
                                      if ( (v696 & 7) != 0 )
                                      {
                                        v813 = 0;
                                        v821 = 0;
                                        v703 = 56;
                                        do
                                        {
                                          v704 = *v700++;
                                          if ( v701 >= 4 )
                                          {
                                            v705 = (v704 << v703) | v821;
                                            v821 = v705;
                                          }
                                          else
                                          {
                                            v705 = v821;
                                            LODWORD(v693) = (v704 << (v703 - 32)) | v693;
                                          }
                                          ++v701;
                                          v703 -= 8;
                                        }
                                        while ( v701 < (int)v702 );
                                        v813 = v693;
                                        v706 = v693;
                                        v707 = v705 ^ 0x699A899C;
                                        v701 = v706 ^ 0x92F65A5;
                                        v708 = v701;
                                        v709 = v705 ^ 0x699A899C;
                                        if ( (v696 & 7) != 0 )
                                        {
                                          v710 = v699;
                                          do
                                          {
                                            v826 = (SIZE_T)(v710 + 1);
                                            if ( v694 >= 4 )
                                            {
                                              v709 = __ROL4__(v709, 8);
                                              v711 = v709;
                                            }
                                            else
                                            {
                                              v708 = __ROL4__(v708, 8);
                                              v711 = v708;
                                            }
                                            *v710 = v711;
                                            ++v694;
                                            v698 = v826;
                                            v710 = (_BYTE *)v826;
                                          }
                                          while ( v694 < (int)v702 );
                                          v697 = v826;
                                          LOBYTE(v698) = 0;
                                          v694 = 0;
                                        }
                                        else
                                        {
                                          v697 = (unsigned __int64)v699;
                                        }
                                        if ( v702 <= 4 )
                                        {
                                          LODWORD(v693) = 0;
                                          if ( v702 < 4 )
                                            v701 = (unsigned int)v701 >> (8 * (4 - v702)) << (8 * (4 - v702));
                                        }
                                        else
                                        {
                                          LODWORD(v693) = v707 >> (8 * (8 - v702)) << (8 * (8 - v702));
                                        }
                                      }
                                      else
                                      {
                                        v813 = 0;
                                      }
                                      v826 = v696 >> 3;
                                      if ( v696 >> 3 )
                                      {
                                        v712 = (_BYTE *)(v697 + 7);
                                        v713 = HIDWORD(j);
                                        v714 = v700 + 2;
                                        v715 = v826;
                                        v814[0] = WORD1(j);
                                        v716 = HIDWORD(j) ^ 0xAB69605E;
                                        v717 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        LODWORD(v698) = v813;
                                        v819 = WORD2(j);
                                        do
                                        {
                                          v718 = *(v714 - 1) | (*(v714 - 2) << 8);
                                          v719 = v714[2] << 8;
                                          v720 = *v714;
                                          v714 += 8;
                                          v721 = *(v714 - 7) | ((v720 | (v718 << 8)) << 8);
                                          v722 = v721 ^ v701;
                                          v723 = *(v714 - 3) | ((*(v714 - 4) | ((*(v714 - 5) | v719) << 8)) << 8);
                                          v724 = v716 ^ v722 ^ v723 ^ v693;
                                          v725 = (__ROL4__(v724, 10) + v717 * __ROL4__(v724 + 1419157410, 5)) ^ v722;
                                          v726 = (WORD1(j) * __ROR4__(v713 + v725, 9) - __ROL4__(v725, 2)) ^ v724;
                                          v727 = (dwBytes * (v726 - v819) - (v726 >> 13)) ^ v725;
                                          v728 = (HIWORD(j) * __ROL4__(v727 ^ WORD1(j), 6) - __ROL4__(v727, 2)) ^ v726;
                                          v729 = (v713 - (v728 ^ 0xAB69605E)) ^ v727;
                                          v730 = (v814[0] * (v729 ^ v819)) ^ __ROR4__(v729, 6) ^ v728;
                                          v731 = (__ROL4__(v730, 2) + dwBytes * __ROR4__(v713 + v730, 15)) ^ v729;
                                          v732 = (HIWORD(j) * __ROR4__(v731 + 1419157410, 14) - __ROL4__(v731, 8)) ^ v730;
                                          v733 = __ROR4__(v732, 10) ^ (v819 * __ROR4__(v732 ^ 0xAB69605E, 12)) ^ v731;
                                          v734 = (v733 >> 10) ^ (WORD1(j) * (v733 ^ HIWORD(j))) ^ v732;
                                          v735 = (HIWORD(j) * (dwBytes + __ROR4__(~v734, 5))) ^ v733;
                                          v736 = v734 ^ (v735 - HIWORD(j)) ^ 0xAB69605E;
                                          v737 = ((v736 >> 2) + v819 * __ROL4__(HIWORD(j) ^ v736, 2)) ^ v735;
                                          v738 = (__ROL4__(v737, 7) + WORD1(j) * __ROR4__(v737 - v713, 6)) ^ v736;
                                          v739 = (dwBytes * (v819 ^ v738) + __ROR4__(v738, 9)) ^ v737;
                                          v740 = (__ROL4__(v739, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v739, 5)) ^ v738;
                                          v741 = v713 ^ v740 ^ v739 ^ 0xAB69605E;
                                          v742 = (v819 * (__ROR4__(v741, 3) - WORD1(j))) ^ v740;
                                          v743 = (dwBytes * __ROR4__(v742 - v713, 1) - __ROR4__(v742, 6)) ^ v741;
                                          v744 = (__ROL4__(v743, 14) + HIWORD(j) * __ROL4__(v743 - 1419157410, 3)) ^ v742;
                                          v745 = (v819 * __ROL4__(v744 - 1419157410, 15) - __ROR4__(v744, 14)) ^ v743;
                                          v746 = (v745 >> 3) ^ (WORD1(j) * (dwBytes ^ v745)) ^ v744;
                                          v747 = v821 ^ v746;
                                          v821 = v723;
                                          v748 = v698 ^ __ROL4__(v746, 2) ^ (dwBytes * __ROL4__(v713 ^ v746, 4));
                                          v698 = v721;
                                          v749 = v748 ^ v745;
                                          v717 = v819;
                                          *(v712 - 4) = v749;
                                          *v712 = v747;
                                          v712 += 8;
                                          v750 = __ROR4__(v749, 8);
                                          *(v712 - 13) = v750;
                                          v751 = __ROR4__(v747, 8);
                                          *(v712 - 9) = v751;
                                          v752 = __ROR4__(v750, 8);
                                          *(v712 - 14) = v752;
                                          v753 = __ROR4__(v751, 8);
                                          *(v712 - 10) = v753;
                                          v754 = __ROR4__(v752, 8);
                                          v755 = __ROR4__(v753, 8);
                                          *(v712 - 15) = v754;
                                          *(v712 - 11) = v755;
                                          LODWORD(v693) = __ROR4__(v755, 8);
                                          v701 = __ROR4__(v754, 8);
                                          --v715;
                                        }
                                        while ( v715 );
                                        LOBYTE(v698) = v812;
                                        v0 = 0;
                                        v2 = v810;
                                        v694 = 0;
                                        v514 = (size_t *)v825;
                                        v696 = (unsigned __int64)v832;
                                        v699 = (DirectUI *)v851;
                                      }
                                      for ( k = 0LL; k < v696; ++k )
                                        LOBYTE(v698) = *((_BYTE *)v699 + k) ^ v698;
                                      if ( (unsigned __int8)v698 == *(_QWORD *)(v696 + v815) )
                                      {
                                        v757 = (int)v830;
                                        v693 = (size_t)v699;
                                        v857 = v699;
                                        v699 = 0LL;
                                        v694 = v696;
                                      }
                                      else
                                      {
                                        v693 = (size_t)v857;
                                        v757 = -1073425151;
                                      }
                                      if ( v699 )
                                      {
                                        DirectUI::HFree(v699, (void *)v698);
                                        v693 = (size_t)v857;
                                      }
                                      if ( v757 >= 0 )
                                      {
                                        pcchLength = v693;
                                        v525 = 0x10000000;
                                        v693 = 0LL;
                                        v841 = v694;
                                        v857 = 0LL;
                                        goto LABEL_914;
                                      }
                                    }
                                    else
                                    {
                                      v693 = (size_t)v857;
                                    }
                                  }
                                  v694 = v841;
                                  v525 = -805306367;
LABEL_914:
                                  if ( v693 )
                                  {
                                    v758 = GetProcessHeap();
                                    HeapFree(v758, 0, (LPVOID)v693);
                                    v694 = v841;
                                    v857 = 0LL;
                                  }
                                  if ( v525 < 0 )
                                    goto LABEL_952;
                                  v821 = 0;
                                  v815 = pcchLength;
                                  if ( (unsigned int)v694 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)pcchLength;
                                    v759 = RtlULongLongAdd(pcchLength, 4LL, &v815);
                                    if ( v759 < 0 )
                                      goto LABEL_951;
                                    v759 = RtlUIntAdd(0, v760, &v821);
                                    if ( v759 < 0 )
                                      goto LABEL_951;
                                    if ( v694 - v821 >= v761 )
                                    {
                                      v759 = RtlULongLongAdd(v815, v761, &v815);
                                      if ( v759 < 0 )
                                        goto LABEL_951;
                                      v759 = RtlUIntAdd(v821, v762, &v821);
                                      if ( v759 < 0 )
                                        goto LABEL_951;
                                      if ( v694 - v821 >= v763 )
                                      {
                                        v759 = RtlUIntAdd(v821, v763, &v821);
                                        if ( v759 < 0 )
                                          goto LABEL_951;
                                        v766 = (const void *)v815;
                                        v767 = (unsigned int)v765;
                                        if ( v764 + (unsigned __int64)(unsigned int)v694 >= v765 + v815
                                          && (unsigned int)v694 + v764 - v765 - v815 < 8 )
                                        {
                                          v813 = 0;
                                          v768 = 0LL;
                                          v759 = 0;
                                          if ( !v815 )
                                            goto LABEL_940;
                                          v759 = RtlULongLongAdd(v815, (unsigned int)v765, &v826);
                                          if ( v759 < 0 )
                                            goto LABEL_948;
                                          v770 = v826;
                                          if ( (unsigned __int64)v766 < v826 )
                                          {
                                            while ( 1 )
                                            {
                                              v759 = RtlULongLongAdd((unsigned __int64)v769, 4LL, &v826);
                                              if ( v759 < 0 )
                                                goto LABEL_948;
                                              if ( v826 > v772 )
                                                goto LABEL_943;
                                              v773 = RtlUIntAdd(4u, *v771, (unsigned int *)v814);
                                              v759 = v773;
                                              if ( v773 >= 0 )
                                                v775 = v814[0];
                                              v850 = v775;
                                              if ( v773 < 0 )
                                                goto LABEL_948;
                                              v759 = RtlULongLongAdd(v774, v775, (unsigned __int64 *)&v832);
                                              if ( v759 < 0 )
                                                goto LABEL_948;
                                              v769 = v832;
                                              if ( (unsigned __int64)v832 > v770 )
                                                goto LABEL_943;
                                              ++v813;
                                              if ( (unsigned __int64)v832 >= v770 )
                                              {
                                                LODWORD(v765) = v767;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v769 == (void *)v770 )
                                          {
LABEL_940:
                                            if ( (_DWORD)v765 )
                                            {
                                              v776 = GetProcessHeap();
                                              v768 = HeapAlloc(v776, 8u, v767);
                                              if ( !v768 )
                                              {
                                                v759 = -1073741801;
                                                goto LABEL_948;
                                              }
                                              v759 = 0;
                                            }
                                            if ( v766 )
                                              memcpy_0(v768, v766, v767);
                                            LODWORD(v871[0]) = v813;
                                            v871[1] = v768;
LABEL_948:
                                            if ( v759 < 0 || (_DWORD)Src == LODWORD(v871[0]) )
                                              goto LABEL_951;
                                            goto LABEL_950;
                                          }
LABEL_943:
                                          v759 = -1073741811;
LABEL_951:
                                          v525 = v759 | 0x10000000;
                                          goto LABEL_952;
                                        }
                                      }
                                    }
                                  }
LABEL_950:
                                  v759 = -1073741762;
                                  goto LABEL_951;
                                }
                                v669 = (char *)v858 + 4;
                                if ( v858 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v667 = 0;
                                  v667[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v667 = v814[0];
                                  v670 = GetProcessHeap();
                                  v671 = HeapAlloc(v670, 8u, v815);
                                  if ( !v671 )
                                  {
LABEL_842:
                                    v655 = -1073741801;
                                    goto LABEL_854;
                                  }
                                  v668[1] = v671;
                                  memcpy_0(v671, v669, v815);
                                }
                                v672 = (const void *)(v826 + 4);
                                if ( v826 == -4LL )
                                {
                                  *((_DWORD *)v668 + 4) = 0;
                                  v668[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v668 + 4) = v659;
                                  v673 = GetProcessHeap();
                                  v674 = HeapAlloc(v673, 8u, v659);
                                  if ( !v674 )
                                    goto LABEL_842;
                                  v668[3] = v674;
                                  memcpy_0(v674, v672, v659);
                                }
                                v675 = v832;
                                if ( v832 )
                                {
                                  *((_DWORD *)v668 + 8) = v664;
                                  v676 = GetProcessHeap();
                                  v677 = HeapAlloc(v676, 8u, v664);
                                  if ( !v677 )
                                    goto LABEL_842;
                                  v668[5] = v677;
                                  memcpy_0(v677, v675, v664);
                                }
                                else
                                {
                                  *((_DWORD *)v668 + 8) = 0;
                                  v668[5] = 0LL;
                                }
                                j = v668;
                                v655 = 0;
                                v668 = 0LL;
LABEL_854:
                                if ( v668 )
                                {
                                  v678 = (void *)v668[1];
                                  if ( v678 )
                                  {
                                    v679 = GetProcessHeap();
                                    HeapFree(v679, 0, v678);
                                    v668[1] = 0LL;
                                  }
                                  v680 = (void *)v668[3];
                                  if ( v680 )
                                  {
                                    v681 = GetProcessHeap();
                                    HeapFree(v681, 0, v680);
                                    v668[3] = 0LL;
                                  }
                                  v682 = (void *)v668[5];
                                  if ( v682 )
                                  {
                                    v683 = GetProcessHeap();
                                    HeapFree(v683, 0, v682);
                                    v668[5] = 0LL;
                                  }
                                  v684 = GetProcessHeap();
                                  HeapFree(v684, 0, v668);
                                }
                                goto LABEL_862;
                              }
LABEL_820:
                              v655 = -1073741762;
                              goto LABEL_873;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v655 = -1073741675;
            goto LABEL_873;
          }
          v530 = (unsigned __int8 *)v837;
          v531 = 0;
          v812 = 0;
          v532 = 0LL;
          if ( v528 )
          {
            do
              v531 ^= *((_BYTE *)v837 + v532++);
            while ( v532 < v528 );
            v812 = v531;
          }
          v533 = (char *)v529;
          v830 = v529;
          j = (void *)0xC81ECB17B1B54A58LL;
          v534 = -1;
          v813 = 0;
          v819 = 0;
          v535 = 0;
          v536 = v528 & 7;
          if ( (v528 & 7) != 0 )
          {
            v819 = 0;
            v813 = 0;
            v537 = 0;
            v538 = 56;
            v539 = 0;
            do
            {
              v540 = *v530++;
              if ( v537 >= 4 )
              {
                v541 = (v540 << v538) | v813;
                v813 = v541;
              }
              else
              {
                v541 = v813;
                v539 |= v540 << (v538 - 32);
              }
              ++v537;
              v538 -= 8;
            }
            while ( v537 < (int)v536 );
            v819 = v539;
            v535 = v539 ^ 0xB17A307A;
            v542 = v541 ^ 0x42F6B18D;
            v543 = v539 ^ 0xB17A307A;
            v544 = v542;
            if ( (v528 & 7) != 0 )
            {
              v545 = v830;
              v546 = 0;
              do
              {
                v832 = v545 + 1;
                if ( v546 >= 4 )
                {
                  v544 = __ROL4__(v544, 8);
                  v547 = v544;
                }
                else
                {
                  v543 = __ROL4__(v543, 8);
                  v547 = v543;
                }
                *v545 = v547;
                ++v546;
                v545 = v832;
              }
              while ( v546 < (int)v536 );
              v533 = (char *)v832;
              v2 = v810;
              v830 = (size_t *)v832;
            }
            else
            {
              v533 = (char *)v830;
            }
            if ( v536 > 4 )
            {
              v534 = v542 >> (8 * (8 - v536)) << (8 * (8 - v536));
LABEL_702:
              v533 = (char *)v830;
              goto LABEL_703;
            }
            v534 = 0;
            if ( v536 < 4 )
            {
              v535 = v535 >> (8 * (4 - v536)) << (8 * (4 - v536));
              goto LABEL_702;
            }
          }
LABEL_703:
          v832 = (void *)(v528 >> 3);
          if ( v528 >> 3 )
          {
            v548 = v533 + 7;
            v549 = (char *)v832;
            v550 = v530 + 2;
            v551 = v813;
            v552 = v819;
            v553 = WORD2(j);
            LODWORD(v830) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v820 = WORD1(j);
            do
            {
              v554 = *(v550 - 1) | (*(v550 - 2) << 8);
              v555 = v550[2] << 8;
              v556 = *v550;
              v550 += 8;
              v557 = *(v550 - 7) | ((v556 | (v554 << 8)) << 8);
              v558 = *(v550 - 3) | ((*(v550 - 4) | ((*(v550 - 5) | v555) << 8)) << 8);
              v559 = v558 ^ v534;
              v560 = HIDWORD(j) ^ v557 ^ (v559 - 19032) ^ v535;
              v561 = (__ROR4__(v560, 7) + WORD1(j) * __ROR4__(HIDWORD(j) ^ v560, 15)) ^ v559;
              v562 = (v553 * __ROR4__(v561 - 1313519016, 9) - __ROR4__(v561, 10)) ^ v560;
              v563 = (__ROL4__(v562, 5) + HIWORD(j) * __ROL4__(v553 ^ v562, 4)) ^ v561;
              v564 = (HIDWORD(j) - (v563 ^ 0xB1B54A58)) ^ v562;
              v565 = (WORD1(j) * (v564 - 19032) - (v564 >> 6)) ^ v563;
              v566 = (19032 * (v553 ^ __ROR4__(v565, 15))) ^ v564;
              v567 = (v553 * (HIWORD(j) + __ROR4__(~v566, 3))) ^ v565;
              v568 = (v567 - 19032 - HIDWORD(j)) ^ v566;
              v569 = (v820 * ((unsigned int)v830 ^ v568)) ^ __ROR4__(v568, 10) ^ v567;
              v570 = __ROR4__(v569, 3) ^ (v553 * __ROL4__(v569 ^ 0x4A58, 6)) ^ v568;
              v571 = (19032 * (__ROR4__(v570, 15) - HIWORD(j))) ^ v569;
              v572 = (v571 >> 15) ^ (19032 * __ROL4__(v571 - v553, 3)) ^ (v571 >> 1) ^ (19032 * (HIWORD(j) ^ v571)) ^ v570;
              v573 = (WORD1(j) * (v572 - v553) - (v572 >> 13)) ^ v571;
              v574 = __ROR4__(v573, 11) ^ (v553 * __ROR4__(-1313519016 - v573, 9)) ^ v572;
              v575 = (v574 + 1313519016 - HIWORD(j)) ^ v573;
              v576 = (19032 * (v820 ^ v575) - __ROR4__(v575, 7)) ^ v574;
              v577 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v576, 4) - __ROR4__(v576, 16)) ^ v575;
              v578 = (__ROR4__(v577, 4) + v553 * __ROR4__(-1313519016 - v577, 10)) ^ v576;
              v579 = __ROR4__(v578, 9) ^ (HIWORD(j) * __ROR4__(v578 + 1313519016, 4)) ^ v577;
              v580 = (19032 * __ROL4__(HIDWORD(j) ^ v579, 8) - __ROL4__(v579, 2)) ^ v578;
              v581 = (WORD1(j) * __ROR4__(HIDWORD(j) - v580, 11) - __ROR4__(v580, 12)) ^ v579;
              v582 = (v581 >> 8) ^ (v553 * (WORD1(j) ^ v581)) ^ v580;
              v583 = v582 ^ v581;
              v584 = v552 ^ v582;
              *(v548 - 4) = v584;
              v552 = v557;
              v585 = v551 ^ HIDWORD(j) ^ v583 ^ 0xB1B54A58;
              v586 = __ROR4__(v584, 8);
              *v548 = v585;
              v551 = v558;
              *(v548 - 5) = v586;
              v548 += 8;
              v587 = __ROR4__(v585, 8);
              *(v548 - 9) = v587;
              v588 = __ROR4__(v586, 8);
              *(v548 - 14) = v588;
              v589 = __ROR4__(v587, 8);
              *(v548 - 10) = v589;
              v590 = __ROR4__(v588, 8);
              v591 = __ROR4__(v589, 8);
              *(v548 - 15) = v590;
              *(v548 - 11) = v591;
              v534 = __ROR4__(v591, 8);
              v535 = __ROR4__(v590, 8);
              --v549;
            }
            while ( v549 );
            v531 = v812;
            v0 = 0;
            v2 = v810;
            v514 = 0LL;
            v528 = v851;
            v526 = 0LL;
          }
          v592 = (void *)v815;
          *(_QWORD *)(v815 + v528) = v531;
          v593 = v826;
          v932 = v826;
          v884 = v592;
          v934 = 8LL;
          v933 = &qword_1806FFB30;
          v936 = 160LL;
          v935 = xmmword_1806FFB40;
          v594 = GetProcessHeap();
          v595 = HeapAlloc(v594, 8u, 0x30uLL);
          v596 = v595;
          if ( v595 )
          {
            *v595 = v593;
            v597 = GetProcessHeap();
            v598 = HeapAlloc(v597, 8u, v593);
            if ( !v598 )
              goto LABEL_710;
            *((_QWORD *)v596 + 1) = v598;
            memcpy_0(v598, (const void *)v815, v593);
            v596[4] = 160;
            v599 = GetProcessHeap();
            v600 = HeapAlloc(v599, 8u, 0xA0uLL);
            if ( !v600 )
              goto LABEL_710;
            *((_QWORD *)v596 + 3) = v600;
            *v600 = xmmword_1806FFB40[0];
            v600[1] = xmmword_1806FFB40[1];
            v600[2] = xmmword_1806FFB40[2];
            v600[3] = xmmword_1806FFB40[3];
            v600[4] = xmmword_1806FFB40[4];
            v600[5] = xmmword_1806FFB40[5];
            v600[6] = xmmword_1806FFB40[6];
            v600[7] = xmmword_1806FFB40[7];
            v600[8] = xmmword_1806FFB40[8];
            v600[9] = xmmword_1806FFB40[9];
            v596[8] = 8;
            v601 = GetProcessHeap();
            v602 = HeapAlloc(v601, 8u, 8uLL);
            if ( v602 )
            {
              *((_QWORD *)v596 + 5) = v602;
              v526 = v596;
              *v602 = qword_1806FFB30;
              v527 = 0;
              v596 = 0LL;
            }
            else
            {
LABEL_710:
              v527 = -1073741801;
            }
            if ( v596 )
            {
              v826 = *((_QWORD *)v596 + 1);
              if ( v826 )
              {
                v603 = GetProcessHeap();
                HeapFree(v603, 0, (LPVOID)v826);
                *((_QWORD *)v596 + 1) = 0LL;
              }
              v826 = *((_QWORD *)v596 + 3);
              if ( v826 )
              {
                v604 = GetProcessHeap();
                HeapFree(v604, 0, (LPVOID)v826);
                *((_QWORD *)v596 + 3) = 0LL;
              }
              v826 = *((_QWORD *)v596 + 5);
              if ( v826 )
              {
                v605 = GetProcessHeap();
                HeapFree(v605, 0, (LPVOID)v826);
                *((_QWORD *)v596 + 5) = 0LL;
              }
              v606 = GetProcessHeap();
              HeapFree(v606, 0, v596);
            }
          }
          else
          {
            v527 = -1073741801;
          }
          if ( v527 >= 0 )
          {
            v870 = v526;
            v526 = 0LL;
          }
          goto LABEL_725;
        }
      }
    }
LABEL_644:
    v109 = v116;
    goto LABEL_645;
  }
LABEL_654:
  v3 = v864;
  v905 = v863;
  v886 = (int *)v895;
  v837 = 0LL;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v837);
  if ( v2 >= 0 )
  {
    if ( v3 == 4 )
    {
      v945 = *v886;
      goto LABEL_1005;
    }
    goto LABEL_1002;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v2 = -1073418201;
    }
    else if ( v2 == -805306306 )
    {
      v2 = -1073418200;
      goto LABEL_7;
    }
    if ( v2 != -2147024774 )
      goto LABEL_7;
LABEL_1002:
    v839 = -1073418210;
    goto LABEL_1005;
  }
  v2 = -1073418222;
LABEL_7:
  v839 = v2;
LABEL_1005:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v886);
  if ( v839 >= 0
    && v945
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v814) >= 0
     && v814[0]) )
  {
    return 1;
  }
  return v0;
}
