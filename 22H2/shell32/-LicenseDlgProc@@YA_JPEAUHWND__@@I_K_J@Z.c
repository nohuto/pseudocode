/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802DECD0
 * Callers:
 *     <none>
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

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, unsigned __int16 a3)
{
  HWND v3; // r13
  int v4; // edx
  int v6; // ebx
  HANDLE FileW; // rax
  void *v8; // rsi
  _BYTE *v9; // rax
  _BYTE *v10; // rdi
  HWND DlgItem; // rax
  HWND v12; // rbx
  void *v13; // rbx
  int v14; // r15d
  HANDLE ProcessHeap; // rax
  _OWORD *v16; // r13
  _OWORD *v17; // rax
  HANDLE v18; // rax
  _QWORD *v19; // rax
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  size_t v37; // rdx
  int v38; // r9d
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  unsigned int v47; // r11d
  int v48; // r9d
  int v49; // eax
  int v50; // r10d
  int v51; // eax
  int v52; // r9d
  unsigned int v53; // esi
  HANDLE v54; // rax
  void *v55; // rax
  unsigned int *v56; // r9
  unsigned int v57; // r11d
  _DWORD *v58; // rax
  int v59; // eax
  int v60; // eax
  unsigned int v61; // r11d
  int v62; // edx
  int *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  _DWORD *v68; // r9
  _OWORD *v69; // rax
  __int64 v70; // rcx
  int v71; // eax
  unsigned int v72; // r11d
  int v73; // edx
  int *v74; // r9
  int v75; // eax
  unsigned int v76; // ecx
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  _DWORD *v80; // r9
  _QWORD *v81; // rcx
  _QWORD *v82; // rax
  int v83; // eax
  size_t v84; // rdx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  _QWORD *v91; // rax
  int v92; // eax
  int v93; // edx
  int v94; // esi
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  _DWORD *v99; // r9
  __int64 v100; // r11
  void *v101; // rcx
  int v102; // eax
  unsigned int v103; // r11d
  int v104; // edx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  unsigned int *v110; // r9
  _DWORD *v111; // rax
  int v112; // eax
  unsigned int v113; // r11d
  int v114; // edx
  int *v115; // r9
  int v116; // eax
  unsigned int v117; // ecx
  unsigned __int64 v118; // r9
  unsigned int v119; // r10d
  int v120; // r11d
  unsigned int *v121; // r9
  _DWORD *v122; // rax
  int v123; // eax
  unsigned int v124; // ecx
  int v125; // r10d
  int v126; // eax
  unsigned int v127; // r10d
  int v128; // r9d
  unsigned int v129; // r11d
  int v130; // eax
  int v131; // r9d
  unsigned int v132; // r11d
  int v133; // eax
  int v134; // r9d
  unsigned int v135; // r11d
  int v136; // eax
  int v137; // r9d
  unsigned int v138; // r11d
  int v139; // eax
  int v140; // r9d
  int v141; // eax
  unsigned int v142; // r9d
  LPVOID v143; // r10
  int v144; // r15d
  unsigned int v145; // eax
  unsigned int v146; // esi
  HANDLE v147; // rax
  _DWORD *v148; // rsi
  unsigned int v149; // r11d
  SIZE_T v150; // rcx
  HANDLE v151; // rax
  _QWORD *v152; // r13
  int v153; // r15d
  SIZE_T v154; // rsi
  _BYTE *v155; // rax
  unsigned __int8 *v156; // r9
  unsigned __int8 v157; // dl
  SIZE_T v158; // rcx
  _BYTE *v159; // r15
  int v160; // r11d
  unsigned int v161; // r10d
  unsigned int v162; // eax
  int v163; // r11d
  char v164; // r10
  int v165; // edi
  int v166; // r8d
  unsigned int v167; // ecx
  unsigned int v168; // r11d
  unsigned int v169; // ecx
  unsigned int v170; // r8d
  int v171; // edi
  char v172; // bl
  _BYTE *v173; // rdx
  size_t v174; // r15
  unsigned __int8 *v175; // rcx
  unsigned int v176; // edi
  int v177; // r13d
  int v178; // r14d
  int v179; // r9d
  int v180; // r8d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  unsigned int v186; // r10d
  int v187; // r11d
  int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  unsigned int v193; // r11d
  unsigned int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  unsigned int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  int v208; // r11d
  int v209; // r10d
  int v210; // r11d
  int v211; // r10d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  void *v215; // r15
  HANDLE v216; // rax
  _QWORD *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rax
  HANDLE v220; // rax
  _OWORD *v221; // rax
  HANDLE v222; // rax
  _QWORD *v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  void *v230; // rsi
  HANDLE v231; // rax
  void *v232; // rsi
  HANDLE v233; // rax
  void *v234; // rsi
  HANDLE v235; // rax
  HANDLE v236; // rax
  const void **v237; // r13
  int v238; // r9d
  int v239; // r15d
  int v240; // r9d
  unsigned int v241; // eax
  unsigned int v242; // esi
  HANDLE v243; // rax
  _DWORD *v244; // rsi
  SIZE_T v245; // rcx
  SIZE_T v246; // rcx
  HANDLE v247; // rax
  int v248; // esi
  int v249; // eax
  int v250; // ecx
  int v251; // r9d
  unsigned int v252; // eax
  int v253; // eax
  unsigned int v254; // r9d
  unsigned int *v255; // rcx
  unsigned int v256; // r13d
  int v257; // r10d
  int v258; // r10d
  SIZE_T v259; // rax
  unsigned int *v260; // rcx
  unsigned int v261; // r13d
  int v262; // r9d
  int v263; // r10d
  int v264; // r10d
  SIZE_T v265; // rax
  int v266; // ecx
  int v267; // r11d
  unsigned int v268; // eax
  unsigned int v269; // esi
  HANDLE v270; // rax
  _DWORD *v271; // rax
  _DWORD *v272; // r13
  signed int LastError; // eax
  unsigned int v274; // edx
  FARPROC v275; // rax
  int v276; // eax
  int v277; // r15d
  SIZE_T v278; // rcx
  _DWORD *v279; // r8
  unsigned int *v280; // r10
  SIZE_T v281; // r15
  unsigned int *v282; // r8
  unsigned int v283; // r10d
  unsigned int *v284; // r11
  unsigned int v285; // r9d
  SIZE_T v286; // r13
  unsigned int v287; // r8d
  HANDLE v288; // rax
  _QWORD *v289; // rsi
  HANDLE v290; // rax
  void *v291; // rax
  HANDLE v292; // rax
  void *v293; // rax
  const void *v294; // r15
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r13
  HANDLE v298; // rax
  void *v299; // r13
  HANDLE v300; // rax
  void *v301; // r13
  HANDLE v302; // rax
  HANDLE v303; // rax
  unsigned int *v304; // rax
  _QWORD *v305; // rsi
  void *v306; // r13
  HANDLE v307; // rax
  void *v308; // r13
  HANDLE v309; // rax
  void *v310; // r13
  HANDLE v311; // rax
  HANDLE v312; // rax
  DirectUI *v313; // rsi
  unsigned int v314; // r13d
  __int64 v315; // r15
  unsigned __int64 v316; // r15
  char *v317; // rax
  size_t v318; // rdx
  DirectUI *v319; // r9
  unsigned __int8 *v320; // rsi
  int v321; // r11d
  unsigned int v322; // r8d
  char v323; // r10
  int v324; // ebx
  int v325; // eax
  unsigned int v326; // ecx
  unsigned int v327; // r10d
  unsigned int v328; // r11d
  int v329; // eax
  int v330; // ecx
  _BYTE *v331; // rbx
  int v332; // edi
  char v333; // dl
  unsigned __int8 *v334; // r14
  size_t v335; // rsi
  _BYTE *v336; // r15
  unsigned int v337; // ebx
  int v338; // r13d
  int v339; // r9d
  int v340; // r8d
  int v341; // eax
  int v342; // r9d
  int v343; // r10d
  int v344; // r8d
  int v345; // r11d
  int v346; // r10d
  unsigned int v347; // r11d
  int v348; // r10d
  int v349; // r11d
  int v350; // r10d
  int v351; // r11d
  int v352; // r10d
  int v353; // r11d
  unsigned int v354; // r10d
  int v355; // r11d
  int v356; // r10d
  unsigned int v357; // r11d
  int v358; // r10d
  int v359; // r11d
  int v360; // r10d
  int v361; // r11d
  int v362; // r10d
  int v363; // r11d
  int v364; // r10d
  int v365; // r11d
  unsigned int v366; // r10d
  unsigned int v367; // r11d
  int v368; // ecx
  unsigned int v369; // eax
  int v370; // r11d
  int v371; // ecx
  int v372; // r10d
  int v373; // r10d
  int v374; // r11d
  int v375; // r10d
  int v376; // r11d
  int v377; // r10d
  int v378; // r11d
  unsigned __int64 i; // rax
  int v380; // r15d
  HANDLE v381; // rax
  int v382; // r10d
  int v383; // r15d
  unsigned int v384; // r10d
  int v385; // r10d
  unsigned int v386; // r9d
  SIZE_T v387; // r9
  __int64 v388; // r11
  const void *v389; // rsi
  void *v390; // rax
  int v391; // r13d
  size_t v392; // r9
  LPVOID v393; // r11
  int *v394; // r9
  unsigned __int64 v395; // r11
  int v396; // eax
  unsigned __int64 v397; // r9
  unsigned int v398; // r10d
  HANDLE v399; // rax
  SIZE_T v400; // r13
  void *v401; // rsi
  HANDLE v402; // rax
  _QWORD *v403; // r13
  void *v404; // rsi
  HANDLE v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  _QWORD *v415; // rsi
  void *v416; // r13
  HANDLE v417; // rax
  void *v418; // r13
  HANDLE v419; // rax
  void *v420; // r13
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  __int64 v425; // r11
  int v426; // r9d
  int *v427; // rax
  LPVOID v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r9d
  _QWORD *v432; // rax
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  _DWORD *v437; // rax
  LPVOID v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r10d
  SIZE_T v442; // r11
  unsigned int *v443; // rcx
  unsigned int v444; // esi
  int v445; // r9d
  int v446; // r9d
  unsigned int *v447; // rax
  unsigned int v448; // esi
  unsigned int *v449; // rcx
  unsigned int v450; // r13d
  unsigned int v451; // r10d
  const void *v452; // r11
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  int v456; // ecx
  void *v457; // rsi
  HANDLE v458; // rax
  void *v459; // rsi
  HANDLE v460; // rax
  void *v461; // rsi
  HANDLE v462; // rax
  void *v463; // rsi
  HANDLE v464; // rax
  void *v465; // rsi
  HANDLE v466; // rax
  _OWORD *v467; // rax
  _OWORD *v468; // r13
  _OWORD *v469; // rcx
  HANDLE v470; // rax
  _QWORD *v471; // rax
  unsigned int v472; // r11d
  int v473; // eax
  unsigned int v474; // r11d
  int v475; // r9d
  int v476; // eax
  unsigned int v477; // r11d
  int v478; // r9d
  int v479; // eax
  int v480; // r9d
  unsigned int v481; // esi
  HANDLE v482; // rax
  void *v483; // rax
  _DWORD *v484; // r9
  int v485; // r11d
  int *v486; // rax
  int v487; // r11d
  unsigned int v488; // r11d
  int v489; // r9d
  int *v490; // r9
  unsigned __int64 v491; // r9
  int v492; // r10d
  unsigned int v493; // r11d
  _DWORD *v494; // r9
  int *v495; // rcx
  __int64 v496; // rdx
  unsigned int v497; // r11d
  int v498; // r9d
  int *v499; // r10
  unsigned __int64 v500; // r10
  unsigned int v501; // r9d
  int v502; // r11d
  _DWORD *v503; // r10
  _QWORD *v504; // rdx
  int *v505; // rcx
  unsigned int v506; // r11d
  int *v507; // r10
  unsigned __int64 v508; // r10
  unsigned int v509; // r9d
  int v510; // r11d
  _DWORD *v511; // r10
  _QWORD *v512; // rax
  unsigned int v513; // ecx
  unsigned int v514; // r9d
  int v515; // esi
  unsigned int v516; // r9d
  LPVOID v517; // r10
  unsigned int v518; // eax
  unsigned int v519; // esi
  HANDLE v520; // rax
  _DWORD *v521; // r13
  unsigned int v522; // r11d
  size_t v523; // rcx
  HANDLE v524; // rax
  int v525; // esi
  _QWORD *v526; // r13
  int v527; // esi
  unsigned __int64 v528; // rsi
  LPVOID v529; // rax
  unsigned __int8 *v530; // r9
  unsigned __int8 v531; // dl
  unsigned __int64 v532; // rcx
  SIZE_T v533; // rcx
  int v534; // r11d
  unsigned int v535; // r10d
  unsigned int v536; // eax
  int v537; // r11d
  char v538; // r10
  unsigned int v539; // edi
  int v540; // r8d
  int v541; // ecx
  unsigned int v542; // r11d
  unsigned int v543; // ecx
  unsigned int v544; // r8d
  _BYTE *v545; // rdi
  int v546; // ebx
  char v547; // r15
  char *v548; // rdi
  _BYTE *v549; // rdx
  int v550; // r13d
  unsigned __int8 *v551; // rcx
  unsigned int v552; // esi
  int v553; // r14d
  int v554; // r9d
  int v555; // r8d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  unsigned int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  unsigned int v566; // r11d
  int v567; // r10d
  unsigned int v568; // r11d
  unsigned int v569; // r10d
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
  int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  void *v589; // rcx
  unsigned int v590; // esi
  HANDLE v591; // rax
  _DWORD *v592; // rax
  _DWORD *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rax
  HANDLE v596; // rax
  _OWORD *v597; // rax
  HANDLE v598; // rax
  _QWORD *v599; // rax
  HANDLE v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  HANDLE v612; // rax
  const void **v613; // r13
  int v614; // esi
  int v615; // r9d
  int v616; // r9d
  unsigned int v617; // eax
  unsigned int v618; // ebx
  HANDLE v619; // rax
  _DWORD *v620; // rbx
  SIZE_T v621; // rcx
  SIZE_T v622; // rcx
  HANDLE v623; // rax
  int v624; // eax
  int v625; // ecx
  unsigned int v626; // eax
  int v627; // eax
  unsigned int v628; // r9d
  unsigned int *v629; // rcx
  int v630; // ebx
  unsigned int v631; // r13d
  int v632; // ebx
  SIZE_T v633; // rax
  unsigned int *v634; // rcx
  int v635; // ebx
  unsigned int v636; // r13d
  int v637; // r9d
  int v638; // ebx
  SIZE_T v639; // rax
  int v640; // r10d
  int v641; // r11d
  unsigned int v642; // eax
  unsigned int v643; // ebx
  HANDLE v644; // rax
  _DWORD *v645; // rax
  _DWORD *v646; // rbx
  signed int v647; // eax
  unsigned int v648; // edx
  FARPROC ProcAddress; // rax
  int v650; // eax
  int v651; // esi
  SIZE_T v652; // rcx
  _DWORD *v653; // r8
  unsigned int *v654; // r10
  SIZE_T v655; // rsi
  unsigned int *v656; // r8
  unsigned int v657; // r10d
  unsigned int *v658; // r11
  unsigned int v659; // r9d
  SIZE_T v660; // r13
  unsigned int v661; // r8d
  HANDLE v662; // rax
  _QWORD *v663; // rbx
  HANDLE v664; // rax
  void *v665; // rax
  HANDLE v666; // rax
  void *v667; // rax
  const void *v668; // rsi
  HANDLE v669; // rax
  void *v670; // rax
  void *v671; // r13
  HANDLE v672; // rax
  void *v673; // r13
  HANDLE v674; // rax
  void *v675; // r13
  HANDLE v676; // rax
  HANDLE v677; // rax
  SIZE_T *v678; // r13
  LPVOID *v679; // rbx
  HANDLE v680; // rax
  HANDLE v681; // rax
  HANDLE v682; // rax
  HANDLE v683; // rax
  DirectUI *v684; // rbx
  __int64 v685; // rsi
  unsigned __int64 v686; // rsi
  DirectUI *v687; // rax
  void *v688; // rdx
  DirectUI *v689; // r13
  unsigned __int8 *v690; // r9
  _BYTE *v691; // rbx
  unsigned int v692; // r11d
  int v693; // r10d
  unsigned int v694; // r8d
  char v695; // di
  int v696; // eax
  unsigned int v697; // ecx
  unsigned int v698; // r10d
  unsigned int v699; // r11d
  int v700; // eax
  int v701; // ecx
  int v702; // edi
  char v703; // dl
  _BYTE *v704; // r14
  unsigned __int8 *v705; // r15
  char *v706; // rbx
  int v707; // r13d
  unsigned int v708; // esi
  int v709; // r9d
  int v710; // r8d
  int v711; // eax
  unsigned int v712; // r9d
  int v713; // r10d
  int v714; // r8d
  int v715; // r11d
  int v716; // r10d
  unsigned int v717; // r11d
  int v718; // r10d
  int v719; // r11d
  unsigned int v720; // r10d
  int v721; // r11d
  unsigned int v722; // r10d
  int v723; // r11d
  unsigned int v724; // r10d
  int v725; // r11d
  unsigned int v726; // r10d
  unsigned int v727; // r11d
  int v728; // r10d
  int v729; // r11d
  int v730; // r10d
  int v731; // r11d
  int v732; // r10d
  int v733; // r11d
  unsigned int v734; // r10d
  int v735; // r11d
  unsigned int v736; // r10d
  unsigned int v737; // r11d
  int v738; // ecx
  unsigned int v739; // eax
  unsigned int v740; // r11d
  unsigned int v741; // ecx
  int v742; // r10d
  int v743; // r10d
  int v744; // r11d
  int v745; // r10d
  int v746; // r11d
  int v747; // r10d
  int v748; // r11d
  unsigned __int64 k; // rax
  int v750; // esi
  unsigned int v751; // edi
  HANDLE v752; // rax
  int v753; // esi
  unsigned int v754; // r10d
  __int64 v755; // r9
  __int64 v756; // r10
  const void *v757; // rbx
  SIZE_T v758; // r13
  void *v759; // rdi
  SIZE_T v760; // r9
  LPVOID v761; // r11
  int *v762; // r9
  unsigned __int64 v763; // r11
  int v764; // eax
  unsigned __int64 v765; // r9
  unsigned int v766; // r10d
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  _QWORD *v770; // r13
  void *v771; // rbx
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  _QWORD *v782; // rbx
  void *v783; // rdi
  HANDLE v784; // rax
  void *v785; // rdi
  HANDLE v786; // rax
  void *v787; // rdi
  HANDLE v788; // rax
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  unsigned int *v792; // rbx
  unsigned int v793; // r9d
  int v794; // r10d
  __int64 v795; // r11
  int *v796; // rax
  int v797; // r9d
  int v798; // r9d
  _QWORD *v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  HANDLE v806; // rax
  unsigned int v807; // ebx
  HWND v808; // rax
  __int64 v809; // [rsp+48h] [rbp-C0h] BYREF
  void *v810; // [rsp+50h] [rbp-B8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  int v812; // [rsp+60h] [rbp-A8h]
  unsigned int v813; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v814; // [rsp+68h] [rbp-A0h]
  size_t v815; // [rsp+70h] [rbp-98h] BYREF
  size_t Size; // [rsp+78h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-88h]
  int v818; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v819; // [rsp+8Ch] [rbp-7Ch] BYREF
  LPVOID v820; // [rsp+90h] [rbp-78h] BYREF
  void *v821; // [rsp+98h] [rbp-70h] BYREF
  size_t v822; // [rsp+A0h] [rbp-68h] BYREF
  void *v823; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v825; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v826; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v827; // [rsp+C8h] [rbp-40h]
  unsigned int v828; // [rsp+CCh] [rbp-3Ch]
  int v829; // [rsp+D0h] [rbp-38h]
  LPVOID v830; // [rsp+D8h] [rbp-30h] BYREF
  int v831; // [rsp+E0h] [rbp-28h]
  unsigned int v832; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v833; // [rsp+E8h] [rbp-20h] BYREF
  int v834; // [rsp+ECh] [rbp-1Ch]
  LPVOID v835; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v836; // [rsp+F8h] [rbp-10h] BYREF
  int *v837; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v838[2]; // [rsp+108h] [rbp+0h]
  int v839; // [rsp+118h] [rbp+10h]
  LPVOID v840; // [rsp+120h] [rbp+18h]
  LPVOID v841; // [rsp+128h] [rbp+20h]
  unsigned int v842; // [rsp+130h] [rbp+28h]
  int v843; // [rsp+134h] [rbp+2Ch]
  int v844; // [rsp+138h] [rbp+30h]
  unsigned int v845; // [rsp+140h] [rbp+38h]
  unsigned int v846; // [rsp+148h] [rbp+40h]
  int v847; // [rsp+14Ch] [rbp+44h]
  int v848; // [rsp+150h] [rbp+48h]
  LPVOID v849; // [rsp+158h] [rbp+50h]
  int v850; // [rsp+160h] [rbp+58h]
  unsigned int v851; // [rsp+164h] [rbp+5Ch]
  unsigned int v852; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v853; // [rsp+16Ch] [rbp+64h]
  int v854; // [rsp+170h] [rbp+68h]
  unsigned int v855; // [rsp+174h] [rbp+6Ch]
  unsigned int v856; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v857; // [rsp+17Ch] [rbp+74h]
  DirectUI *v858; // [rsp+180h] [rbp+78h]
  DirectUI *v859; // [rsp+188h] [rbp+80h]
  unsigned int v860; // [rsp+190h] [rbp+88h]
  unsigned int v861; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v862; // [rsp+198h] [rbp+90h]
  unsigned int v863; // [rsp+19Ch] [rbp+94h]
  unsigned int v864; // [rsp+1A0h] [rbp+98h]
  unsigned int v865; // [rsp+1A4h] [rbp+9Ch]
  int v866; // [rsp+1A8h] [rbp+A0h]
  unsigned int v867; // [rsp+1ACh] [rbp+A4h] BYREF
  unsigned int v868; // [rsp+1B0h] [rbp+A8h]
  LPVOID v869; // [rsp+1B8h] [rbp+B0h]
  LPVOID v870; // [rsp+1C0h] [rbp+B8h]
  LPVOID v871[2]; // [rsp+1C8h] [rbp+C0h]
  int v872; // [rsp+1D8h] [rbp+D0h]
  unsigned int v873; // [rsp+1DCh] [rbp+D4h]
  int v874; // [rsp+1E0h] [rbp+D8h]
  int v875; // [rsp+1E8h] [rbp+E0h]
  int v876; // [rsp+1ECh] [rbp+E4h]
  int v877; // [rsp+1F0h] [rbp+E8h]
  int v878; // [rsp+1F4h] [rbp+ECh]
  int v879; // [rsp+1F8h] [rbp+F0h]
  int *v880; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID lpMem; // [rsp+208h] [rbp+100h]
  int v882; // [rsp+210h] [rbp+108h]
  int v883; // [rsp+218h] [rbp+110h]
  LPVOID v884; // [rsp+220h] [rbp+118h]
  int v885; // [rsp+228h] [rbp+120h]
  int v886; // [rsp+22Ch] [rbp+124h]
  unsigned int v887; // [rsp+230h] [rbp+128h]
  int v888; // [rsp+234h] [rbp+12Ch]
  int v889; // [rsp+238h] [rbp+130h]
  int v890; // [rsp+23Ch] [rbp+134h]
  int v891; // [rsp+240h] [rbp+138h]
  int v892; // [rsp+244h] [rbp+13Ch]
  unsigned int v893; // [rsp+248h] [rbp+140h]
  HWND hWnd; // [rsp+250h] [rbp+148h]
  void *v895; // [rsp+258h] [rbp+150h]
  unsigned __int64 v896; // [rsp+260h] [rbp+158h]
  int v897; // [rsp+268h] [rbp+160h]
  int v898; // [rsp+26Ch] [rbp+164h]
  unsigned int v899; // [rsp+270h] [rbp+168h]
  SIZE_T v900; // [rsp+278h] [rbp+170h]
  SIZE_T v901; // [rsp+280h] [rbp+178h]
  int v902; // [rsp+288h] [rbp+180h]
  int v903; // [rsp+28Ch] [rbp+184h]
  HMODULE hModule; // [rsp+290h] [rbp+188h] BYREF
  _OWORD *v905; // [rsp+298h] [rbp+190h]
  _QWORD *v906; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v907; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v908; // [rsp+2B0h] [rbp+1A8h]
  SIZE_T v909; // [rsp+2B8h] [rbp+1B0h]
  SIZE_T v910; // [rsp+2C0h] [rbp+1B8h]
  HMODULE phModule; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v912; // [rsp+2D0h] [rbp+1C8h]
  int *v913; // [rsp+2D8h] [rbp+1D0h]
  _QWORD *v914; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v915; // [rsp+2E8h] [rbp+1E0h]
  SIZE_T v916; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v917; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v918; // [rsp+300h] [rbp+1F8h]
  __int64 v919; // [rsp+308h] [rbp+200h]
  _OWORD *v920; // [rsp+310h] [rbp+208h]
  _QWORD *v921; // [rsp+318h] [rbp+210h]
  unsigned __int64 v922; // [rsp+320h] [rbp+218h]
  unsigned __int64 v923; // [rsp+328h] [rbp+220h]
  unsigned __int64 v924; // [rsp+330h] [rbp+228h]
  _QWORD v925[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v926; // [rsp+348h] [rbp+240h]
  unsigned __int64 v927; // [rsp+34Ch] [rbp+244h]
  _QWORD v928[2]; // [rsp+358h] [rbp+250h] BYREF
  int v929; // [rsp+368h] [rbp+260h]
  unsigned __int64 v930; // [rsp+36Ch] [rbp+264h]
  __int64 *v931; // [rsp+378h] [rbp+270h]
  __int64 v932; // [rsp+380h] [rbp+278h]
  _OWORD *v933; // [rsp+388h] [rbp+280h]
  __int64 v934; // [rsp+390h] [rbp+288h]
  size_t v935; // [rsp+398h] [rbp+290h]
  __int64 *v936; // [rsp+3A0h] [rbp+298h]
  __int64 v937; // [rsp+3A8h] [rbp+2A0h]
  _OWORD *v938; // [rsp+3B0h] [rbp+2A8h]
  __int64 v939; // [rsp+3B8h] [rbp+2B0h]
  int *v940; // [rsp+3C0h] [rbp+2B8h]
  _QWORD *v941; // [rsp+3C8h] [rbp+2C0h]
  __int64 v942; // [rsp+3D0h] [rbp+2C8h]
  SIZE_T v943; // [rsp+3D8h] [rbp+2D0h]
  LARGE_INTEGER FileSize; // [rsp+3E0h] [rbp+2D8h] BYREF
  LPCWSTR lpFileName; // [rsp+3E8h] [rbp+2E0h] BYREF
  SIZE_T j; // [rsp+3F0h] [rbp+2E8h] BYREF
  LPVOID v947; // [rsp+3F8h] [rbp+2F0h]
  int v948; // [rsp+400h] [rbp+2F8h]
  DWORD NumberOfBytesRead; // [rsp+404h] [rbp+2FCh] BYREF
  WPARAM wParam[2]; // [rsp+408h] [rbp+300h] BYREF
  WCHAR Buffer[264]; // [rsp+418h] [rbp+310h] BYREF

  hWnd = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    v6 = 0;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_1014;
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v8 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v9 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v10 = v9;
        if ( v9 )
        {
          if ( ReadFile(v8, v9, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v10[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v3, 101);
            wParam[0] = 2LL;
            v12 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v12, 0x461u, (WPARAM)wParam, (LPARAM)v10);
            v6 = 1;
          }
          LocalFree(v10);
        }
      }
      CloseHandle(v8);
    }
    EulaFreeBuffer(lpFileName);
    if ( !v6 )
    {
LABEL_1014:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_1015:
      v808 = GetDlgItem(v3, 1);
      SetFocus(v808);
      return 0LL;
    }
    v880 = 0LL;
    v839 = 0;
    v863 = 0;
    v835 = 0LL;
    v854 = 0;
    v862 = 0;
    v895 = LocalAlloc(0x40u, 4uLL);
    v13 = v895;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v835);
    if ( !v13 )
    {
      v835 = 0LL;
      v14 = -2147024882;
LABEL_996:
      v807 = v842;
LABEL_997:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v835);
      if ( v14 >= 0 )
      {
        if ( v807 == 4 )
        {
          v948 = *v880;
          goto LABEL_1010;
        }
      }
      else
      {
        switch ( v14 )
        {
          case -805306316:
            v14 = -1073418222;
LABEL_1000:
            v839 = v14;
LABEL_1010:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v880);
            if ( v839 >= 0 && v948 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
              SetWindowTextW(v3, Buffer);
            goto LABEL_1015;
          case -805306139:
          case -1073425151:
            v14 = -1073418201;
            break;
          case -805306306:
            v14 = -1073418200;
            goto LABEL_1000;
        }
        if ( v14 != -2147024774 )
          goto LABEL_1000;
      }
      v839 = -1073418210;
      goto LABEL_1010;
    }
    v835 = v13;
    v840 = 0LL;
    *(_OWORD *)v838 = 0LL;
    v905 = &unk_1806FFBE0;
    v836 = 0LL;
    Src = 0LL;
    v866 = 0;
    v834 = 0;
    ProcessHeap = GetProcessHeap();
    v819 = -1;
    v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v14 = -1073741801;
    if ( !v16 )
      goto LABEL_595;
    v17 = v905;
    v840 = v16;
    *v16 = *v905;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    v16[7] = v17[7];
    v16[8] = v17[8];
    v16[9] = v17[9];
    v906 = &unk_1806FFB28;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    v826 = (SIZE_T)v19;
    if ( !v19 )
      goto LABEL_595;
    v836 = (SIZE_T)v19;
    *v19 = *v906;
    v896 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v20 = RtlUIntAdd(4u, 4, (unsigned int *)&v809);
    v21 = v829;
    v14 = v20;
    LODWORD(v810) = v20;
    if ( v20 >= 0 )
      v21 = v809;
    v829 = v21;
    if ( v20 < 0 )
      goto LABEL_596;
    v22 = RtlUIntAdd(0, v21, (unsigned int *)&dwBytes);
    v14 = v22 | 0x10000000;
    LODWORD(v810) = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_596;
    v24 = RtlUIntAdd(v23, 160, (unsigned int *)&v809);
    LODWORD(v810) = v24;
    v14 = v24;
    if ( v24 >= 0 )
      v25 = v809;
    v829 = v25;
    if ( v24 < 0 )
      goto LABEL_596;
    v26 = RtlUIntAdd(dwBytes, v25, (unsigned int *)&dwBytes);
    v14 = v28 | v26;
    LODWORD(v810) = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_596;
    v29 = RtlUIntAdd(v27, 8, (unsigned int *)&v809);
    LODWORD(v810) = v29;
    v14 = v29;
    if ( v29 >= 0 )
      v30 = v809;
    v829 = v30;
    if ( v29 < 0 )
      goto LABEL_596;
    v31 = RtlUIntAdd(dwBytes, v30, (unsigned int *)&dwBytes);
    v14 = v33 | v31;
    LODWORD(v810) = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_596;
    v34 = RtlUIntAdd(v32, 8, (unsigned int *)&v809);
    LODWORD(v810) = v34;
    v14 = v34;
    if ( v34 >= 0 )
      v35 = v809;
    v829 = v35;
    if ( v34 < 0 )
      goto LABEL_596;
    v36 = RtlUIntAdd(dwBytes, v35, (unsigned int *)&dwBytes);
    v14 = v38 | v36;
    LODWORD(v810) = v38 | v36;
    if ( (v38 | v36) < 0 )
      goto LABEL_596;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v37, &pcchLength) < 0 )
    {
LABEL_37:
      v14 = -1073741762;
LABEL_595:
      LODWORD(v810) = v14;
      goto LABEL_596;
    }
    v40 = RtlUIntAdd(v39, 2 * ((int)pcchLength + 1), (unsigned int *)&v809);
    LODWORD(v810) = v40;
    v14 = v40;
    if ( v40 >= 0 )
      v41 = v809;
    v829 = v41;
    if ( v40 < 0 )
      goto LABEL_596;
    v42 = RtlUIntAdd(dwBytes, v41, (unsigned int *)&dwBytes);
    v14 = v42 | 0x10000000;
    LODWORD(v810) = v42 | 0x10000000;
    if ( v42 < 0 )
      goto LABEL_596;
    v44 = RtlUIntAdd(v43, v43, (unsigned int *)&v809);
    LODWORD(v810) = v44;
    v14 = v44;
    if ( v44 >= 0 )
      v45 = v809;
    v829 = v45;
    if ( v44 < 0 )
      goto LABEL_596;
    v46 = RtlUIntAdd(dwBytes, v45, (unsigned int *)&dwBytes);
    v14 = v48 | v46;
    LODWORD(v810) = v48 | v46;
    if ( (v48 | v46) < 0 )
      goto LABEL_596;
    v49 = RtlUIntAdd(v47, v47, (unsigned int *)&v809);
    LODWORD(v810) = v49;
    v14 = v49;
    if ( v49 >= 0 )
      v50 = v809;
    v829 = v50;
    if ( v49 < 0 )
      goto LABEL_596;
    v51 = RtlUIntAdd(dwBytes, v50, (unsigned int *)&dwBytes);
    v14 = v52 | v51;
    LODWORD(v810) = v52 | v51;
    if ( (v52 | v51) < 0 )
      goto LABEL_596;
    HIDWORD(Size) = dwBytes;
    v53 = dwBytes;
    v54 = GetProcessHeap();
    v55 = HeapAlloc(v54, 8u, v53);
    if ( !v55 )
    {
      v14 = -1073741801;
      goto LABEL_595;
    }
    Src = v55;
    LODWORD(Size) = 0;
    v882 = 0;
    v14 = RtlULongLongAdd((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v821);
    LODWORD(v810) = v14;
    if ( v14 < 0 )
      goto LABEL_596;
    if ( v56 + 2 > (unsigned int *)((char *)v56 + HIDWORD(Size)) )
    {
LABEL_54:
      v14 = -1073741789;
      goto LABEL_595;
    }
    v58 = v821;
    *v56 = v57;
    *v58 = v882;
    v59 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v63 = (int *)Src;
      v815 = (size_t)Src;
      if ( v59 )
      {
        while ( 1 )
        {
          v64 = RtlUIntAdd(4u, *v63, (unsigned int *)&v809);
          LODWORD(v810) = v64;
          v14 = v64;
          if ( v64 >= 0 )
            v66 = v809;
          v843 = v66;
          if ( v64 < 0 )
            break;
          LODWORD(v810) = RtlULongLongAdd(v65, v66, &v815);
          v14 = (int)v810;
          if ( (int)v810 < 0 )
            break;
          v63 = (int *)v815;
          if ( v67 + 1 >= (unsigned int)Size )
            goto LABEL_67;
        }
        v61 = 4;
      }
      else
      {
LABEL_67:
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v63, 4LL, (unsigned __int64 *)&v821);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          if ( v68 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_54;
          v69 = v821;
          v70 = v61 + 124;
          *v68 = 160;
          *v69 = *v16;
          v69[1] = v16[1];
          v69[2] = v16[2];
          v69[3] = v16[3];
          v69[4] = v16[4];
          v69[5] = v16[5];
          v69[6] = v16[6];
          *(_OWORD *)((char *)v69 + v70 - 16) = v16[7];
          *(_OWORD *)((char *)v69 + v70) = *(_OWORD *)((char *)v16 + v70);
          *(_OWORD *)((char *)v69 + v70 + 16) = *(_OWORD *)((char *)v16 + v70 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v60 = RtlUIntAdd(v57, 160, (unsigned int *)&v809);
      v62 = v843;
      v14 = v60;
      LODWORD(v810) = v60;
      if ( v60 >= 0 )
        v62 = v809;
      v843 = v62;
      if ( v60 >= 0 )
      {
        LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v62, (unsigned int *)&Size + 1);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_72;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
LABEL_72:
    if ( Src )
    {
      v74 = (int *)Src;
      v815 = (size_t)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v75 = RtlUIntAdd(4u, *v74, (unsigned int *)&v809);
          LODWORD(v810) = v75;
          v14 = v75;
          if ( v75 >= 0 )
            v78 = v809;
          v844 = v78;
          if ( v75 < 0 )
            break;
          LODWORD(v810) = RtlULongLongAdd(v77, v78, &v815);
          v14 = (int)v810;
          if ( (int)v810 < 0 )
          {
            v72 = 4;
            goto LABEL_89;
          }
          v74 = (int *)v815;
          if ( v79 + 1 >= (unsigned int)Size )
            goto LABEL_84;
        }
        v72 = v76;
      }
      else
      {
LABEL_84:
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v74, 4LL, (unsigned __int64 *)&v821);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          if ( v80 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_54;
          v81 = (_QWORD *)v826;
          v82 = v821;
          *v80 = 8;
          *v82 = *v81;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v71 = RtlUIntAdd(v61, 8, (unsigned int *)&v809);
      v73 = v844;
      v14 = v71;
      LODWORD(v810) = v71;
      if ( v71 >= 0 )
        v73 = v809;
      v844 = v73;
      if ( v71 >= 0 )
      {
        LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v73, (unsigned int *)&Size + 1);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_90;
        }
      }
    }
