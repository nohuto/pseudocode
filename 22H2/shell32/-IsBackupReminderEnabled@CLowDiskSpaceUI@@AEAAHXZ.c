/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x180096670
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800968F0 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  unsigned int v1; // r14d
  void *v2; // rbx
  int v3; // ecx
  int v5; // r15d
  unsigned int v6; // ebx
  void *v7; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // rax
  _OWORD *v10; // r12
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // esi
  HANDLE v49; // rax
  void *v50; // rax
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
  size_t v78; // rdx
  int *v79; // r9
  int v80; // eax
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  int v83; // r11d
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  int v86; // eax
  int v87; // edx
  int v88; // esi
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  __int64 v94; // r11
  void *v95; // rcx
  int v96; // eax
  unsigned int v97; // r11d
  int v98; // edx
  int *v99; // r9
  int v100; // eax
  unsigned __int64 v101; // r9
  unsigned int v102; // r10d
  int v103; // r11d
  unsigned int *v104; // r9
  _DWORD *v105; // rax
  void *v106; // rsi
  HANDLE v107; // rax
  void *v108; // rsi
  HANDLE v109; // rax
  HANDLE v110; // rax
  void *v111; // rsi
  HANDLE v112; // rax
  void *v113; // r13
  void *v114; // rsi
  HANDLE v115; // rax
  _OWORD *v116; // rax
  _OWORD *v117; // r12
  _OWORD *v118; // rcx
  HANDLE v119; // rax
  _QWORD *v120; // rax
  _QWORD *v121; // r13
  unsigned int v122; // r11d
  int v123; // eax
  unsigned int v124; // r11d
  int v125; // r9d
  int v126; // eax
  unsigned int v127; // r11d
  int v128; // r9d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // esi
  HANDLE v132; // rax
  void *v133; // rax
  _DWORD *v134; // r9
  int v135; // r11d
  _DWORD *v136; // rax
  int v137; // r11d
  unsigned int v138; // r11d
  int v139; // r9d
  int v140; // eax
  unsigned int v141; // r11d
  int v142; // edx
  int v143; // eax
  unsigned int v144; // ecx
  int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // r9d
  unsigned int v149; // r11d
  int v150; // eax
  int v151; // r9d
  unsigned int v152; // r11d
  int v153; // eax
  int v154; // r9d
  unsigned int v155; // r11d
  int v156; // eax
  int v157; // r9d
  unsigned int v158; // r11d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int *v162; // r9
  int v163; // eax
  unsigned int v164; // ecx
  unsigned __int64 v165; // r9
  unsigned int v166; // r10d
  int v167; // r11d
  unsigned int *v168; // r9
  _DWORD *v169; // rax
  unsigned int v170; // r12d
  size_t *v171; // r13
  unsigned __int64 v172; // rdx
  LPVOID v173; // r9
  int v174; // r15d
  unsigned int v175; // eax
  unsigned int v176; // esi
  HANDLE v177; // rax
  _DWORD *v178; // rsi
  unsigned int v179; // r11d
  void *v180; // rcx
  HANDLE v181; // rax
  int v182; // r15d
  unsigned __int64 v183; // rsi
  _BYTE *v184; // rax
  char *v185; // r12
  unsigned __int8 *v186; // r9
  unsigned __int8 v187; // dl
  unsigned __int64 v188; // rcx
  _BYTE *v189; // r15
  int v190; // r11d
  unsigned int v191; // r10d
  unsigned int v192; // eax
  unsigned int v193; // r12d
  int v194; // r11d
  char v195; // r10
  int v196; // r8d
  int v197; // ecx
  unsigned int v198; // r11d
  unsigned int v199; // ecx
  int v200; // r8d
  int v201; // r12d
  char v202; // di
  _BYTE *v203; // r14
  size_t v204; // r15
  unsigned __int8 *v205; // rdx
  unsigned int v206; // edi
  int v207; // r12d
  int v208; // esi
  int v209; // r9d
  int v210; // r8d
  int v211; // eax
  int v212; // r9d
  int v213; // r8d
  int v214; // r11d
  int v215; // r10d
  int v216; // r11d
  int v217; // r10d
  int v218; // r11d
  unsigned int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  unsigned int v226; // r11d
  unsigned int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  int v234; // r11d
  int v235; // r10d
  unsigned int v236; // r11d
  int v237; // r10d
  unsigned int v238; // r11d
  int v239; // r10d
  int v240; // r11d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  int v244; // r10d
  int v245; // r11d
  int v246; // r10d
  int v247; // r11d
  unsigned int v248; // r15d
  HANDLE v249; // rax
  _DWORD *v250; // rax
  _DWORD *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rax
  HANDLE v254; // rax
  _OWORD *v255; // rax
  HANDLE v256; // rax
  _QWORD *v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  void *v262; // r12
  HANDLE v263; // rax
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  void *v271; // rsi
  HANDLE v272; // rax
  HANDLE v273; // rax
  const void **v274; // r12
  int v275; // r15d
  unsigned int v276; // eax
  unsigned int v277; // esi
  HANDLE v278; // rax
  _DWORD *v279; // rsi
  void *v280; // rcx
  void *v281; // rcx
  HANDLE v282; // rax
  int v283; // esi
  int v284; // eax
  int v285; // ecx
  unsigned int v286; // eax
  int v287; // eax
  unsigned int v288; // r9d
  unsigned int *v289; // rcx
  unsigned int v290; // r12d
  int v291; // r10d
  int v292; // r10d
  void *v293; // rax
  unsigned int *v294; // rcx
  unsigned int v295; // r12d
  int v296; // r9d
  int v297; // r10d
  int v298; // r10d
  void *v299; // rax
  int v300; // r11d
  unsigned int v301; // eax
  unsigned int v302; // esi
  HANDLE v303; // rax
  unsigned int *v304; // rax
  unsigned int *v305; // rsi
  FARPROC ProcAddress; // rax
  int v307; // eax
  unsigned __int64 v308; // rdx
  signed int LastError; // eax
  SIZE_T v310; // r13
  unsigned int *v311; // rcx
  unsigned int *v312; // r9
  SIZE_T v313; // r15
  unsigned int *v314; // rcx
  unsigned int v315; // r9d
  unsigned int *v316; // r10
  unsigned int v317; // r8d
  SIZE_T v318; // r12
  unsigned int v319; // ecx
  HANDLE v320; // rax
  _QWORD *v321; // rsi
  int v322; // r15d
  HANDLE v323; // rax
  void *v324; // rax
  const void *v325; // r13
  HANDLE v326; // rax
  void *v327; // rax
  void *v328; // r15
  HANDLE v329; // rax
  void *v330; // rax
  void *v331; // r12
  HANDLE v332; // rax
  void *v333; // r12
  HANDLE v334; // rax
  void *v335; // r12
  HANDLE v336; // rax
  HANDLE v337; // rax
  _QWORD *v338; // rsi
  void *v339; // r12
  HANDLE v340; // rax
  void *v341; // r12
  HANDLE v342; // rax
  void *v343; // r12
  HANDLE v344; // rax
  HANDLE v345; // rax
  unsigned int v346; // r12d
  unsigned int v347; // eax
  unsigned __int64 v348; // r15
  void *v349; // rax
  void *v350; // rdx
  DirectUI *v351; // r13
  unsigned __int8 *v352; // r9
  _BYTE *v353; // rsi
  int v354; // r11d
  unsigned int v355; // r8d
  char v356; // r10
  unsigned int v357; // ebx
  int v358; // eax
  int v359; // ecx
  unsigned int v360; // r10d
  unsigned int v361; // r11d
  int v362; // eax
  int v363; // ecx
  int v364; // ebx
  char v365; // di
  _BYTE *v366; // r15
  unsigned __int64 v367; // rsi
  unsigned __int8 *v368; // r14
  int v369; // ebx
  unsigned int v370; // r12d
  unsigned int v371; // r13d
  int v372; // r9d
  int v373; // r8d
  int v374; // eax
  int v375; // r9d
  int v376; // r10d
  int v377; // r8d
  int v378; // r11d
  int v379; // r10d
  unsigned int v380; // r11d
  int v381; // r10d
  int v382; // r11d
  unsigned int v383; // r10d
  int v384; // r11d
  int v385; // r10d
  int v386; // r11d
  unsigned int v387; // r10d
  int v388; // r11d
  int v389; // r10d
  unsigned int v390; // r11d
  int v391; // r10d
  int v392; // r11d
  int v393; // r10d
  int v394; // r11d
  int v395; // r10d
  int v396; // r11d
  int v397; // r10d
  int v398; // r11d
  unsigned int v399; // r10d
  int v400; // r11d
  unsigned int v401; // ecx
  int v402; // eax
  int v403; // r11d
  int v404; // ecx
  int v405; // r10d
  int v406; // r10d
  int v407; // r11d
  int v408; // r10d
  int v409; // r11d
  int v410; // r10d
  int v411; // r11d
  unsigned __int64 i; // rax
  DirectUI *v413; // rsi
  int v414; // r15d
  HANDLE v415; // rax
  int v416; // r11d
  int v417; // r15d
  unsigned int v418; // r11d
  int v419; // r11d
  unsigned int v420; // r10d
  __int64 v421; // r9
  __int64 v422; // r10
  void *v423; // rsi
  SIZE_T v424; // r13
  void *v425; // r12
  unsigned __int64 v426; // r9
  void *v427; // r11
  int *v428; // r9
  unsigned __int64 v429; // r11
  int v430; // eax
  unsigned __int64 v431; // r9
  unsigned int v432; // r10d
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  _QWORD *v436; // r12
  void *v437; // rsi
  HANDLE v438; // rax
  void *v439; // rsi
  HANDLE v440; // rax
  void *v441; // rsi
  HANDLE v442; // rax
  HANDLE v443; // rax
  void *v444; // rsi
  HANDLE v445; // rax
  void *v446; // rsi
  HANDLE v447; // rax
  void *v448; // rsi
  HANDLE v449; // rax
  void *v450; // rsi
  HANDLE v451; // rax
  void *v452; // rsi
  HANDLE v453; // rax
  HANDLE v454; // rax
  void *v455; // rsi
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
  unsigned int v482; // r12d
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
  _DWORD *v493; // r9
  _OWORD *v494; // rcx
  __int64 v495; // rdx
  unsigned int v496; // r11d
  int v497; // r9d
  int *v498; // r10
  unsigned __int64 v499; // r10
  unsigned int v500; // r9d
  int v501; // r11d
  _DWORD *v502; // r10
  _QWORD *v503; // rcx
  unsigned int v504; // r11d
  void *v505; // rbx
  HANDLE v506; // rax
  void *v507; // rbx
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  int *v511; // r10
  unsigned __int64 v512; // r10
  unsigned int v513; // r9d
  int v514; // r11d
  _DWORD *v515; // r10
  _QWORD *v516; // rax
  unsigned int v517; // ecx
  unsigned int v518; // r9d
  size_t *v519; // r13
  unsigned __int64 v520; // rdx
  int v521; // esi
  unsigned int v522; // r9d
  LPVOID v523; // r10
  unsigned int v524; // eax
  unsigned int v525; // esi
  HANDLE v526; // rax
  _DWORD *v527; // r12
  unsigned int v528; // r11d
  size_t v529; // rcx
  HANDLE v530; // rax
  int v531; // esi
  _QWORD *v532; // r12
  int v533; // esi
  unsigned __int64 v534; // rsi
  size_t *v535; // rax
  unsigned __int8 *v536; // r9
  unsigned __int8 v537; // dl
  unsigned __int64 v538; // rcx
  char *v539; // rcx
  int v540; // r11d
  unsigned int v541; // r10d
  unsigned int v542; // eax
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
  char v553; // r15
  _BYTE *v554; // r14
  char *v555; // rdi
  unsigned __int8 *v556; // rdx
  unsigned int v557; // r13d
  int v558; // r12d
  int v559; // esi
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
  unsigned int v575; // r11d
  int v576; // r10d
  unsigned int v577; // r11d
  unsigned int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  unsigned int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  unsigned int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  unsigned int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  int v596; // r10d
  int v597; // r11d
  void *v598; // rcx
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
  HANDLE v609; // rax
  HANDLE v610; // rax
  HANDLE v611; // rax
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  HANDLE v621; // rax
  const void **v622; // r12
  int v623; // esi
  int v624; // r9d
  int v625; // r9d
  unsigned int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rbx
  void *v630; // rcx
  void *v631; // rcx
  HANDLE v632; // rax
  int v633; // eax
  int v634; // ecx
  unsigned int v635; // eax
  int v636; // eax
  unsigned int v637; // r9d
  unsigned int *v638; // rcx
  int v639; // ebx
  unsigned int v640; // r12d
  int v641; // ebx
  void *v642; // rax
  unsigned int *v643; // rcx
  int v644; // ebx
  unsigned int v645; // r12d
  int v646; // r9d
  int v647; // ebx
  void *v648; // rax
  int v649; // ecx
  int v650; // r10d
  int v651; // r11d
  unsigned int v652; // eax
  unsigned int v653; // ebx
  HANDLE v654; // rax
  _DWORD *v655; // rax
  _DWORD *v656; // rbx
  FARPROC v657; // rax
  int v658; // eax
  unsigned __int64 v659; // rdx
  signed int v660; // eax
  size_t v661; // rcx
  _DWORD *v662; // r8
  unsigned int *v663; // r10
  SIZE_T v664; // rsi
  unsigned int *v665; // r8
  unsigned int v666; // r10d
  unsigned int *v667; // r11
  unsigned int v668; // r9d
  SIZE_T v669; // r12
  unsigned int v670; // r8d
  HANDLE v671; // rax
  _QWORD *v672; // rax
  _QWORD *v673; // rbx
  int v674; // esi
  char *v675; // r13
  HANDLE v676; // rax
  void *v677; // rax
  const void *v678; // r13
  HANDLE v679; // rax
  void *v680; // rax
  void *v681; // rsi
  HANDLE v682; // rax
  void *v683; // rax
  void *v684; // r12
  HANDLE v685; // rax
  void *v686; // r12
  HANDLE v687; // rax
  void *v688; // r12
  HANDLE v689; // rax
  HANDLE v690; // rax
  _QWORD *v691; // rbx
  void *v692; // r12
  HANDLE v693; // rax
  void *v694; // r12
  HANDLE v695; // rax
  void *v696; // r12
  HANDLE v697; // rax
  HANDLE v698; // rax
  size_t v699; // rbx
  int v700; // r12d
  __int64 v701; // rsi
  unsigned __int64 v702; // rsi
  char *v703; // rax
  SIZE_T v704; // rdx
  DirectUI *v705; // r9
  unsigned __int8 *v706; // r10
  int v707; // r11d
  unsigned int v708; // r8d
  char v709; // di
  int v710; // eax
  unsigned int v711; // ecx
  int v712; // r11d
  unsigned int v713; // ebx
  int v714; // eax
  int v715; // ecx
  _BYTE *v716; // rdi
  char v717; // dl
  _BYTE *v718; // r13
  int v719; // esi
  unsigned __int8 *v720; // r15
  SIZE_T v721; // r12
  unsigned int v722; // r14d
  int v723; // ecx
  int v724; // r10d
  int v725; // r9d
  int v726; // eax
  unsigned int v727; // r10d
  int v728; // r11d
  int v729; // r9d
  int v730; // r8d
  int v731; // r11d
  unsigned int v732; // r8d
  int v733; // r11d
  int v734; // r8d
  unsigned int v735; // r11d
  unsigned int v736; // r8d
  int v737; // r11d
  int v738; // r8d
  unsigned int v739; // r11d
  int v740; // r8d
  int v741; // r11d
  unsigned int v742; // ebx
  int v743; // r11d
  int v744; // ebx
  int v745; // r11d
  int v746; // ebx
  unsigned int v747; // r11d
  int v748; // ebx
  int v749; // r11d
  int v750; // ebx
  unsigned int v751; // r11d
  int v752; // eax
  unsigned int v753; // ebx
  int v754; // ecx
  int v755; // r11d
  int v756; // r11d
  int v757; // ebx
  int v758; // r11d
  int v759; // ebx
  int v760; // r11d
  int v761; // ebx
  unsigned __int64 k; // rax
  int v763; // edi
  HANDLE v764; // rax
  int v765; // esi
  int v766; // r11d
  unsigned int v767; // r11d
  int v768; // r11d
  unsigned int v769; // r10d
  __int64 v770; // r9
  __int64 v771; // r10
  const void *v772; // rbx
  SIZE_T v773; // rdi
  void *v774; // r12
  void *v775; // r9
  SIZE_T v776; // r11
  int *v777; // r9
  SIZE_T v778; // r11
  int v779; // eax
  unsigned __int64 v780; // r9
  unsigned int v781; // r10d
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  _QWORD *v785; // r12
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  void *v801; // rbx
  HANDLE v802; // rax
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  unsigned int *v806; // rbx
  unsigned int v807; // r9d
  int v808; // r10d
  __int64 v809; // r11
  int *v810; // rax
  int v811; // r9d
  int v812; // r9d
  _QWORD *v813; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v815; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v817; // [rsp+50h] [rbp-B8h]
  unsigned int v818; // [rsp+54h] [rbp-B4h]
  _OWORD *v819; // [rsp+58h] [rbp-B0h] BYREF
  size_t v820; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v823; // [rsp+78h] [rbp-90h]
  int v824; // [rsp+80h] [rbp-88h]
  unsigned int v825; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v826; // [rsp+88h] [rbp-80h] BYREF
  size_t v827; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v828; // [rsp+98h] [rbp-70h]
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v830; // [rsp+A8h] [rbp-60h] BYREF
  void *v831; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v832; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v833; // [rsp+C0h] [rbp-48h]
  unsigned int v834; // [rsp+C4h] [rbp-44h]
  size_t *v835; // [rsp+C8h] [rbp-40h]
  int v836; // [rsp+D0h] [rbp-38h]
  void *v837; // [rsp+D8h] [rbp-30h] BYREF
  int v838; // [rsp+E0h] [rbp-28h]
  unsigned int v839; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v840; // [rsp+E8h] [rbp-20h] BYREF
  int v841; // [rsp+ECh] [rbp-1Ch]
  LPVOID v842; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v843[2]; // [rsp+F8h] [rbp-10h]
  int v844; // [rsp+108h] [rbp+0h]
  int v845; // [rsp+10Ch] [rbp+4h]
  int v846; // [rsp+110h] [rbp+8h]
  unsigned int v847; // [rsp+114h] [rbp+Ch]
  int v848; // [rsp+118h] [rbp+10h]
  int v849; // [rsp+11Ch] [rbp+14h]
  unsigned int v850; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v851; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 v852; // [rsp+128h] [rbp+20h] BYREF
  int v853; // [rsp+130h] [rbp+28h]
  unsigned int v854; // [rsp+134h] [rbp+2Ch]
  LPVOID v855; // [rsp+138h] [rbp+30h]
  unsigned int v856; // [rsp+140h] [rbp+38h] BYREF
  int v857; // [rsp+144h] [rbp+3Ch]
  unsigned int v858; // [rsp+148h] [rbp+40h]
  unsigned int v859; // [rsp+150h] [rbp+48h]
  unsigned int v860; // [rsp+158h] [rbp+50h]
  int v861; // [rsp+15Ch] [rbp+54h]
  LPVOID v862; // [rsp+160h] [rbp+58h]
  DirectUI *v863; // [rsp+168h] [rbp+60h]
  DirectUI *v864; // [rsp+170h] [rbp+68h]
  unsigned int v865; // [rsp+178h] [rbp+70h]
  unsigned int v866; // [rsp+17Ch] [rbp+74h]
  unsigned int v867; // [rsp+180h] [rbp+78h]
  unsigned int v868; // [rsp+184h] [rbp+7Ch]
  unsigned int v869; // [rsp+188h] [rbp+80h]
  unsigned int v870; // [rsp+18Ch] [rbp+84h] BYREF
  int v871; // [rsp+190h] [rbp+88h]
  unsigned int v872; // [rsp+194h] [rbp+8Ch]
  unsigned int v873; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v874; // [rsp+1A0h] [rbp+98h]
  LPVOID v875; // [rsp+1A8h] [rbp+A0h]
  LPVOID v876[2]; // [rsp+1B0h] [rbp+A8h]
  int v877; // [rsp+1C0h] [rbp+B8h]
  int v878; // [rsp+1C4h] [rbp+BCh]
  int v879; // [rsp+1C8h] [rbp+C0h]
  int v880; // [rsp+1CCh] [rbp+C4h]
  int v881; // [rsp+1D0h] [rbp+C8h]
  int v882; // [rsp+1D4h] [rbp+CCh]
  int v883; // [rsp+1D8h] [rbp+D0h]
  int v884; // [rsp+1E0h] [rbp+D8h]
  int v885; // [rsp+1E8h] [rbp+E0h]
  LPVOID v886; // [rsp+1F0h] [rbp+E8h]
  int v887; // [rsp+1F8h] [rbp+F0h]
  unsigned int v888; // [rsp+1FCh] [rbp+F4h]
  LPVOID v889; // [rsp+200h] [rbp+F8h]
  int v890; // [rsp+208h] [rbp+100h]
  int *v891; // [rsp+210h] [rbp+108h] BYREF
  int v892; // [rsp+218h] [rbp+110h]
  int v893; // [rsp+21Ch] [rbp+114h]
  int v894; // [rsp+220h] [rbp+118h]
  unsigned int v895; // [rsp+224h] [rbp+11Ch]
  int v896; // [rsp+228h] [rbp+120h]
  unsigned int v897; // [rsp+22Ch] [rbp+124h]
  int v898; // [rsp+230h] [rbp+128h]
  unsigned __int64 v899; // [rsp+238h] [rbp+130h]
  void *v900; // [rsp+240h] [rbp+138h]
  unsigned __int64 v901; // [rsp+248h] [rbp+140h]
  int v902; // [rsp+250h] [rbp+148h]
  _OWORD *v903; // [rsp+258h] [rbp+150h]
  _QWORD *v904; // [rsp+260h] [rbp+158h]
  int v905; // [rsp+268h] [rbp+160h]
  unsigned __int64 v906; // [rsp+270h] [rbp+168h]
  void *v907; // [rsp+278h] [rbp+170h]
  void *v908; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v910; // [rsp+290h] [rbp+188h]
  int v911; // [rsp+294h] [rbp+18Ch]
  int *v912; // [rsp+298h] [rbp+190h]
  _QWORD *v913; // [rsp+2A0h] [rbp+198h]
  _DWORD *v914; // [rsp+2A8h] [rbp+1A0h]
  void *v915; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v916; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v917; // [rsp+2C0h] [rbp+1B8h]
  __int64 v918; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v919; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v920; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v921; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v922; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v923; // [rsp+2F0h] [rbp+1E8h]
  void *v924; // [rsp+2F8h] [rbp+1F0h]
  void *v925; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v927; // [rsp+310h] [rbp+208h]
  int v928; // [rsp+314h] [rbp+20Ch]
  _QWORD v929[2]; // [rsp+318h] [rbp+210h] BYREF
  int v930; // [rsp+328h] [rbp+220h]
  unsigned int v931; // [rsp+32Ch] [rbp+224h]
  int v932; // [rsp+330h] [rbp+228h]
  _QWORD v933[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v934; // [rsp+348h] [rbp+240h]
  unsigned int v935; // [rsp+34Ch] [rbp+244h]
  int v936; // [rsp+350h] [rbp+248h]
  _OWORD *v937; // [rsp+358h] [rbp+250h]
  __int64 v938; // [rsp+360h] [rbp+258h]
  SIZE_T v939; // [rsp+368h] [rbp+260h]
  __int64 *v940; // [rsp+370h] [rbp+268h]
  __int64 v941; // [rsp+378h] [rbp+270h]
  _OWORD *v942; // [rsp+380h] [rbp+278h]
  __int64 v943; // [rsp+388h] [rbp+280h]
  int *v944; // [rsp+390h] [rbp+288h]
  _QWORD *v945; // [rsp+398h] [rbp+290h]
  __int64 v946; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v947; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v948; // [rsp+3B0h] [rbp+2A8h]
  __int64 v949; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v951; // [rsp+3C8h] [rbp+2C0h]
  int v952; // [rsp+3D0h] [rbp+2C8h]

  v1 = 0;
  v952 = 0;
  v891 = 0LL;
  v844 = 0;
  v865 = 0;
  v842 = 0LL;
  v853 = 0;
  v866 = 0;
  v900 = LocalAlloc(0x40u, 4uLL);
  v2 = v900;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v842);
  if ( !v2 )
  {
    v842 = 0LL;
    v5 = -2147024882;
LABEL_11:
    v6 = v858;
    goto LABEL_12;
  }
  v842 = v2;
  v862 = 0LL;
  *(_OWORD *)v843 = 0LL;
  v903 = &unk_1806FFBE0;
  v7 = 0LL;
  lpMem = 0LL;
  v871 = 0;
  v841 = 0;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v826 = -1;
  v10 = v9;
  v5 = -1073741801;
  if ( !v9 )
  {
    LODWORD(v815) = -1073741801;
    goto LABEL_145;
  }
  v11 = v903;
  v819 = v10;
  *v10 = *v903;
  v10[1] = v11[1];
  v10[2] = v11[2];
  v10[3] = v11[3];
  v10[4] = v11[4];
  v10[5] = v11[5];
  v10[6] = v11[6];
  v10[7] = v11[7];
  v10[8] = v11[8];
  v10[9] = v11[9];
  v904 = &unk_1806FFB28;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v14 = v13;
  if ( !v13 )
    goto LABEL_50;
  v862 = v13;
  *v13 = *v904;
  v899 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
  v16 = v836;
  v5 = v15;
  LODWORD(v815) = v15;
  if ( v15 >= 0 )
    v16 = (int)Src;
  v836 = v16;
  if ( v15 < 0 )
    goto LABEL_51;
  v17 = RtlUIntAdd(0, v16, (unsigned int *)&dwBytes);
  v5 = v17 | 0x10000000;
  LODWORD(v815) = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_51;
  v19 = RtlUIntAdd(v18, 160, (unsigned int *)&Src);
  LODWORD(v815) = v19;
  v5 = v19;
  if ( v19 >= 0 )
    v20 = (int)Src;
  v836 = v20;
  if ( v19 < 0 )
    goto LABEL_51;
  v21 = RtlUIntAdd(dwBytes, v20, (unsigned int *)&dwBytes);
  v5 = v23 | v21;
  LODWORD(v815) = v23 | v21;
  if ( (v23 | v21) < 0 )
    goto LABEL_51;
  v24 = RtlUIntAdd(v22, 8, (unsigned int *)&Src);
  LODWORD(v815) = v24;
  v5 = v24;
  if ( v24 >= 0 )
    v25 = (int)Src;
  v836 = v25;
  if ( v24 < 0 )
    goto LABEL_51;
  v26 = RtlUIntAdd(dwBytes, v25, (unsigned int *)&dwBytes);
  v5 = v28 | v26;
  LODWORD(v815) = v28 | v26;
  if ( (v28 | v26) < 0 )
    goto LABEL_51;
  v29 = RtlUIntAdd(v27, 8, (unsigned int *)&Src);
  LODWORD(v815) = v29;
  v5 = v29;
  if ( v29 >= 0 )
    v30 = (int)Src;
  v836 = v30;
  if ( v29 < 0 )
    goto LABEL_51;
  v31 = RtlUIntAdd(dwBytes, v30, (unsigned int *)&dwBytes);
  v5 = v33 | v31;
  LODWORD(v815) = v33 | v31;
  if ( (v33 | v31) < 0 )
    goto LABEL_51;
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v32, &pcchLength) < 0 )
    goto LABEL_52;
  v35 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), (unsigned int *)&Src);
  LODWORD(v815) = v35;
  v5 = v35;
  if ( v35 >= 0 )
    v36 = (int)Src;
  v836 = v36;
  if ( v35 < 0 )
    goto LABEL_51;
  v37 = RtlUIntAdd(dwBytes, v36, (unsigned int *)&dwBytes);
  v5 = v37 | 0x10000000;
  LODWORD(v815) = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_51;
  v39 = RtlUIntAdd(v38, v38, (unsigned int *)&Src);
  LODWORD(v815) = v39;
  v5 = v39;
  if ( v39 >= 0 )
    v40 = (int)Src;
  v836 = v40;
  if ( v39 < 0 )
    goto LABEL_51;
  v41 = RtlUIntAdd(dwBytes, v40, (unsigned int *)&dwBytes);
  v5 = v43 | v41;
  LODWORD(v815) = v43 | v41;
  if ( (v43 | v41) < 0 )
    goto LABEL_51;
  v44 = RtlUIntAdd(v42, v42, (unsigned int *)&Src);
  LODWORD(v815) = v44;
  v5 = v44;
  if ( v44 >= 0 )
    v45 = (int)Src;
  v836 = v45;
  if ( v44 < 0 )
    goto LABEL_51;
  v46 = RtlUIntAdd(dwBytes, v45, (unsigned int *)&dwBytes);
  v5 = v47 | v46;
  LODWORD(v815) = v47 | v46;
  if ( (v47 | v46) < 0 )
    goto LABEL_51;
  HIDWORD(Size) = dwBytes;
  v48 = dwBytes;
  v49 = GetProcessHeap();
  v50 = HeapAlloc(v49, 8u, v48);
  if ( !v50 )
  {
    v5 = -1073741801;
LABEL_50:
    LODWORD(v815) = v5;
LABEL_51:
    v7 = v10;
    goto LABEL_145;
  }
  lpMem = v50;
  LODWORD(Size) = 0;
  v883 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v50, 4LL, (unsigned __int64 *)&v831);
  LODWORD(v815) = v5;
  if ( v5 < 0 )
    goto LABEL_51;
  if ( v51 + 2 > (unsigned int *)((char *)v51 + HIDWORD(Size)) )
    goto LABEL_49;
  v53 = v831;
  *v51 = v52;
  *v53 = v883;
  v54 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v58 = (int *)lpMem;
    v820 = (size_t)lpMem;
    if ( v54 )
    {
      while ( 1 )
      {
        v59 = RtlUIntAdd(4u, *v58, (unsigned int *)&Src);
        LODWORD(v815) = v59;
        v5 = v59;
        if ( v59 >= 0 )
          v61 = (unsigned int)Src;
        v845 = v61;
        if ( v59 < 0 )
          break;
        LODWORD(v815) = RtlULongLongAdd(v60, v61, &v820);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          break;
        v58 = (int *)v820;
        if ( v62 + 1 >= (unsigned int)Size )
          goto LABEL_68;
      }
      v56 = 4;
    }
    else
    {
LABEL_68:
      LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v831);
      v5 = v815;
      if ( (v815 & 0x80000000) == 0LL )
      {
        if ( v63 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v64 = v831;
        v65 = v56 + 124;
        *v63 = 160;
        *v64 = *v10;
        v64[1] = v10[1];
        v64[2] = v10[2];
        v64[3] = v10[3];
        v64[4] = v10[4];
        v64[5] = v10[5];
        v64[6] = v10[6];
        *(_OWORD *)((char *)v64 + v65 - 16) = v10[7];
        *(_OWORD *)((char *)v64 + v65) = *(_OWORD *)((char *)v10 + v65);
        *(_OWORD *)((char *)v64 + v65 + 16) = *(_OWORD *)((char *)v10 + v65 + 16);
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v55 = RtlUIntAdd(v52, 160, (unsigned int *)&Src);
    v57 = v845;
    v5 = v55;
    LODWORD(v815) = v55;
    if ( v55 >= 0 )
      v57 = (int)Src;
    v845 = v57;
    if ( v55 >= 0 )
    {
      LODWORD(v815) = RtlUIntAdd(HIDWORD(Size), v57, (unsigned int *)&Size + 1);
      v5 = v815;
      if ( (v815 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_73;
      }
    }
  }
  if ( v5 < 0 )
    goto LABEL_51;
LABEL_73:
  if ( lpMem )
  {
    v69 = (int *)lpMem;
    v820 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v70 = RtlUIntAdd(4u, *v69, (unsigned int *)&Src);
        LODWORD(v815) = v70;
        v5 = v70;
        if ( v70 >= 0 )
          v73 = (unsigned int)Src;
        v846 = v73;
        if ( v70 < 0 )
          break;
        LODWORD(v815) = RtlULongLongAdd(v72, v73, &v820);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
        {
          v67 = 4;
          goto LABEL_90;
        }
        v69 = (int *)v820;
        if ( v74 + 1 >= (unsigned int)Size )
          goto LABEL_85;
      }
      v67 = v71;
    }
    else
    {
LABEL_85:
      LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v69, 4LL, (unsigned __int64 *)&v831);
      v5 = v815;
      if ( (v815 & 0x80000000) == 0LL )
      {
        if ( v75 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v76 = v831;
        *v75 = 8;
        *v76 = *v14;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v66 = RtlUIntAdd(v56, 8, (unsigned int *)&Src);
    v68 = v846;
    v5 = v66;
    LODWORD(v815) = v66;
    if ( v66 >= 0 )
      v68 = (int)Src;
    v846 = v68;
    if ( v66 >= 0 )
    {
      LODWORD(v815) = RtlUIntAdd(HIDWORD(Size), v68, (unsigned int *)&Size + 1);
      v5 = v815;
      if ( (v815 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_91;
      }
    }
  }
LABEL_90:
  if ( v5 < 0 )
    goto LABEL_51;
LABEL_91:
  v901 = v899;
  if ( lpMem )
  {
    v79 = (int *)lpMem;
    v820 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      do
      {
        v80 = RtlUIntAdd(4u, *v79, (unsigned int *)&Src);
        LODWORD(v815) = v80;
        v5 = v80;
        if ( v80 >= 0 )
          v82 = (unsigned int)Src;
        v847 = v82;
        if ( v80 < 0 )
          goto LABEL_106;
        LODWORD(v815) = RtlULongLongAdd(v81, v82, &v820);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          goto LABEL_106;
        v79 = (int *)v820;
      }
      while ( v83 + 1 < (unsigned int)Size );
    }
    LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v831);
    v5 = v815;
    if ( (v815 & 0x80000000) != 0LL )
      goto LABEL_106;
    if ( v84 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v85 = v831;
      *v84 = 8;
      *v85 = v901;
      LODWORD(Size) = Size + 1;
      goto LABEL_106;
    }
LABEL_49:
    v5 = -1073741789;
    goto LABEL_50;
  }
  v77 = RtlUIntAdd(v67, 8, (unsigned int *)&Src);
  v78 = v847;
  v5 = v77;
  LODWORD(v815) = v77;
  if ( v77 >= 0 )
    v78 = (unsigned int)Src;
  v847 = v78;
  if ( v77 >= 0 )
  {
    LODWORD(v815) = RtlUIntAdd(HIDWORD(Size), v78, (unsigned int *)&Size + 1);
    v5 = v815;
    if ( (v815 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_107;
    }
  }
LABEL_106:
  if ( v5 < 0 )
    goto LABEL_51;
LABEL_107:
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v78, &v820) < 0 )
  {
LABEL_52:
    v5 = -1073741762;
    goto LABEL_50;
  }
  LODWORD(v815) = RtlULongLongAdd(v820, 1LL, &v820);
  v5 = v815;
  if ( (v815 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v820 )
    {
      if ( lpMem )
      {
        v88 = 0;
        v89 = (int *)lpMem;
        v820 = (size_t)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v90 = RtlUIntAdd(4u, *v89, (unsigned int *)&Src);
            LODWORD(v815) = v90;
            v5 = v90;
            if ( v90 >= 0 )
              v92 = (unsigned int)Src;
            v848 = v92;
            if ( v90 < 0 )
              break;
            LODWORD(v815) = RtlULongLongAdd(v91, v92, &v820);
            v5 = v815;
            if ( (v815 & 0x80000000) != 0LL )
              break;
            v89 = (int *)v820;
            if ( ++v88 >= (unsigned int)Size )
              goto LABEL_122;
          }
        }
        else
        {
LABEL_122:
          LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v89, 4LL, (unsigned __int64 *)&v831);
          v5 = v815;
          if ( (v815 & 0x80000000) == 0LL )
          {
            if ( (char *)v93 + v94 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v95 = v831;
              *v93 = v94;
              memcpy_0(v95, L"shell32-license-ShowBackupReminder", (unsigned int)v94);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v5 = -1073741789;
              LODWORD(v815) = -1073741789;
            }
          }
        }
      }
      else
      {
        v86 = RtlUIntAdd(4u, 2 * (int)v820, (unsigned int *)&Src);
        v87 = v848;
        v5 = v86;
        LODWORD(v815) = v86;
        if ( v86 >= 0 )
          v87 = (int)Src;
        v848 = v87;
        if ( v86 >= 0 )
        {
          LODWORD(v815) = RtlUIntAdd(HIDWORD(Size), v87, (unsigned int *)&Size + 1);
          v5 = v815;
          if ( (v815 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v5 = 0;
            LODWORD(v815) = 0;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v815) = -1073741811;
    }
  }
  if ( v5 < 0 )
    goto LABEL_144;
  v884 = v853;
  if ( lpMem )
  {
    v99 = (int *)lpMem;
    v820 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v100 = RtlUIntAdd(4u, *v99, (unsigned int *)&Src);
        LODWORD(v815) = v100;
        v5 = v100;
        if ( v100 >= 0 )
          v102 = (unsigned int)Src;
        v849 = v102;
        if ( v100 < 0 )
          break;
        LODWORD(v815) = RtlULongLongAdd(v101, v102, &v820);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          break;
        v99 = (int *)v820;
        if ( v103 + 1 >= (unsigned int)Size )
          goto LABEL_140;
      }
      v97 = 4;
    }
    else
    {
LABEL_140:
      LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v99, 4LL, (unsigned __int64 *)&v831);
      v5 = v815;
      if ( (v815 & 0x80000000) == 0LL )
      {
        if ( v104 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_143:
          v5 = -1073741789;
          LODWORD(v815) = -1073741789;
LABEL_144:
          v7 = v819;
          goto LABEL_145;
        }
        v105 = v831;
        *v104 = v97;
        *v105 = v884;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v96 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
    v98 = v849;
    v5 = v96;
    LODWORD(v815) = v96;
    if ( v96 >= 0 )
      v98 = (int)Src;
    v849 = v98;
    if ( v96 >= 0 )
    {
      LODWORD(v815) = RtlUIntAdd(HIDWORD(Size), v98, (unsigned int *)&Size + 1);
      v5 = v815;
      if ( (v815 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_174;
      }
    }
  }
  if ( v5 < 0 )
    goto LABEL_144;
LABEL_174:
  v859 = v97;
  if ( lpMem )
  {
    v162 = (int *)lpMem;
    v820 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v163 = RtlUIntAdd(4u, *v162, (unsigned int *)&Src);
        LODWORD(v815) = v163;
        v5 = v163;
        if ( v163 >= 0 )
          v166 = (unsigned int)Src;
        v861 = v166;
        if ( v163 < 0 )
          break;
        LODWORD(v815) = RtlULongLongAdd(v165, v166, &v820);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
        {
          v141 = 4;
          goto LABEL_216;
        }
        v162 = (int *)v820;
        if ( v167 + 1 >= (unsigned int)Size )
          goto LABEL_211;
      }
      v141 = v164;
      goto LABEL_216;
    }
