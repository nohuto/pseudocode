/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800963B0
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180096370 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18058C138 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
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
  size_t v75; // rdx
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
  unsigned int v168; // eax
  unsigned int v169; // r12d
  _DWORD *v170; // r13
  unsigned __int64 v171; // rdx
  LPVOID v172; // r9
  int v173; // r14d
  unsigned int v174; // eax
  unsigned int v175; // esi
  HANDLE v176; // rax
  _DWORD *v177; // rsi
  unsigned int v178; // r11d
  void *v179; // rcx
  HANDLE v180; // rax
  _QWORD *v181; // r13
  int v182; // r14d
  unsigned __int64 v183; // rsi
  char *v184; // r12
  unsigned __int8 *v185; // r9
  unsigned __int8 v186; // al
  unsigned __int64 v187; // rcx
  int v188; // r11d
  _BYTE *v189; // r14
  unsigned int v190; // r10d
  unsigned int v191; // edx
  int v192; // r12d
  int v193; // r11d
  char v194; // r10
  int v195; // r8d
  int v196; // ecx
  unsigned int v197; // r11d
  int v198; // r12d
  unsigned int v199; // ecx
  unsigned int v200; // r8d
  char v201; // di
  unsigned __int64 v202; // rcx
  unsigned __int8 *v203; // rdx
  int v204; // edi
  int v205; // r12d
  int v206; // esi
  _BYTE *v207; // rax
  unsigned __int64 v208; // r14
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
  unsigned int v245; // r14d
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
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  const void **v269; // r12
  int v270; // r9d
  int v271; // r14d
  int v272; // r9d
  unsigned int v273; // eax
  unsigned int v274; // esi
  HANDLE v275; // rax
  _DWORD *v276; // rsi
  void *v277; // rcx
  void *v278; // rcx
  HANDLE v279; // rax
  int v280; // eax
  int v281; // ecx
  unsigned int v282; // eax
  int v283; // eax
  unsigned int v284; // r9d
  unsigned int *v285; // rcx
  unsigned int v286; // r12d
  int v287; // r10d
  int v288; // r10d
  void *v289; // rax
  unsigned int *v290; // rcx
  unsigned int v291; // r12d
  int v292; // r9d
  int v293; // r10d
  int v294; // r10d
  void *v295; // rax
  int v296; // ecx
  int v297; // r11d
  unsigned int v298; // eax
  unsigned int v299; // esi
  HANDLE v300; // rax
  unsigned int *v301; // rax
  unsigned int *v302; // rsi
  FARPROC ProcAddress; // rax
  int v304; // eax
  unsigned __int64 v305; // rdx
  signed int LastError; // eax
  int v307; // r14d
  HANDLE v308; // rax
  _QWORD *v309; // r12
  void *v310; // rsi
  HANDLE v311; // rax
  void *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rsi
  HANDLE v315; // rax
  HANDLE v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  __int64 v330; // r11
  int v331; // r9d
  int *v332; // rax
  SIZE_T v333; // r13
  unsigned int *v334; // rcx
  unsigned int *v335; // r9
  SIZE_T v336; // r14
  unsigned int *v337; // rcx
  unsigned int v338; // r9d
  unsigned int *v339; // r10
  unsigned int v340; // r8d
  SIZE_T v341; // r12
  unsigned int v342; // ecx
  HANDLE v343; // rax
  _QWORD *v344; // rsi
  int v345; // r14d
  HANDLE v346; // rax
  void *v347; // rax
  const void *v348; // r13
  HANDLE v349; // rax
  void *v350; // rax
  void *v351; // r14
  HANDLE v352; // rax
  void *v353; // rax
  void *v354; // r12
  HANDLE v355; // rax
  void *v356; // r12
  HANDLE v357; // rax
  void *v358; // r12
  HANDLE v359; // rax
  HANDLE v360; // rax
  _QWORD *v361; // rsi
  void *v362; // r12
  HANDLE v363; // rax
  void *v364; // r12
  HANDLE v365; // rax
  void *v366; // r12
  HANDLE v367; // rax
  HANDLE v368; // rax
  unsigned int v369; // r12d
  unsigned int v370; // eax
  unsigned __int64 v371; // r14
  void *v372; // rax
  int v373; // r11d
  DirectUI *v374; // r13
  unsigned __int8 *v375; // r9
  unsigned __int8 v376; // al
  _BYTE *v377; // rsi
  unsigned __int8 *v378; // rdx
  char v379; // r10
  int v380; // ebx
  int v381; // r8d
  int v382; // ecx
  unsigned int v383; // r11d
  unsigned int v384; // r10d
  int v385; // ecx
  unsigned int v386; // r8d
  int v387; // ebx
  char v388; // di
  _BYTE *v389; // r14
  char *v390; // rsi
  unsigned int v391; // ebx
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
  unsigned __int64 i; // rcx
  DirectUI *v435; // rsi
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
  size_t *v518; // r11
  size_t *v519; // r13
  unsigned __int64 v520; // rdx
  int v521; // esi
  unsigned int v522; // r9d
  LPVOID v523; // r10
  void *v524; // r11
  unsigned int v525; // eax
  unsigned int v526; // esi
  HANDLE v527; // rax
  char *v528; // rax
  char *v529; // r12
  unsigned int v530; // r9d
  SIZE_T v531; // rcx
  HANDLE v532; // rax
  int v533; // esi
  _QWORD *v534; // r12
  int v535; // esi
  unsigned __int64 v536; // rsi
  unsigned __int8 *v537; // r9
  unsigned __int8 v538; // al
  unsigned __int64 v539; // rcx
  SIZE_T v540; // rcx
  unsigned int v541; // r10d
  int v542; // r11d
  unsigned int v543; // edx
  int v544; // r11d
  char v545; // r10
  unsigned int v546; // edi
  int v547; // r8d
  int v548; // ecx
  unsigned int v549; // r11d
  unsigned int v550; // ecx
  unsigned int v551; // r8d
  _BYTE *v552; // rdi
  int v553; // ebx
  char v554; // r14
  unsigned __int8 *v555; // rdx
  int v556; // esi
  char *v557; // rdi
  int v558; // r13d
  unsigned int v559; // r12d
  _BYTE *v560; // rax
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
  int v573; // r11d
  int v574; // r10d
  unsigned int v575; // r11d
  unsigned int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  unsigned int v585; // r11d
  int v586; // r10d
  unsigned int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  __int64 v596; // rcx
  void *v597; // rax
  unsigned int v598; // esi
  HANDLE v599; // rax
  _DWORD *v600; // rax
  _DWORD *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rax
  HANDLE v604; // rax
  _OWORD *v605; // rax
  HANDLE v606; // rax
  _QWORD *v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  HANDLE v610; // rax
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  HANDLE v620; // rax
  const void **v621; // r12
  int v622; // esi
  int v623; // r9d
  unsigned __int64 v624; // r11
  int v625; // r9d
  unsigned int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rax
  void *v630; // rbx
  int v631; // eax
  void *v632; // rcx
  int v633; // eax
  void *v634; // rcx
  int v635; // eax
  HANDLE v636; // rax
  int v637; // eax
  int v638; // ecx
  unsigned int v639; // eax
  int v640; // eax
  unsigned int v641; // r9d
  unsigned int *v642; // rcx
  int v643; // ebx
  unsigned int v644; // r12d
  int v645; // ebx
  unsigned __int64 v646; // rax
  unsigned int v647; // ebx
  HANDLE v648; // rax
  int *v649; // rax
  int *v650; // rbx
  unsigned int *v651; // rcx
  int v652; // ebx
  unsigned int v653; // r12d
  int v654; // r9d
  int v655; // ebx
  unsigned __int64 v656; // rax
  int v657; // r10d
  int v658; // r11d
  unsigned int v659; // eax
  FARPROC v660; // rax
  int v661; // eax
  unsigned __int64 v662; // rdx
  signed int v663; // eax
  SIZE_T v664; // rcx
  int *v665; // r8
  unsigned int *v666; // r10
  SIZE_T v667; // rsi
  unsigned int *v668; // r8
  unsigned int v669; // r10d
  unsigned int *v670; // r11
  unsigned int v671; // r9d
  SIZE_T v672; // r12
  unsigned int v673; // r8d
  HANDLE v674; // rax
  _QWORD *v675; // rax
  _QWORD *v676; // rbx
  int v677; // esi
  HANDLE v678; // rax
  HANDLE v679; // rax
  const void *v680; // r13
  HANDLE v681; // rax
  void *v682; // rax
  char *v683; // r13
  HANDLE v684; // rax
  void *v685; // rax
  void *v686; // rsi
  HANDLE v687; // rax
  void *v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  void *v691; // r12
  HANDLE v692; // rax
  void *v693; // r12
  HANDLE v694; // rax
  HANDLE v695; // rax
  _QWORD *v696; // rbx
  void *v697; // r12
  HANDLE v698; // rax
  void *v699; // r12
  HANDLE v700; // rax
  void *v701; // r12
  DirectUI *v702; // rbx
  unsigned int v703; // r12d
  __int64 v704; // rsi
  unsigned __int64 v705; // rsi
  void *v706; // rax
  int v707; // r11d
  DirectUI *v708; // r8
  unsigned __int8 *v709; // r10
  unsigned __int8 v710; // al
  SIZE_T v711; // rcx
  unsigned int v712; // ebx
  unsigned int v713; // edx
  char v714; // di
  int v715; // r9d
  unsigned int v716; // ecx
  unsigned int v717; // ebx
  int v718; // ecx
  unsigned int v719; // r9d
  int v720; // r12d
  _BYTE *v721; // rdi
  char v722; // al
  void *v723; // rdx
  _BYTE *v724; // r13
  int v725; // esi
  unsigned __int8 *v726; // r14
  int v727; // r12d
  char *v728; // rax
  int v729; // r10d
  int v730; // r9d
  int v731; // ecx
  int v732; // r10d
  int v733; // r11d
  int v734; // r9d
  unsigned int v735; // r8d
  int v736; // r11d
  unsigned int v737; // r8d
  int v738; // r11d
  int v739; // r8d
  unsigned int v740; // r11d
  int v741; // r8d
  int v742; // r11d
  int v743; // r8d
  unsigned int v744; // r11d
  int v745; // r8d
  int v746; // r11d
  unsigned int v747; // ebx
  int v748; // r11d
  int v749; // ebx
  int v750; // r11d
  int v751; // ebx
  unsigned int v752; // r11d
  int v753; // ebx
  int v754; // r11d
  int v755; // ebx
  unsigned int v756; // r11d
  int v757; // ecx
  unsigned int v758; // ebx
  int v759; // edx
  int v760; // r11d
  int v761; // r11d
  int v762; // ebx
  int v763; // r11d
  int v764; // ebx
  int v765; // r11d
  int v766; // ebx
  unsigned __int64 j; // rcx
  int v768; // edi
  HANDLE v769; // rax
  int v770; // esi
  unsigned int v771; // r10d
  __int64 v772; // r9
  __int64 v773; // r10
  void *v774; // r11
  const void *v775; // rbx
  SIZE_T v776; // rdi
  void *v777; // r12
  void *v778; // r9
  LPVOID v779; // r11
  int *v780; // r9
  unsigned __int64 v781; // r11
  int v782; // eax
  unsigned __int64 v783; // r9
  unsigned int v784; // r10d
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  _QWORD *v788; // r12
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  HANDLE v806; // rax
  void *v807; // rbx
  HANDLE v808; // rax
  unsigned int *v809; // rbx
  unsigned int v810; // r9d
  int v811; // r10d
  int *v812; // r11
  int *v813; // rax
  __int64 v814; // r10
  int v815; // r9d
  int v816; // r9d
  _QWORD *v817; // r11
  _QWORD *v818; // rax
  int v819; // [rsp+38h] [rbp-D0h]
  int v820; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v821; // [rsp+3Ch] [rbp-CCh]
  unsigned __int8 v822; // [rsp+3Ch] [rbp-CCh]
  int v823[2]; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v824; // [rsp+48h] [rbp-C0h]
  __int64 v825; // [rsp+50h] [rbp-B8h]
  LPVOID v826; // [rsp+58h] [rbp-B0h] BYREF
  void *v827; // [rsp+60h] [rbp-A8h] BYREF
  size_t v828; // [rsp+68h] [rbp-A0h] BYREF
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  unsigned int v831; // [rsp+80h] [rbp-88h]
  unsigned int v832; // [rsp+84h] [rbp-84h] BYREF
  size_t v833; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v834; // [rsp+90h] [rbp-78h]
  LPVOID v835; // [rsp+98h] [rbp-70h] BYREF
  void *v836; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v837; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v839; // [rsp+B8h] [rbp-50h]
  unsigned int v840; // [rsp+BCh] [rbp-4Ch]
  LPVOID v841; // [rsp+C0h] [rbp-48h]
  int v842; // [rsp+C8h] [rbp-40h]
  LPVOID v843; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v844; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v845; // [rsp+DCh] [rbp-2Ch] BYREF
  void *v846; // [rsp+E0h] [rbp-28h]
  LPVOID v847; // [rsp+E8h] [rbp-20h] BYREF
  int v848; // [rsp+F0h] [rbp-18h]
  void *v849; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v850[2]; // [rsp+100h] [rbp-8h]
  int v851; // [rsp+110h] [rbp+8h]
  int v852; // [rsp+114h] [rbp+Ch]
  unsigned int v853; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v854; // [rsp+11Ch] [rbp+14h]
  unsigned int v855; // [rsp+120h] [rbp+18h]
  unsigned int v856; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v857; // [rsp+128h] [rbp+20h]
  unsigned int v858; // [rsp+130h] [rbp+28h]
  int v859; // [rsp+138h] [rbp+30h]
  int v860; // [rsp+13Ch] [rbp+34h]
  int v861; // [rsp+140h] [rbp+38h]
  unsigned int v862; // [rsp+144h] [rbp+3Ch]
  int v863; // [rsp+148h] [rbp+40h]
  int v864; // [rsp+14Ch] [rbp+44h]
  int v865; // [rsp+150h] [rbp+48h]
  unsigned int v866; // [rsp+154h] [rbp+4Ch]
  unsigned int v867; // [rsp+158h] [rbp+50h]
  DirectUI *v868; // [rsp+160h] [rbp+58h]
  DirectUI *v869; // [rsp+168h] [rbp+60h]
  LPVOID v870; // [rsp+170h] [rbp+68h]
  unsigned int v871; // [rsp+178h] [rbp+70h]
  int v872; // [rsp+17Ch] [rbp+74h]
  unsigned int v873; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v874; // [rsp+184h] [rbp+7Ch]
  unsigned int v875; // [rsp+188h] [rbp+80h]
  unsigned int v876; // [rsp+18Ch] [rbp+84h]
  unsigned int v877; // [rsp+190h] [rbp+88h]
  unsigned int v878; // [rsp+194h] [rbp+8Ch]
  unsigned int v879; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v880; // [rsp+1A0h] [rbp+98h]
  LPVOID v881; // [rsp+1A8h] [rbp+A0h]
  LPVOID v882[2]; // [rsp+1B0h] [rbp+A8h]
  int v883; // [rsp+1C0h] [rbp+B8h]
  int v884; // [rsp+1C4h] [rbp+BCh]
  int v885; // [rsp+1C8h] [rbp+C0h]
  int v886; // [rsp+1CCh] [rbp+C4h]
  int v887; // [rsp+1D0h] [rbp+C8h]
  int v888; // [rsp+1D4h] [rbp+CCh]
  unsigned int v889; // [rsp+1D8h] [rbp+D0h]
  int v890; // [rsp+1E0h] [rbp+D8h]
  int v891; // [rsp+1E8h] [rbp+E0h]
  int v892; // [rsp+1F0h] [rbp+E8h]
  int v893; // [rsp+1F4h] [rbp+ECh]
  LPVOID v894; // [rsp+1F8h] [rbp+F0h]
  LPVOID v895; // [rsp+200h] [rbp+F8h]
  unsigned int v896; // [rsp+208h] [rbp+100h]
  int *v897; // [rsp+210h] [rbp+108h] BYREF
  int v898; // [rsp+218h] [rbp+110h]
  int v899; // [rsp+21Ch] [rbp+114h]
  int v900; // [rsp+220h] [rbp+118h]
  int v901; // [rsp+224h] [rbp+11Ch]
  int v902; // [rsp+228h] [rbp+120h]
  int v903; // [rsp+22Ch] [rbp+124h]
  unsigned int v904; // [rsp+230h] [rbp+128h]
  int v905; // [rsp+238h] [rbp+130h]
  unsigned __int64 v906; // [rsp+240h] [rbp+138h]
  void *v907; // [rsp+248h] [rbp+140h]
  unsigned __int64 v908; // [rsp+250h] [rbp+148h]
  unsigned int v909; // [rsp+258h] [rbp+150h]
  _OWORD *v910; // [rsp+260h] [rbp+158h]
  _QWORD *v911; // [rsp+268h] [rbp+160h]
  unsigned __int64 v912; // [rsp+270h] [rbp+168h]
  unsigned __int64 v913; // [rsp+278h] [rbp+170h]
  int v914; // [rsp+280h] [rbp+178h]
  void *v915; // [rsp+288h] [rbp+180h]
  void *v916; // [rsp+290h] [rbp+188h]
  HMODULE phModule; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v918; // [rsp+2A0h] [rbp+198h]
  int v919; // [rsp+2A8h] [rbp+1A0h]
  int *v920; // [rsp+2B0h] [rbp+1A8h]
  _QWORD *v921; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v922; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v923; // [rsp+2C8h] [rbp+1C0h]
  unsigned int *v924; // [rsp+2D0h] [rbp+1C8h]
  _DWORD *v925; // [rsp+2D8h] [rbp+1D0h]
  __int64 v926; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v927; // [rsp+2E8h] [rbp+1E0h]
  _QWORD *v928; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v929; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v930; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v931; // [rsp+308h] [rbp+200h]
  HMODULE hModule; // [rsp+310h] [rbp+208h] BYREF
  int v933; // [rsp+318h] [rbp+210h]
  int v934; // [rsp+31Ch] [rbp+214h]
  int v935; // [rsp+320h] [rbp+218h]
  _QWORD v936[2]; // [rsp+328h] [rbp+220h] BYREF
  int v937; // [rsp+338h] [rbp+230h]
  unsigned int v938; // [rsp+33Ch] [rbp+234h]
  int v939; // [rsp+340h] [rbp+238h]
  _QWORD v940[2]; // [rsp+348h] [rbp+240h] BYREF
  int v941; // [rsp+358h] [rbp+250h]
  unsigned int v942; // [rsp+35Ch] [rbp+254h]
  int v943; // [rsp+360h] [rbp+258h]
  __int64 v944; // [rsp+368h] [rbp+260h]
  size_t v945; // [rsp+370h] [rbp+268h]
  __int64 *v946; // [rsp+378h] [rbp+270h]
  __int64 v947; // [rsp+380h] [rbp+278h]
  _OWORD *v948; // [rsp+388h] [rbp+280h]
  __int64 v949; // [rsp+390h] [rbp+288h]
  int *v950; // [rsp+398h] [rbp+290h]
  _QWORD *v951; // [rsp+3A0h] [rbp+298h]
  char *v952; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v953; // [rsp+3B0h] [rbp+2A8h]
  __int64 v954; // [rsp+3B8h] [rbp+2B0h]
  _OWORD *v955; // [rsp+3C0h] [rbp+2B8h]
  __int64 v956; // [rsp+3C8h] [rbp+2C0h]
  SIZE_T dwBytes; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *Src; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int64 v959; // [rsp+3E0h] [rbp+2D8h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v897 = 0LL;
  v851 = 0;
  v878 = 0;
  v837 = 0LL;
  v864 = 0;
  v877 = 0;
  v907 = LocalAlloc(0x40u, 4uLL);
  v2 = v907;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v837);
  if ( v2 )
  {
    v837 = (SIZE_T)v2;
    v870 = 0LL;
    *(_OWORD *)v850 = 0LL;
    v910 = &unk_1806FFBE0;
    v4 = 0LL;
    lpMem = 0LL;
    v872 = 0;
    v852 = 0;
    ProcessHeap = GetProcessHeap();
    v832 = -1;
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v6 )
    {
      v3 = -1073741801;
      v819 = -1073741801;
      goto LABEL_144;
    }
    v7 = v910;
    *(_QWORD *)v823 = v6;
    *v6 = *v910;
    v6[1] = v7[1];
    v6[2] = v7[2];
    v6[3] = v7[3];
    v6[4] = v7[4];
    v6[5] = v7[5];
    v6[6] = v7[6];
    v6[7] = v7[7];
    v6[8] = v7[8];
    v6[9] = v7[9];
    v911 = &unk_1806FFB28;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v10 = v9;
    if ( !v9 )
      goto LABEL_55;
    v870 = v9;
    *v9 = *v911;
    v906 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v11 = RtlUIntAdd(4u, 4, (unsigned int *)&v959);
    v12 = v842;
    v3 = v11;
    v819 = v11;
    if ( v11 >= 0 )
      v12 = v959;
    v842 = v12;
    if ( v11 < 0 )
      goto LABEL_113;
    v13 = RtlUIntAdd(0, v12, (unsigned int *)&dwBytes);
    v3 = v13 | 0x10000000;
    v819 = v13 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_113;
    v15 = RtlUIntAdd(v14, 160, (unsigned int *)&v959);
    v819 = v15;
    v3 = v15;
    if ( v15 >= 0 )
      v16 = v959;
    v842 = v16;
    if ( v15 < 0 )
      goto LABEL_113;
    v17 = RtlUIntAdd(dwBytes, v16, (unsigned int *)&dwBytes);
    v3 = v19 | v17;
    v819 = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_113;
    v20 = RtlUIntAdd(v18, v18 + 4, (unsigned int *)&v959);
    v819 = v20;
    v3 = v20;
    if ( v20 >= 0 )
      v21 = v959;
    v842 = v21;
    if ( v20 < 0 )
      goto LABEL_113;
    v22 = RtlUIntAdd(dwBytes, v21, (unsigned int *)&dwBytes);
    v3 = v24 | v22;
    v819 = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_113;
    v25 = RtlUIntAdd(v23, v23 + 4, (unsigned int *)&v959);
    v819 = v25;
    v3 = v25;
    if ( v25 >= 0 )
      v26 = v959;
    v842 = v26;
    if ( v25 < 0 )
      goto LABEL_113;
    v27 = RtlUIntAdd(dwBytes, v26, (unsigned int *)&dwBytes);
    v3 = v29 | v27;
    v819 = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_113;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
      goto LABEL_111;
    v31 = RtlUIntAdd(v30, 2 * ((int)pcchLength + 1), (unsigned int *)&v959);
    v819 = v31;
    v3 = v31;
    if ( v31 >= 0 )
      v32 = v959;
    v842 = v32;
    if ( v31 < 0 )
      goto LABEL_113;
    v33 = RtlUIntAdd(dwBytes, v32, (unsigned int *)&dwBytes);
    v3 = v33 | 0x10000000;
    v819 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_113;
    v35 = RtlUIntAdd(v34, v34, (unsigned int *)&v959);
    v819 = v35;
    v3 = v35;
    if ( v35 >= 0 )
      v36 = v959;
    v842 = v36;
    if ( v35 < 0 )
      goto LABEL_113;
    v37 = RtlUIntAdd(dwBytes, v36, (unsigned int *)&dwBytes);
    v3 = v39 | v37;
    v819 = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_113;
    v40 = RtlUIntAdd(v38, v38, (unsigned int *)&v959);
    v819 = v40;
    v3 = v40;
    if ( v40 >= 0 )
      v41 = v959;
    v842 = v41;
    if ( v40 < 0 )
      goto LABEL_113;
    v42 = RtlUIntAdd(dwBytes, v41, (unsigned int *)&dwBytes);
    v3 = v43 | v42;
    v819 = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_113;
    HIDWORD(Size) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    v47 = 0LL;
    if ( !v46 )
    {
LABEL_55:
      v3 = -1073741801;
LABEL_112:
      v819 = v3;
      goto LABEL_113;
    }
    lpMem = v46;
    LODWORD(Size) = 0;
    v890 = 0;
    v3 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v836);
    v819 = v3;
    if ( v3 < 0 )
      goto LABEL_113;
    if ( v48 + 2 > (unsigned int *)((char *)v48 + HIDWORD(Size)) )
      goto LABEL_110;
    v50 = v836;
    *v48 = v49;
    *v50 = v890;
    v51 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v55 = (int *)lpMem;
      v828 = (size_t)lpMem;
      if ( v51 )
      {
        while ( 1 )
        {
          v56 = RtlUIntAdd(4u, *v55, (unsigned int *)&v959);
          v819 = v56;
          v3 = v56;
          if ( v56 >= 0 )
            v58 = v959;
          v865 = v58;
          if ( v56 < 0 )
            break;
          v819 = RtlULongLongAdd(v57, v58, &v828);
          v3 = v819;
          if ( v819 < 0 )
            break;
          v55 = (int *)v828;
          if ( v59 + 1 >= (unsigned int)Size )
            goto LABEL_62;
        }
        v53 = 4;
      }
      else
      {
LABEL_62:
        v819 = RtlULongLongAdd((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v836);
        v3 = v819;
        if ( v819 >= 0 )
        {
          if ( v60 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_110;
          v61 = v836;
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
      v52 = RtlUIntAdd(v49, 160, (unsigned int *)&v959);
      v54 = v865;
      v3 = v52;
      v819 = v52;
      if ( v52 >= 0 )
        v54 = v959;
      v865 = v54;
      if ( v52 >= 0 )
      {
        v819 = RtlUIntAdd(HIDWORD(Size), v54, (unsigned int *)&Size + 1);
        v3 = v819;
        if ( v819 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_67:
          if ( !lpMem )
          {
            v63 = RtlUIntAdd(v53, 8, (unsigned int *)&v959);
            v65 = v863;
            v3 = v63;
            v819 = v63;
            if ( v63 >= 0 )
              v65 = v959;
            v863 = v65;
            if ( v63 >= 0 )
            {
              v819 = RtlUIntAdd(HIDWORD(Size), v65, (unsigned int *)&Size + 1);
              v3 = v819;
              if ( v819 >= 0 )
              {
                LODWORD(Size) = Size + 1;
LABEL_85:
                v908 = v906;
                if ( !lpMem )
                {
                  v74 = RtlUIntAdd(v64, 8, (unsigned int *)&v959);
                  v75 = v862;
                  v3 = v74;
                  v819 = v74;
                  if ( v74 >= 0 )
                    v75 = (unsigned int)v959;
                  v862 = v75;
                  if ( v74 >= 0 )
                  {
                    v819 = RtlUIntAdd(HIDWORD(Size), v75, (unsigned int *)&Size + 1);
                    v3 = v819;
                    if ( v819 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_101;
                    }
                  }
                  goto LABEL_100;
                }
                v76 = (int *)lpMem;
                v828 = (size_t)lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v77 = RtlUIntAdd(4u, *v76, (unsigned int *)&v959);
                    v819 = v77;
                    v3 = v77;
                    if ( v77 >= 0 )
                      v79 = v959;
                    v862 = v79;
                    if ( v77 < 0 )
                      break;
                    v819 = RtlULongLongAdd(v78, v79, &v828);
                    v3 = v819;
                    if ( v819 < 0 )
                      break;
                    v76 = (int *)v828;
                    if ( v80 + 1 >= (unsigned int)Size )
                      goto LABEL_97;
                  }
LABEL_100:
                  if ( v3 >= 0 )
                  {
LABEL_101:
                    if ( StringCchLengthW(L"Personalization-Enabled", v75, &v828) >= 0 )
                    {
                      v819 = RtlULongLongAdd(v828, 1LL, &v828);
                      v3 = v819;
                      if ( v819 >= 0 )
                      {
                        if ( 2 * (_DWORD)v828 )
                        {
                          if ( lpMem )
                          {
                            v85 = (int *)lpMem;
                            v828 = (size_t)lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v86 = RtlUIntAdd(4u, *v85, (unsigned int *)&v959);
                                v819 = v86;
                                v3 = v86;
                                if ( v86 >= 0 )
                                  v88 = v959;
                                v861 = v88;
                                if ( v86 < 0 )
                                  break;
                                v819 = RtlULongLongAdd(v87, v88, &v828);
                                v3 = v819;
                                if ( v819 < 0 )
                                  break;
                                v85 = (int *)v828;
                                LODWORD(v47) = (_DWORD)v47 + 1;
                                if ( (unsigned int)v47 >= (unsigned int)Size )
                                  goto LABEL_120;
                              }
                              v47 = 0LL;
                            }
                            else
                            {
LABEL_120:
                              v47 = 0LL;
                              v819 = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v836);
                              v3 = v819;
                              if ( v819 >= 0 )
                              {
                                if ( (char *)v89 + v90 + 4 <= (char *)lpMem + HIDWORD(Size) )
                                {
                                  v91 = v836;
                                  *v89 = v90;
                                  memcpy_0(v91, L"Personalization-Enabled", (unsigned int)v90);
                                  LODWORD(Size) = Size + 1;
                                }
                                else
                                {
                                  v3 = -1073741789;
                                  v819 = -1073741789;
                                }
                              }
                            }
                          }
                          else
                          {
                            v83 = RtlUIntAdd(4u, 2 * (int)v828, (unsigned int *)&v959);
                            v84 = v861;
                            v3 = v83;
                            v819 = v83;
                            if ( v83 >= 0 )
                              v84 = v959;
                            v861 = v84;
                            if ( v83 >= 0 )
                            {
                              v819 = RtlUIntAdd(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
                              v3 = v819;
                              if ( v819 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
                                v3 = 0;
                                v819 = 0;
                              }
                            }
                          }
                        }
                        else
                        {
                          v3 = -1073741811;
                          v819 = -1073741811;
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_143;
                      v891 = v864;
                      if ( lpMem )
                      {
                        v95 = (int *)lpMem;
                        v828 = (size_t)lpMem;
                        if ( (_DWORD)Size )
                        {
                          while ( 1 )
                          {
                            v96 = RtlUIntAdd(4u, *v95, (unsigned int *)&v959);
                            v819 = v96;
                            v3 = v96;
                            if ( v96 >= 0 )
                              v98 = v959;
                            v860 = v98;
                            if ( v96 < 0 )
                              break;
                            v819 = RtlULongLongAdd(v97, v98, &v828);
                            v3 = v819;
                            if ( v819 < 0 )
                              break;
                            v95 = (int *)v828;
                            if ( v99 + 1 >= (unsigned int)Size )
                              goto LABEL_139;
                          }
                          v93 = 4;
                        }
                        else
                        {
LABEL_139:
                          v819 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v836);
                          v3 = v819;
                          if ( v819 >= 0 )
                          {
                            if ( v100 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                              goto LABEL_142;
                            v101 = v836;
                            *v100 = v93;
                            *v101 = v891;
                            LODWORD(Size) = Size + 1;
                          }
                        }
                      }
                      else
                      {
                        v92 = RtlUIntAdd(4u, 4, (unsigned int *)&v959);
                        v94 = v860;
                        v3 = v92;
                        v819 = v92;
                        if ( v92 >= 0 )
                          v94 = v959;
                        v860 = v94;
                        if ( v92 >= 0 )
                        {
                          v819 = RtlUIntAdd(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
                          v3 = v819;
                          if ( v819 >= 0 )
                          {
                            LODWORD(Size) = Size + 1;
LABEL_173:
                            v858 = v93;
                            if ( !lpMem )
                            {
                              v139 = RtlUIntAdd(v93, v93, (unsigned int *)&v959);
                              v141 = v859;
                              v3 = v139;
                              v819 = v139;
                              if ( v139 >= 0 )
                                v141 = v959;
                              v859 = v141;
                              if ( v139 >= 0 )
                              {
                                v819 = RtlUIntAdd(HIDWORD(Size), v141, (unsigned int *)&Size + 1);
                                v3 = v819;
                                if ( v819 >= 0 )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_191;
                                }
                              }
                              goto LABEL_190;
                            }
                            v142 = (int *)lpMem;
                            v828 = (size_t)lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v143 = RtlUIntAdd(4u, *v142, (unsigned int *)&v959);
                                v819 = v143;
                                v3 = v143;
                                if ( v143 >= 0 )
                                  v146 = v959;
                                v859 = v146;
                                if ( v143 < 0 )
                                  break;
                                v819 = RtlULongLongAdd(v145, v146, &v828);
                                v3 = v819;
                                if ( v819 < 0 )
                                {
                                  v140 = 4;
                                  goto LABEL_190;
                                }
                                v142 = (int *)v828;
                                if ( v147 + 1 >= (unsigned int)Size )
                                  goto LABEL_185;
                              }
                              v140 = v144;
LABEL_190:
                              if ( v3 >= 0 )
                              {
LABEL_191:
                                v150 = RtlUIntAdd(v140, v140, (unsigned int *)&v959);
                                v152 = v848;
                                v3 = v150;
                                v819 = v150;
                                if ( v150 >= 0 )
                                  v152 = v959;
                                v848 = v152;
                                if ( v150 < 0 )
                                  goto LABEL_216;
                                LODWORD(dwBytes) = v152;
                                v153 = RtlUIntAdd(v151, 8, (unsigned int *)&v959);
                                v819 = v153;
                                v155 = v154;
                                v3 = v153;
                                if ( v153 >= 0 )
                                  v155 = v959;
                                v848 = v155;
                                if ( v153 < 0 )
                                  goto LABEL_216;
                                v819 = RtlUIntAdd(v154, v155, (unsigned int *)&dwBytes);
                                v3 = v819;
                                if ( v819 < 0 )
                                  goto LABEL_216;
                                v157 = RtlUIntAdd(v156, v156, (unsigned int *)&v959);
                                v819 = v157;
                                v3 = v157;
                                if ( v157 >= 0 )
                                  v158 = v959;
                                v848 = v158;
                                if ( v157 < 0 )
                                  goto LABEL_216;
                                v819 = RtlUIntAdd(dwBytes, v158, (unsigned int *)&dwBytes);
                                v3 = v819;
                                if ( v819 < 0 )
                                  goto LABEL_216;
                                v160 = RtlUIntAdd(v159, v159, (unsigned int *)&v959);
                                v819 = v160;
                                v3 = v160;
                                if ( v160 >= 0 )
                                  v161 = v959;
                                v848 = v161;
                                if ( v160 < 0 )
                                  goto LABEL_216;
                                v819 = RtlUIntAdd(dwBytes, v161, (unsigned int *)&dwBytes);
                                v3 = v819;
                                if ( v819 < 0 )
                                  goto LABEL_216;
                                v163 = RtlUIntAdd(v162, v162, (unsigned int *)&v959);
                                v819 = v163;
                                v3 = v163;
                                if ( v163 >= 0 )
                                  v164 = v959;
                                v848 = v164;
                                if ( v163 < 0 )
                                  goto LABEL_216;
                                v819 = RtlUIntAdd(dwBytes, v164, (unsigned int *)&dwBytes);
                                v3 = v819;
                                if ( v819 < 0 )
                                  goto LABEL_216;
                                v166 = RtlUIntAdd(v165, v165, (unsigned int *)&v959);
                                v819 = v166;
                                v3 = v166;
                                if ( v166 >= 0 )
                                  v167 = v959;
                                v848 = v167;
                                if ( v166 < 0 )
                                {
LABEL_216:
                                  v168 = v858;
                                }
                                else
                                {
                                  v3 = RtlUIntAdd(dwBytes, v167, (unsigned int *)&dwBytes);
                                  v819 = v3;
                                  v168 = v858;
                                  if ( v3 >= 0 )
                                    v168 = dwBytes;
                                }
                                v831 = v168;
                                if ( v3 < 0 )
                                  goto LABEL_143;
                                v826 = 0LL;
                                v169 = 0;
                                v881 = 0LL;
                                v828 = 0LL;
                                v170 = 0LL;
                                LODWORD(v959) = 0;
                                v841 = 0LL;
                                v839 = 0;
                                v824 = 0LL;
                                v847 = 0LL;
                                v866 = 0;
                                v913 = __rdtsc();
                                v844 = 8;
                                v173 = RtlUIntAdd(8u, SHIDWORD(Size), &v844);
                                if ( v173 >= 0 )
                                {
                                  v174 = (v844 + 7) & 0xFFFFFFF8;
                                  if ( v174 >= v844 )
                                  {
                                    v844 = (v844 + 7) & 0xFFFFFFF8;
                                    v175 = v174;
                                    v176 = GetProcessHeap();
                                    v177 = HeapAlloc(v176, 8u, v175);
                                    if ( v177 )
                                    {
                                      Src = v177;
                                      *v177 = Size;
                                      v173 = RtlULongLongAdd((unsigned __int64)v177, 4LL, (unsigned __int64 *)&Src);
                                      if ( v173 < 0
                                        || (v179 = Src,
                                            *(_DWORD *)Src = HIDWORD(Size),
                                            v173 = RtlULongLongAdd(
                                                     (unsigned __int64)v179,
                                                     v178,
                                                     (unsigned __int64 *)&Src),
                                            v173 < 0) )
                                      {
                                        v172 = 0LL;
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v177 + v844 - 8) = v913;
                                        memcpy_0(Src, lpMem, HIDWORD(Size));
                                        v826 = v177;
                                        v172 = v177;
                                        v177 = 0LL;
                                        v169 = v844;
                                      }
                                      if ( v177 )
                                      {
                                        v180 = GetProcessHeap();
                                        HeapFree(v180, 0, v177);
                                        v172 = v826;
                                      }
                                    }
                                    else
                                    {
                                      v173 = -1073741801;
                                      v172 = 0LL;
                                    }
                                    v47 = 0LL;
                                  }
                                  else
                                  {
                                    v173 = -1073741675;
                                  }
                                }
                                v3 = v173 | 0x10000000;
                                v819 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_374;
                                v894 = 0LL;
                                v181 = 0LL;
                                v843 = 0LL;
                                if ( v172 )
                                {
                                  v183 = v169;
                                  v846 = (void *)v169;
                                  if ( v169
                                    && (v827 = DirectUI::HAlloc((DirectUI *)(v169 + 8LL), v171),
                                        (v184 = (char *)v827) != 0LL) )
                                  {
                                    v185 = (unsigned __int8 *)v826;
                                    v186 = 0;
                                    v821 = 0;
                                    v187 = 0LL;
                                    if ( v183 )
                                    {
                                      do
                                        v186 ^= *((_BYTE *)v826 + v187++);
                                      while ( v187 < v183 );
                                      v821 = v186;
                                    }
                                    v188 = -1;
                                    Src = (void *)0xC81ECB17B1B54A58LL;
                                    LODWORD(v825) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v189 = v827;
                                    v190 = 0;
                                    v191 = v183 & 7;
                                    if ( (v183 & 7) != 0 )
                                    {
                                      LODWORD(v825) = 0;
                                      LODWORD(dwBytes) = 0;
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
                                          LODWORD(dwBytes) = v196;
                                        }
                                        ++v193;
                                        v194 -= 8;
                                      }
                                      while ( v193 < (int)v191 );
                                      LODWORD(v825) = v192;
                                      v190 = v196 ^ 0xB17A307A;
                                      v197 = v192 ^ 0x42F6B18D;
                                      v198 = 0;
                                      v199 = v196 ^ 0xB17A307A;
                                      v200 = v197;
                                      if ( (v183 & 7) != 0 )
                                      {
                                        do
                                        {
                                          pcchLength = (size_t)(v189 + 1);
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
                                          v189 = (_BYTE *)pcchLength;
                                        }
                                        while ( v198 < (int)v191 );
                                      }
                                      if ( v191 <= 4 )
                                      {
                                        v188 = 0;
                                        if ( v191 < 4 )
                                          v190 = v190 >> (8 * (4 - v191)) << (8 * (4 - v191));
                                      }
                                      else
                                      {
                                        v188 = v197 >> (8 * (8 - v191)) << (8 * (8 - v191));
                                      }
                                      v184 = (char *)v827;
                                    }
                                    v202 = v183 >> 3;
                                    if ( v183 >> 3 )
                                    {
                                      v203 = v185 + 2;
                                      v204 = v825;
                                      v205 = dwBytes;
                                      v206 = WORD2(Src);
                                      v820 = WORD1(Src);
                                      v207 = v189 + 7;
                                      v208 = v202;
                                      do
                                      {
                                        v209 = v203[1] | ((*v203 | ((*(v203 - 1) | (*(v203 - 2) << 8)) << 8)) << 8);
                                        v210 = v203[5] | ((v203[4] | ((v203[3] | (v203[2] << 8)) << 8)) << 8);
                                        pcchLength = (size_t)(v203 + 8);
                                        v211 = v210 ^ v188;
                                        v212 = HIDWORD(Src) ^ v209 ^ (v211 - 19032) ^ v190;
                                        v213 = (__ROR4__(v212, 7) + WORD1(Src) * __ROR4__(HIDWORD(Src) ^ v212, 15)) ^ v211;
                                        v214 = (v206 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10)) ^ v212;
                                        v215 = (__ROL4__(v214, 5) + HIWORD(Src) * __ROL4__(v214 ^ v206, 4)) ^ v213;
                                        v216 = (HIDWORD(Src) - (v215 ^ 0xB1B54A58)) ^ v214;
                                        v217 = (WORD1(Src) * (v216 - 19032) - (v216 >> 6)) ^ v215;
                                        v218 = (19032 * (v206 ^ __ROR4__(v217, 15))) ^ v216;
                                        v219 = (v206 * (HIWORD(Src) + __ROR4__(~v218, 3))) ^ v217;
                                        v220 = (v219 - 19032 - HIDWORD(Src)) ^ v218;
                                        v221 = (v820 * (v220 ^ HIWORD(Src))) ^ __ROR4__(v220, 10) ^ v219;
                                        v222 = __ROR4__(v221, 3) ^ (v206 * __ROL4__(v221 ^ 0x4A58, 6)) ^ v220;
                                        v223 = (19032 * (__ROR4__(v222, 15) - HIWORD(Src))) ^ v221;
                                        v224 = (v223 >> 15) ^ (19032 * __ROL4__(v223 - v206, 3)) ^ (v223 >> 1) ^ (19032 * (v223 ^ HIWORD(Src))) ^ v222;
                                        v225 = (WORD1(Src) * (v224 - v206) - (v224 >> 13)) ^ v223;
                                        v226 = __ROR4__(v225, 11) ^ (v206 * __ROR4__(-1313519016 - v225, 9)) ^ v224;
                                        v227 = (v226 + 1313519016 - HIWORD(Src)) ^ v225;
                                        v228 = (19032 * (v227 ^ WORD1(Src)) - __ROR4__(v227, 7)) ^ v226;
                                        v229 = (WORD1(Src) * __ROL4__(v228 ^ HIWORD(Src), 4) - __ROR4__(v228, 16)) ^ v227;
                                        v230 = (__ROR4__(v229, 4) + v206 * __ROR4__(-1313519016 - v229, 10)) ^ v228;
                                        v231 = __ROR4__(v230, 9) ^ (HIWORD(Src) * __ROR4__(v230 + 1313519016, 4)) ^ v229;
                                        v232 = (19032 * __ROL4__(HIDWORD(Src) ^ v231, 8) - __ROL4__(v231, 2)) ^ v230;
                                        v233 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v232, 11) - __ROR4__(v232, 12)) ^ v231;
                                        v234 = (v233 >> 8) ^ (v206 * (WORD1(Src) ^ v233)) ^ v232;
                                        v203 += 8;
                                        v235 = v234 ^ v233 ^ 0xB1B54A58;
                                        v236 = v205 ^ v234;
                                        v237 = HIDWORD(Src) ^ v235;
                                        v205 = v209;
                                        *(v207 - 4) = v236;
                                        v238 = v204 ^ v237;
                                        *v207 = v238;
                                        v204 = v210;
                                        v239 = __ROR4__(v236, 8);
                                        *(v207 - 5) = v239;
                                        v207 += 8;
                                        v240 = __ROR4__(v238, 8);
                                        *(v207 - 9) = v240;
                                        v241 = __ROR4__(v239, 8);
                                        *(v207 - 14) = v241;
                                        v242 = __ROR4__(v240, 8);
                                        *(v207 - 10) = v242;
                                        v243 = __ROR4__(v241, 8);
                                        v244 = __ROR4__(v242, 8);
                                        *(v207 - 15) = v243;
                                        *(v207 - 11) = v244;
                                        v188 = __ROR4__(v244, 8);
                                        v190 = __ROR4__(v243, 8);
                                        --v208;
                                      }
                                      while ( v208 );
                                      v186 = v821;
                                      v181 = v843;
                                      v183 = (unsigned __int64)v846;
                                      v184 = (char *)v827;
                                    }
                                    v245 = v183 + 8;
                                    *(_QWORD *)&v184[v183] = v186;
                                    v894 = v184;
                                    v952 = (char *)(v183 + 8);
                                    v953 = &qword_1806FFB30;
                                    v956 = 8LL;
                                    v944 = 160LL;
                                    v955 = xmmword_1806FFB40;
                                    v246 = GetProcessHeap();
                                    v247 = HeapAlloc(v246, 8u, 0x30uLL);
                                    v248 = v247;
                                    if ( v247 )
                                    {
                                      *v247 = v245;
                                      v249 = GetProcessHeap();
                                      v250 = HeapAlloc(v249, 8u, v245);
                                      if ( !v250 )
                                        goto LABEL_264;
                                      *((_QWORD *)v248 + 1) = v250;
                                      memcpy_0(v250, v184, v245);
                                      v248[4] = 160;
                                      v251 = GetProcessHeap();
                                      v252 = HeapAlloc(v251, 8u, 0xA0uLL);
                                      if ( !v252 )
                                        goto LABEL_264;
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
                                        v181 = v248;
                                        *v254 = qword_1806FFB30;
                                        v182 = 0;
                                        v248 = 0LL;
                                      }
                                      else
                                      {
LABEL_264:
                                        v182 = -1073741801;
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
                                      v182 = -1073741801;
                                    }
                                    if ( v182 >= 0 )
                                    {
                                      v881 = v181;
                                      v181 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v182 = -1073741823;
                                  }
                                  v47 = v894;
                                  if ( v894 )
                                  {
                                    v262 = GetProcessHeap();
                                    HeapFree(v262, 0, v47);
                                    v47 = 0LL;
                                    v894 = 0LL;
                                  }
                                  if ( v181 )
                                  {
                                    v263 = (void *)v181[1];
                                    if ( v263 )
                                    {
                                      v264 = GetProcessHeap();
                                      HeapFree(v264, 0, v263);
                                      v181[1] = 0LL;
                                    }
                                    v265 = (void *)v181[3];
                                    if ( v265 )
                                    {
                                      v266 = GetProcessHeap();
                                      HeapFree(v266, 0, v265);
                                      v181[3] = 0LL;
                                    }
                                    v47 = (void *)v181[5];
                                    if ( v47 )
                                    {
                                      v267 = GetProcessHeap();
                                      HeapFree(v267, 0, v47);
                                      v47 = 0LL;
                                      v181[5] = 0LL;
                                    }
                                    v268 = GetProcessHeap();
                                    HeapFree(v268, 0, v181);
                                  }
                                }
                                else
                                {
                                  v182 = -1073741811;
                                }
                                v3 = v182 | 0x10000000;
                                v819 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v269 = (const void **)v881;
                                LODWORD(dwBytes) = 4;
                                v271 = RtlUIntAdd(4u, *(_DWORD *)v881, (unsigned int *)&dwBytes);
                                if ( v271 < 0
                                  || (v271 = RtlUIntAdd(dwBytes, v270, (unsigned int *)&dwBytes), v271 < 0)
                                  || (v271 = RtlUIntAdd(dwBytes, *((_DWORD *)v269 + 4), (unsigned int *)&dwBytes),
                                      v271 < 0)
                                  || (v271 = RtlUIntAdd(dwBytes, v272, (unsigned int *)&dwBytes), v271 < 0) )
                                {
                                  v273 = v857;
                                }
                                else
                                {
                                  v271 = RtlUIntAdd(dwBytes, *((_DWORD *)v269 + 8), (unsigned int *)&dwBytes);
                                  v273 = v857;
                                  if ( v271 >= 0 )
                                    v273 = dwBytes;
                                  v857 = v273;
                                }
                                if ( v271 >= 0 )
                                {
                                  v274 = v273;
                                  v275 = GetProcessHeap();
                                  v276 = HeapAlloc(v275, 8u, v274);
                                  if ( v276 )
                                  {
                                    *v276 = *(_DWORD *)v269;
                                    Src = v276;
                                    v271 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&Src);
                                    if ( v271 >= 0 )
                                    {
                                      memcpy_0(Src, v269[1], *(unsigned int *)v269);
                                      v271 = RtlULongLongAdd(
                                               (unsigned __int64)Src,
                                               *(unsigned int *)v269,
                                               (unsigned __int64 *)&Src);
                                      if ( v271 >= 0 )
                                      {
                                        v277 = Src;
                                        *(_DWORD *)Src = *((_DWORD *)v269 + 4);
                                        v271 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (unsigned __int64 *)&Src);
                                        if ( v271 >= 0 )
                                        {
                                          memcpy_0(Src, v269[3], *((unsigned int *)v269 + 4));
                                          v271 = RtlULongLongAdd(
                                                   (unsigned __int64)Src,
                                                   *((unsigned int *)v269 + 4),
                                                   (unsigned __int64 *)&Src);
                                          if ( v271 >= 0 )
                                          {
                                            v278 = Src;
                                            *(_DWORD *)Src = *((_DWORD *)v269 + 8);
                                            v271 = RtlULongLongAdd(
                                                     (unsigned __int64)v278,
                                                     4LL,
                                                     (unsigned __int64 *)&Src);
                                            if ( v271 >= 0 )
                                            {
                                              memcpy_0(Src, v269[5], *((unsigned int *)v269 + 8));
                                              v271 = RtlULongLongAdd(
                                                       (unsigned __int64)Src,
                                                       *((unsigned int *)v269 + 8),
                                                       (unsigned __int64 *)&Src);
                                              if ( v271 >= 0 )
                                              {
                                                v828 = (size_t)v276;
                                                v276 = 0LL;
                                                LODWORD(v959) = v857;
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
                                    v271 = -1073741801;
                                  }
                                  v47 = 0LL;
                                }
                                v3 = v271 | 0x10000000;
                                v819 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v915 = v47;
                                v892 = (int)v47;
                                v916 = v47;
                                v893 = (int)v47;
                                v856 = 8;
                                v280 = RtlUIntAdd(8u, v831, &v856);
                                v3 = v280 | 0x10000000;
                                v819 = v280 | 0x10000000;
                                if ( v280 >= 0 )
                                {
                                  v282 = (v856 + 7) & 0xFFFFFFF8;
                                  if ( v282 >= v856 )
                                  {
                                    v879 = (v856 + 7) & 0xFFFFFFF8;
                                    v283 = RtlUIntAdd(v282, v281, &v879);
                                    v284 = v871;
                                    v819 = v283;
                                    v3 = v283;
                                    if ( v283 >= 0 )
                                      v284 = v879;
                                    v871 = v284;
                                  }
                                  else
                                  {
                                    v3 = -1073741675;
                                    v819 = -1073741675;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_373;
                                  if ( !lpMem || (unsigned int)Size <= 1 )
                                    goto LABEL_344;
                                  v285 = (unsigned int *)lpMem;
                                  Src = lpMem;
                                  while ( 1 )
                                  {
                                    v286 = *v285;
                                    v819 = RtlULongLongAdd((unsigned __int64)v285, 4LL, (unsigned __int64 *)&Src);
                                    v3 = v819;
                                    if ( v819 < 0 )
                                      break;
                                    v819 = RtlULongLongAdd((unsigned __int64)Src, v286, (unsigned __int64 *)&Src);
                                    v3 = v819;
                                    if ( v819 < 0 )
                                      break;
                                    v285 = (unsigned int *)Src;
                                    if ( v287 != -1 )
                                    {
                                      v819 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v819;
                                      if ( v819 >= 0 )
                                      {
                                        v289 = Src;
                                        v892 = v288;
                                        if ( !v288 )
                                          v289 = 0LL;
                                        v915 = v289;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_373;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v290 = (unsigned int *)lpMem;
                                    Src = lpMem;
                                    while ( 1 )
                                    {
                                      v291 = *v290;
                                      v819 = RtlULongLongAdd((unsigned __int64)v290, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v819;
                                      if ( v819 < 0 )
                                        break;
                                      v819 = RtlULongLongAdd((unsigned __int64)Src, v291, (unsigned __int64 *)&Src);
                                      v3 = v819;
                                      if ( v819 < 0 )
                                        break;
                                      v290 = (unsigned int *)Src;
                                      if ( (unsigned int)(v293 + 1) >= 2 )
                                      {
                                        v819 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                        v3 = v819;
                                        if ( v819 >= 0 )
                                        {
                                          v295 = Src;
                                          LODWORD(v47) = v294;
                                          v893 = v294;
                                          if ( !v294 )
                                            v295 = 0LL;
                                          v916 = v295;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    LODWORD(dwBytes) = 4;
                                    v819 = RtlUIntAdd(4u, v292, (unsigned int *)&dwBytes);
                                    v3 = v819;
                                    if ( v819 < 0
                                      || (v819 = RtlUIntAdd(dwBytes, v296, (unsigned int *)&dwBytes), v3 = v819, v819 < 0)
                                      || (v819 = RtlUIntAdd(dwBytes, v297, (unsigned int *)&dwBytes), v3 = v819, v819 < 0)
                                      || (v819 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v819, v819 < 0) )
                                    {
                                      v298 = v874;
                                    }
                                    else
                                    {
                                      v3 = RtlUIntAdd(dwBytes, (int)v47, (unsigned int *)&dwBytes);
                                      v819 = v3;
                                      v298 = v874;
                                      if ( v3 >= 0 )
                                        v298 = dwBytes;
                                      v874 = v298;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    if ( v298 > 0x400000 )
                                    {
                                      v3 = -2147418113;
LABEL_372:
                                      v819 = v3;
LABEL_373:
                                      v170 = v824;
LABEL_374:
                                      if ( v826 )
                                      {
                                        v308 = GetProcessHeap();
                                        HeapFree(v308, 0, v826);
                                      }
                                      v309 = v881;
                                      if ( v881 )
                                      {
                                        v310 = (void *)*((_QWORD *)v881 + 1);
                                        if ( v310 )
                                        {
                                          v311 = GetProcessHeap();
                                          HeapFree(v311, 0, v310);
                                          v309[1] = 0LL;
                                        }
                                        v312 = (void *)v309[3];
                                        if ( v312 )
                                        {
                                          v313 = GetProcessHeap();
                                          HeapFree(v313, 0, v312);
                                          v309[3] = 0LL;
                                        }
                                        v314 = (void *)v309[5];
                                        if ( v314 )
                                        {
                                          v315 = GetProcessHeap();
                                          HeapFree(v315, 0, v314);
                                          v309[5] = 0LL;
                                        }
                                        v316 = GetProcessHeap();
                                        HeapFree(v316, 0, v309);
                                        v881 = 0LL;
                                      }
                                      v317 = (void *)v828;
                                      if ( v828 )
                                      {
                                        v318 = GetProcessHeap();
                                        HeapFree(v318, 0, v317);
                                      }
                                      v319 = v841;
                                      if ( v841 )
                                      {
                                        v320 = GetProcessHeap();
                                        HeapFree(v320, 0, v319);
                                      }
                                      if ( v170 )
                                      {
                                        v321 = (void *)*((_QWORD *)v170 + 1);
                                        if ( v321 )
                                        {
                                          v322 = GetProcessHeap();
                                          HeapFree(v322, 0, v321);
                                          *((_QWORD *)v170 + 1) = 0LL;
                                        }
                                        v323 = (void *)*((_QWORD *)v170 + 3);
                                        if ( v323 )
                                        {
                                          v324 = GetProcessHeap();
                                          HeapFree(v324, 0, v323);
                                          *((_QWORD *)v170 + 3) = 0LL;
                                        }
                                        v325 = (void *)*((_QWORD *)v170 + 5);
                                        if ( v325 )
                                        {
                                          v326 = GetProcessHeap();
                                          HeapFree(v326, 0, v325);
                                          *((_QWORD *)v170 + 5) = 0LL;
                                        }
                                        v327 = GetProcessHeap();
                                        HeapFree(v327, 0, v170);
                                      }
                                      v328 = v847;
                                      if ( v847 )
                                      {
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, v328);
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( !LODWORD(v850[0]) )
                                        goto LABEL_536;
                                      v330 = 4LL;
                                      if ( v850[1] )
                                      {
                                        v843 = v850[1];
                                        v819 = RtlULongLongAdd(
                                                 (unsigned __int64)v850[1],
                                                 4LL,
                                                 (unsigned __int64 *)&v843);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                        {
                                          v331 = v898;
                                          v332 = v920;
                                        }
                                        else
                                        {
                                          v332 = (int *)v843;
                                          v898 = v331;
                                          if ( !v331 )
                                            v332 = 0LL;
                                          v920 = v332;
                                        }
                                        if ( v819 < 0 )
                                          goto LABEL_143;
                                        if ( v331 != (_DWORD)v330 )
                                          goto LABEL_553;
                                        v852 = *v332;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v819 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v3 = v852;
                                      if ( v852 == -805306333 )
                                        v3 = -2147024774;
                                      v819 = v3;
                                      v852 = v3;
                                      if ( v3 != -2147024774 && v3 < 0 )
                                        goto LABEL_143;
                                      if ( LODWORD(v850[0]) != 6 )
                                      {
LABEL_536:
                                        v3 = -1073425151;
LABEL_539:
                                        v819 = v3;
                                        goto LABEL_143;
                                      }
                                      if ( v850[1] )
                                      {
                                        v453 = v850[1];
                                        v826 = v850[1];
                                        do
                                        {
                                          v819 = RtlULongLongAdd(
                                                   (unsigned __int64)v453,
                                                   v330,
                                                   (unsigned __int64 *)&v826);
                                          v3 = v819;
                                          if ( v819 < 0 )
                                            goto LABEL_562;
                                          v819 = RtlULongLongAdd(
                                                   (unsigned __int64)v826,
                                                   v454,
                                                   (unsigned __int64 *)&v826);
                                          v3 = v819;
                                          if ( v819 < 0 )
                                            goto LABEL_562;
                                          v453 = v826;
                                        }
                                        while ( v455 == -1 );
                                        v819 = RtlULongLongAdd((unsigned __int64)v826, v330, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                        {
LABEL_562:
                                          v456 = v899;
                                          v457 = v921;
                                          goto LABEL_563;
                                        }
                                        v457 = v826;
                                        v899 = v456;
                                        if ( !v456 )
                                          v457 = 0LL;
                                        v921 = v457;
LABEL_563:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v456 != 8 )
                                          goto LABEL_553;
                                        v926 = *v457;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v819 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( v850[1] )
                                      {
                                        v458 = v850[1];
                                        v826 = v850[1];
                                        do
                                        {
                                          v819 = RtlULongLongAdd(
                                                   (unsigned __int64)v458,
                                                   v330,
                                                   (unsigned __int64 *)&v826);
                                          v3 = v819;
                                          if ( v819 < 0 )
                                            goto LABEL_577;
                                          v819 = RtlULongLongAdd(
                                                   (unsigned __int64)v826,
                                                   v459,
                                                   (unsigned __int64 *)&v826);
                                          v3 = v819;
                                          if ( v819 < 0 )
                                            goto LABEL_577;
                                          v458 = v826;
                                        }
                                        while ( (unsigned int)(v460 + 1) < 2 );
                                        v819 = RtlULongLongAdd((unsigned __int64)v826, v330, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                        {
LABEL_577:
                                          v461 = v900;
                                          v462 = v922;
                                          goto LABEL_578;
                                        }
                                        v462 = v826;
                                        v900 = v461;
                                        if ( !v461 )
                                          v462 = 0LL;
                                        v922 = v462;
LABEL_578:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v461 != (_DWORD)v330 )
                                          goto LABEL_553;
                                        v904 = *v462;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v819 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( !v850[1] )
                                      {
                                        v3 = -1073741811;
                                        goto LABEL_539;
                                      }
                                      v463 = v850[1];
                                      v826 = v850[1];
                                      while ( 1 )
                                      {
                                        v819 = RtlULongLongAdd((unsigned __int64)v463, v330, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                          break;
                                        v819 = RtlULongLongAdd((unsigned __int64)v826, v464, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                          break;
                                        v463 = v826;
                                        if ( (unsigned int)(v465 + 1) >= 3 )
                                        {
                                          v819 = RtlULongLongAdd(
                                                   (unsigned __int64)v826,
                                                   v330,
                                                   (unsigned __int64 *)&v826);
                                          v3 = v819;
                                          if ( v819 >= 0 )
                                          {
                                            v467 = v826;
                                            v901 = v466;
                                            if ( !v466 )
                                              v467 = 0LL;
                                            v923 = v467;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v468 = (unsigned int *)v850[1];
                                      v826 = v850[1];
                                      do
                                      {
                                        v469 = *v468;
                                        v819 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                          goto LABEL_601;
                                        v819 = RtlULongLongAdd((unsigned __int64)v826, v469, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                          goto LABEL_601;
                                        v468 = (unsigned int *)v826;
                                      }
                                      while ( (unsigned int)(v470 + 1) < 4 );
                                      v819 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (unsigned __int64 *)&v826);
                                      v3 = v819;
                                      if ( v819 < 0 )
                                      {
LABEL_601:
                                        v471 = v902;
                                        v472 = v924;
                                        goto LABEL_602;
                                      }
                                      v472 = (unsigned int *)v826;
                                      v902 = v471;
                                      if ( !v471 )
                                        v472 = 0LL;
                                      v924 = v472;
LABEL_602:
                                      if ( v3 < 0 )
                                      {
                                        v473 = v889;
                                      }
                                      else
                                      {
                                        if ( v471 != 4 )
                                          goto LABEL_553;
                                        v473 = *v472;
                                        v889 = *v472;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v474 = (unsigned int *)v850[1];
                                      v826 = v850[1];
                                      do
                                      {
                                        v475 = *v474;
                                        v819 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                          goto LABEL_615;
                                        v819 = RtlULongLongAdd((unsigned __int64)v826, v475, (unsigned __int64 *)&v826);
                                        v3 = v819;
                                        if ( v819 < 0 )
                                          goto LABEL_615;
                                        v474 = (unsigned int *)v826;
                                      }
                                      while ( (unsigned int)(v478 + 1) < 5 );
                                      v819 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (unsigned __int64 *)&v826);
                                      v3 = v819;
                                      if ( v819 < 0 )
                                      {
LABEL_615:
                                        v479 = v903;
                                        v480 = v925;
                                        goto LABEL_616;
                                      }
                                      v480 = v826;
                                      v903 = v479;
                                      if ( !v479 )
                                        v480 = 0LL;
                                      v925 = v480;
LABEL_616:
                                      if ( v3 < 0 )
                                      {
                                        v481 = v872;
LABEL_620:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v906 == v926 )
                                        {
                                          v878 = v904;
                                          v877 = v473;
                                          v864 = v481;
                                          if ( v473 <= 4 && v476 <= 4 )
                                          {
                                            memcpy_0(v907, v477, v476);
                                            if ( v852 )
                                              v3 = v852;
                                          }
                                          else
                                          {
                                            v3 = -2147024774;
                                          }
                                          goto LABEL_539;
                                        }
                                        goto LABEL_536;
                                      }
                                      if ( v479 == 4 )
                                      {
                                        v481 = *v480;
                                        v872 = *v480;
                                        goto LABEL_620;
                                      }
LABEL_553:
                                      v3 = -1073741789;
                                      goto LABEL_539;
                                    }
                                    v839 = v298;
                                  }
                                  else
                                  {
LABEL_344:
                                    v3 = -1073741811;
                                    v819 = -1073741811;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v299 = v839;
                                v300 = GetProcessHeap();
                                v301 = (unsigned int *)HeapAlloc(v300, 8u, v299);
                                if ( v301 )
                                {
                                  v302 = v301;
                                  v841 = v301;
                                  v3 = 0x10000000;
                                }
                                else
                                {
                                  v302 = (unsigned int *)v841;
                                  v3 = -805306345;
                                }
                                v819 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                if ( !v828 || !v302 )
                                {
                                  v3 = -2147024809;
                                  goto LABEL_372;
                                }
                                v940[0] = v828;
                                v941 = v959;
                                v942 = v839;
                                v940[1] = v302;
                                v943 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v304 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v940);
                                  v305 = v839;
                                  v3 = v304 | 0x10000000;
                                  if ( v304 >= 0 )
                                    v305 = v942;
                                  v839 = v305;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v819 = LastError;
                                  v3 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v3 = (unsigned __int16)LastError | 0x80070000;
                                    v819 = v3;
                                  }
                                  v305 = v839;
                                  if ( v3 < 0 )
                                  {
LABEL_368:
                                    if ( v3 == -805306333 )
                                    {
                                      v3 = -2147024774;
                                      goto LABEL_372;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    v843 = 0LL;
                                    if ( (unsigned int)v305 >= 4 )
                                    {
                                      v333 = *v302;
                                      v334 = v302 + 1;
                                      if ( v302 + 1 < v302 )
                                        goto LABEL_459;
                                      if ( (int)v305 - 4 >= (unsigned int)v333 )
                                      {
                                        v335 = (unsigned int *)((char *)v334 + v333);
                                        pcchLength = (size_t)v334 + v333;
                                        if ( (unsigned int *)((char *)v334 + v333) < v334
                                          || (unsigned int)v333 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_459;
                                        }
                                        if ( (unsigned int)(v305 - (v333 + 4)) >= 4 )
                                        {
                                          v336 = *v335;
                                          v337 = v335 + 1;
                                          if ( v335 + 1 < v335 )
                                            goto LABEL_459;
                                          v338 = v333 + 8;
                                          if ( (int)v333 + 8 < (unsigned int)(v333 + 4) )
                                            goto LABEL_459;
                                          if ( (unsigned int)v305 - v338 >= (unsigned int)v336 )
                                          {
                                            v339 = (unsigned int *)((char *)v337 + v336);
                                            if ( (unsigned int *)((char *)v337 + v336) < v337 )
                                              goto LABEL_459;
                                            v340 = v338 + v336;
                                            if ( v338 + (unsigned int)v336 < v338 )
                                              goto LABEL_459;
                                            if ( (unsigned int)v305 - v340 >= 4 )
                                            {
                                              v341 = *v339;
                                              Src = v339 + 1;
                                              if ( v339 + 1 < v339 )
                                                goto LABEL_459;
                                              v342 = v340 + 4;
                                              if ( v340 + 4 < v340 )
                                                goto LABEL_459;
                                              if ( (unsigned int)v305 - v342 >= (unsigned int)v341 )
                                              {
                                                if ( v342 + (unsigned int)v341 >= v342 )
                                                {
                                                  if ( (_DWORD)v305 == v342 + (_DWORD)v341
                                                    && (unsigned int)(v341 + v336 + v333) + 12LL == (unsigned int)v305 )
                                                  {
                                                    v343 = GetProcessHeap();
                                                    v344 = HeapAlloc(v343, 8u, 0x30uLL);
                                                    if ( !v344 )
                                                    {
                                                      v345 = -1073741801;
LABEL_449:
                                                      v170 = v843;
                                                      v361 = 0LL;
                                                      if ( v345 < 0 )
                                                      {
                                                        v361 = v843;
                                                        v170 = 0LL;
                                                      }
                                                      v824 = v170;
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
                                                        v824 = v170;
                                                      }
LABEL_461:
                                                      v3 = v345 | 0x10000000;
                                                      v819 = v3;
                                                      if ( v3 < 0 )
                                                        goto LABEL_374;
                                                      v869 = 0LL;
                                                      pcchLength = 0LL;
                                                      v369 = 0;
                                                      if ( !v170
                                                        || (v843 = (LPVOID)*((_QWORD *)v170 + 1)) == 0LL
                                                        || (v370 = *v170) == 0 )
                                                      {
                                                        v3 = -805306355;
                                                        v819 = -805306355;
                                                        goto LABEL_374;
                                                      }
                                                      LODWORD(v827) = 0;
                                                      v371 = v370 - 8LL;
                                                      v849 = (void *)v371;
                                                      v372 = DirectUI::HAlloc((DirectUI *)v371, v305);
                                                      v373 = 0;
                                                      v835 = v372;
                                                      v374 = (DirectUI *)v372;
                                                      if ( v372 )
                                                      {
                                                        v375 = (unsigned __int8 *)v843;
                                                        Src = (void *)0x7F1137FAB69605ELL;
                                                        v376 = 0;
                                                        v377 = v374;
                                                        LODWORD(v825) = 0;
                                                        v378 = (unsigned __int8 *)(v371 & 7);
                                                        if ( (v371 & 7) != 0 )
                                                        {
                                                          v831 = 0;
                                                          v379 = 56;
                                                          v380 = 0;
                                                          do
                                                          {
                                                            v381 = *v375++;
                                                            if ( v373 >= 4 )
                                                            {
                                                              v382 = (v381 << v379) | v831;
                                                              v831 = v382;
                                                            }
                                                            else
                                                            {
                                                              v382 = v831;
                                                              v380 |= v381 << (v379 - 32);
                                                            }
                                                            ++v373;
                                                            v379 -= 8;
                                                          }
                                                          while ( v373 < (int)v378 );
                                                          LODWORD(v825) = v380;
                                                          LODWORD(v959) = 0;
                                                          v383 = v382 ^ 0x699A899C;
                                                          v384 = v380 ^ 0x92F65A5;
                                                          v385 = v380 ^ 0x92F65A5;
                                                          v386 = v383;
                                                          if ( (v371 & 7) != 0 )
                                                          {
                                                            v387 = v959;
                                                            do
                                                            {
                                                              v846 = v377 + 1;
                                                              if ( v387 >= 4 )
                                                              {
                                                                v386 = __ROL4__(v386, 8);
                                                                v388 = v386;
                                                              }
                                                              else
                                                              {
                                                                v385 = __ROL4__(v385, 8);
                                                                v388 = v385;
                                                              }
                                                              *v377 = v388;
                                                              ++v387;
                                                              v377 = v846;
                                                            }
                                                            while ( v387 < (int)v378 );
                                                          }
                                                          if ( (unsigned int)v378 <= 4 )
                                                          {
                                                            v373 = 0;
                                                            if ( (unsigned int)v378 < 4 )
                                                              v384 = v384 >> (8 * (4 - (_BYTE)v378)) << (8 * (4 - (_BYTE)v378));
                                                          }
                                                          else
                                                          {
                                                            v373 = v383 >> (8 * (8 - (_BYTE)v378)) << (8 * (8 - (_BYTE)v378));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v831 = -1;
                                                          v384 = 0;
                                                        }
                                                        v846 = (void *)(v371 >> 3);
                                                        if ( v371 >> 3 )
                                                        {
                                                          v389 = v377 + 7;
                                                          v390 = (char *)v846;
                                                          v378 = v375 + 2;
                                                          v391 = v831;
                                                          v392 = v825;
                                                          v393 = HIDWORD(Src) ^ 0xAB69605E;
                                                          LODWORD(dwBytes) = WORD2(Src);
                                                          LODWORD(v959) = WORD1(Src);
                                                          v394 = HIDWORD(Src);
                                                          do
                                                          {
                                                            v395 = v378[1] | ((*v378 | ((*(v378 - 1) | (*(v378 - 2) << 8)) << 8)) << 8);
                                                            v396 = v395 ^ v384;
                                                            v397 = v378[4] | ((v378[3] | (v378[2] << 8)) << 8);
                                                            v398 = v378[5];
                                                            v846 = v378 + 8;
                                                            v399 = v398 | (v397 << 8);
                                                            v400 = v393 ^ v396 ^ v399 ^ v373;
                                                            v401 = (__ROL4__(v400, 10)
                                                                  + dwBytes * __ROL4__(v400 + 1419157410, 5)) ^ v396;
                                                            v402 = (WORD1(Src) * __ROR4__(v394 + v401, 9)
                                                                  - __ROL4__(v401, 2)) ^ v400;
                                                            v403 = (24670 * (v402 - dwBytes) - (v402 >> 13)) ^ v401;
                                                            v404 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v403, 6)
                                                                  - __ROL4__(v403, 2)) ^ v402;
                                                            v405 = (v394 - (v404 ^ 0xAB69605E)) ^ v403;
                                                            v406 = (v959 * (dwBytes ^ v405)) ^ __ROR4__(v405, 6) ^ v404;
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
                                                            v378 = (unsigned __int8 *)v846;
                                                            *(v389 - 4) = v427;
                                                            *v389 = v425;
                                                            v389 += 8;
                                                            v428 = __ROR4__(v427, 8);
                                                            *(v389 - 13) = v428;
                                                            v429 = __ROR4__(v425, 8);
                                                            *(v389 - 9) = v429;
                                                            v430 = __ROR4__(v428, 8);
                                                            *(v389 - 14) = v430;
                                                            v431 = __ROR4__(v429, 8);
                                                            *(v389 - 10) = v431;
                                                            v432 = __ROR4__(v430, 8);
                                                            v433 = __ROR4__(v431, 8);
                                                            *(v389 - 15) = v432;
                                                            *(v389 - 11) = v433;
                                                            v373 = __ROR4__(v433, 8);
                                                            v384 = __ROR4__(v432, 8);
                                                            --v390;
                                                          }
                                                          while ( v390 );
                                                          v376 = 0;
                                                          v369 = pcchLength;
                                                          v371 = (unsigned __int64)v849;
                                                          v374 = (DirectUI *)v835;
                                                        }
                                                        for ( i = 0LL; i < v371; ++i )
                                                          v376 ^= *((_BYTE *)v374 + i);
                                                        if ( v376 == *(_QWORD *)((char *)v843 + v371) )
                                                        {
                                                          v435 = v374;
                                                          v869 = v374;
                                                          v369 = v371;
                                                          v374 = 0LL;
                                                          v436 = (int)v827;
                                                        }
                                                        else
                                                        {
                                                          v435 = v869;
                                                          v436 = -1073425151;
                                                        }
                                                        if ( v374 )
                                                        {
                                                          DirectUI::HFree(v374, v378);
                                                          v435 = v869;
                                                        }
                                                        if ( v436 >= 0 )
                                                        {
                                                          v847 = v435;
                                                          v3 = 0x10000000;
                                                          v435 = 0LL;
                                                          v869 = 0LL;
                                                          v866 = v369;
LABEL_499:
                                                          v819 = v3;
                                                          if ( v435 )
                                                          {
                                                            v437 = GetProcessHeap();
                                                            HeapFree(v437, 0, v435);
                                                            v369 = v866;
                                                            v869 = 0LL;
                                                          }
                                                          if ( v3 < 0 )
                                                            goto LABEL_373;
                                                          LODWORD(dwBytes) = 0;
                                                          Src = v847;
                                                          if ( v369 < 4 )
                                                            goto LABEL_370;
                                                          v831 = *(_DWORD *)v847;
                                                          v307 = RtlULongLongAdd(
                                                                   (unsigned __int64)v847,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v307 < 0 )
                                                            goto LABEL_371;
                                                          v307 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes);
                                                          if ( v307 < 0 )
                                                            goto LABEL_371;
                                                          if ( v369 - (unsigned int)dwBytes < 4 )
                                                            goto LABEL_370;
                                                          v307 = RtlULongLongAdd(
                                                                   (unsigned __int64)Src,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v307 < 0 )
                                                            goto LABEL_371;
                                                          v307 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                                                          if ( v307 < 0 )
                                                            goto LABEL_371;
                                                          if ( v369 - (unsigned int)dwBytes < v438 )
                                                            goto LABEL_370;
                                                          v307 = RtlUIntAdd(dwBytes, v438, (unsigned int *)&dwBytes);
                                                          if ( v307 < 0 )
                                                            goto LABEL_371;
                                                          v442 = Src;
                                                          v443 = (unsigned int)v440;
                                                          if ( (unsigned __int64)v369 + v439 < (unsigned __int64)Src
                                                                                             + v440
                                                            || v439 + v369 - (unsigned __int64)Src - v440 >= 8 )
                                                          {
LABEL_370:
                                                            v307 = -1073741762;
LABEL_371:
                                                            v3 = v307 | 0x10000000;
                                                            goto LABEL_372;
                                                          }
                                                          LODWORD(v825) = (_DWORD)v441;
                                                          v444 = v441;
                                                          v307 = (int)v441;
                                                          if ( Src )
                                                          {
                                                            v307 = RtlULongLongAdd(
                                                                     (unsigned __int64)Src,
                                                                     (unsigned int)v440,
                                                                     (unsigned __int64 *)&v835);
                                                            if ( v307 < 0 )
                                                              goto LABEL_533;
                                                            v446 = v835;
                                                            if ( v442 < v835 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v307 = RtlULongLongAdd(
                                                                         (unsigned __int64)v445,
                                                                         4LL,
                                                                         (unsigned __int64 *)&v835);
                                                                if ( v307 < 0 )
                                                                  goto LABEL_371;
                                                                if ( (unsigned __int64)v835 > v448 )
                                                                  goto LABEL_528;
                                                                v449 = RtlUIntAdd(4u, *v447, (unsigned int *)&v827);
                                                                v307 = v449;
                                                                if ( v449 >= 0 )
                                                                  v451 = (unsigned int)v827;
                                                                v896 = v451;
                                                                if ( v449 < 0 )
                                                                  goto LABEL_371;
                                                                v307 = RtlULongLongAdd(
                                                                         v450,
                                                                         v451,
                                                                         (unsigned __int64 *)&v849);
                                                                if ( v307 < 0 )
                                                                  goto LABEL_371;
                                                                v445 = v849;
                                                                if ( v849 > v446 )
                                                                  goto LABEL_528;
                                                                LODWORD(v825) = v825 + 1;
                                                                if ( v849 >= v446 )
                                                                {
                                                                  LODWORD(v440) = v443;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v445 != v446 )
                                                            {
LABEL_528:
                                                              v307 = -1073741811;
                                                              goto LABEL_371;
                                                            }
                                                          }
                                                          if ( (_DWORD)v440 )
                                                          {
                                                            v452 = GetProcessHeap();
                                                            v444 = HeapAlloc(v452, 8u, v443);
                                                            if ( !v444 )
                                                            {
                                                              v307 = -1073741801;
                                                              goto LABEL_533;
                                                            }
                                                            v307 = 0;
                                                          }
                                                          if ( v442 )
                                                            memcpy_0(v444, v442, v443);
                                                          LODWORD(v850[0]) = v825;
                                                          v850[1] = v444;
LABEL_533:
                                                          if ( v307 < 0 || v831 == LODWORD(v850[0]) )
                                                            goto LABEL_371;
                                                          goto LABEL_370;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v435 = v869;
                                                      }
                                                      v369 = v866;
                                                      v3 = -805306367;
                                                      goto LABEL_499;
                                                    }
                                                    if ( v841 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v344 = 0;
                                                      v344[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v344 = v333;
                                                      v346 = GetProcessHeap();
                                                      v347 = HeapAlloc(v346, 8u, v333);
                                                      if ( !v347 )
                                                        goto LABEL_430;
                                                      v344[1] = v347;
                                                      memcpy_0(v347, (char *)v841 + 4, v333);
                                                    }
                                                    v348 = (const void *)(pcchLength + 4);
                                                    if ( pcchLength == -4LL )
                                                    {
                                                      *((_DWORD *)v344 + 4) = 0;
                                                      v344[3] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v344 + 4) = v336;
                                                      v349 = GetProcessHeap();
                                                      v350 = HeapAlloc(v349, 8u, v336);
                                                      if ( !v350 )
                                                        goto LABEL_430;
                                                      v344[3] = v350;
                                                      memcpy_0(v350, v348, v336);
                                                    }
                                                    v351 = Src;
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v344 + 8) = 0;
                                                      v344[5] = 0LL;
                                                      goto LABEL_440;
                                                    }
                                                    *((_DWORD *)v344 + 8) = v341;
                                                    v352 = GetProcessHeap();
                                                    v353 = HeapAlloc(v352, 8u, v341);
                                                    if ( v353 )
                                                    {
                                                      v344[5] = v353;
                                                      memcpy_0(v353, v351, v341);
LABEL_440:
                                                      v843 = v344;
                                                      v345 = 0;
                                                      v344 = 0LL;
LABEL_441:
                                                      if ( v344 )
                                                      {
                                                        v354 = (void *)v344[1];
                                                        if ( v354 )
                                                        {
                                                          v355 = GetProcessHeap();
                                                          HeapFree(v355, 0, v354);
                                                          v344[1] = 0LL;
                                                        }
                                                        v356 = (void *)v344[3];
                                                        if ( v356 )
                                                        {
                                                          v357 = GetProcessHeap();
                                                          HeapFree(v357, 0, v356);
                                                          v344[3] = 0LL;
                                                        }
                                                        v358 = (void *)v344[5];
                                                        if ( v358 )
                                                        {
                                                          v359 = GetProcessHeap();
                                                          HeapFree(v359, 0, v358);
                                                          v344[5] = 0LL;
                                                        }
                                                        v360 = GetProcessHeap();
                                                        HeapFree(v360, 0, v344);
                                                      }
                                                      goto LABEL_449;
                                                    }
LABEL_430:
                                                    v345 = -1073741801;
                                                    goto LABEL_441;
                                                  }
                                                  goto LABEL_426;
                                                }
LABEL_459:
                                                v345 = -1073741675;
                                                goto LABEL_460;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_426:
                                    v345 = -1073741762;
LABEL_460:
                                    v170 = v824;
                                    goto LABEL_461;
                                  }
                                  v3 = -2147467259;
                                }
                                v819 = v3;
                                goto LABEL_368;
                              }
LABEL_143:
                              v4 = *(void **)v823;
LABEL_144:
                              Size = 0LL;
                              v102 = lpMem;
                              if ( lpMem )
                              {
                                v103 = GetProcessHeap();
                                HeapFree(v103, 0, v102);
                                lpMem = 0LL;
                              }
                              v104 = v850[1];
                              v850[0] = 0LL;
                              if ( v850[1] )
                              {
                                v105 = GetProcessHeap();
                                HeapFree(v105, 0, v104);
                                v850[1] = 0LL;
                              }
                              if ( v4 )
                              {
                                v106 = GetProcessHeap();
                                HeapFree(v106, 0, v4);
                              }
                              v107 = v870;
                              if ( v870 )
                              {
                                v108 = GetProcessHeap();
                                HeapFree(v108, 0, v107);
                              }
                              v109 = 0LL;
                              if ( v3 < 0 )
                                goto LABEL_1004;
                              if ( !v864 )
                              {
LABEL_635:
                                v488 = v878;
                                v909 = v877;
                                v897 = (int *)v907;
                                v837 = 0LL;
                                goto LABEL_1005;
                              }
                              v834 = 0LL;
                              v110 = 0LL;
                              v927 = &unk_1806FFBE0;
                              *(_OWORD *)v882 = 0LL;
                              v111 = GetProcessHeap();
                              v112 = HeapAlloc(v111, 8u, 0xA0uLL);
                              v113 = v112;
                              if ( !v112 )
                              {
LABEL_627:
                                v833 = 0LL;
                                v482 = v834;
                                if ( v834 )
                                {
                                  v483 = GetProcessHeap();
                                  HeapFree(v483, 0, v482);
                                  v834 = 0LL;
                                }
                                v882[0] = 0LL;
                                v484 = v882[1];
                                if ( v882[1] )
                                {
                                  v485 = GetProcessHeap();
                                  HeapFree(v485, 0, v484);
                                  v882[1] = 0LL;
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
                                goto LABEL_635;
                              }
                              v114 = v927;
                              v824 = v112;
                              *v112 = *v927;
                              v112[1] = v114[1];
                              v112[2] = v114[2];
                              v112[3] = v114[3];
                              v112[4] = v114[4];
                              v112[5] = v114[5];
                              v112[6] = v114[6];
                              v112[7] = v114[7];
                              v112[8] = v114[8];
                              v112[9] = v114[9];
                              v928 = &unk_1806FFB28;
                              v115 = GetProcessHeap();
                              v116 = HeapAlloc(v115, 8u, 8uLL);
                              v117 = v116;
                              if ( !v116 )
                                goto LABEL_626;
                              v109 = v116;
                              Src = v116;
                              *v116 = *v928;
                              v929 = __rdtsc();
                              LODWORD(dwBytes) = 0;
                              if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v827) < 0
                                || (int)RtlUIntAdd(0, (int)v827, (unsigned int *)&dwBytes) < 0
                                || (int)RtlUIntAdd(v118, 160, (unsigned int *)&v827) < 0
                                || (v119 = RtlUIntAdd(dwBytes, (int)v827, (unsigned int *)&dwBytes), (v122 | v119) < 0)
                                || (int)RtlUIntAdd(v120, v121 + 8, (unsigned int *)&v827) < 0
                                || (v123 = RtlUIntAdd(dwBytes, (int)v827, (unsigned int *)&dwBytes), (v126 | v123) < 0)
                                || (int)RtlUIntAdd(v124, v125 + 8, (unsigned int *)&v827) < 0
                                || (v934 = (int)v827,
                                    v127 = RtlUIntAdd(dwBytes, (int)v827, (unsigned int *)&dwBytes),
                                    (v128 | v127) < 0) )
                              {
LABEL_626:
                                v110 = v113;
                                goto LABEL_627;
                              }
                              HIDWORD(v833) = dwBytes;
                              v129 = dwBytes;
                              v130 = GetProcessHeap();
                              v131 = HeapAlloc(v130, 8u, v129);
                              if ( v131 )
                              {
                                v834 = v131;
                                LODWORD(v833) = 0;
                                v905 = 4;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v131, 4LL, (unsigned __int64 *)&v836) >= 0
                                  && v132 + 2 <= (unsigned int *)((char *)v132 + HIDWORD(v833)) )
                                {
                                  v134 = v836;
                                  *v132 = v133;
                                  *v134 = v905;
                                  v135 = v833 + 1;
                                  LODWORD(v833) = v833 + 1;
                                  if ( v834 )
                                  {
                                    v489 = (int *)v834;
                                    v828 = (size_t)v834;
                                    if ( v135 )
                                    {
                                      while ( (int)RtlUIntAdd(4u, *v489, (unsigned int *)&v827) >= 0 )
                                      {
                                        v883 = (int)v827;
                                        if ( (int)RtlULongLongAdd(v490, (unsigned int)v827, &v828) < 0 )
                                          goto LABEL_625;
                                        v489 = (int *)v828;
                                        if ( v491 + 1 >= v492 )
                                          goto LABEL_640;
                                      }
                                      goto LABEL_658;
                                    }
LABEL_640:
                                    v493 = RtlULongLongAdd((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v836);
                                    v137 = 0LL;
                                    v495 = v493;
                                    if ( v493 >= 0 && v494 + 41 <= (_DWORD *)((char *)v834 + HIDWORD(v833)) )
                                    {
                                      v496 = v836;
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
                                      v138 = v833 + 1;
                                      LODWORD(v833) = v833 + 1;
                                      if ( v495 >= 0 )
                                        goto LABEL_643;
                                    }
                                  }
                                  else
                                  {
                                    if ( (int)RtlUIntAdd(v133, 160, (unsigned int *)&v827) < 0 )
                                      goto LABEL_658;
                                    v883 = (int)v827;
                                    if ( (int)RtlUIntAdd(HIDWORD(v833), (int)v827, (unsigned int *)&v833 + 1) >= 0 )
                                    {
                                      v138 = v833 + 1;
                                      LODWORD(v833) = v833 + 1;
LABEL_643:
                                      if ( v834 == v137 )
                                      {
                                        if ( (int)RtlUIntAdd(v136, 8, (unsigned int *)&v827) < 0 )
                                          goto LABEL_658;
                                        v884 = (int)v827;
                                        if ( (int)RtlUIntAdd(HIDWORD(v833), (int)v827, (unsigned int *)&v833 + 1) < 0 )
                                          goto LABEL_658;
                                        v500 = v833 + 1;
                                        LODWORD(v833) = v833 + 1;
                                        goto LABEL_655;
                                      }
                                      v501 = (int *)v834;
                                      v828 = (size_t)v834;
                                      if ( v138 )
                                      {
                                        while ( (int)RtlUIntAdd(4u, *v501, (unsigned int *)&v827) >= 0 )
                                        {
                                          v884 = (int)v827;
                                          if ( (int)RtlULongLongAdd(v502, (unsigned int)v827, &v828) < 0 )
                                            goto LABEL_625;
                                          v501 = (int *)v828;
                                          if ( v504 + 1 >= v503 )
                                            goto LABEL_651;
                                        }
                                        goto LABEL_658;
                                      }
LABEL_651:
                                      v505 = RtlULongLongAdd((unsigned __int64)v501, 4LL, (unsigned __int64 *)&v836);
                                      v499 = 0LL;
                                      v507 = v505;
                                      if ( v505 >= 0 && v506 + 3 <= (_DWORD *)((char *)v834 + HIDWORD(v833)) )
                                      {
                                        v508 = v836;
                                        *v506 = 8;
                                        *v508 = *v117;
                                        v500 = v833 + 1;
                                        LODWORD(v833) = v833 + 1;
                                        if ( v507 < 0 )
                                          goto LABEL_658;
                                        v498 = 4;
LABEL_655:
                                        v912 = v929;
                                        if ( v834 == v499 )
                                        {
                                          if ( (int)RtlUIntAdd(v498, 8, (unsigned int *)&v827) < 0 )
                                            goto LABEL_658;
                                          v885 = (int)v827;
                                          if ( (int)RtlUIntAdd(HIDWORD(v833), (int)v827, (unsigned int *)&v833 + 1) < 0 )
                                            goto LABEL_658;
                                        }
                                        else
                                        {
                                          v510 = (int *)v834;
                                          v828 = (size_t)v834;
                                          if ( v500 )
                                          {
                                            while ( (int)RtlUIntAdd(4u, *v510, (unsigned int *)&v827) >= 0 )
                                            {
                                              v885 = (int)v827;
                                              if ( (int)RtlULongLongAdd(v511, (unsigned int)v827, &v828) < 0 )
                                                break;
                                              v510 = (int *)v828;
                                              if ( v513 + 1 >= v512 )
                                                goto LABEL_665;
                                            }
                                            goto LABEL_658;
                                          }
LABEL_665:
                                          if ( (int)RtlULongLongAdd(
                                                      (unsigned __int64)v510,
                                                      4LL,
                                                      (unsigned __int64 *)&v836) < 0
                                            || v514 + 3 > (_DWORD *)((char *)v834 + HIDWORD(v833)) )
                                          {
                                            goto LABEL_658;
                                          }
                                          v515 = v836;
                                          *v514 = 8;
                                          v509 = 4;
                                          *v515 = v912;
                                        }
                                        LODWORD(v833) = v833 + 1;
                                        if ( (int)RtlUIntAdd(v509, v509, (unsigned int *)&v827) >= 0 )
                                        {
                                          LODWORD(v959) = (_DWORD)v827;
                                          if ( (int)RtlUIntAdd(v516, 8, (unsigned int *)&v827) >= 0 )
                                          {
                                            v933 = (int)v827;
                                            if ( (int)RtlUIntAdd(v517, (int)v827, (unsigned int *)&v959) >= 0 )
                                            {
                                              v823[0] = v959;
                                              LODWORD(v959) = (_DWORD)v518;
                                              v519 = v518;
                                              v826 = v518;
                                              LODWORD(v825) = (_DWORD)v518;
                                              v880 = v518;
                                              v870 = v518;
                                              v828 = (size_t)v518;
                                              v840 = (unsigned int)v518;
                                              v847 = v518;
                                              v843 = v518;
                                              v854 = (unsigned int)v518;
                                              v918 = __rdtsc();
                                              v845 = 8;
                                              v521 = RtlUIntAdd(8u, SHIDWORD(v833), &v845);
                                              if ( v521 >= 0 )
                                              {
                                                v525 = (v845 + 7) & 0xFFFFFFF8;
                                                if ( v525 >= v845 )
                                                {
                                                  v845 = (v845 + 7) & 0xFFFFFFF8;
                                                  v526 = v525;
                                                  v527 = GetProcessHeap();
                                                  v528 = (char *)HeapAlloc(v527, 8u, v526);
                                                  v524 = 0LL;
                                                  v529 = v528;
                                                  if ( v528 )
                                                  {
                                                    v837 = (SIZE_T)v528;
                                                    *(_DWORD *)v528 = v833;
                                                    v521 = RtlULongLongAdd((unsigned __int64)v528, 4LL, &v837);
                                                    if ( v521 < 0
                                                      || (v531 = v837,
                                                          *(_DWORD *)v837 = HIDWORD(v833),
                                                          v521 = RtlULongLongAdd(v531, v530, &v837),
                                                          v521 < 0) )
                                                    {
                                                      v523 = v519;
                                                      v522 = (unsigned int)v519;
                                                    }
                                                    else
                                                    {
                                                      *(_QWORD *)&v529[v845 - 8] = v918;
                                                      memcpy_0((void *)v837, v834, HIDWORD(v833));
                                                      v522 = v845;
                                                      v524 = 0LL;
                                                      v523 = v529;
                                                      v826 = v529;
                                                      v529 = 0LL;
                                                      LODWORD(v825) = v845;
                                                    }
                                                    if ( v529 )
                                                    {
                                                      v532 = GetProcessHeap();
                                                      HeapFree(v532, 0, v529);
                                                      v522 = v825;
                                                      v524 = 0LL;
                                                      v523 = v826;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v521 = -1073741801;
                                                    v522 = (unsigned int)v519;
                                                    v523 = v519;
                                                  }
                                                }
                                                else
                                                {
                                                  v521 = -1073741675;
                                                }
                                              }
                                              v533 = v521 | 0x10000000;
                                              if ( v533 < 0 )
                                                goto LABEL_961;
                                              v895 = v524;
                                              v534 = v524;
                                              v849 = v524;
                                              if ( !v523 )
                                              {
                                                v535 = -1073741811;
                                                goto LABEL_741;
                                              }
                                              v536 = v522;
                                              v846 = (void *)v522;
                                              if ( !v522
                                                || (pcchLength = v522 + 8LL,
                                                    (v837 = (SIZE_T)DirectUI::HAlloc((DirectUI *)pcchLength, v520)) == 0) )
                                              {
                                                v535 = -1073741823;
LABEL_731:
                                                v612 = v895;
                                                if ( v895 )
                                                {
                                                  v613 = GetProcessHeap();
                                                  HeapFree(v613, 0, v612);
                                                  v895 = 0LL;
                                                }
                                                if ( v534 )
                                                {
                                                  v614 = (void *)v534[1];
                                                  if ( v614 )
                                                  {
                                                    v615 = GetProcessHeap();
                                                    HeapFree(v615, 0, v614);
                                                    v534[1] = 0LL;
                                                  }
                                                  v616 = (void *)v534[3];
                                                  if ( v616 )
                                                  {
                                                    v617 = GetProcessHeap();
                                                    HeapFree(v617, 0, v616);
                                                    v534[3] = 0LL;
                                                  }
                                                  v618 = (void *)v534[5];
                                                  if ( v618 )
                                                  {
                                                    v619 = GetProcessHeap();
                                                    HeapFree(v619, 0, v618);
                                                    v534[5] = 0LL;
                                                  }
                                                  v620 = GetProcessHeap();
                                                  HeapFree(v620, 0, v534);
                                                }
LABEL_741:
                                                v533 = v535 | 0x10000000;
                                                if ( v533 < 0 )
                                                  goto LABEL_961;
                                                v621 = (const void **)v880;
                                                LODWORD(dwBytes) = 4;
                                                v622 = RtlUIntAdd(4u, *(_DWORD *)v880, (unsigned int *)&dwBytes);
                                                if ( v622 < 0
                                                  || (v622 = RtlUIntAdd(dwBytes, v623, (unsigned int *)&dwBytes),
                                                      v622 < 0)
                                                  || (v622 = RtlUIntAdd(
                                                               dwBytes,
                                                               *((_DWORD *)v621 + 4),
                                                               (unsigned int *)&dwBytes),
                                                      v622 < 0)
                                                  || (v622 = RtlUIntAdd(dwBytes, v625, (unsigned int *)&dwBytes),
                                                      v622 < 0) )
                                                {
                                                  v626 = v867;
                                                }
                                                else
                                                {
                                                  v622 = RtlUIntAdd(
                                                           dwBytes,
                                                           *((_DWORD *)v621 + 8),
                                                           (unsigned int *)&dwBytes);
                                                  v626 = v867;
                                                  if ( v622 >= 0 )
                                                    v626 = dwBytes;
                                                  v867 = v626;
                                                }
                                                if ( v622 >= 0 )
                                                {
                                                  v627 = v626;
                                                  v628 = GetProcessHeap();
                                                  v629 = HeapAlloc(v628, 8u, v627);
                                                  v624 = 0LL;
                                                  v630 = v629;
                                                  if ( v629 )
                                                  {
                                                    *v629 = *(_DWORD *)v621;
                                                    v827 = v629;
                                                    v622 = RtlULongLongAdd(
                                                             (unsigned __int64)v629,
                                                             4LL,
                                                             (unsigned __int64 *)&v827);
                                                    if ( v622 >= 0 )
                                                    {
                                                      memcpy_0(v827, v621[1], *(unsigned int *)v621);
                                                      v631 = RtlULongLongAdd(
                                                               (unsigned __int64)v827,
                                                               *(unsigned int *)v621,
                                                               (unsigned __int64 *)&v827);
                                                      v624 = 0LL;
                                                      v622 = v631;
                                                      if ( v631 >= 0 )
                                                      {
                                                        v632 = v827;
                                                        *(_DWORD *)v827 = *((_DWORD *)v621 + 4);
                                                        v622 = RtlULongLongAdd(
                                                                 (unsigned __int64)v632,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v827);
                                                        if ( v622 >= 0 )
                                                        {
                                                          memcpy_0(v827, v621[3], *((unsigned int *)v621 + 4));
                                                          v633 = RtlULongLongAdd(
                                                                   (unsigned __int64)v827,
                                                                   *((unsigned int *)v621 + 4),
                                                                   (unsigned __int64 *)&v827);
                                                          v624 = 0LL;
                                                          v622 = v633;
                                                          if ( v633 >= 0 )
                                                          {
                                                            v634 = v827;
                                                            *(_DWORD *)v827 = *((_DWORD *)v621 + 8);
                                                            v622 = RtlULongLongAdd(
                                                                     (unsigned __int64)v634,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v827);
                                                            if ( v622 >= 0 )
                                                            {
                                                              memcpy_0(v827, v621[5], *((unsigned int *)v621 + 8));
                                                              v635 = RtlULongLongAdd(
                                                                       (unsigned __int64)v827,
                                                                       *((unsigned int *)v621 + 8),
                                                                       (unsigned __int64 *)&v827);
                                                              v624 = 0LL;
                                                              v622 = v635;
                                                              if ( v635 >= 0 )
                                                              {
                                                                v870 = v630;
                                                                v630 = 0LL;
                                                                LODWORD(v959) = v867;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    if ( v630 )
                                                    {
                                                      v636 = GetProcessHeap();
                                                      HeapFree(v636, 0, v630);
                                                      v624 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v622 = -1073741801;
                                                  }
                                                }
                                                v533 = v622 | 0x10000000;
                                                if ( v533 < 0 )
                                                  goto LABEL_961;
                                                v930 = v624;
                                                v886 = v624;
                                                v931 = v624;
                                                v887 = v624;
                                                v853 = 8;
                                                v637 = RtlUIntAdd(8u, v823[0], &v853);
                                                v533 = v637 | 0x10000000;
                                                if ( v637 >= 0 )
                                                {
                                                  v639 = (v853 + 7) & 0xFFFFFFF8;
                                                  if ( v639 >= v853 )
                                                  {
                                                    v873 = (v853 + 7) & 0xFFFFFFF8;
                                                    v640 = RtlUIntAdd(v639, v638, &v873);
                                                    v641 = v875;
                                                    v533 = v640;
                                                    if ( v640 >= 0 )
                                                      v641 = v873;
                                                    v875 = v641;
                                                  }
                                                  else
                                                  {
                                                    v533 = -1073741675;
                                                  }
                                                  if ( v533 >= 0 )
                                                  {
                                                    if ( !v834 || (unsigned int)v833 <= 1 )
                                                      goto LABEL_780;
                                                    v642 = (unsigned int *)v834;
                                                    v643 = 0;
                                                    *(_QWORD *)v823 = v834;
                                                    while ( 1 )
                                                    {
                                                      v644 = *v642;
                                                      v533 = RtlULongLongAdd(
                                                               (unsigned __int64)v642,
                                                               4LL,
                                                               (unsigned __int64 *)v823);
                                                      if ( v533 < 0 )
                                                        break;
                                                      v533 = RtlULongLongAdd(
                                                               *(unsigned __int64 *)v823,
                                                               v644,
                                                               (unsigned __int64 *)v823);
                                                      if ( v533 < 0 )
                                                        break;
                                                      v642 = *(unsigned int **)v823;
                                                      if ( ++v643 )
                                                      {
                                                        v645 = **(_DWORD **)v823;
                                                        v533 = RtlULongLongAdd(
                                                                 *(unsigned __int64 *)v823,
                                                                 4LL,
                                                                 (unsigned __int64 *)v823);
                                                        if ( v533 >= 0 )
                                                        {
                                                          v646 = *(_QWORD *)v823;
                                                          v886 = v645;
                                                          if ( !v645 )
                                                            v646 = 0LL;
                                                          v930 = v646;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v533 >= 0 )
                                                    {
                                                      if ( (unsigned int)v833 > 2 )
                                                      {
                                                        v651 = (unsigned int *)v834;
                                                        v652 = 0;
                                                        *(_QWORD *)v823 = v834;
                                                        while ( 1 )
                                                        {
                                                          v653 = *v651;
                                                          v533 = RtlULongLongAdd(
                                                                   (unsigned __int64)v651,
                                                                   4LL,
                                                                   (unsigned __int64 *)v823);
                                                          if ( v533 < 0 )
                                                            goto LABEL_781;
                                                          v533 = RtlULongLongAdd(
                                                                   *(unsigned __int64 *)v823,
                                                                   v653,
                                                                   (unsigned __int64 *)v823);
                                                          if ( v533 < 0 )
                                                            goto LABEL_794;
                                                          v651 = *(unsigned int **)v823;
                                                          if ( (unsigned int)++v652 >= 2 )
                                                          {
                                                            v655 = **(_DWORD **)v823;
                                                            v533 = RtlULongLongAdd(
                                                                     *(unsigned __int64 *)v823,
                                                                     4LL,
                                                                     (unsigned __int64 *)v823);
                                                            if ( v533 >= 0 )
                                                            {
                                                              v656 = *(_QWORD *)v823;
                                                              v887 = v655;
                                                              if ( !v655 )
                                                                v656 = 0LL;
                                                              v931 = v656;
                                                            }
LABEL_794:
                                                            if ( v533 < 0 )
                                                              goto LABEL_781;
                                                            LODWORD(dwBytes) = 4;
                                                            v533 = RtlUIntAdd(4u, v654, (unsigned int *)&dwBytes);
                                                            if ( v533 < 0
                                                              || (v533 = RtlUIntAdd(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v533 < 0)
                                                              || (v533 = RtlUIntAdd(
                                                                           dwBytes,
                                                                           v657,
                                                                           (unsigned int *)&dwBytes),
                                                                  v533 < 0)
                                                              || (v533 = RtlUIntAdd(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v533 < 0) )
                                                            {
                                                              v659 = v876;
                                                            }
                                                            else
                                                            {
                                                              v533 = RtlUIntAdd(dwBytes, v658, (unsigned int *)&dwBytes);
                                                              v659 = v876;
                                                              if ( v533 >= 0 )
                                                                v659 = dwBytes;
                                                              v876 = v659;
                                                            }
                                                            if ( v533 < 0 )
                                                              goto LABEL_961;
                                                            if ( v659 > 0x400000 )
                                                            {
                                                              v533 = -2147418113;
                                                              goto LABEL_961;
                                                            }
                                                            v840 = v659;
                                                            goto LABEL_781;
                                                          }
                                                        }
                                                      }
LABEL_780:
                                                      v533 = -1073741811;
                                                    }
                                                  }
                                                }
LABEL_781:
                                                if ( v533 < 0 )
                                                  goto LABEL_961;
                                                v647 = v840;
                                                v648 = GetProcessHeap();
                                                v649 = (int *)HeapAlloc(v648, 8u, v647);
                                                if ( v649 )
                                                {
                                                  v650 = v649;
                                                  v828 = (size_t)v649;
                                                  v533 = 0x10000000;
                                                }
                                                else
                                                {
                                                  v650 = (int *)v828;
                                                  v533 = -805306345;
                                                }
                                                if ( v533 < 0 )
                                                  goto LABEL_961;
                                                if ( !v870 || !v650 )
                                                {
                                                  v533 = -2147024809;
LABEL_961:
                                                  v786 = v826;
                                                  if ( v826 )
                                                  {
                                                    v787 = GetProcessHeap();
                                                    HeapFree(v787, 0, v786);
                                                  }
                                                  v788 = v880;
                                                  if ( v880 )
                                                  {
                                                    v789 = (void *)*((_QWORD *)v880 + 1);
                                                    if ( v789 )
                                                    {
                                                      v790 = GetProcessHeap();
                                                      HeapFree(v790, 0, v789);
                                                      v788[1] = 0LL;
                                                    }
                                                    v791 = (void *)v788[3];
                                                    if ( v791 )
                                                    {
                                                      v792 = GetProcessHeap();
                                                      HeapFree(v792, 0, v791);
                                                      v788[3] = 0LL;
                                                    }
                                                    v793 = (void *)v788[5];
                                                    if ( v793 )
                                                    {
                                                      v794 = GetProcessHeap();
                                                      HeapFree(v794, 0, v793);
                                                      v788[5] = 0LL;
                                                    }
                                                    v795 = GetProcessHeap();
                                                    HeapFree(v795, 0, v788);
                                                    v880 = 0LL;
                                                  }
                                                  v796 = v870;
                                                  if ( v870 )
                                                  {
                                                    v797 = GetProcessHeap();
                                                    HeapFree(v797, 0, v796);
                                                  }
                                                  v798 = (void *)v828;
                                                  if ( v828 )
                                                  {
                                                    v799 = GetProcessHeap();
                                                    HeapFree(v799, 0, v798);
                                                  }
                                                  if ( v519 )
                                                  {
                                                    v800 = (void *)v519[1];
                                                    if ( v800 )
                                                    {
                                                      v801 = GetProcessHeap();
                                                      HeapFree(v801, 0, v800);
                                                      v519[1] = 0LL;
                                                    }
                                                    v802 = (void *)v519[3];
                                                    if ( v802 )
                                                    {
                                                      v803 = GetProcessHeap();
                                                      HeapFree(v803, 0, v802);
                                                      v519[3] = 0LL;
                                                    }
                                                    v804 = (void *)v519[5];
                                                    if ( v804 )
                                                    {
                                                      v805 = GetProcessHeap();
                                                      HeapFree(v805, 0, v804);
                                                      v519[5] = 0LL;
                                                    }
                                                    v806 = GetProcessHeap();
                                                    HeapFree(v806, 0, v519);
                                                  }
                                                  v807 = v843;
                                                  if ( v843 )
                                                  {
                                                    v808 = GetProcessHeap();
                                                    HeapFree(v808, 0, v807);
                                                  }
                                                  if ( v533 >= 0 )
                                                  {
                                                    if ( LODWORD(v882[0]) )
                                                    {
                                                      v809 = (unsigned int *)v882[1];
                                                      if ( v882[1] )
                                                      {
                                                        pcchLength = (size_t)v882[1];
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v882[1],
                                                                    4LL,
                                                                    &pcchLength) >= 0 )
                                                        {
                                                          v813 = (int *)pcchLength;
                                                          v919 = v811;
                                                          if ( !v811 )
                                                            v813 = v812;
                                                          v950 = v813;
                                                          if ( v811 == 4 )
                                                          {
                                                            v914 = *v813;
                                                            if ( v914 >= 0 && v810 > 1 )
                                                            {
                                                              v826 = v809;
                                                              v814 = 4LL;
                                                              while ( (int)RtlULongLongAdd(
                                                                             (unsigned __int64)v809,
                                                                             v814,
                                                                             (unsigned __int64 *)&v826) >= 0
                                                                   && (int)RtlULongLongAdd(
                                                                             (unsigned __int64)v826,
                                                                             *v809,
                                                                             (unsigned __int64 *)&v826) >= 0 )
                                                              {
                                                                if ( v815 != -1 )
                                                                {
                                                                  if ( (int)RtlULongLongAdd(
                                                                              (unsigned __int64)v826,
                                                                              v814,
                                                                              (unsigned __int64 *)&v826) >= 0 )
                                                                  {
                                                                    v818 = v826;
                                                                    v935 = v816;
                                                                    if ( !v816 )
                                                                      v818 = v817;
                                                                    v951 = v818;
                                                                    if ( v816 == 8 )
                                                                      v954 = *v818;
                                                                  }
                                                                  break;
                                                                }
                                                                v809 = (unsigned int *)v826;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v109 = Src;
                                                  goto LABEL_660;
                                                }
                                                v936[0] = v870;
                                                v937 = v959;
                                                v938 = v840;
                                                v936[1] = v650;
                                                v939 = 0;
                                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                  && (v660 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                                {
                                                  v661 = ((__int64 (__fastcall *)(__int64, _QWORD *))v660)(134LL, v936);
                                                  v662 = v840;
                                                  v533 = v661 | 0x10000000;
                                                  if ( v661 >= 0 )
                                                    v662 = v938;
                                                  v840 = v662;
                                                }
                                                else
                                                {
                                                  v663 = GetLastError();
                                                  v533 = v663;
                                                  if ( v663 > 0 )
                                                    v533 = (unsigned __int16)v663 | 0x80070000;
                                                  if ( v533 >= 0 )
                                                    v533 = -2147467259;
                                                  v662 = v840;
                                                }
                                                if ( v533 == -805306333 )
                                                {
                                                  v533 = -2147024774;
                                                  goto LABEL_961;
                                                }
                                                if ( v533 < 0 )
                                                  goto LABEL_961;
                                                v841 = 0LL;
                                                if ( (unsigned int)v662 >= 4 )
                                                {
                                                  v664 = (unsigned int)*v650;
                                                  v665 = v650 + 1;
                                                  v823[0] = *v650;
                                                  if ( v650 + 1 < v650 )
                                                    goto LABEL_879;
                                                  if ( (int)v662 - 4 >= (unsigned int)v664 )
                                                  {
                                                    v666 = (unsigned int *)((char *)v665 + v664);
                                                    v837 = v664;
                                                    v835 = (char *)v665 + v664;
                                                    if ( (int *)((char *)v665 + v664) < v665
                                                      || (unsigned int)v664 >= 0xFFFFFFFC )
                                                    {
                                                      goto LABEL_879;
                                                    }
                                                    if ( (unsigned int)(v662 - (v664 + 4)) >= 4 )
                                                    {
                                                      v667 = *v666;
                                                      v668 = v666 + 1;
                                                      if ( v666 + 1 < v666 )
                                                        goto LABEL_879;
                                                      v669 = v664 + 8;
                                                      if ( (int)v664 + 8 < (unsigned int)(v664 + 4) )
                                                        goto LABEL_879;
                                                      if ( (unsigned int)v662 - v669 >= (unsigned int)v667 )
                                                      {
                                                        v670 = (unsigned int *)((char *)v668 + v667);
                                                        if ( (unsigned int *)((char *)v668 + v667) >= v668 )
                                                        {
                                                          v671 = v669 + v667;
                                                          if ( v669 + (unsigned int)v667 >= v669 )
                                                          {
                                                            if ( (unsigned int)v662 - v671 < 4 )
                                                              goto LABEL_846;
                                                            v672 = *v670;
                                                            v849 = v670 + 1;
                                                            if ( v670 + 1 >= v670 )
                                                            {
                                                              v673 = v671 + 4;
                                                              if ( v671 + 4 >= v671 )
                                                              {
                                                                if ( (unsigned int)v662 - v673 < (unsigned int)v672 )
                                                                  goto LABEL_846;
                                                                if ( v673 + (unsigned int)v672 >= v673 )
                                                                {
                                                                  if ( (_DWORD)v662 == v673 + (_DWORD)v672
                                                                    && (unsigned int)(v672 + v667 + v664) + 12LL == (unsigned int)v662 )
                                                                  {
                                                                    v674 = GetProcessHeap();
                                                                    v675 = HeapAlloc(v674, 8u, 0x30uLL);
                                                                    v676 = v675;
                                                                    if ( !v675 )
                                                                    {
                                                                      v677 = -1073741801;
LABEL_870:
                                                                      v519 = (size_t *)v841;
                                                                      v696 = 0LL;
                                                                      if ( v677 < 0 )
                                                                      {
                                                                        v696 = v841;
                                                                        v519 = 0LL;
                                                                      }
                                                                      v847 = v519;
                                                                      if ( v696 )
                                                                      {
                                                                        v697 = (void *)v696[1];
                                                                        if ( v697 )
                                                                        {
                                                                          v698 = GetProcessHeap();
                                                                          HeapFree(v698, 0, v697);
                                                                          v696[1] = 0LL;
                                                                        }
                                                                        v699 = (void *)v696[3];
                                                                        if ( v699 )
                                                                        {
                                                                          v700 = GetProcessHeap();
                                                                          HeapFree(v700, 0, v699);
                                                                          v696[3] = 0LL;
                                                                        }
                                                                        v701 = (void *)v696[5];
                                                                        if ( v701 )
                                                                        {
                                                                          v678 = GetProcessHeap();
                                                                          HeapFree(v678, 0, v701);
                                                                          v696[5] = 0LL;
                                                                        }
                                                                        v679 = GetProcessHeap();
                                                                        HeapFree(v679, 0, v696);
                                                                        v847 = v519;
                                                                      }
LABEL_880:
                                                                      v533 = v677 | 0x10000000;
                                                                      if ( v533 < 0 )
                                                                        goto LABEL_961;
                                                                      v841 = 0LL;
                                                                      v702 = 0LL;
                                                                      v868 = 0LL;
                                                                      v703 = 0;
                                                                      if ( !v519
                                                                        || (pcchLength = v519[1]) == 0
                                                                        || !*(_DWORD *)v519 )
                                                                      {
                                                                        v533 = -805306355;
                                                                        goto LABEL_961;
                                                                      }
                                                                      v704 = *(unsigned int *)v519;
                                                                      LODWORD(v827) = 0;
                                                                      if ( !v704 )
                                                                        goto LABEL_921;
                                                                      v705 = v704 - 8;
                                                                      v849 = (void *)v705;
                                                                      v706 = DirectUI::HAlloc((DirectUI *)v705, v662);
                                                                      v707 = 0;
                                                                      v846 = v706;
                                                                      v708 = (DirectUI *)v706;
                                                                      if ( !v706 )
                                                                      {
                                                                        v702 = v868;
                                                                        goto LABEL_921;
                                                                      }
                                                                      v709 = (unsigned __int8 *)pcchLength;
                                                                      v959 = 0x7F1137FAB69605ELL;
                                                                      v710 = 0;
                                                                      v711 = (SIZE_T)v708;
                                                                      v837 = (SIZE_T)v708;
                                                                      v712 = 0;
                                                                      v713 = v705 & 7;
                                                                      if ( (v705 & 7) != 0 )
                                                                      {
                                                                        LODWORD(v825) = 0;
                                                                        v832 = 0;
                                                                        v714 = 56;
                                                                        do
                                                                        {
                                                                          v715 = *v709++;
                                                                          if ( v707 >= 4 )
                                                                          {
                                                                            v716 = (v715 << v714) | v832;
                                                                            v832 = v716;
                                                                          }
                                                                          else
                                                                          {
                                                                            v716 = v832;
                                                                            v712 |= v715 << (v714 - 32);
                                                                          }
                                                                          ++v707;
                                                                          v714 -= 8;
                                                                        }
                                                                        while ( v707 < (int)v713 );
                                                                        LODWORD(v825) = v712;
                                                                        v823[0] = 0;
                                                                        v707 = v712 ^ 0x92F65A5;
                                                                        v717 = v716 ^ 0x699A899C;
                                                                        v718 = v707;
                                                                        v719 = v717;
                                                                        if ( (v705 & 7) != 0 )
                                                                        {
                                                                          v720 = v823[0];
                                                                          v721 = v708;
                                                                          do
                                                                          {
                                                                            v835 = v721 + 1;
                                                                            if ( v720 >= 4 )
                                                                            {
                                                                              v719 = __ROL4__(v719, 8);
                                                                              v722 = v719;
                                                                            }
                                                                            else
                                                                            {
                                                                              v718 = __ROL4__(v718, 8);
                                                                              v722 = v718;
                                                                            }
                                                                            *v721 = v722;
                                                                            ++v720;
                                                                            v721 = v835;
                                                                          }
                                                                          while ( v720 < (int)v713 );
                                                                          v703 = (unsigned int)v841;
                                                                          v711 = (SIZE_T)v835;
                                                                          v837 = (SIZE_T)v835;
                                                                          v710 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v711 = (SIZE_T)v708;
                                                                        }
                                                                        if ( v713 <= 4 )
                                                                        {
                                                                          v712 = 0;
                                                                          if ( v713 >= 4 )
                                                                            goto LABEL_907;
                                                                          v707 = (unsigned int)v707 >> (8 * (4 - v713)) << (8 * (4 - v713));
                                                                        }
                                                                        else
                                                                        {
                                                                          v712 = v717 >> (8 * (8 - v713)) << (8 * (8 - v713));
                                                                        }
                                                                        v711 = v837;
                                                                      }
                                                                      else
                                                                      {
                                                                        LODWORD(v825) = 0;
                                                                      }
LABEL_907:
                                                                      v723 = (void *)(v705 >> 3);
                                                                      v835 = (LPVOID)(v705 >> 3);
                                                                      if ( v705 >> 3 )
                                                                      {
                                                                        v724 = (_BYTE *)(v711 + 7);
                                                                        v725 = HIDWORD(v959);
                                                                        v726 = v709 + 2;
                                                                        v727 = v825;
                                                                        v823[0] = WORD1(v959);
                                                                        LODWORD(v723) = WORD2(v959);
                                                                        LODWORD(dwBytes) = 24670;
                                                                        v728 = (char *)v835;
                                                                        v831 = WORD2(v959);
                                                                        do
                                                                        {
                                                                          v729 = *(v726 - 1) | (*(v726 - 2) << 8);
                                                                          v730 = v726[2] << 8;
                                                                          v731 = *v726;
                                                                          v726 += 8;
                                                                          v732 = *(v726 - 7) | ((v731 | (v729 << 8)) << 8);
                                                                          v733 = v732 ^ v707;
                                                                          v734 = *(v726 - 3) | ((*(v726 - 4) | ((*(v726 - 5) | v730) << 8)) << 8);
                                                                          v735 = v725 ^ v733 ^ v734 ^ v712 ^ 0xAB69605E;
                                                                          v736 = (__ROL4__(v735, 10)
                                                                                + (_DWORD)v723
                                                                                * __ROL4__(v735 + 1419157410, 5)) ^ v733;
                                                                          v737 = (WORD1(v959) * __ROR4__(v725 + v736, 9)
                                                                                - __ROL4__(v736, 2)) ^ v735;
                                                                          v738 = (dwBytes * (v737 - v831) - (v737 >> 13)) ^ v736;
                                                                          v739 = (HIWORD(v959)
                                                                                * __ROL4__(v738 ^ WORD1(v959), 6)
                                                                                - __ROL4__(v738, 2)) ^ v737;
                                                                          v740 = (v725 - (v739 ^ 0xAB69605E)) ^ v738;
                                                                          v741 = (v823[0] * (v740 ^ v831)) ^ __ROR4__(v740, 6) ^ v739;
                                                                          v742 = (__ROL4__(v741, 2)
                                                                                + dwBytes * __ROR4__(v725 + v741, 15)) ^ v740;
                                                                          v743 = (HIWORD(v959)
                                                                                * __ROR4__(v742 + 1419157410, 14)
                                                                                - __ROL4__(v742, 8)) ^ v741;
                                                                          v744 = __ROR4__(v743, 10) ^ (v831 * __ROR4__(v743 ^ 0xAB69605E, 12)) ^ v742;
                                                                          v745 = (v744 >> 10) ^ (WORD1(v959)
                                                                                               * (v744 ^ HIWORD(v959))) ^ v743;
                                                                          v746 = (HIWORD(v959)
                                                                                * (dwBytes + __ROR4__(~v745, 5))) ^ v744;
                                                                          v747 = v745 ^ (v746 - HIWORD(v959)) ^ 0xAB69605E;
                                                                          v748 = ((v747 >> 2)
                                                                                + v831
                                                                                * __ROL4__(HIWORD(v959) ^ v747, 2)) ^ v746;
                                                                          v749 = (__ROL4__(v748, 7)
                                                                                + WORD1(v959) * __ROR4__(v748 - v725, 6)) ^ v747;
                                                                          v750 = (dwBytes * (v831 ^ v749)
                                                                                + __ROR4__(v749, 9)) ^ v748;
                                                                          v751 = (__ROL4__(v750, 7)
                                                                                + HIWORD(v959)
                                                                                * __ROL4__(WORD1(v959) ^ v750, 5)) ^ v749;
                                                                          v752 = v725 ^ v751 ^ v750 ^ 0xAB69605E;
                                                                          v753 = (v831
                                                                                * (__ROR4__(v752, 3) - WORD1(v959))) ^ v751;
                                                                          v754 = (dwBytes * __ROR4__(v753 - v725, 1)
                                                                                - __ROR4__(v753, 6)) ^ v752;
                                                                          v755 = (__ROL4__(v754, 14)
                                                                                + HIWORD(v959)
                                                                                * __ROL4__(v754 - 1419157410, 3)) ^ v753;
                                                                          v756 = (v831 * __ROL4__(v755 - 1419157410, 15)
                                                                                - __ROR4__(v755, 14)) ^ v754;
                                                                          v757 = (v756 >> 3) ^ (WORD1(v959)
                                                                                              * (dwBytes ^ v756)) ^ v755;
                                                                          v758 = v832 ^ v757;
                                                                          v832 = v734;
                                                                          v759 = v727 ^ __ROL4__(v757, 2) ^ (dwBytes * __ROL4__(v725 ^ v757, 4));
                                                                          v727 = v732;
                                                                          v760 = v759 ^ v756;
                                                                          v723 = (void *)v831;
                                                                          *(v724 - 4) = v760;
                                                                          *v724 = v758;
                                                                          v724 += 8;
                                                                          v761 = __ROR4__(v760, 8);
                                                                          *(v724 - 13) = v761;
                                                                          v762 = __ROR4__(v758, 8);
                                                                          *(v724 - 9) = v762;
                                                                          v763 = __ROR4__(v761, 8);
                                                                          *(v724 - 14) = v763;
                                                                          v764 = __ROR4__(v762, 8);
                                                                          *(v724 - 10) = v764;
                                                                          v765 = __ROR4__(v763, 8);
                                                                          v766 = __ROR4__(v764, 8);
                                                                          *(v724 - 15) = v765;
                                                                          *(v724 - 11) = v766;
                                                                          v712 = __ROR4__(v766, 8);
                                                                          v707 = __ROR4__(v765, 8);
                                                                          --v728;
                                                                        }
                                                                        while ( v728 );
                                                                        v710 = 0;
                                                                        v3 = v819;
                                                                        v519 = (size_t *)v847;
                                                                        v703 = (unsigned int)v841;
                                                                        v705 = (unsigned __int64)v849;
                                                                        v708 = (DirectUI *)v846;
                                                                      }
                                                                      for ( j = 0LL; j < v705; ++j )
                                                                        v710 ^= *((_BYTE *)v708 + j);
                                                                      if ( v710 == *(_QWORD *)(v705 + pcchLength) )
                                                                      {
                                                                        v768 = (int)v827;
                                                                        v702 = v708;
                                                                        v868 = v708;
                                                                        v708 = 0LL;
                                                                        v703 = v705;
                                                                      }
                                                                      else
                                                                      {
                                                                        v702 = v868;
                                                                        v768 = -1073425151;
                                                                      }
                                                                      if ( v708 )
                                                                      {
                                                                        DirectUI::HFree(v708, v723);
                                                                        v702 = v868;
                                                                      }
                                                                      if ( v768 >= 0 )
                                                                      {
                                                                        v843 = v702;
                                                                        v533 = 0x10000000;
                                                                        v702 = 0LL;
                                                                        v854 = v703;
                                                                        v868 = 0LL;
                                                                        goto LABEL_922;
                                                                      }
LABEL_921:
                                                                      v703 = v854;
                                                                      v533 = -805306367;
LABEL_922:
                                                                      if ( v702 )
                                                                      {
                                                                        v769 = GetProcessHeap();
                                                                        HeapFree(v769, 0, v702);
                                                                        v703 = v854;
                                                                        v868 = 0LL;
                                                                      }
                                                                      if ( v533 < 0 )
                                                                        goto LABEL_961;
                                                                      v832 = 0;
                                                                      v847 = v843;
                                                                      if ( v703 >= 4 )
                                                                      {
                                                                        LODWORD(v959) = *(_DWORD *)v843;
                                                                        v770 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v843,
                                                                                 4LL,
                                                                                 (unsigned __int64 *)&v847);
                                                                        if ( v770 < 0 )
                                                                          goto LABEL_960;
                                                                        v770 = RtlUIntAdd(0, 4, &v832);
                                                                        if ( v770 < 0 )
                                                                          goto LABEL_960;
                                                                        if ( v703 - v832 >= 4 )
                                                                        {
                                                                          v770 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v847,
                                                                                   4LL,
                                                                                   (unsigned __int64 *)&v847);
                                                                          if ( v770 < 0 )
                                                                            goto LABEL_960;
                                                                          v770 = RtlUIntAdd(v832, 4, &v832);
                                                                          if ( v770 < 0 )
                                                                            goto LABEL_960;
                                                                          if ( v703 - v832 >= v771 )
                                                                          {
                                                                            v770 = RtlUIntAdd(v832, v771, &v832);
                                                                            if ( v770 < 0 )
                                                                              goto LABEL_960;
                                                                            v775 = v847;
                                                                            v776 = (unsigned int)v773;
                                                                            if ( v772 + (unsigned __int64)v703 >= (unsigned __int64)v847 + v773
                                                                              && (unsigned __int64)v703
                                                                               + v772
                                                                               - v773
                                                                               - (_QWORD)v847 < 8 )
                                                                            {
                                                                              LODWORD(v825) = (_DWORD)v774;
                                                                              v777 = v774;
                                                                              v770 = (int)v774;
                                                                              if ( !v847 )
                                                                                goto LABEL_948;
                                                                              v770 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v847,
                                                                                       (unsigned int)v773,
                                                                                       (unsigned __int64 *)&v835);
                                                                              if ( v770 < 0 )
                                                                                goto LABEL_957;
                                                                              v779 = v835;
                                                                              if ( v775 < v835 )
                                                                              {
                                                                                while ( 1 )
                                                                                {
                                                                                  v770 = RtlULongLongAdd(
                                                                                           (unsigned __int64)v778,
                                                                                           4LL,
                                                                                           (unsigned __int64 *)&v835);
                                                                                  if ( v770 < 0 )
                                                                                    goto LABEL_957;
                                                                                  if ( (unsigned __int64)v835 > v781 )
                                                                                    goto LABEL_951;
                                                                                  v782 = RtlUIntAdd(
                                                                                           4u,
                                                                                           *v780,
                                                                                           (unsigned int *)v823);
                                                                                  v770 = v782;
                                                                                  if ( v782 >= 0 )
                                                                                    v784 = v823[0];
                                                                                  v855 = v784;
                                                                                  if ( v782 < 0 )
                                                                                    goto LABEL_957;
                                                                                  v770 = RtlULongLongAdd(
                                                                                           v783,
                                                                                           v784,
                                                                                           (unsigned __int64 *)&v849);
                                                                                  if ( v770 < 0 )
                                                                                    goto LABEL_957;
                                                                                  v778 = v849;
                                                                                  if ( v849 > v779 )
                                                                                    goto LABEL_951;
                                                                                  LODWORD(v825) = v825 + 1;
                                                                                  if ( v849 >= v779 )
                                                                                  {
                                                                                    LODWORD(v773) = v776;
                                                                                    break;
                                                                                  }
                                                                                }
                                                                              }
                                                                              if ( v778 == v779 )
                                                                              {
LABEL_948:
                                                                                if ( (_DWORD)v773 )
                                                                                {
                                                                                  v785 = GetProcessHeap();
                                                                                  v777 = HeapAlloc(v785, 8u, v776);
                                                                                  if ( !v777 )
                                                                                  {
                                                                                    v770 = -1073741801;
                                                                                    goto LABEL_957;
                                                                                  }
                                                                                  v770 = 0;
                                                                                }
                                                                                if ( v775 )
                                                                                  memcpy_0(v777, v775, v776);
                                                                                LODWORD(v882[0]) = v825;
                                                                                v882[1] = v777;
LABEL_957:
                                                                                if ( v770 < 0
                                                                                  || (_DWORD)v959 == LODWORD(v882[0]) )
                                                                                {
                                                                                  goto LABEL_960;
                                                                                }
                                                                                goto LABEL_959;
                                                                              }
LABEL_951:
                                                                              v770 = -1073741811;
LABEL_960:
                                                                              v533 = v770 | 0x10000000;
                                                                              goto LABEL_961;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_959:
                                                                      v770 = -1073741762;
                                                                      goto LABEL_960;
                                                                    }
                                                                    v680 = (const void *)(v828 + 4);
                                                                    if ( v828 == -4LL )
                                                                    {
                                                                      *(_DWORD *)v675 = 0;
                                                                      v675[1] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *(_DWORD *)v675 = v823[0];
                                                                      v681 = GetProcessHeap();
                                                                      v682 = HeapAlloc(v681, 8u, v837);
                                                                      if ( !v682 )
                                                                        goto LABEL_851;
                                                                      v676[1] = v682;
                                                                      memcpy_0(v682, v680, v837);
                                                                    }
                                                                    v683 = (char *)v835 + 4;
                                                                    if ( v835 == (LPVOID)-4LL )
                                                                    {
                                                                      *((_DWORD *)v676 + 4) = 0;
                                                                      v676[3] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *((_DWORD *)v676 + 4) = v667;
                                                                      v684 = GetProcessHeap();
                                                                      v685 = HeapAlloc(v684, 8u, v667);
                                                                      if ( !v685 )
                                                                        goto LABEL_851;
                                                                      v676[3] = v685;
                                                                      memcpy_0(v685, v683, v667);
                                                                    }
                                                                    v686 = v849;
                                                                    if ( !v849 )
                                                                    {
                                                                      *((_DWORD *)v676 + 8) = 0;
                                                                      v676[5] = 0LL;
                                                                      goto LABEL_861;
                                                                    }
                                                                    *((_DWORD *)v676 + 8) = v672;
                                                                    v687 = GetProcessHeap();
                                                                    v688 = HeapAlloc(v687, 8u, v672);
                                                                    if ( v688 )
                                                                    {
                                                                      v676[5] = v688;
                                                                      memcpy_0(v688, v686, v672);
LABEL_861:
                                                                      v841 = v676;
                                                                      v677 = 0;
                                                                      v676 = 0LL;
LABEL_862:
                                                                      if ( v676 )
                                                                      {
                                                                        v689 = (void *)v676[1];
                                                                        if ( v689 )
                                                                        {
                                                                          v690 = GetProcessHeap();
                                                                          HeapFree(v690, 0, v689);
                                                                          v676[1] = 0LL;
                                                                        }
                                                                        v691 = (void *)v676[3];
                                                                        if ( v691 )
                                                                        {
                                                                          v692 = GetProcessHeap();
                                                                          HeapFree(v692, 0, v691);
                                                                          v676[3] = 0LL;
                                                                        }
                                                                        v693 = (void *)v676[5];
                                                                        if ( v693 )
                                                                        {
                                                                          v694 = GetProcessHeap();
                                                                          HeapFree(v694, 0, v693);
                                                                          v676[5] = 0LL;
                                                                        }
                                                                        v695 = GetProcessHeap();
                                                                        HeapFree(v695, 0, v676);
                                                                      }
                                                                      goto LABEL_870;
                                                                    }
LABEL_851:
                                                                    v677 = -1073741801;
                                                                    goto LABEL_862;
                                                                  }
LABEL_846:
                                                                  v677 = -1073741762;
                                                                  goto LABEL_880;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_879:
                                                        v677 = -1073741675;
                                                        goto LABEL_880;
                                                      }
                                                    }
                                                  }
                                                }
                                                v677 = -1073741762;
                                                goto LABEL_880;
                                              }
                                              v537 = (unsigned __int8 *)v826;
                                              v538 = 0;
                                              v822 = 0;
                                              v539 = 0LL;
                                              if ( v536 )
                                              {
                                                do
                                                  v538 ^= *((_BYTE *)v826 + v539++);
                                                while ( v539 < v536 );
                                                v822 = v538;
                                              }
                                              v540 = v837;
                                              v841 = (LPVOID)v837;
                                              dwBytes = 0xC81ECB17B1B54A58uLL;
                                              LODWORD(v825) = 0;
                                              v541 = 0;
                                              v831 = 0;
                                              v542 = -1;
                                              v543 = v536 & 7;
                                              if ( (v536 & 7) != 0 )
                                              {
                                                v831 = 0;
                                                LODWORD(v825) = 0;
                                                v544 = 0;
                                                v545 = 56;
                                                v546 = 0;
                                                do
                                                {
                                                  v547 = *v537++;
                                                  if ( v544 >= 4 )
                                                  {
                                                    v548 = (v547 << v545) | v825;
                                                    LODWORD(v825) = v548;
                                                  }
                                                  else
                                                  {
                                                    v548 = v825;
                                                    v546 |= v547 << (v545 - 32);
                                                  }
                                                  ++v544;
                                                  v545 -= 8;
                                                }
                                                while ( v544 < (int)v543 );
                                                v831 = v546;
                                                LODWORD(v827) = 0;
                                                v541 = v546 ^ 0xB17A307A;
                                                v549 = v548 ^ 0x42F6B18D;
                                                v550 = v546 ^ 0xB17A307A;
                                                v551 = v549;
                                                if ( (v536 & 7) != 0 )
                                                {
                                                  v552 = v841;
                                                  v553 = (int)v827;
                                                  do
                                                  {
                                                    v835 = v552 + 1;
                                                    if ( v553 >= 4 )
                                                    {
                                                      v551 = __ROL4__(v551, 8);
                                                      v554 = v551;
                                                    }
                                                    else
                                                    {
                                                      v550 = __ROL4__(v550, 8);
                                                      v554 = v550;
                                                    }
                                                    *v552 = v554;
                                                    ++v553;
                                                    v552 = v835;
                                                  }
                                                  while ( v553 < (int)v543 );
                                                  v540 = (SIZE_T)v835;
                                                  v3 = v819;
                                                  v841 = v835;
                                                }
                                                else
                                                {
                                                  v540 = (SIZE_T)v841;
                                                }
                                                if ( v543 > 4 )
                                                {
                                                  v542 = v549 >> (8 * (8 - v543)) << (8 * (8 - v543));
LABEL_708:
                                                  v540 = (SIZE_T)v841;
                                                  goto LABEL_709;
                                                }
                                                v542 = 0;
                                                if ( v543 < 4 )
                                                {
                                                  v541 = v541 >> (8 * (4 - v543)) << (8 * (4 - v543));
                                                  goto LABEL_708;
                                                }
                                              }
LABEL_709:
                                              v835 = (LPVOID)(v536 >> 3);
                                              if ( v536 >> 3 )
                                              {
                                                v555 = v537 + 2;
                                                v556 = WORD2(dwBytes);
                                                v557 = (char *)v835;
                                                v558 = v825;
                                                v559 = v831;
                                                LODWORD(v827) = WORD1(dwBytes);
                                                v560 = (_BYTE *)(v540 + 7);
                                                do
                                                {
                                                  v561 = v555[1] | ((*v555 | ((*(v555 - 1) | (*(v555 - 2) << 8)) << 8)) << 8);
                                                  v562 = v555[5] | ((v555[4] | ((v555[3] | (v555[2] << 8)) << 8)) << 8);
                                                  v835 = v555 + 8;
                                                  v563 = v562 ^ v542;
                                                  v564 = v561 ^ HIDWORD(dwBytes) ^ (v563 - 19032) ^ v541;
                                                  v565 = (__ROR4__(v564, 7)
                                                        + WORD1(dwBytes) * __ROR4__(v564 ^ HIDWORD(dwBytes), 15)) ^ v563;
                                                  v566 = (v556 * __ROR4__(v565 - 1313519016, 9) - __ROR4__(v565, 10)) ^ v564;
                                                  v567 = (__ROL4__(v566, 5) + HIWORD(dwBytes) * __ROL4__(v566 ^ v556, 4)) ^ v565;
                                                  v568 = (HIDWORD(dwBytes) - (v567 ^ 0xB1B54A58)) ^ v566;
                                                  v569 = (WORD1(dwBytes) * (v568 - 19032) - (v568 >> 6)) ^ v567;
                                                  v570 = (19032 * (v556 ^ __ROR4__(v569, 15))) ^ v568;
                                                  v571 = (v556 * (HIWORD(dwBytes) + __ROR4__(~v570, 3))) ^ v569;
                                                  v572 = (v571 - 19032 - HIDWORD(dwBytes)) ^ v570;
                                                  v573 = ((_DWORD)v827 * (v572 ^ HIWORD(dwBytes))) ^ __ROR4__(v572, 10) ^ v571;
                                                  v574 = __ROR4__(v573, 3) ^ (v556 * __ROL4__(v573 ^ 0x4A58, 6)) ^ v572;
                                                  v575 = (19032 * (__ROR4__(v574, 15) - HIWORD(dwBytes))) ^ v573;
                                                  v576 = (v575 >> 15) ^ (19032 * __ROL4__(v575 - v556, 3)) ^ (v575 >> 1) ^ (19032 * (v575 ^ HIWORD(dwBytes))) ^ v574;
                                                  v577 = (WORD1(dwBytes) * (v576 - v556) - (v576 >> 13)) ^ v575;
                                                  v578 = __ROR4__(v577, 11) ^ (v556 * __ROR4__(-1313519016 - v577, 9)) ^ v576;
                                                  v579 = (v578 + 1313519016 - HIWORD(dwBytes)) ^ v577;
                                                  v580 = (19032 * (v579 ^ WORD1(dwBytes)) - __ROR4__(v579, 7)) ^ v578;
                                                  v581 = (WORD1(dwBytes) * __ROL4__(v580 ^ HIWORD(dwBytes), 4)
                                                        - __ROR4__(v580, 16)) ^ v579;
                                                  v582 = (__ROR4__(v581, 4) + v556 * __ROR4__(-1313519016 - v581, 10)) ^ v580;
                                                  v583 = __ROR4__(v582, 9) ^ (HIWORD(dwBytes)
                                                                            * __ROR4__(v582 + 1313519016, 4)) ^ v581;
                                                  v584 = (19032 * __ROL4__(v583 ^ HIDWORD(dwBytes), 8)
                                                        - __ROL4__(v583, 2)) ^ v582;
                                                  v585 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v584, 11)
                                                        - __ROR4__(v584, 12)) ^ v583;
                                                  v586 = (v585 >> 8) ^ (v556 * (v585 ^ WORD1(dwBytes))) ^ v584;
                                                  v555 += 8;
                                                  v587 = v586 ^ HIDWORD(dwBytes) ^ 0xB1B54A58 ^ v585;
                                                  v588 = v559 ^ v586;
                                                  *(v560 - 4) = v588;
                                                  v589 = v558 ^ v587;
                                                  *v560 = v589;
                                                  v559 = v561;
                                                  v590 = __ROR4__(v588, 8);
                                                  v558 = v562;
                                                  *(v560 - 5) = v590;
                                                  v560 += 8;
                                                  v591 = __ROR4__(v589, 8);
                                                  *(v560 - 9) = v591;
                                                  v592 = __ROR4__(v590, 8);
                                                  *(v560 - 14) = v592;
                                                  v593 = __ROR4__(v591, 8);
                                                  *(v560 - 10) = v593;
                                                  v594 = __ROR4__(v592, 8);
                                                  v595 = __ROR4__(v593, 8);
                                                  *(v560 - 15) = v594;
                                                  *(v560 - 11) = v595;
                                                  v542 = __ROR4__(v595, 8);
                                                  v541 = __ROR4__(v594, 8);
                                                  --v557;
                                                }
                                                while ( v557 );
                                                v538 = v822;
                                                v3 = v819;
                                                v519 = (size_t *)v847;
                                                v534 = v849;
                                                v536 = (unsigned __int64)v846;
                                              }
                                              v596 = v538;
                                              v597 = (void *)v837;
                                              *(_QWORD *)(v837 + v536) = v596;
                                              v598 = pcchLength;
                                              v945 = pcchLength;
                                              v895 = v597;
                                              v946 = &qword_1806FFB30;
                                              v947 = 8LL;
                                              v949 = 160LL;
                                              v948 = xmmword_1806FFB40;
                                              v599 = GetProcessHeap();
                                              v600 = HeapAlloc(v599, 8u, 0x30uLL);
                                              v601 = v600;
                                              if ( v600 )
                                              {
                                                *v600 = v598;
                                                v602 = GetProcessHeap();
                                                v603 = HeapAlloc(v602, 8u, v598);
                                                if ( !v603 )
                                                  goto LABEL_719;
                                                *((_QWORD *)v601 + 1) = v603;
                                                memcpy_0(v603, (const void *)v837, v598);
                                                v601[4] = 160;
                                                v604 = GetProcessHeap();
                                                v605 = HeapAlloc(v604, 8u, 0xA0uLL);
                                                if ( !v605 )
                                                  goto LABEL_719;
                                                *((_QWORD *)v601 + 3) = v605;
                                                *v605 = xmmword_1806FFB40[0];
                                                v605[1] = xmmword_1806FFB40[1];
                                                v605[2] = xmmword_1806FFB40[2];
                                                v605[3] = xmmword_1806FFB40[3];
                                                v605[4] = xmmword_1806FFB40[4];
                                                v605[5] = xmmword_1806FFB40[5];
                                                v605[6] = xmmword_1806FFB40[6];
                                                v605[7] = xmmword_1806FFB40[7];
                                                v605[8] = xmmword_1806FFB40[8];
                                                v605[9] = xmmword_1806FFB40[9];
                                                v601[8] = 8;
                                                v606 = GetProcessHeap();
                                                v607 = HeapAlloc(v606, 8u, 8uLL);
                                                if ( v607 )
                                                {
                                                  *((_QWORD *)v601 + 5) = v607;
                                                  v534 = v601;
                                                  *v607 = qword_1806FFB30;
                                                  v535 = 0;
                                                  v601 = 0LL;
                                                }
                                                else
                                                {
LABEL_719:
                                                  v535 = -1073741801;
                                                }
                                                if ( v601 )
                                                {
                                                  v835 = (LPVOID)*((_QWORD *)v601 + 1);
                                                  if ( v835 )
                                                  {
                                                    v608 = GetProcessHeap();
                                                    HeapFree(v608, 0, v835);
                                                    *((_QWORD *)v601 + 1) = 0LL;
                                                  }
                                                  v835 = (LPVOID)*((_QWORD *)v601 + 3);
                                                  if ( v835 )
                                                  {
                                                    v609 = GetProcessHeap();
                                                    HeapFree(v609, 0, v835);
                                                    *((_QWORD *)v601 + 3) = 0LL;
                                                  }
                                                  v835 = (LPVOID)*((_QWORD *)v601 + 5);
                                                  if ( v835 )
                                                  {
                                                    v610 = GetProcessHeap();
                                                    HeapFree(v610, 0, v835);
                                                    *((_QWORD *)v601 + 5) = 0LL;
                                                  }
                                                  v611 = GetProcessHeap();
                                                  HeapFree(v611, 0, v601);
                                                }
                                              }
                                              else
                                              {
                                                v535 = -1073741801;
                                              }
                                              if ( v535 >= 0 )
                                              {
                                                v880 = v534;
                                                v534 = 0LL;
                                              }
                                              goto LABEL_731;
                                            }
                                          }
                                        }
LABEL_658:
                                        v109 = v117;
LABEL_660:
                                        v110 = v824;
                                        goto LABEL_627;
                                      }
                                    }
                                  }
                                }
                              }
LABEL_625:
                              v109 = v117;
                              goto LABEL_626;
                            }
LABEL_185:
                            v819 = RtlULongLongAdd((unsigned __int64)v142, 4LL, (unsigned __int64 *)&v836);
                            v3 = v819;
                            if ( v819 < 0 )
                              goto LABEL_190;
                            if ( v148 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                            {
                              v149 = v836;
                              *v148 = v140;
                              *v149 = v858;
                              LODWORD(Size) = Size + 1;
                              goto LABEL_190;
                            }
LABEL_142:
                            v3 = -1073741789;
                            v819 = -1073741789;
                            goto LABEL_143;
                          }
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_143;
                      goto LABEL_173;
                    }
LABEL_111:
                    v3 = -1073741762;
                    goto LABEL_112;
                  }
LABEL_113:
                  v4 = v6;
                  goto LABEL_144;
                }
LABEL_97:
                v819 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v836);
                v3 = v819;
                if ( v819 < 0 )
                  goto LABEL_100;
                if ( v81 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v82 = v836;
                  *v81 = 8;
                  *v82 = v908;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_100;
                }
                goto LABEL_110;
              }
            }
LABEL_84:
            if ( v3 < 0 )
              goto LABEL_113;
            goto LABEL_85;
          }
          v66 = (int *)lpMem;
          v828 = (size_t)lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v67 = RtlUIntAdd(4u, *v66, (unsigned int *)&v959);
              v819 = v67;
              v3 = v67;
              if ( v67 >= 0 )
                v70 = v959;
              v863 = v70;
              if ( v67 < 0 )
                break;
              v819 = RtlULongLongAdd(v69, v70, &v828);
              v3 = v819;
              if ( v819 < 0 )
              {
                v64 = 4;
                goto LABEL_84;
              }
              v66 = (int *)v828;
              if ( v71 + 1 >= (unsigned int)Size )
                goto LABEL_79;
            }
            v64 = v68;
            goto LABEL_84;
          }
LABEL_79:
          v819 = RtlULongLongAdd((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v836);
          v3 = v819;
          if ( v819 < 0 )
            goto LABEL_84;
          if ( v72 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v73 = v836;
            *v72 = 8;
            *v73 = *v10;
            LODWORD(Size) = Size + 1;
            goto LABEL_84;
          }
LABEL_110:
          v3 = -1073741789;
          goto LABEL_112;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_113;
    goto LABEL_67;
  }
  v837 = 0LL;
  v3 = -2147024882;
LABEL_1004:
  v488 = v855;
LABEL_1005:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v837);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1014:
        v851 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1014;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1014;
    goto LABEL_11;
  }
  if ( v488 != 4 )
  {
LABEL_11:
    v851 = -1073418210;
    goto LABEL_6;
  }
  v888 = *v897;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v897);
  if ( v851 >= 0
    && v888
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v823) >= 0
     && v823[0]) )
  {
    return 0;
  }
  return v0;
}