LABEL_89:
    if ( v14 < 0 )
      goto LABEL_596;
LABEL_90:
    v907 = v896;
    if ( Src )
    {
      v85 = (int *)Src;
      v815 = (size_t)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v86 = RtlUIntAdd(4u, *v85, (unsigned int *)&v809);
          LODWORD(v810) = v86;
          v14 = v86;
          if ( v86 >= 0 )
            v88 = v809;
          v846 = v88;
          if ( v86 < 0 )
            break;
          LODWORD(v810) = RtlULongLongAdd(v87, v88, &v815);
          v14 = (int)v810;
          if ( (int)v810 < 0 )
            break;
          v85 = (int *)v815;
          if ( v89 + 1 >= (unsigned int)Size )
            goto LABEL_102;
        }
      }
      else
      {
LABEL_102:
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v821);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          if ( v90 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_54;
          v91 = v821;
          *v90 = 8;
          *v91 = v907;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v83 = RtlUIntAdd(v72, 8, (unsigned int *)&v809);
      v84 = v846;
      v14 = v83;
      LODWORD(v810) = v83;
      if ( v83 >= 0 )
        v84 = (unsigned int)v809;
      v846 = v84;
      if ( v83 >= 0 )
      {
        LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_106;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
LABEL_106:
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v84, &v815) < 0 )
      goto LABEL_37;
    LODWORD(v810) = RtlULongLongAdd(v815, 1LL, &v815);
    v14 = (int)v810;
    if ( (int)v810 >= 0 )
    {
      if ( 2 * (_DWORD)v815 )
      {
        if ( Src )
        {
          v94 = 0;
          v95 = (int *)Src;
          v815 = (size_t)Src;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v96 = RtlUIntAdd(4u, *v95, (unsigned int *)&v809);
              LODWORD(v810) = v96;
              v14 = v96;
              if ( v96 >= 0 )
                v98 = v809;
              v847 = v98;
              if ( v96 < 0 )
                break;
              LODWORD(v810) = RtlULongLongAdd(v97, v98, &v815);
              v14 = (int)v810;
              if ( (int)v810 < 0 )
                break;
              v95 = (int *)v815;
              if ( ++v94 >= (unsigned int)Size )
                goto LABEL_121;
            }
          }
          else
          {
LABEL_121:
            LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v821);
            v14 = (int)v810;
            if ( (int)v810 >= 0 )
            {
              if ( (char *)v99 + v100 + 4 <= (char *)Src + HIDWORD(Size) )
              {
                v101 = v821;
                *v99 = v100;
                memcpy_0(v101, L"Security-SPP-AllowBrandingOverride", (unsigned int)v100);
                LODWORD(Size) = Size + 1;
              }
              else
              {
                v14 = -1073741789;
                LODWORD(v810) = -1073741789;
              }
            }
          }
        }
        else
        {
          v92 = RtlUIntAdd(4u, 2 * (int)v815, (unsigned int *)&v809);
          v93 = v847;
          v14 = v92;
          LODWORD(v810) = v92;
          if ( v92 >= 0 )
            v93 = v809;
          v847 = v93;
          if ( v92 >= 0 )
          {
            LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v93, (unsigned int *)&Size + 1);
            v14 = (int)v810;
            if ( (int)v810 >= 0 )
            {
              LODWORD(Size) = Size + 1;
              v14 = 0;
              LODWORD(v810) = 0;
            }
          }
        }
      }
      else
      {
        v14 = -1073741811;
        LODWORD(v810) = -1073741811;
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
    v883 = v854;
    if ( Src )
    {
      v105 = (int *)Src;
      v815 = (size_t)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v106 = RtlUIntAdd(4u, *v105, (unsigned int *)&v809);
          LODWORD(v810) = v106;
          v14 = v106;
          if ( v106 >= 0 )
            v108 = v809;
          v848 = v108;
          if ( v106 < 0 )
            break;
          LODWORD(v810) = RtlULongLongAdd(v107, v108, &v815);
          v14 = (int)v810;
          if ( (int)v810 < 0 )
            break;
          v105 = (int *)v815;
          if ( v109 + 1 >= (unsigned int)Size )
            goto LABEL_139;
        }
        v103 = 4;
      }
      else
      {
LABEL_139:
        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v105, 4LL, (unsigned __int64 *)&v821);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          if ( v110 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_158;
          v111 = v821;
          *v110 = v103;
          *v111 = v883;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v102 = RtlUIntAdd(4u, 4, (unsigned int *)&v809);
      v104 = v848;
      v14 = v102;
      LODWORD(v810) = v102;
      if ( v102 >= 0 )
        v104 = v809;
      v848 = v104;
      if ( v102 >= 0 )
      {
        LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v104, (unsigned int *)&Size + 1);
        v14 = (int)v810;
        if ( (int)v810 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_144:
          v845 = v103;
          if ( !Src )
          {
            v112 = RtlUIntAdd(v103, v103, (unsigned int *)&v809);
            v114 = v850;
            v14 = v112;
            LODWORD(v810) = v112;
            if ( v112 >= 0 )
              v114 = v809;
            v850 = v114;
            if ( v112 >= 0 )
            {
              LODWORD(v810) = RtlUIntAdd(HIDWORD(Size), v114, (unsigned int *)&Size + 1);
              v14 = (int)v810;
              if ( (int)v810 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_163;
              }
            }
LABEL_162:
            if ( v14 < 0 )
              goto LABEL_596;
LABEL_163:
            v123 = RtlUIntAdd(v113, v113, (unsigned int *)&v809);
            v125 = v831;
            v14 = v123;
            LODWORD(v810) = v123;
            if ( v123 >= 0 )
              v125 = v809;
            v831 = v125;
            if ( v123 < 0 )
              goto LABEL_188;
            LODWORD(dwBytes) = v125;
            v126 = RtlUIntAdd(v124, 8, (unsigned int *)&v809);
            LODWORD(v810) = v126;
            v128 = v127;
            v14 = v126;
            if ( v126 >= 0 )
              v128 = v809;
            v831 = v128;
            if ( v126 < 0 )
              goto LABEL_188;
            LODWORD(v810) = RtlUIntAdd(v127, v128, (unsigned int *)&dwBytes);
            v14 = (int)v810;
            if ( (int)v810 < 0 )
              goto LABEL_188;
            v130 = RtlUIntAdd(v129, v129, (unsigned int *)&v809);
            LODWORD(v810) = v130;
            v14 = v130;
            if ( v130 >= 0 )
              v131 = v809;
            v831 = v131;
            if ( v130 < 0 )
              goto LABEL_188;
            LODWORD(v810) = RtlUIntAdd(dwBytes, v131, (unsigned int *)&dwBytes);
            v14 = (int)v810;
            if ( (int)v810 < 0 )
              goto LABEL_188;
            v133 = RtlUIntAdd(v132, v132, (unsigned int *)&v809);
            LODWORD(v810) = v133;
            v14 = v133;
            if ( v133 >= 0 )
              v134 = v809;
            v831 = v134;
            if ( v133 < 0 )
              goto LABEL_188;
            LODWORD(v810) = RtlUIntAdd(dwBytes, v134, (unsigned int *)&dwBytes);
            v14 = (int)v810;
            if ( (int)v810 < 0 )
              goto LABEL_188;
            v136 = RtlUIntAdd(v135, v135, (unsigned int *)&v809);
            LODWORD(v810) = v136;
            v14 = v136;
            if ( v136 >= 0 )
              v137 = v809;
            v831 = v137;
            if ( v136 < 0 )
              goto LABEL_188;
            LODWORD(v810) = RtlUIntAdd(dwBytes, v137, (unsigned int *)&dwBytes);
            v14 = (int)v810;
            if ( (int)v810 < 0 )
              goto LABEL_188;
            v139 = RtlUIntAdd(v138, v138, (unsigned int *)&v809);
            LODWORD(v810) = v139;
            v14 = v139;
            if ( v139 >= 0 )
              v140 = v809;
            v831 = v140;
            if ( v139 < 0 )
            {
LABEL_188:
              v141 = v845;
            }
            else
            {
              v14 = RtlUIntAdd(dwBytes, v140, (unsigned int *)&dwBytes);
              LODWORD(v810) = v14;
              v141 = v845;
              if ( v14 >= 0 )
                v141 = dwBytes;
            }
            LODWORD(v814) = v141;
            if ( v14 < 0 )
              goto LABEL_596;
            v830 = 0LL;
            v813 = 0;
            v869 = 0LL;
            v849 = 0LL;
            v818 = 0;
            v841 = 0LL;
            v827 = 0;
            v815 = 0LL;
            v825 = 0LL;
            v853 = 0;
            v908 = __rdtsc();
            v832 = 8;
            v144 = RtlUIntAdd(8u, SHIDWORD(Size), &v832);
            if ( v144 >= 0 )
            {
              v145 = (v832 + 7) & 0xFFFFFFF8;
              if ( v145 >= v832 )
              {
                v832 = (v832 + 7) & 0xFFFFFFF8;
                v146 = v145;
                v147 = GetProcessHeap();
                v148 = HeapAlloc(v147, 8u, v146);
                if ( v148 )
                {
                  j = (SIZE_T)v148;
                  *v148 = Size;
                  v144 = RtlULongLongAdd((unsigned __int64)v148, 4LL, &j);
                  if ( v144 < 0
                    || (v150 = j, *(_DWORD *)j = HIDWORD(Size), v144 = RtlULongLongAdd(v150, v149, &j), v144 < 0) )
                  {
                    v143 = 0LL;
                    v142 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v148 + v832 - 8) = v908;
                    memcpy_0((void *)j, Src, HIDWORD(Size));
                    v142 = v832;
                    v143 = v148;
                    v830 = v148;
                    v148 = 0LL;
                    v813 = v832;
                  }
                  if ( v148 )
                  {
                    v151 = GetProcessHeap();
                    HeapFree(v151, 0, v148);
                    v142 = v813;
                    v143 = v830;
                  }
                }
                else
                {
                  v144 = -1073741801;
                  v142 = 0;
                  v143 = 0LL;
                }
              }
              else
              {
                v144 = -1073741675;
              }
            }
            v14 = v144 | 0x10000000;
            LODWORD(v810) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            lpMem = 0LL;
            v152 = 0LL;
            if ( v143 )
            {
              v154 = v142;
              v826 = v142;
              if ( v142 && (j = v142 + 8LL, v155 = DirectUI::HAlloc((DirectUI *)j), (v810 = v155) != 0LL) )
              {
                v156 = (unsigned __int8 *)v830;
                v157 = 0;
                LOBYTE(v812) = 0;
                v158 = 0LL;
                if ( v154 )
                {
                  do
                    v157 ^= *((_BYTE *)v830 + v158++);
                  while ( v158 < v154 );
                  LOBYTE(v812) = v157;
                }
                v159 = v155;
                v947 = (LPVOID)0xC81ECB17B1B54A58LL;
                v813 = 0;
                v160 = -1;
                LODWORD(dwBytes) = 0;
                v161 = 0;
                v162 = v154 & 7;
                if ( (v154 & 7) != 0 )
                {
                  LODWORD(dwBytes) = 0;
                  v813 = 0;
                  v163 = 0;
                  v164 = 56;
                  v165 = 0;
                  do
                  {
                    v166 = *v156++;
                    if ( v163 >= 4 )
                    {
                      v167 = (v166 << v164) | v813;
                      v813 = v167;
                    }
                    else
                    {
                      v167 = v813;
                      v165 |= v166 << (v164 - 32);
                    }
                    ++v163;
                    v164 -= 8;
                  }
                  while ( v163 < (int)v162 );
                  LODWORD(dwBytes) = v165;
                  v161 = v165 ^ 0xB17A307A;
                  v168 = v167 ^ 0x42F6B18D;
                  v169 = v165 ^ 0xB17A307A;
                  v170 = v168;
                  if ( (v154 & 7) != 0 )
                  {
                    v171 = 0;
                    do
                    {
                      pcchLength = (size_t)(v159 + 1);
                      if ( v171 >= 4 )
                      {
                        v170 = __ROL4__(v170, 8);
                        v172 = v170;
                      }
                      else
                      {
                        v169 = __ROL4__(v169, 8);
                        v172 = v169;
                      }
                      *v159 = v172;
                      ++v171;
                      v159 = (_BYTE *)pcchLength;
                    }
                    while ( v171 < (int)v162 );
                  }
                  if ( v162 <= 4 )
                  {
                    v160 = 0;
                    if ( v162 < 4 )
                      v161 = v161 >> (8 * (4 - v162)) << (8 * (4 - v162));
                  }
                  else
                  {
                    v160 = v168 >> (8 * (8 - v162)) << (8 * (8 - v162));
                  }
                }
                pcchLength = v154 >> 3;
                if ( v154 >> 3 )
                {
                  v173 = v159 + 7;
                  v174 = pcchLength;
                  v175 = v156 + 2;
                  v176 = v813;
                  v177 = dwBytes;
                  v178 = WORD2(v947);
                  LODWORD(v809) = WORD1(v947);
                  do
                  {
                    v179 = v175[1] | ((*v175 | ((*(v175 - 1) | (*(v175 - 2) << 8)) << 8)) << 8);
                    v180 = v175[5] | ((v175[4] | ((v175[3] | (v175[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v175 + 8);
                    v181 = v180 ^ v160;
                    v182 = HIDWORD(v947) ^ v179 ^ (v181 - 19032) ^ v161;
                    v183 = (__ROR4__(v182, 7) + WORD1(v947) * __ROR4__(HIDWORD(v947) ^ v182, 15)) ^ v181;
                    v184 = (v178 * __ROR4__(v183 - 1313519016, 9) - __ROR4__(v183, 10)) ^ v182;
                    v185 = (__ROL4__(v184, 5) + HIWORD(v947) * __ROL4__(v184 ^ v178, 4)) ^ v183;
                    v186 = (HIDWORD(v947) - (v185 ^ 0xB1B54A58)) ^ v184;
                    v187 = (WORD1(v947) * (v186 - 19032) - (v186 >> 6)) ^ v185;
                    v188 = (19032 * (v178 ^ __ROR4__(v187, 15))) ^ v186;
                    v189 = (v178 * (HIWORD(v947) + __ROR4__(~v188, 3))) ^ v187;
                    v190 = (v189 - 19032 - HIDWORD(v947)) ^ v188;
                    v191 = (v809 * (v190 ^ HIWORD(v947))) ^ __ROR4__(v190, 10) ^ v189;
                    v192 = __ROR4__(v191, 3) ^ (v178 * __ROL4__(v191 ^ 0x4A58, 6)) ^ v190;
                    v193 = (19032 * (__ROR4__(v192, 15) - HIWORD(v947))) ^ v191;
                    v194 = (v193 >> 15) ^ (19032 * __ROL4__(v193 - v178, 3)) ^ (v193 >> 1) ^ (19032
                                                                                            * (v193 ^ HIWORD(v947))) ^ v192;
                    v195 = (WORD1(v947) * (v194 - v178) - (v194 >> 13)) ^ v193;
                    v196 = __ROR4__(v195, 11) ^ (v178 * __ROR4__(-1313519016 - v195, 9)) ^ v194;
                    v197 = (v196 + 1313519016 - HIWORD(v947)) ^ v195;
                    v198 = (19032 * (v197 ^ WORD1(v947)) - __ROR4__(v197, 7)) ^ v196;
                    v199 = (WORD1(v947) * __ROL4__(v198 ^ HIWORD(v947), 4) - __ROR4__(v198, 16)) ^ v197;
                    v200 = (__ROR4__(v199, 4) + v178 * __ROR4__(-1313519016 - v199, 10)) ^ v198;
                    v201 = __ROR4__(v200, 9) ^ (HIWORD(v947) * __ROR4__(v200 + 1313519016, 4)) ^ v199;
                    v202 = (19032 * __ROL4__(HIDWORD(v947) ^ v201, 8) - __ROL4__(v201, 2)) ^ v200;
                    v203 = (WORD1(v947) * __ROR4__(HIDWORD(v947) - v202, 11) - __ROR4__(v202, 12)) ^ v201;
                    v204 = (v203 >> 8) ^ (v178 * (v203 ^ WORD1(v947))) ^ v202;
                    v175 += 8;
                    v205 = v204 ^ v203 ^ 0xB1B54A58;
                    v206 = v177 ^ v204;
                    v207 = HIDWORD(v947) ^ v205;
                    v177 = v179;
                    *(v173 - 4) = v206;
                    v208 = v176 ^ v207;
                    *v173 = v208;
                    v176 = v180;
                    v209 = __ROR4__(v206, 8);
                    *(v173 - 5) = v209;
                    v173 += 8;
                    v210 = __ROR4__(v208, 8);
                    *(v173 - 9) = v210;
                    v211 = __ROR4__(v209, 8);
                    *(v173 - 14) = v211;
                    v212 = __ROR4__(v210, 8);
                    *(v173 - 10) = v212;
                    v213 = __ROR4__(v211, 8);
                    v214 = __ROR4__(v212, 8);
                    *(v173 - 15) = v213;
                    *(v173 - 11) = v214;
                    v160 = __ROR4__(v214, 8);
                    v161 = __ROR4__(v213, 8);
                    --v174;
                  }
                  while ( v174 );
                  v157 = v812;
                  v154 = v826;
                  v152 = 0LL;
                }
                v215 = v810;
                *(_QWORD *)((char *)v810 + v154) = v157;
                lpMem = v215;
                v943 = v154 + 8;
                v931 = &qword_1806FFB30;
                v932 = 8LL;
                v934 = 160LL;
                v933 = xmmword_1806FFB40;
                v216 = GetProcessHeap();
                v217 = HeapAlloc(v216, 8u, 0x30uLL);
                if ( v217 )
                {
                  *(_DWORD *)v217 = j;
                  v218 = GetProcessHeap();
                  v219 = HeapAlloc(v218, 8u, (unsigned int)j);
                  if ( !v219 )
                    goto LABEL_232;
                  v217[1] = v219;
                  memcpy_0(v219, v215, (unsigned int)j);
                  *((_DWORD *)v217 + 4) = 160;
                  v220 = GetProcessHeap();
                  v221 = HeapAlloc(v220, 8u, 0xA0uLL);
                  if ( !v221 )
                    goto LABEL_232;
                  v217[3] = v221;
                  *v221 = xmmword_1806FFB40[0];
                  v221[1] = xmmword_1806FFB40[1];
                  v221[2] = xmmword_1806FFB40[2];
                  v221[3] = xmmword_1806FFB40[3];
                  v221[4] = xmmword_1806FFB40[4];
                  v221[5] = xmmword_1806FFB40[5];
                  v221[6] = xmmword_1806FFB40[6];
                  v221[7] = xmmword_1806FFB40[7];
                  v221[8] = xmmword_1806FFB40[8];
                  v221[9] = xmmword_1806FFB40[9];
                  *((_DWORD *)v217 + 8) = 8;
                  v222 = GetProcessHeap();
                  v223 = HeapAlloc(v222, 8u, 8uLL);
                  if ( v223 )
                  {
                    v217[5] = v223;
                    v152 = v217;
                    *v223 = qword_1806FFB30;
                    v153 = 0;
                    v217 = 0LL;
                  }
                  else
                  {
LABEL_232:
                    v153 = -1073741801;
                  }
                  if ( v217 )
                  {
                    pcchLength = v217[1];
                    if ( pcchLength )
                    {
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, (LPVOID)pcchLength);
                      v217[1] = 0LL;
                    }
                    pcchLength = v217[3];
                    if ( pcchLength )
                    {
                      v225 = GetProcessHeap();
                      HeapFree(v225, 0, (LPVOID)pcchLength);
                      v217[3] = 0LL;
                    }
                    pcchLength = v217[5];
                    if ( pcchLength )
                    {
                      v226 = GetProcessHeap();
                      HeapFree(v226, 0, (LPVOID)pcchLength);
                      v217[5] = 0LL;
                    }
                    v227 = GetProcessHeap();
                    HeapFree(v227, 0, v217);
                  }
                }
                else
                {
                  v153 = -1073741801;
                }
                if ( v153 >= 0 )
                {
                  v869 = v152;
                  v152 = 0LL;
                }
              }
              else
              {
                v153 = -1073741823;
              }
              v228 = lpMem;
              if ( lpMem )
              {
                v229 = GetProcessHeap();
                HeapFree(v229, 0, v228);
                lpMem = 0LL;
              }
              if ( v152 )
              {
                v230 = (void *)v152[1];
                if ( v230 )
                {
                  v231 = GetProcessHeap();
                  HeapFree(v231, 0, v230);
                  v152[1] = 0LL;
                }
                v232 = (void *)v152[3];
                if ( v232 )
                {
                  v233 = GetProcessHeap();
                  HeapFree(v233, 0, v232);
                  v152[3] = 0LL;
                }
                v234 = (void *)v152[5];
                if ( v234 )
                {
                  v235 = GetProcessHeap();
                  HeapFree(v235, 0, v234);
                  v152[5] = 0LL;
                }
                v236 = GetProcessHeap();
                HeapFree(v236, 0, v152);
              }
            }
            else
            {
              v153 = -1073741811;
            }
            v14 = v153 | 0x10000000;
            LODWORD(v810) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            v237 = (const void **)v869;
            LODWORD(dwBytes) = 4;
            v239 = RtlUIntAdd(4u, *(_DWORD *)v869, (unsigned int *)&dwBytes);
            if ( v239 < 0
              || (v239 = RtlUIntAdd(dwBytes, v238, (unsigned int *)&dwBytes), v239 < 0)
              || (v239 = RtlUIntAdd(dwBytes, *((_DWORD *)v237 + 4), (unsigned int *)&dwBytes), v239 < 0)
              || (v239 = RtlUIntAdd(dwBytes, v240, (unsigned int *)&dwBytes), v239 < 0) )
            {
              v241 = v851;
            }
            else
            {
              v239 = RtlUIntAdd(dwBytes, *((_DWORD *)v237 + 8), (unsigned int *)&dwBytes);
              v241 = v851;
              if ( v239 >= 0 )
                v241 = dwBytes;
              v851 = v241;
            }
            if ( v239 >= 0 )
            {
              v242 = v241;
              v243 = GetProcessHeap();
              v244 = HeapAlloc(v243, 8u, v242);
              if ( v244 )
              {
                *v244 = *(_DWORD *)v237;
                j = (SIZE_T)v244;
                v239 = RtlULongLongAdd((unsigned __int64)v244, 4LL, &j);
                if ( v239 >= 0 )
                {
                  memcpy_0((void *)j, v237[1], *(unsigned int *)v237);
                  v239 = RtlULongLongAdd(j, *(unsigned int *)v237, &j);
                  if ( v239 >= 0 )
                  {
                    v245 = j;
                    *(_DWORD *)j = *((_DWORD *)v237 + 4);
                    v239 = RtlULongLongAdd(v245, 4LL, &j);
                    if ( v239 >= 0 )
                    {
                      memcpy_0((void *)j, v237[3], *((unsigned int *)v237 + 4));
                      v239 = RtlULongLongAdd(j, *((unsigned int *)v237 + 4), &j);
                      if ( v239 >= 0 )
                      {
                        v246 = j;
                        *(_DWORD *)j = *((_DWORD *)v237 + 8);
                        v239 = RtlULongLongAdd(v246, 4LL, &j);
                        if ( v239 >= 0 )
                        {
                          memcpy_0((void *)j, v237[5], *((unsigned int *)v237 + 8));
                          v239 = RtlULongLongAdd(j, *((unsigned int *)v237 + 8), &j);
                          if ( v239 >= 0 )
                          {
                            v849 = v244;
                            v244 = 0LL;
                            v818 = v851;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v244 )
                {
                  v247 = GetProcessHeap();
                  HeapFree(v247, 0, v244);
                }
              }
              else
              {
                v239 = -1073741801;
              }
            }
            v14 = v239 | 0x10000000;
            LODWORD(v810) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            v909 = 0LL;
            v885 = 0;
            v248 = 0;
            v910 = 0LL;
            v886 = 0;
            v852 = 8;
            v249 = RtlUIntAdd(8u, v814, &v852);
            v14 = v251 | v249;
            LODWORD(v810) = v251 | v249;
            if ( (v251 | v249) >= 0 )
            {
              v252 = (v852 + 7) & 0xFFFFFFF8;
              if ( v252 >= v852 )
              {
                v861 = (v852 + 7) & 0xFFFFFFF8;
                v253 = RtlUIntAdd(v252, v250, &v861);
                v254 = v865;
                v14 = v253;
                LODWORD(v810) = v253;
                if ( v253 >= 0 )
                  v254 = v861;
                v865 = v254;
              }
              else
              {
                v14 = -1073741675;
                LODWORD(v810) = -1073741675;
              }
              if ( v14 < 0 )
                goto LABEL_477;
              if ( !Src || (unsigned int)Size <= 1 )
                goto LABEL_287;
              v255 = (unsigned int *)Src;
              j = (SIZE_T)Src;
              while ( 1 )
              {
                v256 = *v255;
                LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v255, 4LL, &j);
                v14 = (int)v810;
                if ( (int)v810 < 0 )
                  break;
                LODWORD(v810) = RtlULongLongAdd(j, v256, &j);
                v14 = (int)v810;
                if ( (int)v810 < 0 )
                  break;
                v255 = (unsigned int *)j;
                if ( v257 != -1 )
                {
                  LODWORD(v810) = RtlULongLongAdd(j, 4LL, &j);
                  v14 = (int)v810;
                  if ( (int)v810 >= 0 )
                  {
                    v259 = j;
                    v885 = v258;
                    if ( !v258 )
                      v259 = 0LL;
                    v909 = v259;
                  }
                  break;
                }
              }
              if ( v14 < 0 )
                goto LABEL_477;
              if ( (unsigned int)Size > 2 )
              {
                v260 = (unsigned int *)Src;
                j = (SIZE_T)Src;
                while ( 1 )
                {
                  v261 = *v260;
                  LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v260, 4LL, &j);
                  v14 = (int)v810;
                  if ( (int)v810 < 0 )
                    break;
                  LODWORD(v810) = RtlULongLongAdd(j, v261, &j);
                  v14 = (int)v810;
                  if ( (int)v810 < 0 )
                    break;
                  v260 = (unsigned int *)j;
                  if ( (unsigned int)(v263 + 1) >= 2 )
                  {
                    LODWORD(v810) = RtlULongLongAdd(j, 4LL, &j);
                    v14 = (int)v810;
                    if ( (int)v810 >= 0 )
                    {
                      v265 = j;
                      v248 = v264;
                      v886 = v264;
                      if ( !v264 )
                        v265 = 0LL;
                      v910 = v265;
                    }
                    break;
                  }
                }
                if ( v14 < 0 )
                  goto LABEL_477;
                LODWORD(dwBytes) = 4;
                LODWORD(v810) = RtlUIntAdd(4u, v262, (unsigned int *)&dwBytes);
                v14 = (int)v810;
                if ( (int)v810 < 0
                  || (LODWORD(v810) = RtlUIntAdd(dwBytes, v266, (unsigned int *)&dwBytes), v14 = (int)v810,
                                                                                           (int)v810 < 0)
                  || (LODWORD(v810) = RtlUIntAdd(dwBytes, v267, (unsigned int *)&dwBytes), v14 = (int)v810,
                                                                                           (int)v810 < 0)
                  || (LODWORD(v810) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v14 = (int)v810, (int)v810 < 0) )
                {
                  v268 = v864;
                }
                else
                {
                  v14 = RtlUIntAdd(dwBytes, v248, (unsigned int *)&dwBytes);
                  LODWORD(v810) = v14;
                  v268 = v864;
                  if ( v14 >= 0 )
                    v268 = dwBytes;
                  v864 = v268;
                }
                if ( v14 < 0 )
                  goto LABEL_477;
                if ( v268 > 0x400000 )
                {
                  v14 = -2147418113;
LABEL_476:
                  LODWORD(v810) = v14;
                  goto LABEL_477;
                }
                v827 = v268;
              }
              else
              {
LABEL_287:
                v14 = -1073741811;
                LODWORD(v810) = -1073741811;
              }
            }
            if ( v14 < 0 )
              goto LABEL_477;
            v269 = v827;
            v270 = GetProcessHeap();
            v271 = HeapAlloc(v270, 8u, v269);
            if ( v271 )
            {
              v272 = v271;
              v841 = v271;
              v14 = 0x10000000;
            }
            else
            {
              v14 = -805306345;
              v272 = 0LL;
            }
            LODWORD(v810) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            if ( !v849 || !v272 )
            {
              v14 = -2147024809;
              goto LABEL_476;
            }
            v925[0] = v849;
            v926 = v818;
            v927 = v827;
            v925[1] = v272;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v275 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v276 = ((__int64 (__fastcall *)(__int64, _QWORD *))v275)(134LL, v925);
              v274 = v827;
              v14 = v276 | 0x10000000;
              if ( v276 >= 0 )
                v274 = v927;
              v827 = v274;
            }
            else
            {
              LastError = GetLastError();
              LODWORD(v810) = LastError;
              v14 = LastError;
              if ( LastError > 0 )
              {
                v14 = (unsigned __int16)LastError | 0x80070000;
                LODWORD(v810) = v14;
              }
              v274 = v827;
              if ( v14 < 0 )
              {
LABEL_338:
                if ( v14 == -805306333 )
                {
                  v14 = -2147024774;
                  goto LABEL_476;
                }
                if ( v14 < 0 )
                  goto LABEL_477;
                v947 = 0LL;
                if ( v274 < 4 )
                  goto LABEL_342;
                v278 = (unsigned int)*v272;
                v279 = v272 + 1;
                LODWORD(v809) = *v272;
                if ( v272 + 1 >= v272 )
                {
                  if ( v274 - 4 < (unsigned int)v278 )
                    goto LABEL_342;
                  v280 = (_DWORD *)((char *)v279 + v278);
                  v826 = v278;
                  j = (SIZE_T)v279 + v278;
                  if ( (_DWORD *)((char *)v279 + v278) >= v279 && (unsigned int)v278 < 0xFFFFFFFC )
                  {
                    if ( v274 - ((_DWORD)v278 + 4) < 4 )
                      goto LABEL_342;
                    v281 = *v280;
                    v282 = v280 + 1;
                    if ( v280 + 1 >= v280 )
                    {
                      v283 = v278 + 8;
                      if ( (int)v278 + 8 >= (unsigned int)(v278 + 4) )
                      {
                        if ( v274 - v283 < (unsigned int)v281 )
                          goto LABEL_342;
                        v284 = (unsigned int *)((char *)v282 + v281);
                        if ( (unsigned int *)((char *)v282 + v281) >= v282 )
                        {
                          v285 = v283 + v281;
                          if ( v283 + (unsigned int)v281 >= v283 )
                          {
                            if ( v274 - v285 < 4 )
                              goto LABEL_342;
                            v286 = *v284;
                            pcchLength = (size_t)(v284 + 1);
                            if ( v284 + 1 >= v284 )
                            {
                              v287 = v285 + 4;
                              if ( v285 + 4 >= v285 )
                              {
                                if ( v274 - v287 < (unsigned int)v286 )
                                  goto LABEL_342;
                                if ( v287 + (unsigned int)v286 >= v287 )
                                {
                                  if ( v274 == v287 + (_DWORD)v286 && (unsigned int)(v286 + v281 + v278) + 12LL == v274 )
                                  {
                                    v288 = GetProcessHeap();
                                    v289 = HeapAlloc(v288, 8u, 0x30uLL);
                                    if ( !v289 )
                                    {
                                      v277 = -1073741801;
LABEL_384:
                                      v304 = (unsigned int *)v947;
                                      v305 = 0LL;
                                      if ( v277 < 0 )
                                      {
                                        v305 = v947;
                                        v304 = 0LL;
                                      }
                                      v815 = (size_t)v304;
                                      if ( v305 )
                                      {
                                        v306 = (void *)v305[1];
                                        if ( v306 )
                                        {
                                          v307 = GetProcessHeap();
                                          HeapFree(v307, 0, v306);
                                          v305[1] = 0LL;
                                        }
                                        v308 = (void *)v305[3];
                                        if ( v308 )
                                        {
                                          v309 = GetProcessHeap();
                                          HeapFree(v309, 0, v308);
                                          v305[3] = 0LL;
                                        }
                                        v310 = (void *)v305[5];
                                        if ( v310 )
                                        {
                                          v311 = GetProcessHeap();
                                          HeapFree(v311, 0, v310);
                                          v305[5] = 0LL;
                                        }
                                        v312 = GetProcessHeap();
                                        HeapFree(v312, 0, v305);
                                        v304 = (unsigned int *)v815;
                                      }
LABEL_396:
                                      v14 = v277 | 0x10000000;
                                      LODWORD(v810) = v14;
                                      if ( v14 >= 0 )
                                      {
                                        v859 = 0LL;
                                        v313 = 0LL;
                                        v314 = 0;
                                        if ( !v304 || (v826 = *((_QWORD *)v304 + 1)) == 0 || !*v304 )
                                        {
                                          v14 = -805306355;
                                          goto LABEL_476;
                                        }
                                        v315 = *v304;
                                        v818 = 0;
                                        if ( v315 )
                                        {
                                          v316 = v315 - 8;
                                          v947 = (LPVOID)v316;
                                          v317 = (char *)DirectUI::HAlloc((DirectUI *)v316);
                                          v820 = v317;
                                          v319 = (DirectUI *)v317;
                                          if ( v317 )
                                          {
                                            v320 = (unsigned __int8 *)v826;
                                            j = 0x7F1137FAB69605ELL;
                                            LOBYTE(v318) = 0;
                                            LOBYTE(v812) = 0;
                                            v321 = 0;
                                            v322 = v316 & 7;
                                            if ( (v316 & 7) != 0 )
                                            {
                                              v813 = 0;
                                              LODWORD(v814) = 0;
                                              v323 = 56;
                                              v324 = 0;
                                              do
                                              {
                                                v325 = *v320++;
                                                if ( v321 >= 4 )
                                                {
                                                  v326 = (v325 << v323) | v813;
                                                  v813 = v326;
                                                }
                                                else
                                                {
                                                  v326 = v813;
                                                  v324 |= v325 << (v323 - 32);
                                                }
                                                ++v321;
                                                v323 -= 8;
                                              }
                                              while ( v321 < (int)v322 );
                                              LODWORD(v814) = v324;
                                              v327 = v324 ^ 0x92F65A5;
                                              v328 = v326 ^ 0x699A899C;
                                              v329 = v324 ^ 0x92F65A5;
                                              v330 = v326 ^ 0x699A899C;
                                              if ( (v316 & 7) != 0 )
                                              {
                                                v331 = v319;
                                                v332 = 0;
                                                do
                                                {
                                                  pcchLength = (size_t)(v331 + 1);
                                                  if ( v332 >= 4 )
                                                  {
                                                    v330 = __ROL4__(v330, 8);
                                                    v333 = v330;
                                                  }
                                                  else
                                                  {
                                                    v329 = __ROL4__(v329, 8);
                                                    v333 = v329;
                                                  }
                                                  *v331 = v333;
                                                  ++v332;
                                                  v318 = pcchLength;
                                                  v331 = (_BYTE *)pcchLength;
                                                }
                                                while ( v332 < (int)v322 );
                                                v317 = (char *)pcchLength;
                                                LOBYTE(v318) = 0;
                                              }
                                              else
                                              {
                                                v317 = (char *)v319;
                                              }
                                              if ( v322 <= 4 )
                                              {
                                                v321 = 0;
                                                if ( v322 < 4 )
                                                  v327 = v327 >> (8 * (4 - v322)) << (8 * (4 - v322));
                                              }
                                              else
                                              {
                                                v321 = v328 >> (8 * (8 - v322)) << (8 * (8 - v322));
                                              }
                                            }
                                            else
                                            {
                                              v813 = -1;
                                              v327 = 0;
                                              LODWORD(v814) = 0;
                                            }
                                            pcchLength = v316 >> 3;
                                            if ( v316 >> 3 )
                                            {
                                              v318 = HIDWORD(j);
                                              v334 = v320 + 2;
                                              v335 = pcchLength;
                                              v336 = v317 + 7;
                                              v337 = v813;
                                              v338 = v814;
                                              LODWORD(dwBytes) = WORD2(j);
                                              LODWORD(v809) = WORD1(j);
                                              LODWORD(v810) = 24670;
                                              do
                                              {
                                                v339 = *(v334 - 1) | (*(v334 - 2) << 8);
                                                v340 = v334[2] << 8;
                                                v341 = *v334;
                                                v334 += 8;
                                                v342 = *(v334 - 7) | ((v341 | (v339 << 8)) << 8);
                                                v343 = v342 ^ v327;
                                                v344 = *(v334 - 3) | ((*(v334 - 4) | ((*(v334 - 5) | v340) << 8)) << 8);
                                                v345 = v318 ^ v343 ^ v344 ^ v321 ^ 0xAB69605E;
                                                v346 = (__ROL4__(v345, 10) + dwBytes * __ROL4__(v345 + 1419157410, 5)) ^ v343;
                                                v347 = (WORD1(j) * __ROR4__(v346 + v318, 9) - __ROL4__(v346, 2)) ^ v345;
                                                v348 = ((_DWORD)v810 * (v347 - dwBytes) - (v347 >> 13)) ^ v346;
                                                v349 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v348, 6) - __ROL4__(v348, 2)) ^ v347;
                                                v350 = (v318 - (v349 ^ 0xAB69605E)) ^ v348;
                                                v351 = (v809 * (dwBytes ^ v350)) ^ __ROR4__(v350, 6) ^ v349;
                                                v352 = (__ROL4__(v351, 2) + (_DWORD)v810 * __ROR4__(v318 + v351, 15)) ^ v350;
                                                v353 = (HIWORD(j) * __ROR4__(v352 + 1419157410, 14) - __ROL4__(v352, 8)) ^ v351;
                                                v354 = __ROR4__(v353, 10) ^ (dwBytes * __ROR4__(v353 ^ 0xAB69605E, 12)) ^ v352;
                                                v355 = (v354 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v354)) ^ v353;
                                                v356 = (HIWORD(j) * ((_DWORD)v810 + __ROR4__(~v355, 5))) ^ v354;
                                                v357 = (v356 - HIWORD(j)) ^ 0xAB69605E ^ v355;
                                                v358 = ((v357 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v357, 2)) ^ v356;
                                                v359 = (__ROL4__(v358, 7) + WORD1(j) * __ROR4__(v358 - v318, 6)) ^ v357;
                                                v360 = ((_DWORD)v810 * (dwBytes ^ v359) + __ROR4__(v359, 9)) ^ v358;
                                                v361 = (__ROL4__(v360, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v360, 5)) ^ v359;
                                                v362 = v318 ^ v361 ^ 0xAB69605E ^ v360;
                                                v363 = (dwBytes * (__ROR4__(v362, 3) - WORD1(j))) ^ v361;
                                                v364 = ((_DWORD)v810 * __ROR4__(v363 - v318, 1) - __ROR4__(v363, 6)) ^ v362;
                                                v365 = (__ROL4__(v364, 14) + HIWORD(j) * __ROL4__(v364 - 1419157410, 3)) ^ v363;
                                                v366 = (dwBytes * __ROL4__(v365 - 1419157410, 15) - __ROR4__(v365, 14)) ^ v364;
                                                v367 = (v366 >> 3) ^ (WORD1(j) * ((unsigned int)v810 ^ v366)) ^ v365;
                                                v368 = v367 ^ v318;
                                                v369 = v367;
                                                v370 = v337 ^ v367;
                                                v337 = v344;
                                                v371 = v338 ^ __ROL4__(v369, 2) ^ ((_DWORD)v810 * __ROL4__(v368, 4));
                                                v338 = v342;
                                                v372 = v371 ^ v366;
                                                *(v336 - 4) = v372;
                                                *v336 = v370;
                                                v336 += 8;
                                                v373 = __ROR4__(v372, 8);
                                                *(v336 - 13) = v373;
                                                v374 = __ROR4__(v370, 8);
                                                *(v336 - 9) = v374;
                                                v375 = __ROR4__(v373, 8);
                                                *(v336 - 14) = v375;
                                                v376 = __ROR4__(v374, 8);
                                                *(v336 - 10) = v376;
                                                v377 = __ROR4__(v375, 8);
                                                v378 = __ROR4__(v376, 8);
                                                *(v336 - 15) = v377;
                                                *(v336 - 11) = v378;
                                                v321 = __ROR4__(v378, 8);
                                                v327 = __ROR4__(v377, 8);
                                                --v335;
                                              }
                                              while ( v335 );
                                              LOBYTE(v318) = v812;
                                              v316 = (unsigned __int64)v947;
                                              v314 = 0;
                                              v319 = (DirectUI *)v820;
                                            }
                                            for ( i = 0LL; i < v316; ++i )
                                              LOBYTE(v318) = *((_BYTE *)v319 + i) ^ v318;
                                            if ( (unsigned __int8)v318 == *(_QWORD *)(v316 + v826) )
                                            {
                                              v313 = v319;
                                              v859 = v319;
                                              v314 = v316;
                                              v319 = 0LL;
                                              v380 = v818;
                                            }
                                            else
                                            {
                                              v313 = v859;
                                              v380 = -1073425151;
                                            }
                                            if ( v319 )
                                            {
                                              DirectUI::HFree(v319, (void *)v318);
                                              v313 = v859;
                                            }
                                            if ( v380 >= 0 )
                                            {
                                              v825 = v313;
                                              v14 = 0x10000000;
                                              v313 = 0LL;
                                              v859 = 0LL;
                                              v853 = v314;
                                              goto LABEL_437;
                                            }
                                          }
                                          else
                                          {
                                            v313 = v859;
                                          }
                                        }
                                        v314 = v853;
                                        v14 = -805306367;
LABEL_437:
                                        LODWORD(v810) = v14;
                                        if ( v313 )
                                        {
                                          v381 = GetProcessHeap();
                                          HeapFree(v381, 0, v313);
                                          v314 = v853;
                                          v859 = 0LL;
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_477;
                                        v813 = 0;
                                        j = (SIZE_T)v825;
                                        if ( v314 >= 4 )
                                        {
                                          LODWORD(dwBytes) = *(_DWORD *)v825;
                                          v383 = RtlULongLongAdd((unsigned __int64)v825, 4LL, &j);
                                          if ( v383 < 0 )
                                            goto LABEL_475;
                                          v383 = RtlUIntAdd(0, v382, &v813);
                                          if ( v383 < 0 )
                                            goto LABEL_475;
                                          if ( v314 - v813 >= v384 )
                                          {
                                            LODWORD(v814) = *(_DWORD *)j;
                                            v383 = RtlULongLongAdd(j, v384, &j);
                                            if ( v383 < 0 )
                                              goto LABEL_475;
                                            v383 = RtlUIntAdd(v813, v385, &v813);
                                            if ( v383 < 0 )
                                              goto LABEL_475;
                                            if ( v314 - v813 >= v386 )
                                            {
                                              v383 = RtlUIntAdd(v813, v386, &v813);
                                              if ( v383 < 0 )
                                                goto LABEL_475;
                                              v389 = (const void *)j;
                                              v826 = v387;
                                              if ( (unsigned __int64)v314 + v388 >= j + v387
                                                && v388 + v314 - j - v387 < 8 )
                                              {
                                                v818 = 0;
                                                v390 = 0LL;
                                                j = 0LL;
                                                v383 = 0;
                                                v391 = 0;
                                                if ( !v389 )
                                                {
LABEL_463:
                                                  if ( (_DWORD)v387 )
                                                  {
                                                    v399 = GetProcessHeap();
                                                    v400 = v826;
                                                    v390 = HeapAlloc(v399, 8u, v826);
                                                    j = (SIZE_T)v390;
                                                    if ( !v390 )
                                                    {
                                                      v383 = -1073741801;
                                                      goto LABEL_472;
                                                    }
                                                    v383 = 0;
                                                  }
                                                  else
                                                  {
                                                    v400 = v826;
                                                  }
                                                  if ( v389 )
                                                  {
                                                    memcpy_0(v390, v389, v400);
                                                    v390 = (void *)j;
                                                  }
                                                  v838[1] = v390;
                                                  LODWORD(v838[0]) = v818;
LABEL_472:
                                                  if ( v383 < 0 || (_DWORD)dwBytes == LODWORD(v838[0]) )
                                                    goto LABEL_475;
                                                  goto LABEL_474;
                                                }
                                                v383 = RtlULongLongAdd(
                                                         (unsigned __int64)v389,
                                                         (unsigned int)v387,
                                                         (unsigned __int64 *)&v820);
                                                if ( v383 < 0 )
                                                  goto LABEL_472;
                                                v393 = v820;
                                                if ( v389 < v820 )
                                                {
                                                  do
                                                  {
                                                    v383 = RtlULongLongAdd(v392, 4LL, (unsigned __int64 *)&v820);
                                                    if ( v383 < 0 )
                                                      goto LABEL_472;
                                                    if ( (unsigned __int64)v820 > v395 )
                                                      goto LABEL_466;
                                                    v396 = RtlUIntAdd(4u, *v394, (unsigned int *)&v809);
                                                    v383 = v396;
                                                    if ( v396 >= 0 )
                                                      v398 = v809;
                                                    v887 = v398;
                                                    if ( v396 < 0 )
                                                      goto LABEL_472;
                                                    v383 = RtlULongLongAdd(v397, v398, &pcchLength);
                                                    if ( v383 < 0 )
                                                      goto LABEL_472;
                                                    v392 = pcchLength;
                                                    if ( pcchLength > (unsigned __int64)v393 )
                                                      goto LABEL_466;
                                                    v818 = ++v391;
                                                  }
                                                  while ( pcchLength < (unsigned __int64)v393 );
                                                }
                                                if ( (LPVOID)v392 == v393 )
                                                {
                                                  LODWORD(v387) = v814;
                                                  v390 = 0LL;
                                                  goto LABEL_463;
                                                }
LABEL_466:
                                                v383 = -1073741811;
LABEL_475:
                                                v14 = v383 | 0x10000000;
                                                goto LABEL_476;
                                              }
                                            }
                                          }
                                        }
LABEL_474:
                                        v383 = -1073741762;
                                        goto LABEL_475;
                                      }
LABEL_477:
                                      v401 = v830;
                                      if ( v830 )
                                      {
                                        v402 = GetProcessHeap();
                                        HeapFree(v402, 0, v401);
                                      }
                                      v403 = v869;
                                      if ( v869 )
                                      {
                                        v404 = (void *)*((_QWORD *)v869 + 1);
                                        if ( v404 )
                                        {
                                          v405 = GetProcessHeap();
                                          HeapFree(v405, 0, v404);
                                          v403[1] = 0LL;
                                        }
                                        v406 = (void *)v403[3];
                                        if ( v406 )
                                        {
                                          v407 = GetProcessHeap();
                                          HeapFree(v407, 0, v406);
                                          v403[3] = 0LL;
                                        }
                                        v408 = (void *)v403[5];
                                        if ( v408 )
                                        {
                                          v409 = GetProcessHeap();
                                          HeapFree(v409, 0, v408);
                                          v403[5] = 0LL;
                                        }
                                        v410 = GetProcessHeap();
                                        HeapFree(v410, 0, v403);
                                        v869 = 0LL;
                                      }
                                      v411 = v849;
                                      if ( v849 )
                                      {
                                        v412 = GetProcessHeap();
                                        HeapFree(v412, 0, v411);
                                      }
                                      v413 = v841;
                                      if ( v841 )
                                      {
                                        v414 = GetProcessHeap();
                                        HeapFree(v414, 0, v413);
                                      }
                                      v415 = (_QWORD *)v815;
                                      if ( v815 )
                                      {
                                        v416 = *(void **)(v815 + 8);
                                        if ( v416 )
                                        {
                                          v417 = GetProcessHeap();
                                          HeapFree(v417, 0, v416);
                                          v415[1] = 0LL;
                                        }
                                        v418 = (void *)v415[3];
                                        if ( v418 )
                                        {
                                          v419 = GetProcessHeap();
                                          HeapFree(v419, 0, v418);
                                          v415[3] = 0LL;
                                        }
                                        v420 = (void *)v415[5];
                                        if ( v420 )
                                        {
                                          v421 = GetProcessHeap();
                                          HeapFree(v421, 0, v420);
                                          v415[5] = 0LL;
                                        }
                                        v422 = GetProcessHeap();
                                        HeapFree(v422, 0, v415);
                                      }
                                      v423 = v825;
                                      if ( v825 )
                                      {
                                        v424 = GetProcessHeap();
                                        HeapFree(v424, 0, v423);
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      if ( !LODWORD(v838[0]) )
                                        goto LABEL_503;
                                      v425 = 4LL;
                                      if ( v838[1] )
                                      {
                                        v826 = (SIZE_T)v838[1];
                                        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v838[1], 4LL, &v826);
                                        v14 = (int)v810;
                                        if ( (int)v810 < 0 )
                                        {
                                          v426 = v888;
                                          v427 = v913;
                                        }
                                        else
                                        {
                                          v427 = (int *)v826;
                                          v888 = v426;
                                          if ( !v426 )
                                            v427 = 0LL;
                                          v913 = v427;
                                        }
                                        if ( (int)v810 < 0 )
                                          goto LABEL_596;
                                        if ( v426 != (_DWORD)v425 )
                                          goto LABEL_54;
                                        v834 = *v427;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        LODWORD(v810) = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      v14 = v834;
                                      if ( v834 == -805306333 )
                                        v14 = -2147024774;
                                      LODWORD(v810) = v14;
                                      v834 = v14;
                                      if ( v14 != -2147024774 && v14 < 0 )
                                        goto LABEL_596;
                                      if ( LODWORD(v838[0]) != 6 )
                                        goto LABEL_503;
                                      if ( v838[1] )
                                      {
                                        v428 = v838[1];
                                        j = (SIZE_T)v838[1];
                                        do
                                        {
                                          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v428, v425, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_530;
                                          LODWORD(v810) = RtlULongLongAdd(j, v429, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_530;
                                          v428 = (LPVOID)j;
                                        }
                                        while ( v430 == -1 );
                                        LODWORD(v810) = RtlULongLongAdd(j, v425, &j);
                                        v14 = (int)v810;
                                        if ( (int)v810 < 0 )
                                        {
LABEL_530:
                                          v431 = v889;
                                          v432 = v914;
                                          goto LABEL_531;
                                        }
                                        v432 = (_QWORD *)j;
                                        v889 = v431;
                                        if ( !v431 )
                                          v432 = 0LL;
                                        v914 = v432;
LABEL_531:
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        if ( v431 != 8 )
                                          goto LABEL_54;
                                        v919 = *v432;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        LODWORD(v810) = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      if ( v838[1] )
                                      {
                                        v433 = v838[1];
                                        j = (SIZE_T)v838[1];
                                        do
                                        {
                                          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v433, v425, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_545;
                                          LODWORD(v810) = RtlULongLongAdd(j, v434, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_545;
                                          v433 = (LPVOID)j;
                                        }
                                        while ( (unsigned int)(v435 + 1) < 2 );
                                        LODWORD(v810) = RtlULongLongAdd(j, v425, &j);
                                        v14 = (int)v810;
                                        if ( (int)v810 < 0 )
                                        {
LABEL_545:
                                          v436 = v890;
                                          v437 = v915;
                                          goto LABEL_546;
                                        }
                                        v437 = (_DWORD *)j;
                                        v890 = v436;
                                        if ( !v436 )
                                          v437 = 0LL;
                                        v915 = v437;
LABEL_546:
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        if ( v436 != (_DWORD)v425 )
                                          goto LABEL_54;
                                        v873 = *v437;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        LODWORD(v810) = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      if ( !v838[1] )
                                      {
                                        v14 = -1073741811;
                                        goto LABEL_595;
                                      }
                                      v438 = v838[1];
                                      j = (SIZE_T)v838[1];
                                      while ( 1 )
                                      {
                                        LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v438, v425, &j);
                                        v14 = (int)v810;
                                        if ( (int)v810 < 0 )
                                          break;
                                        LODWORD(v810) = RtlULongLongAdd(j, v439, &j);
                                        v14 = (int)v810;
                                        if ( (int)v810 < 0 )
                                          break;
                                        v438 = (LPVOID)j;
                                        if ( (unsigned int)(v440 + 1) >= 3 )
                                        {
                                          LODWORD(v810) = RtlULongLongAdd(j, v425, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 >= 0 )
                                          {
                                            v442 = j;
                                            v891 = v441;
                                            if ( !v441 )
                                              v442 = 0LL;
                                            v916 = v442;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v14 >= 0 )
                                      {
                                        v443 = (unsigned int *)v838[1];
                                        j = (SIZE_T)v838[1];
                                        do
                                        {
                                          v444 = *v443;
                                          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v443, 4LL, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_569;
                                          LODWORD(v810) = RtlULongLongAdd(j, v444, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_569;
                                          v443 = (unsigned int *)j;
                                        }
                                        while ( (unsigned int)(v445 + 1) < 4 );
                                        LODWORD(v810) = RtlULongLongAdd(j, 4LL, &j);
                                        v14 = (int)v810;
                                        if ( (int)v810 < 0 )
                                        {
LABEL_569:
                                          v446 = v892;
                                          v447 = v917;
                                          goto LABEL_570;
                                        }
                                        v447 = (unsigned int *)j;
                                        v892 = v446;
                                        if ( !v446 )
                                          v447 = 0LL;
                                        v917 = v447;
LABEL_570:
                                        if ( v14 < 0 )
                                        {
                                          v448 = v893;
                                        }
                                        else
                                        {
                                          if ( v446 != 4 )
                                            goto LABEL_54;
                                          v448 = *v447;
                                          v893 = *v447;
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        v449 = (unsigned int *)v838[1];
                                        j = (SIZE_T)v838[1];
                                        do
                                        {
                                          v450 = *v449;
                                          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v449, 4LL, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_583;
                                          LODWORD(v810) = RtlULongLongAdd(j, v450, &j);
                                          v14 = (int)v810;
                                          if ( (int)v810 < 0 )
                                            goto LABEL_583;
                                          v449 = (unsigned int *)j;
                                        }
                                        while ( (unsigned int)(v453 + 1) < 5 );
                                        LODWORD(v810) = RtlULongLongAdd(j, 4LL, &j);
                                        v14 = (int)v810;
                                        if ( (int)v810 < 0 )
                                        {
LABEL_583:
                                          v454 = v872;
                                          v455 = v918;
                                          goto LABEL_584;
                                        }
                                        v455 = (_DWORD *)j;
                                        v872 = v454;
                                        if ( !v454 )
                                          v455 = 0LL;
                                        v918 = v455;
LABEL_584:
                                        if ( v14 < 0 )
                                        {
                                          v456 = v866;
                                        }
                                        else
                                        {
                                          if ( v454 != 4 )
                                            goto LABEL_54;
                                          v456 = *v455;
                                          v866 = *v455;
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        if ( v896 == v919 )
                                        {
                                          v863 = v873;
                                          v862 = v448;
                                          v854 = v456;
                                          if ( v448 > 4 || v451 > 4 )
                                          {
                                            v14 = -2147024774;
                                          }
                                          else
                                          {
                                            memcpy_0(v895, v452, v451);
                                            if ( v834 )
                                              v14 = v834;
                                          }
                                          goto LABEL_595;
                                        }
LABEL_503:
                                        v14 = -1073425151;
                                        goto LABEL_595;
                                      }
LABEL_596:
                                      Size = 0LL;
                                      v457 = Src;
                                      if ( Src )
                                      {
                                        v458 = GetProcessHeap();
                                        HeapFree(v458, 0, v457);
                                        Src = 0LL;
                                      }
                                      v838[0] = 0LL;
                                      v459 = v838[1];
                                      if ( v838[1] )
                                      {
                                        v460 = GetProcessHeap();
                                        HeapFree(v460, 0, v459);
                                        v838[1] = 0LL;
                                      }
                                      v461 = v840;
                                      if ( v840 )
                                      {
                                        v462 = GetProcessHeap();
                                        HeapFree(v462, 0, v461);
                                      }
                                      v463 = (void *)v836;
                                      if ( v836 )
                                      {
                                        v464 = GetProcessHeap();
                                        HeapFree(v464, 0, v463);
                                      }
                                      if ( v14 < 0 )
                                      {
                                        v3 = hWnd;
                                        goto LABEL_996;
                                      }
                                      if ( !v854 )
                                      {
LABEL_994:
                                        v807 = v863;
                                        v3 = hWnd;
                                        v899 = v862;
                                        v880 = (int *)v895;
                                        v835 = 0LL;
                                        goto LABEL_997;
                                      }
                                      pcchLength = 0LL;
                                      v823 = 0LL;
                                      *(_OWORD *)v871 = 0LL;
                                      v920 = &unk_1806FFBE0;
                                      v465 = 0LL;
                                      v466 = GetProcessHeap();
                                      v467 = HeapAlloc(v466, 8u, 0xA0uLL);
                                      v468 = v467;
                                      if ( !v467 )
                                        goto LABEL_986;
                                      v469 = v920;
                                      pcchLength = (size_t)v467;
                                      *v467 = *v920;
                                      v467[1] = v469[1];
                                      v467[2] = v469[2];
                                      v467[3] = v469[3];
                                      v467[4] = v469[4];
                                      v467[5] = v469[5];
                                      v467[6] = v469[6];
                                      v467[7] = v469[7];
                                      v467[8] = v469[8];
                                      v467[9] = v469[9];
                                      v921 = &unk_1806FFB28;
                                      v470 = GetProcessHeap();
                                      v471 = HeapAlloc(v470, 8u, 8uLL);
                                      v820 = v471;
                                      if ( !v471 )
                                        goto LABEL_986;
                                      v465 = v471;
                                      v947 = v471;
                                      *v471 = *v921;
                                      v922 = __rdtsc();
                                      LODWORD(dwBytes) = 0;
                                      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v809) < 0
                                        || (int)RtlUIntAdd(0, v809, (unsigned int *)&dwBytes) < 0
                                        || (int)RtlUIntAdd(v472, 160, (unsigned int *)&v809) < 0
                                        || (v473 = RtlUIntAdd(dwBytes, v809, (unsigned int *)&dwBytes), (v475 | v473) < 0)
                                        || (int)RtlUIntAdd(v474, v474 + 4, (unsigned int *)&v809) < 0
                                        || (v476 = RtlUIntAdd(dwBytes, v809, (unsigned int *)&dwBytes), (v478 | v476) < 0)
                                        || (int)RtlUIntAdd(v477, v477 + 4, (unsigned int *)&v809) < 0
                                        || (v903 = v809,
                                            v479 = RtlUIntAdd(dwBytes, v809, (unsigned int *)&dwBytes),
                                            (v480 | v479) < 0) )
                                      {
LABEL_986:
                                        v822 = 0LL;
                                        v800 = v823;
                                        if ( v823 )
                                        {
                                          v801 = GetProcessHeap();
                                          HeapFree(v801, 0, v800);
                                          v823 = 0LL;
                                        }
                                        v871[0] = 0LL;
                                        v802 = v871[1];
                                        if ( v871[1] )
                                        {
                                          v803 = GetProcessHeap();
                                          HeapFree(v803, 0, v802);
                                          v871[1] = 0LL;
                                        }
                                        v804 = (void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          v805 = GetProcessHeap();
                                          HeapFree(v805, 0, v804);
                                        }
                                        if ( v465 )
                                        {
                                          v806 = GetProcessHeap();
                                          HeapFree(v806, 0, v465);
                                        }
                                        goto LABEL_994;
                                      }
                                      HIDWORD(v822) = dwBytes;
                                      v481 = dwBytes;
                                      v482 = GetProcessHeap();
                                      v483 = HeapAlloc(v482, 8u, v481);
                                      if ( !v483 )
                                        goto LABEL_985;
                                      v823 = v483;
                                      LODWORD(v822) = 0;
                                      v874 = 4;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v483, 4LL, (unsigned __int64 *)&v837) < 0
                                        || v484 + 2 > (_DWORD *)((char *)v484 + HIDWORD(v822)) )
                                      {
                                        goto LABEL_985;
                                      }
                                      v486 = v837;
                                      *v484 = v485;
                                      *v486 = v874;
                                      v487 = v822 + 1;
                                      LODWORD(v822) = v822 + 1;
                                      if ( v823 )
                                      {
                                        v490 = (int *)v823;
                                        v825 = v823;
                                        if ( v487 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v490, (unsigned int *)&v809) >= 0 )
                                          {
                                            v875 = v809;
                                            if ( (int)RtlULongLongAdd(
                                                        v491,
                                                        (unsigned int)v809,
                                                        (unsigned __int64 *)&v825) < 0 )
                                              break;
                                            v490 = (int *)v825;
                                            if ( v492 + 1 >= v493 )
                                              goto LABEL_627;
                                          }
                                          goto LABEL_985;
                                        }
LABEL_627:
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v490,
                                                    4LL,
                                                    (unsigned __int64 *)&v837) < 0
                                          || v494 + 41 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
                                        {
                                          goto LABEL_985;
                                        }
                                        v495 = v837;
                                        v496 = v488 + 124;
                                        *v494 = 160;
                                        *(_OWORD *)v495 = *v468;
                                        *((_OWORD *)v495 + 1) = v468[1];
                                        *((_OWORD *)v495 + 2) = v468[2];
                                        *((_OWORD *)v495 + 3) = v468[3];
                                        *((_OWORD *)v495 + 4) = v468[4];
                                        *((_OWORD *)v495 + 5) = v468[5];
                                        *((_OWORD *)v495 + 6) = v468[6];
                                        *(_OWORD *)((char *)v495 + v496 - 16) = v468[7];
                                        *(_OWORD *)((char *)v495 + v496) = *(_OWORD *)((char *)v468 + v496);
                                        *(_OWORD *)((char *)v495 + v496 + 16) = *(_OWORD *)((char *)v468 + v496 + 16);
                                        v489 = v822 + 1;
                                        LODWORD(v822) = v822 + 1;
                                      }
                                      else
                                      {
                                        if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v809) < 0 )
                                          goto LABEL_985;
                                        v875 = v809;
                                        if ( (int)RtlUIntAdd(HIDWORD(v822), v809, (unsigned int *)&v822 + 1) < 0 )
                                          goto LABEL_985;
                                        v489 = v822 + 1;
                                        LODWORD(v822) = v822 + 1;
                                      }
                                      if ( v823 )
                                      {
                                        v499 = (int *)v823;
                                        v825 = v823;
                                        if ( v489 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v499, (unsigned int *)&v809) >= 0 )
                                          {
                                            v876 = v809;
                                            if ( (int)RtlULongLongAdd(
                                                        v500,
                                                        (unsigned int)v809,
                                                        (unsigned __int64 *)&v825) < 0 )
                                              break;
                                            v499 = (int *)v825;
                                            if ( v502 + 1 >= v501 )
                                              goto LABEL_638;
                                          }
                                          goto LABEL_985;
                                        }
LABEL_638:
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v499,
                                                    4LL,
                                                    (unsigned __int64 *)&v837) < 0
                                          || v503 + 3 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
                                        {
                                          goto LABEL_985;
                                        }
                                        v504 = v820;
                                        v505 = v837;
                                        *v503 = 8;
                                        *(_QWORD *)v505 = *v504;
                                        v498 = v822 + 1;
                                        LODWORD(v822) = v822 + 1;
                                      }
                                      else
                                      {
                                        if ( (int)RtlUIntAdd(v488, 8, (unsigned int *)&v809) < 0 )
                                          goto LABEL_985;
                                        v876 = v809;
                                        if ( (int)RtlUIntAdd(HIDWORD(v822), v809, (unsigned int *)&v822 + 1) < 0 )
                                          goto LABEL_985;
                                        v498 = v822 + 1;
                                        LODWORD(v822) = v822 + 1;
                                      }
                                      v923 = v922;
                                      if ( v823 )
                                      {
                                        v507 = (int *)v823;
                                        v825 = v823;
                                        if ( v498 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v507, (unsigned int *)&v809) >= 0 )
                                          {
                                            v877 = v809;
                                            if ( (int)RtlULongLongAdd(
                                                        v508,
                                                        (unsigned int)v809,
                                                        (unsigned __int64 *)&v825) < 0 )
                                              break;
                                            v507 = (int *)v825;
                                            if ( v510 + 1 >= v509 )
                                              goto LABEL_649;
                                          }
                                          goto LABEL_985;
                                        }
LABEL_649:
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v507,
                                                    4LL,
                                                    (unsigned __int64 *)&v821) < 0
                                          || v511 + 3 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
                                        {
                                          goto LABEL_985;
                                        }
                                        v512 = v821;
                                        *v511 = 8;
                                        *v512 = v923;
                                      }
                                      else
                                      {
                                        if ( (int)RtlUIntAdd(v497, 8, (unsigned int *)&v809) < 0 )
                                          goto LABEL_985;
                                        v877 = v809;
                                        if ( (int)RtlUIntAdd(HIDWORD(v822), v809, (unsigned int *)&v822 + 1) < 0 )
                                          goto LABEL_985;
                                      }
                                      LODWORD(v822) = v822 + 1;
                                      if ( (int)RtlUIntAdd(v506, v506, (unsigned int *)&v809) >= 0 )
                                      {
                                        v818 = v809;
                                        if ( (int)RtlUIntAdd(v513, 8, (unsigned int *)&v809) >= 0 )
                                        {
                                          v902 = v809;
                                          if ( (int)RtlUIntAdd(v514, v809, (unsigned int *)&v818) >= 0 )
                                          {
                                            LODWORD(v830) = v818;
                                            v835 = 0LL;
                                            LODWORD(v814) = 0;
                                            v870 = 0LL;
                                            v825 = 0LL;
                                            LODWORD(v809) = 0;
                                            v841 = 0LL;
                                            v828 = 0;
                                            v849 = 0LL;
                                            v826 = 0LL;
                                            v857 = 0;
                                            v924 = __rdtsc();
                                            v833 = 8;
                                            v515 = RtlUIntAdd(8u, SHIDWORD(v822), &v833);
                                            if ( v515 >= 0 )
                                            {
                                              v518 = (v833 + 7) & 0xFFFFFFF8;
                                              if ( v518 >= v833 )
                                              {
                                                v833 = (v833 + 7) & 0xFFFFFFF8;
                                                v519 = v518;
                                                v520 = GetProcessHeap();
                                                v521 = HeapAlloc(v520, 8u, v519);
                                                if ( v521 )
                                                {
                                                  v815 = (size_t)v521;
                                                  *v521 = v822;
                                                  v515 = RtlULongLongAdd((unsigned __int64)v521, 4LL, &v815);
                                                  if ( v515 < 0
                                                    || (v523 = v815,
                                                        *(_DWORD *)v815 = HIDWORD(v822),
                                                        v515 = RtlULongLongAdd(v523, v522, &v815),
                                                        v515 < 0) )
                                                  {
                                                    v517 = 0LL;
                                                    v516 = 0;
                                                  }
                                                  else
                                                  {
                                                    *(_QWORD *)((char *)v521 + v833 - 8) = v924;
                                                    memcpy_0((void *)v815, v823, HIDWORD(v822));
                                                    v516 = v833;
                                                    v517 = v521;
                                                    v835 = v521;
                                                    v521 = 0LL;
                                                    LODWORD(v814) = v833;
                                                  }
                                                  if ( v521 )
                                                  {
                                                    v524 = GetProcessHeap();
                                                    HeapFree(v524, 0, v521);
                                                    v516 = v814;
                                                    v517 = v835;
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
                                              goto LABEL_942;
                                            v884 = 0LL;
                                            v526 = 0LL;
                                            if ( !v517 )
                                            {
                                              v527 = -1073741811;
LABEL_725:
                                              v525 = v527 | 0x10000000;
                                              if ( v525 < 0 )
                                                goto LABEL_942;
                                              v613 = (const void **)v870;
                                              LODWORD(dwBytes) = 4;
                                              v614 = RtlUIntAdd(4u, *(_DWORD *)v870, (unsigned int *)&dwBytes);
                                              if ( v614 < 0
                                                || (v614 = RtlUIntAdd(dwBytes, v615, (unsigned int *)&dwBytes), v614 < 0)
                                                || (v614 = RtlUIntAdd(
                                                             dwBytes,
                                                             *((_DWORD *)v613 + 4),
                                                             (unsigned int *)&dwBytes),
                                                    v614 < 0)
                                                || (v614 = RtlUIntAdd(dwBytes, v616, (unsigned int *)&dwBytes), v614 < 0) )
                                              {
                                                v617 = v855;
                                              }
                                              else
                                              {
                                                v614 = RtlUIntAdd(
                                                         dwBytes,
                                                         *((_DWORD *)v613 + 8),
                                                         (unsigned int *)&dwBytes);
                                                v617 = v855;
                                                if ( v614 >= 0 )
                                                  v617 = dwBytes;
                                                v855 = v617;
                                              }
                                              if ( v614 >= 0 )
                                              {
                                                v618 = v617;
                                                v619 = GetProcessHeap();
                                                v620 = HeapAlloc(v619, 8u, v618);
                                                if ( v620 )
                                                {
                                                  *v620 = *(_DWORD *)v613;
                                                  j = (SIZE_T)v620;
                                                  v614 = RtlULongLongAdd((unsigned __int64)v620, 4LL, &j);
                                                  if ( v614 >= 0 )
                                                  {
                                                    memcpy_0((void *)j, v613[1], *(unsigned int *)v613);
                                                    v614 = RtlULongLongAdd(j, *(unsigned int *)v613, &j);
                                                    if ( v614 >= 0 )
                                                    {
                                                      v621 = j;
                                                      *(_DWORD *)j = *((_DWORD *)v613 + 4);
                                                      v614 = RtlULongLongAdd(v621, 4LL, &j);
                                                      if ( v614 >= 0 )
                                                      {
                                                        memcpy_0((void *)j, v613[3], *((unsigned int *)v613 + 4));
                                                        v614 = RtlULongLongAdd(j, *((unsigned int *)v613 + 4), &j);
                                                        if ( v614 >= 0 )
                                                        {
                                                          v622 = j;
                                                          *(_DWORD *)j = *((_DWORD *)v613 + 8);
                                                          v614 = RtlULongLongAdd(v622, 4LL, &j);
                                                          if ( v614 >= 0 )
                                                          {
                                                            memcpy_0((void *)j, v613[5], *((unsigned int *)v613 + 8));
                                                            v614 = RtlULongLongAdd(j, *((unsigned int *)v613 + 8), &j);
                                                            if ( v614 >= 0 )
                                                            {
                                                              v825 = v620;
                                                              v620 = 0LL;
                                                              LODWORD(v809) = v855;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  if ( v620 )
                                                  {
                                                    v623 = GetProcessHeap();
                                                    HeapFree(v623, 0, v620);
                                                  }
                                                }
                                                else
                                                {
                                                  v614 = -1073741801;
                                                }
                                              }
                                              v525 = v614 | 0x10000000;
                                              if ( v525 < 0 )
                                                goto LABEL_942;
                                              v900 = 0LL;
                                              v878 = 0;
                                              v901 = 0LL;
                                              v879 = 0;
                                              v856 = 8;
                                              v624 = RtlUIntAdd(8u, (int)v830, &v856);
                                              v525 = v624 | 0x10000000;
                                              if ( v624 >= 0 )
                                              {
                                                v626 = (v856 + 7) & 0xFFFFFFF8;
                                                if ( v626 >= v856 )
                                                {
                                                  v867 = (v856 + 7) & 0xFFFFFFF8;
                                                  v627 = RtlUIntAdd(v626, v625, &v867);
                                                  v628 = v868;
                                                  v525 = v627;
                                                  if ( v627 >= 0 )
                                                    v628 = v867;
                                                  v868 = v628;
                                                }
                                                else
                                                {
                                                  v525 = -1073741675;
                                                }
                                                if ( v525 < 0 )
                                                  goto LABEL_942;
                                                if ( !v823 || (unsigned int)v822 <= 1 )
                                                  goto LABEL_755;
                                                v629 = (unsigned int *)v823;
                                                v630 = 0;
                                                j = (SIZE_T)v823;
                                                while ( 1 )
                                                {
                                                  v631 = *v629;
                                                  v525 = RtlULongLongAdd((unsigned __int64)v629, 4LL, &j);
                                                  if ( v525 < 0 )
                                                    break;
                                                  v525 = RtlULongLongAdd(j, v631, &j);
                                                  if ( v525 < 0 )
                                                    break;
                                                  v629 = (unsigned int *)j;
                                                  if ( ++v630 )
                                                  {
                                                    v632 = *(_DWORD *)j;
                                                    v525 = RtlULongLongAdd(j, 4LL, &j);
                                                    if ( v525 >= 0 )
                                                    {
                                                      v633 = j;
                                                      v878 = v632;
                                                      if ( !v632 )
                                                        v633 = 0LL;
                                                      v900 = v633;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v525 < 0 )
                                                  goto LABEL_942;
                                                if ( (unsigned int)v822 > 2 )
                                                {
                                                  v634 = (unsigned int *)v823;
                                                  v635 = 0;
                                                  j = (SIZE_T)v823;
                                                  while ( 1 )
                                                  {
                                                    v636 = *v634;
                                                    v525 = RtlULongLongAdd((unsigned __int64)v634, 4LL, &j);
                                                    if ( v525 < 0 )
                                                      break;
                                                    v525 = RtlULongLongAdd(j, v636, &j);
                                                    if ( v525 < 0 )
                                                      break;
                                                    v634 = (unsigned int *)j;
                                                    if ( (unsigned int)++v635 >= 2 )
                                                    {
                                                      v638 = *(_DWORD *)j;
                                                      v525 = RtlULongLongAdd(j, 4LL, &j);
                                                      if ( v525 >= 0 )
                                                      {
                                                        v639 = j;
                                                        v879 = v638;
                                                        if ( !v638 )
                                                          v639 = 0LL;
                                                        v901 = v639;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v525 < 0 )
                                                    goto LABEL_942;
                                                  LODWORD(dwBytes) = 4;
                                                  v525 = RtlUIntAdd(4u, v637, (unsigned int *)&dwBytes);
                                                  if ( v525 < 0
                                                    || (v525 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v525 < 0)
                                                    || (v525 = RtlUIntAdd(dwBytes, v640, (unsigned int *)&dwBytes),
                                                        v525 < 0)
                                                    || (v525 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v525 < 0) )
                                                  {
                                                    v642 = v860;
                                                  }
                                                  else
                                                  {
                                                    v525 = RtlUIntAdd(dwBytes, v641, (unsigned int *)&dwBytes);
                                                    v642 = v860;
                                                    if ( v525 >= 0 )
                                                      v642 = dwBytes;
                                                    v860 = v642;
                                                  }
                                                  if ( v525 < 0 )
                                                    goto LABEL_942;
                                                  if ( v642 > 0x400000 )
                                                  {
                                                    v525 = -2147418113;
                                                    goto LABEL_942;
                                                  }
                                                  v828 = v642;
                                                }
                                                else
                                                {
LABEL_755:
                                                  v525 = -1073741811;
                                                }
                                              }
                                              if ( v525 < 0 )
                                                goto LABEL_942;
                                              v643 = v828;
                                              v644 = GetProcessHeap();
                                              v645 = HeapAlloc(v644, 8u, v643);
                                              if ( v645 )
                                              {
                                                v646 = v645;
                                                v841 = v645;
                                                v525 = 0x10000000;
                                              }
                                              else
                                              {
                                                v525 = -805306345;
                                                v646 = 0LL;
                                              }
                                              if ( v525 < 0 )
                                                goto LABEL_942;
                                              if ( !v825 || !v646 )
                                              {
                                                v525 = -2147024809;
                                                goto LABEL_942;
                                              }
                                              v928[0] = v825;
                                              v929 = v809;
                                              v930 = v828;
                                              v928[1] = v646;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v650 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                         134LL,
                                                         v928);
                                                v648 = v828;
                                                v525 = v650 | 0x10000000;
                                                if ( v650 >= 0 )
                                                  v648 = v930;
                                                v828 = v648;
                                              }
                                              else
                                              {
                                                v647 = GetLastError();
                                                v525 = v647;
                                                if ( v647 > 0 )
                                                  v525 = (unsigned __int16)v647 | 0x80070000;
                                                if ( v525 >= 0 )
                                                  v525 = -2147467259;
                                                v648 = v828;
                                              }
                                              if ( v525 == -805306333 )
                                              {
                                                v525 = -2147024774;
                                                goto LABEL_942;
                                              }
                                              if ( v525 < 0 )
                                              {
LABEL_942:
                                                v768 = v835;
                                                if ( v835 )
                                                {
                                                  v769 = GetProcessHeap();
                                                  HeapFree(v769, 0, v768);
                                                }
                                                v770 = v870;
                                                if ( v870 )
                                                {
                                                  v771 = (void *)*((_QWORD *)v870 + 1);
                                                  if ( v771 )
                                                  {
                                                    v772 = GetProcessHeap();
                                                    HeapFree(v772, 0, v771);
                                                    v770[1] = 0LL;
                                                  }
                                                  v773 = (void *)v770[3];
                                                  if ( v773 )
                                                  {
                                                    v774 = GetProcessHeap();
                                                    HeapFree(v774, 0, v773);
                                                    v770[3] = 0LL;
                                                  }
                                                  v775 = (void *)v770[5];
                                                  if ( v775 )
                                                  {
                                                    v776 = GetProcessHeap();
                                                    HeapFree(v776, 0, v775);
                                                    v770[5] = 0LL;
                                                  }
                                                  v777 = GetProcessHeap();
                                                  HeapFree(v777, 0, v770);
                                                  v870 = 0LL;
                                                }
                                                v778 = v825;
                                                if ( v825 )
                                                {
                                                  v779 = GetProcessHeap();
                                                  HeapFree(v779, 0, v778);
                                                }
                                                v780 = v841;
                                                if ( v841 )
                                                {
                                                  v781 = GetProcessHeap();
                                                  HeapFree(v781, 0, v780);
                                                }
                                                v782 = v849;
                                                if ( v849 )
                                                {
                                                  v783 = (void *)*((_QWORD *)v849 + 1);
                                                  if ( v783 )
                                                  {
                                                    v784 = GetProcessHeap();
                                                    HeapFree(v784, 0, v783);
                                                    v782[1] = 0LL;
                                                  }
                                                  v785 = (void *)v782[3];
                                                  if ( v785 )
                                                  {
                                                    v786 = GetProcessHeap();
                                                    HeapFree(v786, 0, v785);
                                                    v782[3] = 0LL;
                                                  }
                                                  v787 = (void *)v782[5];
                                                  if ( v787 )
                                                  {
                                                    v788 = GetProcessHeap();
                                                    HeapFree(v788, 0, v787);
                                                    v782[5] = 0LL;
                                                  }
                                                  v789 = GetProcessHeap();
                                                  HeapFree(v789, 0, v782);
                                                }
                                                v790 = (void *)v826;
                                                if ( v826 )
                                                {
                                                  v791 = GetProcessHeap();
                                                  HeapFree(v791, 0, v790);
                                                }
                                                if ( v525 >= 0 )
                                                {
                                                  if ( LODWORD(v871[0]) )
                                                  {
                                                    v792 = (unsigned int *)v871[1];
                                                    if ( v871[1] )
                                                    {
                                                      v836 = (SIZE_T)v871[1];
                                                      if ( (int)RtlULongLongAdd((unsigned __int64)v871[1], 4LL, &v836) >= 0 )
                                                      {
                                                        v796 = (int *)v836;
                                                        v898 = v794;
                                                        if ( !v794 )
                                                          v796 = 0LL;
                                                        v940 = v796;
                                                        if ( v794 == (_DWORD)v795 )
                                                        {
                                                          v897 = *v796;
                                                          if ( v897 >= 0 && v793 > 1 )
                                                          {
                                                            for ( j = (SIZE_T)v792;
                                                                  (int)RtlULongLongAdd((unsigned __int64)v792, v795, &j) >= 0
                                                               && (int)RtlULongLongAdd(j, *v792, &j) >= 0;
                                                                  v792 = (unsigned int *)j )
                                                            {
                                                              if ( v797 != -1 )
                                                              {
                                                                if ( (int)RtlULongLongAdd(j, v795, &j) >= 0 )
                                                                {
                                                                  v799 = (_QWORD *)j;
                                                                  v912 = v798;
                                                                  if ( !v798 )
                                                                    v799 = 0LL;
                                                                  v941 = v799;
                                                                  if ( v798 == 8 )
                                                                    v942 = *v799;
                                                                }
                                                                goto LABEL_985;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LABEL_985;
                                              }
                                              v815 = 0LL;
                                              if ( v648 < 4 )
                                                goto LABEL_810;
                                              v652 = (unsigned int)*v646;
                                              v653 = v646 + 1;
                                              LODWORD(v830) = *v646;
                                              if ( v646 + 1 >= v646 )
                                              {
                                                if ( v648 - 4 < (unsigned int)v652 )
                                                  goto LABEL_810;
                                                v654 = (_DWORD *)((char *)v653 + v652);
                                                v836 = v652;
                                                v840 = (char *)v653 + v652;
                                                if ( (_DWORD *)((char *)v653 + v652) >= v653
                                                  && (unsigned int)v652 < 0xFFFFFFFC )
                                                {
                                                  if ( v648 - ((_DWORD)v652 + 4) < 4 )
                                                    goto LABEL_810;
                                                  v655 = *v654;
                                                  v656 = v654 + 1;
                                                  if ( v654 + 1 >= v654 )
                                                  {
                                                    v657 = v652 + 8;
                                                    if ( (int)v652 + 8 >= (unsigned int)(v652 + 4) )
                                                    {
                                                      if ( v648 - v657 < (unsigned int)v655 )
                                                        goto LABEL_810;
                                                      v658 = (unsigned int *)((char *)v656 + v655);
                                                      if ( (unsigned int *)((char *)v656 + v655) >= v656 )
                                                      {
                                                        v659 = v657 + v655;
                                                        if ( v657 + (unsigned int)v655 >= v657 )
                                                        {
                                                          if ( v648 - v659 < 4 )
                                                            goto LABEL_810;
                                                          v660 = *v658;
                                                          v820 = v658 + 1;
                                                          if ( v658 + 1 >= v658 )
                                                          {
                                                            v661 = v659 + 4;
                                                            if ( v659 + 4 >= v659 )
                                                            {
                                                              if ( v648 - v661 < (unsigned int)v660 )
                                                                goto LABEL_810;
                                                              if ( v661 + (unsigned int)v660 >= v661 )
                                                              {
                                                                if ( v648 == v661 + (_DWORD)v660
                                                                  && (unsigned int)(v660 + v655 + v652) + 12LL == v648 )
                                                                {
                                                                  v662 = GetProcessHeap();
                                                                  v663 = HeapAlloc(v662, 8u, 0x30uLL);
                                                                  if ( !v663 )
                                                                  {
                                                                    v651 = -1073741801;
LABEL_852:
                                                                    v678 = (SIZE_T *)v815;
                                                                    v679 = 0LL;
                                                                    if ( v651 < 0 )
                                                                    {
                                                                      v679 = (LPVOID *)v815;
                                                                      v678 = 0LL;
                                                                    }
                                                                    v849 = v678;
                                                                    if ( v679 )
                                                                    {
                                                                      v820 = v679[1];
                                                                      if ( v820 )
                                                                      {
                                                                        v680 = GetProcessHeap();
                                                                        HeapFree(v680, 0, v820);
                                                                        v679[1] = 0LL;
                                                                      }
                                                                      v820 = v679[3];
                                                                      if ( v820 )
                                                                      {
                                                                        v681 = GetProcessHeap();
                                                                        HeapFree(v681, 0, v820);
                                                                        v679[3] = 0LL;
                                                                      }
                                                                      v820 = v679[5];
                                                                      if ( v820 )
                                                                      {
                                                                        v682 = GetProcessHeap();
                                                                        HeapFree(v682, 0, v820);
                                                                        v679[5] = 0LL;
                                                                      }
                                                                      v683 = GetProcessHeap();
                                                                      HeapFree(v683, 0, v679);
                                                                      v849 = v678;
                                                                    }
LABEL_864:
                                                                    v525 = v651 | 0x10000000;
                                                                    if ( v525 < 0 )
                                                                      goto LABEL_942;
                                                                    v684 = 0LL;
                                                                    v858 = 0LL;
                                                                    if ( !v678
                                                                      || (v836 = v678[1]) == 0
                                                                      || !*(_DWORD *)v678 )
                                                                    {
                                                                      v525 = -805306355;
                                                                      goto LABEL_942;
                                                                    }
                                                                    v685 = *(unsigned int *)v678;
                                                                    LODWORD(v809) = 0;
                                                                    if ( v685 )
                                                                    {
                                                                      v686 = v685 - 8;
                                                                      v840 = (LPVOID)v686;
                                                                      v687 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v686);
                                                                      v815 = (size_t)v687;
                                                                      v689 = v687;
                                                                      if ( v687 )
                                                                      {
                                                                        v690 = (unsigned __int8 *)v836;
                                                                        j = 0x7F1137FAB69605ELL;
                                                                        LOBYTE(v688) = 0;
                                                                        LOBYTE(v812) = 0;
                                                                        v691 = v687;
                                                                        v692 = 0;
                                                                        v693 = 0;
                                                                        v694 = v686 & 7;
                                                                        if ( (v686 & 7) != 0 )
                                                                        {
                                                                          LODWORD(v814) = 0;
                                                                          v819 = 0;
                                                                          v695 = 56;
                                                                          do
                                                                          {
                                                                            v696 = *v690++;
                                                                            if ( v693 >= 4 )
                                                                            {
                                                                              v697 = (v696 << v695) | v819;
                                                                              v819 = v697;
                                                                            }
                                                                            else
                                                                            {
                                                                              v697 = v819;
                                                                              v692 |= v696 << (v695 - 32);
                                                                            }
                                                                            ++v693;
                                                                            v695 -= 8;
                                                                          }
                                                                          while ( v693 < (int)v694 );
                                                                          LODWORD(v814) = v692;
                                                                          v698 = v692;
                                                                          v699 = v697 ^ 0x699A899C;
                                                                          v693 = v698 ^ 0x92F65A5;
                                                                          v700 = v693;
                                                                          v701 = v697 ^ 0x699A899C;
                                                                          if ( (v686 & 7) != 0 )
                                                                          {
                                                                            v702 = 0;
                                                                            do
                                                                            {
                                                                              v820 = v691 + 1;
                                                                              if ( v702 >= 4 )
                                                                              {
                                                                                v701 = __ROL4__(v701, 8);
                                                                                v703 = v701;
                                                                              }
                                                                              else
                                                                              {
                                                                                v700 = __ROL4__(v700, 8);
                                                                                v703 = v700;
                                                                              }
                                                                              *v691 = v703;
                                                                              ++v702;
                                                                              v688 = v820;
                                                                              v691 = v820;
                                                                            }
                                                                            while ( v702 < (int)v694 );
                                                                            LOBYTE(v688) = 0;
                                                                          }
                                                                          if ( v694 <= 4 )
                                                                          {
                                                                            v692 = 0;
                                                                            if ( v694 < 4 )
                                                                              v693 = (unsigned int)v693 >> (8 * (4 - v694)) << (8 * (4 - v694));
                                                                          }
                                                                          else
                                                                          {
                                                                            v692 = v699 >> (8 * (8 - v694)) << (8 * (8 - v694));
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(v814) = 0;
                                                                        }
                                                                        v820 = (LPVOID)(v686 >> 3);
                                                                        if ( v686 >> 3 )
                                                                        {
                                                                          v704 = v691 + 7;
                                                                          LODWORD(v688) = v814;
                                                                          v705 = v690 + 2;
                                                                          v706 = (char *)v820;
                                                                          v707 = HIDWORD(j);
                                                                          v708 = HIDWORD(j) ^ 0xAB69605E;
                                                                          LODWORD(v830) = WORD1(j);
                                                                          v813 = 24670;
                                                                          LODWORD(dwBytes) = WORD2(j);
                                                                          do
                                                                          {
                                                                            v709 = *(v705 - 1) | (*(v705 - 2) << 8);
                                                                            v710 = v705[2] << 8;
                                                                            v711 = *v705;
                                                                            v705 += 8;
                                                                            v712 = *(v705 - 7) | ((v711 | (v709 << 8)) << 8);
                                                                            v713 = v712 ^ v693;
                                                                            v714 = *(v705 - 3) | ((*(v705 - 4) | ((*(v705 - 5) | v710) << 8)) << 8);
                                                                            v715 = v713 ^ v708 ^ v714 ^ v692;
                                                                            v716 = (__ROL4__(v715, 10)
                                                                                  + dwBytes
                                                                                  * __ROL4__(v715 + 1419157410, 5)) ^ v713;
                                                                            v717 = (WORD1(j) * __ROR4__(v716 + v707, 9)
                                                                                  - __ROL4__(v716, 2)) ^ v715;
                                                                            v718 = (v813 * (v717 - dwBytes)
                                                                                  - (v717 >> 13)) ^ v716;
                                                                            v719 = (HIWORD(j)
                                                                                  * __ROL4__(v718 ^ WORD1(j), 6)
                                                                                  - __ROL4__(v718, 2)) ^ v717;
                                                                            v720 = (v707 - (v719 ^ 0xAB69605E)) ^ v718;
                                                                            v721 = ((_DWORD)v830 * (v720 ^ dwBytes)) ^ __ROR4__(v720, 6) ^ v719;
                                                                            v722 = (__ROL4__(v721, 2)
                                                                                  + v813 * __ROR4__(v721 + v707, 15)) ^ v720;
                                                                            v723 = (HIWORD(j)
                                                                                  * __ROR4__(v722 + 1419157410, 14)
                                                                                  - __ROL4__(v722, 8)) ^ v721;
                                                                            v724 = __ROR4__(v723, 10) ^ (dwBytes * __ROR4__(v723 ^ 0xAB69605E, 12)) ^ v722;
                                                                            v725 = (v724 >> 10) ^ (WORD1(j)
                                                                                                 * (v724 ^ HIWORD(j))) ^ v723;
                                                                            v726 = (HIWORD(j)
                                                                                  * (v813 + __ROR4__(~v725, 5))) ^ v724;
                                                                            v727 = (v726 - HIWORD(j)) ^ 0xAB69605E ^ v725;
                                                                            v728 = ((v727 >> 2)
                                                                                  + dwBytes
                                                                                  * __ROL4__(v727 ^ HIWORD(j), 2)) ^ v726;
                                                                            v729 = (__ROL4__(v728, 7)
                                                                                  + WORD1(j) * __ROR4__(v728 - v707, 6)) ^ v727;
                                                                            v730 = (v813 * (v729 ^ dwBytes)
                                                                                  + __ROR4__(v729, 9)) ^ v728;
                                                                            v731 = (__ROL4__(v730, 7)
                                                                                  + HIWORD(j)
                                                                                  * __ROL4__(v730 ^ WORD1(j), 5)) ^ v729;
                                                                            v732 = v731 ^ v708 ^ v730;
                                                                            v733 = (dwBytes
                                                                                  * (__ROR4__(v732, 3) - WORD1(j))) ^ v731;
                                                                            v734 = (v813 * __ROR4__(v733 - v707, 1)
                                                                                  - __ROR4__(v733, 6)) ^ v732;
                                                                            v735 = (__ROL4__(v734, 14)
                                                                                  + HIWORD(j)
                                                                                  * __ROL4__(v734 - 1419157410, 3)) ^ v733;
                                                                            v736 = (dwBytes
                                                                                  * __ROL4__(v735 - 1419157410, 15)
                                                                                  - __ROR4__(v735, 14)) ^ v734;
                                                                            v737 = (v736 >> 3) ^ (WORD1(j)
                                                                                                * (v736 ^ v813)) ^ v735;
                                                                            v738 = v737 ^ v707;
                                                                            v739 = v737;
                                                                            v740 = v819 ^ v737;
                                                                            v819 = v714;
                                                                            v741 = (unsigned int)v688 ^ __ROL4__(v739, 2) ^ (v813 * __ROL4__(v738, 4));
                                                                            v688 = (void *)v712;
                                                                            v742 = v741 ^ v736;
                                                                            *(v704 - 4) = v742;
                                                                            *v704 = v740;
                                                                            v704 += 8;
                                                                            v743 = __ROR4__(v742, 8);
                                                                            *(v704 - 13) = v743;
                                                                            v744 = __ROR4__(v740, 8);
                                                                            *(v704 - 9) = v744;
                                                                            v745 = __ROR4__(v743, 8);
                                                                            *(v704 - 14) = v745;
                                                                            v746 = __ROR4__(v744, 8);
                                                                            *(v704 - 10) = v746;
                                                                            v747 = __ROR4__(v745, 8);
                                                                            v748 = __ROR4__(v746, 8);
                                                                            *(v704 - 15) = v747;
                                                                            *(v704 - 11) = v748;
                                                                            v692 = __ROR4__(v748, 8);
                                                                            v693 = __ROR4__(v747, 8);
                                                                            --v706;
                                                                          }
                                                                          while ( v706 );
                                                                          LOBYTE(v688) = v812;
                                                                          v14 = (int)v810;
                                                                          v686 = (unsigned __int64)v840;
                                                                          v689 = (DirectUI *)v815;
                                                                        }
                                                                        for ( k = 0LL; k < v686; ++k )
                                                                          LOBYTE(v688) = *((_BYTE *)v689 + k) ^ (unsigned __int8)v688;
                                                                        if ( (unsigned __int8)v688 == *(_QWORD *)(v686 + v836) )
                                                                        {
                                                                          v684 = v689;
                                                                          v751 = v686;
                                                                          v750 = v809;
                                                                          v689 = 0LL;
                                                                          v858 = v684;
                                                                        }
                                                                        else
                                                                        {
                                                                          v684 = v858;
                                                                          v750 = -1073425151;
                                                                          v751 = 0;
                                                                        }
                                                                        if ( v689 )
                                                                        {
                                                                          DirectUI::HFree(v689, v688);
                                                                          v684 = v858;
                                                                        }
                                                                        if ( v750 >= 0 )
                                                                        {
                                                                          v826 = (SIZE_T)v684;
                                                                          v525 = 0x10000000;
                                                                          v684 = 0LL;
                                                                          v857 = v751;
                                                                          v858 = 0LL;
                                                                          goto LABEL_904;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v684 = v858;
                                                                      }
                                                                    }
                                                                    v751 = v857;
                                                                    v525 = -805306367;
LABEL_904:
                                                                    if ( v684 )
                                                                    {
                                                                      v752 = GetProcessHeap();
                                                                      HeapFree(v752, 0, v684);
                                                                      v751 = v857;
                                                                      v858 = 0LL;
                                                                    }
                                                                    if ( v525 >= 0 )
                                                                    {
                                                                      v819 = 0;
                                                                      v815 = v826;
                                                                      if ( v751 >= 4 )
                                                                      {
                                                                        v818 = *(_DWORD *)v826;
                                                                        v753 = RtlULongLongAdd(v826, 4LL, &v815);
                                                                        if ( v753 < 0 )
                                                                          goto LABEL_941;
                                                                        v753 = RtlUIntAdd(0, 4, &v819);
                                                                        if ( v753 < 0 )
                                                                          goto LABEL_941;
                                                                        if ( v751 - v819 >= 4 )
                                                                        {
                                                                          v753 = RtlULongLongAdd(v815, 4LL, &v815);
                                                                          if ( v753 < 0 )
                                                                            goto LABEL_941;
                                                                          v753 = RtlUIntAdd(v819, 4, &v819);
                                                                          if ( v753 < 0 )
                                                                            goto LABEL_941;
                                                                          if ( v751 - v819 >= v754 )
                                                                          {
                                                                            v753 = RtlUIntAdd(v819, v754, &v819);
                                                                            if ( v753 < 0 )
                                                                              goto LABEL_941;
                                                                            v757 = (const void *)v815;
                                                                            v758 = (unsigned int)v756;
                                                                            if ( v755 + (unsigned __int64)v751 >= v815 + v756
                                                                              && v751 + v755 - v756 - v815 < 8 )
                                                                            {
                                                                              LODWORD(v814) = 0;
                                                                              v759 = 0LL;
                                                                              v753 = 0;
                                                                              if ( !v815 )
                                                                                goto LABEL_930;
                                                                              v753 = RtlULongLongAdd(
                                                                                       v815,
                                                                                       (unsigned int)v756,
                                                                                       (unsigned __int64 *)&v820);
                                                                              if ( v753 < 0 )
                                                                                goto LABEL_938;
                                                                              v761 = v820;
                                                                              if ( v757 < v820 )
                                                                              {
                                                                                while ( 1 )
                                                                                {
                                                                                  v753 = RtlULongLongAdd(
                                                                                           v760,
                                                                                           4LL,
                                                                                           (unsigned __int64 *)&v820);
                                                                                  if ( v753 < 0 )
                                                                                    goto LABEL_938;
                                                                                  if ( (unsigned __int64)v820 > v763 )
                                                                                    goto LABEL_933;
                                                                                  v764 = RtlUIntAdd(
                                                                                           4u,
                                                                                           *v762,
                                                                                           (unsigned int *)&v830);
                                                                                  v753 = v764;
                                                                                  if ( v764 >= 0 )
                                                                                    v766 = (unsigned int)v830;
                                                                                  v842 = v766;
                                                                                  if ( v764 < 0 )
                                                                                    goto LABEL_938;
                                                                                  v753 = RtlULongLongAdd(
                                                                                           v765,
                                                                                           v766,
                                                                                           &v836);
                                                                                  if ( v753 < 0 )
                                                                                    goto LABEL_938;
                                                                                  v760 = v836;
                                                                                  if ( v836 > (unsigned __int64)v761 )
                                                                                    goto LABEL_933;
                                                                                  LODWORD(v814) = v814 + 1;
                                                                                  if ( v836 >= (unsigned __int64)v761 )
                                                                                  {
                                                                                    LODWORD(v756) = v758;
                                                                                    break;
                                                                                  }
                                                                                }
                                                                              }
                                                                              if ( (LPVOID)v760 == v761 )
                                                                              {
LABEL_930:
                                                                                if ( (_DWORD)v756 )
                                                                                {
                                                                                  v767 = GetProcessHeap();
                                                                                  v759 = HeapAlloc(v767, 8u, v758);
                                                                                  if ( !v759 )
                                                                                  {
                                                                                    v753 = -1073741801;
                                                                                    goto LABEL_938;
                                                                                  }
                                                                                  v753 = 0;
                                                                                }
                                                                                if ( v757 )
                                                                                  memcpy_0(v759, v757, v758);
                                                                                LODWORD(v871[0]) = v814;
                                                                                v871[1] = v759;
LABEL_938:
                                                                                if ( v753 < 0
                                                                                  || v818 == LODWORD(v871[0]) )
                                                                                {
                                                                                  goto LABEL_941;
                                                                                }
                                                                                goto LABEL_940;
                                                                              }
LABEL_933:
                                                                              v753 = -1073741811;
LABEL_941:
                                                                              v525 = v753 | 0x10000000;
                                                                              goto LABEL_942;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_940:
                                                                      v753 = -1073741762;
                                                                      goto LABEL_941;
                                                                    }
                                                                    goto LABEL_942;
                                                                  }
                                                                  if ( v841 == (LPVOID)-4LL )
                                                                  {
                                                                    *(_DWORD *)v663 = 0;
                                                                    v663[1] = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v663 = (_DWORD)v830;
                                                                    v664 = GetProcessHeap();
                                                                    v665 = HeapAlloc(v664, 8u, v836);
                                                                    if ( !v665 )
                                                                    {
LABEL_832:
                                                                      v651 = -1073741801;
                                                                      goto LABEL_844;
                                                                    }
                                                                    v663[1] = v665;
                                                                    memcpy_0(v665, (char *)v841 + 4, v836);
                                                                  }
                                                                  if ( v840 == (LPVOID)-4LL )
                                                                  {
                                                                    *((_DWORD *)v663 + 4) = 0;
                                                                    v663[3] = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v663 + 4) = v655;
                                                                    v666 = GetProcessHeap();
                                                                    v667 = HeapAlloc(v666, 8u, v655);
                                                                    if ( !v667 )
                                                                      goto LABEL_832;
                                                                    v663[3] = v667;
                                                                    memcpy_0(v667, (char *)v840 + 4, v655);
                                                                  }
                                                                  v668 = v820;
                                                                  if ( v820 )
                                                                  {
                                                                    *((_DWORD *)v663 + 8) = v660;
                                                                    v669 = GetProcessHeap();
                                                                    v670 = HeapAlloc(v669, 8u, v660);
                                                                    if ( !v670 )
                                                                      goto LABEL_832;
                                                                    v663[5] = v670;
                                                                    memcpy_0(v670, v668, v660);
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v663 + 8) = 0;
                                                                    v663[5] = 0LL;
                                                                  }
                                                                  v815 = (size_t)v663;
                                                                  v651 = 0;
                                                                  v663 = 0LL;
LABEL_844:
                                                                  if ( v663 )
                                                                  {
                                                                    v671 = (void *)v663[1];
                                                                    if ( v671 )
                                                                    {
                                                                      v672 = GetProcessHeap();
                                                                      HeapFree(v672, 0, v671);
                                                                      v663[1] = 0LL;
                                                                    }
                                                                    v673 = (void *)v663[3];
                                                                    if ( v673 )
                                                                    {
                                                                      v674 = GetProcessHeap();
                                                                      HeapFree(v674, 0, v673);
                                                                      v663[3] = 0LL;
                                                                    }
                                                                    v675 = (void *)v663[5];
                                                                    if ( v675 )
                                                                    {
                                                                      v676 = GetProcessHeap();
                                                                      HeapFree(v676, 0, v675);
                                                                      v663[5] = 0LL;
                                                                    }
                                                                    v677 = GetProcessHeap();
                                                                    HeapFree(v677, 0, v663);
                                                                  }
                                                                  goto LABEL_852;
                                                                }
LABEL_810:
                                                                v651 = -1073741762;
LABEL_863:
                                                                v678 = 0LL;
                                                                goto LABEL_864;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v651 = -1073741675;
                                              goto LABEL_863;
                                            }
                                            v528 = v516;
                                            v840 = (LPVOID)v516;
                                            if ( !v516
                                              || (v815 = v516 + 8LL,
                                                  v529 = DirectUI::HAlloc((DirectUI *)v815),
                                                  (v836 = (SIZE_T)v529) == 0) )
                                            {
                                              v527 = -1073741823;
LABEL_715:
                                              v604 = v884;
                                              if ( v884 )
                                              {
                                                v605 = GetProcessHeap();
                                                HeapFree(v605, 0, v604);
                                                v884 = 0LL;
                                              }
                                              if ( v526 )
                                              {
                                                v606 = (void *)v526[1];
                                                if ( v606 )
                                                {
                                                  v607 = GetProcessHeap();
                                                  HeapFree(v607, 0, v606);
                                                  v526[1] = 0LL;
                                                }
                                                v608 = (void *)v526[3];
                                                if ( v608 )
                                                {
                                                  v609 = GetProcessHeap();
                                                  HeapFree(v609, 0, v608);
                                                  v526[3] = 0LL;
                                                }
                                                v610 = (void *)v526[5];
                                                if ( v610 )
                                                {
                                                  v611 = GetProcessHeap();
                                                  HeapFree(v611, 0, v610);
                                                  v526[5] = 0LL;
                                                }
                                                v612 = GetProcessHeap();
                                                HeapFree(v612, 0, v526);
                                              }
                                              goto LABEL_725;
                                            }
                                            v530 = (unsigned __int8 *)v835;
                                            v531 = 0;
                                            LOBYTE(v812) = 0;
                                            v532 = 0LL;
                                            if ( v528 )
                                            {
                                              do
                                                v531 ^= *((_BYTE *)v835 + v532++);
                                              while ( v532 < v528 );
                                              LOBYTE(v812) = v531;
                                            }
                                            v533 = (SIZE_T)v529;
                                            dwBytes = (SIZE_T)v529;
                                            j = 0xC81ECB17B1B54A58uLL;
                                            v534 = -1;
                                            LODWORD(v814) = 0;
                                            v813 = 0;
                                            v535 = 0;
                                            v536 = v528 & 7;
                                            if ( (v528 & 7) != 0 )
                                            {
                                              v813 = 0;
                                              LODWORD(v814) = 0;
                                              v537 = 0;
                                              v538 = 56;
                                              v539 = 0;
                                              do
                                              {
                                                v540 = *v530++;
                                                if ( v537 >= 4 )
                                                {
                                                  v541 = (v540 << v538) | v814;
                                                  LODWORD(v814) = v541;
                                                }
                                                else
                                                {
                                                  v541 = v814;
                                                  v539 |= v540 << (v538 - 32);
                                                }
                                                ++v537;
                                                v538 -= 8;
                                              }
                                              while ( v537 < (int)v536 );
                                              v813 = v539;
                                              v535 = v539 ^ 0xB17A307A;
                                              v542 = v541 ^ 0x42F6B18D;
                                              v543 = v539 ^ 0xB17A307A;
                                              v544 = v542;
                                              if ( (v528 & 7) != 0 )
                                              {
                                                v545 = (_BYTE *)dwBytes;
                                                v546 = 0;
                                                do
                                                {
                                                  v820 = v545 + 1;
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
                                                  v545 = v820;
                                                }
                                                while ( v546 < (int)v536 );
                                                v533 = (SIZE_T)v820;
                                                v14 = (int)v810;
                                                dwBytes = (SIZE_T)v820;
                                              }
                                              else
                                              {
                                                v533 = dwBytes;
                                              }
                                              if ( v536 > 4 )
                                              {
                                                v534 = v542 >> (8 * (8 - v536)) << (8 * (8 - v536));
LABEL_692:
                                                v533 = dwBytes;
                                                goto LABEL_693;
                                              }
                                              v534 = 0;
                                              if ( v536 < 4 )
                                              {
                                                v535 = v535 >> (8 * (4 - v536)) << (8 * (4 - v536));
                                                goto LABEL_692;
                                              }
                                            }
LABEL_693:
                                            v820 = (LPVOID)(v528 >> 3);
                                            if ( v528 >> 3 )
                                            {
                                              v548 = (char *)v820;
                                              v549 = (_BYTE *)(v533 + 7);
                                              v550 = v814;
                                              v551 = v530 + 2;
                                              v552 = v813;
                                              v553 = WORD2(j);
                                              LODWORD(dwBytes) = 19032;
                                              v818 = WORD1(j);
                                              do
                                              {
                                                v554 = v551[1] | ((*v551 | ((*(v551 - 1) | (*(v551 - 2) << 8)) << 8)) << 8);
                                                v555 = v551[5] | ((v551[4] | ((v551[3] | (v551[2] << 8)) << 8)) << 8);
                                                v820 = v551 + 8;
                                                v556 = v555 ^ v534;
                                                v557 = v554 ^ HIDWORD(j) ^ (v556 - 19032) ^ v535;
                                                v558 = (__ROR4__(v557, 7) + WORD1(j) * __ROR4__(v557 ^ HIDWORD(j), 15)) ^ v556;
                                                v559 = (v553 * __ROR4__(v558 - 1313519016, 9) - __ROR4__(v558, 10)) ^ v557;
                                                v560 = (__ROL4__(v559, 5) + HIWORD(j) * __ROL4__(v559 ^ v553, 4)) ^ v558;
                                                v561 = (HIDWORD(j) - (v560 ^ 0xB1B54A58)) ^ v559;
                                                v562 = (WORD1(j) * (v561 - 19032) - (v561 >> 6)) ^ v560;
                                                v563 = (19032 * (v553 ^ __ROR4__(v562, 15))) ^ v561;
                                                v564 = (v553 * (HIWORD(j) + __ROR4__(~v563, 3))) ^ v562;
                                                v565 = (v564 - 19032 - HIDWORD(j)) ^ v563;
                                                v566 = (v818 * (v565 ^ HIWORD(j))) ^ __ROR4__(v565, 10) ^ v564;
                                                v567 = __ROR4__(v566, 3) ^ (v553 * __ROL4__(v566 ^ 0x4A58, 6)) ^ v565;
                                                v568 = (19032 * (__ROR4__(v567, 15) - HIWORD(j))) ^ v566;
                                                v569 = (v568 >> 15) ^ (19032 * __ROL4__(v568 - v553, 3)) ^ (v568 >> 1) ^ (19032 * (v568 ^ HIWORD(j))) ^ v567;
                                                v570 = (WORD1(j) * (v569 - v553) - (v569 >> 13)) ^ v568;
                                                v571 = __ROR4__(v570, 11) ^ (v553 * __ROR4__(-1313519016 - v570, 9)) ^ v569;
                                                v572 = (v571 + 1313519016 - HIWORD(j)) ^ v570;
                                                v573 = (19032 * (v818 ^ v572) - __ROR4__(v572, 7)) ^ v571;
                                                v574 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v573, 4) - __ROR4__(v573, 16)) ^ v572;
                                                v575 = (__ROR4__(v574, 4) + v553 * __ROR4__(-1313519016 - v574, 10)) ^ v573;
                                                v576 = __ROR4__(v575, 9) ^ (HIWORD(j) * __ROR4__(v575 + 1313519016, 4)) ^ v574;
                                                v577 = (19032 * __ROL4__(v576 ^ HIDWORD(j), 8) - __ROL4__(v576, 2)) ^ v575;
                                                v578 = (WORD1(j) * __ROR4__(HIDWORD(j) - v577, 11) - __ROR4__(v577, 12)) ^ v576;
                                                v579 = (v578 >> 8) ^ (v553 * (v578 ^ WORD1(j))) ^ v577;
                                                v551 += 8;
                                                v580 = v579 ^ HIDWORD(j) ^ 0xB1B54A58 ^ v578;
                                                v581 = v552 ^ v579;
                                                *(v549 - 4) = v581;
                                                v582 = v550 ^ v580;
                                                *v549 = v582;
                                                v552 = v554;
                                                v583 = __ROR4__(v581, 8);
                                                v550 = v555;
                                                *(v549 - 5) = v583;
                                                v549 += 8;
                                                v584 = __ROR4__(v582, 8);
                                                *(v549 - 9) = v584;
                                                v585 = __ROR4__(v583, 8);
                                                *(v549 - 14) = v585;
                                                v586 = __ROR4__(v584, 8);
                                                *(v549 - 10) = v586;
                                                v587 = __ROR4__(v585, 8);
                                                v588 = __ROR4__(v586, 8);
                                                *(v549 - 15) = v587;
                                                *(v549 - 11) = v588;
                                                v534 = __ROR4__(v588, 8);
                                                v535 = __ROR4__(v587, 8);
                                                --v548;
                                              }
                                              while ( v548 );
                                              v531 = v812;
                                              v14 = (int)v810;
                                              v526 = 0LL;
                                              v528 = (unsigned __int64)v840;
                                            }
                                            v589 = (void *)v836;
                                            *(_QWORD *)(v528 + v836) = v531;
                                            v590 = v815;
                                            v935 = v815;
                                            v884 = v589;
                                            v937 = 8LL;
                                            v936 = &qword_1806FFB30;
                                            v939 = 160LL;
                                            v938 = xmmword_1806FFB40;
                                            v591 = GetProcessHeap();
                                            v592 = HeapAlloc(v591, 8u, 0x30uLL);
                                            v593 = v592;
                                            if ( v592 )
                                            {
                                              *v592 = v590;
                                              v594 = GetProcessHeap();
                                              v595 = HeapAlloc(v594, 8u, v590);
                                              if ( !v595 )
                                                goto LABEL_700;
                                              *((_QWORD *)v593 + 1) = v595;
                                              memcpy_0(v595, (const void *)v836, v590);
                                              v593[4] = 160;
                                              v596 = GetProcessHeap();
                                              v597 = HeapAlloc(v596, 8u, 0xA0uLL);
                                              if ( !v597 )
                                                goto LABEL_700;
                                              *((_QWORD *)v593 + 3) = v597;
                                              *v597 = xmmword_1806FFB40[0];
                                              v597[1] = xmmword_1806FFB40[1];
                                              v597[2] = xmmword_1806FFB40[2];
                                              v597[3] = xmmword_1806FFB40[3];
                                              v597[4] = xmmword_1806FFB40[4];
                                              v597[5] = xmmword_1806FFB40[5];
                                              v597[6] = xmmword_1806FFB40[6];
                                              v597[7] = xmmword_1806FFB40[7];
                                              v597[8] = xmmword_1806FFB40[8];
                                              v597[9] = xmmword_1806FFB40[9];
                                              v593[8] = 8;
                                              v598 = GetProcessHeap();
                                              v599 = HeapAlloc(v598, 8u, 8uLL);
                                              if ( v599 )
                                              {
                                                *((_QWORD *)v593 + 5) = v599;
                                                v526 = v593;
                                                *v599 = qword_1806FFB30;
                                                v527 = 0;
                                                v593 = 0LL;
                                              }
                                              else
                                              {
LABEL_700:
                                                v527 = -1073741801;
                                              }
                                              if ( v593 )
                                              {
                                                v820 = (LPVOID)*((_QWORD *)v593 + 1);
                                                if ( v820 )
                                                {
                                                  v600 = GetProcessHeap();
                                                  HeapFree(v600, 0, v820);
                                                  *((_QWORD *)v593 + 1) = 0LL;
                                                }
                                                v820 = (LPVOID)*((_QWORD *)v593 + 3);
                                                if ( v820 )
                                                {
                                                  v601 = GetProcessHeap();
                                                  HeapFree(v601, 0, v820);
                                                  *((_QWORD *)v593 + 3) = 0LL;
                                                }
                                                v820 = (LPVOID)*((_QWORD *)v593 + 5);
                                                if ( v820 )
                                                {
                                                  v602 = GetProcessHeap();
                                                  HeapFree(v602, 0, v820);
                                                  *((_QWORD *)v593 + 5) = 0LL;
                                                }
                                                v603 = GetProcessHeap();
                                                HeapFree(v603, 0, v593);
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
                                            goto LABEL_715;
                                          }
                                        }
                                      }
LABEL_985:
                                      v465 = v947;
                                      goto LABEL_986;
                                    }
                                    if ( v841 == (LPVOID)-4LL )
                                    {
                                      *(_DWORD *)v289 = 0;
                                      v289[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v289 = v809;
                                      v290 = GetProcessHeap();
                                      v291 = HeapAlloc(v290, 8u, v826);
                                      if ( !v291 )
                                      {
LABEL_364:
                                        v277 = -1073741801;
                                        goto LABEL_376;
                                      }
                                      v289[1] = v291;
                                      memcpy_0(v291, (char *)v841 + 4, v826);
                                    }
                                    if ( j == -4LL )
                                    {
                                      *((_DWORD *)v289 + 4) = 0;
                                      v289[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v289 + 4) = v281;
                                      v292 = GetProcessHeap();
                                      v293 = HeapAlloc(v292, 8u, v281);
                                      if ( !v293 )
                                        goto LABEL_364;
                                      v289[3] = v293;
                                      memcpy_0(v293, (const void *)(j + 4), v281);
                                    }
                                    v294 = (const void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      *((_DWORD *)v289 + 8) = v286;
                                      v295 = GetProcessHeap();
                                      v296 = HeapAlloc(v295, 8u, v286);
                                      if ( !v296 )
                                        goto LABEL_364;
                                      v289[5] = v296;
                                      memcpy_0(v296, v294, v286);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v289 + 8) = 0;
                                      v289[5] = 0LL;
                                    }
                                    v947 = v289;
                                    v277 = 0;
                                    v289 = 0LL;
LABEL_376:
                                    if ( v289 )
                                    {
                                      v297 = (void *)v289[1];
                                      if ( v297 )
                                      {
                                        v298 = GetProcessHeap();
                                        HeapFree(v298, 0, v297);
                                        v289[1] = 0LL;
                                      }
                                      v299 = (void *)v289[3];
                                      if ( v299 )
                                      {
                                        v300 = GetProcessHeap();
                                        HeapFree(v300, 0, v299);
                                        v289[3] = 0LL;
                                      }
                                      v301 = (void *)v289[5];
                                      if ( v301 )
                                      {
                                        v302 = GetProcessHeap();
                                        HeapFree(v302, 0, v301);
                                        v289[5] = 0LL;
                                      }
                                      v303 = GetProcessHeap();
                                      HeapFree(v303, 0, v289);
                                    }
                                    goto LABEL_384;
                                  }
LABEL_342:
                                  v277 = -1073741762;
LABEL_395:
                                  v304 = 0LL;
                                  goto LABEL_396;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v277 = -1073741675;
                goto LABEL_395;
              }
              v14 = -2147467259;
            }
            LODWORD(v810) = v14;
            goto LABEL_338;
          }
          v115 = (int *)Src;
          v815 = (size_t)Src;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v116 = RtlUIntAdd(4u, *v115, (unsigned int *)&v809);
              LODWORD(v810) = v116;
              v14 = v116;
              if ( v116 >= 0 )
                v119 = v809;
              v850 = v119;
              if ( v116 < 0 )
                break;
              LODWORD(v810) = RtlULongLongAdd(v118, v119, &v815);
              v14 = (int)v810;
              if ( (int)v810 < 0 )
              {
                v113 = 4;
                goto LABEL_162;
              }
              v115 = (int *)v815;
              if ( v120 + 1 >= (unsigned int)Size )
                goto LABEL_156;
            }
            v113 = v117;
            goto LABEL_162;
          }
LABEL_156:
          LODWORD(v810) = RtlULongLongAdd((unsigned __int64)v115, 4LL, (unsigned __int64 *)&v821);
          v14 = (int)v810;
          if ( (int)v810 < 0 )
            goto LABEL_162;
          if ( v121 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
          {
            v122 = v821;
            *v121 = v113;
            *v122 = v845;
            LODWORD(Size) = Size + 1;
            goto LABEL_162;
          }
LABEL_158:
          v14 = -1073741789;
          LODWORD(v810) = -1073741789;
          goto LABEL_596;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
    goto LABEL_144;
  }
  if ( v4 == 1 && a3 && a3 <= 2u )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