LABEL_211:
    LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v162, 4LL, (unsigned __int64 *)&v831);
    v5 = v815;
    if ( (v815 & 0x80000000) != 0LL )
      goto LABEL_216;
    if ( v168 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v169 = v831;
      *v168 = v141;
      *v169 = v859;
      LODWORD(Size) = Size + 1;
      goto LABEL_216;
    }
    goto LABEL_143;
  }
  v140 = RtlUIntAdd(v97, v97, (unsigned int *)&Src);
  v142 = v861;
  v5 = v140;
  LODWORD(v815) = v140;
  if ( v140 >= 0 )
    v142 = (int)Src;
  v861 = v142;
  if ( v140 >= 0 )
  {
    LODWORD(v815) = RtlUIntAdd(HIDWORD(Size), v142, (unsigned int *)&Size + 1);
    v5 = v815;
    if ( (v815 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_180;
    }
  }
LABEL_216:
  if ( v5 < 0 )
    goto LABEL_609;
LABEL_180:
  v143 = RtlUIntAdd(v141, v141, (unsigned int *)&Src);
  v145 = v838;
  v5 = v143;
  LODWORD(v815) = v143;
  if ( v143 >= 0 )
    v145 = (int)Src;
  v838 = v145;
  if ( v143 < 0 )
    goto LABEL_218;
  LODWORD(dwBytes) = v145;
  v146 = RtlUIntAdd(v144, 8, (unsigned int *)&Src);
  LODWORD(v815) = v146;
  v148 = v147;
  v5 = v146;
  if ( v146 >= 0 )
    v148 = (int)Src;
  v838 = v148;
  if ( v146 < 0 )
    goto LABEL_218;
  LODWORD(v815) = RtlUIntAdd(v147, v148, (unsigned int *)&dwBytes);
  v5 = v815;
  if ( (v815 & 0x80000000) != 0LL )
    goto LABEL_218;
  v150 = RtlUIntAdd(v149, v149, (unsigned int *)&Src);
  LODWORD(v815) = v150;
  v5 = v150;
  if ( v150 >= 0 )
    v151 = (int)Src;
  v838 = v151;
  if ( v150 < 0 )
    goto LABEL_218;
  LODWORD(v815) = RtlUIntAdd(dwBytes, v151, (unsigned int *)&dwBytes);
  v5 = v815;
  if ( (v815 & 0x80000000) != 0LL )
    goto LABEL_218;
  v153 = RtlUIntAdd(v152, v152, (unsigned int *)&Src);
  LODWORD(v815) = v153;
  v5 = v153;
  if ( v153 >= 0 )
    v154 = (int)Src;
  v838 = v154;
  if ( v153 < 0 )
    goto LABEL_218;
  LODWORD(v815) = RtlUIntAdd(dwBytes, v154, (unsigned int *)&dwBytes);
  v5 = v815;
  if ( (v815 & 0x80000000) != 0LL )
    goto LABEL_218;
  v156 = RtlUIntAdd(v155, v155, (unsigned int *)&Src);
  LODWORD(v815) = v156;
  v5 = v156;
  if ( v156 >= 0 )
    v157 = (int)Src;
  v838 = v157;
  if ( v156 < 0 )
    goto LABEL_218;
  LODWORD(v815) = RtlUIntAdd(dwBytes, v157, (unsigned int *)&dwBytes);
  v5 = v815;
  if ( (v815 & 0x80000000) != 0LL )
    goto LABEL_218;
  v159 = RtlUIntAdd(v158, v158, (unsigned int *)&Src);
  LODWORD(v815) = v159;
  v5 = v159;
  if ( v159 >= 0 )
    v160 = (int)Src;
  v838 = v160;
  if ( v159 < 0 )
  {
LABEL_218:
    v161 = v859;
  }
  else
  {
    v5 = RtlUIntAdd(dwBytes, v160, (unsigned int *)&dwBytes);
    LODWORD(v815) = v5;
    v161 = v859;
    if ( v5 >= 0 )
      v161 = dwBytes;
  }
  v824 = v161;
  if ( v5 < 0 )
    goto LABEL_144;
  v823 = 0LL;
  v170 = 0;
  v875 = 0LL;
  v855 = 0LL;
  v171 = 0LL;
  v825 = 0;
  v820 = 0LL;
  v833 = 0;
  v835 = 0LL;
  v832 = 0LL;
  v851 = 0;
  v906 = __rdtsc();
  v840 = 8;
  v174 = RtlUIntAdd(8u, SHIDWORD(Size), &v840);
  if ( v174 >= 0 )
  {
    v175 = (v840 + 7) & 0xFFFFFFF8;
    if ( v175 >= v840 )
    {
      v840 = (v840 + 7) & 0xFFFFFFF8;
      v176 = v175;
      v177 = GetProcessHeap();
      v178 = HeapAlloc(v177, 8u, v176);
      if ( v178 )
      {
        j = v178;
        *v178 = Size;
        v174 = RtlULongLongAdd((unsigned __int64)v178, 4LL, (unsigned __int64 *)&j);
        if ( v174 < 0
          || (v180 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v174 = RtlULongLongAdd((unsigned __int64)v180, v179, (unsigned __int64 *)&j),
              v174 < 0) )
        {
          v173 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v178 + v840 - 8) = v906;
          memcpy_0(j, lpMem, HIDWORD(Size));
          v170 = v840;
          v173 = v178;
          v823 = v178;
          v178 = 0LL;
        }
        if ( v178 )
        {
          v181 = GetProcessHeap();
          HeapFree(v181, 0, v178);
          v173 = v823;
        }
      }
      else
      {
        v174 = -1073741801;
        v173 = 0LL;
      }
    }
    else
    {
      v174 = -1073741675;
    }
  }
  v5 = v174 | 0x10000000;
  LODWORD(v815) = v5;
  if ( v5 >= 0 )
  {
    v886 = 0LL;
    if ( v173 )
    {
      v183 = v170;
      v815 = v170;
      if ( v170 && (v184 = DirectUI::HAlloc((DirectUI *)(v170 + 8LL), v172), j = v184, (v185 = v184) != 0LL) )
      {
        v186 = (unsigned __int8 *)v823;
        v187 = 0;
        v817 = 0;
        v188 = 0LL;
        if ( v183 )
        {
          do
            v187 ^= *((_BYTE *)v823 + v188++);
          while ( v188 < v183 );
          v817 = v187;
        }
        v189 = v184;
        v951 = 0xC81ECB17B1B54A58uLL;
        v818 = 0;
        v190 = -1;
        LODWORD(dwBytes) = 0;
        v191 = 0;
        v192 = v183 & 7;
        if ( (v183 & 7) != 0 )
        {
          v818 = 0;
          LODWORD(dwBytes) = 0;
          v193 = 0;
          v194 = 0;
          v195 = 56;
          do
          {
            v196 = *v186++;
            if ( v194 >= 4 )
            {
              v197 = dwBytes;
              v193 |= v196 << v195;
            }
            else
            {
              v197 = (v196 << (v195 - 32)) | dwBytes;
              LODWORD(dwBytes) = v197;
            }
            ++v194;
            v195 -= 8;
          }
          while ( v194 < (int)v192 );
          v818 = v193;
          v191 = v197 ^ 0xB17A307A;
          v198 = v193 ^ 0x42F6B18D;
          v199 = v197 ^ 0xB17A307A;
          v200 = v193 ^ 0x42F6B18D;
          v201 = 0;
          if ( (v183 & 7) != 0 )
          {
            do
            {
              pcchLength = (size_t)(v189 + 1);
              if ( v201 >= 4 )
              {
                v200 = __ROL4__(v200, 8);
                v202 = v200;
              }
              else
              {
                v199 = __ROL4__(v199, 8);
                v202 = v199;
              }
              *v189 = v202;
              ++v201;
              v189 = (_BYTE *)pcchLength;
            }
            while ( v201 < (int)v192 );
          }
          if ( v192 <= 4 )
          {
            v190 = 0;
            if ( v192 < 4 )
              v191 = v191 >> (8 * (4 - v192)) << (8 * (4 - v192));
          }
          else
          {
            v190 = v198 >> (8 * (8 - v192)) << (8 * (8 - v192));
          }
          v185 = (char *)j;
        }
        pcchLength = v183 >> 3;
        if ( v183 >> 3 )
        {
          v203 = v189 + 7;
          v204 = pcchLength;
          v205 = v186 + 2;
          v206 = v818;
          v207 = dwBytes;
          v208 = WORD2(v951);
          LODWORD(Src) = WORD1(v951);
          do
          {
            v209 = *(v205 - 1) | (*(v205 - 2) << 8);
            v210 = v205[2] << 8;
            v211 = *v205;
            v205 += 8;
            v212 = *(v205 - 7) | ((v211 | (v209 << 8)) << 8);
            v213 = *(v205 - 3) | ((*(v205 - 4) | ((*(v205 - 5) | v210) << 8)) << 8);
            v214 = v213 ^ v190;
            v215 = HIDWORD(v951) ^ v212 ^ (v214 - 19032) ^ v191;
            v216 = (__ROR4__(v215, 7) + WORD1(v951) * __ROR4__(HIDWORD(v951) ^ v215, 15)) ^ v214;
            v217 = (v208 * __ROR4__(v216 - 1313519016, 9) - __ROR4__(v216, 10)) ^ v215;
            v218 = (__ROL4__(v217, 5) + HIWORD(v951) * __ROL4__(v217 ^ v208, 4)) ^ v216;
            v219 = (HIDWORD(v951) - (v218 ^ 0xB1B54A58)) ^ v217;
            v220 = (WORD1(v951) * (v219 - 19032) - (v219 >> 6)) ^ v218;
            v221 = (19032 * (v208 ^ __ROR4__(v220, 15))) ^ v219;
            v222 = (v208 * (HIWORD(v951) + __ROR4__(~v221, 3))) ^ v220;
            v223 = (v222 - 19032 - HIDWORD(v951)) ^ v221;
            v224 = ((_DWORD)Src * (v223 ^ HIWORD(v951))) ^ __ROR4__(v223, 10) ^ v222;
            v225 = __ROR4__(v224, 3) ^ (v208 * __ROL4__(v224 ^ 0x4A58, 6)) ^ v223;
            v226 = (19032 * (__ROR4__(v225, 15) - HIWORD(v951))) ^ v224;
            v227 = (v226 >> 15) ^ (19032 * __ROL4__(v226 - v208, 3)) ^ (v226 >> 1) ^ (19032 * (v226 ^ HIWORD(v951))) ^ v225;
            v228 = (WORD1(v951) * (v227 - v208) - (v227 >> 13)) ^ v226;
            v229 = __ROR4__(v228, 11) ^ (v208 * __ROR4__(-1313519016 - v228, 9)) ^ v227;
            v230 = (v229 + 1313519016 - HIWORD(v951)) ^ v228;
            v231 = (19032 * (v230 ^ WORD1(v951)) - __ROR4__(v230, 7)) ^ v229;
            v232 = (WORD1(v951) * __ROL4__(v231 ^ HIWORD(v951), 4) - __ROR4__(v231, 16)) ^ v230;
            v233 = (__ROR4__(v232, 4) + v208 * __ROR4__(-1313519016 - v232, 10)) ^ v231;
            v234 = __ROR4__(v233, 9) ^ (HIWORD(v951) * __ROR4__(v233 + 1313519016, 4)) ^ v232;
            v235 = (19032 * __ROL4__(HIDWORD(v951) ^ v234, 8) - __ROL4__(v234, 2)) ^ v233;
            v236 = (WORD1(v951) * __ROR4__(HIDWORD(v951) - v235, 11) - __ROR4__(v235, 12)) ^ v234;
            v237 = (v236 >> 8) ^ (v208 * (WORD1(v951) ^ v236)) ^ v235;
            v238 = v237 ^ v236 ^ 0xB1B54A58;
            v239 = v207 ^ v237;
            v240 = HIDWORD(v951) ^ v238;
            v207 = v212;
            *(v203 - 4) = v239;
            v241 = v206 ^ v240;
            *v203 = v241;
            v206 = v213;
            v242 = __ROR4__(v239, 8);
            *(v203 - 5) = v242;
            v203 += 8;
            v243 = __ROR4__(v241, 8);
            *(v203 - 9) = v243;
            v244 = __ROR4__(v242, 8);
            *(v203 - 14) = v244;
            v245 = __ROR4__(v243, 8);
            *(v203 - 10) = v245;
            v246 = __ROR4__(v244, 8);
            v247 = __ROR4__(v245, 8);
            *(v203 - 15) = v246;
            *(v203 - 11) = v247;
            v190 = __ROR4__(v247, 8);
            v191 = __ROR4__(v246, 8);
            --v204;
          }
          while ( v204 );
          v187 = v817;
          v1 = 0;
          v183 = v815;
          v171 = 0LL;
          v185 = (char *)j;
        }
        v248 = v183 + 8;
        *(_QWORD *)&v185[v183] = v187;
        v886 = v185;
        v947 = v183 + 8;
        v949 = 8LL;
        v948 = &qword_1806FFB30;
        v938 = 160LL;
        v937 = xmmword_1806FFB40;
        v249 = GetProcessHeap();
        v250 = HeapAlloc(v249, 8u, 0x30uLL);
        v251 = v250;
        if ( v250 )
        {
          *v250 = v248;
          v252 = GetProcessHeap();
          v253 = HeapAlloc(v252, 8u, v248);
          if ( !v253 )
            goto LABEL_265;
          *((_QWORD *)v251 + 1) = v253;
          memcpy_0(v253, v185, v248);
          v251[4] = 160;
          v254 = GetProcessHeap();
          v255 = HeapAlloc(v254, 8u, 0xA0uLL);
          if ( !v255 )
            goto LABEL_265;
          *((_QWORD *)v251 + 3) = v255;
          *v255 = xmmword_1806FFB40[0];
          v255[1] = xmmword_1806FFB40[1];
          v255[2] = xmmword_1806FFB40[2];
          v255[3] = xmmword_1806FFB40[3];
          v255[4] = xmmword_1806FFB40[4];
          v255[5] = xmmword_1806FFB40[5];
          v255[6] = xmmword_1806FFB40[6];
          v255[7] = xmmword_1806FFB40[7];
          v255[8] = xmmword_1806FFB40[8];
          v255[9] = xmmword_1806FFB40[9];
          v251[8] = 8;
          v256 = GetProcessHeap();
          v257 = HeapAlloc(v256, 8u, 8uLL);
          if ( v257 )
          {
            *((_QWORD *)v251 + 5) = v257;
            v171 = (size_t *)v251;
            *v257 = qword_1806FFB30;
            v182 = 0;
            v251 = 0LL;
          }
          else
          {
LABEL_265:
            v182 = -1073741801;
          }
          if ( v251 )
          {
            v258 = (void *)*((_QWORD *)v251 + 1);
            if ( v258 )
            {
              v259 = GetProcessHeap();
              HeapFree(v259, 0, v258);
              *((_QWORD *)v251 + 1) = 0LL;
            }
            v260 = (void *)*((_QWORD *)v251 + 3);
            if ( v260 )
            {
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v260);
              *((_QWORD *)v251 + 3) = 0LL;
            }
            v262 = (void *)*((_QWORD *)v251 + 5);
            if ( v262 )
            {
              v263 = GetProcessHeap();
              HeapFree(v263, 0, v262);
              *((_QWORD *)v251 + 5) = 0LL;
            }
            v264 = GetProcessHeap();
            HeapFree(v264, 0, v251);
          }
        }
        else
        {
          v182 = -1073741801;
        }
        if ( v182 >= 0 )
        {
          v875 = v171;
          v171 = 0LL;
        }
      }
      else
      {
        v182 = -1073741823;
      }
      v265 = v886;
      if ( v886 )
      {
        v266 = GetProcessHeap();
        HeapFree(v266, 0, v265);
        v886 = 0LL;
      }
      if ( v171 )
      {
        v267 = (void *)v171[1];
        if ( v267 )
        {
          v268 = GetProcessHeap();
          HeapFree(v268, 0, v267);
          v171[1] = 0LL;
        }
        v269 = (void *)v171[3];
        if ( v269 )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, v269);
          v171[3] = 0LL;
        }
        v271 = (void *)v171[5];
        if ( v271 )
        {
          v272 = GetProcessHeap();
          HeapFree(v272, 0, v271);
          v171[5] = 0LL;
        }
        v273 = GetProcessHeap();
        HeapFree(v273, 0, v171);
      }
    }
    else
    {
      v182 = -1073741811;
    }
    v5 = v182 | 0x10000000;
    LODWORD(v815) = v5;
    if ( v5 < 0 )
      goto LABEL_371;
    v274 = (const void **)v875;
    LODWORD(dwBytes) = 4;
    v275 = RtlUIntAdd(4u, *(_DWORD *)v875, (unsigned int *)&dwBytes);
    if ( v275 < 0
      || (v275 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v275 < 0)
      || (v275 = RtlUIntAdd(dwBytes, *((_DWORD *)v274 + 4), (unsigned int *)&dwBytes), v275 < 0)
      || (v275 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v275 < 0) )
    {
      v276 = v860;
    }
    else
    {
      v275 = RtlUIntAdd(dwBytes, *((_DWORD *)v274 + 8), (unsigned int *)&dwBytes);
      v276 = v860;
      if ( v275 >= 0 )
        v276 = dwBytes;
      v860 = v276;
    }
    if ( v275 >= 0 )
    {
      v277 = v276;
      v278 = GetProcessHeap();
      v279 = HeapAlloc(v278, 8u, v277);
      if ( v279 )
      {
        *v279 = *(_DWORD *)v274;
        j = v279;
        v275 = RtlULongLongAdd((unsigned __int64)v279, 4LL, (unsigned __int64 *)&j);
        if ( v275 >= 0 )
        {
          memcpy_0(j, v274[1], *(unsigned int *)v274);
          v275 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v274, (unsigned __int64 *)&j);
          if ( v275 >= 0 )
          {
            v280 = j;
            *(_DWORD *)j = *((_DWORD *)v274 + 4);
            v275 = RtlULongLongAdd((unsigned __int64)v280, 4LL, (unsigned __int64 *)&j);
            if ( v275 >= 0 )
            {
              memcpy_0(j, v274[3], *((unsigned int *)v274 + 4));
              v275 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v274 + 4), (unsigned __int64 *)&j);
              if ( v275 >= 0 )
              {
                v281 = j;
                *(_DWORD *)j = *((_DWORD *)v274 + 8);
                v275 = RtlULongLongAdd((unsigned __int64)v281, 4LL, (unsigned __int64 *)&j);
                if ( v275 >= 0 )
                {
                  memcpy_0(j, v274[5], *((unsigned int *)v274 + 8));
                  v275 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v274 + 8), (unsigned __int64 *)&j);
                  if ( v275 >= 0 )
                  {
                    v855 = v279;
                    v279 = 0LL;
                    v825 = v860;
                  }
                }
              }
            }
          }
        }
        if ( v279 )
        {
          v282 = GetProcessHeap();
          HeapFree(v282, 0, v279);
        }
      }
      else
      {
        v275 = -1073741801;
      }
    }
    v5 = v275 | 0x10000000;
    LODWORD(v815) = v5;
    if ( v5 < 0 )
      goto LABEL_371;
    v907 = 0LL;
    v885 = 0;
    v283 = 0;
    v908 = 0LL;
    v887 = 0;
    v850 = 8;
    v284 = RtlUIntAdd(8u, v824, &v850);
    v5 = v284 | 0x10000000;
    LODWORD(v815) = v284 | 0x10000000;
    if ( v284 >= 0 )
    {
      v286 = (v850 + 7) & 0xFFFFFFF8;
      if ( v286 >= v850 )
      {
        v873 = (v850 + 7) & 0xFFFFFFF8;
        v287 = RtlUIntAdd(v286, v285, &v873);
        v288 = v872;
        v5 = v287;
        LODWORD(v815) = v287;
        if ( v287 >= 0 )
          v288 = v873;
        v872 = v288;
      }
      else
      {
        v5 = -1073741675;
        LODWORD(v815) = -1073741675;
      }
      if ( v5 < 0 )
        goto LABEL_371;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_344;
      v289 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v290 = *v289;
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v289, 4LL, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          break;
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v290, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          break;
        v289 = (unsigned int *)j;
        if ( v291 != -1 )
        {
          LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v5 = v815;
          if ( (v815 & 0x80000000) == 0LL )
          {
            v293 = j;
            v885 = v292;
            if ( !v292 )
              v293 = 0LL;
            v907 = v293;
          }
          break;
        }
      }
      if ( v5 < 0 )
        goto LABEL_371;
      if ( (unsigned int)Size > 2 )
      {
        v294 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v295 = *v294;
          LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v294, 4LL, (unsigned __int64 *)&j);
          v5 = v815;
          if ( (v815 & 0x80000000) != 0LL )
            break;
          LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v295, (unsigned __int64 *)&j);
          v5 = v815;
          if ( (v815 & 0x80000000) != 0LL )
            break;
          v294 = (unsigned int *)j;
          if ( (unsigned int)(v297 + 1) >= 2 )
          {
            LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v5 = v815;
            if ( (v815 & 0x80000000) == 0LL )
            {
              v299 = j;
              v283 = v298;
              v887 = v298;
              if ( !v298 )
                v299 = 0LL;
              v908 = v299;
            }
            break;
          }
        }
        if ( v5 < 0 )
          goto LABEL_371;
        LODWORD(dwBytes) = 4;
        LODWORD(v815) = RtlUIntAdd(4u, v296, (unsigned int *)&dwBytes);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL
          || (LODWORD(v815) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v5 = v815, (v815 & 0x80000000) != 0LL)
          || (LODWORD(v815) = RtlUIntAdd(dwBytes, v300, (unsigned int *)&dwBytes), v5 = v815, (v815 & 0x80000000) != 0LL)
          || (LODWORD(v815) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v5 = v815, (v815 & 0x80000000) != 0LL) )
        {
          v301 = v867;
        }
        else
        {
          v5 = RtlUIntAdd(dwBytes, v283, (unsigned int *)&dwBytes);
          LODWORD(v815) = v5;
          v301 = v867;
          if ( v5 >= 0 )
            v301 = dwBytes;
          v867 = v301;
        }
        if ( v5 < 0 )
          goto LABEL_371;
        if ( v301 > 0x400000 )
        {
          v5 = -2147418113;
LABEL_350:
          LODWORD(v815) = v5;
LABEL_371:
          v171 = 0LL;
          goto LABEL_505;
        }
        v833 = v301;
      }
      else
      {
LABEL_344:
        v5 = -1073741811;
        LODWORD(v815) = -1073741811;
      }
    }
    if ( v5 < 0 )
      goto LABEL_371;
    v302 = v833;
    v303 = GetProcessHeap();
    v304 = (unsigned int *)HeapAlloc(v303, 8u, v302);
    if ( v304 )
    {
      v305 = v304;
      v820 = (size_t)v304;
      v5 = 0x10000000;
    }
    else
    {
      v5 = -805306345;
      v305 = 0LL;
    }
    LODWORD(v815) = v5;
    if ( v5 < 0 )
      goto LABEL_371;
    if ( !v855 || !v305 )
    {
      v5 = -2147024809;
      goto LABEL_350;
    }
    v933[0] = v855;
    v934 = v825;
    v935 = v833;
    v933[1] = v305;
    v936 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v307 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v933);
      v308 = v833;
      v5 = v307 | 0x10000000;
      if ( v307 >= 0 )
        v308 = v935;
      v833 = v308;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v815) = LastError;
      v5 = LastError;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v815) = v5;
      }
      v308 = v833;
      if ( v5 < 0 )
      {
LABEL_369:
        if ( v5 == -805306333 )
        {
          v5 = -2147024774;
          LODWORD(v815) = -2147024774;
          goto LABEL_371;
        }
        if ( v5 < 0 )
          goto LABEL_371;
        pcchLength = 0LL;
        if ( (unsigned int)v308 >= 4 )
        {
          v310 = *v305;
          v311 = v305 + 1;
          if ( v305 + 1 < v305 )
            goto LABEL_426;
          if ( (int)v308 - 4 >= (unsigned int)v310 )
          {
            v312 = (unsigned int *)((char *)v311 + v310);
            v951 = (unsigned __int64)v311 + v310;
            if ( (unsigned int *)((char *)v311 + v310) < v311 || (unsigned int)v310 >= 0xFFFFFFFC )
              goto LABEL_426;
            if ( (unsigned int)(v308 - (v310 + 4)) >= 4 )
            {
              v313 = *v312;
              v314 = v312 + 1;
              if ( v312 + 1 < v312 )
                goto LABEL_426;
              v315 = v310 + 8;
              if ( (int)v310 + 8 < (unsigned int)(v310 + 4) )
                goto LABEL_426;
              if ( (unsigned int)v308 - v315 >= (unsigned int)v313 )
              {
                v316 = (unsigned int *)((char *)v314 + v313);
                if ( (unsigned int *)((char *)v314 + v313) < v314 )
                  goto LABEL_426;
                v317 = v315 + v313;
                if ( v315 + (unsigned int)v313 < v315 )
                  goto LABEL_426;
                if ( (unsigned int)v308 - v317 >= 4 )
                {
                  v318 = *v316;
                  Src = v316 + 1;
                  if ( v316 + 1 < v316 )
                    goto LABEL_426;
                  v319 = v317 + 4;
                  if ( v317 + 4 < v317 )
                    goto LABEL_426;
                  if ( (unsigned int)v308 - v319 >= (unsigned int)v318 )
                  {
                    if ( v319 + (unsigned int)v318 >= v319 )
                    {
                      if ( (_DWORD)v308 == v319 + (_DWORD)v318
                        && (unsigned int)(v318 + v313 + v310) + 12LL == (unsigned int)v308 )
                      {
                        v320 = GetProcessHeap();
                        v321 = HeapAlloc(v320, 8u, 0x30uLL);
                        if ( !v321 )
                        {
                          v322 = -1073741801;
LABEL_416:
                          v171 = (size_t *)pcchLength;
                          v338 = 0LL;
                          if ( v322 < 0 )
                          {
                            v338 = (_QWORD *)pcchLength;
                            v171 = 0LL;
                          }
                          v835 = v171;
                          if ( v338 )
                          {
                            v339 = (void *)v338[1];
                            if ( v339 )
                            {
                              v340 = GetProcessHeap();
                              HeapFree(v340, 0, v339);
                              v338[1] = 0LL;
                            }
                            v341 = (void *)v338[3];
                            if ( v341 )
                            {
                              v342 = GetProcessHeap();
                              HeapFree(v342, 0, v341);
                              v338[3] = 0LL;
                            }
                            v343 = (void *)v338[5];
                            if ( v343 )
                            {
                              v344 = GetProcessHeap();
                              HeapFree(v344, 0, v343);
                              v338[5] = 0LL;
                            }
                            v345 = GetProcessHeap();
                            HeapFree(v345, 0, v338);
                            v835 = v171;
                          }
LABEL_428:
                          v5 = v322 | 0x10000000;
                          LODWORD(v815) = v5;
                          if ( v5 < 0 )
                            goto LABEL_505;
                          v864 = 0LL;
                          v346 = 0;
                          if ( !v171 || (pcchLength = v171[1]) == 0 || (v347 = *(_DWORD *)v171) == 0 )
                          {
                            v5 = -805306355;
                            LODWORD(v815) = -805306355;
                            goto LABEL_505;
                          }
                          v825 = 0;
                          v348 = v347 - 8LL;
                          v852 = v348;
                          v349 = DirectUI::HAlloc((DirectUI *)v348, v308);
                          v837 = v349;
                          v351 = (DirectUI *)v349;
                          if ( v349 )
                          {
                            v352 = (unsigned __int8 *)pcchLength;
                            j = (void *)0x7F1137FAB69605ELL;
                            LOBYTE(v350) = 0;
                            v817 = 0;
                            v353 = v349;
                            v354 = 0;
                            v355 = v348 & 7;
                            if ( (v348 & 7) != 0 )
                            {
                              v824 = 0;
                              v818 = 0;
                              v356 = 56;
                              v357 = 0;
                              do
                              {
                                v358 = *v352++;
                                if ( v354 >= 4 )
                                {
                                  v359 = (v358 << v356) | v824;
                                  v824 = v359;
                                }
                                else
                                {
                                  v359 = v824;
                                  v357 |= v358 << (v356 - 32);
                                }
                                ++v354;
                                v356 -= 8;
                              }
                              while ( v354 < (int)v355 );
                              v818 = v357;
                              v360 = v357 ^ 0x92F65A5;
                              v361 = v359 ^ 0x699A899C;
                              v362 = v357 ^ 0x92F65A5;
                              v363 = v359 ^ 0x699A899C;
                              if ( (v348 & 7) != 0 )
                              {
                                v364 = 0;
                                do
                                {
                                  v951 = (unsigned __int64)(v353 + 1);
                                  if ( v364 >= 4 )
                                  {
                                    v363 = __ROL4__(v363, 8);
                                    v365 = v363;
                                  }
                                  else
                                  {
                                    v362 = __ROL4__(v362, 8);
                                    v365 = v362;
                                  }
                                  *v353 = v365;
                                  ++v364;
                                  v353 = (_BYTE *)v951;
                                }
                                while ( v364 < (int)v355 );
                              }
                              if ( v355 <= 4 )
                              {
                                v354 = 0;
                                if ( v355 < 4 )
                                  v360 = v360 >> (8 * (4 - v355)) << (8 * (4 - v355));
                              }
                              else
                              {
                                v354 = v361 >> (8 * (8 - v355)) << (8 * (8 - v355));
                              }
                            }
                            else
                            {
                              v824 = -1;
                              v360 = 0;
                              v818 = 0;
                            }
                            v951 = v348 >> 3;
                            if ( v348 >> 3 )
                            {
                              v366 = v353 + 7;
                              v367 = v951;
                              v368 = v352 + 2;
                              v369 = v824;
                              v370 = v818;
                              v371 = HIDWORD(j) ^ 0xAB69605E;
                              v350 = (void *)HIDWORD(j);
                              LODWORD(Src) = WORD1(j);
                              LODWORD(v815) = 24670;
                              LODWORD(dwBytes) = WORD2(j);
                              do
                              {
                                v372 = *(v368 - 1) | (*(v368 - 2) << 8);
                                v373 = v368[2] << 8;
                                v374 = *v368;
                                v368 += 8;
                                v375 = *(v368 - 7) | ((v374 | (v372 << 8)) << 8);
                                v376 = v375 ^ v360;
                                v377 = *(v368 - 3) | ((*(v368 - 4) | ((*(v368 - 5) | v373) << 8)) << 8);
                                v378 = v371 ^ v376 ^ v377 ^ v354;
                                v379 = (__ROL4__(v378, 10) + dwBytes * __ROL4__(v378 + 1419157410, 5)) ^ v376;
                                v380 = (WORD1(j) * __ROR4__((_DWORD)v350 + v379, 9) - __ROL4__(v379, 2)) ^ v378;
                                v381 = (v815 * (v380 - dwBytes) - (v380 >> 13)) ^ v379;
                                v382 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v381, 6) - __ROL4__(v381, 2)) ^ v380;
                                v383 = ((_DWORD)v350 - (v382 ^ 0xAB69605E)) ^ v381;
                                v384 = ((_DWORD)Src * (dwBytes ^ v383)) ^ __ROR4__(v383, 6) ^ v382;
                                v385 = (__ROL4__(v384, 2) + v815 * __ROR4__((_DWORD)v350 + v384, 15)) ^ v383;
                                v386 = (HIWORD(j) * __ROR4__(v385 + 1419157410, 14) - __ROL4__(v385, 8)) ^ v384;
                                v387 = __ROR4__(v386, 10) ^ (dwBytes * __ROR4__(v386 ^ 0xAB69605E, 12)) ^ v385;
                                v388 = (v387 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v387)) ^ v386;
                                v389 = (HIWORD(j) * (v815 + __ROR4__(~v388, 5))) ^ v387;
                                v390 = (v389 - HIWORD(j)) ^ 0xAB69605E ^ v388;
                                v391 = ((v390 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v390, 2)) ^ v389;
                                v392 = (__ROL4__(v391, 7) + WORD1(j) * __ROR4__(v391 - (_DWORD)v350, 6)) ^ v390;
                                v393 = (v815 * (dwBytes ^ v392) + __ROR4__(v392, 9)) ^ v391;
                                v394 = (__ROL4__(v393, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v393, 5)) ^ v392;
                                v395 = v371 ^ v394 ^ v393;
                                v396 = (dwBytes * (__ROR4__(v395, 3) - WORD1(j))) ^ v394;
                                v397 = (v815 * __ROR4__(v396 - (_DWORD)v350, 1) - __ROR4__(v396, 6)) ^ v395;
                                v398 = (__ROL4__(v397, 14) + HIWORD(j) * __ROL4__(v397 - 1419157410, 3)) ^ v396;
                                v399 = (dwBytes * __ROL4__(v398 - 1419157410, 15) - __ROR4__(v398, 14)) ^ v397;
                                v400 = (v399 >> 3) ^ (WORD1(j) * (v815 ^ v399)) ^ v398;
                                v401 = v400 ^ (unsigned int)v350;
                                v402 = v400;
                                v403 = v369 ^ v400;
                                v369 = v377;
                                v404 = v370 ^ __ROL4__(v402, 2) ^ (v815 * __ROL4__(v401, 4));
                                v370 = v375;
                                v405 = v404 ^ v399;
                                *(v366 - 4) = v405;
                                *v366 = v403;
                                v366 += 8;
                                v406 = __ROR4__(v405, 8);
                                *(v366 - 13) = v406;
                                v407 = __ROR4__(v403, 8);
                                *(v366 - 9) = v407;
                                v408 = __ROR4__(v406, 8);
                                *(v366 - 14) = v408;
                                v409 = __ROR4__(v407, 8);
                                *(v366 - 10) = v409;
                                v410 = __ROR4__(v408, 8);
                                v411 = __ROR4__(v409, 8);
                                *(v366 - 15) = v410;
                                *(v366 - 11) = v411;
                                v354 = __ROR4__(v411, 8);
                                v360 = __ROR4__(v410, 8);
                                --v367;
                              }
                              while ( v367 );
                              LOBYTE(v350) = v817;
                              v1 = 0;
                              v348 = v852;
                              v346 = 0;
                              v351 = (DirectUI *)v837;
                            }
                            for ( i = 0LL; i < v348; ++i )
                              LOBYTE(v350) = *((_BYTE *)v351 + i) ^ (unsigned __int8)v350;
                            if ( (unsigned __int8)v350 == *(_QWORD *)(v348 + pcchLength) )
                            {
                              v413 = v351;
                              v864 = v351;
                              v346 = v348;
                              v351 = 0LL;
                              v414 = v825;
                            }
                            else
                            {
                              v413 = v864;
                              v414 = -1073425151;
                            }
                            if ( v351 )
                            {
                              DirectUI::HFree(v351, v350);
                              v413 = v864;
                            }
                            if ( v414 >= 0 )
                            {
                              v832 = v413;
                              v5 = 0x10000000;
                              v413 = 0LL;
                              v864 = 0LL;
                              v851 = v346;
                              goto LABEL_466;
                            }
                          }
                          else
                          {
                            v413 = v864;
                          }
                          v346 = v851;
                          v5 = -805306367;
LABEL_466:
                          LODWORD(v815) = v5;
                          if ( v413 )
                          {
                            v415 = GetProcessHeap();
                            HeapFree(v415, 0, v413);
                            v346 = v851;
                            v864 = 0LL;
                          }
                          if ( v5 < 0 )
                            goto LABEL_504;
                          LODWORD(dwBytes) = 0;
                          j = v832;
                          if ( v346 >= 4 )
                          {
                            v824 = *(_DWORD *)v832;
                            v417 = RtlULongLongAdd((unsigned __int64)v832, 4LL, (unsigned __int64 *)&j);
                            if ( v417 < 0 )
                              goto LABEL_503;
                            v417 = RtlUIntAdd(0, v416, (unsigned int *)&dwBytes);
                            if ( v417 < 0 )
                              goto LABEL_503;
                            if ( v346 - (unsigned int)dwBytes >= v418 )
                            {
                              v417 = RtlULongLongAdd((unsigned __int64)j, v418, (unsigned __int64 *)&j);
                              if ( v417 < 0 )
                                goto LABEL_503;
                              v417 = RtlUIntAdd(dwBytes, v419, (unsigned int *)&dwBytes);
                              if ( v417 < 0 )
                                goto LABEL_503;
                              if ( v346 - (unsigned int)dwBytes >= v420 )
                              {
                                v417 = RtlUIntAdd(dwBytes, v420, (unsigned int *)&dwBytes);
                                if ( v417 < 0 )
                                  goto LABEL_503;
                                v423 = j;
                                v424 = (unsigned int)v422;
                                if ( (unsigned __int64)v346 + v421 >= (unsigned __int64)j + v422
                                  && v421 + v346 - (unsigned __int64)j - v422 < 8 )
                                {
                                  v818 = 0;
                                  v425 = 0LL;
                                  v417 = 0;
                                  if ( !j )
                                    goto LABEL_492;
                                  v417 = RtlULongLongAdd(
                                           (unsigned __int64)j,
                                           (unsigned int)v422,
                                           (unsigned __int64 *)&v837);
                                  if ( v417 < 0 )
                                    goto LABEL_500;
                                  v427 = v837;
                                  if ( v423 < v837 )
                                  {
                                    while ( 1 )
                                    {
                                      v417 = RtlULongLongAdd(v426, 4LL, (unsigned __int64 *)&v837);
                                      if ( v417 < 0 )
                                        goto LABEL_500;
                                      if ( (unsigned __int64)v837 > v429 )
                                        goto LABEL_495;
                                      v430 = RtlUIntAdd(4u, *v428, (unsigned int *)&Src);
                                      v417 = v430;
                                      if ( v430 >= 0 )
                                        v432 = (unsigned int)Src;
                                      v888 = v432;
                                      if ( v430 < 0 )
                                        goto LABEL_500;
                                      v417 = RtlULongLongAdd(v431, v432, &v852);
                                      if ( v417 < 0 )
                                        goto LABEL_500;
                                      v426 = v852;
                                      if ( v852 > (unsigned __int64)v427 )
                                        goto LABEL_495;
                                      ++v818;
                                      if ( v852 >= (unsigned __int64)v427 )
                                      {
                                        LODWORD(v422) = v424;
                                        break;
                                      }
                                    }
                                  }
                                  if ( (void *)v426 == v427 )
                                  {
LABEL_492:
                                    if ( (_DWORD)v422 )
                                    {
                                      v433 = GetProcessHeap();
                                      v425 = HeapAlloc(v433, 8u, v424);
                                      if ( !v425 )
                                      {
                                        v417 = -1073741801;
                                        goto LABEL_500;
                                      }
                                      v417 = 0;
                                    }
                                    if ( v423 )
                                      memcpy_0(v425, v423, v424);
                                    LODWORD(v843[0]) = v818;
                                    v843[1] = v425;
LABEL_500:
                                    if ( v417 < 0 || v824 == LODWORD(v843[0]) )
                                      goto LABEL_503;
                                    goto LABEL_502;
                                  }
LABEL_495:
                                  v417 = -1073741811;
LABEL_503:
                                  v5 = v417 | 0x10000000;
                                  LODWORD(v815) = v5;
LABEL_504:
                                  v171 = v835;
                                  goto LABEL_505;
                                }
                              }
                            }
                          }
LABEL_502:
                          v417 = -1073741762;
                          goto LABEL_503;
                        }
                        if ( v820 == -4LL )
                        {
                          *(_DWORD *)v321 = 0;
                          v321[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v321 = v310;
                          v323 = GetProcessHeap();
                          v324 = HeapAlloc(v323, 8u, v310);
                          if ( !v324 )
                            goto LABEL_397;
                          v321[1] = v324;
                          memcpy_0(v324, (const void *)(v820 + 4), v310);
                        }
                        v325 = (const void *)(v951 + 4);
                        if ( v951 == -4LL )
                        {
                          *((_DWORD *)v321 + 4) = 0;
                          v321[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v321 + 4) = v313;
                          v326 = GetProcessHeap();
                          v327 = HeapAlloc(v326, 8u, v313);
                          if ( !v327 )
                            goto LABEL_397;
                          v321[3] = v327;
                          memcpy_0(v327, v325, v313);
                        }
                        v328 = Src;
                        if ( !Src )
                        {
                          *((_DWORD *)v321 + 8) = 0;
                          v321[5] = 0LL;
                          goto LABEL_407;
                        }
                        *((_DWORD *)v321 + 8) = v318;
                        v329 = GetProcessHeap();
                        v330 = HeapAlloc(v329, 8u, v318);
                        if ( v330 )
                        {
                          v321[5] = v330;
                          memcpy_0(v330, v328, v318);
LABEL_407:
                          pcchLength = (size_t)v321;
                          v322 = 0;
                          v321 = 0LL;
LABEL_408:
                          if ( v321 )
                          {
                            v331 = (void *)v321[1];
                            if ( v331 )
                            {
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v331);
                              v321[1] = 0LL;
                            }
                            v333 = (void *)v321[3];
                            if ( v333 )
                            {
                              v334 = GetProcessHeap();
                              HeapFree(v334, 0, v333);
                              v321[3] = 0LL;
                            }
                            v335 = (void *)v321[5];
                            if ( v335 )
                            {
                              v336 = GetProcessHeap();
                              HeapFree(v336, 0, v335);
                              v321[5] = 0LL;
                            }
                            v337 = GetProcessHeap();
                            HeapFree(v337, 0, v321);
                          }
                          goto LABEL_416;
                        }
LABEL_397:
                        v322 = -1073741801;
                        goto LABEL_408;
                      }
                      goto LABEL_393;
                    }
LABEL_426:
                    v322 = -1073741675;
                    goto LABEL_427;
                  }
                }
              }
            }
          }
        }
