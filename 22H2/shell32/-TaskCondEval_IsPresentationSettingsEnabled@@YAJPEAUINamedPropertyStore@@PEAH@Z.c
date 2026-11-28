/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180304DA0
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x18010E420 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // rsi
  BOOL v3; // edi
  unsigned int v4; // ebx
  void *v5; // rbx
  int v6; // r14d
  void *v7; // r13
  _QWORD *v8; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // r15
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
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
  _DWORD *v104; // rax
  int v105; // eax
  unsigned int v106; // r11d
  int v107; // edx
  int *v108; // r9
  int v109; // eax
  unsigned int v110; // ecx
  unsigned __int64 v111; // r9
  unsigned int v112; // r10d
  int v113; // r11d
  unsigned int *v114; // r9
  _DWORD *v115; // rax
  int v116; // eax
  unsigned int v117; // ecx
  int v118; // r10d
  int v119; // eax
  unsigned int v120; // r10d
  int v121; // r9d
  unsigned int v122; // r11d
  int v123; // eax
  int v124; // r9d
  unsigned int v125; // r11d
  int v126; // eax
  int v127; // r9d
  unsigned int v128; // r11d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // r11d
  int v132; // eax
  int v133; // r9d
  int v134; // eax
  unsigned int v135; // r12d
  int v136; // r13d
  LPVOID v137; // r9
  int v138; // r14d
  unsigned int v139; // eax
  unsigned int v140; // esi
  HANDLE v141; // rax
  _DWORD *v142; // rsi
  unsigned int v143; // r11d
  void *v144; // rcx
  HANDLE v145; // rax
  _QWORD *v146; // r15
  int v147; // r14d
  SIZE_T v148; // rsi
  _BYTE *v149; // rax
  char *v150; // r13
  unsigned __int8 *v151; // r9
  unsigned __int8 v152; // dl
  unsigned __int64 m; // rcx
  _BYTE *v154; // r14
  int v155; // r11d
  unsigned int v156; // r10d
  int v157; // eax
  int v158; // r12d
  int v159; // r11d
  char v160; // r10
  int v161; // r8d
  unsigned int v162; // ecx
  unsigned int v163; // r11d
  int v164; // r12d
  unsigned int v165; // ecx
  unsigned int v166; // r8d
  char v167; // di
  SIZE_T v168; // r12
  _BYTE *v169; // rdx
  int v170; // r14d
  unsigned __int8 *v171; // rcx
  int v172; // edi
  unsigned int v173; // r15d
  int v174; // esi
  int v175; // r9d
  int v176; // r8d
  int v177; // r11d
  int v178; // r10d
  int v179; // r11d
  int v180; // r10d
  int v181; // r11d
  unsigned int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  int v187; // r11d
  int v188; // r10d
  unsigned int v189; // r11d
  unsigned int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  unsigned int v199; // r11d
  int v200; // r10d
  unsigned int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  unsigned int v210; // r14d
  HANDLE v211; // rax
  _DWORD *v212; // rax
  _DWORD *v213; // rsi
  HANDLE v214; // rax
  void *v215; // rax
  HANDLE v216; // rax
  _OWORD *v217; // rax
  HANDLE v218; // rax
  _QWORD *v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  void *v222; // r12
  HANDLE v223; // rax
  void *v224; // r12
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  void *v230; // rsi
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  const void **v234; // r15
  int v235; // r9d
  int v236; // r14d
  int v237; // r9d
  unsigned int v238; // eax
  unsigned int v239; // esi
  HANDLE v240; // rax
  _DWORD *v241; // rsi
  SIZE_T v242; // rcx
  SIZE_T v243; // rcx
  HANDLE v244; // rax
  int v245; // eax
  int v246; // ecx
  int v247; // r9d
  unsigned int v248; // eax
  int v249; // eax
  unsigned int v250; // r9d
  unsigned int *v251; // rcx
  unsigned int v252; // r15d
  int v253; // r10d
  int v254; // r10d
  void *v255; // rax
  unsigned int *v256; // rcx
  unsigned int v257; // r15d
  int v258; // r9d
  int v259; // r10d
  int v260; // r10d
  void *v261; // rax
  int v262; // ecx
  int v263; // r11d
  unsigned int v264; // eax
  unsigned int v265; // esi
  HANDLE v266; // rax
  unsigned int *v267; // rax
  unsigned int *v268; // r15
  signed int v269; // eax
  unsigned int v270; // edx
  FARPROC v271; // rax
  int v272; // eax
  int v273; // r14d
  SIZE_T v274; // r13
  char *v275; // r12
  unsigned int *v276; // r9
  SIZE_T v277; // r14
  unsigned int *v278; // rcx
  unsigned int v279; // r9d
  unsigned int *v280; // r10
  unsigned int v281; // r8d
  SIZE_T v282; // r15
  unsigned int v283; // ecx
  HANDLE v284; // rax
  _QWORD *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rax
  char *v288; // r12
  HANDLE v289; // rax
  void *v290; // rax
  const void *v291; // r14
  HANDLE v292; // rax
  void *v293; // rax
  void *v294; // r15
  HANDLE v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  HANDLE v300; // rax
  size_t *v301; // r13
  _QWORD *v302; // rsi
  void *v303; // r15
  HANDLE v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  HANDLE v309; // rax
  DirectUI *v310; // rsi
  unsigned int v311; // r15d
  __int64 v312; // r14
  unsigned __int64 v313; // r14
  DirectUI *v314; // rax
  void *v315; // rdx
  unsigned int v316; // r10d
  DirectUI *v317; // r12
  unsigned __int8 *v318; // r9
  _BYTE *v319; // rsi
  int v320; // r11d
  unsigned int v321; // r8d
  int v322; // r13d
  char v323; // r10
  int v324; // eax
  int v325; // ecx
  unsigned int v326; // r11d
  int v327; // r13d
  int v328; // eax
  unsigned int v329; // ecx
  char v330; // bl
  unsigned __int64 v331; // r13
  _BYTE *v332; // r12
  int v333; // ebx
  unsigned __int8 *v334; // r14
  int v335; // r15d
  int v336; // esi
  int v337; // r9d
  int v338; // r8d
  int v339; // eax
  int v340; // r9d
  int v341; // r10d
  int v342; // r8d
  unsigned int v343; // r11d
  unsigned int v344; // r10d
  unsigned int v345; // r11d
  unsigned int v346; // r10d
  int v347; // r11d
  unsigned int v348; // r10d
  unsigned int v349; // r11d
  int v350; // r10d
  int v351; // r11d
  unsigned int v352; // r10d
  int v353; // r11d
  int v354; // r10d
  unsigned int v355; // r11d
  unsigned int v356; // r10d
  int v357; // r11d
  unsigned int v358; // r10d
  int v359; // r11d
  unsigned int v360; // r10d
  unsigned int v361; // r11d
  int v362; // r10d
  int v363; // r11d
  unsigned int v364; // r10d
  int v365; // r11d
  int v366; // ecx
  int v367; // eax
  int v368; // r11d
  int v369; // ecx
  int v370; // r10d
  int v371; // r10d
  int v372; // r11d
  int v373; // r10d
  int v374; // r11d
  int v375; // r10d
  int v376; // r11d
  unsigned __int64 n; // rax
  int v378; // r14d
  HANDLE v379; // rax
  int v380; // r10d
  int v381; // r14d
  unsigned int v382; // r10d
  SIZE_T v383; // r13
  int v384; // r10d
  __int64 v385; // r9
  _BYTE *v386; // rsi
  void *v387; // r15
  unsigned __int64 v388; // r9
  unsigned __int64 v389; // r11
  int *v390; // r9
  unsigned __int64 v391; // r11
  int v392; // eax
  unsigned __int64 v393; // r9
  unsigned int v394; // r10d
  HANDLE v395; // rax
  void *v396; // rsi
  HANDLE v397; // rax
  _QWORD *v398; // r15
  void *v399; // rsi
  HANDLE v400; // rax
  void *v401; // rsi
  HANDLE v402; // rax
  void *v403; // rsi
  HANDLE v404; // rax
  HANDLE v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  _QWORD *v410; // r15
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  HANDLE v417; // rax
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  void *v426; // r13
  void *v427; // rsi
  HANDLE v428; // rax
  _OWORD *v429; // rax
  _OWORD *v430; // r15
  _OWORD *v431; // rcx
  HANDLE v432; // rax
  _QWORD *v433; // rax
  _QWORD *v434; // r12
  unsigned int v435; // r11d
  int v436; // eax
  int v437; // r9d
  unsigned int v438; // r11d
  int v439; // r10d
  int v440; // eax
  int v441; // r9d
  unsigned int v442; // r11d
  int v443; // r10d
  int v444; // eax
  int v445; // r10d
  unsigned int v446; // esi
  HANDLE v447; // rax
  void *v448; // rax
  _DWORD *v449; // r9
  int v450; // r11d
  _DWORD *v451; // rax
  int v452; // r11d
  unsigned int v453; // r11d
  int v454; // r9d
  __int64 v455; // r11
  int v456; // r9d
  int *v457; // rax
  void *v458; // rcx
  unsigned int v459; // r10d
  int v460; // r9d
  int v461; // r9d
  _QWORD *v462; // rax
  void *v463; // rcx
  unsigned int v464; // r10d
  int v465; // r9d
  int v466; // r9d
  _DWORD *v467; // rax
  void *v468; // rcx
  unsigned int v469; // r10d
  int v470; // r9d
  int v471; // r10d
  void *v472; // r11
  unsigned int *v473; // rcx
  unsigned int v474; // esi
  int v475; // r9d
  int v476; // r9d
  unsigned int *v477; // rax
  unsigned int v478; // esi
  unsigned int *v479; // rcx
  unsigned int v480; // r15d
  unsigned int v481; // r10d
  const void *v482; // r11
  int v483; // r9d
  int v484; // r9d
  _DWORD *v485; // rax
  int v486; // ecx
  int *v487; // r9
  unsigned __int64 v488; // r9
  int v489; // r10d
  unsigned int v490; // r11d
  _DWORD *v491; // r9
  _OWORD *v492; // rcx
  __int64 v493; // rdx
  unsigned int v494; // r15d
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
  unsigned int v510; // ebx
  int *v511; // r10
  unsigned __int64 v512; // r10
  unsigned int v513; // r9d
  int v514; // r11d
  unsigned int *v515; // r10
  _QWORD *v516; // rax
  unsigned int v517; // ecx
  unsigned int v518; // r9d
  unsigned int v519; // r13d
  _DWORD *v520; // r12
  int v521; // eax
  LPVOID v522; // r9
  _QWORD *v523; // r10
  int v524; // esi
  unsigned int v525; // eax
  unsigned int v526; // esi
  HANDLE v527; // rax
  char *v528; // rax
  char *v529; // r15
  unsigned int v530; // r11d
  void *v531; // rcx
  HANDLE v532; // rax
  int v533; // esi
  _QWORD *v534; // r15
  int v535; // esi
  void *v536; // r13
  unsigned __int64 v537; // rsi
  _BYTE *v538; // rax
  unsigned __int8 *v539; // r9
  unsigned __int8 v540; // dl
  unsigned __int64 i; // rcx
  _BYTE *v542; // r13
  int v543; // r11d
  unsigned int v544; // r10d
  unsigned int v545; // eax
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
  _BYTE *v556; // rsi
  unsigned __int64 v557; // r13
  unsigned __int8 *v558; // rdx
  int v559; // edi
  unsigned int v560; // r12d
  int v561; // r15d
  int v562; // r9d
  int v563; // r8d
  int v564; // eax
  int v565; // r9d
  int v566; // r8d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  unsigned int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  unsigned int v579; // r11d
  unsigned int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  unsigned int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  unsigned int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  unsigned int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  int v596; // r10d
  int v597; // r11d
  int v598; // r10d
  int v599; // r11d
  void *v600; // r13
  unsigned int v601; // esi
  HANDLE v602; // rax
  _DWORD *v603; // rax
  _DWORD *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rax
  HANDLE v607; // rax
  _OWORD *v608; // rax
  HANDLE v609; // rax
  _QWORD *v610; // rax
  void *v611; // r13
  HANDLE v612; // rax
  void *v613; // r13
  HANDLE v614; // rax
  HANDLE v615; // rax
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  HANDLE v625; // rax
  const void **v626; // r15
  int v627; // esi
  int v628; // r9d
  int v629; // r9d
  unsigned int v630; // eax
  unsigned int v631; // ebx
  HANDLE v632; // rax
  _DWORD *v633; // rbx
  SIZE_T v634; // rcx
  SIZE_T v635; // rcx
  HANDLE v636; // rax
  int v637; // eax
  int v638; // ecx
  unsigned int v639; // eax
  int v640; // eax
  unsigned int v641; // r9d
  unsigned int *v642; // rcx
  int v643; // ebx
  unsigned int v644; // r15d
  int v645; // ebx
  SIZE_T v646; // rax
  unsigned int *v647; // rcx
  int v648; // ebx
  unsigned int v649; // r15d
  int v650; // r9d
  int v651; // ebx
  SIZE_T v652; // rax
  int v653; // ecx
  int v654; // r10d
  int v655; // r11d
  unsigned int v656; // eax
  unsigned int v657; // ebx
  HANDLE v658; // rax
  unsigned int *v659; // rax
  unsigned int *v660; // rbx
  signed int LastError; // eax
  unsigned int v662; // edx
  FARPROC ProcAddress; // rax
  int v664; // eax
  int v665; // esi
  SIZE_T v666; // r13
  unsigned int *v667; // rcx
  unsigned int *v668; // r9
  SIZE_T v669; // rsi
  unsigned int *v670; // rcx
  unsigned int v671; // r9d
  unsigned int *v672; // r10
  unsigned int v673; // r8d
  SIZE_T v674; // r15
  unsigned int v675; // ecx
  HANDLE v676; // rax
  _QWORD *v677; // rax
  _QWORD *v678; // rbx
  const void *v679; // r12
  HANDLE v680; // rax
  void *v681; // rax
  const void *v682; // r12
  HANDLE v683; // rax
  void *v684; // rax
  void *v685; // rsi
  HANDLE v686; // rax
  void *v687; // rax
  void *v688; // r15
  HANDLE v689; // rax
  void *v690; // r15
  HANDLE v691; // rax
  void *v692; // r15
  HANDLE v693; // rax
  HANDLE v694; // rax
  _QWORD *v695; // rbx
  void *v696; // r15
  HANDLE v697; // rax
  void *v698; // r15
  HANDLE v699; // rax
  void *v700; // r15
  HANDLE v701; // rax
  HANDLE v702; // rax
  void *v703; // rbx
  unsigned int v704; // r15d
  __int64 v705; // rsi
  unsigned __int64 v706; // rsi
  unsigned __int64 v707; // rdx
  void *v708; // r13
  unsigned __int8 *v709; // r9
  _BYTE *v710; // r10
  unsigned int v711; // ebx
  int v712; // r11d
  unsigned int v713; // r8d
  char v714; // di
  int v715; // eax
  unsigned int v716; // ecx
  unsigned int v717; // ebx
  int v718; // eax
  int v719; // ecx
  int v720; // edi
  char v721; // r15
  _BYTE *v722; // r12
  int v723; // r13d
  unsigned __int8 *v724; // r14
  int v725; // r15d
  unsigned __int64 v726; // rdx
  unsigned int v727; // esi
  int v728; // ecx
  int v729; // r10d
  int v730; // r9d
  int v731; // eax
  int v732; // r10d
  int v733; // r11d
  int v734; // r9d
  int v735; // r8d
  int v736; // r11d
  unsigned int v737; // r8d
  unsigned int v738; // r11d
  int v739; // r8d
  unsigned int v740; // r11d
  unsigned int v741; // r8d
  unsigned int v742; // r11d
  int v743; // r8d
  unsigned int v744; // r11d
  int v745; // r8d
  unsigned int v746; // r11d
  unsigned int v747; // ebx
  int v748; // r11d
  int v749; // ebx
  unsigned int v750; // r11d
  int v751; // ebx
  unsigned int v752; // r11d
  int v753; // ebx
  unsigned int v754; // r11d
  int v755; // ebx
  unsigned int v756; // r11d
  unsigned int v757; // eax
  unsigned int v758; // ebx
  unsigned int v759; // ecx
  int v760; // r11d
  int v761; // r11d
  int v762; // ebx
  int v763; // r11d
  int v764; // ebx
  int v765; // r11d
  int v766; // ebx
  unsigned __int64 k; // rax
  int v768; // edi
  HANDLE v769; // rax
  int v770; // esi
  int v771; // r11d
  unsigned int v772; // r11d
  __int64 v773; // r13
  int v774; // r11d
  __int64 v775; // r9
  unsigned int v776; // r10d
  _BYTE *v777; // rbx
  unsigned __int64 v778; // r15
  unsigned __int64 v779; // r9
  unsigned __int64 v780; // r11
  int *v781; // r9
  unsigned __int64 v782; // r11
  int v783; // eax
  unsigned __int64 v784; // r9
  unsigned int v785; // r10d
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  _QWORD *v789; // r15
  void *v790; // rbx
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  void *v801; // rbx
  HANDLE v802; // rax
  void *v803; // rbx
  HANDLE v804; // rax
  void *v805; // rbx
  HANDLE v806; // rax
  HANDLE v807; // rax
  void *v808; // rbx
  HANDLE v809; // rax
  unsigned int *v810; // rbx
  unsigned int v811; // r9d
  int v812; // r10d
  __int64 v813; // r11
  int *v814; // rax
  int v815; // r9d
  int v816; // r9d
  _QWORD *v817; // rax
  int v819; // [rsp+38h] [rbp-D0h]
  int v820; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v823; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v824; // [rsp+50h] [rbp-B8h]
  _QWORD *v825; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v826; // [rsp+60h] [rbp-A8h]
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  void *Src; // [rsp+70h] [rbp-98h]
  __int64 v829; // [rsp+78h] [rbp-90h]
  size_t v830; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v831; // [rsp+88h] [rbp-80h] BYREF
  LPVOID j; // [rsp+90h] [rbp-78h] BYREF
  size_t v833; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v834; // [rsp+A0h] [rbp-68h]
  size_t pcchLength; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v836; // [rsp+B0h] [rbp-58h] BYREF
  void *v837; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v838; // [rsp+C0h] [rbp-48h] BYREF
  void *v839; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v840; // [rsp+D0h] [rbp-38h]
  unsigned int v841; // [rsp+D4h] [rbp-34h]
  int v842; // [rsp+D8h] [rbp-30h]
  int v843; // [rsp+DCh] [rbp-2Ch]
  unsigned int v844; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v845; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v846; // [rsp+F0h] [rbp-18h] BYREF
  void *v847; // [rsp+F8h] [rbp-10h]
  _QWORD *v848; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v849[2]; // [rsp+108h] [rbp+0h]
  int v850; // [rsp+118h] [rbp+10h]
  int v851; // [rsp+11Ch] [rbp+14h]
  int v852; // [rsp+120h] [rbp+18h]
  int v853; // [rsp+124h] [rbp+1Ch]
  unsigned int v854; // [rsp+128h] [rbp+20h]
  int v855; // [rsp+12Ch] [rbp+24h]
  int v856; // [rsp+130h] [rbp+28h]
  int v857; // [rsp+134h] [rbp+2Ch]
  unsigned int v858; // [rsp+138h] [rbp+30h]
  unsigned int v859; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v860; // [rsp+140h] [rbp+38h]
  int v861; // [rsp+144h] [rbp+3Ch]
  unsigned int v862; // [rsp+148h] [rbp+40h]
  unsigned int v863; // [rsp+150h] [rbp+48h]
  unsigned int v864; // [rsp+158h] [rbp+50h]
  unsigned int v865; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v866; // [rsp+160h] [rbp+58h]
  DirectUI *v867; // [rsp+168h] [rbp+60h]
  void *v868; // [rsp+170h] [rbp+68h]
  unsigned int v869; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v870; // [rsp+17Ch] [rbp+74h]
  unsigned int v871; // [rsp+180h] [rbp+78h]
  unsigned int v872; // [rsp+184h] [rbp+7Ch]
  unsigned int v873; // [rsp+188h] [rbp+80h]
  unsigned int v874; // [rsp+18Ch] [rbp+84h]
  unsigned int v875; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v876; // [rsp+194h] [rbp+8Ch]
  int v877; // [rsp+198h] [rbp+90h]
  int v878; // [rsp+19Ch] [rbp+94h]
  LPVOID v879; // [rsp+1A0h] [rbp+98h]
  LPVOID v880; // [rsp+1A8h] [rbp+A0h]
  LPVOID v881[2]; // [rsp+1B0h] [rbp+A8h]
  int v882; // [rsp+1C0h] [rbp+B8h]
  int v883; // [rsp+1C8h] [rbp+C0h]
  int v884; // [rsp+1CCh] [rbp+C4h]
  int v885; // [rsp+1D0h] [rbp+C8h]
  int v886; // [rsp+1D4h] [rbp+CCh]
  int v887; // [rsp+1D8h] [rbp+D0h]
  LPVOID v888; // [rsp+1E0h] [rbp+D8h]
  int v889; // [rsp+1E8h] [rbp+E0h]
  int v890; // [rsp+1F0h] [rbp+E8h]
  int v891; // [rsp+1F8h] [rbp+F0h]
  int v892; // [rsp+1FCh] [rbp+F4h]
  LPVOID lpMem; // [rsp+200h] [rbp+F8h]
  unsigned int v894; // [rsp+208h] [rbp+100h]
  int v895; // [rsp+20Ch] [rbp+104h]
  int *v896; // [rsp+210h] [rbp+108h] BYREF
  int v897; // [rsp+218h] [rbp+110h]
  int v898; // [rsp+21Ch] [rbp+114h]
  int v899; // [rsp+220h] [rbp+118h]
  int v900; // [rsp+224h] [rbp+11Ch]
  unsigned int v901; // [rsp+228h] [rbp+120h]
  int v902; // [rsp+22Ch] [rbp+124h]
  unsigned int v903; // [rsp+230h] [rbp+128h]
  unsigned __int64 v904; // [rsp+238h] [rbp+130h]
  void *v905; // [rsp+240h] [rbp+138h]
  int *v906; // [rsp+248h] [rbp+140h]
  int v907; // [rsp+250h] [rbp+148h]
  int v908; // [rsp+254h] [rbp+14Ch]
  int v909; // [rsp+258h] [rbp+150h]
  _OWORD *v910; // [rsp+260h] [rbp+158h]
  _QWORD *v911; // [rsp+268h] [rbp+160h]
  unsigned __int64 v912; // [rsp+270h] [rbp+168h]
  unsigned __int64 v913; // [rsp+278h] [rbp+170h]
  int v914; // [rsp+280h] [rbp+178h]
  void *v915; // [rsp+288h] [rbp+180h]
  void *v916; // [rsp+290h] [rbp+188h]
  HMODULE phModule; // [rsp+298h] [rbp+190h] BYREF
  unsigned int v918; // [rsp+2A0h] [rbp+198h]
  int v919; // [rsp+2A4h] [rbp+19Ch]
  int *v920; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v921; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v922; // [rsp+2B8h] [rbp+1B0h]
  void *v923; // [rsp+2C0h] [rbp+1B8h]
  unsigned int *v924; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v925; // [rsp+2D0h] [rbp+1C8h]
  __int64 v926; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v927; // [rsp+2E0h] [rbp+1D8h]
  _QWORD *v928; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v929; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v930; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v931; // [rsp+300h] [rbp+1F8h]
  SIZE_T v932; // [rsp+308h] [rbp+200h]
  SIZE_T v933; // [rsp+310h] [rbp+208h]
  HMODULE hModule; // [rsp+318h] [rbp+210h] BYREF
  _QWORD v935[2]; // [rsp+320h] [rbp+218h] BYREF
  int v936; // [rsp+330h] [rbp+228h]
  unsigned int v937; // [rsp+334h] [rbp+22Ch]
  int v938; // [rsp+338h] [rbp+230h]
  _QWORD v939[2]; // [rsp+340h] [rbp+238h] BYREF
  int v940; // [rsp+350h] [rbp+248h]
  unsigned __int64 v941; // [rsp+354h] [rbp+24Ch]
  _OWORD *v942; // [rsp+360h] [rbp+258h]
  __int64 v943; // [rsp+368h] [rbp+260h]
  SIZE_T v944; // [rsp+370h] [rbp+268h]
  __int64 *v945; // [rsp+378h] [rbp+270h]
  __int64 v946; // [rsp+380h] [rbp+278h]
  _OWORD *v947; // [rsp+388h] [rbp+280h]
  __int64 v948; // [rsp+390h] [rbp+288h]
  int *v949; // [rsp+398h] [rbp+290h]
  _QWORD *v950; // [rsp+3A0h] [rbp+298h]
  __int64 v951; // [rsp+3A8h] [rbp+2A0h]
  SIZE_T v952; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v953; // [rsp+3B8h] [rbp+2B0h]
  __int64 v954; // [rsp+3C0h] [rbp+2B8h]
  SIZE_T v955; // [rsp+3C8h] [rbp+2C0h] BYREF
  unsigned __int64 v956; // [rsp+3D0h] [rbp+2C8h] BYREF
  LPVOID v957; // [rsp+3D8h] [rbp+2D0h]
  int v958; // [rsp+3E0h] [rbp+2D8h]

  v2 = a2;
  v906 = a2;
  v878 = IsLaptop();
  v3 = v878;
  v4 = 0;
  if ( !v878 )
    goto LABEL_1005;
  v958 = 0;
  v896 = 0LL;
  v851 = 0;
  v873 = 0;
  v839 = 0LL;
  v857 = 0;
  v872 = 0;
  v905 = LocalAlloc(0x40u, 4uLL);
  v5 = v905;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v839);
  if ( v5 )
  {
    v839 = v5;
    Src = 0LL;
    v877 = 0;
    v7 = 0LL;
    v850 = 0;
    v8 = 0LL;
    v910 = &unk_1806FFBE0;
    *(_OWORD *)v849 = 0LL;
    ProcessHeap = GetProcessHeap();
    v831 = -1;
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v10 )
    {
LABEL_37:
      v6 = -1073741801;
LABEL_95:
      v819 = v6;
      goto LABEL_497;
    }
    v11 = v910;
    v7 = v10;
    v826 = v10;
    *v10 = *v910;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v10[5] = v11[5];
    v10[6] = v11[6];
    v10[7] = v11[7];
    v10[8] = v11[8];
    v10[9] = v11[9];
    v911 = &unk_1806FFB28;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v8 = v13;
    if ( !v13 )
    {
      v6 = -1073741801;
      v8 = 0LL;
      v819 = -1073741801;
      goto LABEL_497;
    }
    v825 = v13;
    *v13 = *v911;
    v904 = __rdtsc();
    dwBytes = 0;
    v14 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
    v15 = v842;
    v6 = v14;
    v819 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v842 = v15;
    if ( v14 < 0 )
      goto LABEL_497;
    v16 = RtlUIntAdd(0, v15, &dwBytes);
    v6 = v16 | 0x10000000;
    v819 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_497;
    v18 = RtlUIntAdd(v17, 160, (unsigned int *)&dwBytes_4);
    v819 = v18;
    v6 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes_4;
    v842 = v19;
    if ( v18 < 0 )
      goto LABEL_497;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v6 = v22 | v20;
    v819 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_497;
    v23 = RtlUIntAdd(v21, v21 + 4, (unsigned int *)&dwBytes_4);
    v819 = v23;
    v6 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v842 = v24;
    if ( v23 < 0 )
      goto LABEL_497;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v6 = v27 | v25;
    v819 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_497;
    v28 = RtlUIntAdd(v26, v26 + 4, (unsigned int *)&dwBytes_4);
    v819 = v28;
    v6 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v842 = v29;
    if ( v28 < 0 )
      goto LABEL_497;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v6 = v32 | v30;
    v819 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_497;
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v31, &pcchLength) < 0 )
    {
LABEL_94:
      v6 = -1073741762;
      goto LABEL_95;
    }
    v34 = RtlUIntAdd(v33, 2 * ((int)pcchLength + 1), (unsigned int *)&dwBytes_4);
    v819 = v34;
    v6 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v842 = v35;
    if ( v34 < 0 )
      goto LABEL_497;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    v819 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_497;
    v38 = RtlUIntAdd(v37, v37, (unsigned int *)&dwBytes_4);
    v819 = v38;
    v6 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v842 = v39;
    if ( v38 < 0 )
      goto LABEL_497;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v6 = v42 | v40;
    v819 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_497;
    v43 = RtlUIntAdd(v41, v41, (unsigned int *)&dwBytes_4);
    v819 = v43;
    v6 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v842 = v44;
    if ( v43 < 0 || (v45 = RtlUIntAdd(dwBytes, v44, &dwBytes), v6 = v46 | v45, v819 = v46 | v45, (v46 | v45) < 0) )
    {
LABEL_497:
      Size = 0LL;
      v420 = Src;
      if ( Src )
      {
        v421 = GetProcessHeap();
        HeapFree(v421, 0, v420);
        Src = 0LL;
      }
      v422 = v849[1];
      v849[0] = 0LL;
      if ( v849[1] )
      {
        v423 = GetProcessHeap();
        HeapFree(v423, 0, v422);
        v849[1] = 0LL;
      }
      if ( v7 )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v7);
      }
      if ( v8 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v8);
      }
      if ( v6 < 0 )
      {
        v3 = v878;
        v2 = v906;
        goto LABEL_988;
      }
      if ( !v857 )
      {
LABEL_647:
        v510 = v873;
        v3 = v878;
        v2 = v906;
        v918 = v872;
        v896 = (int *)v905;
        v839 = 0LL;
        goto LABEL_989;
      }
      v834 = 0LL;
      v426 = 0LL;
      *(_OWORD *)v881 = 0LL;
      v927 = &unk_1806FFBE0;
      v427 = 0LL;
      v428 = GetProcessHeap();
      v429 = HeapAlloc(v428, 8u, 0xA0uLL);
      v430 = v429;
      if ( !v429 )
        goto LABEL_639;
      v431 = v927;
      v426 = v429;
      v823 = v429;
      *v429 = *v927;
      v429[1] = v431[1];
      v429[2] = v431[2];
      v429[3] = v431[3];
      v429[4] = v431[4];
      v429[5] = v431[5];
      v429[6] = v431[6];
      v429[7] = v431[7];
      v429[8] = v431[8];
      v429[9] = v431[9];
      v928 = &unk_1806FFB28;
      v432 = GetProcessHeap();
      v433 = HeapAlloc(v432, 8u, 8uLL);
      v434 = v433;
      if ( !v433 )
        goto LABEL_639;
      v427 = v433;
      v826 = v433;
      *v433 = *v928;
      v929 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v956) < 0
        || (int)RtlUIntAdd(0, v956, &dwBytes) < 0
        || (int)RtlUIntAdd(v435, 160, (unsigned int *)&v956) < 0
        || (v436 = RtlUIntAdd(dwBytes, v956, &dwBytes), (v439 | v436) < 0)
        || (int)RtlUIntAdd(v438, v437 + 8, (unsigned int *)&v956) < 0
        || (v440 = RtlUIntAdd(dwBytes, v956, &dwBytes), (v443 | v440) < 0)
        || (int)RtlUIntAdd(v442, v441 + 8, (unsigned int *)&v956) < 0
        || (v908 = v956, v444 = RtlUIntAdd(dwBytes, v956, &dwBytes), (v445 | v444) < 0) )
      {
LABEL_639:
        v504 = v834;
        v833 = 0LL;
        if ( v834 )
        {
          v505 = GetProcessHeap();
          HeapFree(v505, 0, v504);
          v834 = 0LL;
        }
        v506 = v881[1];
        v881[0] = 0LL;
        if ( v881[1] )
        {
          v507 = GetProcessHeap();
          HeapFree(v507, 0, v506);
          v881[1] = 0LL;
        }
        if ( v426 )
        {
          v508 = GetProcessHeap();
          HeapFree(v508, 0, v426);
        }
        if ( v427 )
        {
          v509 = GetProcessHeap();
          HeapFree(v509, 0, v427);
        }
        goto LABEL_647;
      }
      HIDWORD(v833) = dwBytes;
      v446 = dwBytes;
      v447 = GetProcessHeap();
      v448 = HeapAlloc(v447, 8u, v446);
      if ( !v448 )
        goto LABEL_638;
      v834 = v448;
      LODWORD(v833) = 0;
      v882 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v448, 4LL, (unsigned __int64 *)&v837) < 0
        || v449 + 2 > (_DWORD *)((char *)v449 + HIDWORD(v833)) )
      {
        goto LABEL_638;
      }
      v451 = v837;
      *v449 = v450;
      *v451 = v882;
      v452 = v833 + 1;
      LODWORD(v833) = v833 + 1;
      if ( v834 )
      {
        v487 = (int *)v834;
        v838 = v834;
        if ( v452 )
        {
          while ( (int)RtlUIntAdd(4u, *v487, (unsigned int *)&v956) >= 0 )
          {
            v883 = v956;
            if ( (int)RtlULongLongAdd(v488, (unsigned int)v956, (unsigned __int64 *)&v838) < 0 )
              break;
            v487 = (int *)v838;
            if ( v489 + 1 >= v490 )
              goto LABEL_621;
          }
          goto LABEL_638;
        }
LABEL_621:
        if ( (int)RtlULongLongAdd((unsigned __int64)v487, 4LL, (unsigned __int64 *)&v837) < 0
          || v491 + 41 > (_DWORD *)((char *)v834 + HIDWORD(v833)) )
        {
          goto LABEL_638;
        }
        v492 = v837;
        v493 = v453 + 124;
        *v491 = 160;
        *v492 = *v430;
        v492[1] = v430[1];
        v492[2] = v430[2];
        v492[3] = v430[3];
        v492[4] = v430[4];
        v492[5] = v430[5];
        v492[6] = v430[6];
        *(_OWORD *)((char *)v492 + v493 - 16) = v430[7];
        *(_OWORD *)((char *)v492 + v493) = *(_OWORD *)((char *)v430 + v493);
        *(_OWORD *)((char *)v492 + v493 + 16) = *(_OWORD *)((char *)v430 + v493 + 16);
        v454 = v833 + 1;
        LODWORD(v833) = v833 + 1;
      }
      else
      {
        if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v956) < 0 )
          goto LABEL_638;
        v883 = v956;
        if ( (int)RtlUIntAdd(HIDWORD(v833), v956, (unsigned int *)&v833 + 1) < 0 )
          goto LABEL_638;
        v454 = v833 + 1;
        LODWORD(v833) = v833 + 1;
      }
      if ( v834 )
      {
        v497 = (int *)v834;
        v838 = v834;
        if ( v454 )
        {
          while ( (int)RtlUIntAdd(4u, *v497, (unsigned int *)&v956) >= 0 )
          {
            v884 = v956;
            if ( (int)RtlULongLongAdd(v498, (unsigned int)v956, (unsigned __int64 *)&v838) < 0 )
              break;
            v497 = (int *)v838;
            if ( v500 + 1 >= v499 )
              goto LABEL_632;
          }
          goto LABEL_638;
        }
LABEL_632:
        if ( (int)RtlULongLongAdd((unsigned __int64)v497, 4LL, (unsigned __int64 *)&v837) < 0
          || v501 + 3 > (_DWORD *)((char *)v834 + HIDWORD(v833)) )
        {
          goto LABEL_638;
        }
        v502 = v837;
        v494 = v495 + 4;
        *v501 = v495 + 4;
        *v502 = *v434;
        v496 = v833 + 1;
        LODWORD(v833) = v833 + 1;
      }
      else
      {
        v494 = 8;
        if ( (int)RtlUIntAdd(v453, 8, (unsigned int *)&v956) < 0 )
          goto LABEL_638;
        v884 = v956;
        if ( (int)RtlUIntAdd(HIDWORD(v833), v956, (unsigned int *)&v833 + 1) < 0 )
          goto LABEL_638;
        v496 = v833 + 1;
        LODWORD(v833) = v833 + 1;
      }
      v930 = v929;
      if ( v834 )
      {
        v511 = (int *)v834;
        v838 = v834;
        if ( v496 )
        {
          while ( (int)RtlUIntAdd(4u, *v511, (unsigned int *)&v956) >= 0 )
          {
            v885 = v956;
            if ( (int)RtlULongLongAdd(v512, (unsigned int)v956, (unsigned __int64 *)&v838) < 0 )
              break;
            v511 = (int *)v838;
            if ( v514 + 1 >= v513 )
              goto LABEL_652;
          }
          goto LABEL_638;
        }
LABEL_652:
        if ( (int)RtlULongLongAdd((unsigned __int64)v511, 4LL, (unsigned __int64 *)&v837) < 0
          || v515 + 3 > (unsigned int *)((char *)v834 + HIDWORD(v833)) )
        {
          goto LABEL_638;
        }
        v516 = v837;
        *v515 = v494;
        *v516 = v930;
      }
      else
      {
        if ( (int)RtlUIntAdd(v495, v494, (unsigned int *)&v956) < 0 )
          goto LABEL_638;
        v885 = v956;
        if ( (int)RtlUIntAdd(HIDWORD(v833), v956, (unsigned int *)&v833 + 1) < 0 )
          goto LABEL_638;
      }
      LODWORD(v833) = v833 + 1;
      if ( (int)RtlUIntAdd(v503, v503, (unsigned int *)&v956) >= 0 )
      {
        dwBytes_4 = v956;
        if ( (int)RtlUIntAdd(v517, v494, (unsigned int *)&v956) >= 0 )
        {
          v914 = v956;
          if ( (int)RtlUIntAdd(v518, v956, (unsigned int *)&dwBytes_4) >= 0 )
          {
            LODWORD(v825) = dwBytes_4;
            v519 = 0;
            j = 0LL;
            v520 = 0LL;
            v880 = 0LL;
            v838 = 0LL;
            LODWORD(v829) = 0;
            v830 = 0LL;
            v841 = 0;
            v845 = 0LL;
            pcchLength = 0LL;
            v862 = 0;
            v931 = __rdtsc();
            v844 = v494;
            v521 = RtlUIntAdd(v494, SHIDWORD(v833), &v844);
            v523 = 0LL;
            v524 = v521;
            if ( v521 >= 0 )
            {
              v525 = (v844 + 7) & 0xFFFFFFF8;
              if ( v525 >= v844 )
              {
                v844 = (v844 + 7) & 0xFFFFFFF8;
                v526 = v525;
                v527 = GetProcessHeap();
                v528 = (char *)HeapAlloc(v527, v494, v526);
                v523 = 0LL;
                v529 = v528;
                if ( v528 )
                {
                  v839 = v528;
                  *(_DWORD *)v528 = v833;
                  v524 = RtlULongLongAdd((unsigned __int64)v528, 4LL, (unsigned __int64 *)&v839);
                  if ( v524 < 0
                    || (v531 = v839,
                        *(_DWORD *)v839 = HIDWORD(v833),
                        v524 = RtlULongLongAdd((unsigned __int64)v531, v530, (unsigned __int64 *)&v839),
                        v524 < 0) )
                  {
                    v522 = v523;
                  }
                  else
                  {
                    *(_QWORD *)&v529[v844 - 8] = v931;
                    memcpy_0(v839, v834, HIDWORD(v833));
                    v519 = v844;
                    v523 = 0LL;
                    v522 = v529;
                    j = v529;
                    v529 = 0LL;
                  }
                  if ( v529 )
                  {
                    v532 = GetProcessHeap();
                    HeapFree(v532, 0, v529);
                    v522 = j;
                    v523 = 0LL;
                  }
                }
                else
                {
                  v524 = -1073741801;
                  v522 = 0LL;
                }
              }
              else
              {
                v524 = -1073741675;
              }
            }
            v533 = v524 | 0x10000000;
            if ( v533 < 0 )
              goto LABEL_943;
            v888 = v523;
            v534 = v523;
            v848 = v523;
            if ( v522 )
            {
              v537 = v519;
              v536 = 0LL;
              v847 = (void *)v537;
              if ( v537 && (v955 = v537 + 8, v538 = DirectUI::HAlloc((DirectUI *)(v537 + 8)), (v839 = v538) != 0LL) )
              {
                v539 = (unsigned __int8 *)j;
                v540 = 0;
                LOBYTE(v824) = 0;
                for ( i = 0LL; i < v537; ++i )
                  v540 ^= *((_BYTE *)j + i);
                LOBYTE(v824) = v540;
                v957 = (LPVOID)0xC81ECB17B1B54A58LL;
                v542 = v538;
                HIDWORD(v829) = 0;
                dwBytes = 0;
                v543 = -1;
                v544 = 0;
                v545 = v537 & 7;
                if ( (v537 & 7) != 0 )
                {
                  dwBytes = 0;
                  HIDWORD(v829) = 0;
                  v546 = 0;
                  v547 = 56;
                  v548 = 0;
                  do
                  {
                    v549 = *v539++;
                    if ( v546 >= 4 )
                    {
                      v550 = (v549 << v547) | HIDWORD(v829);
                      HIDWORD(v829) = v550;
                    }
                    else
                    {
                      v550 = HIDWORD(v829);
                      v548 |= v549 << (v547 - 32);
                    }
                    ++v546;
                    v547 -= 8;
                  }
                  while ( v546 < (int)v545 );
                  dwBytes = v548;
                  LODWORD(v956) = 0;
                  v551 = v550 ^ 0x42F6B18D;
                  v544 = v548 ^ 0xB17A307A;
                  v552 = v548 ^ 0xB17A307A;
                  v553 = v551;
                  if ( (v537 & 7) != 0 )
                  {
                    v554 = v956;
                    do
                    {
                      v836 = v542 + 1;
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
                      v542 = v836;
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
                v836 = (_BYTE *)(v537 >> 3);
                if ( v537 >> 3 )
                {
                  v556 = v542 + 7;
                  v557 = (unsigned __int64)v836;
                  v558 = v539 + 2;
                  v559 = HIDWORD(v829);
                  v560 = dwBytes;
                  v561 = WORD2(v957);
                  LODWORD(v956) = HIWORD(v957);
                  dwBytes_4 = WORD1(v957);
                  do
                  {
                    v562 = *(v558 - 1) | (*(v558 - 2) << 8);
                    v563 = v558[2] << 8;
                    v564 = *v558;
                    v558 += 8;
                    v565 = *(v558 - 7) | ((v564 | (v562 << 8)) << 8);
                    v566 = *(v558 - 3) | ((*(v558 - 4) | ((*(v558 - 5) | v563) << 8)) << 8);
                    v567 = v566 ^ v543;
                    v568 = HIDWORD(v957) ^ v565 ^ (v567 - 19032) ^ v544;
                    v569 = (__ROR4__(v568, 7) + WORD1(v957) * __ROR4__(HIDWORD(v957) ^ v568, 15)) ^ v567;
                    v570 = (v561 * __ROR4__(v569 - 1313519016, 9) - __ROR4__(v569, 10)) ^ v568;
                    v571 = (__ROL4__(v570, 5) + HIWORD(v957) * __ROL4__(v561 ^ v570, 4)) ^ v569;
                    v572 = (HIDWORD(v957) - (v571 ^ 0xB1B54A58)) ^ v570;
                    v573 = (WORD1(v957) * (v572 - 19032) - (v572 >> 6)) ^ v571;
                    v574 = (19032 * (v561 ^ __ROR4__(v573, 15))) ^ v572;
                    v575 = (v561 * (HIWORD(v957) + __ROR4__(~v574, 3))) ^ v573;
                    v576 = (v575 - 19032 - HIDWORD(v957)) ^ v574;
                    v577 = (dwBytes_4 * (v956 ^ v576)) ^ __ROR4__(v576, 10) ^ v575;
                    v578 = __ROR4__(v577, 3) ^ (v561 * __ROL4__(v577 ^ 0x4A58, 6)) ^ v576;
                    v579 = (19032 * (__ROR4__(v578, 15) - HIWORD(v957))) ^ v577;
                    v580 = (v579 >> 15) ^ (19032 * __ROL4__(v579 - v561, 3)) ^ (v579 >> 1) ^ (19032
                                                                                            * (HIWORD(v957) ^ v579)) ^ v578;
                    v581 = (WORD1(v957) * (v580 - v561) - (v580 >> 13)) ^ v579;
                    v582 = __ROR4__(v581, 11) ^ (v561 * __ROR4__(-1313519016 - v581, 9)) ^ v580;
                    v583 = (v582 + 1313519016 - HIWORD(v957)) ^ v581;
                    v584 = (19032 * (dwBytes_4 ^ v583) - __ROR4__(v583, 7)) ^ v582;
                    v585 = (WORD1(v957) * __ROL4__(HIWORD(v957) ^ v584, 4) - __ROR4__(v584, 16)) ^ v583;
                    v586 = (__ROR4__(v585, 4) + v561 * __ROR4__(-1313519016 - v585, 10)) ^ v584;
                    v587 = __ROR4__(v586, 9) ^ (HIWORD(v957) * __ROR4__(v586 + 1313519016, 4)) ^ v585;
                    v588 = (19032 * __ROL4__(HIDWORD(v957) ^ v587, 8) - __ROL4__(v587, 2)) ^ v586;
                    v589 = (WORD1(v957) * __ROR4__(HIDWORD(v957) - v588, 11) - __ROR4__(v588, 12)) ^ v587;
                    v590 = (v589 >> 8) ^ (v561 * (WORD1(v957) ^ v589)) ^ v588;
                    v591 = v590 ^ v589;
                    v592 = v560 ^ v590;
                    *(v556 - 4) = v592;
                    v560 = v565;
                    v593 = v559 ^ HIDWORD(v957) ^ v591 ^ 0xB1B54A58;
                    v594 = __ROR4__(v592, 8);
                    *v556 = v593;
                    v559 = v566;
                    *(v556 - 5) = v594;
                    v556 += 8;
                    v595 = __ROR4__(v593, 8);
                    *(v556 - 9) = v595;
                    v596 = __ROR4__(v594, 8);
                    *(v556 - 14) = v596;
                    v597 = __ROR4__(v595, 8);
                    *(v556 - 10) = v597;
                    v598 = __ROR4__(v596, 8);
                    v599 = __ROR4__(v597, 8);
                    *(v556 - 15) = v598;
                    *(v556 - 11) = v599;
                    v543 = __ROR4__(v599, 8);
                    v544 = __ROR4__(v598, 8);
                    --v557;
                  }
                  while ( v557 );
                  v540 = v824;
                  v6 = v819;
                  v520 = v845;
                  v534 = v848;
                  v537 = (unsigned __int64)v847;
                }
                v600 = v839;
                *(_QWORD *)((char *)v839 + v537) = v540;
                v601 = v955;
                v944 = v955;
                v888 = v600;
                v945 = &qword_1806FFB30;
                v946 = 8LL;
                v948 = 160LL;
                v947 = xmmword_1806FFB40;
                v602 = GetProcessHeap();
                v603 = HeapAlloc(v602, 8u, 0x30uLL);
                v604 = v603;
                if ( v603 )
                {
                  *v603 = v601;
                  v605 = GetProcessHeap();
                  v606 = HeapAlloc(v605, 8u, v601);
                  if ( v606 )
                  {
                    *((_QWORD *)v604 + 1) = v606;
                    memcpy_0(v606, v600, v601);
                    v604[4] = 160;
                    v607 = GetProcessHeap();
                    v608 = HeapAlloc(v607, 8u, 0xA0uLL);
                    v536 = 0LL;
                    if ( !v608 )
                      goto LABEL_701;
                    *((_QWORD *)v604 + 3) = v608;
                    *v608 = xmmword_1806FFB40[0];
                    v608[1] = xmmword_1806FFB40[1];
                    v608[2] = xmmword_1806FFB40[2];
                    v608[3] = xmmword_1806FFB40[3];
                    v608[4] = xmmword_1806FFB40[4];
                    v608[5] = xmmword_1806FFB40[5];
                    v608[6] = xmmword_1806FFB40[6];
                    v608[7] = xmmword_1806FFB40[7];
                    v608[8] = xmmword_1806FFB40[8];
                    v608[9] = xmmword_1806FFB40[9];
                    v604[8] = 8;
                    v609 = GetProcessHeap();
                    v610 = HeapAlloc(v609, 8u, 8uLL);
                    if ( v610 )
                    {
                      *((_QWORD *)v604 + 5) = v610;
                      v534 = v604;
                      *v610 = qword_1806FFB30;
                      v535 = 0;
                      v604 = 0LL;
                    }
                    else
                    {
LABEL_701:
                      v535 = -1073741801;
                    }
                  }
                  else
                  {
                    v535 = -1073741801;
                    v536 = 0LL;
                  }
                  if ( v604 )
                  {
                    v611 = (void *)*((_QWORD *)v604 + 1);
                    if ( v611 )
                    {
                      v612 = GetProcessHeap();
                      HeapFree(v612, 0, v611);
                      *((_QWORD *)v604 + 1) = 0LL;
                    }
                    v613 = (void *)*((_QWORD *)v604 + 3);
                    if ( v613 )
                    {
                      v614 = GetProcessHeap();
                      HeapFree(v614, 0, v613);
                      *((_QWORD *)v604 + 3) = 0LL;
                    }
                    v536 = (void *)*((_QWORD *)v604 + 5);
                    if ( v536 )
                    {
                      v615 = GetProcessHeap();
                      HeapFree(v615, 0, v536);
                      v536 = 0LL;
                      *((_QWORD *)v604 + 5) = 0LL;
                    }
                    v616 = GetProcessHeap();
                    HeapFree(v616, 0, v604);
                  }
                }
                else
                {
                  v535 = -1073741801;
                  v536 = 0LL;
                }
                if ( v535 >= 0 )
                {
                  v880 = v534;
                  v534 = v536;
                }
              }
              else
              {
                v535 = -1073741823;
              }
              v617 = v888;
              if ( v888 )
              {
                v618 = GetProcessHeap();
                HeapFree(v618, 0, v617);
                v888 = v536;
              }
              if ( v534 )
              {
                v619 = (void *)v534[1];
                if ( v619 )
                {
                  v620 = GetProcessHeap();
                  HeapFree(v620, 0, v619);
                  v534[1] = v536;
                }
                v621 = (void *)v534[3];
                if ( v621 )
                {
                  v622 = GetProcessHeap();
                  HeapFree(v622, 0, v621);
                  v534[3] = v536;
                }
                v623 = (void *)v534[5];
                if ( v623 )
                {
                  v624 = GetProcessHeap();
                  HeapFree(v624, 0, v623);
                  v534[5] = v536;
                }
                v625 = GetProcessHeap();
                HeapFree(v625, 0, v534);
              }
            }
            else
            {
              v535 = -1073741811;
              v536 = 0LL;
            }
            v533 = v535 | 0x10000000;
            if ( v533 < 0 )
              goto LABEL_943;
            v626 = (const void **)v880;
            dwBytes = 4;
            v627 = RtlUIntAdd(4u, *(_DWORD *)v880, &dwBytes);
            if ( v627 < 0
              || (v627 = RtlUIntAdd(dwBytes, v628, &dwBytes), v627 < 0)
              || (v627 = RtlUIntAdd(dwBytes, *((_DWORD *)v626 + 4), &dwBytes), v627 < 0)
              || (v627 = RtlUIntAdd(dwBytes, v629, &dwBytes), v627 < 0) )
            {
              v630 = v866;
            }
            else
            {
              v627 = RtlUIntAdd(dwBytes, *((_DWORD *)v626 + 8), &dwBytes);
              v630 = v866;
              if ( v627 >= 0 )
                v630 = dwBytes;
              v866 = v630;
            }
            if ( v627 >= 0 )
            {
              v631 = v630;
              v632 = GetProcessHeap();
              v633 = HeapAlloc(v632, 8u, v631);
              if ( v633 )
              {
                *v633 = *(_DWORD *)v626;
                v955 = (SIZE_T)v633;
                v627 = RtlULongLongAdd((unsigned __int64)v633, 4LL, &v955);
                if ( v627 >= 0 )
                {
                  memcpy_0((void *)v955, v626[1], *(unsigned int *)v626);
                  v627 = RtlULongLongAdd(v955, *(unsigned int *)v626, &v955);
                  if ( v627 >= 0 )
                  {
                    v634 = v955;
                    *(_DWORD *)v955 = *((_DWORD *)v626 + 4);
                    v627 = RtlULongLongAdd(v634, 4LL, &v955);
                    if ( v627 >= 0 )
                    {
                      memcpy_0((void *)v955, v626[3], *((unsigned int *)v626 + 4));
                      v627 = RtlULongLongAdd(v955, *((unsigned int *)v626 + 4), &v955);
                      if ( v627 >= 0 )
                      {
                        v635 = v955;
                        *(_DWORD *)v955 = *((_DWORD *)v626 + 8);
                        v627 = RtlULongLongAdd(v635, 4LL, &v955);
                        if ( v627 >= 0 )
                        {
                          memcpy_0((void *)v955, v626[5], *((unsigned int *)v626 + 8));
                          v627 = RtlULongLongAdd(v955, *((unsigned int *)v626 + 8), &v955);
                          if ( v627 >= 0 )
                          {
                            v838 = v633;
                            v633 = v536;
                            LODWORD(v829) = v866;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v633 )
                {
                  v636 = GetProcessHeap();
                  HeapFree(v636, 0, v633);
                }
              }
              else
              {
                v627 = -1073741801;
              }
            }
            v533 = v627 | 0x10000000;
            if ( v533 < 0 )
              goto LABEL_943;
            v932 = (SIZE_T)v536;
            v886 = (int)v536;
            v933 = (SIZE_T)v536;
            v887 = (int)v536;
            v865 = 8;
            v637 = RtlUIntAdd(8u, (int)v825, &v865);
            v533 = v637 | 0x10000000;
            if ( v637 >= 0 )
            {
              v639 = (v865 + 7) & 0xFFFFFFF8;
              if ( v639 >= v865 )
              {
                v869 = (v865 + 7) & 0xFFFFFFF8;
                v640 = RtlUIntAdd(v639, v638, &v869);
                v641 = v870;
                v533 = v640;
                if ( v640 >= 0 )
                  v641 = v869;
                v870 = v641;
              }
              else
              {
                v533 = -1073741675;
              }
              if ( v533 < 0 )
                goto LABEL_943;
              if ( v834 == v536 || (unsigned int)v833 <= 1 )
                goto LABEL_755;
              v642 = (unsigned int *)v834;
              v643 = (int)v536;
              v955 = (SIZE_T)v834;
              while ( 1 )
              {
                v644 = *v642;
                v533 = RtlULongLongAdd((unsigned __int64)v642, 4LL, &v955);
                if ( v533 < 0 )
                  break;
                v533 = RtlULongLongAdd(v955, v644, &v955);
                if ( v533 < 0 )
                  break;
                v642 = (unsigned int *)v955;
                if ( ++v643 )
                {
                  v645 = *(_DWORD *)v955;
                  v533 = RtlULongLongAdd(v955, 4LL, &v955);
                  if ( v533 >= 0 )
                  {
                    v646 = v955;
                    v886 = v645;
                    if ( !v645 )
                      v646 = (SIZE_T)v536;
                    v932 = v646;
                  }
                  break;
                }
              }
              if ( v533 < 0 )
                goto LABEL_943;
              if ( (unsigned int)v833 <= 2 )
              {
LABEL_755:
                v533 = -1073741811;
              }
              else
              {
                v647 = (unsigned int *)v834;
                v648 = (int)v536;
                v955 = (SIZE_T)v834;
                while ( 1 )
                {
                  v649 = *v647;
                  v533 = RtlULongLongAdd((unsigned __int64)v647, 4LL, &v955);
                  if ( v533 < 0 )
                    break;
                  v533 = RtlULongLongAdd(v955, v649, &v955);
                  if ( v533 < 0 )
                    break;
                  v647 = (unsigned int *)v955;
                  if ( (unsigned int)++v648 >= 2 )
                  {
                    v651 = *(_DWORD *)v955;
                    v533 = RtlULongLongAdd(v955, 4LL, &v955);
                    if ( v533 >= 0 )
                    {
                      v652 = v955;
                      v887 = v651;
                      if ( !v651 )
                        v652 = (SIZE_T)v536;
                      v933 = v652;
                    }
                    break;
                  }
                }
                if ( v533 < 0 )
                  goto LABEL_943;
                dwBytes = 4;
                v533 = RtlUIntAdd(4u, v650, &dwBytes);
                if ( v533 < 0
                  || (v533 = RtlUIntAdd(dwBytes, v653, &dwBytes), v533 < 0)
                  || (v533 = RtlUIntAdd(dwBytes, v654, &dwBytes), v533 < 0)
                  || (v533 = RtlUIntAdd(dwBytes, 4, &dwBytes), v533 < 0) )
                {
                  v656 = v871;
                }
                else
                {
                  v533 = RtlUIntAdd(dwBytes, v655, &dwBytes);
                  v656 = v871;
                  if ( v533 >= 0 )
                    v656 = dwBytes;
                  v871 = v656;
                }
                if ( v533 < 0 )
                  goto LABEL_943;
                if ( v656 > 0x400000 )
                {
                  v533 = -2147418113;
LABEL_943:
                  v787 = j;
                  if ( j )
                  {
                    v788 = GetProcessHeap();
                    HeapFree(v788, 0, v787);
                  }
                  v789 = v880;
                  if ( v880 )
                  {
                    v790 = (void *)*((_QWORD *)v880 + 1);
                    if ( v790 )
                    {
                      v791 = GetProcessHeap();
                      HeapFree(v791, 0, v790);
                      v789[1] = 0LL;
                    }
                    v792 = (void *)v789[3];
                    if ( v792 )
                    {
                      v793 = GetProcessHeap();
                      HeapFree(v793, 0, v792);
                      v789[3] = 0LL;
                    }
                    v794 = (void *)v789[5];
                    if ( v794 )
                    {
                      v795 = GetProcessHeap();
                      HeapFree(v795, 0, v794);
                      v789[5] = 0LL;
                    }
                    v796 = GetProcessHeap();
                    HeapFree(v796, 0, v789);
                    v880 = 0LL;
                  }
                  v797 = v838;
                  if ( v838 )
                  {
                    v798 = GetProcessHeap();
                    HeapFree(v798, 0, v797);
                  }
                  v799 = (void *)v830;
                  if ( v830 )
                  {
                    v800 = GetProcessHeap();
                    HeapFree(v800, 0, v799);
                  }
                  if ( v520 )
                  {
                    v801 = (void *)*((_QWORD *)v520 + 1);
                    if ( v801 )
                    {
                      v802 = GetProcessHeap();
                      HeapFree(v802, 0, v801);
                      *((_QWORD *)v520 + 1) = 0LL;
                    }
                    v803 = (void *)*((_QWORD *)v520 + 3);
                    if ( v803 )
                    {
                      v804 = GetProcessHeap();
                      HeapFree(v804, 0, v803);
                      *((_QWORD *)v520 + 3) = 0LL;
                    }
                    v805 = (void *)*((_QWORD *)v520 + 5);
                    if ( v805 )
                    {
                      v806 = GetProcessHeap();
                      HeapFree(v806, 0, v805);
                      *((_QWORD *)v520 + 5) = 0LL;
                    }
                    v807 = GetProcessHeap();
                    HeapFree(v807, 0, v520);
                  }
                  v808 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v809 = GetProcessHeap();
                    HeapFree(v809, 0, v808);
                  }
                  if ( v533 >= 0 )
                  {
                    if ( LODWORD(v881[0]) )
                    {
                      v810 = (unsigned int *)v881[1];
                      if ( v881[1] )
                      {
                        pcchLength = (size_t)v881[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v881[1], 4LL, &pcchLength) >= 0 )
                        {
                          v814 = (int *)pcchLength;
                          v909 = v812;
                          if ( !v812 )
                            v814 = 0LL;
                          v949 = v814;
                          if ( v812 == (_DWORD)v813 )
                          {
                            v919 = *v814;
                            if ( v919 >= 0 && v811 > 1 )
                            {
                              for ( j = v810;
                                    (int)RtlULongLongAdd((unsigned __int64)v810, v813, (unsigned __int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v810, (unsigned __int64 *)&j) >= 0;
                                    v810 = (unsigned int *)j )
                              {
                                if ( v815 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v813, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v817 = j;
                                    v907 = v816;
                                    if ( !v816 )
                                      v817 = 0LL;
                                    v950 = v817;
                                    if ( v816 == 8 )
                                      v951 = *v817;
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
                  v427 = v826;
                  v426 = v823;
                  goto LABEL_639;
                }
                v841 = v656;
              }
            }
            if ( v533 < 0 )
              goto LABEL_943;
            v657 = v841;
            v658 = GetProcessHeap();
            v659 = (unsigned int *)HeapAlloc(v658, 8u, v657);
            if ( v659 )
            {
              v660 = v659;
              v830 = (size_t)v659;
              v533 = 0x10000000;
            }
            else
            {
              v660 = (unsigned int *)v830;
              v533 = -805306345;
            }
            if ( v533 < 0 )
              goto LABEL_943;
            if ( !v838 || !v660 )
            {
              v533 = -2147024809;
              goto LABEL_943;
            }
            v935[0] = v838;
            v936 = v829;
            v937 = v841;
            v935[1] = v660;
            v938 = (int)v536;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v664 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v935);
              v662 = v841;
              v533 = v664 | 0x10000000;
              if ( v664 >= 0 )
                v662 = v937;
              v841 = v662;
            }
            else
            {
              LastError = GetLastError();
              v533 = LastError;
              if ( LastError > 0 )
                v533 = (unsigned __int16)LastError | 0x80070000;
              if ( v533 >= 0 )
                v533 = -2147467259;
              v662 = v841;
            }
            if ( v533 == -805306333 )
            {
              v533 = -2147024774;
              goto LABEL_943;
            }
            if ( v533 < 0 )
              goto LABEL_943;
            v839 = v536;
            if ( v662 < 4 )
            {
              v665 = -1073741762;
              goto LABEL_866;
            }
            v666 = *v660;
            v667 = v660 + 1;
            if ( v660 + 1 < v660 )
              goto LABEL_864;
            if ( v662 - 4 < (unsigned int)v666 )
            {
LABEL_813:
              v665 = -1073741762;
LABEL_865:
              v536 = 0LL;
              goto LABEL_866;
            }
            v668 = (unsigned int *)((char *)v667 + v666);
            v848 = (_QWORD *)((char *)v667 + v666);
            if ( (unsigned int *)((char *)v667 + v666) < v667 || (unsigned int)v666 >= 0xFFFFFFFC )
              goto LABEL_864;
            if ( v662 - ((_DWORD)v666 + 4) < 4 )
              goto LABEL_813;
            v669 = *v668;
            v670 = v668 + 1;
            if ( v668 + 1 < v668 )
              goto LABEL_864;
            v671 = v666 + 8;
            if ( (int)v666 + 8 < (unsigned int)(v666 + 4) )
              goto LABEL_864;
            if ( v662 - v671 < (unsigned int)v669 )
              goto LABEL_813;
            v672 = (unsigned int *)((char *)v670 + v669);
            if ( (unsigned int *)((char *)v670 + v669) < v670 )
              goto LABEL_864;
            v673 = v671 + v669;
            if ( v671 + (unsigned int)v669 < v671 )
              goto LABEL_864;
            if ( v662 - v673 < 4 )
              goto LABEL_813;
            v674 = *v672;
            v847 = v672 + 1;
            if ( v672 + 1 < v672 )
              goto LABEL_864;
            v675 = v673 + 4;
            if ( v673 + 4 < v673 )
              goto LABEL_864;
            if ( v662 - v675 < (unsigned int)v674 )
              goto LABEL_813;
            if ( v675 + (unsigned int)v674 < v675 )
            {
LABEL_864:
              v665 = -1073741675;
              goto LABEL_865;
            }
            if ( v662 != v675 + (_DWORD)v674 || (unsigned int)(v674 + v669 + v666) + 12LL != v662 )
              goto LABEL_813;
            v676 = GetProcessHeap();
            v677 = HeapAlloc(v676, 8u, 0x30uLL);
            v678 = v677;
            if ( !v677 )
            {
              v665 = -1073741801;
              v536 = 0LL;
LABEL_854:
              v520 = v839;
              v695 = 0LL;
              if ( v665 < 0 )
              {
                v695 = v839;
                v520 = 0LL;
              }
              v845 = v520;
              if ( v695 )
              {
                v696 = (void *)v695[1];
                if ( v696 )
                {
                  v697 = GetProcessHeap();
                  HeapFree(v697, 0, v696);
                  v695[1] = 0LL;
                }
                v698 = (void *)v695[3];
                if ( v698 )
                {
                  v699 = GetProcessHeap();
                  HeapFree(v699, 0, v698);
                  v695[3] = 0LL;
                }
                v700 = (void *)v695[5];
                if ( v700 )
                {
                  v701 = GetProcessHeap();
                  HeapFree(v701, 0, v700);
                  v695[5] = 0LL;
                }
                v702 = GetProcessHeap();
                HeapFree(v702, 0, v695);
                v845 = v520;
              }
LABEL_866:
              v533 = v665 | 0x10000000;
              if ( v533 < 0 )
                goto LABEL_943;
              v839 = v536;
              v703 = v536;
              v868 = v536;
              v704 = (unsigned int)v536;
              if ( !v520 || (v957 = (LPVOID)*((_QWORD *)v520 + 1)) == 0LL || *v520 == (_DWORD)v536 )
              {
                v533 = -805306355;
                goto LABEL_943;
              }
              v705 = (unsigned int)*v520;
              LODWORD(v956) = (_DWORD)v536;
              if ( v705 )
              {
                v706 = v705 - 8;
                v848 = (_QWORD *)v706;
                v708 = DirectUI::HAlloc((DirectUI *)v706);
                v847 = v708;
                if ( v708 )
                {
                  v709 = (unsigned __int8 *)v957;
                  LOBYTE(v824) = 0;
                  LOBYTE(v707) = 0;
                  v955 = 0x7F1137FAB69605ELL;
                  v710 = v708;
                  v711 = 0;
                  v712 = 0;
                  v713 = v706 & 7;
                  if ( (v706 & 7) != 0 )
                  {
                    v831 = 0;
                    LODWORD(v829) = 0;
                    v714 = 56;
                    do
                    {
                      v715 = *v709++;
                      if ( v712 >= 4 )
                      {
                        v716 = (v715 << v714) | v831;
                        v831 = v716;
                      }
                      else
                      {
                        v716 = v831;
                        v711 |= v715 << (v714 - 32);
                      }
                      ++v712;
                      v714 -= 8;
                    }
                    while ( v712 < (int)v713 );
                    LODWORD(v829) = v711;
                    LODWORD(v825) = 0;
                    v712 = v711 ^ 0x92F65A5;
                    v717 = v716 ^ 0x699A899C;
                    v718 = v712;
                    v719 = v716 ^ 0x699A899C;
                    if ( (v706 & 7) != 0 )
                    {
                      v720 = (int)v825;
                      do
                      {
                        v836 = v710 + 1;
                        if ( v720 >= 4 )
                        {
                          v719 = __ROL4__(v719, 8);
                          v721 = v719;
                        }
                        else
                        {
                          v718 = __ROL4__(v718, 8);
                          v721 = v718;
                        }
                        *v710 = v721;
                        ++v720;
                        v710 = v836;
                      }
                      while ( v720 < (int)v713 );
                      v704 = (unsigned int)v839;
                    }
                    if ( v713 <= 4 )
                    {
                      v711 = 0;
                      if ( v713 < 4 )
                        v712 = (unsigned int)v712 >> (8 * (4 - v713)) << (8 * (4 - v713));
                    }
                    else
                    {
                      v711 = v717 >> (8 * (8 - v713)) << (8 * (8 - v713));
                    }
                  }
                  else
                  {
                    LODWORD(v829) = 0;
                  }
                  v836 = (_BYTE *)(v706 >> 3);
                  if ( v706 >> 3 )
                  {
                    v722 = v710 + 7;
                    v723 = HIDWORD(v955);
                    v724 = v709 + 2;
                    v725 = v829;
                    v726 = (unsigned __int64)v836;
                    v727 = HIDWORD(v955) ^ 0xAB69605E;
                    LODWORD(v825) = WORD1(v955);
                    v728 = WORD2(v955);
                    dwBytes = 24670;
                    HIDWORD(v829) = WORD2(v955);
                    do
                    {
                      v729 = *(v724 - 1) | (*(v724 - 2) << 8);
                      v730 = v724[2] << 8;
                      v731 = *v724;
                      v724 += 8;
                      v732 = *(v724 - 7) | ((v731 | (v729 << 8)) << 8);
                      v733 = v732 ^ v712;
                      v734 = *(v724 - 3) | ((*(v724 - 4) | ((*(v724 - 5) | v730) << 8)) << 8);
                      v735 = v727 ^ v733 ^ v734 ^ v711;
                      v736 = (__ROL4__(v735, 10) + v728 * __ROL4__(v735 + 1419157410, 5)) ^ v733;
                      v737 = (WORD1(v955) * __ROR4__(v736 + v723, 9) - __ROL4__(v736, 2)) ^ v735;
                      v738 = (dwBytes * (v737 - HIDWORD(v829)) - (v737 >> 13)) ^ v736;
                      v739 = (HIWORD(v955) * __ROL4__(v738 ^ WORD1(v955), 6) - __ROL4__(v738, 2)) ^ v737;
                      v740 = (v723 - (v739 ^ 0xAB69605E)) ^ v738;
                      v741 = ((_DWORD)v825 * (v740 ^ HIDWORD(v829))) ^ __ROR4__(v740, 6) ^ v739;
                      v742 = (__ROL4__(v741, 2) + dwBytes * __ROR4__(v741 + v723, 15)) ^ v740;
                      v743 = (HIWORD(v955) * __ROR4__(v742 + 1419157410, 14) - __ROL4__(v742, 8)) ^ v741;
                      v744 = __ROR4__(v743, 10) ^ (HIDWORD(v829) * __ROR4__(v743 ^ 0xAB69605E, 12)) ^ v742;
                      v745 = (v744 >> 10) ^ (WORD1(v955) * (v744 ^ HIWORD(v955))) ^ v743;
                      v746 = (HIWORD(v955) * (dwBytes + __ROR4__(~v745, 5))) ^ v744;
                      v747 = v745 ^ (v746 - HIWORD(v955)) ^ 0xAB69605E;
                      v748 = ((v747 >> 2) + HIDWORD(v829) * __ROL4__(HIWORD(v955) ^ v747, 2)) ^ v746;
                      v749 = (__ROL4__(v748, 7) + WORD1(v955) * __ROR4__(v748 - v723, 6)) ^ v747;
                      v750 = (dwBytes * (HIDWORD(v829) ^ v749) + __ROR4__(v749, 9)) ^ v748;
                      v751 = (__ROL4__(v750, 7) + HIWORD(v955) * __ROL4__(WORD1(v955) ^ v750, 5)) ^ v749;
                      v752 = v723 ^ v751 ^ v750 ^ 0xAB69605E;
                      v753 = (HIDWORD(v829) * (__ROR4__(v752, 3) - WORD1(v955))) ^ v751;
                      v754 = (dwBytes * __ROR4__(v753 - v723, 1) - __ROR4__(v753, 6)) ^ v752;
                      v755 = (__ROL4__(v754, 14) + HIWORD(v955) * __ROL4__(v754 - 1419157410, 3)) ^ v753;
                      v756 = (HIDWORD(v829) * __ROL4__(v755 - 1419157410, 15) - __ROR4__(v755, 14)) ^ v754;
                      v757 = (v756 >> 3) ^ (WORD1(v955) * (dwBytes ^ v756)) ^ v755;
                      v758 = v831 ^ v757;
                      v831 = v734;
                      v759 = v725 ^ __ROL4__(v757, 2) ^ (dwBytes * __ROL4__(v723 ^ v757, 4));
                      v725 = v732;
                      v760 = v759 ^ v756;
                      v728 = HIDWORD(v829);
                      *(v722 - 4) = v760;
                      *v722 = v758;
                      v722 += 8;
                      v761 = __ROR4__(v760, 8);
                      *(v722 - 13) = v761;
                      v762 = __ROR4__(v758, 8);
                      *(v722 - 9) = v762;
                      v763 = __ROR4__(v761, 8);
                      *(v722 - 14) = v763;
                      v764 = __ROR4__(v762, 8);
                      *(v722 - 10) = v764;
                      v765 = __ROR4__(v763, 8);
                      v766 = __ROR4__(v764, 8);
                      *(v722 - 15) = v765;
                      *(v722 - 11) = v766;
                      v711 = __ROR4__(v766, 8);
                      v712 = __ROR4__(v765, 8);
                      --v726;
                    }
                    while ( v726 );
                    v707 = (unsigned __int8)v824;
                    v6 = v819;
                    v520 = v845;
                    v704 = (unsigned int)v839;
                    v706 = (unsigned __int64)v848;
                    v708 = v847;
                  }
                  for ( k = 0LL; k < v706; ++k )
                    LOBYTE(v707) = *((_BYTE *)v708 + k) ^ v707;
                  if ( (unsigned __int8)v707 == *(_QWORD *)((char *)v957 + v706) )
                  {
                    v768 = v956;
                    v703 = v708;
                    v868 = v708;
                    v708 = 0LL;
                    v704 = v706;
                  }
                  else
                  {
                    v703 = v868;
                    v768 = -1073425151;
                  }
                  if ( v708 )
                  {
                    DirectUI::HFree((DirectUI *)v708, (void *)v707);
                    v703 = v868;
                  }
                  v536 = 0LL;
                  if ( v768 >= 0 )
                  {
                    pcchLength = (size_t)v703;
                    v533 = 0x10000000;
                    v703 = 0LL;
                    v862 = v704;
                    v868 = 0LL;
                    goto LABEL_906;
                  }
                }
                else
                {
                  v703 = v868;
                  v536 = 0LL;
                }
              }
              v704 = v862;
              v533 = -805306367;
LABEL_906:
              if ( v703 )
              {
                v769 = GetProcessHeap();
                HeapFree(v769, 0, v703);
                v704 = v862;
                v868 = v536;
              }
              if ( v533 < 0 )
                goto LABEL_943;
              v831 = (unsigned int)v536;
              v845 = (LPVOID)pcchLength;
              if ( v704 >= 4 )
              {
                LODWORD(v956) = *(_DWORD *)pcchLength;
                v770 = RtlULongLongAdd(pcchLength, 4LL, (unsigned __int64 *)&v845);
                if ( v770 < 0 )
                  goto LABEL_942;
                v770 = RtlUIntAdd(0, v771, &v831);
                if ( v770 < 0 )
                  goto LABEL_942;
                if ( v704 - v831 >= v772 )
                {
                  v773 = *(unsigned int *)v845;
                  v770 = RtlULongLongAdd((unsigned __int64)v845, v772, (unsigned __int64 *)&v845);
                  if ( v770 < 0 )
                    goto LABEL_942;
                  v770 = RtlUIntAdd(v831, v774, &v831);
                  if ( v770 < 0 )
                    goto LABEL_942;
                  if ( v704 - v831 >= (unsigned int)v773 )
                  {
                    v770 = RtlUIntAdd(v831, v773, &v831);
                    if ( v770 < 0 )
                      goto LABEL_942;
                    v777 = v845;
                    if ( v775 + (unsigned __int64)v704 >= (unsigned __int64)v845 + v773
                      && (unsigned __int64)v704 + v775 - v773 - (_QWORD)v845 < 8 )
                    {
                      LODWORD(v829) = v776;
                      v778 = v776;
                      v770 = v776;
                      if ( !v845 )
                        goto LABEL_931;
                      v770 = RtlULongLongAdd((unsigned __int64)v845, (unsigned int)v773, (unsigned __int64 *)&v836);
                      if ( v770 < 0 )
                        goto LABEL_939;
                      v780 = (unsigned __int64)v836;
                      if ( v777 < v836 )
                      {
                        do
                        {
                          v770 = RtlULongLongAdd(v779, 4LL, (unsigned __int64 *)&v836);
                          if ( v770 < 0 )
                            goto LABEL_942;
                          if ( (unsigned __int64)v836 > v782 )
                            goto LABEL_934;
                          v783 = RtlUIntAdd(4u, *v781, (unsigned int *)&v825);
                          v770 = v783;
                          if ( v783 >= 0 )
                            v785 = (unsigned int)v825;
                          v864 = v785;
                          if ( v783 < 0 )
                            goto LABEL_942;
                          v770 = RtlULongLongAdd(v784, v785, (unsigned __int64 *)&v848);
                          if ( v770 < 0 )
                            goto LABEL_942;
                          v779 = (unsigned __int64)v848;
                          if ( (unsigned __int64)v848 > v780 )
                            goto LABEL_934;
                          LODWORD(v829) = v829 + 1;
                        }
                        while ( (unsigned __int64)v848 < v780 );
                      }
                      if ( v779 == v780 )
                      {
LABEL_931:
                        if ( (_DWORD)v773 )
                        {
                          v786 = GetProcessHeap();
                          v778 = (unsigned __int64)HeapAlloc(v786, 8u, (unsigned int)v773);
                          if ( !v778 )
                          {
                            v770 = -1073741801;
                            goto LABEL_939;
                          }
                          v770 = 0;
                        }
                        if ( v777 )
                          memcpy_0((void *)v778, v777, (unsigned int)v773);
                        LODWORD(v881[0]) = v829;
                        v881[1] = (LPVOID)v778;
LABEL_939:
                        if ( v770 < 0 || (_DWORD)v956 == LODWORD(v881[0]) )
                          goto LABEL_942;
                        goto LABEL_941;
                      }
LABEL_934:
                      v770 = -1073741811;
LABEL_942:
                      v533 = v770 | 0x10000000;
                      goto LABEL_943;
                    }
                  }
                }
              }
LABEL_941:
              v770 = -1073741762;
              goto LABEL_942;
            }
            v679 = (const void *)(v830 + 4);
            if ( v830 == -4LL )
            {
              v536 = 0LL;
              *(_DWORD *)v677 = 0;
              v677[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v677 = v666;
              v680 = GetProcessHeap();
              v681 = HeapAlloc(v680, 8u, v666);
              if ( !v681 )
              {
                v665 = -1073741801;
                v536 = 0LL;
                goto LABEL_846;
              }
              v678[1] = v681;
              memcpy_0(v681, v679, v666);
              v536 = 0LL;
            }
            v682 = (char *)v848 + 4;
            if ( v848 == (_QWORD *)-4LL )
            {
              *((_DWORD *)v678 + 4) = 0;
              v678[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v678 + 4) = v669;
              v683 = GetProcessHeap();
              v684 = HeapAlloc(v683, 8u, v669);
              if ( !v684 )
              {
LABEL_838:
                v665 = -1073741801;
                goto LABEL_846;
              }
              v678[3] = v684;
              memcpy_0(v684, v682, v669);
            }
            v685 = v847;
            if ( v847 )
            {
              *((_DWORD *)v678 + 8) = v674;
              v686 = GetProcessHeap();
              v687 = HeapAlloc(v686, 8u, v674);
              if ( !v687 )
                goto LABEL_838;
              v678[5] = v687;
              memcpy_0(v687, v685, v674);
            }
            else
            {
              *((_DWORD *)v678 + 8) = 0;
              v678[5] = 0LL;
            }
            v839 = v678;
            v665 = 0;
            v678 = 0LL;
LABEL_846:
            if ( v678 )
            {
              v688 = (void *)v678[1];
              if ( v688 )
              {
                v689 = GetProcessHeap();
                HeapFree(v689, 0, v688);
                v678[1] = 0LL;
              }
              v690 = (void *)v678[3];
              if ( v690 )
              {
                v691 = GetProcessHeap();
                HeapFree(v691, 0, v690);
                v678[3] = 0LL;
              }
              v692 = (void *)v678[5];
              if ( v692 )
              {
                v693 = GetProcessHeap();
                HeapFree(v693, 0, v692);
                v678[5] = 0LL;
              }
              v694 = GetProcessHeap();
              HeapFree(v694, 0, v678);
            }
            goto LABEL_854;
          }
        }
      }
LABEL_638:
      v427 = v434;
      goto LABEL_639;
    }
    HIDWORD(Size) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
      goto LABEL_37;
    Src = v49;
    LODWORD(Size) = 0;
    v889 = 0;
    v6 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v837);
    v819 = v6;
    if ( v6 < 0 )
      goto LABEL_497;
    if ( v51 + 2 > (unsigned int *)((char *)v51 + HIDWORD(Size)) )
      goto LABEL_90;
    v53 = v837;
    *v51 = v52;
    *v53 = v889;
    v54 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v58 = (int *)Src;
      v830 = (size_t)Src;
      if ( v54 )
      {
        while ( 1 )
        {
          v59 = RtlUIntAdd(4u, *v58, (unsigned int *)&dwBytes_4);
          v819 = v59;
          v6 = v59;
          if ( v59 >= 0 )
            v61 = dwBytes_4;
          v852 = v61;
          if ( v59 < 0 )
            break;
          v819 = RtlULongLongAdd(v60, v61, &v830);
          v6 = v819;
          if ( v819 < 0 )
            break;
          v58 = (int *)v830;
          if ( v62 + 1 >= (unsigned int)Size )
            goto LABEL_53;
        }
        v56 = 4;
      }
      else
      {
LABEL_53:
        v819 = RtlULongLongAdd((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v837);
        v6 = v819;
        if ( v819 >= 0 )
        {
          if ( v63 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_90;
          v64 = v837;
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
      v55 = RtlUIntAdd(v52, 160, (unsigned int *)&dwBytes_4);
      v57 = v852;
      v6 = v55;
      v819 = v55;
      if ( v55 >= 0 )
        v57 = dwBytes_4;
      v852 = v57;
      if ( v55 >= 0 )
      {
        v819 = RtlUIntAdd(HIDWORD(Size), v57, (unsigned int *)&Size + 1);
        v6 = v819;
        if ( v819 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_58;
        }
      }
    }
    if ( v6 < 0 )
      goto LABEL_497;
LABEL_58:
    if ( Src )
    {
      v69 = (int *)Src;
      v830 = (size_t)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v70 = RtlUIntAdd(4u, *v69, (unsigned int *)&dwBytes_4);
          v819 = v70;
          v6 = v70;
          if ( v70 >= 0 )
            v73 = dwBytes_4;
          v853 = v73;
          if ( v70 < 0 )
            break;
          v819 = RtlULongLongAdd(v72, v73, &v830);
          v6 = v819;
          if ( v819 < 0 )
          {
            v67 = 4;
            goto LABEL_75;
          }
          v69 = (int *)v830;
          if ( v74 + 1 >= (unsigned int)Size )
            goto LABEL_70;
        }
        v67 = v71;
      }
      else
      {
LABEL_70:
        v819 = RtlULongLongAdd((unsigned __int64)v69, 4LL, (unsigned __int64 *)&v837);
        v6 = v819;
        if ( v819 >= 0 )
        {
          if ( v75 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_90;
          v76 = v837;
          *v75 = 8;
          *v76 = *v8;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v66 = RtlUIntAdd(v56, 8, (unsigned int *)&dwBytes_4);
      v68 = v853;
      v6 = v66;
      v819 = v66;
      if ( v66 >= 0 )
        v68 = dwBytes_4;
      v853 = v68;
      if ( v66 >= 0 )
      {
        v819 = RtlUIntAdd(HIDWORD(Size), v68, (unsigned int *)&Size + 1);
        v6 = v819;
        if ( v819 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_76:
          v912 = v904;
          if ( !Src )
          {
            v77 = RtlUIntAdd(v67, 8, (unsigned int *)&dwBytes_4);
            v78 = v854;
            v6 = v77;
            v819 = v77;
            if ( v77 >= 0 )
              v78 = (unsigned int)dwBytes_4;
            v854 = v78;
            if ( v77 >= 0 )
            {
              v819 = RtlUIntAdd(HIDWORD(Size), v78, (unsigned int *)&Size + 1);
              v6 = v819;
              if ( v819 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_93;
              }
            }
LABEL_92:
            if ( v6 < 0 )
              goto LABEL_497;
LABEL_93:
            if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v78, &v830) < 0 )
              goto LABEL_94;
            v819 = RtlULongLongAdd(v830, 1LL, &v830);
            v6 = v819;
            if ( v819 >= 0 )
            {
              if ( 2 * (_DWORD)v830 )
              {
                if ( Src )
                {
                  v88 = (int *)Src;
                  v830 = (size_t)Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v89 = RtlUIntAdd(4u, *v88, (unsigned int *)&dwBytes_4);
                      v819 = v89;
                      v6 = v89;
                      if ( v89 >= 0 )
                        v91 = dwBytes_4;
                      v855 = v91;
                      if ( v89 < 0 )
                        break;
                      v819 = RtlULongLongAdd(v90, v91, &v830);
                      v6 = v819;
                      if ( v819 < 0 )
                        break;
                      v88 = (int *)v830;
                      LODWORD(v50) = (_DWORD)v50 + 1;
                      if ( (unsigned int)v50 >= (unsigned int)Size )
                        goto LABEL_110;
                    }
                    v50 = 0LL;
                  }
                  else
                  {
LABEL_110:
                    v50 = 0LL;
                    v819 = RtlULongLongAdd((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v837);
                    v6 = v819;
                    if ( v819 >= 0 )
                    {
                      if ( (char *)v92 + v93 + 4 <= (char *)Src + HIDWORD(Size) )
                      {
                        v94 = v837;
                        *v92 = v93;
                        memcpy_0(v94, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v93);
                        LODWORD(Size) = Size + 1;
                      }
                      else
                      {
                        v6 = -1073741789;
                        v819 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v86 = RtlUIntAdd(4u, 2 * (int)v830, (unsigned int *)&dwBytes_4);
                  v87 = v855;
                  v6 = v86;
                  v819 = v86;
                  if ( v86 >= 0 )
                    v87 = dwBytes_4;
                  v855 = v87;
                  if ( v86 >= 0 )
                  {
                    v819 = RtlUIntAdd(HIDWORD(Size), v87, (unsigned int *)&Size + 1);
                    v6 = v819;
                    if ( v819 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      v6 = 0;
                      v819 = 0;
                    }
                  }
                }
              }
              else
              {
                v6 = -1073741811;
                v819 = -1073741811;
              }
            }
            if ( v6 < 0 )
              goto LABEL_496;
            v890 = v857;
            if ( Src )
            {
              v98 = (int *)Src;
              v830 = (size_t)Src;
              if ( (_DWORD)Size )
              {
                while ( 1 )
                {
                  v99 = RtlUIntAdd(4u, *v98, (unsigned int *)&dwBytes_4);
                  v819 = v99;
                  v6 = v99;
                  if ( v99 >= 0 )
                    v101 = dwBytes_4;
                  v856 = v101;
                  if ( v99 < 0 )
                    break;
                  v819 = RtlULongLongAdd(v100, v101, &v830);
                  v6 = v819;
                  if ( v819 < 0 )
                    break;
                  v98 = (int *)v830;
                  if ( v102 + 1 >= (unsigned int)Size )
                    goto LABEL_129;
                }
                v96 = 4;
              }
              else
              {
LABEL_129:
                v819 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (unsigned __int64 *)&v837);
                v6 = v819;
                if ( v819 >= 0 )
                {
                  if ( v103 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                    goto LABEL_131;
                  v104 = v837;
                  *v103 = v96;
                  *v104 = v890;
                  LODWORD(Size) = Size + 1;
                }
              }
            }
            else
            {
              v95 = RtlUIntAdd(4u, 4, (unsigned int *)&dwBytes_4);
              v97 = v856;
              v6 = v95;
              v819 = v95;
              if ( v95 >= 0 )
                v97 = dwBytes_4;
              v856 = v97;
              if ( v95 >= 0 )
              {
                v819 = RtlUIntAdd(HIDWORD(Size), v97, (unsigned int *)&Size + 1);
                v6 = v819;
                if ( v819 >= 0 )
                {
                  LODWORD(Size) = Size + 1;
LABEL_135:
                  v863 = v96;
                  if ( !Src )
                  {
                    v105 = RtlUIntAdd(v96, v96, (unsigned int *)&dwBytes_4);
                    v107 = v861;
                    v6 = v105;
                    v819 = v105;
                    if ( v105 >= 0 )
                      v107 = dwBytes_4;
                    v861 = v107;
                    if ( v105 >= 0 )
                    {
                      v819 = RtlUIntAdd(HIDWORD(Size), v107, (unsigned int *)&Size + 1);
                      v6 = v819;
                      if ( v819 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        goto LABEL_153;
                      }
                    }
                    goto LABEL_152;
                  }
                  v108 = (int *)Src;
                  v830 = (size_t)Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v109 = RtlUIntAdd(4u, *v108, (unsigned int *)&dwBytes_4);
                      v819 = v109;
                      v6 = v109;
                      if ( v109 >= 0 )
                        v112 = dwBytes_4;
                      v861 = v112;
                      if ( v109 < 0 )
                        break;
                      v819 = RtlULongLongAdd(v111, v112, &v830);
                      v6 = v819;
                      if ( v819 < 0 )
                      {
                        v106 = 4;
                        goto LABEL_152;
                      }
                      v108 = (int *)v830;
                      if ( v113 + 1 >= (unsigned int)Size )
                        goto LABEL_147;
                    }
                    v106 = v110;
LABEL_152:
                    if ( v6 >= 0 )
                    {
LABEL_153:
                      v116 = RtlUIntAdd(v106, v106, (unsigned int *)&dwBytes_4);
                      v118 = v843;
                      v6 = v116;
                      v819 = v116;
                      if ( v116 >= 0 )
                        v118 = dwBytes_4;
                      v843 = v118;
                      if ( v116 < 0 )
                        goto LABEL_178;
                      dwBytes = v118;
                      v119 = RtlUIntAdd(v117, 8, (unsigned int *)&dwBytes_4);
                      v819 = v119;
                      v121 = v120;
                      v6 = v119;
                      if ( v119 >= 0 )
                        v121 = dwBytes_4;
                      v843 = v121;
                      if ( v119 < 0 )
                        goto LABEL_178;
                      v819 = RtlUIntAdd(v120, v121, &dwBytes);
                      v6 = v819;
                      if ( v819 < 0 )
                        goto LABEL_178;
                      v123 = RtlUIntAdd(v122, v122, (unsigned int *)&dwBytes_4);
                      v819 = v123;
                      v6 = v123;
                      if ( v123 >= 0 )
                        v124 = dwBytes_4;
                      v843 = v124;
                      if ( v123 < 0 )
                        goto LABEL_178;
                      v819 = RtlUIntAdd(dwBytes, v124, &dwBytes);
                      v6 = v819;
                      if ( v819 < 0 )
                        goto LABEL_178;
                      v126 = RtlUIntAdd(v125, v125, (unsigned int *)&dwBytes_4);
                      v819 = v126;
                      v6 = v126;
                      if ( v126 >= 0 )
                        v127 = dwBytes_4;
                      v843 = v127;
                      if ( v126 < 0 )
                        goto LABEL_178;
                      v819 = RtlUIntAdd(dwBytes, v127, &dwBytes);
                      v6 = v819;
                      if ( v819 < 0 )
                        goto LABEL_178;
                      v129 = RtlUIntAdd(v128, v128, (unsigned int *)&dwBytes_4);
                      v819 = v129;
                      v6 = v129;
                      if ( v129 >= 0 )
                        v130 = dwBytes_4;
                      v843 = v130;
                      if ( v129 < 0 )
                        goto LABEL_178;
                      v819 = RtlUIntAdd(dwBytes, v130, &dwBytes);
                      v6 = v819;
                      if ( v819 < 0 )
                        goto LABEL_178;
                      v132 = RtlUIntAdd(v131, v131, (unsigned int *)&dwBytes_4);
                      v819 = v132;
                      v6 = v132;
                      if ( v132 >= 0 )
                        v133 = dwBytes_4;
                      v843 = v133;
                      if ( v132 < 0 )
                      {
LABEL_178:
                        v134 = v863;
                      }
                      else
                      {
                        v6 = RtlUIntAdd(dwBytes, v133, &dwBytes);
                        v819 = v6;
                        v134 = v863;
                        if ( v6 >= 0 )
                          v134 = dwBytes;
                      }
                      dwBytes_4 = v134;
                      if ( v6 < 0 )
                        goto LABEL_496;
                      j = 0LL;
                      v135 = 0;
                      v879 = 0LL;
                      v830 = 0LL;
                      v136 = 0;
                      LODWORD(v829) = 0;
                      v845 = 0LL;
                      v840 = 0;
                      v957 = 0LL;
                      v838 = 0LL;
                      v858 = 0;
                      v913 = __rdtsc();
                      v846 = 8;
                      v138 = RtlUIntAdd(8u, SHIDWORD(Size), &v846);
                      if ( v138 < 0 )
                      {
LABEL_193:
                        v6 = v138 | 0x10000000;
                        v819 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        lpMem = 0LL;
                        v146 = 0LL;
                        v823 = 0LL;
                        if ( v137 )
                        {
                          v148 = v135;
                          v955 = v135;
                          if ( v135
                            && (v149 = DirectUI::HAlloc((DirectUI *)(v135 + 8LL)), v847 = v149, (v150 = v149) != 0LL) )
                          {
                            v151 = (unsigned __int8 *)j;
                            v152 = 0;
                            LOBYTE(v824) = 0;
                            for ( m = 0LL; m < v135; ++m )
                              v152 ^= *((_BYTE *)j + m);
                            LOBYTE(v824) = v152;
                            v154 = v149;
                            v956 = 0xC81ECB17B1B54A58uLL;
                            HIDWORD(v829) = 0;
                            v155 = -1;
                            dwBytes = 0;
                            v156 = 0;
                            v157 = v135 & 7;
                            if ( (v135 & 7) != 0 )
                            {
                              HIDWORD(v829) = 0;
                              dwBytes = 0;
                              v158 = 0;
                              v159 = 0;
                              v160 = 56;
                              do
                              {
                                v161 = *v151++;
                                if ( v159 >= 4 )
                                {
                                  v162 = dwBytes;
                                  v158 |= v161 << v160;
                                }
                                else
                                {
                                  v162 = (v161 << (v160 - 32)) | dwBytes;
                                  dwBytes = v162;
                                }
                                ++v159;
                                v160 -= 8;
                              }
                              while ( v159 < v157 );
                              HIDWORD(v829) = v158;
                              v156 = v162 ^ 0xB17A307A;
                              v163 = v158 ^ 0x42F6B18D;
                              v164 = 0;
                              v165 = v162 ^ 0xB17A307A;
                              v166 = v163;
                              if ( (v148 & 7) != 0 )
                              {
                                do
                                {
                                  pcchLength = (size_t)(v154 + 1);
                                  if ( v164 >= 4 )
                                  {
                                    v166 = __ROL4__(v166, 8);
                                    v167 = v166;
                                  }
                                  else
                                  {
                                    v165 = __ROL4__(v165, 8);
                                    v167 = v165;
                                  }
                                  *v154 = v167;
                                  ++v164;
                                  v154 = (_BYTE *)pcchLength;
                                }
                                while ( v164 < v157 );
                              }
                              if ( (unsigned int)v157 <= 4 )
                              {
                                v155 = 0;
                                if ( (unsigned int)v157 < 4 )
                                  v156 = v156 >> (8 * (4 - v157)) << (8 * (4 - v157));
                              }
                              else
                              {
                                v155 = v163 >> (8 * (8 - v157)) << (8 * (8 - v157));
                              }
                            }
                            v168 = v148 >> 3;
                            if ( v148 >> 3 )
                            {
                              v169 = v154 + 7;
                              v170 = HIDWORD(v956);
                              v171 = v151 + 2;
                              v172 = HIDWORD(v829);
                              v173 = dwBytes;
                              v820 = WORD1(v956);
                              v174 = WORD2(v956);
                              do
                              {
                                v175 = v171[1] | ((*v171 | ((*(v171 - 1) | (*(v171 - 2) << 8)) << 8)) << 8);
                                v176 = v171[5] | ((v171[4] | ((v171[3] | (v171[2] << 8)) << 8)) << 8);
                                pcchLength = (size_t)(v171 + 8);
                                v177 = v176 ^ v155;
                                v178 = v170 ^ v175 ^ (v177 - 19032) ^ v156;
                                v179 = (__ROR4__(v178, 7) + WORD1(v956) * __ROR4__(v170 ^ v178, 15)) ^ v177;
                                v180 = (v174 * __ROR4__(v179 - 1313519016, 9) - __ROR4__(v179, 10)) ^ v178;
                                v181 = (__ROL4__(v180, 5) + HIWORD(v956) * __ROL4__(v180 ^ v174, 4)) ^ v179;
                                v182 = (v170 - (v181 ^ 0xB1B54A58)) ^ v180;
                                v183 = (WORD1(v956) * (v182 - 19032) - (v182 >> 6)) ^ v181;
                                v184 = (19032 * (v174 ^ __ROR4__(v183, 15))) ^ v182;
                                v185 = (v174 * (HIWORD(v956) + __ROR4__(~v184, 3))) ^ v183;
                                v186 = (v185 - 19032 - v170) ^ v184;
                                v187 = (v820 * (v186 ^ HIWORD(v956))) ^ __ROR4__(v186, 10) ^ v185;
                                v188 = __ROR4__(v187, 3) ^ (v174 * __ROL4__(v187 ^ 0x4A58, 6)) ^ v186;
                                v189 = (19032 * (__ROR4__(v188, 15) - HIWORD(v956))) ^ v187;
                                v190 = (v189 >> 15) ^ (19032 * __ROL4__(v189 - v174, 3)) ^ (v189 >> 1) ^ (19032 * (v189 ^ HIWORD(v956))) ^ v188;
                                v191 = (WORD1(v956) * (v190 - v174) - (v190 >> 13)) ^ v189;
                                v192 = __ROR4__(v191, 11) ^ (v174 * __ROR4__(-1313519016 - v191, 9)) ^ v190;
                                v193 = (v192 + 1313519016 - HIWORD(v956)) ^ v191;
                                v194 = (19032 * (v193 ^ WORD1(v956)) - __ROR4__(v193, 7)) ^ v192;
                                v195 = (WORD1(v956) * __ROL4__(v194 ^ HIWORD(v956), 4) - __ROR4__(v194, 16)) ^ v193;
                                v196 = (__ROR4__(v195, 4) + v174 * __ROR4__(-1313519016 - v195, 10)) ^ v194;
                                v197 = __ROR4__(v196, 9) ^ (HIWORD(v956) * __ROR4__(v196 + 1313519016, 4)) ^ v195;
                                v198 = (19032 * __ROL4__(v170 ^ v197, 8) - __ROL4__(v197, 2)) ^ v196;
                                v199 = (WORD1(v956) * __ROR4__(v170 - v198, 11) - __ROR4__(v198, 12)) ^ v197;
                                v200 = (v199 >> 8) ^ (v174 * (v199 ^ WORD1(v956))) ^ v198;
                                v171 += 8;
                                v201 = v200 ^ v199 ^ 0xB1B54A58;
                                v202 = v173 ^ v200;
                                *(v169 - 4) = v202;
                                v203 = v172 ^ v170 ^ v201;
                                v204 = __ROR4__(v202, 8);
                                *v169 = v203;
                                v173 = v175;
                                *(v169 - 5) = v204;
                                v169 += 8;
                                v205 = __ROR4__(v203, 8);
                                v172 = v176;
                                *(v169 - 9) = v205;
                                v206 = __ROR4__(v204, 8);
                                *(v169 - 14) = v206;
                                v207 = __ROR4__(v205, 8);
                                *(v169 - 10) = v207;
                                v208 = __ROR4__(v206, 8);
                                v209 = __ROR4__(v207, 8);
                                *(v169 - 15) = v208;
                                *(v169 - 11) = v209;
                                v155 = __ROR4__(v209, 8);
                                v156 = __ROR4__(v208, 8);
                                --v168;
                              }
                              while ( v168 );
                              v152 = v824;
                              v146 = v823;
                              v148 = v955;
                              v150 = (char *)v847;
                            }
                            v210 = v148 + 8;
                            *(_QWORD *)&v150[v148] = v152;
                            lpMem = v150;
                            v952 = v148 + 8;
                            v953 = &qword_1806FFB30;
                            v954 = 8LL;
                            v943 = 160LL;
                            v942 = xmmword_1806FFB40;
                            v211 = GetProcessHeap();
                            v212 = HeapAlloc(v211, 8u, 0x30uLL);
                            v213 = v212;
                            if ( v212 )
                            {
                              *v212 = v210;
                              v214 = GetProcessHeap();
                              v215 = HeapAlloc(v214, 8u, v210);
                              if ( v215 )
                              {
                                *((_QWORD *)v213 + 1) = v215;
                                memcpy_0(v215, v150, v210);
                                v213[4] = 160;
                                v216 = GetProcessHeap();
                                v217 = HeapAlloc(v216, 8u, 0xA0uLL);
                                if ( !v217 )
                                  goto LABEL_224;
                                *((_QWORD *)v213 + 3) = v217;
                                *v217 = xmmword_1806FFB40[0];
                                v217[1] = xmmword_1806FFB40[1];
                                v217[2] = xmmword_1806FFB40[2];
                                v217[3] = xmmword_1806FFB40[3];
                                v217[4] = xmmword_1806FFB40[4];
                                v217[5] = xmmword_1806FFB40[5];
                                v217[6] = xmmword_1806FFB40[6];
                                v217[7] = xmmword_1806FFB40[7];
                                v217[8] = xmmword_1806FFB40[8];
                                v217[9] = xmmword_1806FFB40[9];
                                v213[8] = 8;
                                v218 = GetProcessHeap();
                                v219 = HeapAlloc(v218, 8u, 8uLL);
                                if ( v219 )
                                {
                                  *((_QWORD *)v213 + 5) = v219;
                                  v146 = v213;
                                  *v219 = qword_1806FFB30;
                                  v147 = 0;
                                  v213 = 0LL;
                                }
                                else
                                {
LABEL_224:
                                  v147 = -1073741801;
                                }
                              }
                              else
                              {
                                v147 = -1073741801;
                              }
                              if ( v213 )
                              {
                                v220 = (void *)*((_QWORD *)v213 + 1);
                                if ( v220 )
                                {
                                  v221 = GetProcessHeap();
                                  HeapFree(v221, 0, v220);
                                  *((_QWORD *)v213 + 1) = 0LL;
                                }
                                v222 = (void *)*((_QWORD *)v213 + 3);
                                if ( v222 )
                                {
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, v222);
                                  *((_QWORD *)v213 + 3) = 0LL;
                                }
                                v224 = (void *)*((_QWORD *)v213 + 5);
                                if ( v224 )
                                {
                                  v225 = GetProcessHeap();
                                  HeapFree(v225, 0, v224);
                                  *((_QWORD *)v213 + 5) = 0LL;
                                }
                                v226 = GetProcessHeap();
                                HeapFree(v226, 0, v213);
                              }
                            }
                            else
                            {
                              v147 = -1073741801;
                            }
                            if ( v147 >= 0 )
                            {
                              v879 = v146;
                              v146 = 0LL;
                            }
                          }
                          else
                          {
                            v147 = -1073741823;
                          }
                          v50 = lpMem;
                          if ( lpMem )
                          {
                            v227 = GetProcessHeap();
                            HeapFree(v227, 0, v50);
                            v50 = 0LL;
                            lpMem = 0LL;
                          }
                          if ( v146 )
                          {
                            v228 = (void *)v146[1];
                            if ( v228 )
                            {
                              v229 = GetProcessHeap();
                              HeapFree(v229, 0, v228);
                              v146[1] = 0LL;
                            }
                            v230 = (void *)v146[3];
                            if ( v230 )
                            {
                              v231 = GetProcessHeap();
                              HeapFree(v231, 0, v230);
                              v146[3] = 0LL;
                            }
                            v50 = (void *)v146[5];
                            if ( v50 )
                            {
                              v232 = GetProcessHeap();
                              HeapFree(v232, 0, v50);
                              v50 = 0LL;
                              v146[5] = 0LL;
                            }
                            v233 = GetProcessHeap();
                            HeapFree(v233, 0, v146);
                          }
                          v136 = v829;
                        }
                        else
                        {
                          v147 = -1073741811;
                        }
                        v6 = v147 | 0x10000000;
                        v819 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        v234 = (const void **)v879;
                        dwBytes = 4;
                        v236 = RtlUIntAdd(4u, *(_DWORD *)v879, &dwBytes);
                        if ( v236 < 0
                          || (v236 = RtlUIntAdd(dwBytes, v235, &dwBytes), v236 < 0)
                          || (v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 4), &dwBytes), v236 < 0)
                          || (v236 = RtlUIntAdd(dwBytes, v237, &dwBytes), v236 < 0) )
                        {
                          v238 = v860;
                        }
                        else
                        {
                          v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 8), &dwBytes);
                          v238 = v860;
                          if ( v236 >= 0 )
                            v238 = dwBytes;
                          v860 = v238;
                        }
                        if ( v236 >= 0 )
                        {
                          v239 = v238;
                          v240 = GetProcessHeap();
                          v241 = HeapAlloc(v240, 8u, v239);
                          if ( v241 )
                          {
                            *v241 = *(_DWORD *)v234;
                            v955 = (SIZE_T)v241;
                            v236 = RtlULongLongAdd((unsigned __int64)v241, 4LL, &v955);
                            if ( v236 >= 0 )
                            {
                              memcpy_0((void *)v955, v234[1], *(unsigned int *)v234);
                              v236 = RtlULongLongAdd(v955, *(unsigned int *)v234, &v955);
                              if ( v236 >= 0 )
                              {
                                v242 = v955;
                                *(_DWORD *)v955 = *((_DWORD *)v234 + 4);
                                v236 = RtlULongLongAdd(v242, 4LL, &v955);
                                if ( v236 >= 0 )
                                {
                                  memcpy_0((void *)v955, v234[3], *((unsigned int *)v234 + 4));
                                  v236 = RtlULongLongAdd(v955, *((unsigned int *)v234 + 4), &v955);
                                  if ( v236 >= 0 )
                                  {
                                    v243 = v955;
                                    *(_DWORD *)v955 = *((_DWORD *)v234 + 8);
                                    v236 = RtlULongLongAdd(v243, 4LL, &v955);
                                    if ( v236 >= 0 )
                                    {
                                      memcpy_0((void *)v955, v234[5], *((unsigned int *)v234 + 8));
                                      v236 = RtlULongLongAdd(v955, *((unsigned int *)v234 + 8), &v955);
                                      if ( v236 >= 0 )
                                      {
                                        v136 = v860;
                                        v830 = (size_t)v241;
                                        v241 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v241 )
                            {
                              v244 = GetProcessHeap();
                              HeapFree(v244, 0, v241);
                            }
                          }
                          else
                          {
                            v236 = -1073741801;
                          }
                          v50 = 0LL;
                        }
                        v6 = v236 | 0x10000000;
                        v819 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        v915 = v50;
                        v891 = (int)v50;
                        v916 = v50;
                        v892 = (int)v50;
                        v859 = 8;
                        v245 = RtlUIntAdd(8u, dwBytes_4, &v859);
                        v6 = v247 | v245;
                        v819 = v247 | v245;
                        if ( (v247 | v245) >= 0 )
                        {
                          v248 = (v859 + 7) & 0xFFFFFFF8;
                          if ( v248 >= v859 )
                          {
                            v875 = (v859 + 7) & 0xFFFFFFF8;
                            v249 = RtlUIntAdd(v248, v246, &v875);
                            v250 = v876;
                            v819 = v249;
                            v6 = v249;
                            if ( v249 >= 0 )
                              v250 = v875;
                            v876 = v250;
                          }
                          else
                          {
                            v6 = -1073741675;
                            v819 = -1073741675;
                          }
                          if ( v6 < 0 )
                            goto LABEL_467;
                          if ( !Src || (unsigned int)Size <= 1 )
                            goto LABEL_280;
                          v251 = (unsigned int *)Src;
                          v823 = Src;
                          while ( 1 )
                          {
                            v252 = *v251;
                            v819 = RtlULongLongAdd((unsigned __int64)v251, 4LL, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              break;
                            v819 = RtlULongLongAdd((unsigned __int64)v823, v252, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              break;
                            v251 = (unsigned int *)v823;
                            if ( v253 != -1 )
                            {
                              v819 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 >= 0 )
                              {
                                v255 = v823;
                                v891 = v254;
                                if ( !v254 )
                                  v255 = 0LL;
                                v915 = v255;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_467;
                          if ( (unsigned int)Size > 2 )
                          {
                            v256 = (unsigned int *)Src;
                            v823 = Src;
                            while ( 1 )
                            {
                              v257 = *v256;
                              v819 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 < 0 )
                                break;
                              v819 = RtlULongLongAdd((unsigned __int64)v823, v257, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 < 0 )
                                break;
                              v256 = (unsigned int *)v823;
                              if ( (unsigned int)(v259 + 1) >= 2 )
                              {
                                v819 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (unsigned __int64 *)&v823);
                                v6 = v819;
                                if ( v819 >= 0 )
                                {
                                  v261 = v823;
                                  LODWORD(v50) = v260;
                                  v892 = v260;
                                  if ( !v260 )
                                    v261 = 0LL;
                                  v916 = v261;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_467;
                            dwBytes = 4;
                            v819 = RtlUIntAdd(4u, v258, &dwBytes);
                            v6 = v819;
                            if ( v819 < 0
                              || (v819 = RtlUIntAdd(dwBytes, v262, &dwBytes), v6 = v819, v819 < 0)
                              || (v819 = RtlUIntAdd(dwBytes, v263, &dwBytes), v6 = v819, v819 < 0)
                              || (v819 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 = v819, v819 < 0) )
                            {
                              v264 = v874;
                            }
                            else
                            {
                              v6 = RtlUIntAdd(dwBytes, (int)v50, &dwBytes);
                              v819 = v6;
                              v264 = v874;
                              if ( v6 >= 0 )
                                v264 = dwBytes;
                              v874 = v264;
                            }
                            if ( v6 < 0 )
                              goto LABEL_467;
                            if ( v264 > 0x400000 )
                            {
                              v6 = -2147418113;
LABEL_466:
                              v819 = v6;
                              goto LABEL_467;
                            }
                            v840 = v264;
                          }
                          else
                          {
LABEL_280:
                            v6 = -1073741811;
                            v819 = -1073741811;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_467;
                        v265 = v840;
                        v266 = GetProcessHeap();
                        v267 = (unsigned int *)HeapAlloc(v266, 8u, v265);
                        if ( v267 )
                        {
                          v268 = v267;
                          v845 = v267;
                          v6 = 0x10000000;
                        }
                        else
                        {
                          v268 = (unsigned int *)v845;
                          v6 = -805306345;
                        }
                        v819 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        if ( !v830 || !v268 )
                        {
                          v6 = -2147024809;
                          goto LABEL_466;
                        }
                        v939[0] = v830;
                        v941 = v840;
                        v940 = v136;
                        v939[1] = v268;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (v271 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v272 = ((__int64 (__fastcall *)(__int64, _QWORD *))v271)(134LL, v939);
                          v270 = v840;
                          v6 = v272 | 0x10000000;
                          if ( v272 >= 0 )
                            v270 = v941;
                          v840 = v270;
                        }
                        else
                        {
                          v269 = GetLastError();
                          v819 = v269;
                          v6 = v269;
                          if ( v269 > 0 )
                          {
                            v6 = (unsigned __int16)v269 | 0x80070000;
                            v819 = v6;
                          }
                          v270 = v840;
                          if ( v6 < 0 )
                            goto LABEL_331;
                          v6 = -2147467259;
                        }
                        v819 = v6;
LABEL_331:
                        if ( v6 == -805306333 )
                        {
                          v6 = -2147024774;
                          v819 = -2147024774;
                          goto LABEL_467;
                        }
                        if ( v6 < 0 )
                          goto LABEL_467;
                        pcchLength = 0LL;
                        if ( v270 < 4 )
                        {
                          v273 = -1073741762;
LABEL_390:
                          v301 = (size_t *)v957;
                          goto LABEL_391;
                        }
                        v274 = *v268;
                        v275 = (char *)(v268 + 1);
                        if ( v268 + 1 < v268 )
                          goto LABEL_389;
                        if ( v270 - 4 < (unsigned int)v274 )
                        {
LABEL_338:
                          v273 = -1073741762;
                          goto LABEL_390;
                        }
                        v276 = (unsigned int *)&v275[v274];
                        v823 = &v275[v274];
                        if ( &v275[v274] < v275 || (unsigned int)v274 >= 0xFFFFFFFC )
                          goto LABEL_389;
                        if ( v270 - ((_DWORD)v274 + 4) < 4 )
                          goto LABEL_338;
                        v277 = *v276;
                        v278 = v276 + 1;
                        if ( v276 + 1 < v276 )
                          goto LABEL_389;
                        v279 = v274 + 8;
                        if ( (int)v274 + 8 < (unsigned int)(v274 + 4) )
                          goto LABEL_389;
                        if ( v270 - v279 < (unsigned int)v277 )
                          goto LABEL_338;
                        v280 = (unsigned int *)((char *)v278 + v277);
                        if ( (unsigned int *)((char *)v278 + v277) < v278 )
                          goto LABEL_389;
                        v281 = v279 + v277;
                        if ( v279 + (unsigned int)v277 < v279 )
                          goto LABEL_389;
                        if ( v270 - v281 < 4 )
                          goto LABEL_338;
                        v282 = *v280;
                        v955 = (SIZE_T)(v280 + 1);
                        if ( v280 + 1 < v280 )
                          goto LABEL_389;
                        v283 = v281 + 4;
                        if ( v281 + 4 < v281 )
                          goto LABEL_389;
                        if ( v270 - v283 < (unsigned int)v282 )
                          goto LABEL_338;
                        if ( v283 + (unsigned int)v282 < v283 )
                        {
LABEL_389:
                          v273 = -1073741675;
                          goto LABEL_390;
                        }
                        if ( v270 != v283 + (_DWORD)v282 || (unsigned int)(v282 + v277 + v274) + 12LL != v270 )
                          goto LABEL_338;
                        v284 = GetProcessHeap();
                        v285 = HeapAlloc(v284, 8u, 0x30uLL);
                        if ( !v285 )
                        {
                          v273 = -1073741801;
LABEL_379:
                          v301 = (size_t *)pcchLength;
                          v302 = 0LL;
                          if ( v273 < 0 )
                          {
                            v302 = (_QWORD *)pcchLength;
                            v301 = 0LL;
                          }
                          v957 = v301;
                          if ( v302 )
                          {
                            v303 = (void *)v302[1];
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
                            v957 = v301;
                          }
LABEL_391:
                          v6 = v273 | 0x10000000;
                          v819 = v6;
                          if ( v6 < 0 )
                            goto LABEL_467;
                          v867 = 0LL;
                          v310 = 0LL;
                          v823 = 0LL;
                          v311 = 0;
                          if ( !v301 || (pcchLength = v301[1]) == 0 || !*(_DWORD *)v301 )
                          {
                            v6 = -805306355;
                            goto LABEL_466;
                          }
                          v312 = *(unsigned int *)v301;
                          LODWORD(v956) = 0;
                          if ( v312 )
                          {
                            v313 = v312 - 8;
                            v848 = (_QWORD *)v313;
                            v314 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v313);
                            v316 = 0;
                            v836 = v314;
                            v317 = v314;
                            if ( v314 )
                            {
                              v318 = (unsigned __int8 *)pcchLength;
                              v955 = 0x7F1137FAB69605ELL;
                              LOBYTE(v315) = 0;
                              LOBYTE(v824) = 0;
                              v319 = v314;
                              v320 = 0;
                              v321 = v313 & 7;
                              if ( (v313 & 7) != 0 )
                              {
                                v829 = 0LL;
                                v322 = 0;
                                v323 = 56;
                                do
                                {
                                  v324 = *v318++;
                                  if ( v320 >= 4 )
                                  {
                                    v325 = HIDWORD(v829);
                                    v322 |= v324 << v323;
                                  }
                                  else
                                  {
                                    v325 = (v324 << (v323 - 32)) | HIDWORD(v829);
                                    HIDWORD(v829) = v325;
                                  }
                                  ++v320;
                                  v323 -= 8;
                                }
                                while ( v320 < (int)v321 );
                                LODWORD(v829) = v322;
                                v316 = v325 ^ 0x92F65A5;
                                v326 = v322 ^ 0x699A899C;
                                v327 = 0;
                                v328 = v325 ^ 0x92F65A5;
                                v329 = v326;
                                if ( (v313 & 7) != 0 )
                                {
                                  do
                                  {
                                    v847 = v319 + 1;
                                    if ( v327 >= 4 )
                                    {
                                      v329 = __ROL4__(v329, 8);
                                      v330 = v329;
                                    }
                                    else
                                    {
                                      v328 = __ROL4__(v328, 8);
                                      v330 = v328;
                                    }
                                    *v319 = v330;
                                    ++v327;
                                    v319 = v847;
                                  }
                                  while ( v327 < (int)v321 );
                                }
                                if ( v321 <= 4 )
                                {
                                  v320 = 0;
                                  if ( v321 < 4 )
                                    v316 = v316 >> (8 * (4 - v321)) << (8 * (4 - v321));
                                }
                                else
                                {
                                  v320 = v326 >> (8 * (8 - v321)) << (8 * (8 - v321));
                                }
                              }
                              else
                              {
                                v829 = 0xFFFFFFFFLL;
                              }
                              v331 = v313 >> 3;
                              if ( v313 >> 3 )
                              {
                                v332 = v319 + 7;
                                v333 = v829;
                                v334 = v318 + 2;
                                v335 = HIDWORD(v829);
                                v336 = HIDWORD(v955);
                                v315 = (void *)(HIDWORD(v955) ^ 0xAB69605E);
                                dwBytes_4 = WORD1(v955);
                                dwBytes = WORD2(v955);
                                do
                                {
                                  v337 = *(v334 - 1) | (*(v334 - 2) << 8);
                                  v338 = v334[2] << 8;
                                  v339 = *v334;
                                  v334 += 8;
                                  v340 = *(v334 - 7) | ((v339 | (v337 << 8)) << 8);
                                  v341 = v340 ^ v316;
                                  v342 = *(v334 - 3) | ((*(v334 - 4) | ((*(v334 - 5) | v338) << 8)) << 8);
                                  v343 = (unsigned int)v315 ^ v341 ^ v342 ^ v320;
                                  v344 = (__ROL4__(v343, 10) + dwBytes * __ROL4__(v343 + 1419157410, 5)) ^ v341;
                                  v345 = (WORD1(v955) * __ROR4__(v336 + v344, 9) - __ROL4__(v344, 2)) ^ v343;
                                  v346 = (24670 * (v345 - dwBytes) - (v345 >> 13)) ^ v344;
                                  v347 = (HIWORD(v955) * __ROL4__(WORD1(v955) ^ v346, 6) - __ROL4__(v346, 2)) ^ v345;
                                  v348 = (v336 - (v347 ^ 0xAB69605E)) ^ v346;
                                  v349 = (dwBytes_4 * (dwBytes ^ v348)) ^ __ROR4__(v348, 6) ^ v347;
                                  v350 = (__ROL4__(v349, 2) + 24670 * __ROR4__(v336 + v349, 15)) ^ v348;
                                  v351 = (HIWORD(v955) * __ROR4__(v350 + 1419157410, 14) - __ROL4__(v350, 8)) ^ v349;
                                  v352 = __ROR4__(v351, 10) ^ (dwBytes * __ROR4__(v351 ^ 0xAB69605E, 12)) ^ v350;
                                  v353 = (v352 >> 10) ^ (WORD1(v955) * (HIWORD(v955) ^ v352)) ^ v351;
                                  v354 = (HIWORD(v955) * (__ROR4__(~v353, 5) + 24670)) ^ v352;
                                  v355 = (v354 - HIWORD(v955)) ^ 0xAB69605E ^ v353;
                                  v356 = ((v355 >> 2) + dwBytes * __ROL4__(HIWORD(v955) ^ v355, 2)) ^ v354;
                                  v357 = (__ROL4__(v356, 7) + WORD1(v955) * __ROR4__(v356 - v336, 6)) ^ v355;
                                  v358 = (24670 * (dwBytes ^ v357) + __ROR4__(v357, 9)) ^ v356;
                                  v359 = (__ROL4__(v358, 7) + HIWORD(v955) * __ROL4__(WORD1(v955) ^ v358, 5)) ^ v357;
                                  v360 = v359 ^ (unsigned int)v315 ^ v358;
                                  v361 = (dwBytes * (__ROR4__(v360, 3) - WORD1(v955))) ^ v359;
                                  v362 = (24670 * __ROR4__(v361 - v336, 1) - __ROR4__(v361, 6)) ^ v360;
                                  v363 = (__ROL4__(v362, 14) + HIWORD(v955) * __ROL4__(v362 - 1419157410, 3)) ^ v361;
                                  v364 = (dwBytes * __ROL4__(v363 - 1419157410, 15) - __ROR4__(v363, 14)) ^ v362;
                                  v365 = (v364 >> 3) ^ (WORD1(v955) * (v364 ^ 0x605E)) ^ v363;
                                  v366 = v365 ^ v336;
                                  v367 = v365;
                                  v368 = v333 ^ v365;
                                  v333 = v342;
                                  v369 = v335 ^ __ROL4__(v367, 2) ^ (24670 * __ROL4__(v366, 4));
                                  v335 = v340;
                                  v370 = v369 ^ v364;
                                  *(v332 - 4) = v370;
                                  *v332 = v368;
                                  v332 += 8;
                                  v371 = __ROR4__(v370, 8);
                                  *(v332 - 13) = v371;
                                  v372 = __ROR4__(v368, 8);
                                  *(v332 - 9) = v372;
                                  v373 = __ROR4__(v371, 8);
                                  *(v332 - 14) = v373;
                                  v374 = __ROR4__(v372, 8);
                                  *(v332 - 10) = v374;
                                  v375 = __ROR4__(v373, 8);
                                  v376 = __ROR4__(v374, 8);
                                  *(v332 - 15) = v375;
                                  *(v332 - 11) = v376;
                                  v320 = __ROR4__(v376, 8);
                                  v316 = __ROR4__(v375, 8);
                                  --v331;
                                }
                                while ( v331 );
                                LOBYTE(v315) = v824;
                                v311 = (unsigned int)v823;
                                v313 = (unsigned __int64)v848;
                                v317 = (DirectUI *)v836;
                              }
                              for ( n = 0LL; n < v313; ++n )
                                LOBYTE(v315) = *((_BYTE *)v317 + n) ^ (unsigned __int8)v315;
                              if ( (unsigned __int8)v315 == *(_QWORD *)(v313 + pcchLength) )
                              {
                                v310 = v317;
                                v867 = v317;
                                v311 = v313;
                                v317 = 0LL;
                                v378 = v956;
                              }
                              else
                              {
                                v310 = v867;
                                v378 = -1073425151;
                              }
                              if ( v317 )
                              {
                                DirectUI::HFree(v317, v315);
                                v310 = v867;
                              }
                              if ( v378 >= 0 )
                              {
                                v838 = v310;
                                v6 = 0x10000000;
                                v310 = 0LL;
                                v867 = 0LL;
                                v858 = v311;
                                goto LABEL_429;
                              }
                            }
                            else
                            {
                              v310 = v867;
                            }
                          }
                          v311 = v858;
                          v6 = -805306367;
LABEL_429:
                          v819 = v6;
                          if ( v310 )
                          {
                            v379 = GetProcessHeap();
                            HeapFree(v379, 0, v310);
                            v311 = v858;
                            v867 = 0LL;
                          }
                          if ( v6 >= 0 )
                          {
                            dwBytes = 0;
                            v823 = v838;
                            if ( v311 >= 4 )
                            {
                              dwBytes_4 = *(_DWORD *)v838;
                              v381 = RtlULongLongAdd((unsigned __int64)v838, 4LL, (unsigned __int64 *)&v823);
                              if ( v381 < 0 )
                                goto LABEL_465;
                              v381 = RtlUIntAdd(0, v380, &dwBytes);
                              if ( v381 < 0 )
                                goto LABEL_465;
                              if ( v311 - dwBytes >= v382 )
                              {
                                v383 = *(unsigned int *)v823;
                                v381 = RtlULongLongAdd((unsigned __int64)v823, v382, (unsigned __int64 *)&v823);
                                if ( v381 < 0 )
                                  goto LABEL_465;
                                v381 = RtlUIntAdd(dwBytes, v384, &dwBytes);
                                if ( v381 < 0 )
                                  goto LABEL_465;
                                if ( v311 - dwBytes >= (unsigned int)v383 )
                                {
                                  v381 = RtlUIntAdd(dwBytes, v383, &dwBytes);
                                  if ( v381 < 0 )
                                    goto LABEL_465;
                                  v386 = v823;
                                  if ( (unsigned __int64)v311 + v385 >= (unsigned __int64)v823 + v383
                                    && v385 + v311 - (_QWORD)v823 - v383 < 8 )
                                  {
                                    LODWORD(v829) = 0;
                                    v387 = 0LL;
                                    v381 = 0;
                                    if ( !v823 )
                                      goto LABEL_454;
                                    v381 = RtlULongLongAdd(
                                             (unsigned __int64)v823,
                                             (unsigned int)v383,
                                             (unsigned __int64 *)&v836);
                                    if ( v381 < 0 )
                                      goto LABEL_462;
                                    v389 = (unsigned __int64)v836;
                                    if ( v386 < v836 )
                                    {
                                      do
                                      {
                                        v381 = RtlULongLongAdd(v388, 4LL, (unsigned __int64 *)&v836);
                                        if ( v381 < 0 )
                                          goto LABEL_465;
                                        if ( (unsigned __int64)v836 > v391 )
                                          goto LABEL_457;
                                        v392 = RtlUIntAdd(4u, *v390, (unsigned int *)&v956);
                                        v381 = v392;
                                        if ( v392 >= 0 )
                                          v394 = v956;
                                        v894 = v394;
                                        if ( v392 < 0 )
                                          goto LABEL_465;
                                        v381 = RtlULongLongAdd(v393, v394, (unsigned __int64 *)&v848);
                                        if ( v381 < 0 )
                                          goto LABEL_465;
                                        v388 = (unsigned __int64)v848;
                                        if ( (unsigned __int64)v848 > v389 )
                                          goto LABEL_457;
                                        LODWORD(v829) = v829 + 1;
                                      }
                                      while ( (unsigned __int64)v848 < v389 );
                                    }
                                    if ( v388 == v389 )
                                    {
LABEL_454:
                                      if ( (_DWORD)v383 )
                                      {
                                        v395 = GetProcessHeap();
                                        v387 = HeapAlloc(v395, 8u, v383);
                                        if ( !v387 )
                                        {
                                          v381 = -1073741801;
                                          goto LABEL_462;
                                        }
                                        v381 = 0;
                                      }
                                      if ( v386 )
                                        memcpy_0(v387, v386, v383);
                                      LODWORD(v849[0]) = v829;
                                      v849[1] = v387;
LABEL_462:
                                      if ( v381 < 0 || dwBytes_4 == LODWORD(v849[0]) )
                                        goto LABEL_465;
                                      goto LABEL_464;
                                    }
LABEL_457:
                                    v381 = -1073741811;
LABEL_465:
                                    v6 = v381 | 0x10000000;
                                    goto LABEL_466;
                                  }
                                }
                              }
                            }
LABEL_464:
                            v381 = -1073741762;
                            goto LABEL_465;
                          }
LABEL_467:
                          v396 = j;
                          if ( j )
                          {
                            v397 = GetProcessHeap();
                            HeapFree(v397, 0, v396);
                          }
                          v398 = v879;
                          if ( v879 )
                          {
                            v399 = (void *)*((_QWORD *)v879 + 1);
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
                            v879 = 0LL;
                          }
                          v406 = (void *)v830;
                          if ( v830 )
                          {
                            v407 = GetProcessHeap();
                            HeapFree(v407, 0, v406);
                          }
                          v408 = v845;
                          if ( v845 )
                          {
                            v409 = GetProcessHeap();
                            HeapFree(v409, 0, v408);
                          }
                          v410 = v957;
                          if ( v957 )
                          {
                            v411 = (void *)*((_QWORD *)v957 + 1);
                            if ( v411 )
                            {
                              v412 = GetProcessHeap();
                              HeapFree(v412, 0, v411);
                              v410[1] = 0LL;
                            }
                            v413 = (void *)v410[3];
                            if ( v413 )
                            {
                              v414 = GetProcessHeap();
                              HeapFree(v414, 0, v413);
                              v410[3] = 0LL;
                            }
                            v415 = (void *)v410[5];
                            if ( v415 )
                            {
                              v416 = GetProcessHeap();
                              HeapFree(v416, 0, v415);
                              v410[5] = 0LL;
                            }
                            v417 = GetProcessHeap();
                            HeapFree(v417, 0, v410);
                          }
                          v418 = v838;
                          if ( v838 )
                          {
                            v419 = GetProcessHeap();
                            HeapFree(v419, 0, v418);
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          if ( !LODWORD(v849[0]) )
                          {
LABEL_493:
                            v6 = -1073425151;
LABEL_494:
                            v819 = v6;
LABEL_495:
                            v7 = v826;
                            goto LABEL_496;
                          }
                          v455 = 4LL;
                          if ( v849[1] )
                          {
                            pcchLength = (size_t)v849[1];
                            v819 = RtlULongLongAdd((unsigned __int64)v849[1], 4LL, &pcchLength);
                            v6 = v819;
                            if ( v819 < 0 )
                            {
                              v456 = v895;
                              v457 = v920;
                            }
                            else
                            {
                              v457 = (int *)pcchLength;
                              v895 = v456;
                              if ( !v456 )
                                v457 = 0LL;
                              v920 = v457;
                            }
                            if ( v819 < 0 )
                              goto LABEL_495;
                            if ( v456 != (_DWORD)v455 )
                              goto LABEL_533;
                            v850 = *v457;
                          }
                          else
                          {
                            v6 = -1073741811;
                            v819 = -1073741811;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          v6 = v850;
                          if ( v850 == -805306333 )
                            v6 = -2147024774;
                          v819 = v6;
                          v850 = v6;
                          if ( v6 != -2147024774 && v6 < 0 )
                            goto LABEL_495;
                          if ( LODWORD(v849[0]) != 6 )
                            goto LABEL_493;
                          if ( v849[1] )
                          {
                            v458 = v849[1];
                            v823 = v849[1];
                            do
                            {
                              v819 = RtlULongLongAdd((unsigned __int64)v458, v455, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 < 0 )
                                goto LABEL_551;
                              v819 = RtlULongLongAdd((unsigned __int64)v823, v459, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 < 0 )
                                goto LABEL_551;
                              v458 = v823;
                            }
                            while ( v460 == -1 );
                            v819 = RtlULongLongAdd((unsigned __int64)v823, v455, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                            {
LABEL_551:
                              v461 = v897;
                              v462 = v921;
                              goto LABEL_552;
                            }
                            v462 = v823;
                            v897 = v461;
                            if ( !v461 )
                              v462 = 0LL;
                            v921 = v462;
LABEL_552:
                            if ( v6 < 0 )
                              goto LABEL_495;
                            if ( v461 != 8 )
                              goto LABEL_533;
                            v926 = *v462;
                          }
                          else
                          {
                            v6 = -1073741811;
                            v819 = -1073741811;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          if ( v849[1] )
                          {
                            v463 = v849[1];
                            v823 = v849[1];
                            do
                            {
                              v819 = RtlULongLongAdd((unsigned __int64)v463, v455, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 < 0 )
                                goto LABEL_566;
                              v819 = RtlULongLongAdd((unsigned __int64)v823, v464, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 < 0 )
                                goto LABEL_566;
                              v463 = v823;
                            }
                            while ( (unsigned int)(v465 + 1) < 2 );
                            v819 = RtlULongLongAdd((unsigned __int64)v823, v455, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                            {
LABEL_566:
                              v466 = v898;
                              v467 = v922;
                              goto LABEL_567;
                            }
                            v467 = v823;
                            v898 = v466;
                            if ( !v466 )
                              v467 = 0LL;
                            v922 = v467;
LABEL_567:
                            if ( v6 < 0 )
                              goto LABEL_495;
                            if ( v466 != (_DWORD)v455 )
                              goto LABEL_533;
                            v903 = *v467;
                          }
                          else
                          {
                            v6 = -1073741811;
                            v819 = -1073741811;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          if ( !v849[1] )
                          {
                            v6 = -1073741811;
                            goto LABEL_494;
                          }
                          v468 = v849[1];
                          v823 = v849[1];
                          while ( 1 )
                          {
                            v819 = RtlULongLongAdd((unsigned __int64)v468, v455, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              break;
                            v819 = RtlULongLongAdd((unsigned __int64)v823, v469, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              break;
                            v468 = v823;
                            if ( (unsigned int)(v470 + 1) >= 3 )
                            {
                              v819 = RtlULongLongAdd((unsigned __int64)v823, v455, (unsigned __int64 *)&v823);
                              v6 = v819;
                              if ( v819 >= 0 )
                              {
                                v472 = v823;
                                v899 = v471;
                                if ( !v471 )
                                  v472 = 0LL;
                                v923 = v472;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          v473 = (unsigned int *)v849[1];
                          v823 = v849[1];
                          do
                          {
                            v474 = *v473;
                            v819 = RtlULongLongAdd((unsigned __int64)v473, 4LL, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              goto LABEL_590;
                            v819 = RtlULongLongAdd((unsigned __int64)v823, v474, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              goto LABEL_590;
                            v473 = (unsigned int *)v823;
                          }
                          while ( (unsigned int)(v475 + 1) < 4 );
                          v819 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (unsigned __int64 *)&v823);
                          v6 = v819;
                          if ( v819 < 0 )
                          {
LABEL_590:
                            v476 = v900;
                            v477 = v924;
                            goto LABEL_591;
                          }
                          v477 = (unsigned int *)v823;
                          v900 = v476;
                          if ( !v476 )
                            v477 = 0LL;
                          v924 = v477;
LABEL_591:
                          if ( v6 < 0 )
                          {
                            v478 = v901;
                          }
                          else
                          {
                            if ( v476 != 4 )
                              goto LABEL_533;
                            v478 = *v477;
                            v901 = *v477;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          v479 = (unsigned int *)v849[1];
                          v823 = v849[1];
                          do
                          {
                            v480 = *v479;
                            v819 = RtlULongLongAdd((unsigned __int64)v479, 4LL, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              goto LABEL_604;
                            v819 = RtlULongLongAdd((unsigned __int64)v823, v480, (unsigned __int64 *)&v823);
                            v6 = v819;
                            if ( v819 < 0 )
                              goto LABEL_604;
                            v479 = (unsigned int *)v823;
                          }
                          while ( (unsigned int)(v483 + 1) < 5 );
                          v819 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (unsigned __int64 *)&v823);
                          v6 = v819;
                          if ( v819 < 0 )
                          {
LABEL_604:
                            v484 = v902;
                            v485 = v925;
                            goto LABEL_605;
                          }
                          v485 = v823;
                          v902 = v484;
                          if ( !v484 )
                            v485 = 0LL;
                          v925 = v485;
LABEL_605:
                          if ( v6 < 0 )
                          {
                            v486 = v877;
LABEL_609:
                            if ( v6 < 0 )
                              goto LABEL_495;
                            if ( v904 == v926 )
                            {
                              v873 = v903;
                              v872 = v478;
                              v857 = v486;
                              if ( v478 > 4 || v481 > 4 )
                              {
                                v6 = -2147024774;
                              }
                              else
                              {
                                memcpy_0(v905, v482, v481);
                                if ( v850 )
                                  v6 = v850;
                              }
                              goto LABEL_494;
                            }
                            goto LABEL_493;
                          }
                          if ( v484 == 4 )
                          {
                            v486 = *v485;
                            v877 = *v485;
                            goto LABEL_609;
                          }
LABEL_533:
                          v6 = -1073741789;
                          goto LABEL_494;
                        }
                        if ( v275 )
                        {
                          *(_DWORD *)v285 = v274;
                          v286 = GetProcessHeap();
                          v287 = HeapAlloc(v286, 8u, v274);
                          if ( !v287 )
                          {
LABEL_358:
                            v273 = -1073741801;
                            goto LABEL_371;
                          }
                          v285[1] = v287;
                          memcpy_0(v287, v275, v274);
                        }
                        else
                        {
                          *(_DWORD *)v285 = 0;
                          v285[1] = 0LL;
                        }
                        v288 = (char *)v823 + 4;
                        if ( v823 == (void *)-4LL )
                        {
                          *((_DWORD *)v285 + 4) = 0;
                          v285[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v285 + 4) = v277;
                          v289 = GetProcessHeap();
                          v290 = HeapAlloc(v289, 8u, v277);
                          if ( !v290 )
                            goto LABEL_358;
                          v285[3] = v290;
                          memcpy_0(v290, v288, v277);
                        }
                        v291 = (const void *)v955;
                        if ( v955 )
                        {
                          *((_DWORD *)v285 + 8) = v282;
                          v292 = GetProcessHeap();
                          v293 = HeapAlloc(v292, 8u, v282);
                          if ( !v293 )
                          {
                            v273 = -1073741801;
                            goto LABEL_371;
                          }
                          v285[5] = v293;
                          memcpy_0(v293, v291, v282);
                        }
                        else
                        {
                          *((_DWORD *)v285 + 8) = 0;
                          v285[5] = 0LL;
                        }
                        pcchLength = (size_t)v285;
                        v273 = 0;
                        v285 = 0LL;
LABEL_371:
                        if ( v285 )
                        {
                          v294 = (void *)v285[1];
                          if ( v294 )
                          {
                            v295 = GetProcessHeap();
                            HeapFree(v295, 0, v294);
                            v285[1] = 0LL;
                          }
                          v296 = (void *)v285[3];
                          if ( v296 )
                          {
                            v297 = GetProcessHeap();
                            HeapFree(v297, 0, v296);
                            v285[3] = 0LL;
                          }
                          v298 = (void *)v285[5];
                          if ( v298 )
                          {
                            v299 = GetProcessHeap();
                            HeapFree(v299, 0, v298);
                            v285[5] = 0LL;
                          }
                          v300 = GetProcessHeap();
                          HeapFree(v300, 0, v285);
                        }
                        goto LABEL_379;
                      }
                      v139 = (v846 + 7) & 0xFFFFFFF8;
                      if ( v139 < v846 )
                      {
                        v138 = -1073741675;
                        goto LABEL_193;
                      }
                      v846 = (v846 + 7) & 0xFFFFFFF8;
                      v140 = v139;
                      v141 = GetProcessHeap();
                      v142 = HeapAlloc(v141, 8u, v140);
                      if ( v142 )
                      {
                        v823 = v142;
                        *v142 = Size;
                        v138 = RtlULongLongAdd((unsigned __int64)v142, 4LL, (unsigned __int64 *)&v823);
                        if ( v138 < 0
                          || (v144 = v823,
                              *(_DWORD *)v823 = HIDWORD(Size),
                              v138 = RtlULongLongAdd((unsigned __int64)v144, v143, (unsigned __int64 *)&v823),
                              v138 < 0) )
                        {
                          v137 = j;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v142 + v846 - 8) = v913;
                          memcpy_0(v823, Src, HIDWORD(Size));
                          v135 = v846;
                          v137 = v142;
                          j = v142;
                          v142 = 0LL;
                        }
                        if ( !v142 )
                          goto LABEL_192;
                        v145 = GetProcessHeap();
                        HeapFree(v145, 0, v142);
                      }
                      else
                      {
                        v138 = -1073741801;
                      }
                      v137 = j;
LABEL_192:
                      v50 = 0LL;
                      goto LABEL_193;
                    }
LABEL_496:
                    v8 = v825;
                    goto LABEL_497;
                  }
LABEL_147:
                  v819 = RtlULongLongAdd((unsigned __int64)v108, 4LL, (unsigned __int64 *)&v837);
                  v6 = v819;
                  if ( v819 < 0 )
                    goto LABEL_152;
                  if ( v114 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                  {
                    v115 = v837;
                    *v114 = v106;
                    *v115 = v863;
                    LODWORD(Size) = Size + 1;
                    goto LABEL_152;
                  }
LABEL_131:
                  v6 = -1073741789;
                  v819 = -1073741789;
                  goto LABEL_496;
                }
              }
            }
            if ( v6 < 0 )
              goto LABEL_496;
            goto LABEL_135;
          }
          v79 = (int *)Src;
          v830 = (size_t)Src;
          if ( (_DWORD)Size )
          {
            do
            {
              v80 = RtlUIntAdd(4u, *v79, (unsigned int *)&dwBytes_4);
              v819 = v80;
              v6 = v80;
              if ( v80 >= 0 )
                v82 = dwBytes_4;
              v854 = v82;
              if ( v80 < 0 )
                goto LABEL_92;
              v819 = RtlULongLongAdd(v81, v82, &v830);
              v6 = v819;
              if ( v819 < 0 )
                goto LABEL_92;
              v79 = (int *)v830;
            }
            while ( v83 + 1 < (unsigned int)Size );
          }
          v819 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v837);
          v6 = v819;
          if ( v819 < 0 )
            goto LABEL_92;
          if ( v84 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v85 = v837;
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
      goto LABEL_497;
    goto LABEL_76;
  }
  v839 = 0LL;
  v6 = -2147024882;
LABEL_988:
  v510 = v864;
LABEL_989:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v839);
  if ( v6 >= 0 )
  {
    if ( v510 == 4 )
    {
      v958 = *v896;
      goto LABEL_1002;
    }
    goto LABEL_999;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_992;
    }
    if ( v6 != -2147024774 )
      goto LABEL_992;
LABEL_999:
    v851 = -1073418210;
    goto LABEL_1002;
  }
  v6 = -1073418222;
LABEL_992:
  v851 = v6;
LABEL_1002:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v896);
  v4 = v851;
  if ( v851 >= 0 && v958 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_1005:
  *v2 = v3;
  return v4;
}
