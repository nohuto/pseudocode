/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800870E8
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180086820 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804D2228 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  void *v1; // rsi
  LPWSTR v2; // r12
  void *v3; // rbx
  char v4; // r15
  int v5; // r14d
  unsigned int v6; // eax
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
  size_t v34; // rdx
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
  size_t v81; // rdx
  unsigned int *v82; // r9
  int v83; // eax
  __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  int v89; // eax
  __int64 v90; // rdx
  unsigned int *v91; // r9
  int v92; // eax
  __int64 v93; // r9
  unsigned int v94; // r10d
  _DWORD *v95; // r9
  __int64 v96; // r11
  void *v97; // rcx
  int v98; // eax
  unsigned int v99; // r11d
  __int64 v100; // rdx
  unsigned int *v101; // r9
  int v102; // eax
  __int64 v103; // r9
  unsigned int v104; // r10d
  int v105; // r11d
  unsigned int *v106; // r9
  _DWORD *v107; // rax
  void *v108; // rsi
  HANDLE v109; // rax
  void *v110; // rsi
  HANDLE v111; // rax
  HANDLE v112; // rax
  void *v113; // rsi
  HANDLE v114; // rax
  size_t *v115; // r13
  HANDLE v116; // rax
  size_t *v117; // rax
  size_t *v118; // r12
  _OWORD *v119; // rcx
  HANDLE v120; // rax
  _QWORD *v121; // rax
  _QWORD *v122; // r13
  unsigned int v123; // r10d
  int v124; // eax
  unsigned int v125; // r10d
  int v126; // r11d
  int v127; // r9d
  int v128; // eax
  unsigned int v129; // r10d
  int v130; // r11d
  int v131; // r9d
  int v132; // eax
  int v133; // r9d
  unsigned int v134; // esi
  HANDLE v135; // rax
  void *v136; // rax
  unsigned int *v137; // r9
  unsigned int v138; // r10d
  _DWORD *v139; // rax
  int v140; // r11d
  unsigned int v141; // r10d
  LPVOID v142; // r11
  int v143; // r9d
  int v144; // eax
  unsigned int v145; // r11d
  __int64 v146; // rdx
  unsigned int *v147; // r9
  int v148; // eax
  unsigned int v149; // ecx
  __int64 v150; // r9
  unsigned int v151; // r10d
  int v152; // r11d
  unsigned int *v153; // r9
  _DWORD *v154; // rax
  int v155; // eax
  __int64 v156; // rcx
  unsigned int v157; // r10d
  int v158; // eax
  unsigned int v159; // r10d
  unsigned int v160; // r9d
  unsigned int v161; // r11d
  int v162; // eax
  unsigned int v163; // r9d
  unsigned int v164; // r11d
  int v165; // eax
  unsigned int v166; // r9d
  unsigned int v167; // r11d
  int v168; // eax
  unsigned int v169; // r9d
  unsigned int v170; // r11d
  int v171; // eax
  unsigned int v172; // r9d
  unsigned int v173; // eax
  unsigned int v174; // r12d
  size_t *v175; // r13
  unsigned __int64 v176; // rdx
  LPVOID v177; // r9
  int v178; // r14d
  unsigned int v179; // eax
  unsigned int v180; // esi
  HANDLE v181; // rax
  _DWORD *v182; // rsi
  unsigned int v183; // r11d
  void *v184; // rcx
  HANDLE v185; // rax
  _QWORD *v186; // r13
  int v187; // r14d
  unsigned __int64 v188; // rsi
  _BYTE *v189; // rax
  char *v190; // r12
  unsigned __int8 *v191; // r9
  unsigned __int8 v192; // dl
  unsigned __int64 v193; // rcx
  _BYTE *v194; // r14
  int v195; // r11d
  unsigned int v196; // r10d
  unsigned int v197; // eax
  int v198; // r12d
  int v199; // r11d
  char v200; // r10
  int v201; // r8d
  int v202; // ecx
  unsigned int v203; // r11d
  int v204; // r12d
  unsigned int v205; // ecx
  unsigned int v206; // r8d
  char v207; // di
  _BYTE *v208; // rdx
  size_t v209; // r14
  unsigned __int8 *v210; // rcx
  int v211; // edi
  int v212; // r12d
  int v213; // esi
  int v214; // r9d
  int v215; // r8d
  int v216; // r11d
  int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  unsigned int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  int v227; // r10d
  unsigned int v228; // r11d
  unsigned int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  int v234; // r11d
  int v235; // r10d
  int v236; // r11d
  int v237; // r10d
  unsigned int v238; // r11d
  int v239; // r10d
  unsigned int v240; // r11d
  int v241; // r10d
  int v242; // r11d
  int v243; // r11d
  int v244; // r10d
  int v245; // r11d
  int v246; // r10d
  int v247; // r11d
  int v248; // r10d
  int v249; // r11d
  unsigned int v250; // r14d
  HANDLE v251; // rax
  _DWORD *v252; // rax
  _DWORD *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rax
  HANDLE v256; // rax
  _OWORD *v257; // rax
  HANDLE v258; // rax
  _QWORD *v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  void *v262; // r12
  HANDLE v263; // rax
  void *v264; // r12
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  const void **v274; // r12
  unsigned int v275; // r9d
  int v276; // r14d
  unsigned int v277; // r9d
  unsigned int v278; // eax
  unsigned int v279; // esi
  HANDLE v280; // rax
  _DWORD *v281; // rsi
  void *v282; // rcx
  void *v283; // rcx
  HANDLE v284; // rax
  int v285; // eax
  unsigned int v286; // ecx
  unsigned int v287; // eax
  int v288; // eax
  unsigned int v289; // r9d
  unsigned int *v290; // rcx
  unsigned int v291; // r12d
  int v292; // r10d
  int v293; // r10d
  void *v294; // rax
  unsigned int *v295; // rcx
  unsigned int v296; // r12d
  unsigned int v297; // r9d
  int v298; // r10d
  int v299; // r10d
  void *v300; // rax
  unsigned int v301; // ecx
  unsigned int v302; // r11d
  unsigned int v303; // eax
  unsigned int v304; // esi
  HANDLE v305; // rax
  unsigned int *v306; // rax
  unsigned int *v307; // rsi
  FARPROC ProcAddress; // rax
  int v309; // eax
  unsigned __int64 v310; // rdx
  signed int LastError; // eax
  int v312; // r14d
  void *v313; // rsi
  HANDLE v314; // rax
  _QWORD *v315; // r12
  void *v316; // rsi
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  void *v329; // rsi
  HANDLE v330; // rax
  void *v331; // rsi
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // rsi
  HANDLE v335; // rax
  __int64 v336; // r11
  int v337; // r9d
  int *v338; // rax
  SIZE_T v339; // r13
  unsigned int *v340; // rcx
  unsigned int *v341; // r9
  SIZE_T v342; // r14
  unsigned int *v343; // rcx
  unsigned int v344; // r9d
  unsigned int *v345; // r10
  unsigned int v346; // r8d
  SIZE_T v347; // r12
  unsigned int v348; // ecx
  HANDLE v349; // rax
  _QWORD *v350; // rsi
  int v351; // r14d
  HANDLE v352; // rax
  void *v353; // rax
  char *v354; // r13
  HANDLE v355; // rax
  void *v356; // rax
  void *v357; // r14
  HANDLE v358; // rax
  void *v359; // rax
  void *v360; // r12
  HANDLE v361; // rax
  void *v362; // r12
  HANDLE v363; // rax
  void *v364; // r12
  HANDLE v365; // rax
  HANDLE v366; // rax
  _QWORD *v367; // rsi
  void *v368; // r12
  HANDLE v369; // rax
  void *v370; // r12
  HANDLE v371; // rax
  void *v372; // r12
  HANDLE v373; // rax
  HANDLE v374; // rax
  unsigned int v375; // r12d
  unsigned int v376; // eax
  unsigned __int64 v377; // r14
  void *v378; // rax
  void *v379; // rdx
  int v380; // r11d
  DirectUI *v381; // r13
  unsigned __int8 *v382; // r9
  _BYTE *v383; // rsi
  unsigned int v384; // r8d
  char v385; // r10
  int v386; // ebx
  int v387; // eax
  int v388; // ecx
  unsigned int v389; // r10d
  unsigned int v390; // r11d
  int v391; // eax
  int v392; // ecx
  int v393; // ebx
  char v394; // di
  _BYTE *v395; // r14
  char *v396; // rsi
  unsigned __int8 *v397; // rcx
  int v398; // ebx
  int v399; // r12d
  unsigned int v400; // r13d
  int v401; // r9d
  int v402; // r10d
  int v403; // r8d
  int v404; // eax
  int v405; // r8d
  unsigned int v406; // r11d
  int v407; // r10d
  unsigned int v408; // r11d
  int v409; // r10d
  int v410; // r11d
  unsigned int v411; // r10d
  int v412; // r11d
  int v413; // r10d
  int v414; // r11d
  unsigned int v415; // r10d
  int v416; // r11d
  int v417; // r10d
  unsigned int v418; // r11d
  int v419; // r10d
  int v420; // r11d
  int v421; // r10d
  int v422; // r11d
  int v423; // r10d
  int v424; // r11d
  int v425; // r10d
  int v426; // r11d
  unsigned int v427; // r10d
  int v428; // r11d
  unsigned int v429; // ecx
  int v430; // eax
  int v431; // r11d
  int v432; // ecx
  int v433; // r10d
  int v434; // r10d
  int v435; // r11d
  int v436; // r10d
  int v437; // r11d
  int v438; // r10d
  int v439; // r11d
  unsigned __int64 i; // rax
  DirectUI *v441; // rsi
  int v442; // r14d
  HANDLE v443; // rax
  unsigned int v444; // r10d
  __int64 v445; // r9
  __int64 v446; // r10
  void *v447; // r11
  void *v448; // rsi
  SIZE_T v449; // r13
  void *v450; // r12
  DirectUI *v451; // r9
  DirectUI *v452; // r11
  unsigned int *v453; // r9
  unsigned __int64 v454; // r11
  int v455; // eax
  __int64 v456; // r9
  unsigned int v457; // r10d
  HANDLE v458; // rax
  LPVOID v459; // rcx
  unsigned int v460; // r10d
  int v461; // r9d
  int v462; // r9d
  _QWORD *v463; // rax
  LPVOID v464; // rcx
  unsigned int v465; // r10d
  int v466; // r9d
  int v467; // r9d
  _DWORD *v468; // rax
  LPVOID v469; // rcx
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
  void *v488; // rbx
  HANDLE v489; // rax
  void *v490; // rbx
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  unsigned int v494; // ebx
  unsigned int *v495; // r9
  __int64 v496; // r9
  int v497; // r10d
  unsigned int v498; // r11d
  int v499; // eax
  _DWORD *v500; // r9
  _OWORD *v501; // rcx
  __int64 v502; // rdx
  unsigned int v503; // r10d
  LPVOID v504; // r11
  int v505; // r9d
  unsigned int *v506; // r10
  __int64 v507; // r10
  unsigned int v508; // r9d
  int v509; // r11d
  int v510; // eax
  _DWORD *v511; // r10
  _QWORD *v512; // rcx
  unsigned int v513; // r10d
  unsigned int *v514; // r10
  __int64 v515; // r10
  unsigned int v516; // r9d
  int v517; // r11d
  _DWORD *v518; // r10
  _QWORD *v519; // rax
  __int64 v520; // rcx
  unsigned int v521; // r9d
  LPVOID *v522; // r11
  LPVOID *v523; // r13
  unsigned __int64 v524; // rdx
  int v525; // esi
  unsigned int v526; // r9d
  void *v527; // r10
  void *v528; // r11
  unsigned int v529; // eax
  unsigned int v530; // esi
  HANDLE v531; // rax
  char *v532; // rax
  char *v533; // r12
  unsigned int v534; // r9d
  SIZE_T v535; // rcx
  HANDLE v536; // rax
  int v537; // esi
  DirectUI *v538; // r12
  int v539; // esi
  unsigned __int64 v540; // rsi
  char *v541; // rax
  unsigned __int8 *v542; // r9
  unsigned __int8 v543; // dl
  unsigned __int64 v544; // rcx
  char *v545; // rcx
  unsigned int v546; // r10d
  int v547; // r11d
  unsigned int v548; // eax
  int v549; // r11d
  char v550; // r10
  int v551; // edi
  int v552; // r8d
  int v553; // ecx
  unsigned int v554; // r11d
  unsigned int v555; // ecx
  unsigned int v556; // r8d
  _BYTE *v557; // rdi
  int v558; // ebx
  char v559; // r14
  _BYTE *v560; // rdx
  char *v561; // rdi
  unsigned __int8 *v562; // rcx
  int v563; // r13d
  int v564; // r12d
  int v565; // esi
  int v566; // r9d
  int v567; // r8d
  int v568; // r11d
  int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  unsigned int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  unsigned int v580; // r11d
  unsigned int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  unsigned int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  unsigned int v594; // r11d
  int v595; // r10d
  int v596; // r11d
  int v597; // r10d
  int v598; // r11d
  int v599; // r10d
  int v600; // r11d
  void *v601; // rcx
  unsigned int v602; // esi
  HANDLE v603; // rax
  _DWORD *v604; // rax
  _DWORD *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rax
  HANDLE v608; // rax
  _OWORD *v609; // rax
  HANDLE v610; // rax
  _QWORD *v611; // rax
  HANDLE v612; // rax
  HANDLE v613; // rax
  HANDLE v614; // rax
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  HANDLE v624; // rax
  const void **v625; // r12
  int v626; // esi
  unsigned int v627; // r9d
  void *v628; // r11
  unsigned int v629; // r9d
  unsigned int v630; // eax
  unsigned int v631; // ebx
  HANDLE v632; // rax
  _DWORD *v633; // rax
  void *v634; // rbx
  int v635; // eax
  void *v636; // rcx
  int v637; // eax
  void *v638; // rcx
  int v639; // eax
  HANDLE v640; // rax
  int v641; // eax
  unsigned int v642; // ecx
  unsigned int v643; // eax
  int v644; // eax
  unsigned int v645; // r9d
  unsigned int *v646; // rcx
  int v647; // ebx
  unsigned int v648; // r12d
  int v649; // ebx
  void *v650; // rax
  unsigned int v651; // ebx
  HANDLE v652; // rax
  _DWORD *v653; // rax
  _DWORD *v654; // rbx
  unsigned int *v655; // rcx
  int v656; // ebx
  unsigned int v657; // r12d
  unsigned int v658; // r9d
  int v659; // ebx
  void *v660; // rax
  unsigned int v661; // r10d
  unsigned int v662; // r11d
  unsigned int v663; // eax
  FARPROC v664; // rax
  int v665; // eax
  unsigned __int64 v666; // rdx
  signed int v667; // eax
  SIZE_T v668; // rcx
  _DWORD *v669; // r8
  unsigned int *v670; // r10
  SIZE_T v671; // rsi
  unsigned int *v672; // r8
  unsigned int v673; // r10d
  unsigned int *v674; // r11
  unsigned int v675; // r9d
  SIZE_T v676; // r12
  unsigned int v677; // r8d
  HANDLE v678; // rax
  _QWORD *v679; // rax
  _QWORD *v680; // rbx
  int v681; // esi
  HANDLE v682; // rax
  HANDLE v683; // rax
  const void *v684; // r13
  HANDLE v685; // rax
  void *v686; // rax
  const void *v687; // r13
  HANDLE v688; // rax
  void *v689; // rax
  void *v690; // rsi
  HANDLE v691; // rax
  void *v692; // rax
  void *v693; // r12
  HANDLE v694; // rax
  void *v695; // r12
  HANDLE v696; // rax
  void *v697; // r12
  HANDLE v698; // rax
  HANDLE v699; // rax
  _QWORD *v700; // rbx
  void *v701; // r12
  HANDLE v702; // rax
  void *v703; // r12
  HANDLE v704; // rax
  void *v705; // r12
  DirectUI *v706; // rbx
  unsigned int v707; // r12d
  __int64 v708; // rsi
  unsigned __int64 v709; // rsi
  char *v710; // rax
  SIZE_T v711; // rdx
  unsigned int v712; // r11d
  DirectUI *v713; // r9
  unsigned __int8 *v714; // rbx
  unsigned int v715; // r8d
  int v716; // r10d
  char v717; // di
  int v718; // eax
  int v719; // ecx
  unsigned int v720; // r10d
  unsigned int v721; // r11d
  unsigned int v722; // eax
  int v723; // ecx
  int v724; // r12d
  _BYTE *v725; // rdi
  char v726; // dl
  unsigned __int8 *v727; // r14
  int v728; // r12d
  _BYTE *v729; // r13
  SIZE_T v730; // rbx
  unsigned int v731; // esi
  int v732; // r9d
  int v733; // r8d
  int v734; // eax
  int v735; // r9d
  int v736; // r10d
  int v737; // r8d
  int v738; // r11d
  int v739; // r10d
  unsigned int v740; // r11d
  int v741; // r10d
  int v742; // r11d
  int v743; // r10d
  int v744; // r11d
  int v745; // r10d
  int v746; // r11d
  unsigned int v747; // r10d
  int v748; // r11d
  int v749; // r10d
  unsigned int v750; // r11d
  int v751; // r10d
  int v752; // r11d
  int v753; // r10d
  int v754; // r11d
  int v755; // r10d
  int v756; // r11d
  int v757; // r10d
  int v758; // r11d
  unsigned int v759; // r10d
  int v760; // r11d
  int v761; // ecx
  int v762; // eax
  int v763; // r11d
  int v764; // ecx
  int v765; // r10d
  int v766; // r10d
  int v767; // r11d
  int v768; // r10d
  int v769; // r11d
  int v770; // r10d
  int v771; // r11d
  unsigned __int64 j; // rax
  int v773; // edi
  HANDLE v774; // rax
  int v775; // esi
  unsigned int v776; // r10d
  __int64 v777; // r9
  __int64 v778; // r10
  void *v779; // r11
  const void *v780; // rbx
  SIZE_T v781; // rdi
  void *v782; // r12
  void *v783; // r9
  SIZE_T v784; // r11
  unsigned int *v785; // r9
  SIZE_T v786; // r11
  int v787; // eax
  __int64 v788; // r9
  unsigned int v789; // r10d
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  _QWORD *v793; // r12
  void *v794; // rbx
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  HANDLE v800; // rax
  void *v801; // rbx
  HANDLE v802; // rax
  void *v803; // rbx
  HANDLE v804; // rax
  void *v805; // rbx
  HANDLE v806; // rax
  void *v807; // rbx
  HANDLE v808; // rax
  void *v809; // rbx
  HANDLE v810; // rax
  HANDLE v811; // rax
  void *v812; // rbx
  HANDLE v813; // rax
  unsigned int *v814; // rbx
  unsigned int v815; // r9d
  int v816; // r10d
  int *v817; // r11
  int *v818; // rax
  __int64 v819; // r10
  int v820; // r9d
  int v821; // r9d
  _QWORD *v822; // r11
  _QWORD *v823; // rax
  unsigned int v824; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v826; // [rsp+40h] [rbp-C8h]
  __int64 v827; // [rsp+48h] [rbp-C0h] BYREF
  void *v828; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v829; // [rsp+58h] [rbp-B0h]
  size_t *v830; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v831; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD *v832; // [rsp+70h] [rbp-98h] BYREF
  size_t v833; // [rsp+78h] [rbp-90h] BYREF
  size_t Size; // [rsp+80h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v837; // [rsp+98h] [rbp-70h]
  unsigned int v838; // [rsp+A0h] [rbp-68h] BYREF
  size_t v839; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v840; // [rsp+B0h] [rbp-58h]
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v842; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v843; // [rsp+C8h] [rbp-40h] BYREF
  void *v844; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v845; // [rsp+D8h] [rbp-30h]
  unsigned int v846; // [rsp+DCh] [rbp-2Ch]
  unsigned int v847; // [rsp+E0h] [rbp-28h]
  LPVOID v848; // [rsp+E8h] [rbp-20h]
  void *v849; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v850; // [rsp+F8h] [rbp-10h]
  unsigned int v851; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v852; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v853; // [rsp+104h] [rbp-4h]
  LPVOID v854; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v855[2]; // [rsp+110h] [rbp+8h]
  int v856; // [rsp+120h] [rbp+18h]
  unsigned int v857; // [rsp+124h] [rbp+1Ch]
  unsigned int v858; // [rsp+128h] [rbp+20h]
  unsigned int v859; // [rsp+12Ch] [rbp+24h]
  unsigned int v860; // [rsp+130h] [rbp+28h]
  unsigned int v861; // [rsp+134h] [rbp+2Ch]
  unsigned int v862; // [rsp+138h] [rbp+30h] BYREF
  DirectUI *v863; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v864; // [rsp+148h] [rbp+40h]
  unsigned int v865; // [rsp+14Ch] [rbp+44h]
  unsigned int v866; // [rsp+150h] [rbp+48h]
  unsigned int v867; // [rsp+154h] [rbp+4Ch]
  unsigned int v868; // [rsp+158h] [rbp+50h]
  unsigned int v869; // [rsp+160h] [rbp+58h]
  unsigned int v870; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v871; // [rsp+16Ch] [rbp+64h]
  int v872; // [rsp+170h] [rbp+68h]
  DirectUI *v873; // [rsp+178h] [rbp+70h]
  LPVOID v874; // [rsp+180h] [rbp+78h]
  DirectUI *v875; // [rsp+188h] [rbp+80h]
  int v876; // [rsp+190h] [rbp+88h]
  unsigned int v877; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v878; // [rsp+198h] [rbp+90h]
  unsigned int v879; // [rsp+19Ch] [rbp+94h]
  unsigned int v880; // [rsp+1A0h] [rbp+98h]
  unsigned int v881; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v882; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v883; // [rsp+1ACh] [rbp+A4h]
  unsigned int v884; // [rsp+1B0h] [rbp+A8h]
  LPVOID v885; // [rsp+1B8h] [rbp+B0h]
  LPVOID v886; // [rsp+1C0h] [rbp+B8h]
  LPVOID v887[2]; // [rsp+1C8h] [rbp+C0h]
  int v888; // [rsp+1D8h] [rbp+D0h]
  int v889; // [rsp+1E0h] [rbp+D8h]
  int v890; // [rsp+1E4h] [rbp+DCh]
  int v891; // [rsp+1E8h] [rbp+E0h]
  int v892; // [rsp+1ECh] [rbp+E4h]
  int v893; // [rsp+1F0h] [rbp+E8h]
  int v894; // [rsp+1F4h] [rbp+ECh]
  unsigned int *v895; // [rsp+1F8h] [rbp+F0h] BYREF
  int v896; // [rsp+200h] [rbp+F8h]
  int v897; // [rsp+208h] [rbp+100h]
  int v898; // [rsp+210h] [rbp+108h]
  int v899; // [rsp+214h] [rbp+10Ch]
  LPVOID v900; // [rsp+218h] [rbp+110h]
  LPVOID v901; // [rsp+220h] [rbp+118h]
  unsigned int v902; // [rsp+228h] [rbp+120h]
  int v903; // [rsp+22Ch] [rbp+124h]
  unsigned __int64 v904; // [rsp+230h] [rbp+128h]
  int v905; // [rsp+238h] [rbp+130h]
  int v906; // [rsp+23Ch] [rbp+134h]
  int v907; // [rsp+240h] [rbp+138h]
  int v908; // [rsp+244h] [rbp+13Ch]
  unsigned int v909; // [rsp+248h] [rbp+140h]
  int v910; // [rsp+24Ch] [rbp+144h]
  unsigned int v911; // [rsp+250h] [rbp+148h]
  LPWSTR lpBuffer; // [rsp+258h] [rbp+150h]
  unsigned __int64 v913; // [rsp+260h] [rbp+158h]
  void *v914; // [rsp+268h] [rbp+160h]
  unsigned int v915; // [rsp+270h] [rbp+168h]
  _OWORD *v916; // [rsp+278h] [rbp+170h]
  _QWORD *v917; // [rsp+280h] [rbp+178h]
  unsigned __int64 v918; // [rsp+288h] [rbp+180h]
  unsigned __int64 v919; // [rsp+290h] [rbp+188h]
  void *v920; // [rsp+298h] [rbp+190h]
  void *v921; // [rsp+2A0h] [rbp+198h]
  HMODULE phModule; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v923; // [rsp+2B0h] [rbp+1A8h]
  int v924; // [rsp+2B4h] [rbp+1ACh]
  int v925; // [rsp+2B8h] [rbp+1B0h]
  int *v926; // [rsp+2C0h] [rbp+1B8h]
  _QWORD *v927; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v928; // [rsp+2D0h] [rbp+1C8h]
  void *v929; // [rsp+2D8h] [rbp+1D0h]
  unsigned int *v930; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v931; // [rsp+2E8h] [rbp+1E0h]
  __int64 v932; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v933; // [rsp+2F8h] [rbp+1F0h]
  _QWORD *v934; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v935; // [rsp+308h] [rbp+200h]
  unsigned __int64 v936; // [rsp+310h] [rbp+208h]
  unsigned __int64 v937; // [rsp+318h] [rbp+210h]
  int v938; // [rsp+320h] [rbp+218h]
  void *v939; // [rsp+328h] [rbp+220h]
  void *v940; // [rsp+330h] [rbp+228h]
  HMODULE hModule; // [rsp+338h] [rbp+230h] BYREF
  int v942; // [rsp+340h] [rbp+238h]
  _QWORD v943[2]; // [rsp+348h] [rbp+240h] BYREF
  int v944; // [rsp+358h] [rbp+250h]
  unsigned int v945; // [rsp+35Ch] [rbp+254h]
  int v946; // [rsp+360h] [rbp+258h]
  _QWORD v947[2]; // [rsp+368h] [rbp+260h] BYREF
  int v948; // [rsp+378h] [rbp+270h]
  unsigned int v949; // [rsp+37Ch] [rbp+274h]
  int v950; // [rsp+380h] [rbp+278h]
  __int64 v951; // [rsp+388h] [rbp+280h]
  _OWORD *v952; // [rsp+390h] [rbp+288h]
  __int64 v953; // [rsp+398h] [rbp+290h]
  SIZE_T v954; // [rsp+3A0h] [rbp+298h]
  __int64 *v955; // [rsp+3A8h] [rbp+2A0h]
  __int64 v956; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v957; // [rsp+3B8h] [rbp+2B0h]
  __int64 v958; // [rsp+3C0h] [rbp+2B8h]
  int *v959; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v960; // [rsp+3D0h] [rbp+2C8h]
  __int64 v961; // [rsp+3D8h] [rbp+2D0h]
  __int64 *v962; // [rsp+3E0h] [rbp+2D8h]
  _OWORD *v963; // [rsp+3E8h] [rbp+2E0h]
  void *v964; // [rsp+3F0h] [rbp+2E8h] BYREF
  unsigned int v965; // [rsp+3F8h] [rbp+2F0h] BYREF
  unsigned int v966; // [rsp+3FCh] [rbp+2F4h]
  WCHAR v967[128]; // [rsp+408h] [rbp+300h] BYREF
  WCHAR Buffer[128]; // [rsp+508h] [rbp+400h] BYREF

  LODWORD(v1) = 0;
  lpBuffer = a1;
  v966 = 0;
  v2 = a1;
  v895 = 0LL;
  v894 = 0;
  v881 = 0;
  v842 = 0LL;
  v872 = 0;
  v880 = 0;
  v914 = LocalAlloc(0x40u, 4uLL);
  v3 = v914;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v842);
  v4 = 1;
  if ( !v3 )
  {
    v842 = 0LL;
    v5 = -2147024882;
    goto LABEL_1009;
  }
  v842 = (SIZE_T)v3;
  v874 = 0LL;
  *(_OWORD *)v855 = 0LL;
  v916 = &unk_1806FFBE0;
  v9 = 0LL;
  lpMem = 0LL;
  v876 = 0;
  v856 = 0;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v838 = -1;
  v12 = v11;
  if ( v11 )
  {
    v13 = v916;
    v832 = v12;
    *v12 = *v916;
    v12[1] = v13[1];
    v12[2] = v13[2];
    v12[3] = v13[3];
    v12[4] = v13[4];
    v12[5] = v13[5];
    v12[6] = v13[6];
    v12[7] = v13[7];
    v12[8] = v13[8];
    v12[9] = v13[9];
    v917 = &unk_1806FFB28;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v16 = v15;
    if ( !v15 )
      goto LABEL_60;
    v874 = v15;
    *v15 = *v917;
    v913 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4LL, 4LL, &v827);
    v18 = v850;
    v5 = v17;
    LODWORD(v826) = v17;
    if ( v17 >= 0 )
      v18 = v827;
    v850 = v18;
    if ( v17 < 0 )
      goto LABEL_118;
    v19 = RtlUIntAdd(0LL, v18, &dwBytes);
    v5 = v19 | 0x10000000;
    LODWORD(v826) = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_118;
    v21 = RtlUIntAdd(v20, 160LL, &v827);
    LODWORD(v826) = v21;
    v5 = v21;
    if ( v21 >= 0 )
      v22 = v827;
    v850 = v22;
    if ( v21 < 0 )
      goto LABEL_118;
    v23 = RtlUIntAdd((unsigned int)dwBytes, v22, &dwBytes);
    v5 = v25 | v23;
    LODWORD(v826) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_118;
    v26 = RtlUIntAdd(v24, v24 + 4, &v827);
    LODWORD(v826) = v26;
    v5 = v26;
    if ( v26 >= 0 )
      v27 = v827;
    v850 = v27;
    if ( v26 < 0 )
      goto LABEL_118;
    v28 = RtlUIntAdd((unsigned int)dwBytes, v27, &dwBytes);
    v5 = v30 | v28;
    LODWORD(v826) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_118;
    v31 = RtlUIntAdd(v29, v29 + 4, &v827);
    LODWORD(v826) = v31;
    v5 = v31;
    if ( v31 >= 0 )
      v32 = v827;
    v850 = v32;
    if ( v31 < 0 )
      goto LABEL_118;
    v33 = RtlUIntAdd((unsigned int)dwBytes, v32, &dwBytes);
    v5 = v35 | v33;
    LODWORD(v826) = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_118;
    if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v34, &pcchLength) < 0 )
      goto LABEL_116;
    v37 = RtlUIntAdd(v36, (unsigned int)(2 * (pcchLength + 1)), &v827);
    LODWORD(v826) = v37;
    v5 = v37;
    if ( v37 >= 0 )
      v38 = v827;
    v850 = v38;
    if ( v37 < 0 )
      goto LABEL_118;
    v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
    v5 = v39 | 0x10000000;
    LODWORD(v826) = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_118;
    v41 = RtlUIntAdd(v40, v40, &v827);
    LODWORD(v826) = v41;
    v5 = v41;
    if ( v41 >= 0 )
      v42 = v827;
    v850 = v42;
    if ( v41 < 0 )
      goto LABEL_118;
    v43 = RtlUIntAdd((unsigned int)dwBytes, v42, &dwBytes);
    v5 = v45 | v43;
    LODWORD(v826) = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_118;
    v46 = RtlUIntAdd(v44, v44, &v827);
    LODWORD(v826) = v46;
    v5 = v46;
    if ( v46 >= 0 )
      v47 = v827;
    v850 = v47;
    if ( v46 < 0 )
      goto LABEL_118;
    v48 = RtlUIntAdd((unsigned int)dwBytes, v47, &dwBytes);
    v5 = v49 | v48;
    LODWORD(v826) = v49 | v48;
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
      LODWORD(v826) = v5;
      goto LABEL_118;
    }
    lpMem = v52;
    LODWORD(Size) = 0;
    v896 = 0;
    v5 = RtlULongLongAdd(v52, 4LL, &v844);
    LODWORD(v826) = v5;
    if ( v5 < 0 )
      goto LABEL_118;
    if ( v54 + 2 > (unsigned int *)((char *)v54 + HIDWORD(Size)) )
      goto LABEL_115;
    v56 = v844;
    *v54 = v55;
    *v56 = v896;
    v57 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v61 = (unsigned int *)lpMem;
      v833 = (size_t)lpMem;
      if ( v57 )
      {
        while ( 1 )
        {
          v62 = RtlUIntAdd(4LL, *v61, &v827);
          LODWORD(v826) = v62;
          v5 = v62;
          if ( v62 >= 0 )
            v64 = v827;
          v857 = v64;
          if ( v62 < 0 )
            break;
          LODWORD(v826) = RtlULongLongAdd(v63, v64, &v833);
          v5 = v826;
          if ( (v826 & 0x80000000) != 0LL )
            break;
          v61 = (unsigned int *)v833;
          if ( v65 + 1 >= (unsigned int)Size )
            goto LABEL_67;
        }
        v59 = 4;
      }
      else
      {
LABEL_67:
        LODWORD(v826) = RtlULongLongAdd(v61, 4LL, &v844);
        v5 = v826;
        if ( (v826 & 0x80000000) == 0LL )
        {
          if ( v66 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_115;
          v67 = v844;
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
      v58 = RtlUIntAdd(v55, 160LL, &v827);
      v60 = v857;
      v5 = v58;
      LODWORD(v826) = v58;
      if ( v58 >= 0 )
        v60 = (unsigned int)v827;
      v857 = v60;
      if ( v58 >= 0 )
      {
        LODWORD(v826) = RtlUIntAdd(HIDWORD(Size), v60, (char *)&Size + 4);
        v5 = v826;
        if ( (v826 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_72:
          if ( !lpMem )
          {
            v69 = RtlUIntAdd(v59, 8LL, &v827);
            v71 = v858;
            v5 = v69;
            LODWORD(v826) = v69;
            if ( v69 >= 0 )
              v71 = (unsigned int)v827;
            v858 = v71;
            if ( v69 >= 0 )
            {
              LODWORD(v826) = RtlUIntAdd(HIDWORD(Size), v71, (char *)&Size + 4);
              v5 = v826;
              if ( (v826 & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
LABEL_90:
                v918 = v913;
                if ( !lpMem )
                {
                  v80 = RtlUIntAdd(v70, 8LL, &v827);
                  v81 = v859;
                  v5 = v80;
                  LODWORD(v826) = v80;
                  if ( v80 >= 0 )
                    v81 = (unsigned int)v827;
                  v859 = v81;
                  if ( v80 >= 0 )
                  {
                    LODWORD(v826) = RtlUIntAdd(HIDWORD(Size), v81, (char *)&Size + 4);
                    v5 = v826;
                    if ( (v826 & 0x80000000) == 0LL )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_106;
                    }
                  }
                  goto LABEL_105;
                }
                v82 = (unsigned int *)lpMem;
                v833 = (size_t)lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v83 = RtlUIntAdd(4LL, *v82, &v827);
                    LODWORD(v826) = v83;
                    v5 = v83;
                    if ( v83 >= 0 )
                      v85 = v827;
                    v859 = v85;
                    if ( v83 < 0 )
                      break;
                    LODWORD(v826) = RtlULongLongAdd(v84, v85, &v833);
                    v5 = v826;
                    if ( (v826 & 0x80000000) != 0LL )
                      break;
                    v82 = (unsigned int *)v833;
                    if ( v86 + 1 >= (unsigned int)Size )
                      goto LABEL_102;
                  }
LABEL_105:
                  if ( v5 >= 0 )
                  {
LABEL_106:
                    if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v81, &v833) >= 0 )
                    {
                      LODWORD(v826) = RtlULongLongAdd(v833, 1LL, &v833);
                      v5 = v826;
                      if ( (v826 & 0x80000000) == 0LL )
                      {
                        if ( 2 * (_DWORD)v833 )
                        {
                          if ( lpMem )
                          {
                            v91 = (unsigned int *)lpMem;
                            v833 = (size_t)lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v92 = RtlUIntAdd(4LL, *v91, &v827);
                                LODWORD(v826) = v92;
                                v5 = v92;
                                if ( v92 >= 0 )
                                  v94 = v827;
                                v868 = v94;
                                if ( v92 < 0 )
                                  break;
                                LODWORD(v826) = RtlULongLongAdd(v93, v94, &v833);
                                v5 = v826;
                                if ( (v826 & 0x80000000) != 0LL )
                                  break;
                                v91 = (unsigned int *)v833;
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
                              LODWORD(v826) = RtlULongLongAdd(v91, 4LL, &v844);
                              v5 = v826;
                              if ( (v826 & 0x80000000) == 0LL )
                              {
                                if ( (char *)v95 + v96 + 4 <= (char *)lpMem + HIDWORD(Size) )
                                {
                                  v97 = v844;
                                  *v95 = v96;
                                  memcpy_0(v97, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v96);
                                  LODWORD(Size) = Size + 1;
                                }
                                else
                                {
                                  v5 = -1073741789;
                                  LODWORD(v826) = -1073741789;
                                }
                              }
                            }
                          }
                          else
                          {
                            v89 = RtlUIntAdd(4LL, (unsigned int)(2 * v833), &v827);
                            v90 = v868;
                            v5 = v89;
                            LODWORD(v826) = v89;
                            if ( v89 >= 0 )
                              v90 = (unsigned int)v827;
                            v868 = v90;
                            if ( v89 >= 0 )
                            {
                              LODWORD(v826) = RtlUIntAdd(HIDWORD(Size), v90, (char *)&Size + 4);
                              v5 = v826;
                              if ( (v826 & 0x80000000) == 0LL )
                              {
                                LODWORD(Size) = Size + 1;
                                v5 = 0;
                                LODWORD(v826) = 0;
                              }
                            }
                          }
                        }
                        else
                        {
                          v5 = -1073741811;
                          LODWORD(v826) = -1073741811;
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_148;
                      v897 = v872;
                      if ( lpMem )
                      {
                        v101 = (unsigned int *)lpMem;
                        v833 = (size_t)lpMem;
                        if ( (_DWORD)Size )
                        {
                          while ( 1 )
                          {
                            v102 = RtlUIntAdd(4LL, *v101, &v827);
                            LODWORD(v826) = v102;
                            v5 = v102;
                            if ( v102 >= 0 )
                              v104 = v827;
                            v866 = v104;
                            if ( v102 < 0 )
                              break;
                            LODWORD(v826) = RtlULongLongAdd(v103, v104, &v833);
                            v5 = v826;
                            if ( (v826 & 0x80000000) != 0LL )
                              break;
                            v101 = (unsigned int *)v833;
                            if ( v105 + 1 >= (unsigned int)Size )
                              goto LABEL_144;
                          }
                          v99 = 4;
                        }
                        else
                        {
LABEL_144:
                          LODWORD(v826) = RtlULongLongAdd(v101, 4LL, &v844);
                          v5 = v826;
                          if ( (v826 & 0x80000000) == 0LL )
                          {
                            if ( v106 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                              goto LABEL_147;
                            v107 = v844;
                            *v106 = v99;
                            *v107 = v897;
                            LODWORD(Size) = Size + 1;
                          }
                        }
                      }
                      else
                      {
                        v98 = RtlUIntAdd(4LL, 4LL, &v827);
                        v100 = v866;
                        v5 = v98;
                        LODWORD(v826) = v98;
                        if ( v98 >= 0 )
                          v100 = (unsigned int)v827;
                        v866 = v100;
                        if ( v98 >= 0 )
                        {
                          LODWORD(v826) = RtlUIntAdd(HIDWORD(Size), v100, (char *)&Size + 4);
                          v5 = v826;
                          if ( (v826 & 0x80000000) == 0LL )
                          {
                            LODWORD(Size) = Size + 1;
LABEL_178:
                            v869 = v99;
                            if ( !lpMem )
                            {
                              v144 = RtlUIntAdd(v99, v99, &v827);
                              v146 = v865;
                              v5 = v144;
                              LODWORD(v826) = v144;
                              if ( v144 >= 0 )
                                v146 = (unsigned int)v827;
                              v865 = v146;
                              if ( v144 >= 0 )
                              {
                                LODWORD(v826) = RtlUIntAdd(HIDWORD(Size), v146, (char *)&Size + 4);
                                v5 = v826;
                                if ( (v826 & 0x80000000) == 0LL )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_196;
                                }
                              }
                              goto LABEL_195;
                            }
                            v147 = (unsigned int *)lpMem;
                            v833 = (size_t)lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v148 = RtlUIntAdd(4LL, *v147, &v827);
                                LODWORD(v826) = v148;
                                v5 = v148;
                                if ( v148 >= 0 )
                                  v151 = v827;
                                v865 = v151;
                                if ( v148 < 0 )
                                  break;
                                LODWORD(v826) = RtlULongLongAdd(v150, v151, &v833);
                                v5 = v826;
                                if ( (v826 & 0x80000000) != 0LL )
                                {
                                  v145 = 4;
                                  goto LABEL_195;
                                }
                                v147 = (unsigned int *)v833;
                                if ( v152 + 1 >= (unsigned int)Size )
                                  goto LABEL_190;
                              }
                              v145 = v149;
LABEL_195:
                              if ( v5 >= 0 )
                              {
LABEL_196:
                                v155 = RtlUIntAdd(v145, v145, &v827);
                                v157 = v853;
                                v5 = v155;
                                LODWORD(v826) = v155;
                                if ( v155 >= 0 )
                                  v157 = v827;
                                v853 = v157;
                                if ( v155 < 0 )
                                  goto LABEL_221;
                                LODWORD(dwBytes) = v157;
                                v158 = RtlUIntAdd(v156, 8LL, &v827);
                                LODWORD(v826) = v158;
                                v160 = v159;
                                v5 = v158;
                                if ( v158 >= 0 )
                                  v160 = v827;
                                v853 = v160;
                                if ( v158 < 0 )
                                  goto LABEL_221;
                                LODWORD(v826) = RtlUIntAdd(v159, v160, &dwBytes);
                                v5 = v826;
                                if ( (v826 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v162 = RtlUIntAdd(v161, v161, &v827);
                                LODWORD(v826) = v162;
                                v5 = v162;
                                if ( v162 >= 0 )
                                  v163 = v827;
                                v853 = v163;
                                if ( v162 < 0 )
                                  goto LABEL_221;
                                LODWORD(v826) = RtlUIntAdd((unsigned int)dwBytes, v163, &dwBytes);
                                v5 = v826;
                                if ( (v826 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v165 = RtlUIntAdd(v164, v164, &v827);
                                LODWORD(v826) = v165;
                                v5 = v165;
                                if ( v165 >= 0 )
                                  v166 = v827;
                                v853 = v166;
                                if ( v165 < 0 )
                                  goto LABEL_221;
                                LODWORD(v826) = RtlUIntAdd((unsigned int)dwBytes, v166, &dwBytes);
                                v5 = v826;
                                if ( (v826 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v168 = RtlUIntAdd(v167, v167, &v827);
                                LODWORD(v826) = v168;
                                v5 = v168;
                                if ( v168 >= 0 )
                                  v169 = v827;
                                v853 = v169;
                                if ( v168 < 0 )
                                  goto LABEL_221;
                                LODWORD(v826) = RtlUIntAdd((unsigned int)dwBytes, v169, &dwBytes);
                                v5 = v826;
                                if ( (v826 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v171 = RtlUIntAdd(v170, v170, &v827);
                                LODWORD(v826) = v171;
                                v5 = v171;
                                if ( v171 >= 0 )
                                  v172 = v827;
                                v853 = v172;
                                if ( v171 < 0 )
                                {
LABEL_221:
                                  v173 = v869;
                                }
                                else
                                {
                                  v5 = RtlUIntAdd((unsigned int)dwBytes, v172, &dwBytes);
                                  LODWORD(v826) = v5;
                                  v173 = v869;
                                  if ( v5 >= 0 )
                                    v173 = dwBytes;
                                }
                                v847 = v173;
                                if ( v5 < 0 )
                                  goto LABEL_148;
                                v837 = 0LL;
                                v174 = 0;
                                v886 = 0LL;
                                v833 = 0LL;
                                v175 = 0LL;
                                LODWORD(v827) = 0;
                                v848 = 0LL;
                                v845 = 0;
                                v830 = 0LL;
                                v854 = 0LL;
                                v860 = 0;
                                v919 = __rdtsc();
                                v851 = 8;
                                v178 = RtlUIntAdd(8LL, HIDWORD(Size), &v851);
                                if ( v178 >= 0 )
                                {
                                  v179 = (v851 + 7) & 0xFFFFFFF8;
                                  if ( v179 >= v851 )
                                  {
                                    v851 = (v851 + 7) & 0xFFFFFFF8;
                                    v180 = v179;
                                    v181 = GetProcessHeap();
                                    v182 = HeapAlloc(v181, 8u, v180);
                                    if ( v182 )
                                    {
                                      v828 = v182;
                                      *v182 = Size;
                                      v178 = RtlULongLongAdd(v182, 4LL, &v828);
                                      if ( v178 < 0
                                        || (v184 = v828,
                                            *(_DWORD *)v828 = HIDWORD(Size),
                                            v178 = RtlULongLongAdd(v184, v183, &v828),
                                            v178 < 0) )
                                      {
                                        v177 = 0LL;
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v182 + v851 - 8) = v919;
                                        memcpy_0(v828, lpMem, HIDWORD(Size));
                                        v837 = v182;
                                        v177 = v182;
                                        v182 = 0LL;
                                        v174 = v851;
                                      }
                                      if ( v182 )
                                      {
                                        v185 = GetProcessHeap();
                                        HeapFree(v185, 0, v182);
                                        v177 = v837;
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
                                LODWORD(v826) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_379;
                                v900 = 0LL;
                                v186 = 0LL;
                                Src = 0LL;
                                if ( v177 )
                                {
                                  v188 = v174;
                                  v826 = v174;
                                  if ( v174
                                    && (v189 = DirectUI::HAlloc((DirectUI *)(v174 + 8LL), v176),
                                        v828 = v189,
                                        (v190 = v189) != 0LL) )
                                  {
                                    v191 = (unsigned __int8 *)v837;
                                    v192 = 0;
                                    LOBYTE(v829) = 0;
                                    v193 = 0LL;
                                    if ( v188 )
                                    {
                                      do
                                        v192 ^= *((_BYTE *)v837 + v193++);
                                      while ( v193 < v188 );
                                      LOBYTE(v829) = v192;
                                    }
                                    v194 = v189;
                                    v964 = (void *)0xC81ECB17B1B54A58LL;
                                    v831 = 0LL;
                                    v195 = -1;
                                    v196 = 0;
                                    v197 = v188 & 7;
                                    if ( (v188 & 7) != 0 )
                                    {
                                      v831 = 0LL;
                                      v198 = 0;
                                      v199 = 0;
                                      v200 = 56;
                                      do
                                      {
                                        v201 = *v191++;
                                        if ( v199 >= 4 )
                                        {
                                          v202 = HIDWORD(v831);
                                          v198 |= v201 << v200;
                                        }
                                        else
                                        {
                                          v202 = (v201 << (v200 - 32)) | HIDWORD(v831);
                                          HIDWORD(v831) = v202;
                                        }
                                        ++v199;
                                        v200 -= 8;
                                      }
                                      while ( v199 < (int)v197 );
                                      LODWORD(v831) = v198;
                                      v196 = v202 ^ 0xB17A307A;
                                      v203 = v198 ^ 0x42F6B18D;
                                      v204 = 0;
                                      v205 = v202 ^ 0xB17A307A;
                                      v206 = v203;
                                      if ( (v188 & 7) != 0 )
                                      {
                                        do
                                        {
                                          pcchLength = (size_t)(v194 + 1);
                                          if ( v204 >= 4 )
                                          {
                                            v206 = __ROL4__(v206, 8);
                                            v207 = v206;
                                          }
                                          else
                                          {
                                            v205 = __ROL4__(v205, 8);
                                            v207 = v205;
                                          }
                                          *v194 = v207;
                                          ++v204;
                                          v194 = (_BYTE *)pcchLength;
                                        }
                                        while ( v204 < (int)v197 );
                                      }
                                      if ( v197 <= 4 )
                                      {
                                        v195 = 0;
                                        if ( v197 < 4 )
                                          v196 = v196 >> (8 * (4 - v197)) << (8 * (4 - v197));
                                      }
                                      else
                                      {
                                        v195 = v203 >> (8 * (8 - v197)) << (8 * (8 - v197));
                                      }
                                      v190 = (char *)v828;
                                    }
                                    pcchLength = v188 >> 3;
                                    if ( v188 >> 3 )
                                    {
                                      v208 = v194 + 7;
                                      v209 = pcchLength;
                                      v210 = v191 + 2;
                                      v211 = v831;
                                      v212 = HIDWORD(v831);
                                      v213 = WORD2(v964);
                                      LODWORD(dwBytes) = WORD1(v964);
                                      do
                                      {
                                        v214 = v210[1] | ((*v210 | ((*(v210 - 1) | (*(v210 - 2) << 8)) << 8)) << 8);
                                        v215 = v210[5] | ((v210[4] | ((v210[3] | (v210[2] << 8)) << 8)) << 8);
                                        pcchLength = (size_t)(v210 + 8);
                                        v216 = v215 ^ v195;
                                        v217 = HIDWORD(v964) ^ v214 ^ (v216 - 19032) ^ v196;
                                        v218 = (__ROR4__(v217, 7) + WORD1(v964) * __ROR4__(HIDWORD(v964) ^ v217, 15)) ^ v216;
                                        v219 = (v213 * __ROR4__(v218 - 1313519016, 9) - __ROR4__(v218, 10)) ^ v217;
                                        v220 = (__ROL4__(v219, 5) + HIWORD(v964) * __ROL4__(v219 ^ v213, 4)) ^ v218;
                                        v221 = (HIDWORD(v964) - (v220 ^ 0xB1B54A58)) ^ v219;
                                        v222 = (WORD1(v964) * (v221 - 19032) - (v221 >> 6)) ^ v220;
                                        v223 = (19032 * (v213 ^ __ROR4__(v222, 15))) ^ v221;
                                        v224 = (v213 * (HIWORD(v964) + __ROR4__(~v223, 3))) ^ v222;
                                        v225 = (v224 - 19032 - HIDWORD(v964)) ^ v223;
                                        v226 = (dwBytes * (v225 ^ HIWORD(v964))) ^ __ROR4__(v225, 10) ^ v224;
                                        v227 = __ROR4__(v226, 3) ^ (v213 * __ROL4__(v226 ^ 0x4A58, 6)) ^ v225;
                                        v228 = (19032 * (__ROR4__(v227, 15) - HIWORD(v964))) ^ v226;
                                        v229 = (v228 >> 15) ^ (19032 * __ROL4__(v228 - v213, 3)) ^ (v228 >> 1) ^ (19032 * (v228 ^ HIWORD(v964))) ^ v227;
                                        v230 = (WORD1(v964) * (v229 - v213) - (v229 >> 13)) ^ v228;
                                        v231 = __ROR4__(v230, 11) ^ (v213 * __ROR4__(-1313519016 - v230, 9)) ^ v229;
                                        v232 = (v231 + 1313519016 - HIWORD(v964)) ^ v230;
                                        v233 = (19032 * (v232 ^ WORD1(v964)) - __ROR4__(v232, 7)) ^ v231;
                                        v234 = (WORD1(v964) * __ROL4__(v233 ^ HIWORD(v964), 4) - __ROR4__(v233, 16)) ^ v232;
                                        v235 = (__ROR4__(v234, 4) + v213 * __ROR4__(-1313519016 - v234, 10)) ^ v233;
                                        v236 = __ROR4__(v235, 9) ^ (HIWORD(v964) * __ROR4__(v235 + 1313519016, 4)) ^ v234;
                                        v237 = (19032 * __ROL4__(HIDWORD(v964) ^ v236, 8) - __ROL4__(v236, 2)) ^ v235;
                                        v238 = (WORD1(v964) * __ROR4__(HIDWORD(v964) - v237, 11) - __ROR4__(v237, 12)) ^ v236;
                                        v239 = (v238 >> 8) ^ (v213 * (WORD1(v964) ^ v238)) ^ v237;
                                        v210 += 8;
                                        v240 = v239 ^ v238 ^ 0xB1B54A58;
                                        v241 = v212 ^ v239;
                                        v242 = HIDWORD(v964) ^ v240;
                                        v212 = v214;
                                        *(v208 - 4) = v241;
                                        v243 = v211 ^ v242;
                                        *v208 = v243;
                                        v211 = v215;
                                        v244 = __ROR4__(v241, 8);
                                        *(v208 - 5) = v244;
                                        v208 += 8;
                                        v245 = __ROR4__(v243, 8);
                                        *(v208 - 9) = v245;
                                        v246 = __ROR4__(v244, 8);
                                        *(v208 - 14) = v246;
                                        v247 = __ROR4__(v245, 8);
                                        *(v208 - 10) = v247;
                                        v248 = __ROR4__(v246, 8);
                                        v249 = __ROR4__(v247, 8);
                                        *(v208 - 15) = v248;
                                        *(v208 - 11) = v249;
                                        v195 = __ROR4__(v249, 8);
                                        v196 = __ROR4__(v248, 8);
                                        --v209;
                                      }
                                      while ( v209 );
                                      v192 = v829;
                                      v186 = Src;
                                      v188 = v826;
                                      v190 = (char *)v828;
                                    }
                                    v250 = v188 + 8;
                                    *(_QWORD *)&v190[v188] = v192;
                                    v900 = v190;
                                    v957 = v188 + 8;
                                    v962 = &qword_1806FFB30;
                                    v951 = 8LL;
                                    v953 = 160LL;
                                    v952 = xmmword_1806FFB40;
                                    v251 = GetProcessHeap();
                                    v252 = HeapAlloc(v251, 8u, 0x30uLL);
                                    v253 = v252;
                                    if ( v252 )
                                    {
                                      *v252 = v250;
                                      v254 = GetProcessHeap();
                                      v255 = HeapAlloc(v254, 8u, v250);
                                      if ( !v255 )
                                        goto LABEL_269;
                                      *((_QWORD *)v253 + 1) = v255;
                                      memcpy_0(v255, v190, v250);
                                      v253[4] = 160;
                                      v256 = GetProcessHeap();
                                      v257 = HeapAlloc(v256, 8u, 0xA0uLL);
                                      if ( !v257 )
                                        goto LABEL_269;
                                      *((_QWORD *)v253 + 3) = v257;
                                      *v257 = xmmword_1806FFB40[0];
                                      v257[1] = xmmword_1806FFB40[1];
                                      v257[2] = xmmword_1806FFB40[2];
                                      v257[3] = xmmword_1806FFB40[3];
                                      v257[4] = xmmword_1806FFB40[4];
                                      v257[5] = xmmword_1806FFB40[5];
                                      v257[6] = xmmword_1806FFB40[6];
                                      v257[7] = xmmword_1806FFB40[7];
                                      v257[8] = xmmword_1806FFB40[8];
                                      v257[9] = xmmword_1806FFB40[9];
                                      v253[8] = 8;
                                      v258 = GetProcessHeap();
                                      v259 = HeapAlloc(v258, 8u, 8uLL);
                                      if ( v259 )
                                      {
                                        *((_QWORD *)v253 + 5) = v259;
                                        v186 = v253;
                                        *v259 = qword_1806FFB30;
                                        v187 = 0;
                                        v253 = 0LL;
                                      }
                                      else
                                      {
LABEL_269:
                                        v187 = -1073741801;
                                      }
                                      if ( v253 )
                                      {
                                        v260 = (void *)*((_QWORD *)v253 + 1);
                                        if ( v260 )
                                        {
                                          v261 = GetProcessHeap();
                                          HeapFree(v261, 0, v260);
                                          *((_QWORD *)v253 + 1) = 0LL;
                                        }
                                        v262 = (void *)*((_QWORD *)v253 + 3);
                                        if ( v262 )
                                        {
                                          v263 = GetProcessHeap();
                                          HeapFree(v263, 0, v262);
                                          *((_QWORD *)v253 + 3) = 0LL;
                                        }
                                        v264 = (void *)*((_QWORD *)v253 + 5);
                                        if ( v264 )
                                        {
                                          v265 = GetProcessHeap();
                                          HeapFree(v265, 0, v264);
                                          *((_QWORD *)v253 + 5) = 0LL;
                                        }
                                        v266 = GetProcessHeap();
                                        HeapFree(v266, 0, v253);
                                      }
                                    }
                                    else
                                    {
                                      v187 = -1073741801;
                                    }
                                    if ( v187 >= 0 )
                                    {
                                      v886 = v186;
                                      v186 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v187 = -1073741823;
                                  }
                                  v53 = v900;
                                  if ( v900 )
                                  {
                                    v267 = GetProcessHeap();
                                    HeapFree(v267, 0, v53);
                                    v53 = 0LL;
                                    v900 = 0LL;
                                  }
                                  if ( v186 )
                                  {
                                    v268 = (void *)v186[1];
                                    if ( v268 )
                                    {
                                      v269 = GetProcessHeap();
                                      HeapFree(v269, 0, v268);
                                      v186[1] = 0LL;
                                    }
                                    v270 = (void *)v186[3];
                                    if ( v270 )
                                    {
                                      v271 = GetProcessHeap();
                                      HeapFree(v271, 0, v270);
                                      v186[3] = 0LL;
                                    }
                                    v53 = (void *)v186[5];
                                    if ( v53 )
                                    {
                                      v272 = GetProcessHeap();
                                      HeapFree(v272, 0, v53);
                                      v53 = 0LL;
                                      v186[5] = 0LL;
                                    }
                                    v273 = GetProcessHeap();
                                    HeapFree(v273, 0, v186);
                                  }
                                }
                                else
                                {
                                  v187 = -1073741811;
                                }
                                v5 = v187 | 0x10000000;
                                LODWORD(v826) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v274 = (const void **)v886;
                                LODWORD(dwBytes) = 4;
                                v276 = RtlUIntAdd(4LL, *(unsigned int *)v886, &dwBytes);
                                if ( v276 < 0
                                  || (v276 = RtlUIntAdd((unsigned int)dwBytes, v275, &dwBytes), v276 < 0)
                                  || (v276 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v274 + 4), &dwBytes),
                                      v276 < 0)
                                  || (v276 = RtlUIntAdd((unsigned int)dwBytes, v277, &dwBytes), v276 < 0) )
                                {
                                  v278 = v864;
                                }
                                else
                                {
                                  v276 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v274 + 8), &dwBytes);
                                  v278 = v864;
                                  if ( v276 >= 0 )
                                    v278 = dwBytes;
                                  v864 = v278;
                                }
                                if ( v276 >= 0 )
                                {
                                  v279 = v278;
                                  v280 = GetProcessHeap();
                                  v281 = HeapAlloc(v280, 8u, v279);
                                  if ( v281 )
                                  {
                                    *v281 = *(_DWORD *)v274;
                                    v964 = v281;
                                    v276 = RtlULongLongAdd(v281, 4LL, &v964);
                                    if ( v276 >= 0 )
                                    {
                                      memcpy_0(v964, v274[1], *(unsigned int *)v274);
                                      v276 = RtlULongLongAdd(v964, *(unsigned int *)v274, &v964);
                                      if ( v276 >= 0 )
                                      {
                                        v282 = v964;
                                        *(_DWORD *)v964 = *((_DWORD *)v274 + 4);
                                        v276 = RtlULongLongAdd(v282, 4LL, &v964);
                                        if ( v276 >= 0 )
                                        {
                                          memcpy_0(v964, v274[3], *((unsigned int *)v274 + 4));
                                          v276 = RtlULongLongAdd(v964, *((unsigned int *)v274 + 4), &v964);
                                          if ( v276 >= 0 )
                                          {
                                            v283 = v964;
                                            *(_DWORD *)v964 = *((_DWORD *)v274 + 8);
                                            v276 = RtlULongLongAdd(v283, 4LL, &v964);
                                            if ( v276 >= 0 )
                                            {
                                              memcpy_0(v964, v274[5], *((unsigned int *)v274 + 8));
                                              v276 = RtlULongLongAdd(v964, *((unsigned int *)v274 + 8), &v964);
                                              if ( v276 >= 0 )
                                              {
                                                v833 = (size_t)v281;
                                                v281 = 0LL;
                                                LODWORD(v827) = v864;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v281 )
                                    {
                                      v284 = GetProcessHeap();
                                      HeapFree(v284, 0, v281);
                                    }
                                  }
                                  else
                                  {
                                    v276 = -1073741801;
                                  }
                                  v53 = 0LL;
                                }
                                v5 = v276 | 0x10000000;
                                LODWORD(v826) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v920 = v53;
                                v898 = (int)v53;
                                v921 = v53;
                                v899 = (int)v53;
                                v862 = 8;
                                v285 = RtlUIntAdd(8LL, v847, &v862);
                                v5 = v285 | 0x10000000;
                                LODWORD(v826) = v285 | 0x10000000;
                                if ( v285 >= 0 )
                                {
                                  v287 = (v862 + 7) & 0xFFFFFFF8;
                                  if ( v287 >= v862 )
                                  {
                                    v882 = (v862 + 7) & 0xFFFFFFF8;
                                    v288 = RtlUIntAdd(v287, v286, &v882);
                                    v289 = v883;
                                    LODWORD(v826) = v288;
                                    v5 = v288;
                                    if ( v288 >= 0 )
                                      v289 = v882;
                                    v883 = v289;
                                  }
                                  else
                                  {
                                    v5 = -1073741675;
                                    LODWORD(v826) = -1073741675;
                                  }
                                  if ( v5 < 0 )
                                    goto LABEL_378;
                                  if ( !lpMem || (unsigned int)Size <= 1 )
                                    goto LABEL_349;
                                  v290 = (unsigned int *)lpMem;
                                  v828 = lpMem;
                                  while ( 1 )
                                  {
                                    v291 = *v290;
                                    LODWORD(v826) = RtlULongLongAdd(v290, 4LL, &v828);
                                    v5 = v826;
                                    if ( (v826 & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(v826) = RtlULongLongAdd(v828, v291, &v828);
                                    v5 = v826;
                                    if ( (v826 & 0x80000000) != 0LL )
                                      break;
                                    v290 = (unsigned int *)v828;
                                    if ( v292 != -1 )
                                    {
                                      LODWORD(v826) = RtlULongLongAdd(v828, 4LL, &v828);
                                      v5 = v826;
                                      if ( (v826 & 0x80000000) == 0LL )
                                      {
                                        v294 = v828;
                                        v898 = v293;
                                        if ( !v293 )
                                          v294 = 0LL;
                                        v920 = v294;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v5 < 0 )
                                    goto LABEL_378;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v295 = (unsigned int *)lpMem;
                                    v828 = lpMem;
                                    while ( 1 )
                                    {
                                      v296 = *v295;
                                      LODWORD(v826) = RtlULongLongAdd(v295, 4LL, &v828);
                                      v5 = v826;
                                      if ( (v826 & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(v826) = RtlULongLongAdd(v828, v296, &v828);
                                      v5 = v826;
                                      if ( (v826 & 0x80000000) != 0LL )
                                        break;
                                      v295 = (unsigned int *)v828;
                                      if ( (unsigned int)(v298 + 1) >= 2 )
                                      {
                                        LODWORD(v826) = RtlULongLongAdd(v828, 4LL, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) == 0LL )
                                        {
                                          v300 = v828;
                                          LODWORD(v53) = v299;
                                          v899 = v299;
                                          if ( !v299 )
                                            v300 = 0LL;
                                          v921 = v300;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    LODWORD(dwBytes) = 4;
                                    LODWORD(v826) = RtlUIntAdd(4LL, v297, &dwBytes);
                                    v5 = v826;
                                    if ( (v826 & 0x80000000) != 0LL
                                      || (LODWORD(v826) = RtlUIntAdd((unsigned int)dwBytes, v301, &dwBytes),
                                          v5 = v826,
                                          (v826 & 0x80000000) != 0LL)
                                      || (LODWORD(v826) = RtlUIntAdd((unsigned int)dwBytes, v302, &dwBytes),
                                          v5 = v826,
                                          (v826 & 0x80000000) != 0LL)
                                      || (LODWORD(v826) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                          v5 = v826,
                                          (v826 & 0x80000000) != 0LL) )
                                    {
                                      v303 = v884;
                                    }
                                    else
                                    {
                                      v5 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v53, &dwBytes);
                                      LODWORD(v826) = v5;
                                      v303 = v884;
                                      if ( v5 >= 0 )
                                        v303 = dwBytes;
                                      v884 = v303;
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    if ( v303 > 0x400000 )
                                    {
                                      v5 = -2147418113;
LABEL_377:
                                      LODWORD(v826) = v5;
LABEL_378:
                                      v175 = v830;
LABEL_379:
                                      v313 = v837;
                                      if ( v837 )
                                      {
                                        v314 = GetProcessHeap();
                                        HeapFree(v314, 0, v313);
                                      }
                                      v315 = v886;
                                      if ( v886 )
                                      {
                                        v316 = (void *)*((_QWORD *)v886 + 1);
                                        if ( v316 )
                                        {
                                          v317 = GetProcessHeap();
                                          HeapFree(v317, 0, v316);
                                          v315[1] = 0LL;
                                        }
                                        v318 = (void *)v315[3];
                                        if ( v318 )
                                        {
                                          v319 = GetProcessHeap();
                                          HeapFree(v319, 0, v318);
                                          v315[3] = 0LL;
                                        }
                                        v320 = (void *)v315[5];
                                        if ( v320 )
                                        {
                                          v321 = GetProcessHeap();
                                          HeapFree(v321, 0, v320);
                                          v315[5] = 0LL;
                                        }
                                        v322 = GetProcessHeap();
                                        HeapFree(v322, 0, v315);
                                        v886 = 0LL;
                                      }
                                      v323 = (void *)v833;
                                      if ( v833 )
                                      {
                                        v324 = GetProcessHeap();
                                        HeapFree(v324, 0, v323);
                                      }
                                      v325 = v848;
                                      if ( v848 )
                                      {
                                        v326 = GetProcessHeap();
                                        HeapFree(v326, 0, v325);
                                      }
                                      if ( v175 )
                                      {
                                        v327 = (void *)v175[1];
                                        if ( v327 )
                                        {
                                          v328 = GetProcessHeap();
                                          HeapFree(v328, 0, v327);
                                          v175[1] = 0LL;
                                        }
                                        v329 = (void *)v175[3];
                                        if ( v329 )
                                        {
                                          v330 = GetProcessHeap();
                                          HeapFree(v330, 0, v329);
                                          v175[3] = 0LL;
                                        }
                                        v331 = (void *)v175[5];
                                        if ( v331 )
                                        {
                                          v332 = GetProcessHeap();
                                          HeapFree(v332, 0, v331);
                                          v175[5] = 0LL;
                                        }
                                        v333 = GetProcessHeap();
                                        HeapFree(v333, 0, v175);
                                      }
                                      v334 = v854;
                                      if ( v854 )
                                      {
                                        v335 = GetProcessHeap();
                                        HeapFree(v335, 0, v334);
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( !LODWORD(v855[0]) )
                                        goto LABEL_541;
                                      v336 = 4LL;
                                      if ( v855[1] )
                                      {
                                        pcchLength = (size_t)v855[1];
                                        LODWORD(v826) = RtlULongLongAdd(v855[1], 4LL, &pcchLength);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                        {
                                          v337 = v903;
                                          v338 = v926;
                                        }
                                        else
                                        {
                                          v338 = (int *)pcchLength;
                                          v903 = v337;
                                          if ( !v337 )
                                            v338 = 0LL;
                                          v926 = v338;
                                        }
                                        if ( (v826 & 0x80000000) != 0LL )
                                          goto LABEL_148;
                                        if ( v337 != (_DWORD)v336 )
                                          goto LABEL_558;
                                        v856 = *v338;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v826) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v5 = v856;
                                      if ( v856 == -805306333 )
                                        v5 = -2147024774;
                                      LODWORD(v826) = v5;
                                      v856 = v5;
                                      if ( v5 != -2147024774 && v5 < 0 )
                                        goto LABEL_148;
                                      if ( LODWORD(v855[0]) != 6 )
                                      {
LABEL_541:
                                        v5 = -1073425151;
LABEL_544:
                                        LODWORD(v826) = v5;
                                        goto LABEL_148;
                                      }
                                      if ( v855[1] )
                                      {
                                        v459 = v855[1];
                                        v828 = v855[1];
                                        do
                                        {
                                          LODWORD(v826) = RtlULongLongAdd(v459, v336, &v828);
                                          v5 = v826;
                                          if ( (v826 & 0x80000000) != 0LL )
                                            goto LABEL_567;
                                          LODWORD(v826) = RtlULongLongAdd(v828, v460, &v828);
                                          v5 = v826;
                                          if ( (v826 & 0x80000000) != 0LL )
                                            goto LABEL_567;
                                          v459 = v828;
                                        }
                                        while ( v461 == -1 );
                                        LODWORD(v826) = RtlULongLongAdd(v828, v336, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                        {
LABEL_567:
                                          v462 = v905;
                                          v463 = v927;
                                          goto LABEL_568;
                                        }
                                        v463 = v828;
                                        v905 = v462;
                                        if ( !v462 )
                                          v463 = 0LL;
                                        v927 = v463;
LABEL_568:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v462 != 8 )
                                          goto LABEL_558;
                                        v932 = *v463;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v826) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( v855[1] )
                                      {
                                        v464 = v855[1];
                                        v828 = v855[1];
                                        do
                                        {
                                          LODWORD(v826) = RtlULongLongAdd(v464, v336, &v828);
                                          v5 = v826;
                                          if ( (v826 & 0x80000000) != 0LL )
                                            goto LABEL_582;
                                          LODWORD(v826) = RtlULongLongAdd(v828, v465, &v828);
                                          v5 = v826;
                                          if ( (v826 & 0x80000000) != 0LL )
                                            goto LABEL_582;
                                          v464 = v828;
                                        }
                                        while ( (unsigned int)(v466 + 1) < 2 );
                                        LODWORD(v826) = RtlULongLongAdd(v828, v336, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                        {
LABEL_582:
                                          v467 = v906;
                                          v468 = v928;
                                          goto LABEL_583;
                                        }
                                        v468 = v828;
                                        v906 = v467;
                                        if ( !v467 )
                                          v468 = 0LL;
                                        v928 = v468;
LABEL_583:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v467 != (_DWORD)v336 )
                                          goto LABEL_558;
                                        v911 = *v468;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v826) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( !v855[1] )
                                      {
                                        v5 = -1073741811;
                                        goto LABEL_544;
                                      }
                                      v469 = v855[1];
                                      v828 = v855[1];
                                      while ( 1 )
                                      {
                                        LODWORD(v826) = RtlULongLongAdd(v469, v336, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(v826) = RtlULongLongAdd(v828, v470, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                          break;
                                        v469 = v828;
                                        if ( (unsigned int)(v471 + 1) >= 3 )
                                        {
                                          LODWORD(v826) = RtlULongLongAdd(v828, v336, &v828);
                                          v5 = v826;
                                          if ( (v826 & 0x80000000) == 0LL )
                                          {
                                            v473 = v828;
                                            v907 = v472;
                                            if ( !v472 )
                                              v473 = 0LL;
                                            v929 = v473;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v474 = (unsigned int *)v855[1];
                                      v828 = v855[1];
                                      do
                                      {
                                        v475 = *v474;
                                        LODWORD(v826) = RtlULongLongAdd(v474, 4LL, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                          goto LABEL_606;
                                        LODWORD(v826) = RtlULongLongAdd(v828, v475, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                          goto LABEL_606;
                                        v474 = (unsigned int *)v828;
                                      }
                                      while ( (unsigned int)(v476 + 1) < 4 );
                                      LODWORD(v826) = RtlULongLongAdd(v828, 4LL, &v828);
                                      v5 = v826;
                                      if ( (v826 & 0x80000000) != 0LL )
                                      {
LABEL_606:
                                        v477 = v908;
                                        v478 = v930;
                                        goto LABEL_607;
                                      }
                                      v478 = (unsigned int *)v828;
                                      v908 = v477;
                                      if ( !v477 )
                                        v478 = 0LL;
                                      v930 = v478;
LABEL_607:
                                      if ( v5 < 0 )
                                      {
                                        v479 = v909;
                                      }
                                      else
                                      {
                                        if ( v477 != 4 )
                                          goto LABEL_558;
                                        v479 = *v478;
                                        v909 = *v478;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v480 = (unsigned int *)v855[1];
                                      v828 = v855[1];
                                      do
                                      {
                                        v481 = *v480;
                                        LODWORD(v826) = RtlULongLongAdd(v480, 4LL, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                          goto LABEL_620;
                                        LODWORD(v826) = RtlULongLongAdd(v828, v481, &v828);
                                        v5 = v826;
                                        if ( (v826 & 0x80000000) != 0LL )
                                          goto LABEL_620;
                                        v480 = (unsigned int *)v828;
                                      }
                                      while ( (unsigned int)(v484 + 1) < 5 );
                                      LODWORD(v826) = RtlULongLongAdd(v828, 4LL, &v828);
                                      v5 = v826;
                                      if ( (v826 & 0x80000000) != 0LL )
                                      {
LABEL_620:
                                        v485 = v910;
                                        v486 = v931;
                                        goto LABEL_621;
                                      }
                                      v486 = v828;
                                      v910 = v485;
                                      if ( !v485 )
                                        v486 = 0LL;
                                      v931 = v486;
LABEL_621:
                                      if ( v5 < 0 )
                                      {
                                        v487 = v876;
LABEL_625:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v913 == v932 )
                                        {
                                          v881 = v911;
                                          v880 = v479;
                                          v872 = v487;
                                          if ( v479 <= 4 && v482 <= 4 )
                                          {
                                            memcpy_0(v914, v483, v482);
                                            if ( v856 )
                                              v5 = v856;
                                          }
                                          else
                                          {
                                            v5 = -2147024774;
                                          }
                                          goto LABEL_544;
                                        }
                                        goto LABEL_541;
                                      }
                                      if ( v485 == 4 )
                                      {
                                        v487 = *v486;
                                        v876 = *v486;
                                        goto LABEL_625;
                                      }
LABEL_558:
                                      v5 = -1073741789;
                                      goto LABEL_544;
                                    }
                                    v845 = v303;
                                  }
                                  else
                                  {
LABEL_349:
                                    v5 = -1073741811;
                                    LODWORD(v826) = -1073741811;
                                  }
                                }
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v304 = v845;
                                v305 = GetProcessHeap();
                                v306 = (unsigned int *)HeapAlloc(v305, 8u, v304);
                                if ( v306 )
                                {
                                  v307 = v306;
                                  v848 = v306;
                                  v5 = 0x10000000;
                                }
                                else
                                {
                                  v307 = (unsigned int *)v848;
                                  v5 = -805306345;
                                }
                                LODWORD(v826) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                if ( !v833 || !v307 )
                                {
                                  v5 = -2147024809;
                                  goto LABEL_377;
                                }
                                v943[0] = v833;
                                v944 = v827;
                                v945 = v845;
                                v943[1] = v307;
                                v946 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v309 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v943);
                                  v310 = v845;
                                  v5 = v309 | 0x10000000;
                                  if ( v309 >= 0 )
                                    v310 = v945;
                                  v845 = v310;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  LODWORD(v826) = LastError;
                                  v5 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v5 = (unsigned __int16)LastError | 0x80070000;
                                    LODWORD(v826) = v5;
                                  }
                                  v310 = v845;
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
                                    pcchLength = 0LL;
                                    if ( (unsigned int)v310 >= 4 )
                                    {
                                      v339 = *v307;
                                      v340 = v307 + 1;
                                      if ( v307 + 1 < v307 )
                                        goto LABEL_464;
                                      if ( (int)v310 - 4 >= (unsigned int)v339 )
                                      {
                                        v341 = (unsigned int *)((char *)v340 + v339);
                                        v964 = (char *)v340 + v339;
                                        if ( (unsigned int *)((char *)v340 + v339) < v340
                                          || (unsigned int)v339 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_464;
                                        }
                                        if ( (unsigned int)(v310 - (v339 + 4)) >= 4 )
                                        {
                                          v342 = *v341;
                                          v343 = v341 + 1;
                                          if ( v341 + 1 < v341 )
                                            goto LABEL_464;
                                          v344 = v339 + 8;
                                          if ( (int)v339 + 8 < (unsigned int)(v339 + 4) )
                                            goto LABEL_464;
                                          if ( (unsigned int)v310 - v344 >= (unsigned int)v342 )
                                          {
                                            v345 = (unsigned int *)((char *)v343 + v342);
                                            if ( (unsigned int *)((char *)v343 + v342) < v343 )
                                              goto LABEL_464;
                                            v346 = v344 + v342;
                                            if ( v344 + (unsigned int)v342 < v344 )
                                              goto LABEL_464;
                                            if ( (unsigned int)v310 - v346 >= 4 )
                                            {
                                              v347 = *v345;
                                              Src = v345 + 1;
                                              if ( v345 + 1 < v345 )
                                                goto LABEL_464;
                                              v348 = v346 + 4;
                                              if ( v346 + 4 < v346 )
                                                goto LABEL_464;
                                              if ( (unsigned int)v310 - v348 >= (unsigned int)v347 )
                                              {
                                                if ( v348 + (unsigned int)v347 >= v348 )
                                                {
                                                  if ( (_DWORD)v310 == v348 + (_DWORD)v347
                                                    && (unsigned int)(v347 + v342 + v339) + 12LL == (unsigned int)v310 )
                                                  {
                                                    v349 = GetProcessHeap();
                                                    v350 = HeapAlloc(v349, 8u, 0x30uLL);
                                                    if ( !v350 )
                                                    {
                                                      v351 = -1073741801;
LABEL_454:
                                                      v175 = (size_t *)pcchLength;
                                                      v367 = 0LL;
                                                      if ( v351 < 0 )
                                                      {
                                                        v367 = (_QWORD *)pcchLength;
                                                        v175 = 0LL;
                                                      }
                                                      v830 = v175;
                                                      if ( v367 )
                                                      {
                                                        v368 = (void *)v367[1];
                                                        if ( v368 )
                                                        {
                                                          v369 = GetProcessHeap();
                                                          HeapFree(v369, 0, v368);
                                                          v367[1] = 0LL;
                                                        }
                                                        v370 = (void *)v367[3];
                                                        if ( v370 )
                                                        {
                                                          v371 = GetProcessHeap();
                                                          HeapFree(v371, 0, v370);
                                                          v367[3] = 0LL;
                                                        }
                                                        v372 = (void *)v367[5];
                                                        if ( v372 )
                                                        {
                                                          v373 = GetProcessHeap();
                                                          HeapFree(v373, 0, v372);
                                                          v367[5] = 0LL;
                                                        }
                                                        v374 = GetProcessHeap();
                                                        HeapFree(v374, 0, v367);
                                                        v830 = v175;
                                                      }
LABEL_466:
                                                      v5 = v351 | 0x10000000;
                                                      LODWORD(v826) = v5;
                                                      if ( v5 < 0 )
                                                        goto LABEL_379;
                                                      v875 = 0LL;
                                                      v904 = 0LL;
                                                      v375 = 0;
                                                      if ( !v175
                                                        || (pcchLength = v175[1]) == 0
                                                        || (v376 = *(_DWORD *)v175) == 0 )
                                                      {
                                                        v5 = -805306355;
                                                        LODWORD(v826) = -805306355;
                                                        goto LABEL_379;
                                                      }
                                                      LODWORD(Src) = 0;
                                                      v377 = v376 - 8LL;
                                                      v863 = (DirectUI *)v377;
                                                      v378 = DirectUI::HAlloc((DirectUI *)v377, v310);
                                                      v380 = 0;
                                                      v849 = v378;
                                                      v381 = (DirectUI *)v378;
                                                      if ( v378 )
                                                      {
                                                        v382 = (unsigned __int8 *)pcchLength;
                                                        v964 = (void *)0x7F1137FAB69605ELL;
                                                        LOBYTE(v379) = 0;
                                                        LOBYTE(v829) = 0;
                                                        v383 = v378;
                                                        v384 = v377 & 7;
                                                        if ( (v377 & 7) != 0 )
                                                        {
                                                          v831 = 0LL;
                                                          v385 = 56;
                                                          v386 = 0;
                                                          do
                                                          {
                                                            v387 = *v382++;
                                                            if ( v380 >= 4 )
                                                            {
                                                              v388 = (v387 << v385) | HIDWORD(v831);
                                                              HIDWORD(v831) = v388;
                                                            }
                                                            else
                                                            {
                                                              v388 = HIDWORD(v831);
                                                              v386 |= v387 << (v385 - 32);
                                                            }
                                                            ++v380;
                                                            v385 -= 8;
                                                          }
                                                          while ( v380 < (int)v384 );
                                                          LODWORD(v831) = v386;
                                                          LODWORD(v827) = 0;
                                                          v389 = v386 ^ 0x92F65A5;
                                                          v390 = v388 ^ 0x699A899C;
                                                          v391 = v386 ^ 0x92F65A5;
                                                          v392 = v388 ^ 0x699A899C;
                                                          if ( (v377 & 7) != 0 )
                                                          {
                                                            v393 = v827;
                                                            do
                                                            {
                                                              v828 = v383 + 1;
                                                              if ( v393 >= 4 )
                                                              {
                                                                v392 = __ROL4__(v392, 8);
                                                                v394 = v392;
                                                              }
                                                              else
                                                              {
                                                                v391 = __ROL4__(v391, 8);
                                                                v394 = v391;
                                                              }
                                                              *v383 = v394;
                                                              ++v393;
                                                              v383 = v828;
                                                            }
                                                            while ( v393 < (int)v384 );
                                                          }
                                                          if ( v384 <= 4 )
                                                          {
                                                            v380 = 0;
                                                            if ( v384 < 4 )
                                                              v389 = v389 >> (8 * (4 - v384)) << (8 * (4 - v384));
                                                          }
                                                          else
                                                          {
                                                            v380 = v390 >> (8 * (8 - v384)) << (8 * (8 - v384));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v831 = 0xFFFFFFFF00000000uLL;
                                                          v389 = 0;
                                                        }
                                                        v828 = (void *)(v377 >> 3);
                                                        if ( v377 >> 3 )
                                                        {
                                                          v379 = (void *)HIDWORD(v964);
                                                          v395 = v383 + 7;
                                                          v396 = (char *)v828;
                                                          v397 = v382 + 2;
                                                          v398 = HIDWORD(v831);
                                                          v399 = v831;
                                                          LODWORD(dwBytes) = WORD2(v964);
                                                          LODWORD(v827) = HIDWORD(v964) ^ 0xAB69605E;
                                                          v400 = HIDWORD(v964) ^ 0xAB69605E;
                                                          v847 = WORD1(v964);
                                                          LODWORD(v826) = 24670;
                                                          do
                                                          {
                                                            v401 = v397[1] | ((*v397 | ((*(v397 - 1) | (*(v397 - 2) << 8)) << 8)) << 8);
                                                            v402 = v401 ^ v389;
                                                            v403 = v397[4] | ((v397[3] | (v397[2] << 8)) << 8);
                                                            v404 = v397[5];
                                                            v828 = v397 + 8;
                                                            v405 = v404 | (v403 << 8);
                                                            v406 = v402 ^ (unsigned int)v379 ^ 0xAB69605E ^ v405 ^ v380;
                                                            v407 = (__ROL4__(v406, 10)
                                                                  + dwBytes * __ROL4__(v406 + 1419157410, 5)) ^ v402;
                                                            v408 = (WORD1(v964) * __ROR4__(v407 + (_DWORD)v379, 9)
                                                                  - __ROL4__(v407, 2)) ^ v406;
                                                            v409 = (v826 * (v408 - dwBytes) - (v408 >> 13)) ^ v407;
                                                            v410 = (HIWORD(v964) * __ROL4__(WORD1(v964) ^ v409, 6)
                                                                  - __ROL4__(v409, 2)) ^ v408;
                                                            v411 = ((_DWORD)v379 - (v410 ^ 0xAB69605E)) ^ v409;
                                                            v412 = (v847 * (dwBytes ^ v411)) ^ __ROR4__(v411, 6) ^ v410;
                                                            v413 = (__ROL4__(v412, 2)
                                                                  + v826 * __ROR4__((_DWORD)v379 + v412, 15)) ^ v411;
                                                            v414 = (HIWORD(v964) * __ROR4__(v413 + 1419157410, 14)
                                                                  - __ROL4__(v413, 8)) ^ v412;
                                                            v415 = __ROR4__(v414, 10) ^ (dwBytes
                                                                                       * __ROR4__(v414 ^ 0xAB69605E, 12)) ^ v413;
                                                            v416 = (v415 >> 10) ^ (WORD1(v964) * (HIWORD(v964) ^ v415)) ^ v414;
                                                            v417 = (HIWORD(v964) * (v826 + __ROR4__(~v416, 5))) ^ v415;
                                                            v418 = (v417 - HIWORD(v964)) ^ 0xAB69605E ^ v416;
                                                            v419 = ((v418 >> 2)
                                                                  + dwBytes * __ROL4__(HIWORD(v964) ^ v418, 2)) ^ v417;
                                                            v420 = (__ROL4__(v419, 7)
                                                                  + WORD1(v964) * __ROR4__(v419 - (_DWORD)v379, 6)) ^ v418;
                                                            v421 = (v826 * (dwBytes ^ v420) + __ROR4__(v420, 9)) ^ v419;
                                                            v422 = (__ROL4__(v421, 7)
                                                                  + HIWORD(v964) * __ROL4__(WORD1(v964) ^ v421, 5)) ^ v420;
                                                            v423 = v400 ^ v422 ^ v421;
                                                            v424 = (dwBytes * (__ROR4__(v423, 3) - WORD1(v964))) ^ v422;
                                                            v425 = (v826 * __ROR4__(v424 - (_DWORD)v379, 1)
                                                                  - __ROR4__(v424, 6)) ^ v423;
                                                            v426 = (__ROL4__(v425, 14)
                                                                  + HIWORD(v964) * __ROL4__(v425 - 1419157410, 3)) ^ v424;
                                                            v427 = (dwBytes * __ROL4__(v426 - 1419157410, 15)
                                                                  - __ROR4__(v426, 14)) ^ v425;
                                                            v428 = (v427 >> 3) ^ (WORD1(v964) * (v826 ^ v427)) ^ v426;
                                                            v429 = v428 ^ (unsigned int)v379;
                                                            v430 = v428;
                                                            v431 = v398 ^ v428;
                                                            v398 = v405;
                                                            v432 = v399 ^ __ROL4__(v430, 2) ^ (v826 * __ROL4__(v429, 4));
                                                            v399 = v401;
                                                            v433 = v432 ^ v427;
                                                            v397 = (unsigned __int8 *)v828;
                                                            *(v395 - 4) = v433;
                                                            *v395 = v431;
                                                            v395 += 8;
                                                            v434 = __ROR4__(v433, 8);
                                                            *(v395 - 13) = v434;
                                                            v435 = __ROR4__(v431, 8);
                                                            *(v395 - 9) = v435;
                                                            v436 = __ROR4__(v434, 8);
                                                            *(v395 - 14) = v436;
                                                            v437 = __ROR4__(v435, 8);
                                                            *(v395 - 10) = v437;
                                                            v438 = __ROR4__(v436, 8);
                                                            v439 = __ROR4__(v437, 8);
                                                            *(v395 - 15) = v438;
                                                            *(v395 - 11) = v439;
                                                            v380 = __ROR4__(v439, 8);
                                                            v389 = __ROR4__(v438, 8);
                                                            --v396;
                                                          }
                                                          while ( v396 );
                                                          LOBYTE(v379) = v829;
                                                          v375 = v904;
                                                          v377 = (unsigned __int64)v863;
                                                          v381 = (DirectUI *)v849;
                                                        }
                                                        for ( i = 0LL; i < v377; ++i )
                                                          LOBYTE(v379) = *((_BYTE *)v381 + i) ^ (unsigned __int8)v379;
                                                        if ( (unsigned __int8)v379 == *(_QWORD *)(v377 + pcchLength) )
                                                        {
                                                          v441 = v381;
                                                          v875 = v381;
                                                          v375 = v377;
                                                          v381 = 0LL;
                                                          v442 = (int)Src;
                                                        }
                                                        else
                                                        {
                                                          v441 = v875;
                                                          v442 = -1073425151;
                                                        }
                                                        if ( v381 )
                                                        {
                                                          DirectUI::HFree(v381, v379);
                                                          v441 = v875;
                                                        }
                                                        if ( v442 >= 0 )
                                                        {
                                                          v854 = v441;
                                                          v5 = 0x10000000;
                                                          v441 = 0LL;
                                                          v875 = 0LL;
                                                          v860 = v375;
LABEL_504:
                                                          LODWORD(v826) = v5;
                                                          if ( v441 )
                                                          {
                                                            v443 = GetProcessHeap();
                                                            HeapFree(v443, 0, v441);
                                                            v375 = v860;
                                                            v875 = 0LL;
                                                          }
                                                          if ( v5 < 0 )
                                                            goto LABEL_378;
                                                          HIDWORD(v831) = 0;
                                                          v828 = v854;
                                                          if ( v375 < 4 )
                                                            goto LABEL_375;
                                                          v847 = *(_DWORD *)v854;
                                                          v312 = RtlULongLongAdd(v854, 4LL, &v828);
                                                          if ( v312 < 0 )
                                                            goto LABEL_376;
                                                          v312 = RtlUIntAdd(0LL, 4LL, (char *)&v831 + 4);
                                                          if ( v312 < 0 )
                                                            goto LABEL_376;
                                                          if ( v375 - HIDWORD(v831) < 4 )
                                                            goto LABEL_375;
                                                          v312 = RtlULongLongAdd(v828, 4LL, &v828);
                                                          if ( v312 < 0 )
                                                            goto LABEL_376;
                                                          v312 = RtlUIntAdd(HIDWORD(v831), 4LL, (char *)&v831 + 4);
                                                          if ( v312 < 0 )
                                                            goto LABEL_376;
                                                          if ( v375 - HIDWORD(v831) < v444 )
                                                            goto LABEL_375;
                                                          v312 = RtlUIntAdd(HIDWORD(v831), v444, (char *)&v831 + 4);
                                                          if ( v312 < 0 )
                                                            goto LABEL_376;
                                                          v448 = v828;
                                                          v449 = (unsigned int)v446;
                                                          if ( (unsigned __int64)v375 + v445 < (unsigned __int64)v828
                                                                                             + v446
                                                            || v445 + v375 - (unsigned __int64)v828 - v446 >= 8 )
                                                          {
LABEL_375:
                                                            v312 = -1073741762;
LABEL_376:
                                                            v5 = v312 | 0x10000000;
                                                            goto LABEL_377;
                                                          }
                                                          LODWORD(v831) = (_DWORD)v447;
                                                          v450 = v447;
                                                          v312 = (int)v447;
                                                          if ( v828 )
                                                          {
                                                            v312 = RtlULongLongAdd(v828, (unsigned int)v446, &v849);
                                                            if ( v312 < 0 )
                                                              goto LABEL_538;
                                                            v452 = (DirectUI *)v849;
                                                            if ( v448 < v849 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v312 = RtlULongLongAdd(v451, 4LL, &v849);
                                                                if ( v312 < 0 )
                                                                  goto LABEL_376;
                                                                if ( (unsigned __int64)v849 > v454 )
                                                                  goto LABEL_533;
                                                                v455 = RtlUIntAdd(4LL, *v453, &Src);
                                                                v312 = v455;
                                                                if ( v455 >= 0 )
                                                                  v457 = (unsigned int)Src;
                                                                v902 = v457;
                                                                if ( v455 < 0 )
                                                                  goto LABEL_376;
                                                                v312 = RtlULongLongAdd(v456, v457, &v863);
                                                                if ( v312 < 0 )
                                                                  goto LABEL_376;
                                                                v451 = v863;
                                                                if ( v863 > v452 )
                                                                  goto LABEL_533;
                                                                LODWORD(v831) = v831 + 1;
                                                                if ( v863 >= v452 )
                                                                {
                                                                  LODWORD(v446) = v449;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v451 != v452 )
                                                            {
LABEL_533:
                                                              v312 = -1073741811;
                                                              goto LABEL_376;
                                                            }
                                                          }
                                                          if ( (_DWORD)v446 )
                                                          {
                                                            v458 = GetProcessHeap();
                                                            v450 = HeapAlloc(v458, 8u, v449);
                                                            if ( !v450 )
                                                            {
                                                              v312 = -1073741801;
                                                              goto LABEL_538;
                                                            }
                                                            v312 = 0;
                                                          }
                                                          if ( v448 )
                                                            memcpy_0(v450, v448, v449);
                                                          LODWORD(v855[0]) = v831;
                                                          v855[1] = v450;
LABEL_538:
                                                          if ( v312 < 0 || v847 == LODWORD(v855[0]) )
                                                            goto LABEL_376;
                                                          goto LABEL_375;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v441 = v875;
                                                      }
                                                      v375 = v860;
                                                      v5 = -805306367;
                                                      goto LABEL_504;
                                                    }
                                                    if ( v848 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v350 = 0;
                                                      v350[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v350 = v339;
                                                      v352 = GetProcessHeap();
                                                      v353 = HeapAlloc(v352, 8u, v339);
                                                      if ( !v353 )
                                                        goto LABEL_435;
                                                      v350[1] = v353;
                                                      memcpy_0(v353, (char *)v848 + 4, v339);
                                                    }
                                                    v354 = (char *)v964 + 4;
                                                    if ( v964 == (void *)-4LL )
                                                    {
                                                      *((_DWORD *)v350 + 4) = 0;
                                                      v350[3] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v350 + 4) = v342;
                                                      v355 = GetProcessHeap();
                                                      v356 = HeapAlloc(v355, 8u, v342);
                                                      if ( !v356 )
                                                        goto LABEL_435;
                                                      v350[3] = v356;
                                                      memcpy_0(v356, v354, v342);
                                                    }
                                                    v357 = Src;
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v350 + 8) = 0;
                                                      v350[5] = 0LL;
                                                      goto LABEL_445;
                                                    }
                                                    *((_DWORD *)v350 + 8) = v347;
                                                    v358 = GetProcessHeap();
                                                    v359 = HeapAlloc(v358, 8u, v347);
                                                    if ( v359 )
                                                    {
                                                      v350[5] = v359;
                                                      memcpy_0(v359, v357, v347);
LABEL_445:
                                                      pcchLength = (size_t)v350;
                                                      v351 = 0;
                                                      v350 = 0LL;
LABEL_446:
                                                      if ( v350 )
                                                      {
                                                        v360 = (void *)v350[1];
                                                        if ( v360 )
                                                        {
                                                          v361 = GetProcessHeap();
                                                          HeapFree(v361, 0, v360);
                                                          v350[1] = 0LL;
                                                        }
                                                        v362 = (void *)v350[3];
                                                        if ( v362 )
                                                        {
                                                          v363 = GetProcessHeap();
                                                          HeapFree(v363, 0, v362);
                                                          v350[3] = 0LL;
                                                        }
                                                        v364 = (void *)v350[5];
                                                        if ( v364 )
                                                        {
                                                          v365 = GetProcessHeap();
                                                          HeapFree(v365, 0, v364);
                                                          v350[5] = 0LL;
                                                        }
                                                        v366 = GetProcessHeap();
                                                        HeapFree(v366, 0, v350);
                                                      }
                                                      goto LABEL_454;
                                                    }
LABEL_435:
                                                    v351 = -1073741801;
                                                    goto LABEL_446;
                                                  }
                                                  goto LABEL_431;
                                                }
LABEL_464:
                                                v351 = -1073741675;
                                                goto LABEL_465;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_431:
                                    v351 = -1073741762;
LABEL_465:
                                    v175 = v830;
                                    goto LABEL_466;
                                  }
                                  v5 = -2147467259;
                                }
                                LODWORD(v826) = v5;
                                goto LABEL_373;
                              }
LABEL_148:
                              v9 = v832;
                              goto LABEL_149;
                            }
LABEL_190:
                            LODWORD(v826) = RtlULongLongAdd(v147, 4LL, &v844);
                            v5 = v826;
                            if ( (v826 & 0x80000000) != 0LL )
                              goto LABEL_195;
                            if ( v153 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                            {
                              v154 = v844;
                              *v153 = v145;
                              *v154 = v869;
                              LODWORD(Size) = Size + 1;
                              goto LABEL_195;
                            }
LABEL_147:
                            v5 = -1073741789;
                            LODWORD(v826) = -1073741789;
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
                LODWORD(v826) = RtlULongLongAdd(v82, 4LL, &v844);
                v5 = v826;
                if ( (v826 & 0x80000000) != 0LL )
                  goto LABEL_105;
                if ( v87 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v88 = v844;
                  *v87 = 8;
                  *v88 = v918;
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
          v833 = (size_t)lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v73 = RtlUIntAdd(4LL, *v72, &v827);
              LODWORD(v826) = v73;
              v5 = v73;
              if ( v73 >= 0 )
                v76 = v827;
              v858 = v76;
              if ( v73 < 0 )
                break;
              LODWORD(v826) = RtlULongLongAdd(v75, v76, &v833);
              v5 = v826;
              if ( (v826 & 0x80000000) != 0LL )
              {
                v70 = 4;
                goto LABEL_89;
              }
              v72 = (unsigned int *)v833;
              if ( v77 + 1 >= (unsigned int)Size )
                goto LABEL_84;
            }
            v70 = v74;
            goto LABEL_89;
          }
LABEL_84:
          LODWORD(v826) = RtlULongLongAdd(v72, 4LL, &v844);
          v5 = v826;
          if ( (v826 & 0x80000000) != 0LL )
            goto LABEL_89;
          if ( v78 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v79 = v844;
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
  LODWORD(v826) = -1073741801;
LABEL_149:
  Size = 0LL;
  v108 = lpMem;
  if ( lpMem )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v108);
    lpMem = 0LL;
  }
  v110 = v855[1];
  v855[0] = 0LL;
  if ( v855[1] )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v110);
    v855[1] = 0LL;
  }
  if ( v9 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v9);
  }
  v113 = v874;
  if ( v874 )
  {
    v114 = GetProcessHeap();
    HeapFree(v114, 0, v113);
  }
  v1 = 0LL;
  if ( v5 >= 0 )
  {
    if ( !v872 )
    {
LABEL_641:
      v494 = v881;
      v2 = lpBuffer;
      v915 = v880;
      v895 = (unsigned int *)v914;
      v842 = 0LL;
      goto LABEL_13;
    }
    v840 = 0LL;
    v115 = 0LL;
    v933 = &unk_1806FFBE0;
    *(_OWORD *)v887 = 0LL;
    v116 = GetProcessHeap();
    v117 = (size_t *)HeapAlloc(v116, 8u, 0xA0uLL);
    v118 = v117;
    if ( !v117 )
    {
LABEL_632:
      v839 = 0LL;
      v488 = v840;
      if ( v840 )
      {
        v489 = GetProcessHeap();
        HeapFree(v489, 0, v488);
        v840 = 0LL;
      }
      v887[0] = 0LL;
      v490 = v887[1];
      if ( v887[1] )
      {
        v491 = GetProcessHeap();
        HeapFree(v491, 0, v490);
        v887[1] = 0LL;
      }
      if ( v115 )
      {
        v492 = GetProcessHeap();
        HeapFree(v492, 0, v115);
      }
      if ( v1 )
      {
        v493 = GetProcessHeap();
        HeapFree(v493, 0, v1);
      }
      LODWORD(v1) = 0;
      goto LABEL_641;
    }
    v119 = v933;
    v830 = v117;
    *(_OWORD *)v117 = *v933;
    *((_OWORD *)v117 + 1) = v119[1];
    *((_OWORD *)v117 + 2) = v119[2];
    *((_OWORD *)v117 + 3) = v119[3];
    *((_OWORD *)v117 + 4) = v119[4];
    *((_OWORD *)v117 + 5) = v119[5];
    *((_OWORD *)v117 + 6) = v119[6];
    *((_OWORD *)v117 + 7) = v119[7];
    *((_OWORD *)v117 + 8) = v119[8];
    *((_OWORD *)v117 + 9) = v119[9];
    v934 = &unk_1806FFB28;
    v120 = GetProcessHeap();
    v121 = HeapAlloc(v120, 8u, 8uLL);
    v122 = v121;
    if ( !v121 )
      goto LABEL_631;
    v1 = v121;
    v837 = v121;
    *v121 = *v934;
    v935 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &Src) < 0
      || (int)RtlUIntAdd(0LL, (unsigned int)Src, &dwBytes) < 0
      || (int)RtlUIntAdd(v123, 160LL, &Src) < 0
      || (v124 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v127 | v124) < 0)
      || (int)RtlUIntAdd(v125, (unsigned int)(v126 + 8), &Src) < 0
      || (v128 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v131 | v128) < 0)
      || (int)RtlUIntAdd(v129, (unsigned int)(v130 + 8), &Src) < 0
      || (v942 = (int)Src, v132 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v133 | v132) < 0) )
    {
LABEL_631:
      v115 = v118;
      goto LABEL_632;
    }
    HIDWORD(v839) = dwBytes;
    v134 = dwBytes;
    v135 = GetProcessHeap();
    v136 = HeapAlloc(v135, 8u, v134);
    if ( v136 )
    {
      v840 = v136;
      LODWORD(v839) = 0;
      v888 = 4;
      if ( (int)RtlULongLongAdd(v136, 4LL, &v844) >= 0 && v137 + 2 <= (unsigned int *)((char *)v137 + HIDWORD(v839)) )
      {
        v139 = v844;
        *v137 = v138;
        *v139 = v888;
        v140 = v839 + 1;
        LODWORD(v839) = v839 + 1;
        if ( v840 )
        {
          v495 = (unsigned int *)v840;
          v833 = (size_t)v840;
          if ( v140 )
          {
            while ( (int)RtlUIntAdd(4LL, *v495, &Src) >= 0 )
            {
              v889 = (int)Src;
              if ( (int)RtlULongLongAdd(v496, (unsigned int)Src, &v833) < 0 )
                goto LABEL_630;
              v495 = (unsigned int *)v833;
              if ( v497 + 1 >= v498 )
                goto LABEL_646;
            }
            goto LABEL_663;
          }
LABEL_646:
          v499 = RtlULongLongAdd(v495, 4LL, &v844);
          v142 = 0LL;
          if ( v499 >= 0 && v500 + 41 <= (_DWORD *)((char *)v840 + HIDWORD(v839)) )
          {
            v501 = v844;
            v502 = v141 + 124;
            *v500 = 160;
            *v501 = *(_OWORD *)v118;
            v501[1] = *((_OWORD *)v118 + 1);
            v501[2] = *((_OWORD *)v118 + 2);
            v501[3] = *((_OWORD *)v118 + 3);
            v501[4] = *((_OWORD *)v118 + 4);
            v501[5] = *((_OWORD *)v118 + 5);
            v501[6] = *((_OWORD *)v118 + 6);
            *(_OWORD *)((char *)v501 + v502 - 16) = *((_OWORD *)v118 + 7);
            *(_OWORD *)((char *)v501 + v502) = *(_OWORD *)((char *)v118 + v502);
            *(_OWORD *)((char *)v501 + v502 + 16) = *(_OWORD *)((char *)v118 + v502 + 16);
            v143 = v839 + 1;
            LODWORD(v839) = v839 + 1;
            goto LABEL_649;
          }
        }
        else
        {
          if ( (int)RtlUIntAdd(v138, 160LL, &Src) < 0 )
            goto LABEL_663;
          v889 = (int)Src;
          if ( (int)RtlUIntAdd(HIDWORD(v839), (unsigned int)Src, (char *)&v839 + 4) >= 0 )
          {
            v143 = v839 + 1;
            LODWORD(v839) = v839 + 1;
LABEL_649:
            if ( v840 == v142 )
            {
              if ( (int)RtlUIntAdd(v141, 8LL, &Src) < 0 )
                goto LABEL_663;
              v890 = (int)Src;
              if ( (int)RtlUIntAdd(HIDWORD(v839), (unsigned int)Src, (char *)&v839 + 4) < 0 )
                goto LABEL_663;
              v505 = v839 + 1;
              LODWORD(v839) = v839 + 1;
LABEL_660:
              v936 = v935;
              if ( v840 == v504 )
              {
                if ( (int)RtlUIntAdd(v503, 8LL, &Src) < 0 )
                  goto LABEL_663;
                v891 = (int)Src;
                if ( (int)RtlUIntAdd(HIDWORD(v839), (unsigned int)Src, (char *)&v839 + 4) < 0 )
                  goto LABEL_663;
              }
              else
              {
                v514 = (unsigned int *)v840;
                v833 = (size_t)v840;
                if ( v505 )
                {
                  while ( (int)RtlUIntAdd(4LL, *v514, &Src) >= 0 )
                  {
                    v891 = (int)Src;
                    if ( (int)RtlULongLongAdd(v515, (unsigned int)Src, &v833) < 0 )
                      break;
                    v514 = (unsigned int *)v833;
                    if ( v517 + 1 >= v516 )
                      goto LABEL_670;
                  }
                  goto LABEL_663;
                }
LABEL_670:
                if ( (int)RtlULongLongAdd(v514, 4LL, &v844) < 0 || v518 + 3 > (_DWORD *)((char *)v840 + HIDWORD(v839)) )
                  goto LABEL_663;
                v519 = v844;
                *v518 = 8;
                v513 = 4;
                *v519 = v936;
              }
              LODWORD(v839) = v839 + 1;
              if ( (int)RtlUIntAdd(v513, v513, &Src) >= 0 )
              {
                LODWORD(v827) = (_DWORD)Src;
                if ( (int)RtlUIntAdd(v520, 8LL, &Src) >= 0 )
                {
                  v925 = (int)Src;
                  if ( (int)RtlUIntAdd(v521, (unsigned int)Src, &v827) >= 0 )
                  {
                    LODWORD(v832) = v827;
                    LODWORD(v827) = (_DWORD)v522;
                    v523 = v522;
                    v828 = v522;
                    LODWORD(v831) = (_DWORD)v522;
                    v885 = v522;
                    v874 = v522;
                    v833 = (size_t)v522;
                    v846 = (unsigned int)v522;
                    v854 = v522;
                    pcchLength = (size_t)v522;
                    v867 = (unsigned int)v522;
                    v937 = __rdtsc();
                    v852 = 8;
                    v525 = RtlUIntAdd(8LL, HIDWORD(v839), &v852);
                    if ( v525 >= 0 )
                    {
                      v529 = (v852 + 7) & 0xFFFFFFF8;
                      if ( v529 >= v852 )
                      {
                        v852 = (v852 + 7) & 0xFFFFFFF8;
                        v530 = v529;
                        v531 = GetProcessHeap();
                        v532 = (char *)HeapAlloc(v531, 8u, v530);
                        v528 = 0LL;
                        v533 = v532;
                        if ( v532 )
                        {
                          v842 = (SIZE_T)v532;
                          *(_DWORD *)v532 = v839;
                          v525 = RtlULongLongAdd(v532, 4LL, &v842);
                          if ( v525 < 0
                            || (v535 = v842,
                                *(_DWORD *)v842 = HIDWORD(v839),
                                v525 = RtlULongLongAdd(v535, v534, &v842),
                                v525 < 0) )
                          {
                            v527 = v523;
                            v526 = (unsigned int)v523;
                          }
                          else
                          {
                            *(_QWORD *)&v533[v852 - 8] = v937;
                            memcpy_0((void *)v842, v840, HIDWORD(v839));
                            v526 = v852;
                            v528 = 0LL;
                            v527 = v533;
                            v828 = v533;
                            v533 = 0LL;
                            LODWORD(v831) = v852;
                          }
                          if ( v533 )
                          {
                            v536 = GetProcessHeap();
                            HeapFree(v536, 0, v533);
                            v526 = v831;
                            v528 = 0LL;
                            v527 = v828;
                          }
                        }
                        else
                        {
                          v525 = -1073741801;
                          v526 = (unsigned int)v523;
                          v527 = v523;
                        }
                      }
                      else
                      {
                        v525 = -1073741675;
                      }
                    }
                    v537 = v525 | 0x10000000;
                    if ( v537 < 0 )
                      goto LABEL_965;
                    v901 = v528;
                    v538 = (DirectUI *)v528;
                    v863 = (DirectUI *)v528;
                    if ( !v527 )
                    {
                      v539 = -1073741811;
                      goto LABEL_746;
                    }
                    v540 = v526;
                    v904 = v526;
                    if ( !v526
                      || (v843 = v526 + 8LL,
                          v541 = (char *)DirectUI::HAlloc((DirectUI *)v843, v524),
                          (v842 = (SIZE_T)v541) == 0) )
                    {
                      v539 = -1073741823;
LABEL_736:
                      v616 = v901;
                      if ( v901 )
                      {
                        v617 = GetProcessHeap();
                        HeapFree(v617, 0, v616);
                        v901 = 0LL;
                      }
                      if ( v538 )
                      {
                        v618 = (void *)*((_QWORD *)v538 + 1);
                        if ( v618 )
                        {
                          v619 = GetProcessHeap();
                          HeapFree(v619, 0, v618);
                          *((_QWORD *)v538 + 1) = 0LL;
                        }
                        v620 = (void *)*((_QWORD *)v538 + 3);
                        if ( v620 )
                        {
                          v621 = GetProcessHeap();
                          HeapFree(v621, 0, v620);
                          *((_QWORD *)v538 + 3) = 0LL;
                        }
                        v622 = (void *)*((_QWORD *)v538 + 5);
                        if ( v622 )
                        {
                          v623 = GetProcessHeap();
                          HeapFree(v623, 0, v622);
                          *((_QWORD *)v538 + 5) = 0LL;
                        }
                        v624 = GetProcessHeap();
                        HeapFree(v624, 0, v538);
                      }
LABEL_746:
                      v537 = v539 | 0x10000000;
                      if ( v537 < 0 )
                        goto LABEL_965;
                      v625 = (const void **)v885;
                      LODWORD(dwBytes) = 4;
                      v626 = RtlUIntAdd(4LL, *(unsigned int *)v885, &dwBytes);
                      if ( v626 < 0
                        || (v626 = RtlUIntAdd((unsigned int)dwBytes, v627, &dwBytes), v626 < 0)
                        || (v626 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v625 + 4), &dwBytes), v626 < 0)
                        || (v626 = RtlUIntAdd((unsigned int)dwBytes, v629, &dwBytes), v626 < 0) )
                      {
                        v630 = v871;
                      }
                      else
                      {
                        v626 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v625 + 8), &dwBytes);
                        v630 = v871;
                        if ( v626 >= 0 )
                          v630 = dwBytes;
                        v871 = v630;
                      }
                      if ( v626 >= 0 )
                      {
                        v631 = v630;
                        v632 = GetProcessHeap();
                        v633 = HeapAlloc(v632, 8u, v631);
                        v628 = 0LL;
                        v634 = v633;
                        if ( v633 )
                        {
                          *v633 = *(_DWORD *)v625;
                          v964 = v633;
                          v626 = RtlULongLongAdd(v633, 4LL, &v964);
                          if ( v626 >= 0 )
                          {
                            memcpy_0(v964, v625[1], *(unsigned int *)v625);
                            v635 = RtlULongLongAdd(v964, *(unsigned int *)v625, &v964);
                            v628 = 0LL;
                            v626 = v635;
                            if ( v635 >= 0 )
                            {
                              v636 = v964;
                              *(_DWORD *)v964 = *((_DWORD *)v625 + 4);
                              v626 = RtlULongLongAdd(v636, 4LL, &v964);
                              if ( v626 >= 0 )
                              {
                                memcpy_0(v964, v625[3], *((unsigned int *)v625 + 4));
                                v637 = RtlULongLongAdd(v964, *((unsigned int *)v625 + 4), &v964);
                                v628 = 0LL;
                                v626 = v637;
                                if ( v637 >= 0 )
                                {
                                  v638 = v964;
                                  *(_DWORD *)v964 = *((_DWORD *)v625 + 8);
                                  v626 = RtlULongLongAdd(v638, 4LL, &v964);
                                  if ( v626 >= 0 )
                                  {
                                    memcpy_0(v964, v625[5], *((unsigned int *)v625 + 8));
                                    v639 = RtlULongLongAdd(v964, *((unsigned int *)v625 + 8), &v964);
                                    v628 = 0LL;
                                    v626 = v639;
                                    if ( v639 >= 0 )
                                    {
                                      v874 = v634;
                                      v634 = 0LL;
                                      LODWORD(v827) = v871;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v634 )
                          {
                            v640 = GetProcessHeap();
                            HeapFree(v640, 0, v634);
                            v628 = 0LL;
                          }
                        }
                        else
                        {
                          v626 = -1073741801;
                        }
                      }
                      v537 = v626 | 0x10000000;
                      if ( v537 < 0 )
                        goto LABEL_965;
                      v939 = v628;
                      v892 = (int)v628;
                      v940 = v628;
                      v893 = (int)v628;
                      v870 = 8;
                      v641 = RtlUIntAdd(8LL, (unsigned int)v832, &v870);
                      v537 = v641 | 0x10000000;
                      if ( v641 >= 0 )
                      {
                        v643 = (v870 + 7) & 0xFFFFFFF8;
                        if ( v643 >= v870 )
                        {
                          v877 = (v870 + 7) & 0xFFFFFFF8;
                          v644 = RtlUIntAdd(v643, v642, &v877);
                          v645 = v878;
                          v537 = v644;
                          if ( v644 >= 0 )
                            v645 = v877;
                          v878 = v645;
                        }
                        else
                        {
                          v537 = -1073741675;
                        }
                        if ( v537 >= 0 )
                        {
                          if ( !v840 || (unsigned int)v839 <= 1 )
                            goto LABEL_785;
                          v646 = (unsigned int *)v840;
                          v647 = 0;
                          v964 = v840;
                          while ( 1 )
                          {
                            v648 = *v646;
                            v537 = RtlULongLongAdd(v646, 4LL, &v964);
                            if ( v537 < 0 )
                              break;
                            v537 = RtlULongLongAdd(v964, v648, &v964);
                            if ( v537 < 0 )
                              break;
                            v646 = (unsigned int *)v964;
                            if ( ++v647 )
                            {
                              v649 = *(_DWORD *)v964;
                              v537 = RtlULongLongAdd(v964, 4LL, &v964);
                              if ( v537 >= 0 )
                              {
                                v650 = v964;
                                v892 = v649;
                                if ( !v649 )
                                  v650 = 0LL;
                                v939 = v650;
                              }
                              break;
                            }
                          }
                          if ( v537 >= 0 )
                          {
                            if ( (unsigned int)v839 > 2 )
                            {
                              v655 = (unsigned int *)v840;
                              v656 = 0;
                              v964 = v840;
                              while ( 1 )
                              {
                                v657 = *v655;
                                v537 = RtlULongLongAdd(v655, 4LL, &v964);
                                if ( v537 < 0 )
                                  goto LABEL_786;
                                v537 = RtlULongLongAdd(v964, v657, &v964);
                                if ( v537 < 0 )
                                  goto LABEL_799;
                                v655 = (unsigned int *)v964;
                                if ( (unsigned int)++v656 >= 2 )
                                {
                                  v659 = *(_DWORD *)v964;
                                  v537 = RtlULongLongAdd(v964, 4LL, &v964);
                                  if ( v537 >= 0 )
                                  {
                                    v660 = v964;
                                    v893 = v659;
                                    if ( !v659 )
                                      v660 = 0LL;
                                    v940 = v660;
                                  }
LABEL_799:
                                  if ( v537 < 0 )
                                    goto LABEL_786;
                                  LODWORD(dwBytes) = 4;
                                  v537 = RtlUIntAdd(4LL, v658, &dwBytes);
                                  if ( v537 < 0
                                    || (v537 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v537 < 0)
                                    || (v537 = RtlUIntAdd((unsigned int)dwBytes, v661, &dwBytes), v537 < 0)
                                    || (v537 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v537 < 0) )
                                  {
                                    v663 = v879;
                                  }
                                  else
                                  {
                                    v537 = RtlUIntAdd((unsigned int)dwBytes, v662, &dwBytes);
                                    v663 = v879;
                                    if ( v537 >= 0 )
                                      v663 = dwBytes;
                                    v879 = v663;
                                  }
                                  if ( v537 < 0 )
                                    goto LABEL_965;
                                  if ( v663 > 0x400000 )
                                  {
                                    v537 = -2147418113;
                                    goto LABEL_965;
                                  }
                                  v846 = v663;
                                  goto LABEL_786;
                                }
                              }
                            }
LABEL_785:
                            v537 = -1073741811;
                          }
                        }
                      }
LABEL_786:
                      if ( v537 < 0 )
                        goto LABEL_965;
                      v651 = v846;
                      v652 = GetProcessHeap();
                      v653 = HeapAlloc(v652, 8u, v651);
                      if ( v653 )
                      {
                        v654 = v653;
                        v833 = (size_t)v653;
                        v537 = 0x10000000;
                      }
                      else
                      {
                        v654 = (_DWORD *)v833;
                        v537 = -805306345;
                      }
                      if ( v537 < 0 )
                        goto LABEL_965;
                      if ( !v874 || !v654 )
                      {
                        v537 = -2147024809;
LABEL_965:
                        v791 = v828;
                        if ( v828 )
                        {
                          v792 = GetProcessHeap();
                          HeapFree(v792, 0, v791);
                        }
                        v793 = v885;
                        if ( v885 )
                        {
                          v794 = (void *)*((_QWORD *)v885 + 1);
                          if ( v794 )
                          {
                            v795 = GetProcessHeap();
                            HeapFree(v795, 0, v794);
                            v793[1] = 0LL;
                          }
                          v796 = (void *)v793[3];
                          if ( v796 )
                          {
                            v797 = GetProcessHeap();
                            HeapFree(v797, 0, v796);
                            v793[3] = 0LL;
                          }
                          v798 = (void *)v793[5];
                          if ( v798 )
                          {
                            v799 = GetProcessHeap();
                            HeapFree(v799, 0, v798);
                            v793[5] = 0LL;
                          }
                          v800 = GetProcessHeap();
                          HeapFree(v800, 0, v793);
                          v885 = 0LL;
                        }
                        v801 = v874;
                        if ( v874 )
                        {
                          v802 = GetProcessHeap();
                          HeapFree(v802, 0, v801);
                        }
                        v803 = (void *)v833;
                        if ( v833 )
                        {
                          v804 = GetProcessHeap();
                          HeapFree(v804, 0, v803);
                        }
                        if ( v523 )
                        {
                          v805 = v523[1];
                          if ( v805 )
                          {
                            v806 = GetProcessHeap();
                            HeapFree(v806, 0, v805);
                            v523[1] = 0LL;
                          }
                          v807 = v523[3];
                          if ( v807 )
                          {
                            v808 = GetProcessHeap();
                            HeapFree(v808, 0, v807);
                            v523[3] = 0LL;
                          }
                          v809 = v523[5];
                          if ( v809 )
                          {
                            v810 = GetProcessHeap();
                            HeapFree(v810, 0, v809);
                            v523[5] = 0LL;
                          }
                          v811 = GetProcessHeap();
                          HeapFree(v811, 0, v523);
                        }
                        v812 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v813 = GetProcessHeap();
                          HeapFree(v813, 0, v812);
                        }
                        if ( v537 >= 0 )
                        {
                          if ( LODWORD(v887[0]) )
                          {
                            v814 = (unsigned int *)v887[1];
                            if ( v887[1] )
                            {
                              pcchLength = (size_t)v887[1];
                              if ( (int)RtlULongLongAdd(v887[1], 4LL, &pcchLength) >= 0 )
                              {
                                v818 = (int *)pcchLength;
                                v938 = v816;
                                if ( !v816 )
                                  v818 = v817;
                                v959 = v818;
                                if ( v816 == 4 )
                                {
                                  v924 = *v818;
                                  if ( v924 >= 0 && v815 > 1 )
                                  {
                                    v828 = v814;
                                    v819 = 4LL;
                                    while ( (int)RtlULongLongAdd(v814, v819, &v828) >= 0
                                         && (int)RtlULongLongAdd(v828, *v814, &v828) >= 0 )
                                    {
                                      if ( v820 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(v828, v819, &v828) >= 0 )
                                        {
                                          v823 = v828;
                                          v923 = v821;
                                          if ( !v821 )
                                            v823 = v822;
                                          v960 = v823;
                                          if ( v821 == 8 )
                                            v961 = *v823;
                                        }
                                        break;
                                      }
                                      v814 = (unsigned int *)v828;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v1 = v837;
                        goto LABEL_665;
                      }
                      v947[0] = v874;
                      v948 = v827;
                      v949 = v846;
                      v947[1] = v654;
                      v950 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (v664 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v665 = ((__int64 (__fastcall *)(__int64, _QWORD *))v664)(134LL, v947);
                        v666 = v846;
                        v537 = v665 | 0x10000000;
                        if ( v665 >= 0 )
                          v666 = v949;
                        v846 = v666;
                      }
                      else
                      {
                        v667 = GetLastError();
                        v537 = v667;
                        if ( v667 > 0 )
                          v537 = (unsigned __int16)v667 | 0x80070000;
                        if ( v537 >= 0 )
                          v537 = -2147467259;
                        v666 = v846;
                      }
                      if ( v537 == -805306333 )
                      {
                        v537 = -2147024774;
                        goto LABEL_965;
                      }
                      if ( v537 < 0 )
                        goto LABEL_965;
                      v848 = 0LL;
                      if ( (unsigned int)v666 >= 4 )
                      {
                        v668 = (unsigned int)*v654;
                        v669 = v654 + 1;
                        LODWORD(v832) = *v654;
                        if ( v654 + 1 < v654 )
                          goto LABEL_884;
                        if ( (int)v666 - 4 >= (unsigned int)v668 )
                        {
                          v670 = (_DWORD *)((char *)v669 + v668);
                          v842 = v668;
                          v843 = (SIZE_T)v669 + v668;
                          if ( (_DWORD *)((char *)v669 + v668) < v669 || (unsigned int)v668 >= 0xFFFFFFFC )
                            goto LABEL_884;
                          if ( (unsigned int)(v666 - (v668 + 4)) >= 4 )
                          {
                            v671 = *v670;
                            v672 = v670 + 1;
                            if ( v670 + 1 < v670 )
                              goto LABEL_884;
                            v673 = v668 + 8;
                            if ( (int)v668 + 8 < (unsigned int)(v668 + 4) )
                              goto LABEL_884;
                            if ( (unsigned int)v666 - v673 >= (unsigned int)v671 )
                            {
                              v674 = (unsigned int *)((char *)v672 + v671);
                              if ( (unsigned int *)((char *)v672 + v671) >= v672 )
                              {
                                v675 = v671 + v673;
                                if ( (unsigned int)v671 + v673 >= v673 )
                                {
                                  if ( (unsigned int)v666 - v675 < 4 )
                                    goto LABEL_851;
                                  v676 = *v674;
                                  v849 = v674 + 1;
                                  if ( v674 + 1 >= v674 )
                                  {
                                    v677 = v675 + 4;
                                    if ( v675 + 4 >= v675 )
                                    {
                                      if ( (unsigned int)v666 - v677 < (unsigned int)v676 )
                                        goto LABEL_851;
                                      if ( v677 + (unsigned int)v676 >= v677 )
                                      {
                                        if ( (_DWORD)v666 == v677 + (_DWORD)v676
                                          && (unsigned int)(v676 + v671 + v668) + 12LL == (unsigned int)v666 )
                                        {
                                          v678 = GetProcessHeap();
                                          v679 = HeapAlloc(v678, 8u, 0x30uLL);
                                          v680 = v679;
                                          if ( !v679 )
                                          {
                                            v681 = -1073741801;
LABEL_875:
                                            v523 = (LPVOID *)v848;
                                            v700 = 0LL;
                                            if ( v681 < 0 )
                                            {
                                              v700 = v848;
                                              v523 = 0LL;
                                            }
                                            v854 = v523;
                                            if ( v700 )
                                            {
                                              v701 = (void *)v700[1];
                                              if ( v701 )
                                              {
                                                v702 = GetProcessHeap();
                                                HeapFree(v702, 0, v701);
                                                v700[1] = 0LL;
                                              }
                                              v703 = (void *)v700[3];
                                              if ( v703 )
                                              {
                                                v704 = GetProcessHeap();
                                                HeapFree(v704, 0, v703);
                                                v700[3] = 0LL;
                                              }
                                              v705 = (void *)v700[5];
                                              if ( v705 )
                                              {
                                                v682 = GetProcessHeap();
                                                HeapFree(v682, 0, v705);
                                                v700[5] = 0LL;
                                              }
                                              v683 = GetProcessHeap();
                                              HeapFree(v683, 0, v700);
                                              v854 = v523;
                                            }
LABEL_885:
                                            v537 = v681 | 0x10000000;
                                            if ( v537 < 0 )
                                              goto LABEL_965;
                                            v842 = 0LL;
                                            v706 = 0LL;
                                            v873 = 0LL;
                                            v707 = 0;
                                            if ( !v523 || (v848 = v523[1]) == 0LL || !*(_DWORD *)v523 )
                                            {
                                              v537 = -805306355;
                                              goto LABEL_965;
                                            }
                                            v708 = *(unsigned int *)v523;
                                            LODWORD(v827) = 0;
                                            if ( v708 )
                                            {
                                              v709 = v708 - 8;
                                              v849 = (void *)v709;
                                              v710 = (char *)DirectUI::HAlloc((DirectUI *)v709, v666);
                                              v712 = 0;
                                              v863 = (DirectUI *)v710;
                                              v713 = (DirectUI *)v710;
                                              if ( v710 )
                                              {
                                                v714 = (unsigned __int8 *)v848;
                                                v964 = (void *)0x7F1137FAB69605ELL;
                                                LOBYTE(v711) = 0;
                                                LOBYTE(v829) = 0;
                                                LODWORD(v831) = 0;
                                                v715 = v709 & 7;
                                                if ( (v709 & 7) != 0 )
                                                {
                                                  v838 = 0;
                                                  v716 = 0;
                                                  v717 = 56;
                                                  do
                                                  {
                                                    v718 = *v714++;
                                                    if ( v716 >= 4 )
                                                    {
                                                      v719 = (v718 << v717) | v838;
                                                      v838 = v719;
                                                    }
                                                    else
                                                    {
                                                      v719 = v838;
                                                      v712 |= v718 << (v717 - 32);
                                                    }
                                                    ++v716;
                                                    v717 -= 8;
                                                  }
                                                  while ( v716 < (int)v715 );
                                                  LODWORD(v831) = v712;
                                                  LODWORD(v832) = 0;
                                                  v720 = v712 ^ 0x92F65A5;
                                                  v721 = v719 ^ 0x699A899C;
                                                  v722 = v720;
                                                  v723 = v719 ^ 0x699A899C;
                                                  if ( (v709 & 7) != 0 )
                                                  {
                                                    v724 = (int)v832;
                                                    v725 = v713;
                                                    do
                                                    {
                                                      v843 = (SIZE_T)(v725 + 1);
                                                      if ( v724 >= 4 )
                                                      {
                                                        v723 = __ROL4__(v723, 8);
                                                        v726 = v723;
                                                      }
                                                      else
                                                      {
                                                        v722 = __ROL4__(v722, 8);
                                                        v726 = v722;
                                                      }
                                                      *v725 = v726;
                                                      ++v724;
                                                      v711 = v843;
                                                      v725 = (_BYTE *)v843;
                                                    }
                                                    while ( v724 < (int)v715 );
                                                    v707 = v842;
                                                    v710 = (char *)v843;
                                                    LOBYTE(v711) = v829;
                                                  }
                                                  else
                                                  {
                                                    v710 = (char *)v713;
                                                  }
                                                  if ( v715 <= 4 )
                                                  {
                                                    v712 = 0;
                                                    if ( v715 < 4 )
                                                      v720 = v720 >> (8 * (4 - v715)) << (8 * (4 - v715));
                                                  }
                                                  else
                                                  {
                                                    v712 = v721 >> (8 * (8 - v715)) << (8 * (8 - v715));
                                                  }
                                                }
                                                else
                                                {
                                                  v720 = 0;
                                                }
                                                v843 = v709 >> 3;
                                                if ( v709 >> 3 )
                                                {
                                                  v727 = v714 + 2;
                                                  v728 = v831;
                                                  v729 = v710 + 7;
                                                  v730 = v843;
                                                  LODWORD(dwBytes) = WORD2(v964);
                                                  LODWORD(v832) = HIDWORD(v964) ^ 0xAB69605E;
                                                  v711 = HIDWORD(v964);
                                                  v731 = HIDWORD(v964) ^ 0xAB69605E;
                                                  LODWORD(Src) = WORD1(v964);
                                                  HIDWORD(v831) = 24670;
                                                  do
                                                  {
                                                    v732 = *(v727 - 1) | (*(v727 - 2) << 8);
                                                    v733 = v727[2] << 8;
                                                    v734 = *v727;
                                                    v727 += 8;
                                                    v735 = *(v727 - 7) | ((v734 | (v732 << 8)) << 8);
                                                    v736 = v735 ^ v720;
                                                    v737 = *(v727 - 3) | ((*(v727 - 4) | ((*(v727 - 5) | v733) << 8)) << 8);
                                                    v738 = v736 ^ v731 ^ v737 ^ v712;
                                                    v739 = (__ROL4__(v738, 10) + dwBytes
                                                                               * __ROL4__(v738 + 1419157410, 5)) ^ v736;
                                                    v740 = (WORD1(v964) * __ROR4__(v711 + v739, 9) - __ROL4__(v739, 2)) ^ v738;
                                                    v741 = (HIDWORD(v831) * (v740 - dwBytes) - (v740 >> 13)) ^ v739;
                                                    v742 = (HIWORD(v964) * __ROL4__(v741 ^ WORD1(v964), 6)
                                                          - __ROL4__(v741, 2)) ^ v740;
                                                    v743 = (v711 - (v742 ^ 0xAB69605E)) ^ v741;
                                                    v744 = ((_DWORD)Src * (v743 ^ dwBytes)) ^ __ROR4__(v743, 6) ^ v742;
                                                    v745 = (__ROL4__(v744, 2) + HIDWORD(v831)
                                                                              * __ROR4__(v711 + v744, 15)) ^ v743;
                                                    v746 = (HIWORD(v964) * __ROR4__(v745 + 1419157410, 14)
                                                          - __ROL4__(v745, 8)) ^ v744;
                                                    v747 = __ROR4__(v746, 10) ^ (dwBytes
                                                                               * __ROR4__(v746 ^ 0xAB69605E, 12)) ^ v745;
                                                    v748 = (v747 >> 10) ^ (WORD1(v964) * (v747 ^ HIWORD(v964))) ^ v746;
                                                    v749 = (HIWORD(v964) * (HIDWORD(v831) + __ROR4__(~v748, 5))) ^ v747;
                                                    v750 = (v749 - HIWORD(v964)) ^ 0xAB69605E ^ v748;
                                                    v751 = ((v750 >> 2) + dwBytes * __ROL4__(v750 ^ HIWORD(v964), 2)) ^ v749;
                                                    v752 = (__ROL4__(v751, 7) + WORD1(v964) * __ROR4__(v751 - v711, 6)) ^ v750;
                                                    v753 = (HIDWORD(v831) * (v752 ^ dwBytes) + __ROR4__(v752, 9)) ^ v751;
                                                    v754 = (__ROL4__(v753, 7)
                                                          + HIWORD(v964) * __ROL4__(v753 ^ WORD1(v964), 5)) ^ v752;
                                                    v755 = v754 ^ v731 ^ v753;
                                                    v756 = (dwBytes * (__ROR4__(v755, 3) - WORD1(v964))) ^ v754;
                                                    v757 = (HIDWORD(v831) * __ROR4__(v756 - v711, 1) - __ROR4__(v756, 6)) ^ v755;
                                                    v758 = (__ROL4__(v757, 14)
                                                          + HIWORD(v964) * __ROL4__(v757 - 1419157410, 3)) ^ v756;
                                                    v759 = (dwBytes * __ROL4__(v758 - 1419157410, 15)
                                                          - __ROR4__(v758, 14)) ^ v757;
                                                    v760 = (v759 >> 3) ^ (WORD1(v964) * (v759 ^ HIDWORD(v831))) ^ v758;
                                                    v761 = v760 ^ v711;
                                                    v762 = v760;
                                                    v763 = v838 ^ v760;
                                                    v838 = v737;
                                                    v764 = v728 ^ __ROL4__(v762, 2) ^ (HIDWORD(v831) * __ROL4__(v761, 4));
                                                    v728 = v735;
                                                    v765 = v764 ^ v759;
                                                    *(v729 - 4) = v765;
                                                    *v729 = v763;
                                                    v729 += 8;
                                                    v766 = __ROR4__(v765, 8);
                                                    *(v729 - 13) = v766;
                                                    v767 = __ROR4__(v763, 8);
                                                    *(v729 - 9) = v767;
                                                    v768 = __ROR4__(v766, 8);
                                                    *(v729 - 14) = v768;
                                                    v769 = __ROR4__(v767, 8);
                                                    *(v729 - 10) = v769;
                                                    v770 = __ROR4__(v768, 8);
                                                    v771 = __ROR4__(v769, 8);
                                                    *(v729 - 15) = v770;
                                                    *(v729 - 11) = v771;
                                                    v712 = __ROR4__(v771, 8);
                                                    v720 = __ROR4__(v770, 8);
                                                    --v730;
                                                  }
                                                  while ( v730 );
                                                  LOBYTE(v711) = v829;
                                                  v5 = v826;
                                                  v523 = (LPVOID *)v854;
                                                  v707 = v842;
                                                  v709 = (unsigned __int64)v849;
                                                  v713 = v863;
                                                }
                                                for ( j = 0LL; j < v709; ++j )
                                                  LOBYTE(v711) = *((_BYTE *)v713 + j) ^ v711;
                                                if ( (unsigned __int8)v711 == *(_QWORD *)((char *)v848 + v709) )
                                                {
                                                  v773 = v827;
                                                  v706 = v713;
                                                  v873 = v713;
                                                  v713 = 0LL;
                                                  v707 = v709;
                                                }
                                                else
                                                {
                                                  v706 = v873;
                                                  v773 = -1073425151;
                                                }
                                                if ( v713 )
                                                {
                                                  DirectUI::HFree(v713, (void *)v711);
                                                  v706 = v873;
                                                }
                                                if ( v773 >= 0 )
                                                {
                                                  pcchLength = (size_t)v706;
                                                  v537 = 0x10000000;
                                                  v706 = 0LL;
                                                  v867 = v707;
                                                  v873 = 0LL;
                                                  goto LABEL_926;
                                                }
                                              }
                                              else
                                              {
                                                v706 = v873;
                                              }
                                            }
                                            v707 = v867;
                                            v537 = -805306367;
LABEL_926:
                                            if ( v706 )
                                            {
                                              v774 = GetProcessHeap();
                                              HeapFree(v774, 0, v706);
                                              v707 = v867;
                                              v873 = 0LL;
                                            }
                                            if ( v537 < 0 )
                                              goto LABEL_965;
                                            v838 = 0;
                                            v854 = (LPVOID)pcchLength;
                                            if ( v707 >= 4 )
                                            {
                                              LODWORD(v827) = *(_DWORD *)pcchLength;
                                              v775 = RtlULongLongAdd(pcchLength, 4LL, &v854);
                                              if ( v775 < 0 )
                                                goto LABEL_964;
                                              v775 = RtlUIntAdd(0LL, 4LL, &v838);
                                              if ( v775 < 0 )
                                                goto LABEL_964;
                                              if ( v707 - v838 >= 4 )
                                              {
                                                v775 = RtlULongLongAdd(v854, 4LL, &v854);
                                                if ( v775 < 0 )
                                                  goto LABEL_964;
                                                v775 = RtlUIntAdd(v838, 4LL, &v838);
                                                if ( v775 < 0 )
                                                  goto LABEL_964;
                                                if ( v707 - v838 >= v776 )
                                                {
                                                  v775 = RtlUIntAdd(v838, v776, &v838);
                                                  if ( v775 < 0 )
                                                    goto LABEL_964;
                                                  v780 = v854;
                                                  v781 = (unsigned int)v778;
                                                  if ( v777 + (unsigned __int64)v707 >= (unsigned __int64)v854 + v778
                                                    && (unsigned __int64)v707 + v777 - v778 - (_QWORD)v854 < 8 )
                                                  {
                                                    LODWORD(v831) = (_DWORD)v779;
                                                    v782 = v779;
                                                    v775 = (int)v779;
                                                    if ( !v854 )
                                                      goto LABEL_952;
                                                    v775 = RtlULongLongAdd(v854, (unsigned int)v778, &v843);
                                                    if ( v775 < 0 )
                                                      goto LABEL_961;
                                                    v784 = v843;
                                                    if ( (unsigned __int64)v780 < v843 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v775 = RtlULongLongAdd(v783, 4LL, &v843);
                                                        if ( v775 < 0 )
                                                          goto LABEL_961;
                                                        if ( v843 > v786 )
                                                          goto LABEL_955;
                                                        v787 = RtlUIntAdd(4LL, *v785, &v832);
                                                        v775 = v787;
                                                        if ( v787 >= 0 )
                                                          v789 = (unsigned int)v832;
                                                        v861 = v789;
                                                        if ( v787 < 0 )
                                                          goto LABEL_961;
                                                        v775 = RtlULongLongAdd(v788, v789, &v849);
                                                        if ( v775 < 0 )
                                                          goto LABEL_961;
                                                        v783 = v849;
                                                        if ( (unsigned __int64)v849 > v784 )
                                                          goto LABEL_955;
                                                        LODWORD(v831) = v831 + 1;
                                                        if ( (unsigned __int64)v849 >= v784 )
                                                        {
                                                          LODWORD(v778) = v781;
                                                          break;
                                                        }
                                                      }
                                                    }
                                                    if ( v783 == (void *)v784 )
                                                    {
LABEL_952:
                                                      if ( (_DWORD)v778 )
                                                      {
                                                        v790 = GetProcessHeap();
                                                        v782 = HeapAlloc(v790, 8u, v781);
                                                        if ( !v782 )
                                                        {
                                                          v775 = -1073741801;
                                                          goto LABEL_961;
                                                        }
                                                        v775 = 0;
                                                      }
                                                      if ( v780 )
                                                        memcpy_0(v782, v780, v781);
                                                      LODWORD(v887[0]) = v831;
                                                      v887[1] = v782;
LABEL_961:
                                                      if ( v775 < 0 || (_DWORD)v827 == LODWORD(v887[0]) )
                                                        goto LABEL_964;
                                                      goto LABEL_963;
                                                    }
LABEL_955:
                                                    v775 = -1073741811;
LABEL_964:
                                                    v537 = v775 | 0x10000000;
                                                    goto LABEL_965;
                                                  }
                                                }
                                              }
                                            }
LABEL_963:
                                            v775 = -1073741762;
                                            goto LABEL_964;
                                          }
                                          v684 = (const void *)(v833 + 4);
                                          if ( v833 == -4LL )
                                          {
                                            *(_DWORD *)v679 = 0;
                                            v679[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v679 = (_DWORD)v832;
                                            v685 = GetProcessHeap();
                                            v686 = HeapAlloc(v685, 8u, v842);
                                            if ( !v686 )
                                              goto LABEL_856;
                                            v680[1] = v686;
                                            memcpy_0(v686, v684, v842);
                                          }
                                          v687 = (const void *)(v843 + 4);
                                          if ( v843 == -4LL )
                                          {
                                            *((_DWORD *)v680 + 4) = 0;
                                            v680[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v680 + 4) = v671;
                                            v688 = GetProcessHeap();
                                            v689 = HeapAlloc(v688, 8u, v671);
                                            if ( !v689 )
                                              goto LABEL_856;
                                            v680[3] = v689;
                                            memcpy_0(v689, v687, v671);
                                          }
                                          v690 = v849;
                                          if ( !v849 )
                                          {
                                            *((_DWORD *)v680 + 8) = 0;
                                            v680[5] = 0LL;
                                            goto LABEL_866;
                                          }
                                          *((_DWORD *)v680 + 8) = v676;
                                          v691 = GetProcessHeap();
                                          v692 = HeapAlloc(v691, 8u, v676);
                                          if ( v692 )
                                          {
                                            v680[5] = v692;
                                            memcpy_0(v692, v690, v676);
LABEL_866:
                                            v848 = v680;
                                            v681 = 0;
                                            v680 = 0LL;
LABEL_867:
                                            if ( v680 )
                                            {
                                              v693 = (void *)v680[1];
                                              if ( v693 )
                                              {
                                                v694 = GetProcessHeap();
                                                HeapFree(v694, 0, v693);
                                                v680[1] = 0LL;
                                              }
                                              v695 = (void *)v680[3];
                                              if ( v695 )
                                              {
                                                v696 = GetProcessHeap();
                                                HeapFree(v696, 0, v695);
                                                v680[3] = 0LL;
                                              }
                                              v697 = (void *)v680[5];
                                              if ( v697 )
                                              {
                                                v698 = GetProcessHeap();
                                                HeapFree(v698, 0, v697);
                                                v680[5] = 0LL;
                                              }
                                              v699 = GetProcessHeap();
                                              HeapFree(v699, 0, v680);
                                            }
                                            goto LABEL_875;
                                          }
LABEL_856:
                                          v681 = -1073741801;
                                          goto LABEL_867;
                                        }
LABEL_851:
                                        v681 = -1073741762;
                                        goto LABEL_885;
                                      }
                                    }
                                  }
                                }
                              }
LABEL_884:
                              v681 = -1073741675;
                              goto LABEL_885;
                            }
                          }
                        }
                      }
                      v681 = -1073741762;
                      goto LABEL_885;
                    }
                    v542 = (unsigned __int8 *)v828;
                    v543 = 0;
                    LOBYTE(v829) = 0;
                    v544 = 0LL;
                    if ( v540 )
                    {
                      do
                        v543 ^= *((_BYTE *)v828 + v544++);
                      while ( v544 < v540 );
                      LOBYTE(v829) = v543;
                    }
                    v848 = v541;
                    v545 = v541;
                    v964 = (void *)0xC81ECB17B1B54A58LL;
                    v546 = 0;
                    v831 = 0LL;
                    v547 = -1;
                    v548 = v540 & 7;
                    if ( (v540 & 7) != 0 )
                    {
                      v831 = 0LL;
                      v549 = 0;
                      v550 = 56;
                      v551 = 0;
                      do
                      {
                        v552 = *v542++;
                        if ( v549 >= 4 )
                        {
                          v553 = (v552 << v550) | v831;
                          LODWORD(v831) = v553;
                        }
                        else
                        {
                          v553 = v831;
                          v551 |= v552 << (v550 - 32);
                        }
                        ++v549;
                        v550 -= 8;
                      }
                      while ( v549 < (int)v548 );
                      HIDWORD(v831) = v551;
                      LODWORD(Src) = 0;
                      v554 = v553 ^ 0x42F6B18D;
                      v546 = v551 ^ 0xB17A307A;
                      v555 = v551 ^ 0xB17A307A;
                      v556 = v554;
                      if ( (v540 & 7) != 0 )
                      {
                        v557 = v848;
                        v558 = (int)Src;
                        do
                        {
                          v849 = v557 + 1;
                          if ( v558 >= 4 )
                          {
                            v556 = __ROL4__(v556, 8);
                            v559 = v556;
                          }
                          else
                          {
                            v555 = __ROL4__(v555, 8);
                            v559 = v555;
                          }
                          *v557 = v559;
                          ++v558;
                          v557 = v849;
                        }
                        while ( v558 < (int)v548 );
                        v545 = (char *)v849;
                        v5 = v826;
                        v848 = v849;
                      }
                      else
                      {
                        v545 = (char *)v848;
                      }
                      if ( v548 > 4 )
                      {
                        v547 = v554 >> (8 * (8 - v548)) << (8 * (8 - v548));
LABEL_713:
                        v545 = (char *)v848;
                        goto LABEL_714;
                      }
                      v547 = 0;
                      if ( v548 < 4 )
                      {
                        v546 = v546 >> (8 * (4 - v548)) << (8 * (4 - v548));
                        goto LABEL_713;
                      }
                    }
LABEL_714:
                    v849 = (void *)(v540 >> 3);
                    if ( v540 >> 3 )
                    {
                      v560 = v545 + 7;
                      v561 = (char *)v849;
                      v562 = v542 + 2;
                      v563 = v831;
                      v564 = HIDWORD(v831);
                      v565 = WORD2(v964);
                      v847 = HIWORD(v964);
                      LODWORD(Src) = 19032;
                      LODWORD(dwBytes) = WORD1(v964);
                      do
                      {
                        v566 = v562[1] | ((*v562 | ((*(v562 - 1) | (*(v562 - 2) << 8)) << 8)) << 8);
                        v567 = v562[5] | ((v562[4] | ((v562[3] | (v562[2] << 8)) << 8)) << 8);
                        v849 = v562 + 8;
                        v568 = v567 ^ v547;
                        v569 = v566 ^ HIDWORD(v964) ^ (v568 - 19032) ^ v546;
                        v570 = (__ROR4__(v569, 7) + WORD1(v964) * __ROR4__(HIDWORD(v964) ^ v569, 15)) ^ v568;
                        v571 = (v565 * __ROR4__(v570 - 1313519016, 9) - __ROR4__(v570, 10)) ^ v569;
                        v572 = (__ROL4__(v571, 5) + HIWORD(v964) * __ROL4__(v565 ^ v571, 4)) ^ v570;
                        v573 = (HIDWORD(v964) - (v572 ^ 0xB1B54A58)) ^ v571;
                        v574 = (WORD1(v964) * (v573 - 19032) - (v573 >> 6)) ^ v572;
                        v575 = (19032 * (v565 ^ __ROR4__(v574, 15))) ^ v573;
                        v576 = (v565 * (HIWORD(v964) + __ROR4__(~v575, 3))) ^ v574;
                        v577 = (v576 - 19032 - HIDWORD(v964)) ^ v575;
                        v578 = (dwBytes * (v847 ^ v577)) ^ __ROR4__(v577, 10) ^ v576;
                        v579 = __ROR4__(v578, 3) ^ (v565 * __ROL4__(v578 ^ 0x4A58, 6)) ^ v577;
                        v580 = (19032 * (__ROR4__(v579, 15) - HIWORD(v964))) ^ v578;
                        v581 = (v580 >> 15) ^ (19032 * __ROL4__(v580 - v565, 3)) ^ (v580 >> 1) ^ (19032
                                                                                                * (HIWORD(v964) ^ v580)) ^ v579;
                        v582 = (WORD1(v964) * (v581 - v565) - (v581 >> 13)) ^ v580;
                        v583 = __ROR4__(v582, 11) ^ (v565 * __ROR4__(-1313519016 - v582, 9)) ^ v581;
                        v584 = (v583 + 1313519016 - HIWORD(v964)) ^ v582;
                        v585 = (19032 * (v584 ^ WORD1(v964)) - __ROR4__(v584, 7)) ^ v583;
                        v586 = (WORD1(v964) * __ROL4__(v585 ^ HIWORD(v964), 4) - __ROR4__(v585, 16)) ^ v584;
                        v587 = (__ROR4__(v586, 4) + v565 * __ROR4__(-1313519016 - v586, 10)) ^ v585;
                        v588 = __ROR4__(v587, 9) ^ (HIWORD(v964) * __ROR4__(v587 + 1313519016, 4)) ^ v586;
                        v589 = (19032 * __ROL4__(HIDWORD(v964) ^ v588, 8) - __ROL4__(v588, 2)) ^ v587;
                        v590 = (WORD1(v964) * __ROR4__(HIDWORD(v964) - v589, 11) - __ROR4__(v589, 12)) ^ v588;
                        v591 = (v590 >> 8) ^ (v565 * (WORD1(v964) ^ v590)) ^ v589;
                        v562 += 8;
                        v592 = v591 ^ v590;
                        v593 = v564 ^ v591;
                        *(v560 - 4) = v593;
                        v564 = v566;
                        v594 = v563 ^ HIDWORD(v964) ^ v592 ^ 0xB1B54A58;
                        v595 = __ROR4__(v593, 8);
                        *v560 = v594;
                        v563 = v567;
                        *(v560 - 5) = v595;
                        v560 += 8;
                        v596 = __ROR4__(v594, 8);
                        *(v560 - 9) = v596;
                        v597 = __ROR4__(v595, 8);
                        *(v560 - 14) = v597;
                        v598 = __ROR4__(v596, 8);
                        *(v560 - 10) = v598;
                        v599 = __ROR4__(v597, 8);
                        v600 = __ROR4__(v598, 8);
                        *(v560 - 15) = v599;
                        *(v560 - 11) = v600;
                        v547 = __ROR4__(v600, 8);
                        v546 = __ROR4__(v599, 8);
                        --v561;
                      }
                      while ( v561 );
                      v543 = v829;
                      v5 = v826;
                      v523 = (LPVOID *)v854;
                      v538 = v863;
                      v540 = v904;
                    }
                    v601 = (void *)v842;
                    *(_QWORD *)(v842 + v540) = v543;
                    v602 = v843;
                    v954 = v843;
                    v901 = v601;
                    v955 = &qword_1806FFB30;
                    v956 = 8LL;
                    v958 = 160LL;
                    v963 = xmmword_1806FFB40;
                    v603 = GetProcessHeap();
                    v604 = HeapAlloc(v603, 8u, 0x30uLL);
                    v605 = v604;
                    if ( v604 )
                    {
                      *v604 = v602;
                      v606 = GetProcessHeap();
                      v607 = HeapAlloc(v606, 8u, v602);
                      if ( !v607 )
                        goto LABEL_724;
                      *((_QWORD *)v605 + 1) = v607;
                      memcpy_0(v607, (const void *)v842, v602);
                      v605[4] = 160;
                      v608 = GetProcessHeap();
                      v609 = HeapAlloc(v608, 8u, 0xA0uLL);
                      if ( !v609 )
                        goto LABEL_724;
                      *((_QWORD *)v605 + 3) = v609;
                      *v609 = xmmword_1806FFB40[0];
                      v609[1] = xmmword_1806FFB40[1];
                      v609[2] = xmmword_1806FFB40[2];
                      v609[3] = xmmword_1806FFB40[3];
                      v609[4] = xmmword_1806FFB40[4];
                      v609[5] = xmmword_1806FFB40[5];
                      v609[6] = xmmword_1806FFB40[6];
                      v609[7] = xmmword_1806FFB40[7];
                      v609[8] = xmmword_1806FFB40[8];
                      v609[9] = xmmword_1806FFB40[9];
                      v605[8] = 8;
                      v610 = GetProcessHeap();
                      v611 = HeapAlloc(v610, 8u, 8uLL);
                      if ( v611 )
                      {
                        *((_QWORD *)v605 + 5) = v611;
                        v538 = (DirectUI *)v605;
                        *v611 = qword_1806FFB30;
                        v539 = 0;
                        v605 = 0LL;
                      }
                      else
                      {
LABEL_724:
                        v539 = -1073741801;
                      }
                      if ( v605 )
                      {
                        v843 = *((_QWORD *)v605 + 1);
                        if ( v843 )
                        {
                          v612 = GetProcessHeap();
                          HeapFree(v612, 0, (LPVOID)v843);
                          *((_QWORD *)v605 + 1) = 0LL;
                        }
                        v843 = *((_QWORD *)v605 + 3);
                        if ( v843 )
                        {
                          v613 = GetProcessHeap();
                          HeapFree(v613, 0, (LPVOID)v843);
                          *((_QWORD *)v605 + 3) = 0LL;
                        }
                        v843 = *((_QWORD *)v605 + 5);
                        if ( v843 )
                        {
                          v614 = GetProcessHeap();
                          HeapFree(v614, 0, (LPVOID)v843);
                          *((_QWORD *)v605 + 5) = 0LL;
                        }
                        v615 = GetProcessHeap();
                        HeapFree(v615, 0, v605);
                      }
                    }
                    else
                    {
                      v539 = -1073741801;
                    }
                    if ( v539 >= 0 )
                    {
                      v885 = v538;
                      v538 = 0LL;
                    }
                    goto LABEL_736;
                  }
                }
              }
LABEL_663:
              v1 = v122;
LABEL_665:
              v115 = v830;
              goto LABEL_632;
            }
            v506 = (unsigned int *)v840;
            v833 = (size_t)v840;
            if ( v143 )
            {
              while ( (int)RtlUIntAdd(4LL, *v506, &Src) >= 0 )
              {
                v890 = (int)Src;
                if ( (int)RtlULongLongAdd(v507, (unsigned int)Src, &v833) < 0 )
                  goto LABEL_630;
                v506 = (unsigned int *)v833;
                if ( v509 + 1 >= v508 )
                  goto LABEL_657;
              }
              goto LABEL_663;
            }
LABEL_657:
            v510 = RtlULongLongAdd(v506, 4LL, &v844);
            v504 = 0LL;
            if ( v510 >= 0 && v511 + 3 <= (_DWORD *)((char *)v840 + HIDWORD(v839)) )
            {
              v512 = v844;
              *v511 = 8;
              *v512 = *v122;
              v505 = v839 + 1;
              LODWORD(v839) = v839 + 1;
              v503 = 4;
              goto LABEL_660;
            }
          }
        }
      }
    }
LABEL_630:
    v1 = v122;
    goto LABEL_631;
  }
  v2 = lpBuffer;
LABEL_1009:
  v494 = v861;
LABEL_13:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v842);
  if ( v5 >= 0 )
  {
    if ( v494 == 4 )
    {
      v5 = v894;
      v966 = *v895;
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
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v895);
  v6 = v965;
  v7 = 0;
  v8 = 0;
  if ( v5 >= 0 )
    v6 = v966;
  v965 = v6;
  if ( v5 >= 0 && v6 - 1 <= 3 )
  {
    v7 = 1;
    if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v965, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
    {
      if ( v965 )
      {
        LODWORD(v1) = v965;
        if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v965, L"Security-SPP-Reserved-TBLState") >= 0 )
        {
          if ( v965 == 3 )
            v8 = 1;
          if ( v965 == 1 )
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
      LoadStringW(g_hinst, 0x8158u, v2, 128);
    }
    else
    {
      if ( (unsigned int)v1 >= 0x5A0 )
        v824 = ((int)v1 + 720) / 0x5A0u;
      else
        v824 = (unsigned int)v1 / 0x3C;
      Buffer[0] = 0;
      LoadStringW(g_hinst, v8 + 33115, Buffer, 128);
      v967[0] = 0;
      LoadStringW(g_hinst, ((unsigned int)v1 < 0x5A0) + 33113, v967, 128);
      StringCchPrintfW(v2, 128LL, Buffer, v824, v967);
    }
  }
}
