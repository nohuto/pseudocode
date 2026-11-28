/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804D2228
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800870E8 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1804D7C6C (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804D7E3C (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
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

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rdi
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
  size_t v31; // rdx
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
  FARPROC ProcAddress; // rax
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
  size_t v344; // rsi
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
  unsigned __int64 v371; // r14
  DirectUI *v372; // rax
  unsigned int v373; // r10d
  DirectUI *v374; // r12
  unsigned __int8 v375; // al
  unsigned __int8 *v376; // r9
  _BYTE *v377; // rsi
  int v378; // r11d
  void *v379; // rdx
  int v380; // r13d
  char v381; // r10
  int v382; // r8d
  int v383; // ecx
  unsigned int v384; // r11d
  int v385; // r13d
  int v386; // ecx
  unsigned int v387; // r8d
  char v388; // bl
  unsigned __int64 v389; // r13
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
  unsigned int v428; // r10d
  int v429; // r10d
  int v430; // r11d
  int v431; // r10d
  int v432; // r11d
  int v433; // r10d
  int v434; // r11d
  unsigned __int64 j; // rcx
  DirectUI *v436; // rsi
  int v437; // r14d
  HANDLE v438; // rax
  int v439; // r11d
  int v440; // r14d
  unsigned int v441; // r11d
  SIZE_T v442; // r13
  int v443; // r11d
  __int64 v444; // r9
  void *v445; // r10
  _BYTE *v446; // rsi
  void *v447; // r15
  unsigned __int64 v448; // r9
  unsigned __int64 v449; // r11
  int *v450; // r9
  unsigned __int64 v451; // r11
  int v452; // eax
  unsigned __int64 v453; // r9
  unsigned int v454; // r10d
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
  unsigned int v481; // r15d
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
  _OWORD *v493; // rax
  __int64 v494; // rcx
  unsigned int v495; // r15d
  unsigned int v496; // r11d
  int v497; // r9d
  int *v498; // r10
  unsigned __int64 v499; // r10
  unsigned int v500; // r9d
  int v501; // r11d
  _DWORD *v502; // r10
  _QWORD *v503; // rax
  unsigned int v504; // r11d
  void *v505; // rbx
  HANDLE v506; // rax
  void *v507; // rbx
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  unsigned int v511; // ebx
  int *v512; // r10
  unsigned __int64 v513; // r10
  unsigned int v514; // r9d
  int v515; // r11d
  unsigned int *v516; // r10
  _QWORD *v517; // rax
  unsigned int v518; // ecx
  unsigned int v519; // r9d
  unsigned int v520; // r13d
  SIZE_T *v521; // r12
  int v522; // eax
  LPVOID v523; // r9
  char *v524; // r10
  int v525; // esi
  unsigned int v526; // eax
  unsigned int v527; // esi
  HANDLE v528; // rax
  char *v529; // rax
  char *v530; // r15
  unsigned int v531; // r11d
  void *v532; // rcx
  HANDLE v533; // rax
  int v534; // esi
  char *v535; // r15
  int v536; // esi
  void *v537; // r13
  unsigned __int64 v538; // rsi
  unsigned __int8 *v539; // r9
  unsigned __int8 v540; // al
  unsigned __int64 k; // rcx
  _BYTE *v542; // r13
  int v543; // r11d
  unsigned int v544; // r10d
  unsigned int v545; // edx
  int v546; // r11d
  char v547; // r10
  unsigned int v548; // edi
  int v549; // r8d
  int v550; // ecx
  unsigned int v551; // r11d
  unsigned int v552; // ecx
  unsigned int v553; // r8d
  int v554; // edi
  char v555; // bl
  unsigned __int64 v556; // rcx
  _BYTE *v557; // rsi
  int v558; // edi
  unsigned __int64 v559; // r13
  unsigned int v560; // r12d
  int v561; // r15d
  unsigned __int8 *v562; // rax
  int v563; // r9d
  int v564; // r8d
  int v565; // ecx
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
  unsigned int v578; // r11d
  int v579; // r10d
  unsigned int v580; // r11d
  unsigned int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  unsigned int v585; // r10d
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
  void *v601; // r13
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
  void *v612; // r13
  HANDLE v613; // rax
  void *v614; // r13
  HANDLE v615; // rax
  HANDLE v616; // rax
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  HANDLE v626; // rax
  const void **v627; // r15
  int v628; // esi
  int v629; // r9d
  int v630; // r9d
  unsigned int v631; // eax
  unsigned int v632; // ebx
  HANDLE v633; // rax
  _DWORD *v634; // rbx
  SIZE_T v635; // rcx
  SIZE_T v636; // rcx
  HANDLE v637; // rax
  int v638; // eax
  int v639; // ecx
  unsigned int v640; // eax
  int v641; // eax
  unsigned int v642; // r9d
  unsigned int *v643; // rcx
  int v644; // ebx
  unsigned int v645; // r15d
  int v646; // ebx
  SIZE_T v647; // rax
  unsigned int *v648; // rcx
  int v649; // ebx
  unsigned int v650; // r15d
  int v651; // r9d
  int v652; // ebx
  SIZE_T v653; // rax
  int v654; // ecx
  int v655; // r10d
  int v656; // r11d
  unsigned int v657; // eax
  unsigned int v658; // ebx
  HANDLE v659; // rax
  unsigned int *v660; // rax
  unsigned int *v661; // rbx
  signed int v662; // eax
  unsigned int v663; // edx
  FARPROC v664; // rax
  int v665; // eax
  int v666; // esi
  SIZE_T v667; // r13
  unsigned int *v668; // rcx
  unsigned int *v669; // r9
  SIZE_T v670; // rsi
  unsigned int *v671; // rcx
  unsigned int v672; // r9d
  unsigned int *v673; // r10
  unsigned int v674; // r8d
  SIZE_T v675; // r15
  unsigned int v676; // ecx
  HANDLE v677; // rax
  _QWORD *v678; // rax
  _QWORD *v679; // rbx
  const void *v680; // r12
  HANDLE v681; // rax
  void *v682; // rax
  const void *v683; // r12
  HANDLE v684; // rax
  void *v685; // rax
  void *v686; // rsi
  HANDLE v687; // rax
  void *v688; // rax
  void *v689; // r15
  HANDLE v690; // rax
  void *v691; // r15
  HANDLE v692; // rax
  void *v693; // r15
  HANDLE v694; // rax
  HANDLE v695; // rax
  _QWORD *v696; // rbx
  void *v697; // r15
  HANDLE v698; // rax
  void *v699; // r15
  HANDLE v700; // rax
  void *v701; // r15
  HANDLE v702; // rax
  HANDLE v703; // rax
  DirectUI *v704; // rbx
  unsigned int v705; // r15d
  __int64 v706; // rsi
  unsigned __int64 v707; // rsi
  DirectUI *v708; // r13
  unsigned __int8 *v709; // r9
  unsigned __int8 v710; // al
  _BYTE *v711; // r10
  int v712; // ebx
  int v713; // r11d
  void *v714; // rdx
  char v715; // di
  int v716; // r8d
  unsigned int v717; // ecx
  unsigned int v718; // ebx
  int v719; // ecx
  unsigned int v720; // r8d
  int v721; // edi
  char v722; // r15
  unsigned __int64 v723; // rcx
  _BYTE *v724; // r12
  int v725; // r13d
  unsigned __int8 *v726; // r14
  int v727; // r15d
  unsigned int v728; // esi
  unsigned __int64 v729; // rax
  int v730; // r10d
  int v731; // r9d
  int v732; // ecx
  int v733; // r10d
  int v734; // r11d
  int v735; // r9d
  int v736; // r8d
  int v737; // r11d
  unsigned int v738; // r8d
  unsigned int v739; // r11d
  int v740; // r8d
  unsigned int v741; // r11d
  unsigned int v742; // r8d
  unsigned int v743; // r11d
  int v744; // r8d
  unsigned int v745; // r11d
  int v746; // r8d
  unsigned int v747; // r11d
  unsigned int v748; // ebx
  int v749; // r11d
  int v750; // ebx
  unsigned int v751; // r11d
  int v752; // ebx
  unsigned int v753; // r11d
  int v754; // ebx
  unsigned int v755; // r11d
  int v756; // ebx
  unsigned int v757; // r11d
  unsigned int v758; // ecx
  unsigned int v759; // ebx
  unsigned int v760; // edx
  int v761; // r11d
  int v762; // r11d
  int v763; // ebx
  int v764; // r11d
  int v765; // ebx
  int v766; // r11d
  int v767; // ebx
  unsigned __int64 n; // rcx
  int v769; // edi
  HANDLE v770; // rax
  int v771; // esi
  int v772; // r11d
  unsigned int v773; // r11d
  __int64 v774; // r13
  int v775; // r11d
  __int64 v776; // r9
  unsigned int v777; // r10d
  _BYTE *v778; // rbx
  unsigned __int64 v779; // r15
  unsigned __int64 v780; // r9
  unsigned __int64 v781; // r11
  int *v782; // r9
  unsigned __int64 v783; // r11
  int v784; // eax
  unsigned __int64 v785; // r9
  unsigned int v786; // r10d
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  _QWORD *v790; // r15
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  HANDLE v808; // rax
  void *v809; // rbx
  HANDLE v810; // rax
  unsigned int *v811; // rbx
  unsigned int v812; // r9d
  int v813; // r10d
  __int64 v814; // r11
  int *v815; // rax
  int v816; // r9d
  int v817; // r9d
  _QWORD *v818; // rax
  int v820; // [rsp+30h] [rbp-D0h]
  int v821; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  void *v824; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v825; // [rsp+48h] [rbp-B8h]
  _OWORD *v826; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v827; // [rsp+58h] [rbp-A8h] BYREF
  size_t v828; // [rsp+60h] [rbp-A0h] BYREF
  size_t Size; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  int v831; // [rsp+78h] [rbp-88h]
  _DWORD v832[3]; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v833; // [rsp+88h] [rbp-78h] BYREF
  LPVOID m; // [rsp+90h] [rbp-70h] BYREF
  size_t v835; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v836; // [rsp+A0h] [rbp-60h]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v838; // [rsp+B0h] [rbp-50h] BYREF
  void *v839; // [rsp+B8h] [rbp-48h] BYREF
  void *v840; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v841; // [rsp+C8h] [rbp-38h]
  unsigned int v842; // [rsp+CCh] [rbp-34h]
  int v843; // [rsp+D0h] [rbp-30h]
  int v844; // [rsp+D4h] [rbp-2Ch]
  unsigned int v845; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v846; // [rsp+DCh] [rbp-24h] BYREF
  LPVOID v847; // [rsp+E0h] [rbp-20h] BYREF
  void *v848; // [rsp+E8h] [rbp-18h]
  char *v849; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v850[2]; // [rsp+F8h] [rbp-8h]
  int v851; // [rsp+108h] [rbp+8h]
  int v852; // [rsp+10Ch] [rbp+Ch]
  int v853; // [rsp+110h] [rbp+10h]
  unsigned int v854; // [rsp+114h] [rbp+14h]
  int v855; // [rsp+118h] [rbp+18h]
  int v856; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v857; // [rsp+120h] [rbp+20h]
  unsigned int v858; // [rsp+128h] [rbp+28h]
  unsigned int v859; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v860; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v861; // [rsp+134h] [rbp+34h]
  int v862; // [rsp+138h] [rbp+38h]
  unsigned int v863; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v864; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v865; // [rsp+144h] [rbp+44h]
  int v866; // [rsp+148h] [rbp+48h]
  DirectUI *v867; // [rsp+150h] [rbp+50h]
  LPVOID v868; // [rsp+158h] [rbp+58h]
  DirectUI *v869; // [rsp+160h] [rbp+60h]
  int v870; // [rsp+168h] [rbp+68h]
  unsigned int v871; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v872; // [rsp+170h] [rbp+70h]
  unsigned int v873; // [rsp+174h] [rbp+74h]
  unsigned int v874; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v875; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v876; // [rsp+180h] [rbp+80h]
  unsigned int v877; // [rsp+184h] [rbp+84h]
  unsigned int v878; // [rsp+188h] [rbp+88h]
  LPVOID v879; // [rsp+190h] [rbp+90h]
  LPVOID v880; // [rsp+198h] [rbp+98h]
  LPVOID v881[2]; // [rsp+1A0h] [rbp+A0h]
  int v882; // [rsp+1B0h] [rbp+B0h]
  int v883; // [rsp+1B4h] [rbp+B4h]
  int v884; // [rsp+1B8h] [rbp+B8h]
  int v885; // [rsp+1BCh] [rbp+BCh]
  int v886; // [rsp+1C0h] [rbp+C0h]
  int v887; // [rsp+1C4h] [rbp+C4h]
  unsigned int v888; // [rsp+1C8h] [rbp+C8h]
  int v889; // [rsp+1D0h] [rbp+D0h]
  int v890; // [rsp+1D8h] [rbp+D8h]
  int v891; // [rsp+1E0h] [rbp+E0h]
  int v892; // [rsp+1E4h] [rbp+E4h]
  unsigned int v893; // [rsp+1E8h] [rbp+E8h]
  LPVOID v894; // [rsp+1F0h] [rbp+F0h]
  LPVOID v895; // [rsp+1F8h] [rbp+F8h]
  int v896; // [rsp+200h] [rbp+100h]
  unsigned int *v897; // [rsp+208h] [rbp+108h] BYREF
  int v898; // [rsp+210h] [rbp+110h]
  int v899; // [rsp+214h] [rbp+114h]
  int v900; // [rsp+218h] [rbp+118h]
  int v901; // [rsp+21Ch] [rbp+11Ch]
  int v902; // [rsp+220h] [rbp+120h]
  unsigned int v903; // [rsp+224h] [rbp+124h]
  int v904; // [rsp+228h] [rbp+128h]
  void *v905; // [rsp+230h] [rbp+130h]
  unsigned int *v906; // [rsp+238h] [rbp+138h]
  unsigned __int64 v907; // [rsp+240h] [rbp+140h]
  _QWORD *v908; // [rsp+248h] [rbp+148h]
  unsigned int v909; // [rsp+250h] [rbp+150h]
  _OWORD *v910; // [rsp+258h] [rbp+158h]
  HMODULE phModule; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v912; // [rsp+268h] [rbp+168h]
  unsigned __int64 v913; // [rsp+270h] [rbp+170h]
  int v914; // [rsp+278h] [rbp+178h]
  void *v915; // [rsp+280h] [rbp+180h]
  void *v916; // [rsp+288h] [rbp+188h]
  int v917; // [rsp+290h] [rbp+190h]
  int v918; // [rsp+294h] [rbp+194h]
  int v919; // [rsp+298h] [rbp+198h]
  int *v920; // [rsp+2A0h] [rbp+1A0h]
  _QWORD *v921; // [rsp+2A8h] [rbp+1A8h]
  _DWORD *v922; // [rsp+2B0h] [rbp+1B0h]
  void *v923; // [rsp+2B8h] [rbp+1B8h]
  unsigned int *v924; // [rsp+2C0h] [rbp+1C0h]
  _DWORD *v925; // [rsp+2C8h] [rbp+1C8h]
  __int64 v926; // [rsp+2D0h] [rbp+1D0h]
  _OWORD *v927; // [rsp+2D8h] [rbp+1D8h]
  _QWORD *v928; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v929; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int64 v930; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v931; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v932; // [rsp+300h] [rbp+200h]
  SIZE_T v933; // [rsp+308h] [rbp+208h]
  HMODULE hModule; // [rsp+310h] [rbp+210h] BYREF
  int v935; // [rsp+318h] [rbp+218h]
  _QWORD v936[2]; // [rsp+320h] [rbp+220h] BYREF
  int v937; // [rsp+330h] [rbp+230h]
  unsigned int v938; // [rsp+334h] [rbp+234h]
  int v939; // [rsp+338h] [rbp+238h]
  _QWORD v940[2]; // [rsp+340h] [rbp+240h] BYREF
  int v941; // [rsp+350h] [rbp+250h]
  unsigned __int64 v942; // [rsp+354h] [rbp+254h]
  __int64 v943; // [rsp+360h] [rbp+260h]
  SIZE_T v944; // [rsp+368h] [rbp+268h]
  __int64 *v945; // [rsp+370h] [rbp+270h]
  __int64 v946; // [rsp+378h] [rbp+278h]
  _OWORD *v947; // [rsp+380h] [rbp+280h]
  __int64 v948; // [rsp+388h] [rbp+288h]
  int *v949; // [rsp+390h] [rbp+290h]
  _QWORD *v950; // [rsp+398h] [rbp+298h]
  __int64 v951; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v952; // [rsp+3A8h] [rbp+2A8h]
  __int64 *v953; // [rsp+3B0h] [rbp+2B0h]
  _OWORD *v954; // [rsp+3B8h] [rbp+2B8h]
  __int64 v955; // [rsp+3C0h] [rbp+2C0h]
  void *Src; // [rsp+3C8h] [rbp+2C8h] BYREF
  LPVOID v957; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v958; // [rsp+3D8h] [rbp+2D8h]

  v906 = a1;
  v958 = 0;
  v897 = 0LL;
  v3 = a1;
  v887 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_1002;
  }
  v871 = 0;
  v840 = 0LL;
  v862 = 0;
  v878 = 0;
  v905 = LocalAlloc(0x40u, 4uLL);
  v5 = v905;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v840);
  if ( v5 )
  {
    v840 = v5;
    v868 = 0LL;
    *(_OWORD *)v850 = 0LL;
    v910 = &unk_1806FFBE0;
    v7 = 0LL;
    lpMem = 0LL;
    v870 = 0;
    v851 = 0;
    ProcessHeap = GetProcessHeap();
    v833 = -1;
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v9 )
    {
      v6 = -1073741801;
      v820 = -1073741801;
      goto LABEL_134;
    }
    v10 = v910;
    v826 = v9;
    *v9 = *v910;
    v9[1] = v10[1];
    v9[2] = v10[2];
    v9[3] = v10[3];
    v9[4] = v10[4];
    v9[5] = v10[5];
    v9[6] = v10[6];
    v9[7] = v10[7];
    v9[8] = v10[8];
    v9[9] = v10[9];
    v908 = &unk_1806FFB28;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