LABEL_393:
        v322 = -1073741762;
LABEL_427:
        v171 = 0LL;
        goto LABEL_428;
      }
      v5 = -2147467259;
    }
    LODWORD(v815) = v5;
    goto LABEL_369;
  }
LABEL_505:
  v434 = v823;
  if ( v823 )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v434);
  }
  v436 = v875;
  if ( v875 )
  {
    v437 = (void *)*((_QWORD *)v875 + 1);
    if ( v437 )
    {
      v438 = GetProcessHeap();
      HeapFree(v438, 0, v437);
      v436[1] = 0LL;
    }
    v439 = (void *)v436[3];
    if ( v439 )
    {
      v440 = GetProcessHeap();
      HeapFree(v440, 0, v439);
      v436[3] = 0LL;
    }
    v441 = (void *)v436[5];
    if ( v441 )
    {
      v442 = GetProcessHeap();
      HeapFree(v442, 0, v441);
      v436[5] = 0LL;
    }
    v443 = GetProcessHeap();
    HeapFree(v443, 0, v436);
    v875 = 0LL;
  }
  v444 = v855;
  if ( v855 )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v444);
  }
  v446 = (void *)v820;
  if ( v820 )
  {
    v447 = GetProcessHeap();
    HeapFree(v447, 0, v446);
  }
  if ( v171 )
  {
    v448 = (void *)v171[1];
    if ( v448 )
    {
      v449 = GetProcessHeap();
      HeapFree(v449, 0, v448);
      v171[1] = 0LL;
    }
    v450 = (void *)v171[3];
    if ( v450 )
    {
      v451 = GetProcessHeap();
      HeapFree(v451, 0, v450);
      v171[3] = 0LL;
    }
    v452 = (void *)v171[5];
    if ( v452 )
    {
      v453 = GetProcessHeap();
      HeapFree(v453, 0, v452);
      v171[5] = 0LL;
    }
    v454 = GetProcessHeap();
    HeapFree(v454, 0, v171);
  }
  v455 = v832;
  if ( v832 )
  {
    v456 = GetProcessHeap();
    HeapFree(v456, 0, v455);
  }
  if ( v5 < 0 )
    goto LABEL_144;
  if ( !LODWORD(v843[0]) )
  {
LABEL_536:
    v5 = -1073425151;
LABEL_539:
    LODWORD(v815) = v5;
    goto LABEL_144;
  }
  v457 = 4LL;
  if ( v843[1] )
  {
    pcchLength = (size_t)v843[1];
    LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v843[1], 4LL, &pcchLength);
    v5 = v815;
    if ( (v815 & 0x80000000) != 0LL )
    {
      v458 = v890;
      v459 = v912;
    }
    else
    {
      v459 = (int *)pcchLength;
      v890 = v458;
      if ( !v458 )
        v459 = 0LL;
      v912 = v459;
    }
    if ( (v815 & 0x80000000) != 0LL )
      goto LABEL_144;
    if ( v458 != (_DWORD)v457 )
      goto LABEL_552;
    v841 = *v459;
  }
  else
  {
    v5 = -1073741811;
    LODWORD(v815) = -1073741811;
  }
  if ( v5 < 0 )
    goto LABEL_144;
  v5 = v841;
  if ( v841 == -805306333 )
    v5 = -2147024774;
  LODWORD(v815) = v5;
  v841 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
    goto LABEL_609;
  if ( LODWORD(v843[0]) != 6 )
  {
    v5 = -1073425151;
LABEL_607:
    LODWORD(v815) = v5;
    goto LABEL_609;
  }
  if ( v843[1] )
  {
    v460 = v843[1];
    j = v843[1];
    do
    {
      LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v460, v457, (unsigned __int64 *)&j);
      v5 = v815;
      if ( (v815 & 0x80000000) != 0LL )
        goto LABEL_563;
      LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v461, (unsigned __int64 *)&j);
      v5 = v815;
      if ( (v815 & 0x80000000) != 0LL )
        goto LABEL_563;
      v460 = j;
    }
    while ( v462 == -1 );
    LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v457, (unsigned __int64 *)&j);
    v5 = v815;
    if ( (v815 & 0x80000000) != 0LL )
    {
LABEL_563:
      v463 = v892;
      v464 = v913;
      goto LABEL_564;
    }
    v464 = j;
    v892 = v463;
    if ( !v463 )
      v464 = 0LL;
    v913 = v464;
LABEL_564:
    if ( v5 < 0 )
      goto LABEL_609;
    if ( v463 != 8 )
      goto LABEL_606;
    v918 = *v464;
  }
  else
  {
    v5 = -1073741811;
    LODWORD(v815) = -1073741811;
  }
  if ( v5 >= 0 )
  {
    if ( v843[1] )
    {
      v465 = v843[1];
      j = v843[1];
      do
      {
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v465, v457, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          goto LABEL_578;
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v466, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          goto LABEL_578;
        v465 = j;
      }
      while ( (unsigned int)(v467 + 1) < 2 );
      LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v457, (unsigned __int64 *)&j);
      v5 = v815;
      if ( (v815 & 0x80000000) != 0LL )
      {
LABEL_578:
        v468 = v893;
        v469 = v914;
        goto LABEL_579;
      }
      v469 = j;
      v893 = v468;
      if ( !v468 )
        v469 = 0LL;
      v914 = v469;
LABEL_579:
      if ( v5 < 0 )
        goto LABEL_609;
      if ( v468 != (_DWORD)v457 )
        goto LABEL_606;
      v897 = *v469;
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v815) = -1073741811;
    }
    if ( v5 >= 0 )
    {
      if ( !v843[1] )
      {
        v5 = -1073741811;
        goto LABEL_607;
      }
      v470 = v843[1];
      j = v843[1];
      while ( 1 )
      {
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v470, v457, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          break;
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v471, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          break;
        v470 = j;
        if ( (unsigned int)(v472 + 1) >= 3 )
        {
          LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v457, (unsigned __int64 *)&j);
          v5 = v815;
          if ( (v815 & 0x80000000) == 0LL )
          {
            v474 = j;
            v894 = v473;
            if ( !v473 )
              v474 = 0LL;
            v915 = v474;
          }
          break;
        }
      }
      if ( v5 < 0 )
        goto LABEL_609;
      v475 = (unsigned int *)v843[1];
      j = v843[1];
      do
      {
        v476 = *v475;
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v475, 4LL, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          goto LABEL_602;
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v476, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
          goto LABEL_602;
        v475 = (unsigned int *)j;
      }
      while ( (unsigned int)(v477 + 1) < 4 );
      LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v5 = v815;
      if ( (v815 & 0x80000000) != 0LL )
      {
LABEL_602:
        v478 = v882;
        v479 = v916;
        goto LABEL_603;
      }
      v479 = (unsigned int *)j;
      v882 = v478;
      if ( !v478 )
        v479 = 0LL;
      v916 = v479;