LABEL_38:
      v6 = -1073741801;
LABEL_95:
      v820 = v6;
      goto LABEL_96;
    }
    v868 = v12;
    *v12 = *v908;
    v907 = __rdtsc();
    dwBytes = 0;
    v14 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
    v15 = v843;
    v6 = v14;
    v820 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v843 = v15;
    if ( v14 < 0 )
      goto LABEL_96;
    v16 = RtlUIntAdd(0, v15, &dwBytes);
    v6 = v16 | 0x10000000;
    v820 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_96;
    v18 = RtlUIntAdd(v17, 160, (unsigned int *)&dwBytes_4);
    v820 = v18;
    v6 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes_4;
    v843 = v19;
    if ( v18 < 0 )
      goto LABEL_96;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v6 = v22 | v20;
    v820 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_96;
    v23 = RtlUIntAdd(v21, v21 + 4, (unsigned int *)&dwBytes_4);
    v820 = v23;
    v6 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v843 = v24;
    if ( v23 < 0 )
      goto LABEL_96;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v6 = v27 | v25;
    v820 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_96;
    v28 = RtlUIntAdd(v26, v26 + 4, (unsigned int *)&dwBytes_4);
    v820 = v28;
    v6 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v843 = v29;
    if ( v28 < 0 )
      goto LABEL_96;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v6 = v32 | v30;
    v820 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_96;
    if ( StringCchLengthW(a2, v31, &pcchLength) < 0 )
    {
LABEL_94:
      v6 = -1073741762;
      goto LABEL_95;
    }
    v34 = RtlUIntAdd(v33, 2 * ((int)pcchLength + 1), (unsigned int *)&dwBytes_4);
    v820 = v34;
    v6 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v843 = v35;
    if ( v34 < 0 )
      goto LABEL_96;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    v820 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_96;
    v38 = RtlUIntAdd(v37, v37, (unsigned int *)&dwBytes_4);
    v820 = v38;
    v6 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v843 = v39;
    if ( v38 < 0 )
      goto LABEL_96;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v6 = v42 | v40;
    v820 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_96;
    v43 = RtlUIntAdd(v41, v41, (unsigned int *)&dwBytes_4);
    v820 = v43;
    v6 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v843 = v44;
    if ( v43 < 0 )
      goto LABEL_96;
    v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
    v6 = v46 | v45;
    v820 = v46 | v45;
    if ( (v46 | v45) < 0 )
      goto LABEL_96;
    HIDWORD(Size) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
      goto LABEL_38;
    lpMem = v49;
    LODWORD(Size) = 0;
    v889 = 0;
    v6 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v839);
    v820 = v6;
    if ( v6 < 0 )
      goto LABEL_96;
    if ( v51 + 2 > (unsigned int *)((char *)v51 + HIDWORD(Size)) )
      goto LABEL_90;
    v53 = v839;
    *v51 = v52;
    *v53 = v889;
    v54 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v58 = (int *)lpMem;
      v828 = (size_t)lpMem;
      if ( v54 )
      {
        while ( 1 )
        {
          v59 = RtlUIntAdd(4u, *v58, (unsigned int *)&dwBytes_4);
          v820 = v59;
          v6 = v59;
          if ( v59 >= 0 )
            v61 = dwBytes_4;
          v852 = v61;
          if ( v59 < 0 )
            break;
          v820 = RtlULongLongAdd(v60, v61, &v828);
          v6 = v820;
          if ( v820 < 0 )
            break;
          v58 = (int *)v828;
          if ( v62 + 1 >= (unsigned int)Size )
            goto LABEL_53;
        }
        v56 = 4;
      }
      else
      {
LABEL_53:
        v820 = RtlULongLongAdd((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v839);
        v6 = v820;
        if ( v820 >= 0 )
        {
          if ( v63 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_90;
          v64 = v839;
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
      v55 = RtlUIntAdd(v52, 160, (unsigned int *)&dwBytes_4);
      v57 = v852;
      v6 = v55;
      v820 = v55;
      if ( v55 >= 0 )
        v57 = dwBytes_4;
      v852 = v57;
      if ( v55 >= 0 )
      {
        v820 = RtlUIntAdd(HIDWORD(Size), v57, (unsigned int *)&Size + 1);
        v6 = v820;
        if ( v820 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_58;
        }
      }
    }
    if ( v6 < 0 )
      goto LABEL_96;
LABEL_58:
    if ( lpMem )
    {
      v69 = (int *)lpMem;
      v828 = (size_t)lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v70 = RtlUIntAdd(4u, *v69, (unsigned int *)&dwBytes_4);
          v820 = v70;
          v6 = v70;
          if ( v70 >= 0 )
            v73 = dwBytes_4;
          v853 = v73;
          if ( v70 < 0 )
            break;
          v820 = RtlULongLongAdd(v72, v73, &v828);
          v6 = v820;
          if ( v820 < 0 )
          {
            v67 = 4;
            goto LABEL_75;
          }
          v69 = (int *)v828;
          if ( v74 + 1 >= (unsigned int)Size )
            goto LABEL_70;
        }
        v67 = v71;
      }
      else
      {
LABEL_70:
        v820 = RtlULongLongAdd((unsigned __int64)v69, 4LL, (unsigned __int64 *)&v839);
        v6 = v820;
        if ( v820 >= 0 )
        {
          if ( v75 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_90;
          v76 = v839;
          *v75 = 8;
          *v76 = *v13;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v66 = RtlUIntAdd(v56, 8, (unsigned int *)&dwBytes_4);
      v68 = v853;
      v6 = v66;
      v820 = v66;
      if ( v66 >= 0 )
        v68 = dwBytes_4;
      v853 = v68;
      if ( v66 >= 0 )
      {
        v820 = RtlUIntAdd(HIDWORD(Size), v68, (unsigned int *)&Size + 1);
        v6 = v820;
        if ( v820 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_76:
          v912 = v907;
          if ( !lpMem )
          {
            v77 = RtlUIntAdd(v67, 8, (unsigned int *)&dwBytes_4);
            v78 = v854;
            v6 = v77;
            v820 = v77;
            if ( v77 >= 0 )
              v78 = (unsigned int)dwBytes_4;
            v854 = v78;
            if ( v77 >= 0 )
            {
              v820 = RtlUIntAdd(HIDWORD(Size), v78, (unsigned int *)&Size + 1);
              v6 = v820;
              if ( v820 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_93;
              }
            }
            goto LABEL_92;
          }
          v79 = (int *)lpMem;
          v828 = (size_t)lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v80 = RtlUIntAdd(4u, *v79, (unsigned int *)&dwBytes_4);
              v820 = v80;
              v6 = v80;
              if ( v80 >= 0 )
                v82 = dwBytes_4;
              v854 = v82;
              if ( v80 < 0 )
                break;
              v820 = RtlULongLongAdd(v81, v82, &v828);
              v6 = v820;
              if ( v820 < 0 )
                break;
              v79 = (int *)v828;
              if ( v83 + 1 >= (unsigned int)Size )
                goto LABEL_88;
            }
LABEL_92:
            if ( v6 >= 0 )
            {
LABEL_93:
              if ( StringCchLengthW(a2, v78, &v828) < 0 )
                goto LABEL_94;
              v820 = RtlULongLongAdd(v828, 1LL, &v828);
              v6 = v820;
              if ( v820 >= 0 )
              {
                if ( 2 * (_DWORD)v828 )
                {
                  if ( lpMem )
                  {
                    v88 = (int *)lpMem;
                    v828 = (size_t)lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v89 = RtlUIntAdd(4u, *v88, (unsigned int *)&dwBytes_4);
                        v820 = v89;
                        v6 = v89;
                        if ( v89 >= 0 )
                          v91 = dwBytes_4;
                        v855 = v91;
                        if ( v89 < 0 )
                          break;
                        v820 = RtlULongLongAdd(v90, v91, &v828);
                        v6 = v820;
                        if ( v820 < 0 )
                          break;
                        v88 = (int *)v828;
                        LODWORD(v50) = (_DWORD)v50 + 1;
                        if ( (unsigned int)v50 >= (unsigned int)Size )
                          goto LABEL_111;
                      }
                      v50 = 0LL;
                    }
                    else
                    {
LABEL_111:
                      v50 = 0LL;
                      v820 = RtlULongLongAdd((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v839);
                      v6 = v820;
                      if ( v820 >= 0 )
                      {
                        if ( (char *)v92 + v93 + 4 <= (char *)lpMem + HIDWORD(Size) )
                        {
                          v94 = v839;
                          *v92 = v93;
                          memcpy_0(v94, a2, (unsigned int)v93);
                          LODWORD(Size) = Size + 1;
                        }
                        else
                        {
                          v6 = -1073741789;
                          v820 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v86 = RtlUIntAdd(4u, 2 * (int)v828, (unsigned int *)&dwBytes_4);
                    v87 = v855;
                    v6 = v86;
                    v820 = v86;
                    if ( v86 >= 0 )
                      v87 = dwBytes_4;
                    v855 = v87;
                    if ( v86 >= 0 )
                    {
                      v820 = RtlUIntAdd(HIDWORD(Size), v87, (unsigned int *)&Size + 1);
                      v6 = v820;
                      if ( v820 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        v6 = 0;
                        v820 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v6 = -1073741811;
                  v820 = -1073741811;
                }
              }
              if ( v6 < 0 )
                goto LABEL_133;
              v890 = v862;
              if ( lpMem )
              {
                v98 = (int *)lpMem;
                v828 = (size_t)lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v99 = RtlUIntAdd(4u, *v98, (unsigned int *)&dwBytes_4);
                    v820 = v99;
                    v6 = v99;
                    if ( v99 >= 0 )
                      v101 = dwBytes_4;
                    v856 = v101;
                    if ( v99 < 0 )
                      break;
                    v820 = RtlULongLongAdd(v100, v101, &v828);
                    v6 = v820;
                    if ( v820 < 0 )
                      break;
                    v98 = (int *)v828;
                    if ( v102 + 1 >= (unsigned int)Size )
                      goto LABEL_130;
                  }
                  v96 = 4;
                }
                else
                {
LABEL_130:
                  v820 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (unsigned __int64 *)&v839);
                  v6 = v820;
                  if ( v820 >= 0 )
                  {
                    if ( v103 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                      goto LABEL_132;
                    v139 = v839;
                    *v103 = v96;
                    *v139 = v890;
                    LODWORD(Size) = Size + 1;
                  }
                }
              }
              else
              {
                v95 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
                v97 = v856;
                v6 = v95;
                v820 = v95;
                if ( v95 >= 0 )
                  v97 = dwBytes_4;
                v856 = v97;
                if ( v95 >= 0 )
                {
                  v820 = RtlUIntAdd(HIDWORD(Size), v97, (unsigned int *)&Size + 1);
                  v6 = v820;
                  if ( v820 >= 0 )
                  {
                    LODWORD(Size) = Size + 1;
LABEL_164:
                    v857 = v96;
                    if ( !lpMem )
                    {
                      v140 = RtlUIntAdd(v96, v96, (unsigned int *)&dwBytes_4);
                      v142 = v866;
                      v6 = v140;
                      v820 = v140;
                      if ( v140 >= 0 )
                        v142 = dwBytes_4;
                      v866 = v142;
                      if ( v140 >= 0 )
                      {
                        v820 = RtlUIntAdd(HIDWORD(Size), v142, (unsigned int *)&Size + 1);
                        v6 = v820;
                        if ( v820 >= 0 )
                        {
                          LODWORD(Size) = Size + 1;
                          goto LABEL_182;
                        }
                      }
                      goto LABEL_181;
                    }
                    v143 = (int *)lpMem;
                    v828 = (size_t)lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v144 = RtlUIntAdd(4u, *v143, (unsigned int *)&dwBytes_4);
                        v820 = v144;
                        v6 = v144;
                        if ( v144 >= 0 )
                          v147 = dwBytes_4;
                        v866 = v147;
                        if ( v144 < 0 )
                          break;
                        v820 = RtlULongLongAdd(v146, v147, &v828);
                        v6 = v820;
                        if ( v820 < 0 )
                        {
                          v141 = 4;
                          goto LABEL_181;
                        }
                        v143 = (int *)v828;
                        if ( v148 + 1 >= (unsigned int)Size )
                          goto LABEL_176;
                      }
                      v141 = v145;
LABEL_181:
                      if ( v6 >= 0 )
                      {
LABEL_182:
                        v151 = RtlUIntAdd(v141, v141, (unsigned int *)&dwBytes_4);
                        v153 = v844;
                        v6 = v151;
                        v820 = v151;
                        if ( v151 >= 0 )
                          v153 = dwBytes_4;
                        v844 = v153;
                        if ( v151 < 0 )
                          goto LABEL_207;
                        dwBytes = v153;
                        v154 = RtlUIntAdd(v152, 8, (unsigned int *)&dwBytes_4);
                        v820 = v154;
                        v156 = v155;
                        v6 = v154;
                        if ( v154 >= 0 )
                          v156 = dwBytes_4;
                        v844 = v156;
                        if ( v154 < 0 )
                          goto LABEL_207;
                        v820 = RtlUIntAdd(v155, v156, &dwBytes);
                        v6 = v820;
                        if ( v820 < 0 )
                          goto LABEL_207;
                        v158 = RtlUIntAdd(v157, v157, (unsigned int *)&dwBytes_4);
                        v820 = v158;
                        v6 = v158;
                        if ( v158 >= 0 )
                          v159 = dwBytes_4;
                        v844 = v159;
                        if ( v158 < 0 )
                          goto LABEL_207;
                        v820 = RtlUIntAdd(dwBytes, v159, &dwBytes);
                        v6 = v820;
                        if ( v820 < 0 )
                          goto LABEL_207;
                        v161 = RtlUIntAdd(v160, v160, (unsigned int *)&dwBytes_4);
                        v820 = v161;
                        v6 = v161;
                        if ( v161 >= 0 )
                          v162 = dwBytes_4;
                        v844 = v162;
                        if ( v161 < 0 )
                          goto LABEL_207;
                        v820 = RtlUIntAdd(dwBytes, v162, &dwBytes);
                        v6 = v820;
                        if ( v820 < 0 )
                          goto LABEL_207;
                        v164 = RtlUIntAdd(v163, v163, (unsigned int *)&dwBytes_4);
                        v820 = v164;
                        v6 = v164;
                        if ( v164 >= 0 )
                          v165 = dwBytes_4;
                        v844 = v165;
                        if ( v164 < 0 )
                          goto LABEL_207;
                        v820 = RtlUIntAdd(dwBytes, v165, &dwBytes);
                        v6 = v820;
                        if ( v820 < 0 )
                          goto LABEL_207;
                        v167 = RtlUIntAdd(v166, v166, (unsigned int *)&dwBytes_4);
                        v820 = v167;
                        v6 = v167;
                        if ( v167 >= 0 )
                          v168 = dwBytes_4;
                        v844 = v168;
                        if ( v167 < 0 )
                        {
LABEL_207:
                          v169 = v857;
                        }
                        else
                        {
                          v6 = RtlUIntAdd(dwBytes, v168, &dwBytes);
                          v820 = v6;
                          v169 = v857;
                          if ( v6 >= 0 )
                            v169 = dwBytes;
                        }
                        dwBytes_4 = v169;
                        if ( v6 < 0 )
                          goto LABEL_133;
                        m = 0LL;
                        v170 = 0;
                        v879 = 0LL;
                        v827 = 0LL;
                        v171 = 0;
                        v831 = 0;
                        v828 = 0LL;
                        v841 = 0;
                        v957 = 0LL;
                        v847 = 0LL;
                        v863 = 0;
                        v913 = __rdtsc();
                        v846 = 8;
                        v173 = RtlUIntAdd(8u, SHIDWORD(Size), &v846);
                        if ( v173 < 0 )
                        {
LABEL_222:
                          v6 = v173 | 0x10000000;
                          v820 = v6;
                          if ( v6 < 0 )
                            goto LABEL_342;
                          v894 = 0LL;
                          v181 = 0LL;
                          v824 = 0LL;
                          if ( v172 )
                          {
                            v183 = v170;
                            *(_QWORD *)&v832[1] = v170;
                            if ( v170
                              && (v848 = DirectUI::HAlloc((DirectUI *)(v170 + 8LL)), (v184 = (char *)v848) != 0LL) )
                            {
                              v185 = (unsigned __int8 *)m;
                              v186 = 0;
                              v825 = 0;
                              for ( i = 0LL; i < v170; ++i )
                                v186 ^= *((_BYTE *)m + i);
                              v825 = v186;
                              v188 = -1;
                              Src = (void *)0xC81ECB17B1B54A58LL;
                              v832[0] = 0;
                              dwBytes = 0;
                              v189 = v848;
                              v190 = 0;
                              v191 = v170 & 7;
                              if ( (v170 & 7) != 0 )
                              {
                                v832[0] = 0;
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
                                v832[0] = v192;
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
                                v204 = v832[0];
                                v205 = dwBytes;
                                v821 = WORD1(Src);
                                v206 = v189 + 7;
                                v207 = HIDWORD(Src);
                                v208 = WORD2(Src);
                                do
                                {
                                  v209 = v203[1] | ((*v203 | ((*(v203 - 1) | (*(v203 - 2) << 8)) << 8)) << 8);
                                  v210 = v203[5] | ((v203[4] | ((v203[3] | (v203[2] << 8)) << 8)) << 8);
                                  pcchLength = (size_t)(v203 + 8);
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
                                  v221 = (v821 * (v220 ^ HIWORD(Src))) ^ __ROR4__(v220, 10) ^ v219;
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
                                v186 = v825;
                                v181 = v824;
                                v183 = *(_QWORD *)&v832[1];
                                v184 = (char *)v848;
                              }
                              v244 = v183 + 8;
                              *(_QWORD *)&v184[v183] = v186;
                              v894 = v184;
                              v952 = v183 + 8;
                              v953 = &qword_1806FFB30;
                              v955 = 8LL;
                              v943 = 160LL;
                              v954 = xmmword_1806FFB40;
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
                                  memcpy_0(v249, v184, v244);
                                  v247[4] = 160;
                                  v250 = GetProcessHeap();
                                  v251 = HeapAlloc(v250, 8u, 0xA0uLL);
                                  if ( !v251 )
                                    goto LABEL_253;
                                  *((_QWORD *)v247 + 3) = v251;
                                  *v251 = xmmword_1806FFB40[0];
                                  v251[1] = xmmword_1806FFB40[1];
                                  v251[2] = xmmword_1806FFB40[2];
                                  v251[3] = xmmword_1806FFB40[3];
                                  v251[4] = xmmword_1806FFB40[4];
                                  v251[5] = xmmword_1806FFB40[5];
                                  v251[6] = xmmword_1806FFB40[6];
                                  v251[7] = xmmword_1806FFB40[7];
                                  v251[8] = xmmword_1806FFB40[8];
                                  v251[9] = xmmword_1806FFB40[9];
                                  v247[8] = 8;
                                  v252 = GetProcessHeap();
                                  v253 = HeapAlloc(v252, 8u, 8uLL);
                                  if ( v253 )
                                  {
                                    *((_QWORD *)v247 + 5) = v253;
                                    v181 = v247;
                                    *v253 = qword_1806FFB30;
                                    v182 = 0;
                                    v247 = 0LL;
                                  }
                                  else
                                  {
LABEL_253:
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
                                v879 = v181;
                                v181 = 0LL;
                              }
                            }
                            else
                            {
                              v182 = -1073741823;
                            }
                            v50 = v894;
                            if ( v894 )
                            {
                              v261 = GetProcessHeap();
                              HeapFree(v261, 0, v50);
                              v50 = 0LL;
                              v894 = 0LL;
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
                            v171 = v831;
                          }
                          else
                          {
                            v182 = -1073741811;
                          }
                          v6 = v182 | 0x10000000;
                          v820 = v6;
                          if ( v6 < 0 )
                            goto LABEL_342;
                          v268 = (const void **)v879;
                          dwBytes = 4;
                          v270 = RtlUIntAdd(4u, *(_DWORD *)v879, &dwBytes);
                          if ( v270 < 0
                            || (v270 = RtlUIntAdd(dwBytes, v269, &dwBytes), v270 < 0)
                            || (v270 = RtlUIntAdd(dwBytes, *((_DWORD *)v268 + 4), &dwBytes), v270 < 0)
                            || (v270 = RtlUIntAdd(dwBytes, v271, &dwBytes), v270 < 0) )
                          {
                            v272 = v865;
                          }
                          else
                          {
                            v270 = RtlUIntAdd(dwBytes, *((_DWORD *)v268 + 8), &dwBytes);
                            v272 = v865;
                            if ( v270 >= 0 )
                              v272 = dwBytes;
                            v865 = v272;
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
                              v270 = RtlULongLongAdd((unsigned __int64)v275, 4LL, (unsigned __int64 *)&Src);
                              if ( v270 >= 0 )
                              {
                                memcpy_0(Src, v268[1], *(unsigned int *)v268);
                                v270 = RtlULongLongAdd(
                                         (unsigned __int64)Src,
                                         *(unsigned int *)v268,
                                         (unsigned __int64 *)&Src);
                                if ( v270 >= 0 )
                                {
                                  v276 = Src;
                                  *(_DWORD *)Src = *((_DWORD *)v268 + 4);
                                  v270 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (unsigned __int64 *)&Src);
                                  if ( v270 >= 0 )
                                  {
                                    memcpy_0(Src, v268[3], *((unsigned int *)v268 + 4));
                                    v270 = RtlULongLongAdd(
                                             (unsigned __int64)Src,
                                             *((unsigned int *)v268 + 4),
                                             (unsigned __int64 *)&Src);
                                    if ( v270 >= 0 )
                                    {
                                      v277 = Src;
                                      *(_DWORD *)Src = *((_DWORD *)v268 + 8);
                                      v270 = RtlULongLongAdd((unsigned __int64)v277, 4LL, (unsigned __int64 *)&Src);
                                      if ( v270 >= 0 )
                                      {
                                        memcpy_0(Src, v268[5], *((unsigned int *)v268 + 8));
                                        v270 = RtlULongLongAdd(
                                                 (unsigned __int64)Src,
                                                 *((unsigned int *)v268 + 8),
                                                 (unsigned __int64 *)&Src);
                                        if ( v270 >= 0 )
                                        {
                                          v171 = v865;
                                          v827 = (SIZE_T)v275;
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
                          v820 = v6;
                          if ( v6 < 0 )
                            goto LABEL_342;
                          v915 = v50;
                          v891 = (int)v50;
                          v916 = v50;
                          v892 = (int)v50;
                          v864 = 8;
                          v279 = RtlUIntAdd(8u, dwBytes_4, &v864);
                          v6 = v281 | v279;
                          v820 = v281 | v279;
                          if ( (v281 | v279) >= 0 )
                          {
                            v282 = (v864 + 7) & 0xFFFFFFF8;
                            if ( v282 >= v864 )
                            {
                              v874 = (v864 + 7) & 0xFFFFFFF8;
                              v283 = RtlUIntAdd(v282, v280, &v874);
                              v284 = v873;
                              v820 = v283;
                              v6 = v283;
                              if ( v283 >= 0 )
                                v284 = v874;
                              v873 = v284;
                            }
                            else
                            {
                              v6 = -1073741675;
                              v820 = -1073741675;
                            }
                            if ( v6 < 0 )
                              goto LABEL_342;
                            if ( !lpMem || (unsigned int)Size <= 1 )
                              goto LABEL_309;
                            v285 = (unsigned int *)lpMem;
                            v824 = lpMem;
                            while ( 1 )
                            {
                              v286 = *v285;
                              v820 = RtlULongLongAdd((unsigned __int64)v285, 4LL, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                break;
                              v820 = RtlULongLongAdd((unsigned __int64)v824, v286, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                break;
                              v285 = (unsigned int *)v824;
                              if ( v287 != -1 )
                              {
                                v820 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 >= 0 )
                                {
                                  v289 = v824;
                                  v891 = v288;
                                  if ( !v288 )
                                    v289 = 0LL;
                                  v915 = v289;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_342;
                            if ( (unsigned int)Size > 2 )
                            {
                              v290 = (unsigned int *)lpMem;
                              v824 = lpMem;
                              while ( 1 )
                              {
                                v291 = *v290;
                                v820 = RtlULongLongAdd((unsigned __int64)v290, 4LL, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  break;
                                v820 = RtlULongLongAdd((unsigned __int64)v824, v291, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  break;
                                v290 = (unsigned int *)v824;
                                if ( (unsigned int)(v293 + 1) >= 2 )
                                {
                                  v820 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                                  v6 = v820;
                                  if ( v820 >= 0 )
                                  {
                                    v295 = v824;
                                    LODWORD(v50) = v294;
                                    v892 = v294;
                                    if ( !v294 )
                                      v295 = 0LL;
                                    v916 = v295;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_342;
                              dwBytes = 4;
                              v820 = RtlUIntAdd(4u, v292, &dwBytes);
                              v6 = v820;
                              if ( v820 < 0
                                || (v820 = RtlUIntAdd(dwBytes, v296, &dwBytes), v6 = v820, v820 < 0)
                                || (v820 = RtlUIntAdd(dwBytes, v297, &dwBytes), v6 = v820, v820 < 0)
                                || (v820 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 = v820, v820 < 0) )
                              {
                                v298 = v872;
                              }
                              else
                              {
                                v6 = RtlUIntAdd(dwBytes, (int)v50, &dwBytes);
                                v820 = v6;
                                v298 = v872;
                                if ( v6 >= 0 )
                                  v298 = dwBytes;
                                v872 = v298;
                              }
                              if ( v6 < 0 )
                                goto LABEL_342;
                              if ( v298 > 0x400000 )
                              {
                                v6 = -2147418113;
LABEL_341:
                                v820 = v6;
LABEL_342:
                                v299 = (void *)v827;
                                goto LABEL_343;
                              }
                              v841 = v298;
                            }
                            else
                            {
LABEL_309:
                              v6 = -1073741811;
                              v820 = -1073741811;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_342;
                          v323 = v841;
                          v324 = GetProcessHeap();
                          v325 = (unsigned int *)HeapAlloc(v324, 8u, v323);
                          if ( v325 )
                          {
                            v326 = v325;
                            v828 = (size_t)v325;
                            v6 = 0x10000000;
                          }
                          else
                          {
                            v326 = (unsigned int *)v828;
                            v6 = -805306345;
                          }
                          v299 = (void *)v827;
                          v820 = v6;
                          if ( v6 < 0 )
                            goto LABEL_343;
                          if ( !v827 || !v326 )
                          {
                            v6 = -2147024809;
                            v820 = -2147024809;
                            goto LABEL_343;
                          }
                          v941 = v171;
                          v940[0] = v827;
                          v940[1] = v326;
                          v942 = v841;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v330 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v940);
                            v328 = v841;
                            v6 = v330 | 0x10000000;
                            if ( v330 >= 0 )
                              v328 = v942;
                            v841 = v328;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v820 = LastError;
                            v6 = LastError;
                            if ( LastError > 0 )
                            {
                              v6 = (unsigned __int16)LastError | 0x80070000;
                              v820 = v6;
                            }
                            v328 = v841;
                            if ( v6 < 0 )
                            {
LABEL_390:
                              if ( v6 == -805306333 )
                              {
                                v6 = -2147024774;
                                v820 = -2147024774;
                                goto LABEL_343;
                              }
                              if ( v6 >= 0 )
                              {
                                pcchLength = 0LL;
                                if ( v328 < 4 )
                                {
                                  v331 = -1073741762;
LABEL_449:
                                  v360 = (unsigned __int64 *)v957;
                                  goto LABEL_450;
                                }
                                v332 = *v326;
                                v333 = (char *)(v326 + 1);
                                if ( v326 + 1 < v326 )
                                  goto LABEL_448;
                                if ( v328 - 4 < (unsigned int)v332 )
                                {
LABEL_397:
                                  v331 = -1073741762;
                                  goto LABEL_449;
                                }
                                v334 = (unsigned int *)&v333[v332];
                                v824 = &v333[v332];
                                if ( &v333[v332] < v333 || (unsigned int)v332 >= 0xFFFFFFFC )
                                  goto LABEL_448;
                                if ( v328 - ((_DWORD)v332 + 4) < 4 )
                                  goto LABEL_397;
                                v335 = *v334;
                                v336 = v334 + 1;
                                if ( v334 + 1 < v334 )
                                  goto LABEL_448;
                                v337 = v332 + 8;
                                if ( (int)v332 + 8 < (unsigned int)(v332 + 4) )
                                  goto LABEL_448;
                                if ( v328 - v337 < (unsigned int)v335 )
                                  goto LABEL_397;
                                v338 = (unsigned int *)((char *)v336 + v335);
                                if ( (unsigned int *)((char *)v336 + v335) < v336 )
                                  goto LABEL_448;
                                v339 = v337 + v335;
                                if ( v337 + (unsigned int)v335 < v337 )
                                  goto LABEL_448;
                                if ( v328 - v339 < 4 )
                                  goto LABEL_397;
                                v340 = *v338;
                                Src = v338 + 1;
                                if ( v338 + 1 < v338 )
                                  goto LABEL_448;
                                v341 = v339 + 4;
                                if ( v339 + 4 < v339 )
                                  goto LABEL_448;
                                if ( v328 - v341 < (unsigned int)v340 )
                                  goto LABEL_397;
                                if ( v341 + (unsigned int)v340 < v341 )
                                {
LABEL_448:
                                  v331 = -1073741675;
                                  goto LABEL_449;
                                }
                                if ( v328 != v341 + (_DWORD)v340 || (unsigned int)(v340 + v335 + v332) + 12LL != v328 )
                                  goto LABEL_397;
                                v342 = GetProcessHeap();
                                v343 = HeapAlloc(v342, 8u, 0x30uLL);
                                v344 = (size_t)v343;
                                if ( !v343 )
                                {
                                  v331 = -1073741801;
LABEL_438:
                                  v360 = (unsigned __int64 *)pcchLength;
                                  v361 = 0LL;
                                  if ( v331 < 0 )
                                  {
                                    v361 = (_QWORD *)pcchLength;
                                    v360 = 0LL;
                                  }
                                  v957 = v360;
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
                                    v957 = v360;
                                  }
LABEL_450:
                                  v6 = v331 | 0x10000000;
                                  v820 = v6;
                                  if ( v6 < 0 )
                                    goto LABEL_342;
                                  v867 = 0LL;
                                  pcchLength = 0LL;
                                  v369 = 0;
                                  if ( !v360 || (v370 = v360[1], (v838 = (_BYTE *)v370) == 0LL) || !*(_DWORD *)v360 )
                                  {
                                    v6 = -805306355;
                                    goto LABEL_341;
                                  }
                                  v371 = *(unsigned int *)v360 - 8LL;
                                  v824 = (void *)v371;
                                  v372 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v371);
                                  v373 = 0;
                                  v849 = (char *)v372;
                                  v374 = v372;
                                  if ( v372 )
                                  {
                                    Src = (void *)0x7F1137FAB69605ELL;
                                    v375 = 0;
                                    v376 = (unsigned __int8 *)v370;
                                    v825 = 0;
                                    v377 = v374;
                                    v378 = 0;
                                    v379 = (void *)(v371 & 7);
                                    if ( (v371 & 7) != 0 )
                                    {
                                      v831 = 0;
                                      v832[0] = 0;
                                      v380 = 0;
                                      v381 = 56;
                                      do
                                      {
                                        v382 = *v376++;
                                        if ( v378 >= 4 )
                                        {
                                          v383 = v832[0];
                                          v380 |= v382 << v381;
                                        }
                                        else
                                        {
                                          v383 = (v382 << (v381 - 32)) | v832[0];
                                          v832[0] = v383;
                                        }
                                        ++v378;
                                        v381 -= 8;
                                      }
                                      while ( v378 < (int)v379 );
                                      v831 = v380;
                                      v373 = v383 ^ 0x92F65A5;
                                      v384 = v380 ^ 0x699A899C;
                                      v385 = 0;
                                      v386 = v383 ^ 0x92F65A5;
                                      v387 = v384;
                                      if ( (v371 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v848 = v377 + 1;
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
                                          v377 = v848;
                                        }
                                        while ( v385 < (int)v379 );
                                      }
                                      if ( (unsigned int)v379 <= 4 )
                                      {
                                        v378 = 0;
                                        if ( (unsigned int)v379 < 4 )
                                          v373 = v373 >> (8 * (4 - (_BYTE)v379)) << (8 * (4 - (_BYTE)v379));
                                      }
                                      else
                                      {
                                        v378 = v384 >> (8 * (8 - (_BYTE)v379)) << (8 * (8 - (_BYTE)v379));
                                      }
                                    }
                                    else
                                    {
                                      v831 = -1;
                                      v832[0] = 0;
                                    }
                                    v389 = v371 >> 3;
                                    if ( v371 >> 3 )
                                    {
                                      v390 = v377 + 7;
                                      v391 = v831;
                                      v392 = v376 + 2;
                                      v393 = v832[0];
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
                                        v379 = (void *)(v393 ^ __ROL4__(v426, 2) ^ (unsigned int)(24670
                                                                                                * __ROL4__(v425, 4)));
                                        v393 = v399;
                                        v428 = (unsigned int)v379 ^ v423;
                                        *(v390 - 4) = v428;
                                        *v390 = v427;
                                        v390 += 8;
                                        v429 = __ROR4__(v428, 8);
                                        *(v390 - 13) = v429;
                                        v430 = __ROR4__(v427, 8);
                                        *(v390 - 9) = v430;
                                        v431 = __ROR4__(v429, 8);
                                        *(v390 - 14) = v431;
                                        v432 = __ROR4__(v430, 8);
                                        *(v390 - 10) = v432;
                                        v433 = __ROR4__(v431, 8);
                                        v434 = __ROR4__(v432, 8);
                                        *(v390 - 15) = v433;
                                        *(v390 - 11) = v434;
                                        v378 = __ROR4__(v434, 8);
                                        v373 = __ROR4__(v433, 8);
                                        --v389;
                                      }
                                      while ( v389 );
                                      v375 = v825;
                                      v369 = pcchLength;
                                      v371 = (unsigned __int64)v824;
                                      v374 = (DirectUI *)v849;
                                    }
                                    for ( j = 0LL; j < v371; ++j )
                                      v375 ^= *((_BYTE *)v374 + j);
                                    if ( v375 == *(_QWORD *)&v838[v371] )
                                    {
                                      v436 = v374;
                                      v867 = v374;
                                      v369 = v371;
                                      v374 = 0LL;
                                      v437 = 0;
                                    }
                                    else
                                    {
                                      v436 = v867;
                                      v437 = -1073425151;
                                    }
                                    if ( v374 )
                                    {
                                      DirectUI::HFree(v374, v379);
                                      v436 = v867;
                                    }
                                    if ( v437 >= 0 )
                                    {
                                      v847 = v436;
                                      v6 = 0x10000000;
                                      v436 = 0LL;
                                      v867 = 0LL;
                                      v863 = v369;
                                      goto LABEL_487;
                                    }
                                  }
                                  else
                                  {
                                    v436 = v867;
                                  }
                                  v369 = v863;
                                  v6 = -805306367;
LABEL_487:
                                  v820 = v6;
                                  if ( v436 )
                                  {
                                    v438 = GetProcessHeap();
                                    HeapFree(v438, 0, v436);
                                    v369 = v863;
                                    v867 = 0LL;
                                  }
                                  if ( v6 < 0 )
                                    goto LABEL_342;
                                  dwBytes = 0;
                                  v824 = v847;
                                  if ( v369 >= 4 )
                                  {
                                    dwBytes_4 = *(_DWORD *)v847;
                                    v440 = RtlULongLongAdd((unsigned __int64)v847, 4LL, (unsigned __int64 *)&v824);
                                    if ( v440 < 0 )
                                      goto LABEL_523;
                                    v440 = RtlUIntAdd(0, v439, &dwBytes);
                                    if ( v440 < 0 )
                                      goto LABEL_523;
                                    if ( v369 - dwBytes >= v441 )
                                    {
                                      v442 = *(unsigned int *)v824;
                                      v440 = RtlULongLongAdd((unsigned __int64)v824, v441, (unsigned __int64 *)&v824);
                                      if ( v440 < 0 )
                                        goto LABEL_523;
                                      v440 = RtlUIntAdd(dwBytes, v443, &dwBytes);
                                      if ( v440 < 0 )
                                        goto LABEL_523;
                                      if ( v369 - dwBytes >= (unsigned int)v442 )
                                      {
                                        v440 = RtlUIntAdd(dwBytes, v442, &dwBytes);
                                        if ( v440 < 0 )
                                          goto LABEL_523;
                                        v446 = v824;
                                        if ( (unsigned __int64)v369 + v444 >= (unsigned __int64)v824 + v442
                                          && v444 + v369 - (_QWORD)v824 - v442 < 8 )
                                        {
                                          v831 = (int)v445;
                                          v447 = v445;
                                          v440 = (int)v445;
                                          if ( !v824 )
                                            goto LABEL_512;
                                          v440 = RtlULongLongAdd(
                                                   (unsigned __int64)v824,
                                                   (unsigned int)v442,
                                                   (unsigned __int64 *)&v838);
                                          if ( v440 < 0 )
                                            goto LABEL_520;
                                          v449 = (unsigned __int64)v838;
                                          if ( v446 < v838 )
                                          {
                                            do
                                            {
                                              v440 = RtlULongLongAdd(v448, 4LL, (unsigned __int64 *)&v838);
                                              if ( v440 < 0 )
                                                goto LABEL_523;
                                              if ( (unsigned __int64)v838 > v451 )
                                                goto LABEL_515;
                                              v452 = RtlUIntAdd(4u, *v450, &v832[1]);
                                              v440 = v452;
                                              if ( v452 >= 0 )
                                                v454 = v832[1];
                                              v893 = v454;
                                              if ( v452 < 0 )
                                                goto LABEL_523;
                                              v440 = RtlULongLongAdd(v453, v454, (unsigned __int64 *)&v849);
                                              if ( v440 < 0 )
                                                goto LABEL_523;
                                              v448 = (unsigned __int64)v849;
                                              if ( (unsigned __int64)v849 > v449 )
                                                goto LABEL_515;
                                              ++v831;
                                            }
                                            while ( (unsigned __int64)v849 < v449 );
                                          }
                                          if ( v448 == v449 )
                                          {
LABEL_512:
                                            if ( (_DWORD)v442 )
                                            {
                                              v455 = GetProcessHeap();
                                              v447 = HeapAlloc(v455, 8u, v442);
                                              if ( !v447 )
                                              {
                                                v440 = -1073741801;
                                                goto LABEL_520;
                                              }
                                              v440 = 0;
                                            }
                                            if ( v446 )
                                              memcpy_0(v447, v446, v442);
                                            LODWORD(v850[0]) = v831;
                                            v850[1] = v447;
LABEL_520:
                                            if ( v440 < 0 || dwBytes_4 == LODWORD(v850[0]) )
                                              goto LABEL_523;
                                            goto LABEL_522;
                                          }
LABEL_515:
                                          v440 = -1073741811;
LABEL_523:
                                          v6 = v440 | 0x10000000;
                                          goto LABEL_341;
                                        }
                                      }
                                    }
                                  }
LABEL_522:
                                  v440 = -1073741762;
                                  goto LABEL_523;
                                }
                                if ( v333 )
                                {
                                  *(_DWORD *)v343 = v332;
                                  v345 = GetProcessHeap();
                                  v346 = HeapAlloc(v345, 8u, v332);
                                  if ( !v346 )
                                  {
                                    v331 = -1073741801;
                                    goto LABEL_430;
                                  }
                                  *(_QWORD *)(v344 + 8) = v346;
                                  memcpy_0(v346, v333, v332);
                                }
                                else
                                {
                                  *(_DWORD *)v343 = 0;
                                  v343[1] = 0LL;
                                }
                                v347 = (char *)v824 + 4;
                                if ( v824 == (void *)-4LL )
                                {
                                  *(_DWORD *)(v344 + 16) = 0;
                                  *(_QWORD *)(v344 + 24) = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)(v344 + 16) = v335;
                                  v348 = GetProcessHeap();
                                  v349 = HeapAlloc(v348, 8u, v335);
                                  if ( !v349 )
                                  {
LABEL_422:
                                    v331 = -1073741801;
                                    goto LABEL_430;
                                  }
                                  *(_QWORD *)(v344 + 24) = v349;
                                  memcpy_0(v349, v347, v335);
                                }
                                v350 = Src;
                                if ( Src )
                                {
                                  *(_DWORD *)(v344 + 32) = v340;
                                  v351 = GetProcessHeap();
                                  v352 = HeapAlloc(v351, 8u, v340);
                                  if ( !v352 )
                                    goto LABEL_422;
                                  *(_QWORD *)(v344 + 40) = v352;
                                  memcpy_0(v352, v350, v340);
                                }
                                else
                                {
                                  *(_DWORD *)(v344 + 32) = 0;
                                  *(_QWORD *)(v344 + 40) = 0LL;
                                }
                                pcchLength = v344;
                                v331 = 0;
                                v344 = 0LL;
LABEL_430:
                                if ( v344 )
                                {
                                  v353 = *(void **)(v344 + 8);
                                  if ( v353 )
                                  {
                                    v354 = GetProcessHeap();
                                    HeapFree(v354, 0, v353);
                                    *(_QWORD *)(v344 + 8) = 0LL;
                                  }
                                  v355 = *(void **)(v344 + 24);
                                  if ( v355 )
                                  {
                                    v356 = GetProcessHeap();
                                    HeapFree(v356, 0, v355);
                                    *(_QWORD *)(v344 + 24) = 0LL;
                                  }
                                  v357 = *(void **)(v344 + 40);
                                  if ( v357 )
                                  {
                                    v358 = GetProcessHeap();
                                    HeapFree(v358, 0, v357);
                                    *(_QWORD *)(v344 + 40) = 0LL;
                                  }
                                  v359 = GetProcessHeap();
                                  HeapFree(v359, 0, (LPVOID)v344);
                                }
                                goto LABEL_438;
                              }
LABEL_343:
                              v300 = m;
                              if ( m )
                              {
                                v301 = GetProcessHeap();
                                HeapFree(v301, 0, v300);
                              }
                              v302 = v879;
                              if ( v879 )
                              {
                                v303 = (void *)*((_QWORD *)v879 + 1);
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
                                v879 = 0LL;
                              }
                              if ( v299 )
                              {
                                v310 = GetProcessHeap();
                                HeapFree(v310, 0, v299);
                              }
                              v311 = (void *)v828;
                              if ( v828 )
                              {
                                v312 = GetProcessHeap();
                                HeapFree(v312, 0, v311);
                              }
                              v313 = v957;
                              if ( v957 )
                              {
                                v314 = (void *)*((_QWORD *)v957 + 1);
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
                              v321 = v847;
                              if ( v847 )
                              {
                                v322 = GetProcessHeap();
                                HeapFree(v322, 0, v321);
                              }
                              if ( v6 < 0 )
                                goto LABEL_133;
                              if ( !LODWORD(v850[0]) )
                              {
LABEL_369:
                                v6 = -1073425151;
LABEL_370:
                                v820 = v6;
                                goto LABEL_133;
                              }
                              v456 = 4LL;
                              if ( v850[1] )
                              {
                                pcchLength = (size_t)v850[1];
                                v820 = RtlULongLongAdd((unsigned __int64)v850[1], 4LL, &pcchLength);
                                v6 = v820;
                                if ( v820 < 0 )
                                {
                                  v457 = v896;
                                  v458 = v920;
                                }
                                else
                                {
                                  v458 = (int *)pcchLength;
                                  v896 = v457;
                                  if ( !v457 )
                                    v458 = 0LL;
                                  v920 = v458;
                                }
                                if ( v820 < 0 )
                                  goto LABEL_133;
                                if ( v457 != (_DWORD)v456 )
                                  goto LABEL_533;
                                v851 = *v458;
                              }
                              else
                              {
                                v6 = -1073741811;
                                v820 = -1073741811;
                              }
                              if ( v6 < 0 )
                                goto LABEL_133;
                              v6 = v851;
                              if ( v851 == -805306333 )
                                v6 = -2147024774;
                              v820 = v6;
                              v851 = v6;
                              if ( v6 != -2147024774 && v6 < 0 )
                                goto LABEL_133;
                              if ( LODWORD(v850[0]) != 6 )
                                goto LABEL_369;
                              if ( v850[1] )
                              {
                                v459 = v850[1];
                                v824 = v850[1];
                                do
                                {
                                  v820 = RtlULongLongAdd((unsigned __int64)v459, v456, (unsigned __int64 *)&v824);
                                  v6 = v820;
                                  if ( v820 < 0 )
                                    goto LABEL_551;
                                  v820 = RtlULongLongAdd((unsigned __int64)v824, v460, (unsigned __int64 *)&v824);
                                  v6 = v820;
                                  if ( v820 < 0 )
                                    goto LABEL_551;
                                  v459 = v824;
                                }
                                while ( v461 == -1 );
                                v820 = RtlULongLongAdd((unsigned __int64)v824, v456, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                {
LABEL_551:
                                  v462 = v898;
                                  v463 = v921;
                                  goto LABEL_552;
                                }
                                v463 = v824;
                                v898 = v462;
                                if ( !v462 )
                                  v463 = 0LL;
                                v921 = v463;
LABEL_552:
                                if ( v6 < 0 )
                                  goto LABEL_133;
                                if ( v462 != 8 )
                                  goto LABEL_533;
                                v926 = *v463;
                              }
                              else
                              {
                                v6 = -1073741811;
                                v820 = -1073741811;
                              }
                              if ( v6 < 0 )
                                goto LABEL_133;
                              if ( v850[1] )
                              {
                                v464 = v850[1];
                                v824 = v850[1];
                                do
                                {
                                  v820 = RtlULongLongAdd((unsigned __int64)v464, v456, (unsigned __int64 *)&v824);
                                  v6 = v820;
                                  if ( v820 < 0 )
                                    goto LABEL_566;
                                  v820 = RtlULongLongAdd((unsigned __int64)v824, v465, (unsigned __int64 *)&v824);
                                  v6 = v820;
                                  if ( v820 < 0 )
                                    goto LABEL_566;
                                  v464 = v824;
                                }
                                while ( (unsigned int)(v466 + 1) < 2 );
                                v820 = RtlULongLongAdd((unsigned __int64)v824, v456, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                {
LABEL_566:
                                  v467 = v899;
                                  v468 = v922;
                                  goto LABEL_567;
                                }
                                v468 = v824;
                                v899 = v467;
                                if ( !v467 )
                                  v468 = 0LL;
                                v922 = v468;
LABEL_567:
                                if ( v6 < 0 )
                                  goto LABEL_133;
                                if ( v467 != (_DWORD)v456 )
                                  goto LABEL_533;
                                v903 = *v468;
                              }
                              else
                              {
                                v6 = -1073741811;
                                v820 = -1073741811;
                              }
                              if ( v6 < 0 )
                                goto LABEL_133;
                              if ( !v850[1] )
                              {
                                v6 = -1073741811;
                                goto LABEL_370;
                              }
                              v469 = v850[1];
                              v824 = v850[1];
                              while ( 1 )
                              {
                                v820 = RtlULongLongAdd((unsigned __int64)v469, v456, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  break;
                                v820 = RtlULongLongAdd((unsigned __int64)v824, v470, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  break;
                                v469 = v824;
                                if ( (unsigned int)(v471 + 1) >= 3 )
                                {
                                  v820 = RtlULongLongAdd((unsigned __int64)v824, v456, (unsigned __int64 *)&v824);
                                  v6 = v820;
                                  if ( v820 >= 0 )
                                  {
                                    v473 = v824;
                                    v900 = v472;
                                    if ( !v472 )
                                      v473 = 0LL;
                                    v923 = v473;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_133;
                              v474 = (unsigned int *)v850[1];
                              v824 = v850[1];
                              do
                              {
                                v475 = *v474;
                                v820 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  goto LABEL_590;
                                v820 = RtlULongLongAdd((unsigned __int64)v824, v475, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  goto LABEL_590;
                                v474 = (unsigned int *)v824;
                              }
                              while ( (unsigned int)(v476 + 1) < 4 );
                              v820 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                              {
LABEL_590:
                                v477 = v901;
                                v478 = v924;
                                goto LABEL_591;
                              }
                              v478 = (unsigned int *)v824;
                              v901 = v477;
                              if ( !v477 )
                                v478 = 0LL;
                              v924 = v478;
LABEL_591:
                              if ( v6 < 0 )
                              {
                                v479 = v888;
                              }
                              else
                              {
                                if ( v477 != 4 )
                                  goto LABEL_533;
                                v479 = *v478;
                                v888 = *v478;
                              }
                              if ( v6 < 0 )
                                goto LABEL_133;
                              v480 = (unsigned int *)v850[1];
                              v824 = v850[1];
                              do
                              {
                                v481 = *v480;
                                v820 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  goto LABEL_604;
                                v820 = RtlULongLongAdd((unsigned __int64)v824, v481, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 < 0 )
                                  goto LABEL_604;
                                v480 = (unsigned int *)v824;
                              }
                              while ( (unsigned int)(v484 + 1) < 5 );
                              v820 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                              {
LABEL_604:
                                v485 = v902;
                                v486 = v925;
                                goto LABEL_605;
                              }
                              v486 = v824;
                              v902 = v485;
                              if ( !v485 )
                                v486 = 0LL;
                              v925 = v486;
LABEL_605:
                              if ( v6 < 0 )
                              {
                                v487 = v870;
LABEL_609:
                                if ( v6 < 0 )
                                  goto LABEL_133;
                                if ( v907 == v926 )
                                {
                                  v871 = v903;
                                  v878 = v479;
                                  v862 = v487;
                                  if ( v479 > 4 || v482 > 4 )
                                  {
                                    v6 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v905, v483, v482);
                                    if ( v851 )
                                      v6 = v851;
                                  }
                                  goto LABEL_370;
                                }
                                goto LABEL_369;
                              }
                              if ( v485 == 4 )
                              {
                                v487 = *v486;
                                v870 = *v486;
                                goto LABEL_609;
                              }
LABEL_533:
                              v6 = -1073741789;
                              goto LABEL_370;
                            }
                            v6 = -2147467259;
                          }
                          v820 = v6;
                          goto LABEL_390;
                        }
                        v174 = (v846 + 7) & 0xFFFFFFF8;
                        if ( v174 < v846 )
                        {
                          v173 = -1073741675;
                          goto LABEL_222;
                        }
                        v846 = (v846 + 7) & 0xFFFFFFF8;
                        v175 = v174;
                        v176 = GetProcessHeap();
                        v177 = HeapAlloc(v176, 8u, v175);
                        if ( v177 )
                        {
                          v824 = v177;
                          *v177 = Size;
                          v173 = RtlULongLongAdd((unsigned __int64)v177, 4LL, (unsigned __int64 *)&v824);
                          if ( v173 < 0
                            || (v179 = v824,
                                *(_DWORD *)v824 = HIDWORD(Size),
                                v173 = RtlULongLongAdd((unsigned __int64)v179, v178, (unsigned __int64 *)&v824),
                                v173 < 0) )
                          {
                            v172 = m;
                          }
                          else
                          {
                            *(_QWORD *)((char *)v177 + v846 - 8) = v913;
                            memcpy_0(v824, lpMem, HIDWORD(Size));
                            v170 = v846;
                            v172 = v177;
                            m = v177;
                            v177 = 0LL;
                          }
                          if ( !v177 )
                            goto LABEL_221;
                          v180 = GetProcessHeap();
                          HeapFree(v180, 0, v177);
                        }
                        else
                        {
                          v173 = -1073741801;
                        }
                        v172 = m;
LABEL_221:
                        v50 = 0LL;
                        goto LABEL_222;
                      }
LABEL_133:
                      v7 = v826;
LABEL_134:
                      Size = 0LL;
                      v104 = lpMem;
                      if ( lpMem )
                      {
                        v105 = GetProcessHeap();
                        HeapFree(v105, 0, v104);
                        lpMem = 0LL;
                      }
                      v106 = v850[1];
                      v850[0] = 0LL;
                      if ( v850[1] )
                      {
                        v107 = GetProcessHeap();
                        HeapFree(v107, 0, v106);
                        v850[1] = 0LL;
                      }
                      if ( v7 )
                      {
                        v108 = GetProcessHeap();
                        HeapFree(v108, 0, v7);
                      }
                      v109 = v868;
                      if ( v868 )
                      {
                        v110 = GetProcessHeap();
                        HeapFree(v110, 0, v109);
                      }
                      v111 = 0LL;
                      if ( v6 < 0 )
                      {
                        v3 = v906;
                        goto LABEL_988;
                      }
                      if ( !v862 )
                      {
LABEL_647:
                        v511 = v871;
                        v3 = v906;
                        v909 = v878;
                        v897 = (unsigned int *)v905;
                        v840 = 0LL;
                        goto LABEL_989;
                      }
                      v836 = 0LL;
                      *(_OWORD *)v881 = 0LL;
                      v927 = &unk_1806FFBE0;
                      v112 = 0LL;
                      v113 = GetProcessHeap();
                      v114 = HeapAlloc(v113, 8u, 0xA0uLL);
                      if ( !v114 )
                        goto LABEL_639;
                      v115 = v927;
                      v112 = v114;
                      v824 = v114;
                      *v114 = *v927;
                      v114[1] = v115[1];
                      v114[2] = v115[2];
                      v114[3] = v115[3];
                      v114[4] = v115[4];
                      v114[5] = v115[5];
                      v114[6] = v115[6];
                      v114[7] = v115[7];
                      v114[8] = v115[8];
                      v114[9] = v115[9];
                      v928 = &unk_1806FFB28;
                      v116 = GetProcessHeap();
                      v117 = HeapAlloc(v116, 8u, 8uLL);
                      v118 = v117;
                      if ( !v117 )
                        goto LABEL_639;
                      v111 = v117;
                      Src = v117;
                      *v117 = *v928;
                      v929 = __rdtsc();
                      dwBytes = 0;
                      if ( (int)RtlUIntAdd(4u, 4, &v832[1]) < 0
                        || (int)RtlUIntAdd(0, v832[1], &dwBytes) < 0
                        || (int)RtlUIntAdd(v119, 160, &v832[1]) < 0
                        || (v120 = RtlUIntAdd(dwBytes, v832[1], &dwBytes), (v123 | v120) < 0)
                        || (int)RtlUIntAdd(v122, v121 + 8, &v832[1]) < 0
                        || (v124 = RtlUIntAdd(dwBytes, v832[1], &dwBytes), (v127 | v124) < 0)
                        || (int)RtlUIntAdd(v126, v125 + 8, &v832[1]) < 0
                        || (v917 = v832[1], v128 = RtlUIntAdd(dwBytes, v832[1], &dwBytes), (v129 | v128) < 0) )
                      {
LABEL_639:
                        v505 = v836;
                        v835 = 0LL;
                        if ( v836 )
                        {
                          v506 = GetProcessHeap();
                          HeapFree(v506, 0, v505);
                          v836 = 0LL;
                        }
                        v507 = v881[1];
                        v881[0] = 0LL;
                        if ( v881[1] )
                        {
                          v508 = GetProcessHeap();
                          HeapFree(v508, 0, v507);
                          v881[1] = 0LL;
                        }
                        if ( v112 )
                        {
                          v509 = GetProcessHeap();
                          HeapFree(v509, 0, v112);
                        }
                        if ( v111 )
                        {
                          v510 = GetProcessHeap();
                          HeapFree(v510, 0, v111);
                        }
                        goto LABEL_647;
                      }
                      HIDWORD(v835) = dwBytes;
                      v130 = dwBytes;
                      v131 = GetProcessHeap();
                      v132 = HeapAlloc(v131, 8u, v130);
                      if ( !v132 )
                        goto LABEL_638;
                      v836 = v132;
                      LODWORD(v835) = 0;
                      v904 = 4;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v132, 4LL, (unsigned __int64 *)&v839) < 0
                        || v133 + 2 > (_DWORD *)((char *)v133 + HIDWORD(v835)) )
                      {
                        goto LABEL_638;
                      }
                      v135 = v839;
                      *v133 = v134;
                      *v135 = v904;
                      v136 = v835 + 1;
                      LODWORD(v835) = v835 + 1;
                      if ( v836 )
                      {
                        v488 = (int *)v836;
                        v828 = (size_t)v836;
                        if ( v136 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v488, &v832[1]) >= 0 )
                          {
                            v882 = v832[1];
                            if ( (int)RtlULongLongAdd(v489, v832[1], &v828) < 0 )
                              break;
                            v488 = (int *)v828;
                            if ( v490 + 1 >= v491 )
                              goto LABEL_621;
                          }
                          goto LABEL_638;
                        }
LABEL_621:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v839) < 0
                          || v492 + 41 > (_DWORD *)((char *)v836 + HIDWORD(v835)) )
                        {
                          goto LABEL_638;
                        }
                        v493 = v839;
                        v494 = v137 + 124;
                        *v492 = 160;
                        *v493 = *v114;
                        v493[1] = v114[1];
                        v493[2] = v114[2];
                        v493[3] = v114[3];
                        v493[4] = v114[4];
                        v493[5] = v114[5];
                        v493[6] = v114[6];
                        *(_OWORD *)((char *)v493 + v494 - 16) = v114[7];
                        *(_OWORD *)((char *)v493 + v494) = *(_OWORD *)((char *)v114 + v494);
                        *(_OWORD *)((char *)v493 + v494 + 16) = *(_OWORD *)((char *)v114 + v494 + 16);
                        v138 = v835 + 1;
                        LODWORD(v835) = v835 + 1;
                      }
                      else
                      {
                        if ( (int)RtlUIntAdd(4u, 160, &v832[1]) < 0 )
                          goto LABEL_638;
                        v882 = v832[1];
                        if ( (int)RtlUIntAdd(HIDWORD(v835), v832[1], (unsigned int *)&v835 + 1) < 0 )
                          goto LABEL_638;
                        v138 = v835 + 1;
                        LODWORD(v835) = v835 + 1;
                      }
                      if ( v836 )
                      {
                        v498 = (int *)v836;
                        v828 = (size_t)v836;
                        if ( v138 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v498, &v832[1]) >= 0 )
                          {
                            v883 = v832[1];
                            if ( (int)RtlULongLongAdd(v499, v832[1], &v828) < 0 )
                              break;
                            v498 = (int *)v828;
                            if ( v501 + 1 >= v500 )
                              goto LABEL_632;
                          }
                          goto LABEL_638;
                        }
LABEL_632:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v839) < 0
                          || v502 + 3 > (_DWORD *)((char *)v836 + HIDWORD(v835)) )
                        {
                          goto LABEL_638;
                        }
                        v503 = v839;
                        v495 = v496 + 4;
                        *v502 = v496 + 4;
                        *v503 = *v118;
                        v497 = v835 + 1;
                        LODWORD(v835) = v835 + 1;
                      }
                      else
                      {
                        v495 = 8;
                        if ( (int)RtlUIntAdd(v137, 8, &v832[1]) < 0 )
                          goto LABEL_638;
                        v883 = v832[1];
                        if ( (int)RtlUIntAdd(HIDWORD(v835), v832[1], (unsigned int *)&v835 + 1) < 0 )
                          goto LABEL_638;
                        v497 = v835 + 1;
                        LODWORD(v835) = v835 + 1;
                      }
                      v930 = v929;
                      if ( v836 )
                      {
                        v512 = (int *)v836;
                        v828 = (size_t)v836;
                        if ( v497 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v512, &v832[1]) >= 0 )
                          {
                            v884 = v832[1];
                            if ( (int)RtlULongLongAdd(v513, v832[1], &v828) < 0 )
                              break;
                            v512 = (int *)v828;
                            if ( v515 + 1 >= v514 )
                              goto LABEL_652;
                          }
                          goto LABEL_638;
                        }
LABEL_652:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v512, 4LL, (unsigned __int64 *)&v839) < 0
                          || v516 + 3 > (unsigned int *)((char *)v836 + HIDWORD(v835)) )
                        {
                          goto LABEL_638;
                        }
                        v517 = v839;
                        *v516 = v495;
                        *v517 = v930;
                      }
                      else
                      {
                        if ( (int)RtlUIntAdd(v496, v495, &v832[1]) < 0 )
                          goto LABEL_638;
                        v884 = v832[1];
                        if ( (int)RtlUIntAdd(HIDWORD(v835), v832[1], (unsigned int *)&v835 + 1) < 0 )
                          goto LABEL_638;
                      }
                      LODWORD(v835) = v835 + 1;
                      if ( (int)RtlUIntAdd(v504, v504, &v832[1]) >= 0 )
                      {
                        dwBytes_4 = v832[1];
                        if ( (int)RtlUIntAdd(v518, v495, &v832[1]) >= 0 )
                        {
                          v914 = v832[1];
                          if ( (int)RtlUIntAdd(v519, v832[1], (unsigned int *)&dwBytes_4) >= 0 )
                          {
                            LODWORD(v826) = dwBytes_4;
                            v520 = 0;
                            m = 0LL;
                            v521 = 0LL;
                            v880 = 0LL;
                            v868 = 0LL;
                            v831 = 0;
                            v828 = 0LL;
                            v842 = 0;
                            v847 = 0LL;
                            pcchLength = 0LL;
                            v859 = 0;
                            v931 = __rdtsc();
                            v845 = v495;
                            v522 = RtlUIntAdd(v495, SHIDWORD(v835), &v845);
                            v524 = 0LL;
                            v525 = v522;
                            if ( v522 >= 0 )
                            {
                              v526 = (v845 + 7) & 0xFFFFFFF8;
                              if ( v526 >= v845 )
                              {
                                v845 = (v845 + 7) & 0xFFFFFFF8;
                                v527 = v526;
                                v528 = GetProcessHeap();
                                v529 = (char *)HeapAlloc(v528, v495, v527);
                                v524 = 0LL;
                                v530 = v529;
                                if ( v529 )
                                {
                                  v840 = v529;
                                  *(_DWORD *)v529 = v835;
                                  v525 = RtlULongLongAdd((unsigned __int64)v529, 4LL, (unsigned __int64 *)&v840);
                                  if ( v525 < 0
                                    || (v532 = v840,
                                        *(_DWORD *)v840 = HIDWORD(v835),
                                        v525 = RtlULongLongAdd((unsigned __int64)v532, v531, (unsigned __int64 *)&v840),
                                        v525 < 0) )
                                  {
                                    v523 = v524;
                                  }
                                  else
                                  {
                                    *(_QWORD *)&v530[v845 - 8] = v931;
                                    memcpy_0(v840, v836, HIDWORD(v835));
                                    v520 = v845;
                                    v524 = 0LL;
                                    v523 = v530;
                                    m = v530;
                                    v530 = 0LL;
                                  }
                                  if ( v530 )
                                  {
                                    v533 = GetProcessHeap();
                                    HeapFree(v533, 0, v530);
                                    v523 = m;
                                    v524 = 0LL;
                                  }
                                }
                                else
                                {
                                  v525 = -1073741801;
                                  v523 = 0LL;
                                }
                              }
                              else
                              {
                                v525 = -1073741675;
                              }
                            }
                            v534 = v525 | 0x10000000;
                            if ( v534 < 0 )
                              goto LABEL_943;
                            v895 = v524;
                            v535 = v524;
                            v849 = v524;
                            if ( v523 )
                            {
                              v538 = v520;
                              v537 = 0LL;
                              v848 = (void *)v538;
                              if ( v538 && (v827 = v538 + 8, (v840 = DirectUI::HAlloc((DirectUI *)(v538 + 8))) != 0LL) )
                              {
                                v539 = (unsigned __int8 *)m;
                                v540 = 0;
                                v825 = 0;
                                for ( k = 0LL; k < v538; ++k )
                                  v540 ^= *((_BYTE *)m + k);
                                v825 = v540;
                                v957 = (LPVOID)0xC81ECB17B1B54A58LL;
                                v542 = v840;
                                v832[0] = 0;
                                dwBytes = 0;
                                v543 = -1;
                                v544 = 0;
                                v545 = v538 & 7;
                                if ( (v538 & 7) != 0 )
                                {
                                  v832[0] = 0;
                                  dwBytes = 0;
                                  v546 = 0;
                                  v547 = 56;
                                  v548 = 0;
                                  do
                                  {
                                    v549 = *v539++;
                                    if ( v546 >= 4 )
                                    {
                                      v550 = (v549 << v547) | v832[0];
                                      v832[0] = v550;
                                    }
                                    else
                                    {
                                      v550 = v832[0];
                                      v548 |= v549 << (v547 - 32);
                                    }
                                    ++v546;
                                    v547 -= 8;
                                  }
                                  while ( v546 < (int)v545 );
                                  dwBytes = v548;
                                  v832[1] = 0;
                                  v544 = v548 ^ 0xB17A307A;
                                  v551 = v550 ^ 0x42F6B18D;
                                  v552 = v548 ^ 0xB17A307A;
                                  v553 = v551;
                                  if ( (v538 & 7) != 0 )
                                  {
                                    v554 = v832[1];
                                    do
                                    {
                                      v838 = v542 + 1;
                                      if ( v554 >= 4 )
                                      {
                                        v553 = __ROL4__(v553, 8);
                                        v555 = v553;
                                      }
                                      else
                                      {
                                        v552 = __ROL4__(v552, 8);
                                        v555 = v552;
                                      }
                                      *v542 = v555;
                                      ++v554;
                                      v542 = v838;
                                    }
                                    while ( v554 < (int)v545 );
                                  }
                                  if ( v545 <= 4 )
                                  {
                                    v543 = 0;
                                    if ( v545 < 4 )
                                      v544 = v544 >> (8 * (4 - v545)) << (8 * (4 - v545));
                                  }
                                  else
                                  {
                                    v543 = v551 >> (8 * (8 - v545)) << (8 * (8 - v545));
                                  }
                                }
                                v556 = v538 >> 3;
                                if ( v538 >> 3 )
                                {
                                  v557 = v542 + 7;
                                  v558 = v832[0];
                                  v559 = v556;
                                  v560 = dwBytes;
                                  v561 = WORD2(v957);
                                  v832[1] = HIWORD(v957);
                                  dwBytes_4 = WORD1(v957);
                                  v562 = v539 + 2;
                                  do
                                  {
                                    v563 = *(v562 - 1) | (*(v562 - 2) << 8);
                                    v564 = v562[2] << 8;
                                    v565 = *v562;
                                    v562 += 8;
                                    v566 = *(v562 - 7) | ((v565 | (v563 << 8)) << 8);
                                    v567 = *(v562 - 3) | ((*(v562 - 4) | ((*(v562 - 5) | v564) << 8)) << 8);
                                    v568 = v567 ^ v543;
                                    v569 = HIDWORD(v957) ^ v566 ^ (v568 - 19032) ^ v544;
                                    v570 = (__ROR4__(v569, 7) + WORD1(v957) * __ROR4__(HIDWORD(v957) ^ v569, 15)) ^ v568;
                                    v571 = (v561 * __ROR4__(v570 - 1313519016, 9) - __ROR4__(v570, 10)) ^ v569;
                                    v572 = (__ROL4__(v571, 5) + HIWORD(v957) * __ROL4__(v561 ^ v571, 4)) ^ v570;
                                    v573 = (HIDWORD(v957) - (v572 ^ 0xB1B54A58)) ^ v571;
                                    v574 = (WORD1(v957) * (v573 - 19032) - (v573 >> 6)) ^ v572;
                                    v575 = (19032 * (v561 ^ __ROR4__(v574, 15))) ^ v573;
                                    v576 = (v561 * (HIWORD(v957) + __ROR4__(~v575, 3))) ^ v574;
                                    v577 = (v576 - 19032 - HIDWORD(v957)) ^ v575;
                                    v578 = (dwBytes_4 * (v832[1] ^ v577)) ^ __ROR4__(v577, 10) ^ v576;
                                    v579 = __ROR4__(v578, 3) ^ (v561 * __ROL4__(v578 ^ 0x4A58, 6)) ^ v577;
                                    v580 = (19032 * (__ROR4__(v579, 15) - HIWORD(v957))) ^ v578;
                                    v581 = (v580 >> 15) ^ (19032 * __ROL4__(v580 - v561, 3)) ^ (v580 >> 1) ^ (19032 * (HIWORD(v957) ^ v580)) ^ v579;
                                    v582 = (WORD1(v957) * (v581 - v561) - (v581 >> 13)) ^ v580;
                                    v583 = __ROR4__(v582, 11) ^ (v561 * __ROR4__(-1313519016 - v582, 9)) ^ v581;
                                    v584 = (v583 + 1313519016 - HIWORD(v957)) ^ v582;
                                    v585 = (19032 * (dwBytes_4 ^ v584) - __ROR4__(v584, 7)) ^ v583;
                                    v586 = (WORD1(v957) * __ROL4__(HIWORD(v957) ^ v585, 4) - __ROR4__(v585, 16)) ^ v584;
                                    v587 = (__ROR4__(v586, 4) + v561 * __ROR4__(-1313519016 - v586, 10)) ^ v585;
                                    v588 = __ROR4__(v587, 9) ^ (HIWORD(v957) * __ROR4__(v587 + 1313519016, 4)) ^ v586;
                                    v589 = (19032 * __ROL4__(HIDWORD(v957) ^ v588, 8) - __ROL4__(v588, 2)) ^ v587;
                                    v590 = (WORD1(v957) * __ROR4__(HIDWORD(v957) - v589, 11) - __ROR4__(v589, 12)) ^ v588;
                                    v591 = (v590 >> 8) ^ (v561 * (WORD1(v957) ^ v590)) ^ v589;
                                    v592 = v591 ^ v590;
                                    v593 = v560 ^ v591;
                                    *(v557 - 4) = v593;
                                    v560 = v566;
                                    v594 = v558 ^ HIDWORD(v957) ^ v592 ^ 0xB1B54A58;
                                    v595 = __ROR4__(v593, 8);
                                    *v557 = v594;
                                    v558 = v567;
                                    *(v557 - 5) = v595;
                                    v557 += 8;
                                    v596 = __ROR4__(v594, 8);
                                    *(v557 - 9) = v596;
                                    v597 = __ROR4__(v595, 8);
                                    *(v557 - 14) = v597;
                                    v598 = __ROR4__(v596, 8);
                                    *(v557 - 10) = v598;
                                    v599 = __ROR4__(v597, 8);
                                    v600 = __ROR4__(v598, 8);
                                    *(v557 - 15) = v599;
                                    *(v557 - 11) = v600;
                                    v543 = __ROR4__(v600, 8);
                                    v544 = __ROR4__(v599, 8);
                                    --v559;
                                  }
                                  while ( v559 );
                                  v540 = v825;
                                  v6 = v820;
                                  v521 = (SIZE_T *)v847;
                                  v535 = v849;
                                  v538 = (unsigned __int64)v848;
                                }
                                v601 = v840;
                                *(_QWORD *)((char *)v840 + v538) = v540;
                                v602 = v827;
                                v944 = v827;
                                v895 = v601;
                                v946 = 8LL;
                                v945 = &qword_1806FFB30;
                                v948 = 160LL;
                                v947 = xmmword_1806FFB40;
                                v603 = GetProcessHeap();
                                v604 = HeapAlloc(v603, 8u, 0x30uLL);
                                v605 = v604;
                                if ( v604 )
                                {
                                  *v604 = v602;
                                  v606 = GetProcessHeap();
                                  v607 = HeapAlloc(v606, 8u, v602);
                                  if ( v607 )
                                  {
                                    *((_QWORD *)v605 + 1) = v607;
                                    memcpy_0(v607, v601, v602);
                                    v605[4] = 160;
                                    v608 = GetProcessHeap();
                                    v609 = HeapAlloc(v608, 8u, 0xA0uLL);
                                    v537 = 0LL;
                                    if ( !v609 )
                                      goto LABEL_701;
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
                                      v535 = (char *)v605;
                                      *v611 = qword_1806FFB30;
                                      v536 = 0;
                                      v605 = 0LL;
                                    }
                                    else
                                    {
LABEL_701:
                                      v536 = -1073741801;
                                    }
                                  }
                                  else
                                  {
                                    v536 = -1073741801;
                                    v537 = 0LL;
                                  }
                                  if ( v605 )
                                  {
                                    v612 = (void *)*((_QWORD *)v605 + 1);
                                    if ( v612 )
                                    {
                                      v613 = GetProcessHeap();
                                      HeapFree(v613, 0, v612);
                                      *((_QWORD *)v605 + 1) = 0LL;
                                    }
                                    v614 = (void *)*((_QWORD *)v605 + 3);
                                    if ( v614 )
                                    {
                                      v615 = GetProcessHeap();
                                      HeapFree(v615, 0, v614);
                                      *((_QWORD *)v605 + 3) = 0LL;
                                    }
                                    v537 = (void *)*((_QWORD *)v605 + 5);
                                    if ( v537 )
                                    {
                                      v616 = GetProcessHeap();
                                      HeapFree(v616, 0, v537);
                                      v537 = 0LL;
                                      *((_QWORD *)v605 + 5) = 0LL;
                                    }
                                    v617 = GetProcessHeap();
                                    HeapFree(v617, 0, v605);
                                  }
                                }
                                else
                                {
                                  v536 = -1073741801;
                                  v537 = 0LL;
                                }
                                if ( v536 >= 0 )
                                {
                                  v880 = v535;
                                  v535 = (char *)v537;
                                }
                              }
                              else
                              {
                                v536 = -1073741823;
                              }
                              v618 = v895;
                              if ( v895 )
                              {
                                v619 = GetProcessHeap();
                                HeapFree(v619, 0, v618);
                                v895 = v537;
                              }
                              if ( v535 )
                              {
                                v620 = (void *)*((_QWORD *)v535 + 1);
                                if ( v620 )
                                {
                                  v621 = GetProcessHeap();
                                  HeapFree(v621, 0, v620);
                                  *((_QWORD *)v535 + 1) = v537;
                                }
                                v622 = (void *)*((_QWORD *)v535 + 3);
                                if ( v622 )
                                {
                                  v623 = GetProcessHeap();
                                  HeapFree(v623, 0, v622);
                                  *((_QWORD *)v535 + 3) = v537;
                                }
                                v624 = (void *)*((_QWORD *)v535 + 5);
                                if ( v624 )
                                {
                                  v625 = GetProcessHeap();
                                  HeapFree(v625, 0, v624);
                                  *((_QWORD *)v535 + 5) = v537;
                                }
                                v626 = GetProcessHeap();
                                HeapFree(v626, 0, v535);
                              }
                            }
                            else
                            {
                              v536 = -1073741811;
                              v537 = 0LL;
                            }
                            v534 = v536 | 0x10000000;
                            if ( v534 < 0 )
                              goto LABEL_943;
                            v627 = (const void **)v880;
                            dwBytes = 4;
                            v628 = RtlUIntAdd(4u, *(_DWORD *)v880, &dwBytes);
                            if ( v628 < 0
                              || (v628 = RtlUIntAdd(dwBytes, v629, &dwBytes), v628 < 0)
                              || (v628 = RtlUIntAdd(dwBytes, *((_DWORD *)v627 + 4), &dwBytes), v628 < 0)
                              || (v628 = RtlUIntAdd(dwBytes, v630, &dwBytes), v628 < 0) )
                            {
                              v631 = v861;
                            }
                            else
                            {
                              v628 = RtlUIntAdd(dwBytes, *((_DWORD *)v627 + 8), &dwBytes);
                              v631 = v861;
                              if ( v628 >= 0 )
                                v631 = dwBytes;
                              v861 = v631;
                            }
                            if ( v628 >= 0 )
                            {
                              v632 = v631;
                              v633 = GetProcessHeap();
                              v634 = HeapAlloc(v633, 8u, v632);
                              if ( v634 )
                              {
                                *v634 = *(_DWORD *)v627;
                                v827 = (SIZE_T)v634;
                                v628 = RtlULongLongAdd((unsigned __int64)v634, 4LL, &v827);
                                if ( v628 >= 0 )
                                {
                                  memcpy_0((void *)v827, v627[1], *(unsigned int *)v627);
                                  v628 = RtlULongLongAdd(v827, *(unsigned int *)v627, &v827);
                                  if ( v628 >= 0 )
                                  {
                                    v635 = v827;
                                    *(_DWORD *)v827 = *((_DWORD *)v627 + 4);
                                    v628 = RtlULongLongAdd(v635, 4LL, &v827);
                                    if ( v628 >= 0 )
                                    {
                                      memcpy_0((void *)v827, v627[3], *((unsigned int *)v627 + 4));
                                      v628 = RtlULongLongAdd(v827, *((unsigned int *)v627 + 4), &v827);
                                      if ( v628 >= 0 )
                                      {
                                        v636 = v827;
                                        *(_DWORD *)v827 = *((_DWORD *)v627 + 8);
                                        v628 = RtlULongLongAdd(v636, 4LL, &v827);
                                        if ( v628 >= 0 )
                                        {
                                          memcpy_0((void *)v827, v627[5], *((unsigned int *)v627 + 8));
                                          v628 = RtlULongLongAdd(v827, *((unsigned int *)v627 + 8), &v827);
                                          if ( v628 >= 0 )
                                          {
                                            v868 = v634;
                                            v634 = v537;
                                            v831 = v861;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v634 )
                                {
                                  v637 = GetProcessHeap();
                                  HeapFree(v637, 0, v634);
                                }
                              }
                              else
                              {
                                v628 = -1073741801;
                              }
                            }
                            v534 = v628 | 0x10000000;
                            if ( v534 < 0 )
                              goto LABEL_943;
                            v932 = (SIZE_T)v537;
                            v885 = (int)v537;
                            v933 = (SIZE_T)v537;
                            v886 = (int)v537;
                            v860 = 8;
                            v638 = RtlUIntAdd(8u, (int)v826, &v860);
                            v534 = v638 | 0x10000000;
                            if ( v638 >= 0 )
                            {
                              v640 = (v860 + 7) & 0xFFFFFFF8;
                              if ( v640 >= v860 )
                              {
                                v875 = (v860 + 7) & 0xFFFFFFF8;
                                v641 = RtlUIntAdd(v640, v639, &v875);
                                v642 = v876;
                                v534 = v641;
                                if ( v641 >= 0 )
                                  v642 = v875;
                                v876 = v642;
                              }
                              else
                              {
                                v534 = -1073741675;
                              }
                              if ( v534 < 0 )
                                goto LABEL_943;
                              if ( v836 == v537 || (unsigned int)v835 <= 1 )
                                goto LABEL_755;
                              v643 = (unsigned int *)v836;
                              v644 = (int)v537;
                              v827 = (SIZE_T)v836;
                              while ( 1 )
                              {
                                v645 = *v643;
                                v534 = RtlULongLongAdd((unsigned __int64)v643, 4LL, &v827);
                                if ( v534 < 0 )
                                  break;
                                v534 = RtlULongLongAdd(v827, v645, &v827);
                                if ( v534 < 0 )
                                  break;
                                v643 = (unsigned int *)v827;
                                if ( ++v644 )
                                {
                                  v646 = *(_DWORD *)v827;
                                  v534 = RtlULongLongAdd(v827, 4LL, &v827);
                                  if ( v534 >= 0 )
                                  {
                                    v647 = v827;
                                    v885 = v646;
                                    if ( !v646 )
                                      v647 = (SIZE_T)v537;
                                    v932 = v647;
                                  }
                                  break;
                                }
                              }
                              if ( v534 < 0 )
                                goto LABEL_943;
                              if ( (unsigned int)v835 <= 2 )
                              {
LABEL_755:
                                v534 = -1073741811;
                              }
                              else
                              {
                                v648 = (unsigned int *)v836;
                                v649 = (int)v537;
                                v827 = (SIZE_T)v836;
                                while ( 1 )
                                {
                                  v650 = *v648;
                                  v534 = RtlULongLongAdd((unsigned __int64)v648, 4LL, &v827);
                                  if ( v534 < 0 )
                                    break;
                                  v534 = RtlULongLongAdd(v827, v650, &v827);
                                  if ( v534 < 0 )
                                    break;
                                  v648 = (unsigned int *)v827;
                                  if ( (unsigned int)++v649 >= 2 )
                                  {
                                    v652 = *(_DWORD *)v827;
                                    v534 = RtlULongLongAdd(v827, 4LL, &v827);
                                    if ( v534 >= 0 )
                                    {
                                      v653 = v827;
                                      v886 = v652;
                                      if ( !v652 )
                                        v653 = (SIZE_T)v537;
                                      v933 = v653;
                                    }
                                    break;
                                  }
                                }
                                if ( v534 < 0 )
                                  goto LABEL_943;
                                dwBytes = 4;
                                v534 = RtlUIntAdd(4u, v651, &dwBytes);
                                if ( v534 < 0
                                  || (v534 = RtlUIntAdd(dwBytes, v654, &dwBytes), v534 < 0)
                                  || (v534 = RtlUIntAdd(dwBytes, v655, &dwBytes), v534 < 0)
                                  || (v534 = RtlUIntAdd(dwBytes, 4, &dwBytes), v534 < 0) )
                                {
                                  v657 = v877;
                                }
                                else
                                {
                                  v534 = RtlUIntAdd(dwBytes, v656, &dwBytes);
                                  v657 = v877;
                                  if ( v534 >= 0 )
                                    v657 = dwBytes;
                                  v877 = v657;
                                }
                                if ( v534 < 0 )
                                  goto LABEL_943;
                                if ( v657 > 0x400000 )
                                {
                                  v534 = -2147418113;
LABEL_943:
                                  v788 = m;
                                  if ( m )
                                  {
                                    v789 = GetProcessHeap();
                                    HeapFree(v789, 0, v788);
                                  }
                                  v790 = v880;
                                  if ( v880 )
                                  {
                                    v791 = (void *)*((_QWORD *)v880 + 1);
                                    if ( v791 )
                                    {
                                      v792 = GetProcessHeap();
                                      HeapFree(v792, 0, v791);
                                      v790[1] = 0LL;
                                    }
                                    v793 = (void *)v790[3];
                                    if ( v793 )
                                    {
                                      v794 = GetProcessHeap();
                                      HeapFree(v794, 0, v793);
                                      v790[3] = 0LL;
                                    }
                                    v795 = (void *)v790[5];
                                    if ( v795 )
                                    {
                                      v796 = GetProcessHeap();
                                      HeapFree(v796, 0, v795);
                                      v790[5] = 0LL;
                                    }
                                    v797 = GetProcessHeap();
                                    HeapFree(v797, 0, v790);
                                    v880 = 0LL;
                                  }
                                  v798 = v868;
                                  if ( v868 )
                                  {
                                    v799 = GetProcessHeap();
                                    HeapFree(v799, 0, v798);
                                  }
                                  v800 = (void *)v828;
                                  if ( v828 )
                                  {
                                    v801 = GetProcessHeap();
                                    HeapFree(v801, 0, v800);
                                  }
                                  if ( v521 )
                                  {
                                    v802 = (void *)v521[1];
                                    if ( v802 )
                                    {
                                      v803 = GetProcessHeap();
                                      HeapFree(v803, 0, v802);
                                      v521[1] = 0LL;
                                    }
                                    v804 = (void *)v521[3];
                                    if ( v804 )
                                    {
                                      v805 = GetProcessHeap();
                                      HeapFree(v805, 0, v804);
                                      v521[3] = 0LL;
                                    }
                                    v806 = (void *)v521[5];
                                    if ( v806 )
                                    {
                                      v807 = GetProcessHeap();
                                      HeapFree(v807, 0, v806);
                                      v521[5] = 0LL;
                                    }
                                    v808 = GetProcessHeap();
                                    HeapFree(v808, 0, v521);
                                  }
                                  v809 = (void *)pcchLength;
                                  if ( pcchLength )
                                  {
                                    v810 = GetProcessHeap();
                                    HeapFree(v810, 0, v809);
                                  }
                                  if ( v534 >= 0 )
                                  {
                                    if ( LODWORD(v881[0]) )
                                    {
                                      v811 = (unsigned int *)v881[1];
                                      if ( v881[1] )
                                      {
                                        pcchLength = (size_t)v881[1];
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v881[1], 4LL, &pcchLength) >= 0 )
                                        {
                                          v815 = (int *)pcchLength;
                                          v935 = v813;
                                          if ( !v813 )
                                            v815 = 0LL;
                                          v949 = v815;
                                          if ( v813 == (_DWORD)v814 )
                                          {
                                            v919 = *v815;
                                            if ( v919 >= 0 && v812 > 1 )
                                            {
                                              for ( m = v811;
                                                    (int)RtlULongLongAdd(
                                                           (unsigned __int64)v811,
                                                           v814,
                                                           (unsigned __int64 *)&m) >= 0
                                                 && (int)RtlULongLongAdd(
                                                           (unsigned __int64)m,
                                                           *v811,
                                                           (unsigned __int64 *)&m) >= 0;
                                                    v811 = (unsigned int *)m )
                                              {
                                                if ( v816 != -1 )
                                                {
                                                  if ( (int)RtlULongLongAdd(
                                                              (unsigned __int64)m,
                                                              v814,
                                                              (unsigned __int64 *)&m) >= 0 )
                                                  {
                                                    v818 = m;
                                                    v918 = v817;
                                                    if ( !v817 )
                                                      v818 = 0LL;
                                                    v950 = v818;
                                                    if ( v817 == 8 )
                                                      v951 = *v818;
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
                                  v112 = v824;
                                  goto LABEL_639;
                                }
                                v842 = v657;
                              }
                            }
                            if ( v534 < 0 )
                              goto LABEL_943;
                            v658 = v842;
                            v659 = GetProcessHeap();
                            v660 = (unsigned int *)HeapAlloc(v659, 8u, v658);
                            if ( v660 )
                            {
                              v661 = v660;
                              v828 = (size_t)v660;
                              v534 = 0x10000000;
                            }
                            else
                            {
                              v661 = (unsigned int *)v828;
                              v534 = -805306345;
                            }
                            if ( v534 < 0 )
                              goto LABEL_943;
                            if ( !v868 || !v661 )
                            {
                              v534 = -2147024809;
                              goto LABEL_943;
                            }
                            v936[0] = v868;
                            v937 = v831;
                            v938 = v842;
                            v936[1] = v661;
                            v939 = (int)v537;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v664 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v665 = ((__int64 (__fastcall *)(__int64, _QWORD *))v664)(134LL, v936);
                              v663 = v842;
                              v534 = v665 | 0x10000000;
                              if ( v665 >= 0 )
                                v663 = v938;
                              v842 = v663;
                            }
                            else
                            {
                              v662 = GetLastError();
                              v534 = v662;
                              if ( v662 > 0 )
                                v534 = (unsigned __int16)v662 | 0x80070000;
                              if ( v534 >= 0 )
                                v534 = -2147467259;
                              v663 = v842;
                            }
                            if ( v534 == -805306333 )
                            {
                              v534 = -2147024774;
                              goto LABEL_943;
                            }
                            if ( v534 < 0 )
                              goto LABEL_943;
                            v840 = v537;
                            if ( v663 < 4 )
                            {
                              v666 = -1073741762;
                              goto LABEL_866;
                            }
                            v667 = *v661;
                            v668 = v661 + 1;
                            if ( v661 + 1 < v661 )
                              goto LABEL_864;
                            if ( v663 - 4 < (unsigned int)v667 )
                            {
LABEL_813:
                              v666 = -1073741762;
LABEL_865:
                              v537 = 0LL;
                              goto LABEL_866;
                            }
                            v669 = (unsigned int *)((char *)v668 + v667);
                            v849 = (char *)v668 + v667;
                            if ( (unsigned int *)((char *)v668 + v667) < v668 || (unsigned int)v667 >= 0xFFFFFFFC )
                              goto LABEL_864;
                            if ( v663 - ((_DWORD)v667 + 4) < 4 )
                              goto LABEL_813;
                            v670 = *v669;
                            v671 = v669 + 1;
                            if ( v669 + 1 < v669 )
                              goto LABEL_864;
                            v672 = v667 + 8;
                            if ( (int)v667 + 8 < (unsigned int)(v667 + 4) )
                              goto LABEL_864;
                            if ( v663 - v672 < (unsigned int)v670 )
                              goto LABEL_813;
                            v673 = (unsigned int *)((char *)v671 + v670);
                            if ( (unsigned int *)((char *)v671 + v670) < v671 )
                              goto LABEL_864;
                            v674 = v672 + v670;
                            if ( v672 + (unsigned int)v670 < v672 )
                              goto LABEL_864;
                            if ( v663 - v674 < 4 )
                              goto LABEL_813;
                            v675 = *v673;
                            v848 = v673 + 1;
                            if ( v673 + 1 < v673 )
                              goto LABEL_864;
                            v676 = v674 + 4;
                            if ( v674 + 4 < v674 )
                              goto LABEL_864;
                            if ( v663 - v676 < (unsigned int)v675 )
                              goto LABEL_813;
                            if ( v676 + (unsigned int)v675 < v676 )
                            {
LABEL_864:
                              v666 = -1073741675;
                              goto LABEL_865;
                            }
                            if ( v663 != v676 + (_DWORD)v675 || (unsigned int)(v675 + v670 + v667) + 12LL != v663 )
                              goto LABEL_813;
                            v677 = GetProcessHeap();
                            v678 = HeapAlloc(v677, 8u, 0x30uLL);
                            v679 = v678;
                            if ( !v678 )
                            {
                              v666 = -1073741801;
                              v537 = 0LL;
LABEL_854:
                              v521 = (SIZE_T *)v840;
                              v696 = 0LL;
                              if ( v666 < 0 )
                              {
                                v696 = v840;
                                v521 = 0LL;
                              }
                              v847 = v521;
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
                                  v702 = GetProcessHeap();
                                  HeapFree(v702, 0, v701);
                                  v696[5] = 0LL;
                                }
                                v703 = GetProcessHeap();
                                HeapFree(v703, 0, v696);
                                v847 = v521;
                              }
LABEL_866:
                              v534 = v666 | 0x10000000;
                              if ( v534 < 0 )
                                goto LABEL_943;
                              v840 = v537;
                              v704 = (DirectUI *)v537;
                              v869 = (DirectUI *)v537;
                              v705 = (unsigned int)v537;
                              if ( !v521 || (v827 = v521[1]) == 0 || *(_DWORD *)v521 == (_DWORD)v537 )
                              {
                                v534 = -805306355;
                                goto LABEL_943;
                              }
                              v706 = *(unsigned int *)v521;
                              v832[1] = (_DWORD)v537;
                              if ( v706 )
                              {
                                v707 = v706 - 8;
                                v849 = (char *)v707;
                                v848 = DirectUI::HAlloc((DirectUI *)v707);
                                v708 = (DirectUI *)v848;
                                if ( v848 )
                                {
                                  v709 = (unsigned __int8 *)v827;
                                  v957 = (LPVOID)0x7F1137FAB69605ELL;
                                  v710 = 0;
                                  v825 = 0;
                                  v711 = v848;
                                  v712 = 0;
                                  v713 = 0;
                                  v714 = (void *)(v707 & 7);
                                  if ( (v707 & 7) != 0 )
                                  {
                                    v831 = 0;
                                    v833 = 0;
                                    v715 = 56;
                                    do
                                    {
                                      v716 = *v709++;
                                      if ( v713 >= 4 )
                                      {
                                        v717 = (v716 << v715) | v833;
                                        v833 = v717;
                                      }
                                      else
                                      {
                                        v717 = v833;
                                        v712 |= v716 << (v715 - 32);
                                      }
                                      ++v713;
                                      v715 -= 8;
                                    }
                                    while ( v713 < (int)v714 );
                                    v831 = v712;
                                    LODWORD(v826) = 0;
                                    v713 = v712 ^ 0x92F65A5;
                                    v718 = v717 ^ 0x699A899C;
                                    v719 = v713;
                                    v720 = v718;
                                    if ( (v707 & 7) != 0 )
                                    {
                                      v721 = (int)v826;
                                      do
                                      {
                                        v838 = v711 + 1;
                                        if ( v721 >= 4 )
                                        {
                                          v720 = __ROL4__(v720, 8);
                                          v722 = v720;
                                        }
                                        else
                                        {
                                          v719 = __ROL4__(v719, 8);
                                          v722 = v719;
                                        }
                                        *v711 = v722;
                                        ++v721;
                                        v711 = v838;
                                      }
                                      while ( v721 < (int)v714 );
                                      v705 = (unsigned int)v840;
                                    }
                                    if ( (unsigned int)v714 <= 4 )
                                    {
                                      v712 = 0;
                                      if ( (unsigned int)v714 < 4 )
                                        v713 = (unsigned int)v713 >> (8 * (4 - (_BYTE)v714)) << (8 * (4 - (_BYTE)v714));
                                    }
                                    else
                                    {
                                      v712 = v718 >> (8 * (8 - (_BYTE)v714)) << (8 * (8 - (_BYTE)v714));
                                    }
                                  }
                                  else
                                  {
                                    v831 = 0;
                                  }
                                  v723 = v707 >> 3;
                                  if ( v707 >> 3 )
                                  {
                                    v724 = v711 + 7;
                                    v725 = HIDWORD(v957);
                                    v726 = v709 + 2;
                                    v727 = v831;
                                    LODWORD(v826) = WORD1(v957);
                                    v728 = HIDWORD(v957) ^ 0xAB69605E;
                                    LODWORD(v714) = WORD2(v957);
                                    dwBytes = 24670;
                                    v729 = v723;
                                    v832[0] = WORD2(v957);
                                    do
                                    {
                                      v730 = *(v726 - 1) | (*(v726 - 2) << 8);
                                      v731 = v726[2] << 8;
                                      v732 = *v726;
                                      v726 += 8;
                                      v733 = *(v726 - 7) | ((v732 | (v730 << 8)) << 8);
                                      v734 = v733 ^ v713;
                                      v735 = *(v726 - 3) | ((*(v726 - 4) | ((*(v726 - 5) | v731) << 8)) << 8);
                                      v736 = v728 ^ v734 ^ v735 ^ v712;
                                      v737 = (__ROL4__(v736, 10) + (_DWORD)v714 * __ROL4__(v736 + 1419157410, 5)) ^ v734;
                                      v738 = (WORD1(v957) * __ROR4__(v737 + v725, 9) - __ROL4__(v737, 2)) ^ v736;
                                      v739 = (dwBytes * (v738 - v832[0]) - (v738 >> 13)) ^ v737;
                                      v740 = (HIWORD(v957) * __ROL4__(v739 ^ WORD1(v957), 6) - __ROL4__(v739, 2)) ^ v738;
                                      v741 = (v725 - (v740 ^ 0xAB69605E)) ^ v739;
                                      v742 = ((_DWORD)v826 * (v741 ^ v832[0])) ^ __ROR4__(v741, 6) ^ v740;
                                      v743 = (__ROL4__(v742, 2) + dwBytes * __ROR4__(v742 + v725, 15)) ^ v741;
                                      v744 = (HIWORD(v957) * __ROR4__(v743 + 1419157410, 14) - __ROL4__(v743, 8)) ^ v742;
                                      v745 = __ROR4__(v744, 10) ^ (v832[0] * __ROR4__(v744 ^ 0xAB69605E, 12)) ^ v743;
                                      v746 = (v745 >> 10) ^ (WORD1(v957) * (v745 ^ HIWORD(v957))) ^ v744;
                                      v747 = (HIWORD(v957) * (dwBytes + __ROR4__(~v746, 5))) ^ v745;
                                      v748 = v746 ^ (v747 - HIWORD(v957)) ^ 0xAB69605E;
                                      v749 = ((v748 >> 2) + v832[0] * __ROL4__(HIWORD(v957) ^ v748, 2)) ^ v747;
                                      v750 = (__ROL4__(v749, 7) + WORD1(v957) * __ROR4__(v749 - v725, 6)) ^ v748;
                                      v751 = (dwBytes * (v832[0] ^ v750) + __ROR4__(v750, 9)) ^ v749;
                                      v752 = (__ROL4__(v751, 7) + HIWORD(v957) * __ROL4__(WORD1(v957) ^ v751, 5)) ^ v750;
                                      v753 = v725 ^ v752 ^ v751 ^ 0xAB69605E;
                                      v754 = (v832[0] * (__ROR4__(v753, 3) - WORD1(v957))) ^ v752;
                                      v755 = (dwBytes * __ROR4__(v754 - v725, 1) - __ROR4__(v754, 6)) ^ v753;
                                      v756 = (__ROL4__(v755, 14) + HIWORD(v957) * __ROL4__(v755 - 1419157410, 3)) ^ v754;
                                      v757 = (v832[0] * __ROL4__(v756 - 1419157410, 15) - __ROR4__(v756, 14)) ^ v755;
                                      v758 = (v757 >> 3) ^ (WORD1(v957) * (dwBytes ^ v757)) ^ v756;
                                      v759 = v833 ^ v758;
                                      v833 = v735;
                                      v760 = v727 ^ __ROL4__(v758, 2) ^ (dwBytes * __ROL4__(v725 ^ v758, 4));
                                      v727 = v733;
                                      v761 = v760 ^ v757;
                                      v714 = (void *)v832[0];
                                      *(v724 - 4) = v761;
                                      *v724 = v759;
                                      v724 += 8;
                                      v762 = __ROR4__(v761, 8);
                                      *(v724 - 13) = v762;
                                      v763 = __ROR4__(v759, 8);
                                      *(v724 - 9) = v763;
                                      v764 = __ROR4__(v762, 8);
                                      *(v724 - 14) = v764;
                                      v765 = __ROR4__(v763, 8);
                                      *(v724 - 10) = v765;
                                      v766 = __ROR4__(v764, 8);
                                      v767 = __ROR4__(v765, 8);
                                      *(v724 - 15) = v766;
                                      *(v724 - 11) = v767;
                                      v712 = __ROR4__(v767, 8);
                                      v713 = __ROR4__(v766, 8);
                                      --v729;
                                    }
                                    while ( v729 );
                                    v710 = v825;
                                    v6 = v820;
                                    v521 = (SIZE_T *)v847;
                                    v705 = (unsigned int)v840;
                                    v707 = (unsigned __int64)v849;
                                    v708 = (DirectUI *)v848;
                                  }
                                  for ( n = 0LL; n < v707; ++n )
                                    v710 ^= *((_BYTE *)v708 + n);
                                  if ( v710 == *(_QWORD *)(v707 + v827) )
                                  {
                                    v769 = v832[1];
                                    v704 = v708;
                                    v869 = v708;
                                    v708 = 0LL;
                                    v705 = v707;
                                  }
                                  else
                                  {
                                    v704 = v869;
                                    v769 = -1073425151;
                                  }
                                  if ( v708 )
                                  {
                                    DirectUI::HFree(v708, v714);
                                    v704 = v869;
                                  }
                                  v537 = 0LL;
                                  if ( v769 >= 0 )
                                  {
                                    pcchLength = (size_t)v704;
                                    v534 = 0x10000000;
                                    v704 = 0LL;
                                    v859 = v705;
                                    v869 = 0LL;
                                    goto LABEL_906;
                                  }
                                }
                                else
                                {
                                  v704 = v869;
                                  v537 = 0LL;
                                }
                              }
                              v705 = v859;
                              v534 = -805306367;
LABEL_906:
                              if ( v704 )
                              {
                                v770 = GetProcessHeap();
                                HeapFree(v770, 0, v704);
                                v705 = v859;
                                v869 = (DirectUI *)v537;
                              }
                              if ( v534 < 0 )
                                goto LABEL_943;
                              v833 = (unsigned int)v537;
                              v847 = (LPVOID)pcchLength;
                              if ( v705 >= 4 )
                              {
                                v832[1] = *(_DWORD *)pcchLength;
                                v771 = RtlULongLongAdd(pcchLength, 4LL, (unsigned __int64 *)&v847);
                                if ( v771 < 0 )
                                  goto LABEL_942;
                                v771 = RtlUIntAdd(0, v772, &v833);
                                if ( v771 < 0 )
                                  goto LABEL_942;
                                if ( v705 - v833 >= v773 )
                                {
                                  v774 = *(unsigned int *)v847;
                                  v771 = RtlULongLongAdd((unsigned __int64)v847, v773, (unsigned __int64 *)&v847);
                                  if ( v771 < 0 )
                                    goto LABEL_942;
                                  v771 = RtlUIntAdd(v833, v775, &v833);
                                  if ( v771 < 0 )
                                    goto LABEL_942;
                                  if ( v705 - v833 >= (unsigned int)v774 )
                                  {
                                    v771 = RtlUIntAdd(v833, v774, &v833);
                                    if ( v771 < 0 )
                                      goto LABEL_942;
                                    v778 = v847;
                                    if ( v776 + (unsigned __int64)v705 >= (unsigned __int64)v847 + v774
                                      && (unsigned __int64)v705 + v776 - v774 - (_QWORD)v847 < 8 )
                                    {
                                      v831 = v777;
                                      v779 = v777;
                                      v771 = v777;
                                      if ( !v847 )
                                        goto LABEL_931;
                                      v771 = RtlULongLongAdd(
                                               (unsigned __int64)v847,
                                               (unsigned int)v774,
                                               (unsigned __int64 *)&v838);
                                      if ( v771 < 0 )
                                        goto LABEL_939;
                                      v781 = (unsigned __int64)v838;
                                      if ( v778 < v838 )
                                      {
                                        do
                                        {
                                          v771 = RtlULongLongAdd(v780, 4LL, (unsigned __int64 *)&v838);
                                          if ( v771 < 0 )
                                            goto LABEL_942;
                                          if ( (unsigned __int64)v838 > v783 )
                                            goto LABEL_934;
                                          v784 = RtlUIntAdd(4u, *v782, (unsigned int *)&v826);
                                          v771 = v784;
                                          if ( v784 >= 0 )
                                            v786 = (unsigned int)v826;
                                          v858 = v786;
                                          if ( v784 < 0 )
                                            goto LABEL_942;
                                          v771 = RtlULongLongAdd(v785, v786, (unsigned __int64 *)&v849);
                                          if ( v771 < 0 )
                                            goto LABEL_942;
                                          v780 = (unsigned __int64)v849;
                                          if ( (unsigned __int64)v849 > v781 )
                                            goto LABEL_934;
                                          ++v831;
                                        }
                                        while ( (unsigned __int64)v849 < v781 );
                                      }
                                      if ( v780 == v781 )
                                      {
LABEL_931:
                                        if ( (_DWORD)v774 )
                                        {
                                          v787 = GetProcessHeap();
                                          v779 = (unsigned __int64)HeapAlloc(v787, 8u, (unsigned int)v774);
                                          if ( !v779 )
                                          {
                                            v771 = -1073741801;
                                            goto LABEL_939;
                                          }
                                          v771 = 0;
                                        }
                                        if ( v778 )
                                          memcpy_0((void *)v779, v778, (unsigned int)v774);
                                        LODWORD(v881[0]) = v831;
                                        v881[1] = (LPVOID)v779;
LABEL_939:
                                        if ( v771 < 0 || v832[1] == LODWORD(v881[0]) )
                                          goto LABEL_942;
                                        goto LABEL_941;
                                      }
LABEL_934:
                                      v771 = -1073741811;
LABEL_942:
                                      v534 = v771 | 0x10000000;
                                      goto LABEL_943;
                                    }
                                  }
                                }
                              }
LABEL_941:
                              v771 = -1073741762;
                              goto LABEL_942;
                            }
                            v680 = (const void *)(v828 + 4);
                            if ( v828 == -4LL )
                            {
                              v537 = 0LL;
                              *(_DWORD *)v678 = 0;
                              v678[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v678 = v667;
                              v681 = GetProcessHeap();
                              v682 = HeapAlloc(v681, 8u, v667);
                              if ( !v682 )
                              {
                                v666 = -1073741801;
                                v537 = 0LL;
                                goto LABEL_846;
                              }
                              v679[1] = v682;
                              memcpy_0(v682, v680, v667);
                              v537 = 0LL;
                            }
                            v683 = v849 + 4;
                            if ( v849 == (char *)-4LL )
                            {
                              *((_DWORD *)v679 + 4) = 0;
                              v679[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v679 + 4) = v670;
                              v684 = GetProcessHeap();
                              v685 = HeapAlloc(v684, 8u, v670);
                              if ( !v685 )
                              {
LABEL_838:
                                v666 = -1073741801;
                                goto LABEL_846;
                              }
                              v679[3] = v685;
                              memcpy_0(v685, v683, v670);
                            }
                            v686 = v848;
                            if ( v848 )
                            {
                              *((_DWORD *)v679 + 8) = v675;
                              v687 = GetProcessHeap();
                              v688 = HeapAlloc(v687, 8u, v675);
                              if ( !v688 )
                                goto LABEL_838;
                              v679[5] = v688;
                              memcpy_0(v688, v686, v675);
                            }
                            else
                            {
                              *((_DWORD *)v679 + 8) = 0;
                              v679[5] = 0LL;
                            }
                            v840 = v679;
                            v666 = 0;
                            v679 = 0LL;
LABEL_846:
                            if ( v679 )
                            {
                              v689 = (void *)v679[1];
                              if ( v689 )
                              {
                                v690 = GetProcessHeap();
                                HeapFree(v690, 0, v689);
                                v679[1] = 0LL;
                              }
                              v691 = (void *)v679[3];
                              if ( v691 )
                              {
                                v692 = GetProcessHeap();
                                HeapFree(v692, 0, v691);
                                v679[3] = 0LL;
                              }
                              v693 = (void *)v679[5];
                              if ( v693 )
                              {
                                v694 = GetProcessHeap();
                                HeapFree(v694, 0, v693);
                                v679[5] = 0LL;
                              }
                              v695 = GetProcessHeap();
                              HeapFree(v695, 0, v679);
                            }
                            goto LABEL_854;
                          }
                        }
                      }
LABEL_638:
                      v111 = v118;
                      goto LABEL_639;
                    }
LABEL_176:
                    v820 = RtlULongLongAdd((unsigned __int64)v143, 4LL, (unsigned __int64 *)&v839);
                    v6 = v820;
                    if ( v820 < 0 )
                      goto LABEL_181;
                    if ( v149 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                    {
                      v150 = v839;
                      *v149 = v141;
                      *v150 = v857;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_181;
                    }
LABEL_132:
                    v6 = -1073741789;
                    v820 = -1073741789;
                    goto LABEL_133;
                  }
                }
              }
              if ( v6 < 0 )
                goto LABEL_133;
              goto LABEL_164;
            }
LABEL_96:
            v7 = v9;
            goto LABEL_134;
          }
LABEL_88:
          v820 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v839);
          v6 = v820;
          if ( v820 < 0 )
            goto LABEL_92;
          if ( v84 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v85 = v839;
            *v84 = 8;
            *v85 = v912;
            LODWORD(Size) = Size + 1;
            goto LABEL_92;
          }
LABEL_90:
          v6 = -1073741789;
          goto LABEL_95;
        }
      }
    }
LABEL_75:
    if ( v6 < 0 )
      goto LABEL_96;
    goto LABEL_76;
  }
  v840 = 0LL;
  v6 = -2147024882;
LABEL_988:
  v511 = v858;
LABEL_989:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v840);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
LABEL_992:
        v4 = v6;
        goto LABEL_1002;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        goto LABEL_992;
    }
    if ( v6 != -2147024774 )
      goto LABEL_992;
    goto LABEL_999;
  }
  if ( v511 != 4 )
  {
LABEL_999:
    v4 = -1073418210;
    goto LABEL_1002;
  }
  v4 = v887;
  v958 = *v897;
LABEL_1002:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v897);
  if ( v4 >= 0 )
    *v3 = v958;
  return (unsigned int)v4;
}