LABEL_603:
      if ( v5 < 0 )
      {
        v480 = v895;
        goto LABEL_611;
      }
      if ( v478 == 4 )
      {
        v480 = *v479;
        v895 = *v479;
LABEL_611:
        if ( v5 < 0 )
          goto LABEL_609;
        v481 = (unsigned int *)v843[1];
        j = v843[1];
        do
        {
          v482 = *v481;
          LODWORD(v815) = RtlULongLongAdd((unsigned __int64)v481, 4LL, (unsigned __int64 *)&j);
          v5 = v815;
          if ( (v815 & 0x80000000) != 0LL )
            goto LABEL_620;
          LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, v482, (unsigned __int64 *)&j);
          v5 = v815;
          if ( (v815 & 0x80000000) != 0LL )
            goto LABEL_620;
          v481 = (unsigned int *)j;
        }
        while ( (unsigned int)(v485 + 1) < 5 );
        LODWORD(v815) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v5 = v815;
        if ( (v815 & 0x80000000) != 0LL )
        {
LABEL_620:
          v486 = v896;
          v487 = v917;
          goto LABEL_621;
        }
        v487 = j;
        v896 = v486;
        if ( !v486 )
          v487 = 0LL;
        v917 = v487;
LABEL_621:
        if ( v5 < 0 )
        {
          v488 = v871;
LABEL_625:
          if ( v5 < 0 )
            goto LABEL_144;
          if ( v899 == v918 )
          {
            v865 = v897;
            v866 = v480;
            v853 = v488;
            if ( v480 > 4 || v483 > 4 )
            {
              v5 = -2147024774;
              LODWORD(v815) = -2147024774;
              goto LABEL_609;
            }
            memcpy_0(v900, v484, v483);
            if ( v841 )
              v5 = v841;
            goto LABEL_539;
          }
          goto LABEL_536;
        }
        if ( v486 == 4 )
        {
          v488 = *v487;
          v871 = *v487;
          goto LABEL_625;
        }
LABEL_552:
        v5 = -1073741789;
        goto LABEL_539;
      }
LABEL_606:
      v5 = -1073741789;
      goto LABEL_607;
    }
  }
LABEL_609:
  v7 = v819;
LABEL_145:
  Size = 0LL;
  v106 = lpMem;
  if ( lpMem )
  {
    v107 = GetProcessHeap();
    HeapFree(v107, 0, v106);
    lpMem = 0LL;
  }
  v843[0] = 0LL;
  v108 = v843[1];
  if ( v843[1] )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v108);
    v843[1] = 0LL;
  }
  if ( v7 )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v7);
  }
  v111 = v862;
  if ( v862 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v111);
  }
  if ( v5 < 0 )
    goto LABEL_11;
  if ( v853 )
  {
    v828 = 0LL;
    v113 = 0LL;
    *(_OWORD *)v876 = 0LL;
    v919 = &unk_1806FFBE0;
    v114 = 0LL;
    v115 = GetProcessHeap();
    v116 = HeapAlloc(v115, 8u, 0xA0uLL);
    v117 = v116;
    if ( !v116 )
    {
LABEL_653:
      v827 = 0LL;
      v505 = v828;
      if ( v828 )
      {
        v506 = GetProcessHeap();
        HeapFree(v506, 0, v505);
        v828 = 0LL;
      }
      v876[0] = 0LL;
      v507 = v876[1];
      if ( v876[1] )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v507);
        v876[1] = 0LL;
      }
      if ( v113 )
      {
        v509 = GetProcessHeap();
        HeapFree(v509, 0, v113);
      }
      if ( v114 )
      {
        v510 = GetProcessHeap();
        HeapFree(v510, 0, v114);
      }
      goto LABEL_661;
    }
    v118 = v919;
    v823 = v116;
    *v116 = *v919;
    v116[1] = v118[1];
    v116[2] = v118[2];
    v116[3] = v118[3];
    v116[4] = v118[4];
    v116[5] = v118[5];
    v116[6] = v118[6];
    v116[7] = v118[7];
    v116[8] = v118[8];
    v116[9] = v118[9];
    v920 = &unk_1806FFB28;
    v119 = GetProcessHeap();
    v120 = HeapAlloc(v119, 8u, 8uLL);
    v121 = v120;
    if ( !v120 )
      goto LABEL_652;
    v114 = v120;
    v951 = (unsigned __int64)v120;
    *v120 = *v920;
    v921 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)RtlUIntAdd(v122, 160, (unsigned int *)&Src) < 0
      || (v123 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v125 | v123) < 0)
      || (int)RtlUIntAdd(v124, v124 + 4, (unsigned int *)&Src) < 0
      || (v126 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v128 | v126) < 0)
      || (int)RtlUIntAdd(v127, v127 + 4, (unsigned int *)&Src) < 0
      || (v928 = (int)Src, v129 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v130 | v129) < 0) )
    {
LABEL_652:
      v113 = v117;
      goto LABEL_653;
    }
    HIDWORD(v827) = dwBytes;
    v131 = dwBytes;
    v132 = GetProcessHeap();
    v133 = HeapAlloc(v132, 8u, v131);
    if ( !v133 )
      goto LABEL_651;
    v828 = v133;
    LODWORD(v827) = 0;
    v898 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v133, 4LL, (unsigned __int64 *)&v831) < 0
      || v134 + 2 > (_DWORD *)((char *)v134 + HIDWORD(v827)) )
    {
      goto LABEL_651;
    }
    v136 = v831;
    *v134 = v135;
    *v136 = v898;
    v137 = v827 + 1;
    LODWORD(v827) = v827 + 1;
    if ( v828 )
    {
      v489 = (int *)v828;
      v832 = v828;
      if ( v137 )
      {
        while ( (int)RtlUIntAdd(4u, *v489, (unsigned int *)&Src) >= 0 )
        {
          v877 = (int)Src;
          if ( (int)RtlULongLongAdd(v490, (unsigned int)Src, (unsigned __int64 *)&v832) < 0 )
            break;
          v489 = (int *)v832;
          if ( v491 + 1 >= v492 )
            goto LABEL_634;
        }
        goto LABEL_651;
      }
LABEL_634:
      if ( (int)RtlULongLongAdd((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v831) < 0
        || v493 + 41 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
      {
        goto LABEL_651;
      }
      v494 = v831;
      v495 = v138 + 124;
      *v493 = 160;
      *v494 = *v117;
      v494[1] = v117[1];
      v494[2] = v117[2];
      v494[3] = v117[3];
      v494[4] = v117[4];
      v494[5] = v117[5];
      v494[6] = v117[6];
      *(_OWORD *)((char *)v494 + v495 - 16) = v117[7];
      *(_OWORD *)((char *)v494 + v495) = *(_OWORD *)((char *)v117 + v495);
      *(_OWORD *)((char *)v494 + v495 + 16) = *(_OWORD *)((char *)v117 + v495 + 16);
      v139 = v827 + 1;
      LODWORD(v827) = v827 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v877 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v827), (int)Src, (unsigned int *)&v827 + 1) < 0 )
        goto LABEL_651;
      v139 = v827 + 1;
      LODWORD(v827) = v827 + 1;
    }
    if ( v828 )
    {
      v498 = (int *)v828;
      v832 = v828;
      if ( v139 )
      {
        while ( (int)RtlUIntAdd(4u, *v498, (unsigned int *)&Src) >= 0 )
        {
          v878 = (int)Src;
          if ( (int)RtlULongLongAdd(v499, (unsigned int)Src, (unsigned __int64 *)&v832) < 0 )
            break;
          v498 = (int *)v832;
          if ( v501 + 1 >= v500 )
            goto LABEL_645;
        }
        goto LABEL_651;
      }
LABEL_645:
      if ( (int)RtlULongLongAdd((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v831) < 0
        || v502 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
      {
        goto LABEL_651;
      }
      v503 = v831;
      *v502 = 8;
      *v503 = *v121;
      v497 = v827 + 1;
      LODWORD(v827) = v827 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(v138, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v878 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v827), (int)Src, (unsigned int *)&v827 + 1) < 0 )
        goto LABEL_651;
      v497 = v827 + 1;
      LODWORD(v827) = v827 + 1;
    }
    v922 = v921;
    if ( v828 )
    {
      v511 = (int *)v828;
      v832 = v828;
      if ( v497 )
      {
        while ( (int)RtlUIntAdd(4u, *v511, (unsigned int *)&Src) >= 0 )
        {
          v879 = (int)Src;
          if ( (int)RtlULongLongAdd(v512, (unsigned int)Src, (unsigned __int64 *)&v832) < 0 )
            break;
          v511 = (int *)v832;
          if ( v514 + 1 >= v513 )
            goto LABEL_666;
        }
        goto LABEL_651;
      }
LABEL_666:
      if ( (int)RtlULongLongAdd((unsigned __int64)v511, 4LL, (unsigned __int64 *)&v831) < 0
        || v515 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
      {
        goto LABEL_651;
      }
      v516 = v831;
      *v515 = 8;
      *v516 = v922;
    }
    else
    {
      if ( (int)RtlUIntAdd(v496, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v879 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v827), (int)Src, (unsigned int *)&v827 + 1) < 0 )
        goto LABEL_651;
    }
    LODWORD(v827) = v827 + 1;
    if ( (int)RtlUIntAdd(v504, v504, (unsigned int *)&Src) >= 0 )
    {
      v825 = (unsigned int)Src;
      if ( (int)RtlUIntAdd(v517, 8, (unsigned int *)&Src) >= 0 )
      {
        v927 = (int)Src;
        if ( (int)RtlUIntAdd(v518, (int)Src, &v825) >= 0 )
        {
          LODWORD(v819) = v825;
          v842 = 0LL;
          v519 = 0LL;
          v818 = 0;
          v874 = 0LL;
          v855 = 0LL;
          LODWORD(Src) = 0;
          v862 = 0LL;
          v834 = 0;
          v832 = 0LL;
          pcchLength = 0LL;
          v857 = 0;
          v923 = __rdtsc();
          v839 = 8;
          v521 = RtlUIntAdd(8u, SHIDWORD(v827), &v839);
          if ( v521 >= 0 )
          {
            v524 = (v839 + 7) & 0xFFFFFFF8;
            if ( v524 >= v839 )
            {
              v839 = (v839 + 7) & 0xFFFFFFF8;
              v525 = v524;
              v526 = GetProcessHeap();
              v527 = HeapAlloc(v526, 8u, v525);
              if ( v527 )
              {
                v820 = (size_t)v527;
                *v527 = v827;
                v521 = RtlULongLongAdd((unsigned __int64)v527, 4LL, &v820);
                if ( v521 < 0
                  || (v529 = v820, *(_DWORD *)v820 = HIDWORD(v827), v521 = RtlULongLongAdd(v529, v528, &v820), v521 < 0) )
                {
                  v523 = 0LL;
                  v522 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v527 + v839 - 8) = v923;
                  memcpy_0((void *)v820, v828, HIDWORD(v827));
                  v522 = v839;
                  v523 = v527;
                  v842 = v527;
                  v527 = 0LL;
                  v818 = v839;
                }
                if ( v527 )
                {
                  v530 = GetProcessHeap();
                  HeapFree(v530, 0, v527);
                  v522 = v818;
                  v523 = v842;
                }
              }
              else
              {
                v521 = -1073741801;
                v522 = 0;
                v523 = 0LL;
              }
            }
            else
            {
              v521 = -1073741675;
            }
          }
          v531 = v521 | 0x10000000;
          if ( v531 < 0 )
            goto LABEL_959;
          v889 = 0LL;
          v532 = 0LL;
          if ( !v523 )
          {
            v533 = -1073741811;
            goto LABEL_742;
          }
          v534 = v522;
          v852 = v522;
          if ( !v522
            || (v830 = v522 + 8LL, v535 = (size_t *)DirectUI::HAlloc((DirectUI *)v830, v520), (v820 = (size_t)v535) == 0) )
          {
            v533 = -1073741823;
LABEL_732:
            v613 = v889;
            if ( v889 )
            {
              v614 = GetProcessHeap();
              HeapFree(v614, 0, v613);
              v889 = 0LL;
            }
            if ( v532 )
            {
              v615 = (void *)v532[1];
              if ( v615 )
              {
                v616 = GetProcessHeap();
                HeapFree(v616, 0, v615);
                v532[1] = 0LL;
              }
              v617 = (void *)v532[3];
              if ( v617 )
              {
                v618 = GetProcessHeap();
                HeapFree(v618, 0, v617);
                v532[3] = 0LL;
              }
              v619 = (void *)v532[5];
              if ( v619 )
              {
                v620 = GetProcessHeap();
                HeapFree(v620, 0, v619);
                v532[5] = 0LL;
              }
              v621 = GetProcessHeap();
              HeapFree(v621, 0, v532);
            }
LABEL_742:
            v531 = v533 | 0x10000000;
            if ( v531 < 0 )
              goto LABEL_959;
            v622 = (const void **)v874;
            LODWORD(dwBytes) = 4;
            v623 = RtlUIntAdd(4u, *(_DWORD *)v874, (unsigned int *)&dwBytes);
            if ( v623 < 0
              || (v623 = RtlUIntAdd(dwBytes, v624, (unsigned int *)&dwBytes), v623 < 0)
              || (v623 = RtlUIntAdd(dwBytes, *((_DWORD *)v622 + 4), (unsigned int *)&dwBytes), v623 < 0)
              || (v623 = RtlUIntAdd(dwBytes, v625, (unsigned int *)&dwBytes), v623 < 0) )
            {
              v626 = v854;
            }
            else
            {
              v623 = RtlUIntAdd(dwBytes, *((_DWORD *)v622 + 8), (unsigned int *)&dwBytes);
              v626 = v854;
              if ( v623 >= 0 )
                v626 = dwBytes;
              v854 = v626;
            }
            if ( v623 >= 0 )
            {
              v627 = v626;
              v628 = GetProcessHeap();
              v629 = HeapAlloc(v628, 8u, v627);
              if ( v629 )
              {
                *v629 = *(_DWORD *)v622;
                j = v629;
                v623 = RtlULongLongAdd((unsigned __int64)v629, 4LL, (unsigned __int64 *)&j);
                if ( v623 >= 0 )
                {
                  memcpy_0(j, v622[1], *(unsigned int *)v622);
                  v623 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v622, (unsigned __int64 *)&j);
                  if ( v623 >= 0 )
                  {
                    v630 = j;
                    *(_DWORD *)j = *((_DWORD *)v622 + 4);
                    v623 = RtlULongLongAdd((unsigned __int64)v630, 4LL, (unsigned __int64 *)&j);
                    if ( v623 >= 0 )
                    {
                      memcpy_0(j, v622[3], *((unsigned int *)v622 + 4));
                      v623 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v622 + 4), (unsigned __int64 *)&j);
                      if ( v623 >= 0 )
                      {
                        v631 = j;
                        *(_DWORD *)j = *((_DWORD *)v622 + 8);
                        v623 = RtlULongLongAdd((unsigned __int64)v631, 4LL, (unsigned __int64 *)&j);
                        if ( v623 >= 0 )
                        {
                          memcpy_0(j, v622[5], *((unsigned int *)v622 + 8));
                          v623 = RtlULongLongAdd(
                                   (unsigned __int64)j,
                                   *((unsigned int *)v622 + 8),
                                   (unsigned __int64 *)&j);
                          if ( v623 >= 0 )
                          {
                            v855 = v629;
                            v629 = 0LL;
                            LODWORD(Src) = v854;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v629 )
                {
                  v632 = GetProcessHeap();
                  HeapFree(v632, 0, v629);
                }
              }
              else
              {
                v623 = -1073741801;
              }
            }
            v531 = v623 | 0x10000000;
            if ( v531 < 0 )
              goto LABEL_959;
            v924 = 0LL;
            v880 = 0;
            v925 = 0LL;
            v881 = 0;
            v856 = 8;
            v633 = RtlUIntAdd(8u, (int)v819, &v856);
            v531 = v633 | 0x10000000;
            if ( v633 >= 0 )
            {
              v635 = (v856 + 7) & 0xFFFFFFF8;
              if ( v635 >= v856 )
              {
                v870 = (v856 + 7) & 0xFFFFFFF8;
                v636 = RtlUIntAdd(v635, v634, &v870);
                v637 = v869;
                v531 = v636;
                if ( v636 >= 0 )
                  v637 = v870;
                v869 = v637;
              }
              else
              {
                v531 = -1073741675;
              }
              if ( v531 < 0 )
                goto LABEL_959;
              if ( !v828 || (unsigned int)v827 <= 1 )
                goto LABEL_799;
              v638 = (unsigned int *)v828;
              v639 = 0;
              j = v828;
              while ( 1 )
              {
                v640 = *v638;
                v531 = RtlULongLongAdd((unsigned __int64)v638, 4LL, (unsigned __int64 *)&j);
                if ( v531 < 0 )
                  break;
                v531 = RtlULongLongAdd((unsigned __int64)j, v640, (unsigned __int64 *)&j);
                if ( v531 < 0 )
                  break;
                v638 = (unsigned int *)j;
                if ( ++v639 )
                {
                  v641 = *(_DWORD *)j;
                  v531 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v531 >= 0 )
                  {
                    v642 = j;
                    v880 = v641;
                    if ( !v641 )
                      v642 = 0LL;
                    v924 = v642;
                  }
                  break;
                }
              }
              if ( v531 < 0 )
                goto LABEL_959;
              if ( (unsigned int)v827 > 2 )
              {
                v643 = (unsigned int *)v828;
                v644 = 0;
                j = v828;
                while ( 1 )
                {
                  v645 = *v643;
                  v531 = RtlULongLongAdd((unsigned __int64)v643, 4LL, (unsigned __int64 *)&j);
                  if ( v531 < 0 )
                    break;
                  v531 = RtlULongLongAdd((unsigned __int64)j, v645, (unsigned __int64 *)&j);
                  if ( v531 < 0 )
                    break;
                  v643 = (unsigned int *)j;
                  if ( (unsigned int)++v644 >= 2 )
                  {
                    v647 = *(_DWORD *)j;
                    v531 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v531 >= 0 )
                    {
                      v648 = j;
                      v881 = v647;
                      if ( !v647 )
                        v648 = 0LL;
                      v925 = v648;
                    }
                    break;
                  }
                }
                if ( v531 < 0 )
                  goto LABEL_959;
                LODWORD(dwBytes) = 4;
                v531 = RtlUIntAdd(4u, v646, (unsigned int *)&dwBytes);
                if ( v531 < 0
                  || (v531 = RtlUIntAdd(dwBytes, v649, (unsigned int *)&dwBytes), v531 < 0)
                  || (v531 = RtlUIntAdd(dwBytes, v650, (unsigned int *)&dwBytes), v531 < 0)
                  || (v531 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v531 < 0) )
                {
                  v652 = v868;
                }
                else
                {
                  v531 = RtlUIntAdd(dwBytes, v651, (unsigned int *)&dwBytes);
                  v652 = v868;
                  if ( v531 >= 0 )
                    v652 = dwBytes;
                  v868 = v652;
                }
                if ( v531 < 0 )
                  goto LABEL_959;
                if ( v652 > 0x400000 )
                {
                  v531 = -2147418113;
LABEL_959:
                  v783 = v842;
                  if ( v842 )
                  {
                    v784 = GetProcessHeap();
                    HeapFree(v784, 0, v783);
                  }
                  v785 = v874;
                  if ( v874 )
                  {
                    v786 = (void *)*((_QWORD *)v874 + 1);
                    if ( v786 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      v785[1] = 0LL;
                    }
                    v788 = (void *)v785[3];
                    if ( v788 )
                    {
                      v789 = GetProcessHeap();
                      HeapFree(v789, 0, v788);
                      v785[3] = 0LL;
                    }
                    v790 = (void *)v785[5];
                    if ( v790 )
                    {
                      v791 = GetProcessHeap();
                      HeapFree(v791, 0, v790);
                      v785[5] = 0LL;
                    }
                    v792 = GetProcessHeap();
                    HeapFree(v792, 0, v785);
                    v874 = 0LL;
                  }
                  v793 = v855;
                  if ( v855 )
                  {
                    v794 = GetProcessHeap();
                    HeapFree(v794, 0, v793);
                  }
                  v795 = v862;
                  if ( v862 )
                  {
                    v796 = GetProcessHeap();
                    HeapFree(v796, 0, v795);
                  }
                  if ( v519 )
                  {
                    v797 = (void *)v519[1];
                    if ( v797 )
                    {
                      v798 = GetProcessHeap();
                      HeapFree(v798, 0, v797);
                      v519[1] = 0LL;
                    }
                    v799 = (void *)v519[3];
                    if ( v799 )
                    {
                      v800 = GetProcessHeap();
                      HeapFree(v800, 0, v799);
                      v519[3] = 0LL;
                    }
                    v801 = (void *)v519[5];
                    if ( v801 )
                    {
                      v802 = GetProcessHeap();
                      HeapFree(v802, 0, v801);
                      v519[5] = 0LL;
                    }
                    v803 = GetProcessHeap();
                    HeapFree(v803, 0, v519);
                  }
                  v804 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v805 = GetProcessHeap();
                    HeapFree(v805, 0, v804);
                  }
                  if ( v531 >= 0 )
                  {
                    if ( LODWORD(v876[0]) )
                    {
                      v806 = (unsigned int *)v876[1];
                      if ( v876[1] )
                      {
                        pcchLength = (size_t)v876[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v876[1], 4LL, &pcchLength) >= 0 )
                        {
                          v810 = (int *)pcchLength;
                          v905 = v808;
                          if ( !v808 )
                            v810 = 0LL;
                          v944 = v810;
                          if ( v808 == (_DWORD)v809 )
                          {
                            v911 = *v810;
                            if ( v911 >= 0 && v807 > 1 )
                            {
                              for ( j = v806;
                                    (int)RtlULongLongAdd((unsigned __int64)v806, v809, (unsigned __int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v806, (unsigned __int64 *)&j) >= 0;
                                    v806 = (unsigned int *)j )
                              {
                                if ( v811 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v809, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v813 = j;
                                    v902 = v812;
                                    if ( !v812 )
                                      v813 = 0LL;
                                    v945 = v813;
                                    if ( v812 == 8 )
                                      v946 = *v813;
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
                  v114 = (void *)v951;
                  v113 = v823;
                  goto LABEL_653;
                }
                v834 = v652;
              }
              else
              {
LABEL_799:
                v531 = -1073741811;
              }
            }
            if ( v531 < 0 )
              goto LABEL_959;
            v653 = v834;
            v654 = GetProcessHeap();
            v655 = HeapAlloc(v654, 8u, v653);
            if ( v655 )
            {
              v656 = v655;
              v862 = v655;
              v531 = 0x10000000;
            }
            else
            {
              v531 = -805306345;
              v656 = 0LL;
            }
            if ( v531 < 0 )
              goto LABEL_959;
            if ( !v855 || !v656 )
            {
              v531 = -2147024809;
              goto LABEL_959;
            }
            v929[0] = v855;
            v930 = (int)Src;
            v931 = v834;
            v929[1] = v656;
            v932 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v657 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v658 = ((__int64 (__fastcall *)(__int64, _QWORD *))v657)(134LL, v929);
              v659 = v834;
              v531 = v658 | 0x10000000;
              if ( v658 >= 0 )
                v659 = v931;
              v834 = v659;
            }
            else
            {
              v660 = GetLastError();
              v531 = v660;
              if ( v660 > 0 )
                v531 = (unsigned __int16)v660 | 0x80070000;
              if ( v531 >= 0 )
                v531 = -2147467259;
              v659 = v834;
            }
            if ( v531 == -805306333 )
            {
              v531 = -2147024774;
              goto LABEL_959;
            }
            if ( v531 < 0 )
              goto LABEL_959;
            j = 0LL;
            if ( (unsigned int)v659 < 4 )
              goto LABEL_846;
            v661 = (unsigned int)*v656;
            v662 = v656 + 1;
            LODWORD(v819) = *v656;
            if ( v656 + 1 >= v656 )
            {
              if ( (int)v659 - 4 < (unsigned int)v661 )
                goto LABEL_846;
              v663 = (_DWORD *)((char *)v662 + v661);
              v820 = v661;
              v830 = (SIZE_T)v662 + v661;
              if ( (_DWORD *)((char *)v662 + v661) >= v662 && (unsigned int)v661 < 0xFFFFFFFC )
              {
                if ( (unsigned int)(v659 - (v661 + 4)) < 4 )
                  goto LABEL_846;
                v664 = *v663;
                v665 = v663 + 1;
                if ( v663 + 1 >= v663 )
                {
                  v666 = v661 + 8;
                  if ( (int)v661 + 8 >= (unsigned int)(v661 + 4) )
                  {
                    if ( (unsigned int)v659 - v666 < (unsigned int)v664 )
                      goto LABEL_846;
                    v667 = (unsigned int *)((char *)v665 + v664);
                    if ( (unsigned int *)((char *)v665 + v664) >= v665 )
                    {
                      v668 = v666 + v664;
                      if ( v666 + (unsigned int)v664 >= v666 )
                      {
                        if ( (unsigned int)v659 - v668 < 4 )
                          goto LABEL_846;
                        v669 = *v667;
                        v837 = v667 + 1;
                        if ( v667 + 1 >= v667 )
                        {
                          v670 = v668 + 4;
                          if ( v668 + 4 >= v668 )
                          {
                            if ( (unsigned int)v659 - v670 < (unsigned int)v669 )
                              goto LABEL_846;
                            if ( v670 + (unsigned int)v669 >= v670 )
                            {
                              if ( (_DWORD)v659 == v670 + (_DWORD)v669
                                && (unsigned int)(v669 + v664 + v661) + 12LL == (unsigned int)v659 )
                              {
                                v671 = GetProcessHeap();
                                v672 = HeapAlloc(v671, 8u, 0x30uLL);
                                v673 = v672;
                                if ( !v672 )
                                {
                                  v674 = -1073741801;
LABEL_869:
                                  v519 = (size_t *)j;
                                  v691 = 0LL;
                                  if ( v674 < 0 )
                                  {
                                    v691 = j;
                                    v519 = 0LL;
                                  }
                                  v832 = v519;
                                  if ( v691 )
                                  {
                                    v692 = (void *)v691[1];
                                    if ( v692 )
                                    {
                                      v693 = GetProcessHeap();
                                      HeapFree(v693, 0, v692);
                                      v691[1] = 0LL;
                                    }
                                    v694 = (void *)v691[3];
                                    if ( v694 )
                                    {
                                      v695 = GetProcessHeap();
                                      HeapFree(v695, 0, v694);
                                      v691[3] = 0LL;
                                    }
                                    v696 = (void *)v691[5];
                                    if ( v696 )
                                    {
                                      v697 = GetProcessHeap();
                                      HeapFree(v697, 0, v696);
                                      v691[5] = 0LL;
                                    }
                                    v698 = GetProcessHeap();
                                    HeapFree(v698, 0, v691);
                                    v832 = v519;
                                  }
LABEL_880:
                                  v531 = v674 | 0x10000000;
                                  if ( v531 < 0 )
                                    goto LABEL_959;
                                  v699 = 0LL;
                                  v700 = 0;
                                  v863 = 0LL;
                                  if ( !v519 || (v820 = v519[1]) == 0 || !*(_DWORD *)v519 )
                                  {
                                    v531 = -805306355;
                                    goto LABEL_959;
                                  }
                                  v701 = *(unsigned int *)v519;
                                  LODWORD(v835) = 0;
                                  if ( v701 )
                                  {
                                    v702 = v701 - 8;
                                    v837 = (void *)v702;
                                    v703 = (char *)DirectUI::HAlloc((DirectUI *)v702, v659);
                                    v852 = (unsigned __int64)v703;
                                    v705 = (DirectUI *)v703;
                                    if ( v703 )
                                    {
                                      v706 = (unsigned __int8 *)v820;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      LOBYTE(v704) = 0;
                                      v817 = 0;
                                      v707 = 0;
                                      v708 = v702 & 7;
                                      if ( (v702 & 7) != 0 )
                                      {
                                        v818 = 0;
                                        v826 = 0;
                                        v709 = 56;
                                        do
                                        {
                                          v710 = *v706++;
                                          if ( v707 >= 4 )
                                          {
                                            v711 = (v710 << v709) | v826;
                                            v826 = v711;
                                          }
                                          else
                                          {
                                            v711 = v826;
                                            LODWORD(v699) = (v710 << (v709 - 32)) | v699;
                                          }
                                          ++v707;
                                          v709 -= 8;
                                        }
                                        while ( v707 < (int)v708 );
                                        v818 = v699;
                                        v712 = v699;
                                        v713 = v711 ^ 0x699A899C;
                                        v707 = v712 ^ 0x92F65A5;
                                        v714 = v707;
                                        v715 = v711 ^ 0x699A899C;
                                        if ( (v702 & 7) != 0 )
                                        {
                                          v716 = v705;
                                          do
                                          {
                                            v830 = (SIZE_T)(v716 + 1);
                                            if ( v700 >= 4 )
                                            {
                                              v715 = __ROL4__(v715, 8);
                                              v717 = v715;
                                            }
                                            else
                                            {
                                              v714 = __ROL4__(v714, 8);
                                              v717 = v714;
                                            }
                                            *v716 = v717;
                                            ++v700;
                                            v704 = v830;
                                            v716 = (_BYTE *)v830;
                                          }
                                          while ( v700 < (int)v708 );
                                          v703 = (char *)v830;
                                          LOBYTE(v704) = 0;
                                          v700 = 0;
                                        }
                                        else
                                        {
                                          v703 = (char *)v705;
                                        }
                                        if ( v708 <= 4 )
                                        {
                                          LODWORD(v699) = 0;
                                          if ( v708 < 4 )
                                            v707 = (unsigned int)v707 >> (8 * (4 - v708)) << (8 * (4 - v708));
                                        }
                                        else
                                        {
                                          LODWORD(v699) = v713 >> (8 * (8 - v708)) << (8 * (8 - v708));
                                        }
                                      }
                                      else
                                      {
                                        v818 = 0;
                                      }
                                      v830 = v702 >> 3;
                                      if ( v702 >> 3 )
                                      {
                                        v718 = v703 + 7;
                                        v719 = HIDWORD(j);
                                        v720 = v706 + 2;
                                        v721 = v830;
                                        LODWORD(v819) = WORD1(j);
                                        v722 = HIDWORD(j) ^ 0xAB69605E;
                                        v723 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        LODWORD(v704) = v818;
                                        v824 = WORD2(j);
                                        do
                                        {
                                          v724 = *(v720 - 1) | (*(v720 - 2) << 8);
                                          v725 = v720[2] << 8;
                                          v726 = *v720;
                                          v720 += 8;
                                          v727 = *(v720 - 7) | ((v726 | (v724 << 8)) << 8);
                                          v728 = v727 ^ v707;
                                          v729 = *(v720 - 3) | ((*(v720 - 4) | ((*(v720 - 5) | v725) << 8)) << 8);
                                          v730 = v722 ^ v728 ^ v729 ^ v699;
                                          v731 = (__ROL4__(v730, 10) + v723 * __ROL4__(v730 + 1419157410, 5)) ^ v728;
                                          v732 = (WORD1(j) * __ROR4__(v719 + v731, 9) - __ROL4__(v731, 2)) ^ v730;
                                          v733 = (dwBytes * (v732 - v824) - (v732 >> 13)) ^ v731;
                                          v734 = (HIWORD(j) * __ROL4__(v733 ^ WORD1(j), 6) - __ROL4__(v733, 2)) ^ v732;
                                          v735 = (v719 - (v734 ^ 0xAB69605E)) ^ v733;
                                          v736 = ((_DWORD)v819 * (v824 ^ v735)) ^ __ROR4__(v735, 6) ^ v734;
                                          v737 = (__ROL4__(v736, 2) + dwBytes * __ROR4__(v719 + v736, 15)) ^ v735;
                                          v738 = (HIWORD(j) * __ROR4__(v737 + 1419157410, 14) - __ROL4__(v737, 8)) ^ v736;
                                          v739 = __ROR4__(v738, 10) ^ (v824 * __ROR4__(v738 ^ 0xAB69605E, 12)) ^ v737;
                                          v740 = (v739 >> 10) ^ (WORD1(j) * (v739 ^ HIWORD(j))) ^ v738;
                                          v741 = (HIWORD(j) * (dwBytes + __ROR4__(~v740, 5))) ^ v739;
                                          v742 = v740 ^ (v741 - HIWORD(j)) ^ 0xAB69605E;
                                          v743 = ((v742 >> 2) + v824 * __ROL4__(HIWORD(j) ^ v742, 2)) ^ v741;
                                          v744 = (__ROL4__(v743, 7) + WORD1(j) * __ROR4__(v743 - v719, 6)) ^ v742;
                                          v745 = (dwBytes * (v824 ^ v744) + __ROR4__(v744, 9)) ^ v743;
                                          v746 = (__ROL4__(v745, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v745, 5)) ^ v744;
                                          v747 = v719 ^ v746 ^ v745 ^ 0xAB69605E;
                                          v748 = (v824 * (__ROR4__(v747, 3) - WORD1(j))) ^ v746;
                                          v749 = (dwBytes * __ROR4__(v748 - v719, 1) - __ROR4__(v748, 6)) ^ v747;
                                          v750 = (__ROL4__(v749, 14) + HIWORD(j) * __ROL4__(v749 - 1419157410, 3)) ^ v748;
                                          v751 = (v824 * __ROL4__(v750 - 1419157410, 15) - __ROR4__(v750, 14)) ^ v749;
                                          v752 = (v751 >> 3) ^ (WORD1(j) * (dwBytes ^ v751)) ^ v750;
                                          v753 = v826 ^ v752;
                                          v826 = v729;
                                          v754 = v704 ^ __ROL4__(v752, 2) ^ (dwBytes * __ROL4__(v719 ^ v752, 4));
                                          v704 = v727;
                                          v755 = v754 ^ v751;
                                          v723 = v824;
                                          *(v718 - 4) = v755;
                                          *v718 = v753;
                                          v718 += 8;
                                          v756 = __ROR4__(v755, 8);
                                          *(v718 - 13) = v756;
                                          v757 = __ROR4__(v753, 8);
                                          *(v718 - 9) = v757;
                                          v758 = __ROR4__(v756, 8);
                                          *(v718 - 14) = v758;
                                          v759 = __ROR4__(v757, 8);
                                          *(v718 - 10) = v759;
                                          v760 = __ROR4__(v758, 8);
                                          v761 = __ROR4__(v759, 8);
                                          *(v718 - 15) = v760;
                                          *(v718 - 11) = v761;
                                          LODWORD(v699) = __ROR4__(v761, 8);
                                          v707 = __ROR4__(v760, 8);
                                          --v721;
                                        }
                                        while ( v721 );
                                        LOBYTE(v704) = v817;
                                        v1 = 0;
                                        v5 = v815;
                                        v700 = 0;
                                        v519 = (size_t *)v832;
                                        v702 = (unsigned __int64)v837;
                                        v705 = (DirectUI *)v852;
                                      }
                                      for ( k = 0LL; k < v702; ++k )
                                        LOBYTE(v704) = *((_BYTE *)v705 + k) ^ v704;
                                      if ( (unsigned __int8)v704 == *(_QWORD *)(v702 + v820) )
                                      {
                                        v763 = (int)v835;
                                        v699 = (size_t)v705;
                                        v863 = v705;
                                        v705 = 0LL;
                                        v700 = v702;
                                      }
                                      else
                                      {
                                        v699 = (size_t)v863;
                                        v763 = -1073425151;
                                      }
                                      if ( v705 )
                                      {
                                        DirectUI::HFree(v705, (void *)v704);
                                        v699 = (size_t)v863;
                                      }
                                      if ( v763 >= 0 )
                                      {
                                        pcchLength = v699;
                                        v531 = 0x10000000;
                                        v699 = 0LL;
                                        v857 = v700;
                                        v863 = 0LL;
                                        goto LABEL_921;
                                      }
                                    }
                                    else
                                    {
                                      v699 = (size_t)v863;
                                    }
                                  }
                                  v700 = v857;
                                  v531 = -805306367;
LABEL_921:
                                  if ( v699 )
                                  {
                                    v764 = GetProcessHeap();
                                    HeapFree(v764, 0, (LPVOID)v699);
                                    v700 = v857;
                                    v863 = 0LL;
                                  }
                                  if ( v531 < 0 )
                                    goto LABEL_959;
                                  v826 = 0;
                                  v820 = pcchLength;
                                  if ( (unsigned int)v700 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)pcchLength;
                                    v765 = RtlULongLongAdd(pcchLength, 4LL, &v820);
                                    if ( v765 < 0 )
                                      goto LABEL_958;
                                    v765 = RtlUIntAdd(0, v766, &v826);
                                    if ( v765 < 0 )
                                      goto LABEL_958;
                                    if ( v700 - v826 >= v767 )
                                    {
                                      v765 = RtlULongLongAdd(v820, v767, &v820);
                                      if ( v765 < 0 )
                                        goto LABEL_958;
                                      v765 = RtlUIntAdd(v826, v768, &v826);
                                      if ( v765 < 0 )
                                        goto LABEL_958;
                                      if ( v700 - v826 >= v769 )
                                      {
                                        v765 = RtlUIntAdd(v826, v769, &v826);
                                        if ( v765 < 0 )
                                          goto LABEL_958;
                                        v772 = (const void *)v820;
                                        v773 = (unsigned int)v771;
                                        if ( v770 + (unsigned __int64)(unsigned int)v700 >= v771 + v820
                                          && (unsigned int)v700 + v770 - v771 - v820 < 8 )
                                        {
                                          v818 = 0;
                                          v774 = 0LL;
                                          v765 = 0;
                                          if ( !v820 )
                                            goto LABEL_947;
                                          v765 = RtlULongLongAdd(v820, (unsigned int)v771, &v830);
                                          if ( v765 < 0 )
                                            goto LABEL_955;
                                          v776 = v830;
                                          if ( (unsigned __int64)v772 < v830 )
                                          {
                                            while ( 1 )
                                            {
                                              v765 = RtlULongLongAdd((unsigned __int64)v775, 4LL, &v830);
                                              if ( v765 < 0 )
                                                goto LABEL_955;
                                              if ( v830 > v778 )
                                                goto LABEL_950;
                                              v779 = RtlUIntAdd(4u, *v777, (unsigned int *)&v819);
                                              v765 = v779;
                                              if ( v779 >= 0 )
                                                v781 = (unsigned int)v819;
                                              v858 = v781;
                                              if ( v779 < 0 )
                                                goto LABEL_955;
                                              v765 = RtlULongLongAdd(v780, v781, (unsigned __int64 *)&v837);
                                              if ( v765 < 0 )
                                                goto LABEL_955;
                                              v775 = v837;
                                              if ( (unsigned __int64)v837 > v776 )
                                                goto LABEL_950;
                                              ++v818;
                                              if ( (unsigned __int64)v837 >= v776 )
                                              {
                                                LODWORD(v771) = v773;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v775 == (void *)v776 )
                                          {
LABEL_947:
                                            if ( (_DWORD)v771 )
                                            {
                                              v782 = GetProcessHeap();
                                              v774 = HeapAlloc(v782, 8u, v773);
                                              if ( !v774 )
                                              {
                                                v765 = -1073741801;
                                                goto LABEL_955;
                                              }
                                              v765 = 0;
                                            }
                                            if ( v772 )
                                              memcpy_0(v774, v772, v773);
                                            LODWORD(v876[0]) = v818;
                                            v876[1] = v774;
LABEL_955:
                                            if ( v765 < 0 || (_DWORD)Src == LODWORD(v876[0]) )
                                              goto LABEL_958;
                                            goto LABEL_957;
                                          }
LABEL_950:
                                          v765 = -1073741811;
LABEL_958:
                                          v531 = v765 | 0x10000000;
                                          goto LABEL_959;
                                        }
                                      }
                                    }
                                  }
LABEL_957:
                                  v765 = -1073741762;
                                  goto LABEL_958;
                                }
                                v675 = (char *)v862 + 4;
                                if ( v862 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v672 = 0;
                                  v672[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v672 = (_DWORD)v819;
                                  v676 = GetProcessHeap();
                                  v677 = HeapAlloc(v676, 8u, v820);
                                  if ( !v677 )
                                    goto LABEL_850;
                                  v673[1] = v677;
                                  memcpy_0(v677, v675, v820);
                                }
                                v678 = (const void *)(v830 + 4);
                                if ( v830 == -4LL )
                                {
                                  *((_DWORD *)v673 + 4) = 0;
                                  v673[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v673 + 4) = v664;
                                  v679 = GetProcessHeap();
                                  v680 = HeapAlloc(v679, 8u, v664);
                                  if ( !v680 )
                                    goto LABEL_850;
                                  v673[3] = v680;
                                  memcpy_0(v680, v678, v664);
                                }
                                v681 = v837;
                                if ( !v837 )
                                {
                                  *((_DWORD *)v673 + 8) = 0;
                                  v673[5] = 0LL;
                                  goto LABEL_860;
                                }
                                *((_DWORD *)v673 + 8) = v669;
                                v682 = GetProcessHeap();
                                v683 = HeapAlloc(v682, 8u, v669);
                                if ( v683 )
                                {
                                  v673[5] = v683;
                                  memcpy_0(v683, v681, v669);
LABEL_860:
                                  j = v673;
                                  v674 = 0;
                                  v673 = 0LL;
LABEL_861:
                                  if ( v673 )
                                  {
                                    v684 = (void *)v673[1];
                                    if ( v684 )
                                    {
                                      v685 = GetProcessHeap();
                                      HeapFree(v685, 0, v684);
                                      v673[1] = 0LL;
                                    }
                                    v686 = (void *)v673[3];
                                    if ( v686 )
                                    {
                                      v687 = GetProcessHeap();
                                      HeapFree(v687, 0, v686);
                                      v673[3] = 0LL;
                                    }
                                    v688 = (void *)v673[5];
                                    if ( v688 )
                                    {
                                      v689 = GetProcessHeap();
                                      HeapFree(v689, 0, v688);
                                      v673[5] = 0LL;
                                    }
                                    v690 = GetProcessHeap();
                                    HeapFree(v690, 0, v673);
                                  }
                                  goto LABEL_869;
                                }
LABEL_850:
                                v674 = -1073741801;
                                goto LABEL_861;
                              }
LABEL_846:
                              v674 = -1073741762;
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
            v674 = -1073741675;
            goto LABEL_880;
          }
          v536 = (unsigned __int8 *)v842;
          v537 = 0;
          v817 = 0;
          v538 = 0LL;
          if ( v534 )
          {
            do
              v537 ^= *((_BYTE *)v842 + v538++);
            while ( v538 < v534 );
            v817 = v537;
          }
          v539 = (char *)v535;
          v835 = v535;
          j = (void *)0xC81ECB17B1B54A58LL;
          v540 = -1;
          v818 = 0;
          v824 = 0;
          v541 = 0;
          v542 = v534 & 7;
          if ( (v534 & 7) != 0 )
          {
            v824 = 0;
            v818 = 0;
            v543 = 0;
            v544 = 56;
            v545 = 0;
            do
            {
              v546 = *v536++;
              if ( v543 >= 4 )
              {
                v547 = (v546 << v544) | v818;
                v818 = v547;
              }
              else
              {
                v547 = v818;
                v545 |= v546 << (v544 - 32);
              }
              ++v543;
              v544 -= 8;
            }
            while ( v543 < (int)v542 );
            v824 = v545;
            v541 = v545 ^ 0xB17A307A;
            v548 = v547 ^ 0x42F6B18D;
            v549 = v545 ^ 0xB17A307A;
            v550 = v548;
            if ( (v534 & 7) != 0 )
            {
              v551 = v835;
              v552 = 0;
              do
              {
                v837 = v551 + 1;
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
                v551 = v837;
              }
              while ( v552 < (int)v542 );
              v539 = (char *)v837;
              v5 = v815;
              v835 = (size_t *)v837;
            }
            else
            {
              v539 = (char *)v835;
            }
            if ( v542 > 4 )
            {
              v540 = v548 >> (8 * (8 - v542)) << (8 * (8 - v542));
LABEL_709:
              v539 = (char *)v835;
              goto LABEL_710;
            }
            v540 = 0;
            if ( v542 < 4 )
            {
              v541 = v541 >> (8 * (4 - v542)) << (8 * (4 - v542));
              goto LABEL_709;
            }
          }
LABEL_710:
          v837 = (void *)(v534 >> 3);
          if ( v534 >> 3 )
          {
            v554 = v539 + 7;
            v555 = (char *)v837;
            v556 = v536 + 2;
            v557 = v818;
            v558 = v824;
            v559 = WORD2(j);
            LODWORD(v835) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v825 = WORD1(j);
            do
            {
              v560 = *(v556 - 1) | (*(v556 - 2) << 8);
              v561 = v556[2] << 8;
              v562 = *v556;
              v556 += 8;
              v563 = *(v556 - 7) | ((v562 | (v560 << 8)) << 8);
              v564 = *(v556 - 3) | ((*(v556 - 4) | ((*(v556 - 5) | v561) << 8)) << 8);
              v565 = v564 ^ v540;
              v566 = HIDWORD(j) ^ v563 ^ (v565 - 19032) ^ v541;
              v567 = (__ROR4__(v566, 7) + WORD1(j) * __ROR4__(HIDWORD(j) ^ v566, 15)) ^ v565;
              v568 = (v559 * __ROR4__(v567 - 1313519016, 9) - __ROR4__(v567, 10)) ^ v566;
              v569 = (__ROL4__(v568, 5) + HIWORD(j) * __ROL4__(v559 ^ v568, 4)) ^ v567;
              v570 = (HIDWORD(j) - (v569 ^ 0xB1B54A58)) ^ v568;
              v571 = (WORD1(j) * (v570 - 19032) - (v570 >> 6)) ^ v569;
              v572 = (19032 * (v559 ^ __ROR4__(v571, 15))) ^ v570;
              v573 = (v559 * (HIWORD(j) + __ROR4__(~v572, 3))) ^ v571;
              v574 = (v573 - 19032 - HIDWORD(j)) ^ v572;
              v575 = (v825 * ((unsigned int)v835 ^ v574)) ^ __ROR4__(v574, 10) ^ v573;
              v576 = __ROR4__(v575, 3) ^ (v559 * __ROL4__(v575 ^ 0x4A58, 6)) ^ v574;
              v577 = (19032 * (__ROR4__(v576, 15) - HIWORD(j))) ^ v575;
              v578 = (v577 >> 15) ^ (19032 * __ROL4__(v577 - v559, 3)) ^ (v577 >> 1) ^ (19032 * (HIWORD(j) ^ v577)) ^ v576;
              v579 = (WORD1(j) * (v578 - v559) - (v578 >> 13)) ^ v577;
              v580 = __ROR4__(v579, 11) ^ (v559 * __ROR4__(-1313519016 - v579, 9)) ^ v578;
              v581 = (v580 + 1313519016 - HIWORD(j)) ^ v579;
              v582 = (19032 * (v825 ^ v581) - __ROR4__(v581, 7)) ^ v580;
              v583 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v582, 4) - __ROR4__(v582, 16)) ^ v581;
              v584 = (__ROR4__(v583, 4) + v559 * __ROR4__(-1313519016 - v583, 10)) ^ v582;
              v585 = __ROR4__(v584, 9) ^ (HIWORD(j) * __ROR4__(v584 + 1313519016, 4)) ^ v583;
              v586 = (19032 * __ROL4__(HIDWORD(j) ^ v585, 8) - __ROL4__(v585, 2)) ^ v584;
              v587 = (WORD1(j) * __ROR4__(HIDWORD(j) - v586, 11) - __ROR4__(v586, 12)) ^ v585;
              v588 = (v587 >> 8) ^ (v559 * (WORD1(j) ^ v587)) ^ v586;
              v589 = v588 ^ v587;
              v590 = v558 ^ v588;
              *(v554 - 4) = v590;
              v558 = v563;
              v591 = v557 ^ HIDWORD(j) ^ v589 ^ 0xB1B54A58;
              v592 = __ROR4__(v590, 8);
              *v554 = v591;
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
              v540 = __ROR4__(v597, 8);
              v541 = __ROR4__(v596, 8);
              --v555;
            }
            while ( v555 );
            v537 = v817;
            v1 = 0;
            v5 = v815;
            v519 = 0LL;
            v534 = v852;
            v532 = 0LL;
          }
          v598 = (void *)v820;
          *(_QWORD *)(v820 + v534) = v537;
          v599 = v830;
          v939 = v830;
          v889 = v598;
          v941 = 8LL;
          v940 = &qword_1806FFB30;
          v943 = 160LL;
          v942 = xmmword_1806FFB40;
          v600 = GetProcessHeap();
          v601 = HeapAlloc(v600, 8u, 0x30uLL);
          v602 = v601;
          if ( v601 )
          {
            *v601 = v599;
            v603 = GetProcessHeap();
            v604 = HeapAlloc(v603, 8u, v599);
            if ( !v604 )
              goto LABEL_720;
            *((_QWORD *)v602 + 1) = v604;
            memcpy_0(v604, (const void *)v820, v599);
            v602[4] = 160;
            v605 = GetProcessHeap();
            v606 = HeapAlloc(v605, 8u, 0xA0uLL);
            if ( !v606 )
              goto LABEL_720;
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
LABEL_720:
              v533 = -1073741801;
            }
            if ( v602 )
            {
              v830 = *((_QWORD *)v602 + 1);
              if ( v830 )
              {
                v609 = GetProcessHeap();
                HeapFree(v609, 0, (LPVOID)v830);
                *((_QWORD *)v602 + 1) = 0LL;
              }
              v830 = *((_QWORD *)v602 + 3);
              if ( v830 )
              {
                v610 = GetProcessHeap();
                HeapFree(v610, 0, (LPVOID)v830);
                *((_QWORD *)v602 + 3) = 0LL;
              }
              v830 = *((_QWORD *)v602 + 5);
              if ( v830 )
              {
                v611 = GetProcessHeap();
                HeapFree(v611, 0, (LPVOID)v830);
                *((_QWORD *)v602 + 5) = 0LL;
              }
              v612 = GetProcessHeap();
              HeapFree(v612, 0, v602);
            }
          }
          else
          {
            v533 = -1073741801;
          }
          if ( v533 >= 0 )
          {
            v874 = v532;
            v532 = 0LL;
          }
          goto LABEL_732;
        }
      }
    }
LABEL_651:
    v114 = v121;
    goto LABEL_652;
  }
LABEL_661:
  v6 = v865;
  v910 = v866;
  v891 = (int *)v900;
  v842 = 0LL;
LABEL_12:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v842);
  if ( v5 >= 0 )
  {
    if ( v6 == 4 )
    {
      v952 = *v891;
      goto LABEL_6;
    }
    goto LABEL_9;
  }
  if ( v5 != -805306316 )
  {
    if ( v5 == -805306139 || v5 == -1073425151 )
    {
      v5 = -1073418201;
    }
    else if ( v5 == -805306306 )
    {
      v5 = -1073418200;
      goto LABEL_1009;
    }
    if ( v5 != -2147024774 )
      goto LABEL_1009;
LABEL_9:
    v844 = -1073418210;
    goto LABEL_6;
  }
  v5 = -1073418222;
LABEL_1009:
  v844 = v5;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v891);
  v3 = v952;
  if ( v844 < 0 )
    v3 = 0;
  LOBYTE(v1) = v3 == 1;
  return v1;
}
