/*
 * XREFs of sub_18038D148 @ 0x18038D148
 * Callers:
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 *     sub_180398B24 @ 0x180398B24 (sub_180398B24.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023E5B0 @ 0x18023E5B0 (sub_18023E5B0.c)
 *     sub_180296BF8 @ 0x180296BF8 (sub_180296BF8.c)
 *     sub_1802993D0 @ 0x1802993D0 (sub_1802993D0.c)
 *     sub_18039A884 @ 0x18039A884 (sub_18039A884.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 *     sub_180531BA8 @ 0x180531BA8 (sub_180531BA8.c)
 */

__int64 __fastcall sub_18038D148(__int64 a1)
{
  __int64 v1; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  const WCHAR **v6; // rdi
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rdx
  __int128 v10; // xmm1
  ITEMIDLIST *v11; // rax
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx
  void *v15; // rsi
  int v16; // r14d
  int v17; // r15d
  int v18; // esi
  void *v19; // r13
  HANDLE v20; // rax
  _OWORD *v21; // r12
  _OWORD *v22; // rax
  HANDLE v23; // rax
  _QWORD *v24; // r13
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r10d
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // r9d
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // r9d
  int v37; // r10d
  int v38; // eax
  __int64 v39; // rdx
  int v40; // r9d
  unsigned int v41; // r11d
  void *v42; // rsi
  HANDLE v43; // rax
  void *v44; // rsi
  HANDLE v45; // rax
  HANDLE v46; // rax
  void *v47; // rsi
  HANDLE v48; // rax
  void *v49; // r13
  HANDLE v50; // rax
  _OWORD *v51; // r12
  _OWORD *v52; // rcx
  HANDLE v53; // rax
  _QWORD *v54; // r13
  unsigned int v55; // r10d
  int v56; // eax
  unsigned int v57; // r10d
  int v58; // r11d
  int v59; // eax
  unsigned int v60; // r10d
  int v61; // r11d
  int v62; // eax
  int v63; // r11d
  unsigned int v64; // esi
  HANDLE v65; // rax
  LPVOID v66; // r9
  unsigned int *v67; // r9
  unsigned int v68; // r10d
  int *v69; // rax
  unsigned int v70; // r11d
  unsigned int v71; // r10d
  unsigned int v72; // r9d
  int v73; // r10d
  int v74; // eax
  unsigned int v75; // r11d
  int v76; // r10d
  int v77; // eax
  unsigned int v78; // r11d
  int v79; // r9d
  int v80; // r10d
  int v81; // eax
  int v82; // r9d
  unsigned int v83; // esi
  HANDLE v84; // rax
  LPVOID v85; // r9
  unsigned int *v86; // r9
  unsigned int v87; // r11d
  _DWORD *v88; // rax
  unsigned int v89; // eax
  int v90; // eax
  int v91; // edx
  unsigned int v92; // r11d
  int *v93; // r9
  unsigned int v94; // ecx
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _OWORD *v99; // rax
  __int64 v100; // rcx
  int v101; // eax
  int v102; // edx
  unsigned int v103; // r11d
  int *v104; // r9
  int v105; // eax
  unsigned int v106; // ecx
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  _DWORD *v110; // r9
  _QWORD *v111; // rax
  int v112; // eax
  int v113; // edx
  __int64 v114; // rdx
  int *v115; // r9
  int v116; // eax
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  int v119; // r11d
  _DWORD *v120; // r9
  _QWORD *v121; // rax
  int v122; // eax
  int v123; // edx
  int v124; // esi
  int *v125; // r9
  int v126; // eax
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  _DWORD *v129; // r9
  __int64 v130; // r11
  void *v131; // rcx
  int v132; // eax
  int v133; // edx
  unsigned int v134; // r11d
  int *v135; // r9
  unsigned int v136; // ecx
  unsigned __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // r11d
  unsigned int *v140; // r9
  _DWORD *v141; // rax
  int v142; // eax
  int v143; // edx
  unsigned int v144; // r11d
  int *v145; // r9
  int v146; // eax
  unsigned int v147; // ecx
  unsigned __int64 v148; // r9
  unsigned int v149; // r10d
  int v150; // r11d
  unsigned int *v151; // r9
  _DWORD *v152; // rax
  int v153; // eax
  unsigned int v154; // ecx
  unsigned int v155; // r10d
  int v156; // eax
  unsigned int v157; // r10d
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
  unsigned int v168; // r11d
  int v169; // eax
  int v170; // r9d
  unsigned int v171; // eax
  unsigned int v172; // r12d
  _DWORD *v173; // r13
  SIZE_T v174; // r9
  int v175; // r14d
  unsigned int v176; // eax
  unsigned int v177; // esi
  HANDLE v178; // rax
  _DWORD *v179; // rsi
  unsigned int v180; // r11d
  SIZE_T v181; // rcx
  HANDLE v182; // rax
  _QWORD *v183; // r13
  int v184; // r14d
  unsigned __int64 v185; // rsi
  _BYTE *v186; // r12
  unsigned __int8 *v187; // r9
  unsigned __int8 v188; // dl
  unsigned __int64 v189; // rcx
  unsigned int v190; // r10d
  int v191; // r11d
  _BYTE *v192; // r14
  unsigned int v193; // eax
  int v194; // r12d
  int v195; // r11d
  char v196; // r10
  int v197; // r8d
  int v198; // ecx
  unsigned int v199; // r11d
  int v200; // r12d
  unsigned int v201; // ecx
  unsigned int v202; // r8d
  char v203; // di
  _BYTE *v204; // rdx
  char *v205; // r14
  unsigned __int8 *v206; // rcx
  int v207; // edi
  int v208; // r12d
  int v209; // esi
  unsigned int v210; // r15d
  int v211; // r9d
  int v212; // r8d
  int v213; // r11d
  int v214; // r10d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  unsigned int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  unsigned int v225; // r11d
  unsigned int v226; // r10d
  int v227; // r11d
  int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  int v231; // r11d
  int v232; // r10d
  int v233; // r11d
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
  int v244; // r10d
  int v245; // r11d
  unsigned int v246; // r14d
  HANDLE v247; // rax
  _QWORD *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rax
  HANDLE v251; // rax
  _OWORD *v252; // rax
  HANDLE v253; // rax
  _QWORD *v254; // rcx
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
  int v272; // r14d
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
  int v292; // r10d
  int v293; // r9d
  int v294; // r10d
  void *v295; // rax
  int v296; // r11d
  int v297; // r10d
  unsigned int v298; // eax
  void *v299; // rsi
  HANDLE v300; // rax
  _QWORD *v301; // r12
  void *v302; // rsi
  HANDLE v303; // rax
  void *v304; // rsi
  HANDLE v305; // rax
  void *v306; // rsi
  HANDLE v307; // rax
  HANDLE v308; // rax
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  void *v315; // rsi
  HANDLE v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  __int64 v322; // r11
  unsigned int v323; // esi
  HANDLE v324; // rax
  unsigned int *v325; // rax
  unsigned int *v326; // rsi
  bool v327; // sf
  unsigned int v328; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v330; // eax
  int v331; // r14d
  SIZE_T v332; // r13
  unsigned int *v333; // rcx
  unsigned int *v334; // r9
  SIZE_T v335; // r14
  unsigned int *v336; // rcx
  unsigned int v337; // r9d
  unsigned int *v338; // r10
  unsigned int v339; // r8d
  SIZE_T v340; // r12
  unsigned int v341; // ecx
  HANDLE v342; // rax
  _QWORD *v343; // rsi
  HANDLE v344; // rax
  void *v345; // rax
  char *v346; // r13
  HANDLE v347; // rax
  void *v348; // rax
  void *v349; // r14
  HANDLE v350; // rax
  void *v351; // rax
  void *v352; // r12
  HANDLE v353; // rax
  void *v354; // r12
  HANDLE v355; // rax
  void *v356; // r12
  HANDLE v357; // rax
  HANDLE v358; // rax
  _QWORD *v359; // rsi
  void *v360; // r12
  HANDLE v361; // rax
  void *v362; // r12
  HANDLE v363; // rax
  void *v364; // r12
  HANDLE v365; // rax
  HANDLE v366; // rax
  unsigned int v367; // r12d
  SIZE_T v368; // r14
  void *v369; // r13
  unsigned __int8 *v370; // r9
  unsigned __int8 v371; // dl
  _BYTE *v372; // rsi
  unsigned int v373; // r8d
  int v374; // r11d
  char v375; // r10
  int v376; // ebx
  int v377; // eax
  int v378; // ecx
  unsigned int v379; // r10d
  unsigned int v380; // r11d
  int v381; // eax
  int v382; // ecx
  int v383; // ebx
  char v384; // di
  unsigned int v385; // r11d
  _BYTE *v386; // r13
  char *v387; // rsi
  unsigned __int8 *v388; // r14
  int v389; // ebx
  int v390; // r15d
  unsigned int v391; // edx
  int v392; // r12d
  int v393; // r9d
  int v394; // r8d
  int v395; // eax
  int v396; // r9d
  int v397; // r10d
  int v398; // r8d
  int v399; // r11d
  int v400; // r10d
  unsigned int v401; // r11d
  unsigned int v402; // r10d
  int v403; // r11d
  unsigned int v404; // r10d
  int v405; // r11d
  int v406; // r10d
  int v407; // r11d
  unsigned int v408; // r10d
  int v409; // r11d
  int v410; // r10d
  unsigned int v411; // r11d
  unsigned int v412; // r10d
  int v413; // r11d
  unsigned int v414; // r10d
  int v415; // r11d
  unsigned int v416; // r10d
  int v417; // r11d
  int v418; // r10d
  int v419; // r11d
  unsigned int v420; // r10d
  int v421; // ecx
  int v422; // r11d
  int v423; // ecx
  int v424; // r10d
  int v425; // r10d
  int v426; // r11d
  int v427; // r10d
  int v428; // r11d
  int v429; // r10d
  int v430; // r11d
  SIZE_T jj; // rax
  void *v432; // rsi
  int v433; // r14d
  HANDLE v434; // rax
  int v435; // r11d
  int v436; // r14d
  unsigned int v437; // r11d
  int v438; // r11d
  unsigned int v439; // r10d
  __int64 v440; // r9
  __int64 v441; // r10
  void *v442; // rsi
  SIZE_T v443; // r13
  void *v444; // r12
  void *v445; // r9
  void *v446; // r11
  int *v447; // r9
  unsigned __int64 v448; // r11
  int v449; // eax
  unsigned __int64 v450; // r9
  unsigned int v451; // r10d
  HANDLE v452; // rax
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
  int *v489; // rcx
  __int64 v490; // rdx
  unsigned int v491; // r10d
  unsigned int v492; // r9d
  int *v493; // r10
  unsigned __int64 v494; // r10
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  int *v498; // rcx
  unsigned int v499; // r10d
  void *v500; // rsi
  HANDLE v501; // rax
  void *v502; // rsi
  HANDLE v503; // rax
  HANDLE v504; // rax
  void *v505; // rsi
  HANDLE v506; // rax
  int *v507; // r10
  unsigned __int64 v508; // r10
  unsigned int v509; // r9d
  int v510; // r11d
  _DWORD *v511; // r10
  unsigned __int64 *v512; // rax
  unsigned int v513; // ecx
  unsigned int v514; // r9d
  unsigned __int8 *v515; // r12
  int v516; // esi
  unsigned int v517; // r9d
  unsigned int v518; // eax
  unsigned int v519; // esi
  HANDLE v520; // rax
  _DWORD *v521; // r12
  unsigned int v522; // r10d
  void *v523; // rcx
  HANDLE v524; // rax
  int v525; // esi
  _QWORD *v526; // r13
  int v527; // esi
  SIZE_T v528; // rsi
  _BYTE *v529; // rax
  unsigned int v530; // r10d
  unsigned __int8 v531; // dl
  SIZE_T v532; // rcx
  unsigned __int8 *v533; // r9
  _BYTE *v534; // r12
  int v535; // r11d
  unsigned int v536; // eax
  int v537; // r11d
  char v538; // r10
  int v539; // edi
  int v540; // r8d
  int v541; // ecx
  unsigned int v542; // r11d
  unsigned int v543; // ecx
  unsigned int v544; // r8d
  int v545; // edi
  char v546; // bl
  _BYTE *v547; // rdx
  char *v548; // r12
  unsigned __int8 *v549; // r14
  int v550; // edi
  int v551; // r15d
  int v552; // esi
  int v553; // r9d
  int v554; // r8d
  int v555; // eax
  int v556; // r9d
  int v557; // r8d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  unsigned int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  unsigned int v570; // r11d
  unsigned int v571; // r10d
  int v572; // r11d
  int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  unsigned int v580; // r11d
  int v581; // r10d
  unsigned int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  void *v591; // rcx
  unsigned int v592; // esi
  HANDLE v593; // rax
  _DWORD *v594; // rax
  _DWORD *v595; // r12
  HANDLE v596; // rax
  void *v597; // rax
  HANDLE v598; // rax
  _OWORD *v599; // rax
  HANDLE v600; // rax
  _QWORD *v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // r12
  HANDLE v607; // rax
  void *v608; // r12
  HANDLE v609; // rax
  void *v610; // r12
  HANDLE v611; // rax
  void *v612; // r12
  HANDLE v613; // rax
  HANDLE v614; // rax
  const void **v615; // r12
  int v616; // esi
  int v617; // r9d
  void *v618; // r10
  int v619; // r9d
  unsigned int v620; // eax
  unsigned int v621; // esi
  HANDLE v622; // rax
  _DWORD *v623; // rax
  void *v624; // r13
  int v625; // eax
  void *v626; // rcx
  int v627; // eax
  void *v628; // rcx
  int v629; // eax
  HANDLE v630; // rax
  int v631; // r12d
  int v632; // eax
  int v633; // ecx
  __int64 v634; // r10
  int v635; // r9d
  unsigned int v636; // eax
  int v637; // eax
  unsigned int v638; // r9d
  unsigned int v639; // esi
  HANDLE v640; // rax
  _DWORD *v641; // rax
  _DWORD *v642; // r13
  unsigned int *v643; // rcx
  unsigned int v644; // r13d
  int v645; // r10d
  int v646; // r10d
  void *v647; // rax
  unsigned int *v648; // rcx
  unsigned int v649; // r13d
  int v650; // r9d
  int v651; // r10d
  int v652; // r10d
  void *v653; // rax
  int v654; // r10d
  int v655; // r11d
  int v656; // r10d
  unsigned int v657; // eax
  signed int v658; // eax
  unsigned int v659; // edx
  NTSTATUS (__cdecl *v660)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v661; // eax
  int v662; // esi
  SIZE_T v663; // rcx
  _DWORD *v664; // r8
  unsigned int *v665; // r10
  SIZE_T v666; // rsi
  unsigned int *v667; // r8
  unsigned int v668; // r10d
  unsigned int *v669; // r11
  unsigned int v670; // r9d
  SIZE_T v671; // r13
  unsigned int v672; // r8d
  HANDLE v673; // rax
  _QWORD *v674; // r12
  HANDLE v675; // rax
  void *v676; // rax
  HANDLE v677; // rax
  void *v678; // rax
  const void *v679; // rsi
  HANDLE v680; // rax
  void *v681; // rax
  void *v682; // r13
  HANDLE v683; // rax
  void *v684; // r13
  HANDLE v685; // rax
  void *v686; // r13
  HANDLE v687; // rax
  HANDLE v688; // rax
  SIZE_T *v689; // rax
  _QWORD *v690; // r13
  void *v691; // r12
  HANDLE v692; // rax
  void *v693; // r12
  HANDLE v694; // rax
  void *v695; // r12
  HANDLE v696; // rax
  HANDLE v697; // rax
  void *v698; // r12
  unsigned int v699; // r13d
  __int64 v700; // rsi
  SIZE_T v701; // rsi
  char *v702; // rax
  int v703; // r11d
  _BYTE *v704; // r9
  unsigned __int8 *v705; // r12
  unsigned __int8 v706; // dl
  unsigned int v707; // r8d
  char v708; // r10
  int v709; // ebx
  int v710; // eax
  int v711; // ecx
  unsigned int v712; // r10d
  unsigned int v713; // r11d
  int v714; // eax
  int v715; // ecx
  int v716; // edi
  _BYTE *v717; // rbx
  char v718; // r15
  int v719; // r13d
  unsigned __int8 *v720; // rdx
  char *v721; // r12
  _BYTE *v722; // r14
  int v723; // ebx
  int v724; // r15d
  int v725; // esi
  int v726; // r9d
  int v727; // r8d
  int v728; // eax
  int v729; // r9d
  int v730; // r10d
  int v731; // r8d
  unsigned int v732; // r11d
  int v733; // r10d
  unsigned int v734; // r11d
  int v735; // r10d
  int v736; // r11d
  unsigned int v737; // r10d
  unsigned int v738; // r11d
  int v739; // r10d
  int v740; // r11d
  unsigned int v741; // r10d
  int v742; // r11d
  int v743; // r10d
  unsigned int v744; // r11d
  int v745; // r10d
  int v746; // r11d
  int v747; // r10d
  int v748; // r11d
  unsigned int v749; // r10d
  int v750; // r11d
  int v751; // r10d
  int v752; // r11d
  unsigned int v753; // r10d
  int v754; // ecx
  int v755; // r11d
  int v756; // ecx
  int v757; // r10d
  int v758; // r10d
  int v759; // r11d
  int v760; // r10d
  int v761; // r11d
  int v762; // r10d
  int v763; // r11d
  SIZE_T ii; // rax
  int v765; // esi
  HANDLE v766; // rax
  int v767; // esi
  unsigned int v768; // r10d
  __int64 v769; // r9
  __int64 v770; // r10
  void *v771; // r11
  void *v772; // r12
  __int64 v773; // rdx
  SIZE_T v774; // r13
  void *v775; // rax
  SIZE_T v776; // r9
  SIZE_T v777; // r11
  int *v778; // r9
  SIZE_T v779; // r11
  int v780; // eax
  unsigned __int64 v781; // r9
  unsigned int v782; // r10d
  HANDLE v783; // rax
  void *v784; // r13
  HANDLE v785; // rax
  _QWORD *v786; // r12
  void *v787; // r13
  HANDLE v788; // rax
  void *v789; // r13
  HANDLE v790; // rax
  void *v791; // r13
  HANDLE v792; // rax
  HANDLE v793; // rax
  void *v794; // r12
  HANDLE v795; // rax
  void *v796; // r12
  HANDLE v797; // rax
  _QWORD *v798; // r13
  void *v799; // r12
  HANDLE v800; // rax
  void *v801; // r12
  HANDLE v802; // rax
  void *v803; // r12
  HANDLE v804; // rax
  HANDLE v805; // rax
  void *v806; // r12
  HANDLE v807; // rax
  unsigned int *v808; // rsi
  int v809; // r9d
  unsigned int v810; // r10d
  int *v811; // r11
  int *v812; // rax
  __int64 v813; // r10
  int v814; // r9d
  int v815; // r9d
  _QWORD *v816; // r11
  _QWORD *v817; // rax
  _QWORD *v818; // r14
  void *v819; // rsi
  unsigned int v820; // ebx
  void *v821; // r13
  _QWORD *v822; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v824; // r14
  _OWORD *v825; // rax
  HANDLE v826; // rax
  _QWORD *v827; // rax
  int v828; // eax
  int v829; // r10d
  int v830; // eax
  unsigned int v831; // r11d
  int v832; // eax
  int v833; // r10d
  int v834; // eax
  unsigned int v835; // r11d
  int v836; // r9d
  int v837; // eax
  int v838; // r10d
  int v839; // eax
  unsigned int v840; // r11d
  int v841; // r9d
  int v842; // eax
  int v843; // r10d
  int v844; // eax
  __int64 v845; // rdx
  int v846; // r9d
  unsigned int v847; // r11d
  void *v848; // rsi
  HANDLE v849; // rax
  void *v850; // rsi
  HANDLE v851; // rax
  HANDLE v852; // rax
  HANDLE v853; // rax
  void *v854; // r13
  void *v855; // rsi
  HANDLE v856; // rax
  _OWORD *v857; // rax
  _OWORD *v858; // r14
  _OWORD *v859; // rcx
  HANDLE v860; // rax
  _QWORD *v861; // rax
  _QWORD *v862; // r12
  unsigned int v863; // r11d
  int v864; // eax
  int v865; // r9d
  unsigned int v866; // r11d
  int v867; // r10d
  int v868; // eax
  int v869; // r9d
  unsigned int v870; // r11d
  int v871; // r10d
  int v872; // eax
  int v873; // r10d
  unsigned int v874; // esi
  HANDLE v875; // rax
  LPVOID v876; // rax
  _DWORD *v877; // r9
  int v878; // r11d
  int *v879; // rax
  unsigned int v880; // r11d
  unsigned int v881; // r11d
  unsigned int v882; // r9d
  int v883; // eax
  int v884; // r10d
  int v885; // eax
  unsigned int v886; // r11d
  int v887; // eax
  int v888; // r10d
  int v889; // eax
  unsigned int v890; // r11d
  int v891; // r9d
  int v892; // eax
  int v893; // r10d
  int v894; // eax
  int v895; // r9d
  unsigned int v896; // esi
  HANDLE v897; // rax
  LPVOID v898; // rax
  unsigned int *v899; // r9
  unsigned int v900; // r11d
  _DWORD *v901; // rax
  unsigned int v902; // eax
  int v903; // eax
  unsigned int v904; // r11d
  int v905; // edx
  int *v906; // r9
  int v907; // eax
  unsigned int v908; // ecx
  unsigned __int64 v909; // r9
  unsigned int v910; // r10d
  int v911; // r11d
  _DWORD *v912; // r9
  _OWORD *v913; // rax
  __int64 v914; // rcx
  int v915; // eax
  unsigned int v916; // r11d
  int v917; // edx
  int *v918; // r9
  int v919; // eax
  unsigned int v920; // ecx
  unsigned __int64 v921; // r9
  unsigned int v922; // r10d
  int v923; // r11d
  _DWORD *v924; // r9
  _QWORD *v925; // rax
  int v926; // eax
  __int64 v927; // rdx
  int *v928; // r9
  int v929; // eax
  unsigned __int64 v930; // r9
  unsigned int v931; // r10d
  int v932; // r11d
  _DWORD *v933; // r9
  _QWORD *v934; // rax
  int v935; // eax
  int v936; // edx
  int v937; // esi
  int *v938; // r9
  int v939; // eax
  unsigned __int64 v940; // r9
  unsigned int v941; // r10d
  _DWORD *v942; // r9
  __int64 v943; // r11
  void *v944; // rcx
  int v945; // eax
  unsigned int v946; // r11d
  int v947; // edx
  int *v948; // r9
  int v949; // eax
  unsigned __int64 v950; // r9
  unsigned int v951; // r10d
  int v952; // r11d
  unsigned int *v953; // r9
  _DWORD *v954; // rax
  int v955; // eax
  unsigned int v956; // r11d
  int v957; // edx
  int *v958; // r9
  int v959; // eax
  unsigned int v960; // ecx
  unsigned __int64 v961; // r9
  unsigned int v962; // r10d
  int v963; // r11d
  unsigned int *v964; // r9
  _DWORD *v965; // rax
  int v966; // eax
  unsigned int v967; // ecx
  unsigned int v968; // r10d
  int v969; // eax
  unsigned int v970; // r10d
  int v971; // r9d
  unsigned int v972; // r11d
  int v973; // eax
  int v974; // r9d
  unsigned int v975; // r11d
  int v976; // eax
  int v977; // r9d
  unsigned int v978; // r11d
  int v979; // eax
  int v980; // r9d
  unsigned int v981; // r11d
  int v982; // eax
  int v983; // r9d
  unsigned int v984; // eax
  unsigned int v985; // r12d
  int v986; // r13d
  void *v987; // r9
  int v988; // r15d
  unsigned int v989; // eax
  unsigned int v990; // esi
  HANDLE v991; // rax
  _DWORD *v992; // rsi
  unsigned int v993; // r11d
  SIZE_T v994; // rcx
  HANDLE v995; // rax
  int v996; // r15d
  SIZE_T v997; // rsi
  void *v998; // r12
  _BYTE *v999; // rax
  char *v1000; // r13
  unsigned __int8 *v1001; // r9
  unsigned __int8 v1002; // dl
  SIZE_T i; // rcx
  _BYTE *v1004; // r15
  int v1005; // r11d
  unsigned int v1006; // r10d
  unsigned int v1007; // eax
  int v1008; // r11d
  char v1009; // r10
  int v1010; // r8d
  int v1011; // ecx
  unsigned int v1012; // r11d
  int v1013; // r12d
  unsigned int v1014; // ecx
  unsigned int v1015; // r8d
  char v1016; // di
  SIZE_T v1017; // r12
  _BYTE *v1018; // rdx
  int v1019; // r15d
  unsigned __int8 *v1020; // rcx
  int v1021; // edi
  int v1022; // r14d
  int v1023; // esi
  int v1024; // r9d
  int v1025; // r8d
  int v1026; // r11d
  int v1027; // r10d
  int v1028; // r11d
  int v1029; // r10d
  int v1030; // r11d
  unsigned int v1031; // r10d
  int v1032; // r11d
  int v1033; // r10d
  int v1034; // r11d
  int v1035; // r10d
  int v1036; // r11d
  int v1037; // r10d
  unsigned int v1038; // r11d
  unsigned int v1039; // r10d
  int v1040; // r11d
  int v1041; // r10d
  int v1042; // r11d
  int v1043; // r10d
  int v1044; // r11d
  int v1045; // r10d
  int v1046; // r11d
  int v1047; // r10d
  unsigned int v1048; // r11d
  int v1049; // r10d
  unsigned int v1050; // r11d
  int v1051; // r10d
  int v1052; // r11d
  int v1053; // r10d
  int v1054; // r11d
  int v1055; // r10d
  int v1056; // r11d
  int v1057; // r10d
  int v1058; // r11d
  unsigned int v1059; // r15d
  HANDLE v1060; // rax
  _DWORD *v1061; // rax
  _DWORD *v1062; // rsi
  HANDLE v1063; // rax
  void *v1064; // rax
  HANDLE v1065; // rax
  _OWORD *v1066; // rax
  HANDLE v1067; // rax
  _QWORD *v1068; // rax
  void *v1069; // r12
  HANDLE v1070; // rax
  void *v1071; // r12
  HANDLE v1072; // rax
  HANDLE v1073; // rax
  HANDLE v1074; // rax
  void *v1075; // rsi
  HANDLE v1076; // rax
  void *v1077; // rsi
  HANDLE v1078; // rax
  void *v1079; // rsi
  HANDLE v1080; // rax
  void *v1081; // rsi
  HANDLE v1082; // rax
  HANDLE v1083; // rax
  const void **v1084; // r14
  int v1085; // r9d
  int v1086; // r15d
  int v1087; // r9d
  unsigned int v1088; // eax
  unsigned int v1089; // esi
  HANDLE v1090; // rax
  _DWORD *v1091; // rsi
  int v1092; // esi
  int v1093; // eax
  int v1094; // ecx
  unsigned int v1095; // eax
  SIZE_T v1096; // rcx
  SIZE_T v1097; // rcx
  HANDLE v1098; // rax
  int v1099; // eax
  unsigned int v1100; // r9d
  unsigned int *v1101; // rcx
  unsigned int v1102; // r14d
  int v1103; // r10d
  int v1104; // r10d
  SIZE_T v1105; // rax
  unsigned int *v1106; // rcx
  unsigned int v1107; // r14d
  int v1108; // r9d
  int v1109; // r10d
  int v1110; // r10d
  SIZE_T v1111; // rax
  int v1112; // r11d
  unsigned int v1113; // eax
  void *v1114; // r12
  void *v1115; // rsi
  HANDLE v1116; // rax
  _QWORD *v1117; // r14
  void *v1118; // rsi
  HANDLE v1119; // rax
  void *v1120; // rsi
  HANDLE v1121; // rax
  void *v1122; // rsi
  HANDLE v1123; // rax
  HANDLE v1124; // rax
  HANDLE v1125; // rax
  void *v1126; // rsi
  HANDLE v1127; // rax
  _QWORD *v1128; // r14
  void *v1129; // rsi
  HANDLE v1130; // rax
  void *v1131; // rsi
  HANDLE v1132; // rax
  void *v1133; // rsi
  HANDLE v1134; // rax
  HANDLE v1135; // rax
  void *v1136; // rsi
  HANDLE v1137; // rax
  __int64 v1138; // r11
  unsigned int v1139; // esi
  HANDLE v1140; // rax
  unsigned int *v1141; // rax
  unsigned int *v1142; // r14
  signed int v1143; // eax
  unsigned int v1144; // edx
  NTSTATUS (__cdecl *v1145)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v1146; // eax
  int v1147; // r15d
  SIZE_T v1148; // r13
  char *v1149; // r12
  unsigned int *v1150; // r9
  SIZE_T v1151; // r14
  unsigned int *v1152; // rcx
  unsigned int v1153; // r9d
  unsigned int *v1154; // r10
  unsigned int v1155; // r8d
  SIZE_T v1156; // r15
  unsigned int v1157; // ecx
  HANDLE v1158; // rax
  _QWORD *v1159; // rax
  SIZE_T v1160; // rsi
  _QWORD *v1161; // r14
  HANDLE v1162; // rax
  void *v1163; // rax
  char *v1164; // r12
  HANDLE v1165; // rax
  void *v1166; // rax
  HANDLE v1167; // rax
  void *v1168; // rax
  void *v1169; // r14
  HANDLE v1170; // rax
  void *v1171; // r14
  HANDLE v1172; // rax
  HANDLE v1173; // rax
  HANDLE v1174; // rax
  SIZE_T *v1175; // r12
  _QWORD *v1176; // rsi
  void *v1177; // r14
  HANDLE v1178; // rax
  void *v1179; // r14
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  HANDLE v1182; // rax
  SIZE_T v1183; // r13
  SIZE_T v1184; // r15
  void *v1185; // rax
  unsigned int v1186; // r10d
  _BYTE *v1187; // r12
  unsigned __int8 v1188; // dl
  unsigned __int8 *v1189; // r9
  _BYTE *v1190; // r13
  int v1191; // r11d
  unsigned int v1192; // r8d
  int v1193; // esi
  char v1194; // r10
  int v1195; // eax
  int v1196; // ecx
  unsigned int v1197; // r11d
  int v1198; // esi
  int v1199; // eax
  unsigned int v1200; // ecx
  char v1201; // bl
  SIZE_T v1202; // rsi
  _BYTE *v1203; // r12
  int v1204; // ebx
  unsigned __int8 *v1205; // r15
  int v1206; // r14d
  int v1207; // r13d
  unsigned int v1208; // edx
  int v1209; // r9d
  int v1210; // r8d
  int v1211; // eax
  int v1212; // r9d
  int v1213; // r10d
  int v1214; // r8d
  int v1215; // r11d
  int v1216; // r10d
  unsigned int v1217; // r11d
  int v1218; // r10d
  int v1219; // r11d
  unsigned int v1220; // r10d
  int v1221; // r11d
  int v1222; // r10d
  int v1223; // r11d
  unsigned int v1224; // r10d
  int v1225; // r11d
  int v1226; // r10d
  unsigned int v1227; // r11d
  int v1228; // r10d
  int v1229; // r11d
  int v1230; // r10d
  int v1231; // r11d
  int v1232; // r10d
  int v1233; // r11d
  int v1234; // r10d
  int v1235; // r11d
  unsigned int v1236; // r10d
  int v1237; // r11d
  int v1238; // ecx
  int v1239; // eax
  int v1240; // r11d
  int v1241; // ecx
  int v1242; // r10d
  int v1243; // r10d
  int v1244; // r11d
  int v1245; // r10d
  int v1246; // r11d
  int v1247; // r10d
  int v1248; // r11d
  SIZE_T n; // rax
  void *v1250; // rsi
  int v1251; // r15d
  HANDLE v1252; // rax
  int v1253; // r11d
  int v1254; // r15d
  unsigned int v1255; // r11d
  SIZE_T v1256; // r13
  int v1257; // r11d
  __int64 v1258; // r9
  void *v1259; // r10
  const void *v1260; // rsi
  void *v1261; // r14
  SIZE_T v1262; // r9
  SIZE_T v1263; // r11
  int *v1264; // r9
  SIZE_T v1265; // r11
  int v1266; // eax
  unsigned __int64 v1267; // r9
  unsigned int v1268; // r10d
  HANDLE v1269; // rax
  int v1270; // r9d
  int *v1271; // rax
  void *v1272; // rcx
  unsigned int v1273; // r10d
  int v1274; // r9d
  int v1275; // r9d
  _QWORD *v1276; // rax
  void *v1277; // rcx
  unsigned int v1278; // r10d
  int v1279; // r9d
  int v1280; // r9d
  _DWORD *v1281; // rax
  void *v1282; // rcx
  unsigned int v1283; // r10d
  int v1284; // r9d
  int v1285; // r10d
  void *v1286; // r11
  unsigned int *v1287; // rcx
  unsigned int v1288; // esi
  int v1289; // r9d
  int v1290; // r9d
  unsigned int *v1291; // rax
  unsigned int v1292; // esi
  unsigned int *v1293; // rcx
  unsigned int v1294; // r14d
  unsigned int v1295; // r10d
  const void *v1296; // r11
  int v1297; // eax
  int v1298; // r9d
  int v1299; // r9d
  _DWORD *v1300; // rax
  int v1301; // ecx
  int *v1302; // r9
  unsigned __int64 v1303; // r9
  int v1304; // r10d
  unsigned int v1305; // r11d
  _DWORD *v1306; // r9
  int *v1307; // rcx
  __int64 v1308; // rdx
  unsigned int v1309; // r14d
  unsigned int v1310; // r11d
  unsigned int v1311; // r9d
  int *v1312; // r10
  unsigned __int64 v1313; // r10
  unsigned int v1314; // r9d
  int v1315; // r11d
  _DWORD *v1316; // r10
  int *v1317; // rcx
  unsigned int v1318; // r11d
  void *v1319; // rbx
  HANDLE v1320; // rax
  void *v1321; // rbx
  HANDLE v1322; // rax
  HANDLE v1323; // rax
  HANDLE v1324; // rax
  int *v1325; // r10
  unsigned __int64 v1326; // r10
  unsigned int v1327; // r9d
  int v1328; // r11d
  unsigned int *v1329; // r10
  unsigned __int64 *v1330; // rax
  unsigned int v1331; // ecx
  unsigned int v1332; // r9d
  unsigned int v1333; // r13d
  SIZE_T *v1334; // r12
  int v1335; // eax
  LPVOID v1336; // r9
  void *v1337; // r10
  int v1338; // esi
  unsigned int v1339; // eax
  unsigned int v1340; // esi
  HANDLE v1341; // rax
  char *v1342; // rax
  char *v1343; // r14
  unsigned int v1344; // r11d
  SIZE_T v1345; // rcx
  HANDLE v1346; // rax
  int v1347; // esi
  _QWORD *v1348; // r14
  int v1349; // esi
  void *v1350; // r13
  SIZE_T v1351; // rsi
  _BYTE *v1352; // rax
  unsigned __int8 *v1353; // r9
  unsigned __int8 v1354; // dl
  SIZE_T j; // rcx
  _BYTE *v1356; // r13
  int v1357; // r11d
  unsigned int v1358; // r10d
  unsigned int v1359; // eax
  int v1360; // r11d
  char v1361; // r10
  int v1362; // edi
  int v1363; // r8d
  int v1364; // ecx
  unsigned int v1365; // r11d
  unsigned int v1366; // ecx
  unsigned int v1367; // r8d
  int v1368; // edi
  char v1369; // bl
  _BYTE *v1370; // rdx
  char *v1371; // r13
  unsigned __int8 *v1372; // rcx
  int v1373; // edi
  int v1374; // r12d
  int v1375; // esi
  unsigned int v1376; // r15d
  int v1377; // r9d
  int v1378; // r8d
  int v1379; // r11d
  int v1380; // r10d
  int v1381; // r11d
  int v1382; // r10d
  int v1383; // r11d
  unsigned int v1384; // r10d
  int v1385; // r11d
  int v1386; // r10d
  int v1387; // r11d
  int v1388; // r10d
  int v1389; // r11d
  int v1390; // r10d
  unsigned int v1391; // r11d
  unsigned int v1392; // r10d
  int v1393; // r11d
  int v1394; // r10d
  int v1395; // r11d
  int v1396; // r10d
  int v1397; // r11d
  int v1398; // r10d
  int v1399; // r11d
  int v1400; // r10d
  unsigned int v1401; // r11d
  int v1402; // r10d
  int v1403; // r11d
  int v1404; // r10d
  int v1405; // r11d
  int v1406; // r10d
  int v1407; // r11d
  int v1408; // r10d
  int v1409; // r11d
  int v1410; // r10d
  int v1411; // r11d
  void *v1412; // r13
  unsigned int v1413; // esi
  HANDLE v1414; // rax
  _DWORD *v1415; // rax
  _DWORD *v1416; // rbx
  HANDLE v1417; // rax
  void *v1418; // rax
  HANDLE v1419; // rax
  _OWORD *v1420; // rax
  HANDLE v1421; // rax
  _QWORD *v1422; // rax
  void *v1423; // r13
  HANDLE v1424; // rax
  void *v1425; // r13
  HANDLE v1426; // rax
  HANDLE v1427; // rax
  HANDLE v1428; // rax
  void *v1429; // rbx
  HANDLE v1430; // rax
  void *v1431; // rbx
  HANDLE v1432; // rax
  void *v1433; // rbx
  HANDLE v1434; // rax
  void *v1435; // rbx
  HANDLE v1436; // rax
  HANDLE v1437; // rax
  const void **v1438; // r14
  int v1439; // esi
  int v1440; // r9d
  int v1441; // r9d
  unsigned int v1442; // eax
  unsigned int v1443; // ebx
  HANDLE v1444; // rax
  _DWORD *v1445; // rbx
  SIZE_T v1446; // rcx
  SIZE_T v1447; // rcx
  HANDLE v1448; // rax
  int v1449; // eax
  int v1450; // ecx
  unsigned int v1451; // eax
  int v1452; // eax
  unsigned int v1453; // r9d
  unsigned int *v1454; // rcx
  int v1455; // ebx
  unsigned int v1456; // r14d
  int v1457; // ebx
  SIZE_T v1458; // rax
  unsigned int *v1459; // rcx
  int v1460; // ebx
  unsigned int v1461; // r14d
  int v1462; // r9d
  int v1463; // ebx
  SIZE_T v1464; // rax
  int v1465; // ecx
  int v1466; // r10d
  int v1467; // r11d
  unsigned int v1468; // eax
  unsigned int v1469; // ebx
  HANDLE v1470; // rax
  unsigned int *v1471; // rax
  unsigned int *v1472; // rbx
  signed int LastError; // eax
  unsigned int v1474; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v1476; // eax
  int v1477; // esi
  SIZE_T v1478; // r13
  unsigned int *v1479; // rcx
  unsigned int *v1480; // r9
  SIZE_T v1481; // rsi
  unsigned int *v1482; // rcx
  unsigned int v1483; // r9d
  unsigned int *v1484; // r10
  unsigned int v1485; // r8d
  SIZE_T v1486; // r14
  unsigned int v1487; // ecx
  HANDLE v1488; // rax
  _QWORD *v1489; // rax
  SIZE_T v1490; // rbx
  char *v1491; // r12
  HANDLE v1492; // rax
  void *v1493; // rax
  const void *v1494; // r12
  HANDLE v1495; // rax
  void *v1496; // rax
  void *v1497; // rsi
  HANDLE v1498; // rax
  void *v1499; // rax
  void *v1500; // r14
  HANDLE v1501; // rax
  void *v1502; // r14
  HANDLE v1503; // rax
  void *v1504; // r14
  HANDLE v1505; // rax
  HANDLE v1506; // rax
  _QWORD *v1507; // rbx
  void *v1508; // r14
  HANDLE v1509; // rax
  void *v1510; // r14
  HANDLE v1511; // rax
  void *v1512; // r14
  HANDLE v1513; // rax
  HANDLE v1514; // rax
  void *v1515; // rbx
  unsigned int v1516; // r14d
  __int64 v1517; // rsi
  SIZE_T v1518; // rsi
  void *v1519; // r13
  unsigned __int8 *v1520; // r9
  unsigned __int8 v1521; // dl
  _BYTE *v1522; // rbx
  unsigned int v1523; // r11d
  int v1524; // r10d
  unsigned int v1525; // r8d
  char v1526; // di
  int v1527; // eax
  int v1528; // ecx
  unsigned int v1529; // r11d
  int v1530; // eax
  int v1531; // ecx
  int v1532; // edi
  char v1533; // r14
  _BYTE *v1534; // rsi
  int v1535; // r14d
  unsigned __int8 *v1536; // r12
  char *v1537; // rbx
  int v1538; // edx
  unsigned int v1539; // r13d
  int v1540; // r15d
  int v1541; // r9d
  int v1542; // r8d
  int v1543; // eax
  int v1544; // r9d
  int v1545; // r10d
  int v1546; // r8d
  int v1547; // r11d
  int v1548; // r10d
  unsigned int v1549; // r11d
  int v1550; // r10d
  int v1551; // r11d
  unsigned int v1552; // r10d
  unsigned int v1553; // r11d
  int v1554; // r10d
  int v1555; // r11d
  unsigned int v1556; // r10d
  int v1557; // r11d
  int v1558; // r10d
  unsigned int v1559; // r11d
  int v1560; // r10d
  int v1561; // r11d
  int v1562; // r10d
  int v1563; // r11d
  unsigned int v1564; // r10d
  int v1565; // r11d
  int v1566; // r10d
  int v1567; // r11d
  unsigned int v1568; // r10d
  int v1569; // eax
  int v1570; // r11d
  int v1571; // ecx
  int v1572; // r10d
  int v1573; // r10d
  int v1574; // r11d
  int v1575; // r10d
  int v1576; // r11d
  int v1577; // r10d
  int v1578; // r11d
  SIZE_T m; // rax
  int v1580; // edi
  HANDLE v1581; // rax
  int v1582; // esi
  int v1583; // r11d
  unsigned int v1584; // r11d
  __int64 v1585; // r13
  int v1586; // r11d
  __int64 v1587; // r9
  unsigned int v1588; // r10d
  const void *v1589; // rbx
  unsigned __int64 v1590; // r14
  SIZE_T v1591; // r9
  LPVOID v1592; // r11
  int *v1593; // r9
  unsigned __int64 v1594; // r11
  int v1595; // eax
  unsigned __int64 v1596; // r9
  unsigned int v1597; // r10d
  HANDLE v1598; // rax
  void *v1599; // rbx
  HANDLE v1600; // rax
  void *v1601; // rbx
  HANDLE v1602; // rax
  void *v1603; // rbx
  HANDLE v1604; // rax
  void *v1605; // rbx
  HANDLE v1606; // rax
  HANDLE v1607; // rax
  void *v1608; // rbx
  HANDLE v1609; // rax
  void *v1610; // rbx
  HANDLE v1611; // rax
  void *v1612; // rbx
  HANDLE v1613; // rax
  void *v1614; // rbx
  HANDLE v1615; // rax
  void *v1616; // rbx
  HANDLE v1617; // rax
  HANDLE v1618; // rax
  void *v1619; // rbx
  HANDLE v1620; // rax
  unsigned int *v1621; // rbx
  unsigned int v1622; // r9d
  int v1623; // r10d
  __int64 v1624; // r11
  int *v1625; // rax
  int v1626; // r9d
  int v1627; // r9d
  _QWORD *v1628; // rax
  char v1629; // bl
  DWORD v1630; // eax
  __int64 v1631; // rcx
  unsigned __int8 v1633; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1634; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1635; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1636; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v1638; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v1639; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v1640; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v1641; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v1642; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v1643; // [rsp+70h] [rbp-98h] BYREF
  void *v1644; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v1645; // [rsp+80h] [rbp-88h] BYREF
  int v1646; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v1647; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v1648; // [rsp+90h] [rbp-78h] BYREF
  int v1649; // [rsp+98h] [rbp-70h] BYREF
  void *Src; // [rsp+A0h] [rbp-68h] BYREF
  void *v1651; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v1652; // [rsp+B0h] [rbp-58h] BYREF
  void *v1653; // [rsp+B8h] [rbp-50h] BYREF
  void *v1654; // [rsp+C0h] [rbp-48h] BYREF
  void *v1655; // [rsp+C8h] [rbp-40h] BYREF
  int v1656; // [rsp+D0h] [rbp-38h]
  LPVOID k; // [rsp+D8h] [rbp-30h] BYREF
  int *v1658; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v1659; // [rsp+E8h] [rbp-20h] BYREF
  int v1660; // [rsp+F0h] [rbp-18h] BYREF
  int v1661; // [rsp+F4h] [rbp-14h]
  unsigned int v1662; // [rsp+F8h] [rbp-10h]
  int v1663; // [rsp+FCh] [rbp-Ch]
  int v1664; // [rsp+100h] [rbp-8h]
  int v1665; // [rsp+104h] [rbp-4h]
  int v1666; // [rsp+108h] [rbp+0h]
  int v1667; // [rsp+110h] [rbp+8h]
  unsigned int v1668; // [rsp+118h] [rbp+10h]
  int v1669; // [rsp+120h] [rbp+18h]
  SIZE_T v1670; // [rsp+124h] [rbp+1Ch]
  unsigned int v1671; // [rsp+12Ch] [rbp+24h] BYREF
  unsigned int v1672; // [rsp+130h] [rbp+28h]
  int v1673; // [rsp+134h] [rbp+2Ch]
  int v1674; // [rsp+138h] [rbp+30h]
  unsigned int v1675; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v1676; // [rsp+140h] [rbp+38h]
  unsigned int v1677; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v1678; // [rsp+148h] [rbp+40h]
  unsigned int v1679; // [rsp+14Ch] [rbp+44h]
  int v1680; // [rsp+150h] [rbp+48h]
  int v1681; // [rsp+154h] [rbp+4Ch]
  int v1682; // [rsp+158h] [rbp+50h]
  int v1683; // [rsp+15Ch] [rbp+54h]
  int v1684; // [rsp+160h] [rbp+58h]
  int v1685; // [rsp+164h] [rbp+5Ch]
  unsigned int v1686; // [rsp+168h] [rbp+60h]
  int v1687; // [rsp+16Ch] [rbp+64h]
  int v1688; // [rsp+170h] [rbp+68h]
  int v1689; // [rsp+178h] [rbp+70h]
  int v1690; // [rsp+180h] [rbp+78h]
  int v1691; // [rsp+184h] [rbp+7Ch]
  int v1692; // [rsp+188h] [rbp+80h]
  int v1693; // [rsp+18Ch] [rbp+84h]
  SIZE_T v1694; // [rsp+190h] [rbp+88h]
  unsigned int v1695; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v1696; // [rsp+19Ch] [rbp+94h]
  int v1697; // [rsp+1A0h] [rbp+98h]
  int v1698; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v1699; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v1700; // [rsp+1ACh] [rbp+A4h]
  unsigned int v1701; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1702; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1703; // [rsp+1B8h] [rbp+B0h]
  int v1704; // [rsp+1BCh] [rbp+B4h]
  int v1705; // [rsp+1C0h] [rbp+B8h]
  int v1706; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1707; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1708; // [rsp+1CCh] [rbp+C4h]
  int v1709; // [rsp+1D0h] [rbp+C8h]
  int v1710; // [rsp+1D4h] [rbp+CCh]
  int v1711; // [rsp+1D8h] [rbp+D0h]
  int v1712; // [rsp+1E0h] [rbp+D8h]
  int v1713; // [rsp+1E8h] [rbp+E0h]
  int v1714; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1715; // [rsp+1F0h] [rbp+E8h]
  int v1716; // [rsp+1F4h] [rbp+ECh]
  int v1717; // [rsp+1F8h] [rbp+F0h]
  int v1718; // [rsp+200h] [rbp+F8h]
  unsigned int v1719; // [rsp+208h] [rbp+100h]
  int v1720; // [rsp+210h] [rbp+108h]
  SIZE_T v1721; // [rsp+214h] [rbp+10Ch]
  unsigned int v1722; // [rsp+21Ch] [rbp+114h] BYREF
  int v1723; // [rsp+220h] [rbp+118h]
  int v1724; // [rsp+224h] [rbp+11Ch]
  int v1725; // [rsp+228h] [rbp+120h]
  unsigned int v1726; // [rsp+22Ch] [rbp+124h] BYREF
  unsigned int v1727; // [rsp+230h] [rbp+128h]
  unsigned int v1728; // [rsp+234h] [rbp+12Ch] BYREF
  unsigned int v1729; // [rsp+238h] [rbp+130h]
  unsigned int v1730; // [rsp+23Ch] [rbp+134h]
  int v1731; // [rsp+240h] [rbp+138h]
  int v1732; // [rsp+244h] [rbp+13Ch]
  int v1733; // [rsp+248h] [rbp+140h]
  unsigned int v1734; // [rsp+24Ch] [rbp+144h]
  int v1735; // [rsp+250h] [rbp+148h]
  int v1736; // [rsp+254h] [rbp+14Ch]
  unsigned int v1737; // [rsp+258h] [rbp+150h]
  int v1738; // [rsp+25Ch] [rbp+154h]
  int v1739; // [rsp+260h] [rbp+158h]
  int v1740; // [rsp+268h] [rbp+160h]
  int v1741; // [rsp+270h] [rbp+168h]
  int v1742; // [rsp+274h] [rbp+16Ch]
  int v1743; // [rsp+278h] [rbp+170h]
  int v1744; // [rsp+27Ch] [rbp+174h]
  SIZE_T v1745; // [rsp+280h] [rbp+178h]
  unsigned int v1746; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v1747; // [rsp+28Ch] [rbp+184h]
  int v1748; // [rsp+290h] [rbp+188h]
  int v1749; // [rsp+294h] [rbp+18Ch]
  unsigned int v1750; // [rsp+298h] [rbp+190h] BYREF
  unsigned int v1751; // [rsp+29Ch] [rbp+194h]
  unsigned int v1752; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned int v1753; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1754; // [rsp+2A8h] [rbp+1A0h]
  int v1755; // [rsp+2ACh] [rbp+1A4h]
  int v1756; // [rsp+2B0h] [rbp+1A8h]
  int v1757; // [rsp+2B4h] [rbp+1ACh]
  unsigned int v1758; // [rsp+2B8h] [rbp+1B0h]
  int v1759; // [rsp+2BCh] [rbp+1B4h]
  int v1760; // [rsp+2C0h] [rbp+1B8h]
  int v1761; // [rsp+2C4h] [rbp+1BCh]
  int v1762; // [rsp+2C8h] [rbp+1C0h]
  unsigned int v1763; // [rsp+2CCh] [rbp+1C4h]
  int v1764; // [rsp+2D0h] [rbp+1C8h]
  int v1765; // [rsp+2D4h] [rbp+1CCh]
  int v1766; // [rsp+2D8h] [rbp+1D0h]
  int v1767; // [rsp+2E0h] [rbp+1D8h]
  __int64 v1768; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1769; // [rsp+2F0h] [rbp+1E8h]
  int *v1770; // [rsp+2F8h] [rbp+1F0h] BYREF
  HMODULE v1771; // [rsp+300h] [rbp+1F8h] BYREF
  void *v1772; // [rsp+308h] [rbp+200h]
  _OWORD *v1773; // [rsp+310h] [rbp+208h]
  unsigned __int64 v1774; // [rsp+318h] [rbp+210h]
  LPVOID lpMem; // [rsp+320h] [rbp+218h]
  int *v1776; // [rsp+328h] [rbp+220h]
  _QWORD *v1777; // [rsp+330h] [rbp+228h]
  _QWORD *v1778; // [rsp+338h] [rbp+230h]
  __int64 v1779; // [rsp+340h] [rbp+238h]
  unsigned __int64 v1780; // [rsp+348h] [rbp+240h]
  char *v1781; // [rsp+350h] [rbp+248h]
  __int64 *v1782; // [rsp+358h] [rbp+250h]
  __int64 v1783; // [rsp+360h] [rbp+258h]
  _OWORD *v1784; // [rsp+368h] [rbp+260h]
  __int64 v1785; // [rsp+370h] [rbp+268h]
  void *v1786; // [rsp+378h] [rbp+270h]
  void *v1787; // [rsp+380h] [rbp+278h]
  HMODULE phModule; // [rsp+388h] [rbp+280h] BYREF
  void *v1789; // [rsp+390h] [rbp+288h]
  unsigned __int64 v1790; // [rsp+398h] [rbp+290h]
  int *v1791; // [rsp+3A0h] [rbp+298h]
  _QWORD *v1792; // [rsp+3A8h] [rbp+2A0h]
  __int64 v1793; // [rsp+3B0h] [rbp+2A8h]
  _DWORD *v1794; // [rsp+3B8h] [rbp+2B0h]
  void *v1795; // [rsp+3C0h] [rbp+2B8h]
  unsigned int *v1796; // [rsp+3C8h] [rbp+2C0h]
  _DWORD *v1797; // [rsp+3D0h] [rbp+2C8h]
  _OWORD *v1798; // [rsp+3D8h] [rbp+2D0h]
  _QWORD *v1799; // [rsp+3E0h] [rbp+2D8h]
  unsigned __int64 v1800; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v1801; // [rsp+3F0h] [rbp+2E8h]
  LPVOID v1802; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1803; // [rsp+400h] [rbp+2F8h]
  LPVOID v1804; // [rsp+408h] [rbp+300h]
  SIZE_T v1805; // [rsp+410h] [rbp+308h]
  __int64 *v1806; // [rsp+418h] [rbp+310h]
  __int64 v1807; // [rsp+420h] [rbp+318h]
  _OWORD *v1808; // [rsp+428h] [rbp+320h]
  __int64 v1809; // [rsp+430h] [rbp+328h]
  void *v1810; // [rsp+438h] [rbp+330h]
  void *v1811; // [rsp+440h] [rbp+338h]
  HMODULE hModule; // [rsp+448h] [rbp+340h] BYREF
  void *v1813; // [rsp+450h] [rbp+348h]
  int *v1814; // [rsp+458h] [rbp+350h]
  _QWORD *v1815; // [rsp+460h] [rbp+358h]
  __int64 v1816; // [rsp+468h] [rbp+360h]
  int *v1817; // [rsp+470h] [rbp+368h] BYREF
  _OWORD *v1818; // [rsp+478h] [rbp+370h]
  _QWORD *v1819; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1820; // [rsp+488h] [rbp+380h]
  unsigned __int64 v1821; // [rsp+490h] [rbp+388h]
  LPVOID v1822; // [rsp+498h] [rbp+390h]
  unsigned __int64 v1823; // [rsp+4A0h] [rbp+398h]
  LPVOID v1824; // [rsp+4A8h] [rbp+3A0h]
  SIZE_T v1825; // [rsp+4B0h] [rbp+3A8h]
  __int64 *v1826; // [rsp+4B8h] [rbp+3B0h]
  __int64 v1827; // [rsp+4C0h] [rbp+3B8h]
  _OWORD *v1828; // [rsp+4C8h] [rbp+3C0h]
  __int64 v1829; // [rsp+4D0h] [rbp+3C8h]
  SIZE_T v1830; // [rsp+4D8h] [rbp+3D0h]
  SIZE_T v1831; // [rsp+4E0h] [rbp+3D8h]
  HMODULE v1832; // [rsp+4E8h] [rbp+3E0h] BYREF
  _QWORD *v1833; // [rsp+4F0h] [rbp+3E8h]
  int *v1834; // [rsp+4F8h] [rbp+3F0h]
  _QWORD *v1835; // [rsp+500h] [rbp+3F8h]
  __int64 v1836; // [rsp+508h] [rbp+400h]
  _DWORD *v1837; // [rsp+510h] [rbp+408h]
  void *v1838; // [rsp+518h] [rbp+410h]
  unsigned int *v1839; // [rsp+520h] [rbp+418h]
  _DWORD *v1840; // [rsp+528h] [rbp+420h]
  _OWORD *v1841; // [rsp+530h] [rbp+428h]
  _QWORD *v1842; // [rsp+538h] [rbp+430h]
  unsigned __int64 v1843; // [rsp+540h] [rbp+438h]
  unsigned __int64 v1844; // [rsp+548h] [rbp+440h]
  LPVOID v1845; // [rsp+550h] [rbp+448h]
  unsigned __int64 v1846; // [rsp+558h] [rbp+450h]
  LPVOID v1847; // [rsp+560h] [rbp+458h]
  SIZE_T v1848; // [rsp+568h] [rbp+460h]
  __int64 *v1849; // [rsp+570h] [rbp+468h]
  __int64 v1850; // [rsp+578h] [rbp+470h]
  _OWORD *v1851; // [rsp+580h] [rbp+478h]
  __int64 v1852; // [rsp+588h] [rbp+480h]
  SIZE_T v1853; // [rsp+590h] [rbp+488h]
  SIZE_T v1854; // [rsp+598h] [rbp+490h]
  unsigned int v1855; // [rsp+5A0h] [rbp+498h]
  unsigned int Size[3]; // [rsp+5A4h] [rbp+49Ch] BYREF
  LPVOID v1857[2]; // [rsp+5B0h] [rbp+4A8h]
  unsigned int v1858; // [rsp+5C0h] [rbp+4B8h]
  unsigned int v1859[3]; // [rsp+5C4h] [rbp+4BCh] BYREF
  LPVOID v1860[2]; // [rsp+5D0h] [rbp+4C8h]
  unsigned int v1861; // [rsp+5E0h] [rbp+4D8h]
  unsigned int v1862[3]; // [rsp+5E4h] [rbp+4DCh] BYREF
  LPVOID v1863[2]; // [rsp+5F0h] [rbp+4E8h]
  unsigned int v1864; // [rsp+600h] [rbp+4F8h]
  unsigned int v1865[3]; // [rsp+604h] [rbp+4FCh] BYREF
  LPVOID v1866[2]; // [rsp+610h] [rbp+508h]
  _QWORD v1867[2]; // [rsp+620h] [rbp+518h] BYREF
  int v1868; // [rsp+630h] [rbp+528h]
  unsigned int v1869; // [rsp+634h] [rbp+52Ch]
  int v1870; // [rsp+638h] [rbp+530h]
  _QWORD v1871[2]; // [rsp+640h] [rbp+538h] BYREF
  int v1872; // [rsp+650h] [rbp+548h]
  unsigned int v1873; // [rsp+654h] [rbp+54Ch]
  int v1874; // [rsp+658h] [rbp+550h]
  _QWORD v1875[2]; // [rsp+660h] [rbp+558h] BYREF
  int v1876; // [rsp+670h] [rbp+568h]
  unsigned int v1877; // [rsp+674h] [rbp+56Ch]
  int v1878; // [rsp+678h] [rbp+570h]
  _QWORD v1879[2]; // [rsp+680h] [rbp+578h] BYREF
  int v1880; // [rsp+690h] [rbp+588h]
  unsigned int v1881; // [rsp+694h] [rbp+58Ch]
  int v1882; // [rsp+698h] [rbp+590h]
  LPVOID v1883; // [rsp+6A0h] [rbp+598h]
  void *v1884; // [rsp+6A8h] [rbp+5A0h]
  void *v1885; // [rsp+6B0h] [rbp+5A8h]
  LPVOID v1886; // [rsp+6B8h] [rbp+5B0h] BYREF
  int *v1887; // [rsp+6C0h] [rbp+5B8h] BYREF
  LPVOID v1888; // [rsp+6C8h] [rbp+5C0h]
  char v1889[528]; // [rsp+6D8h] [rbp+5D0h] BYREF

  v1 = *(_QWORD *)(a1 + 1288);
  v1768 = a1;
  *(_DWORD *)(v1 + 8) = 1;
  v3 = sub_180531BA8(*(HGLOBAL *)(*(_QWORD *)(a1 + 1288) + 640LL));
  v4 = *(_QWORD *)(a1 + 1288);
  if ( v3 != 1 )
  {
    *(_DWORD *)(v4 + 656) = 1;
    return 0LL;
  }
  v5 = v4 + 48;
  v6 = (const WCHAR **)(a1 + 24);
  sub_1800AF488((void **)(a1 + 24), 0LL);
  if ( (unsigned int)sub_1803A93F8(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 640LL), 0LL, a1 + 24, v5, 0) )
  {
    v7 = (_OWORD *)(a1 + 64);
    v8 = (_OWORD *)(*(_QWORD *)(a1 + 1288) + 48LL);
    v9 = 4LL;
    do
    {
      *v7 = *v8;
      v7[1] = v8[1];
      v7[2] = v8[2];
      v7[3] = v8[3];
      v7[4] = v8[4];
      v7[5] = v8[5];
      v7[6] = v8[6];
      v7 += 8;
      v10 = v8[7];
      v8 += 8;
      *(v7 - 1) = v10;
      --v9;
    }
    while ( v9 );
    *v7 = *v8;
    v7[1] = v8[1];
    v7[2] = v8[2];
    v7[3] = v8[3];
    v7[4] = v8[4];
    v11 = sub_180296BF8(*(HGLOBAL *)(*(_QWORD *)(a1 + 1288) + 640LL), 0);
    *(_QWORD *)(a1 + 32) = v11;
    if ( v11 )
    {
      v1660 = 16;
      if ( (int)sub_18008AEDC(v11, 0, 0LL, 0, &v1660) >= 0 && (v1660 & 0x10) == 0 )
        *(_DWORD *)(a1 + 1412) = 1;
    }
    v12 = &pszStart;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 1288) + 48LL) & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 1300) = 1;
      v13 = &pszStart;
      if ( *v6 )
        v13 = *v6;
      if ( (int)sub_18039A884(v13, v1889) < 0 )
      {
        if ( !*(_DWORD *)(a1 + 8) )
        {
          v14 = &pszStart;
          if ( *v6 )
            v14 = *v6;
          if ( (unsigned int)sub_18023E5B0(v14, *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 48LL)) )
            *(_DWORD *)(a1 + 1184) = 1;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 8) = 1;
      }
    }
    if ( *v6 )
      v12 = *v6;
    v1660 = sub_1802993D0(v12, (WCHAR *)(a1 + 1188), 0x30u);
    if ( (v1660 & 0x10) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 660LL) = 1;
    v1759 = 0;
    v1760 = 0;
    v1770 = 0LL;
    v1761 = 0;
    v1642 = 0LL;
    v1762 = 0;
    v1763 = 0;
    v1884 = LocalAlloc(0x40u, 4uLL);
    v15 = v1884;
    sub_18005A728((void **)&v1642);
    v1661 = -1;
    v16 = -1073741801;
    v17 = -2147024882;
    if ( !v15 )
    {
      v1642 = 0LL;
      v16 = -2147024882;
LABEL_25:
      v18 = v1661;
LABEL_26:
      sub_18005A728((void **)&v1642);
      if ( v16 >= 0 && v18 == 4 )
        v1759 = *v1770;
      sub_18005A728((void **)&v1770);
      LODWORD(v818) = 0;
      v1817 = 0LL;
      v1708 = 0;
      v1654 = 0LL;
      v1709 = 0;
      v1662 = 0;
      v1653 = LocalAlloc(0x40u, 4uLL);
      v819 = v1653;
      sub_18005A728(&v1654);
      if ( !v819 )
      {
        v1654 = 0LL;
        goto LABEL_1026;
      }
      v1654 = v819;
      *(_QWORD *)&v1862[1] = 0LL;
      *(_OWORD *)v1863 = 0LL;
      v1818 = &unk_180700BF0;
      v821 = 0LL;
      v822 = 0LL;
      v1710 = 0;
      v1711 = 0;
      ProcessHeap = GetProcessHeap();
      v824 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
      if ( !v824 )
      {
LABEL_1032:
        v17 = -1073741801;
        v818 = 0LL;
        LODWORD(v1642) = -1073741801;
        goto LABEL_1053;
      }
      v825 = v1818;
      v821 = v824;
      k = v824;
      *v824 = *v1818;
      v824[1] = v825[1];
      v824[2] = v825[2];
      v824[3] = v825[3];
      v824[4] = v825[4];
      v824[5] = v825[5];
      v824[6] = v825[6];
      v824[7] = v825[7];
      v824[8] = v825[8];
      v824[9] = v825[9];
      v1819 = &unk_180700B40;
      v826 = GetProcessHeap();
      v827 = HeapAlloc(v826, 8u, 8uLL);
      v822 = v827;
      if ( !v827 )
      {
        v822 = 0LL;
        goto LABEL_1032;
      }
      v1886 = v827;
      *v827 = *v1819;
      v1820 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v828 = sub_1800A9610(4u, 4, (unsigned int *)&v1638);
      v829 = v1646;
      v17 = v828;
      LODWORD(v1642) = v828;
      if ( v828 >= 0 )
        v829 = v1638;
      v1646 = v829;
      if ( v828 < 0 )
        goto LABEL_1052;
      v830 = sub_1800A9610(0, v829, (unsigned int *)&dwBytes);
      v17 = v830 | 0x10000000;
      LODWORD(v1642) = v830 | 0x10000000;
      if ( v830 < 0 )
        goto LABEL_1052;
      v832 = sub_1800A9610(v831, 160, (unsigned int *)&v1646);
      LODWORD(v1642) = v832;
      v17 = v832;
      if ( v832 >= 0 )
        v833 = v1646;
      v1646 = v833;
      if ( v832 < 0 )
        goto LABEL_1052;
      v834 = sub_1800A9610(dwBytes, v833, (unsigned int *)&dwBytes);
      v17 = v836 | v834;
      LODWORD(v1642) = v836 | v834;
      if ( (v836 | v834) < 0 )
        goto LABEL_1052;
      v837 = sub_1800A9610(v835, v835 + 4, (unsigned int *)&v1646);
      LODWORD(v1642) = v837;
      v17 = v837;
      if ( v837 >= 0 )
        v838 = v1646;
      v1646 = v838;
      if ( v837 < 0 )
        goto LABEL_1052;
      v839 = sub_1800A9610(dwBytes, v838, (unsigned int *)&dwBytes);
      v17 = v841 | v839;
      LODWORD(v1642) = v841 | v839;
      if ( (v841 | v839) < 0 )
        goto LABEL_1052;
      v842 = sub_1800A9610(v840, v840 + 4, (unsigned int *)&v1646);
      LODWORD(v1642) = v842;
      v17 = v842;
      if ( v842 >= 0 )
        v843 = v1646;
      v1646 = v843;
      if ( v842 < 0
        || (v844 = sub_1800A9610(dwBytes, v843, (unsigned int *)&dwBytes),
            v17 = v846 | v844,
            LODWORD(v1642) = v846 | v844,
            (v846 | v844) < 0) )
      {
LABEL_1052:
        v818 = 0LL;
        goto LABEL_1053;
      }
      if ( (int)sub_1800A9630(L"feclient-EfsEnabledBasic", v845, &Src) < 0 )
      {
        v17 = -1073741762;
LABEL_1051:
        LODWORD(v1642) = v17;
        goto LABEL_1052;
      }
      v883 = sub_1800A9610(v847, 2 * ((int)Src + 1), (unsigned int *)&v1646);
      LODWORD(v1642) = v883;
      v17 = v883;
      if ( v883 >= 0 )
        v884 = v1646;
      v1646 = v884;
      if ( v883 < 0 )
        goto LABEL_1052;
      v885 = sub_1800A9610(dwBytes, v884, (unsigned int *)&dwBytes);
      v17 = v885 | 0x10000000;
      LODWORD(v1642) = v885 | 0x10000000;
      if ( v885 < 0 )
        goto LABEL_1052;
      v887 = sub_1800A9610(v886, v886, (unsigned int *)&v1646);
      LODWORD(v1642) = v887;
      v17 = v887;
      if ( v887 >= 0 )
        v888 = v1646;
      v1646 = v888;
      if ( v887 < 0 )
        goto LABEL_1052;
      v889 = sub_1800A9610(dwBytes, v888, (unsigned int *)&dwBytes);
      v17 = v891 | v889;
      LODWORD(v1642) = v891 | v889;
      if ( (v891 | v889) < 0 )
        goto LABEL_1052;
      v892 = sub_1800A9610(v890, v890, (unsigned int *)&v1646);
      LODWORD(v1642) = v892;
      v17 = v892;
      if ( v892 >= 0 )
        v893 = v1646;
      v1646 = v893;
      if ( v892 < 0 )
        goto LABEL_1052;
      v894 = sub_1800A9610(dwBytes, v893, (unsigned int *)&dwBytes);
      v17 = v895 | v894;
      LODWORD(v1642) = v895 | v894;
      if ( (v895 | v894) < 0 )
        goto LABEL_1052;
      v1862[0] = dwBytes;
      v896 = dwBytes;
      v897 = GetProcessHeap();
      v898 = HeapAlloc(v897, 8u, v896);
      if ( !v898 )
      {
        v17 = -1073741801;
        goto LABEL_1051;
      }
      *(_QWORD *)&v1862[1] = v898;
      v1861 = 0;
      v1712 = 0;
      v17 = sub_1800A95F0((unsigned __int64)v898, 4LL, (unsigned __int64 *)&v1651);
      LODWORD(v1642) = v17;
      if ( v17 < 0 )
        goto LABEL_1052;
      if ( v899 + 2 > (unsigned int *)((char *)v899 + v1862[0]) )
      {
LABEL_1096:
        v17 = -1073741789;
        goto LABEL_1051;
      }
      v901 = v1651;
      *v899 = v900;
      *v901 = v1712;
      v902 = ++v1861;
      if ( *(_QWORD *)&v1862[1] )
      {
        v906 = *(int **)&v1862[1];
        Src = *(void **)&v1862[1];
        if ( !v902 )
        {
LABEL_1109:
          LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v906, 4LL, (unsigned __int64 *)&v1651);
          v17 = v1642;
          if ( (v1642 & 0x80000000) != 0LL )
            goto LABEL_1114;
          if ( (unsigned __int64)(v912 + 41) <= *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
          {
            v913 = v1651;
            v914 = v904 + 124;
            *v912 = 160;
            *v913 = *v824;
            v913[1] = v824[1];
            v913[2] = v824[2];
            v913[3] = v824[3];
            v913[4] = v824[4];
            v913[5] = v824[5];
            v913[6] = v824[6];
            *(_OWORD *)((char *)v913 + v914 - 16) = v824[7];
            *(_OWORD *)((char *)v913 + v914) = *(_OWORD *)((char *)v824 + v914);
            *(_OWORD *)((char *)v913 + v914 + 16) = *(_OWORD *)((char *)v824 + v914 + 16);
            ++v1861;
            goto LABEL_1114;
          }
          goto LABEL_1096;
        }
        while ( 1 )
        {
          v907 = sub_1800A9610(4u, *v906, (unsigned int *)&dwBytes);
          LODWORD(v1642) = v907;
          v17 = v907;
          if ( v907 >= 0 )
            v910 = dwBytes;
          v1713 = v910;
          if ( v907 < 0 )
            break;
          LODWORD(v1642) = sub_1800A95F0(v909, v910, (unsigned __int64 *)&Src);
          v17 = v1642;
          if ( (v1642 & 0x80000000) != 0LL )
          {
            v904 = 4;
            goto LABEL_1114;
          }
          v906 = (int *)Src;
          if ( v911 + 1 >= v1861 )
            goto LABEL_1109;
        }
        v904 = v908;
LABEL_1114:
        v818 = 0LL;
      }
      else
      {
        v903 = sub_1800A9610(v900, 160, (unsigned int *)&dwBytes);
        v905 = v1713;
        v818 = 0LL;
        LODWORD(v1642) = v903;
        v17 = v903;
        if ( v903 >= 0 )
          v905 = dwBytes;
        v1713 = v905;
        if ( v903 >= 0 )
        {
          LODWORD(v1642) = sub_1800A9610(v1862[0], v905, v1862);
          v17 = v1642;
          if ( (v1642 & 0x80000000) == 0LL )
          {
            ++v1861;
            goto LABEL_1116;
          }
        }
      }
      if ( v17 < 0 )
        goto LABEL_1053;
LABEL_1116:
      if ( *(_QWORD *)&v1862[1] )
      {
        v918 = *(int **)&v1862[1];
        Src = *(void **)&v1862[1];
        if ( v1861 )
        {
          while ( 1 )
          {
            v919 = sub_1800A9610(4u, *v918, (unsigned int *)&dwBytes);
            LODWORD(v1642) = v919;
            v17 = v919;
            if ( v919 >= 0 )
              v922 = dwBytes;
            v1714 = v922;
            if ( v919 < 0 )
            {
              v916 = v920;
              goto LABEL_1135;
            }
            LODWORD(v1642) = sub_1800A95F0(v921, v922, (unsigned __int64 *)&Src);
            v17 = v1642;
            if ( (v1642 & 0x80000000) != 0LL )
              break;
            v918 = (int *)Src;
            if ( v923 + 1 >= v1861 )
              goto LABEL_1128;
          }
          v916 = 4;
        }
        else
        {
LABEL_1128:
          LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v918, 4LL, (unsigned __int64 *)&v1651);
          v17 = v1642;
          if ( (v1642 & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)(v924 + 3) > *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
              goto LABEL_1130;
            v925 = v1651;
            *v924 = 8;
            *v925 = *v822;
            ++v1861;
          }
        }
LABEL_1135:
        if ( v17 < 0 )
          goto LABEL_1053;
      }
      else
      {
        v915 = sub_1800A9610(v904, 8, (unsigned int *)&dwBytes);
        v917 = v1714;
        v17 = v915;
        LODWORD(v1642) = v915;
        if ( v915 >= 0 )
          v917 = dwBytes;
        v1714 = v917;
        if ( v915 < 0 )
          goto LABEL_1135;
        LODWORD(v1642) = sub_1800A9610(v1862[0], v917, v1862);
        v17 = v1642;
        if ( (v1642 & 0x80000000) != 0LL )
          goto LABEL_1135;
        ++v1861;
      }
      v1821 = v1820;
      if ( *(_QWORD *)&v1862[1] )
      {
        v928 = *(int **)&v1862[1];
        Src = *(void **)&v1862[1];
        if ( v1861 )
        {
          while ( 1 )
          {
            v929 = sub_1800A9610(4u, *v928, (unsigned int *)&dwBytes);
            LODWORD(v1642) = v929;
            v17 = v929;
            if ( v929 >= 0 )
              v931 = dwBytes;
            v1715 = v931;
            if ( v929 < 0 )
              break;
            LODWORD(v1642) = sub_1800A95F0(v930, v931, (unsigned __int64 *)&Src);
            v17 = v1642;
            if ( (v1642 & 0x80000000) != 0LL )
              break;
            v928 = (int *)Src;
            if ( v932 + 1 >= v1861 )
              goto LABEL_1148;
          }
        }
        else
        {
LABEL_1148:
          LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v928, 4LL, (unsigned __int64 *)&v1651);
          v17 = v1642;
          if ( (v1642 & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)(v933 + 3) > *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
              goto LABEL_1130;
            v934 = v1651;
            *v933 = 8;
            *v934 = v1821;
            ++v1861;
          }
        }
      }
      else
      {
        v926 = sub_1800A9610(v916, 8, (unsigned int *)&dwBytes);
        v927 = v1715;
        v17 = v926;
        LODWORD(v1642) = v926;
        if ( v926 >= 0 )
          v927 = (unsigned int)dwBytes;
        v1715 = v927;
        if ( v926 >= 0 )
        {
          LODWORD(v1642) = sub_1800A9610(v1862[0], v927, v1862);
          v17 = v1642;
          if ( (v1642 & 0x80000000) == 0LL )
          {
            ++v1861;
            goto LABEL_1152;
          }
        }
      }
      if ( v17 < 0 )
        goto LABEL_1053;
LABEL_1152:
      if ( (int)sub_1800A9630(L"feclient-EfsEnabledBasic", v927, &Src) < 0 )
      {
        v17 = -1073741762;
        goto LABEL_1131;
      }
      LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, 1LL, (unsigned __int64 *)&Src);
      v17 = v1642;
      if ( (v1642 & 0x80000000) == 0LL )
      {
        if ( 2 * (_DWORD)Src )
        {
          if ( !*(_QWORD *)&v1862[1] )
          {
            v935 = sub_1800A9610(4u, 2 * (int)Src, (unsigned int *)&dwBytes);
            v936 = v1716;
            v17 = v935;
            LODWORD(v1642) = v935;
            if ( v935 >= 0 )
              v936 = dwBytes;
            v1716 = v936;
            if ( v935 >= 0 )
            {
              LODWORD(v1642) = sub_1800A9610(v1862[0], v936, v1862);
              v17 = v1642;
              if ( (v1642 & 0x80000000) == 0LL )
              {
                ++v1861;
                v17 = 0;
                LODWORD(v1642) = 0;
              }
            }
            goto LABEL_1174;
          }
          v937 = 0;
          v938 = *(int **)&v1862[1];
          Src = *(void **)&v1862[1];
          if ( v1861 )
          {
            do
            {
              v939 = sub_1800A9610(4u, *v938, (unsigned int *)&dwBytes);
              LODWORD(v1642) = v939;
              v17 = v939;
              if ( v939 >= 0 )
                v941 = dwBytes;
              v1716 = v941;
              if ( v939 < 0 )
                goto LABEL_1174;
              LODWORD(v1642) = sub_1800A95F0(v940, v941, (unsigned __int64 *)&Src);
              v17 = v1642;
              if ( (v1642 & 0x80000000) != 0LL )
                goto LABEL_1174;
              v938 = (int *)Src;
            }
            while ( ++v937 < v1861 );
          }
          LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v938, 4LL, (unsigned __int64 *)&v1651);
          v17 = v1642;
          if ( (v1642 & 0x80000000) != 0LL )
            goto LABEL_1174;
          if ( (unsigned __int64)v942 + v943 + 4 <= *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
          {
            v944 = v1651;
            *v942 = v943;
            memcpy(v944, L"feclient-EfsEnabledBasic", (unsigned int)v943);
            ++v1861;
            goto LABEL_1174;
          }
          v17 = -1073741789;
        }
        else
        {
          v17 = -1073741811;
        }
        LODWORD(v1642) = v17;
      }
LABEL_1174:
      if ( v17 < 0 )
        goto LABEL_1053;
      v1717 = v1709;
      if ( *(_QWORD *)&v1862[1] )
      {
        v948 = *(int **)&v1862[1];
        Src = *(void **)&v1862[1];
        if ( v1861 )
        {
          while ( 1 )
          {
            v949 = sub_1800A9610(4u, *v948, (unsigned int *)&dwBytes);
            LODWORD(v1642) = v949;
            v17 = v949;
            if ( v949 >= 0 )
              v951 = dwBytes;
            v1718 = v951;
            if ( v949 < 0 )
              break;
            LODWORD(v1642) = sub_1800A95F0(v950, v951, (unsigned __int64 *)&Src);
            v17 = v1642;
            if ( (v1642 & 0x80000000) != 0LL )
              break;
            v948 = (int *)Src;
            if ( v952 + 1 >= v1861 )
              goto LABEL_1187;
          }
          v946 = 4;
        }
        else
        {
LABEL_1187:
          LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v948, 4LL, (unsigned __int64 *)&v1651);
          v17 = v1642;
          if ( (v1642 & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)(v953 + 2) > *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
              goto LABEL_1130;
            v954 = v1651;
            *v953 = v946;
            *v954 = v1717;
            ++v1861;
          }
        }
      }
      else
      {
        v945 = sub_1800A9610(4u, 4, (unsigned int *)&dwBytes);
        v947 = v1718;
        v17 = v945;
        LODWORD(v1642) = v945;
        if ( v945 >= 0 )
          v947 = dwBytes;
        v1718 = v947;
        if ( v945 >= 0 )
        {
          LODWORD(v1642) = sub_1800A9610(v1862[0], v947, v1862);
          v17 = v1642;
          if ( (v1642 & 0x80000000) == 0LL )
          {
            ++v1861;
LABEL_1192:
            v1719 = v946;
            if ( !*(_QWORD *)&v1862[1] )
            {
              v955 = sub_1800A9610(v946, v946, (unsigned int *)&dwBytes);
              v957 = v1720;
              v17 = v955;
              LODWORD(v1642) = v955;
              if ( v955 >= 0 )
                v957 = dwBytes;
              v1720 = v957;
              if ( v955 < 0 )
                goto LABEL_1209;
              LODWORD(v1642) = sub_1800A9610(v1862[0], v957, v1862);
              v17 = v1642;
              if ( (v1642 & 0x80000000) != 0LL )
                goto LABEL_1209;
              ++v1861;
LABEL_1210:
              v966 = sub_1800A9610(v956, v956, (unsigned int *)&dwBytes);
              v968 = v1647;
              v17 = v966;
              LODWORD(v1642) = v966;
              if ( v966 >= 0 )
                v968 = dwBytes;
              v1647 = v968;
              if ( v966 < 0 )
                goto LABEL_1235;
              LODWORD(dwBytes) = v968;
              v969 = sub_1800A9610(v967, 8, &v1647);
              LODWORD(v1642) = v969;
              v971 = v970;
              v17 = v969;
              if ( v969 >= 0 )
                v971 = v1647;
              v1647 = v971;
              if ( v969 < 0 )
                goto LABEL_1235;
              LODWORD(v1642) = sub_1800A9610(v970, v971, (unsigned int *)&dwBytes);
              v17 = v1642;
              if ( (v1642 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v973 = sub_1800A9610(v972, v972, &v1647);
              LODWORD(v1642) = v973;
              v17 = v973;
              if ( v973 >= 0 )
                v974 = v1647;
              v1647 = v974;
              if ( v973 < 0 )
                goto LABEL_1235;
              LODWORD(v1642) = sub_1800A9610(dwBytes, v974, (unsigned int *)&dwBytes);
              v17 = v1642;
              if ( (v1642 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v976 = sub_1800A9610(v975, v975, &v1647);
              LODWORD(v1642) = v976;
              v17 = v976;
              if ( v976 >= 0 )
                v977 = v1647;
              v1647 = v977;
              if ( v976 < 0 )
                goto LABEL_1235;
              LODWORD(v1642) = sub_1800A9610(dwBytes, v977, (unsigned int *)&dwBytes);
              v17 = v1642;
              if ( (v1642 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v979 = sub_1800A9610(v978, v978, &v1647);
              LODWORD(v1642) = v979;
              v17 = v979;
              if ( v979 >= 0 )
                v980 = v1647;
              v1647 = v980;
              if ( v979 < 0 )
                goto LABEL_1235;
              LODWORD(v1642) = sub_1800A9610(dwBytes, v980, (unsigned int *)&dwBytes);
              v17 = v1642;
              if ( (v1642 & 0x80000000) != 0LL )
                goto LABEL_1235;
              v982 = sub_1800A9610(v981, v981, &v1647);
              LODWORD(v1642) = v982;
              v17 = v982;
              if ( v982 >= 0 )
                v983 = v1647;
              v1647 = v983;
              if ( v982 < 0 )
              {
LABEL_1235:
                v984 = v1647;
              }
              else
              {
                v17 = sub_1800A9610(dwBytes, v983, (unsigned int *)&dwBytes);
                LODWORD(v1642) = v17;
                v984 = v1647;
                if ( v17 >= 0 )
                  v984 = dwBytes;
              }
              LODWORD(dwBytes) = v984;
              if ( v17 < 0 )
                goto LABEL_1053;
              Src = 0LL;
              v985 = 0;
              v1822 = 0LL;
              v1888 = 0LL;
              v986 = 0;
              LODWORD(v1638) = 0;
              v1659 = 0LL;
              v1721 = 0LL;
              v1644 = 0LL;
              v1643 = 0LL;
              v1823 = __rdtsc();
              v1722 = 8;
              v988 = sub_1800A9610(8u, v1862[0], &v1722);
              if ( v988 >= 0 )
              {
                v989 = (v1722 + 7) & 0xFFFFFFF8;
                if ( v989 >= v1722 )
                {
                  v1722 = (v1722 + 7) & 0xFFFFFFF8;
                  v990 = v989;
                  v991 = GetProcessHeap();
                  v992 = HeapAlloc(v991, 8u, v990);
                  if ( v992 )
                  {
                    v1641 = (SIZE_T)v992;
                    *v992 = v1861;
                    v988 = sub_1800A95F0((unsigned __int64)v992, 4LL, &v1641);
                    if ( v988 < 0
                      || (v994 = v1641, *(_DWORD *)v1641 = v1862[0], v988 = sub_1800A95F0(v994, v993, &v1641), v988 < 0) )
                    {
                      v987 = 0LL;
                    }
                    else
                    {
                      *(_QWORD *)((char *)v992 + v1722 - 8) = v1823;
                      memcpy((void *)v1641, *(const void **)&v1862[1], v1862[0]);
                      v985 = v1722;
                      v987 = v992;
                      Src = v992;
                      v992 = 0LL;
                    }
                    if ( v992 )
                    {
                      v995 = GetProcessHeap();
                      HeapFree(v995, 0, v992);
                      v987 = Src;
                    }
                  }
                  else
                  {
                    v988 = -1073741801;
                    v987 = 0LL;
                  }
                }
                else
                {
                  v988 = -1073741675;
                }
              }
              v17 = v988 | 0x10000000;
              LODWORD(v1642) = v17;
              if ( v17 < 0 )
              {
                v1114 = 0LL;
                goto LABEL_1368;
              }
              v1824 = 0LL;
              v1641 = 0LL;
              if ( v987 )
              {
                v997 = v985;
                v998 = 0LL;
                v1652 = v997;
                if ( v997 && (v999 = sub_180053D1C(v997 + 8), v1885 = v999, (v1000 = v999) != 0LL) )
                {
                  v1001 = (unsigned __int8 *)Src;
                  v1002 = 0;
                  for ( i = 0LL; i < v997; ++i )
                    v1002 ^= *((_BYTE *)Src + i);
                  v1635 = v1002;
                  v1004 = v999;
                  v1883 = (LPVOID)0xC81ECB17B1B54A58LL;
                  LODWORD(v1642) = 0;
                  v1005 = -1;
                  LODWORD(v1648) = 0;
                  v1006 = 0;
                  v1007 = v997 & 7;
                  if ( (v997 & 7) != 0 )
                  {
                    LODWORD(v1642) = 0;
                    v1008 = 0;
                    LODWORD(v1648) = 0;
                    v1009 = 56;
                    do
                    {
                      v1010 = *v1001++;
                      if ( v1008 >= 4 )
                      {
                        v1011 = v1648;
                        LODWORD(v998) = (v1010 << v1009) | (unsigned int)v998;
                      }
                      else
                      {
                        v1011 = (v1010 << (v1009 - 32)) | v1648;
                        LODWORD(v1648) = v1011;
                      }
                      ++v1008;
                      v1009 -= 8;
                    }
                    while ( v1008 < (int)v1007 );
                    LODWORD(v1642) = (_DWORD)v998;
                    v1006 = v1011 ^ 0xB17A307A;
                    v1012 = (unsigned int)v998 ^ 0x42F6B18D;
                    v1013 = 0;
                    v1014 = v1011 ^ 0xB17A307A;
                    v1015 = v1012;
                    if ( (v997 & 7) != 0 )
                    {
                      do
                      {
                        v1884 = v1004 + 1;
                        if ( v1013 >= 4 )
                        {
                          v1015 = __ROL4__(v1015, 8);
                          v1016 = v1015;
                        }
                        else
                        {
                          v1014 = __ROL4__(v1014, 8);
                          v1016 = v1014;
                        }
                        *v1004 = v1016;
                        ++v1013;
                        v1004 = v1884;
                      }
                      while ( v1013 < (int)v1007 );
                    }
                    if ( v1007 <= 4 )
                    {
                      v1005 = 0;
                      if ( v1007 < 4 )
                        v1006 = v1006 >> (8 * (4 - v1007)) << (8 * (4 - v1007));
                    }
                    else
                    {
                      v1005 = v1012 >> (8 * (8 - v1007)) << (8 * (8 - v1007));
                    }
                  }
                  v1017 = v997 >> 3;
                  if ( v997 >> 3 )
                  {
                    v1018 = v1004 + 7;
                    v1019 = HIDWORD(v1883);
                    v1020 = v1001 + 2;
                    v1021 = v1642;
                    v1022 = v1648;
                    LODWORD(v1639) = WORD1(v1883);
                    v1023 = WORD2(v1883);
                    do
                    {
                      v1024 = v1020[1] | ((*v1020 | ((*(v1020 - 1) | (*(v1020 - 2) << 8)) << 8)) << 8);
                      v1025 = v1020[5] | ((v1020[4] | ((v1020[3] | (v1020[2] << 8)) << 8)) << 8);
                      v1884 = v1020 + 8;
                      v1026 = v1025 ^ v1005;
                      v1027 = v1024 ^ v1019 ^ (v1026 - 19032) ^ v1006;
                      v1028 = (__ROR4__(v1027, 7) + WORD1(v1883) * __ROR4__(v1027 ^ v1019, 15)) ^ v1026;
                      v1029 = (v1023 * __ROR4__(v1028 - 1313519016, 9) - __ROR4__(v1028, 10)) ^ v1027;
                      v1030 = (__ROL4__(v1029, 5) + HIWORD(v1883) * __ROL4__(v1029 ^ v1023, 4)) ^ v1028;
                      v1031 = (v1019 - (v1030 ^ 0xB1B54A58)) ^ v1029;
                      v1032 = (WORD1(v1883) * (v1031 - 19032) - (v1031 >> 6)) ^ v1030;
                      v1033 = (19032 * (v1023 ^ __ROR4__(v1032, 15))) ^ v1031;
                      v1034 = (v1023 * (HIWORD(v1883) + __ROR4__(~v1033, 3))) ^ v1032;
                      v1035 = (v1034 - v1019 - 19032) ^ v1033;
                      v1036 = ((_DWORD)v1639 * (v1035 ^ HIWORD(v1883))) ^ __ROR4__(v1035, 10) ^ v1034;
                      v1037 = __ROR4__(v1036, 3) ^ (v1023 * __ROL4__(v1036 ^ 0x4A58, 6)) ^ v1035;
                      v1038 = (19032 * (__ROR4__(v1037, 15) - HIWORD(v1883))) ^ v1036;
                      v1039 = (v1038 >> 15) ^ (19032 * __ROL4__(v1038 - v1023, 3)) ^ (v1038 >> 1) ^ (19032 * (v1038 ^ HIWORD(v1883))) ^ v1037;
                      v1040 = (WORD1(v1883) * (v1039 - v1023) - (v1039 >> 13)) ^ v1038;
                      v1041 = __ROR4__(v1040, 11) ^ (v1023 * __ROR4__(-1313519016 - v1040, 9)) ^ v1039;
                      v1042 = (v1041 + 1313519016 - HIWORD(v1883)) ^ v1040;
                      v1043 = (19032 * (v1042 ^ WORD1(v1883)) - __ROR4__(v1042, 7)) ^ v1041;
                      v1044 = (WORD1(v1883) * __ROL4__(v1043 ^ HIWORD(v1883), 4) - __ROR4__(v1043, 16)) ^ v1042;
                      v1045 = (__ROR4__(v1044, 4) + v1023 * __ROR4__(-1313519016 - v1044, 10)) ^ v1043;
                      v1046 = __ROR4__(v1045, 9) ^ (HIWORD(v1883) * __ROR4__(v1045 + 1313519016, 4)) ^ v1044;
                      v1047 = (19032 * __ROL4__(v1046 ^ v1019, 8) - __ROL4__(v1046, 2)) ^ v1045;
                      v1048 = (WORD1(v1883) * __ROR4__(v1019 - v1047, 11) - __ROR4__(v1047, 12)) ^ v1046;
                      v1049 = (v1048 >> 8) ^ (v1023 * (v1048 ^ WORD1(v1883))) ^ v1047;
                      v1020 += 8;
                      v1050 = v1049 ^ v1019 ^ 0xB1B54A58 ^ v1048;
                      v1051 = v1022 ^ v1049;
                      *(v1018 - 4) = v1051;
                      v1052 = v1021 ^ v1050;
                      *v1018 = v1052;
                      v1022 = v1024;
                      v1053 = __ROR4__(v1051, 8);
                      v1021 = v1025;
                      *(v1018 - 5) = v1053;
                      v1018 += 8;
                      v1054 = __ROR4__(v1052, 8);
                      *(v1018 - 9) = v1054;
                      v1055 = __ROR4__(v1053, 8);
                      *(v1018 - 14) = v1055;
                      v1056 = __ROR4__(v1054, 8);
                      *(v1018 - 10) = v1056;
                      v1057 = __ROR4__(v1055, 8);
                      v1058 = __ROR4__(v1056, 8);
                      *(v1018 - 15) = v1057;
                      *(v1018 - 11) = v1058;
                      v1005 = __ROR4__(v1058, 8);
                      v1006 = __ROR4__(v1057, 8);
                      --v1017;
                    }
                    while ( v1017 );
                    v1002 = v1635;
                    v818 = (_QWORD *)v1641;
                    v997 = v1652;
                    v1000 = (char *)v1885;
                  }
                  v1059 = v997 + 8;
                  *(_QWORD *)&v1000[v997] = v1002;
                  v1824 = v1000;
                  v1825 = v997 + 8;
                  v1827 = 8LL;
                  v1826 = &qword_180700B38;
                  v1829 = 160LL;
                  v1828 = xmmword_180700B50;
                  v1060 = GetProcessHeap();
                  v1061 = HeapAlloc(v1060, 8u, 0x30uLL);
                  v1062 = v1061;
                  if ( v1061 )
                  {
                    *v1061 = v1059;
                    v1063 = GetProcessHeap();
                    v1064 = HeapAlloc(v1063, 8u, v1059);
                    if ( v1064
                      && (*((_QWORD *)v1062 + 1) = v1064,
                          memcpy(v1064, v1000, v1059),
                          v1062[4] = 160,
                          v1065 = GetProcessHeap(),
                          (v1066 = HeapAlloc(v1065, 8u, 0xA0uLL)) != 0LL) )
                    {
                      *((_QWORD *)v1062 + 3) = v1066;
                      *v1066 = xmmword_180700B50[0];
                      v1066[1] = xmmword_180700B50[1];
                      v1066[2] = xmmword_180700B50[2];
                      v1066[3] = xmmword_180700B50[3];
                      v1066[4] = xmmword_180700B50[4];
                      v1066[5] = xmmword_180700B50[5];
                      v1066[6] = xmmword_180700B50[6];
                      v1066[7] = xmmword_180700B50[7];
                      v1066[8] = xmmword_180700B50[8];
                      v1066[9] = xmmword_180700B50[9];
                      v1062[8] = 8;
                      v1067 = GetProcessHeap();
                      v1068 = HeapAlloc(v1067, 8u, 8uLL);
                      v998 = 0LL;
                      if ( v1068 )
                      {
                        *((_QWORD *)v1062 + 5) = v1068;
                        v818 = v1062;
                        *v1068 = qword_180700B38;
                        v996 = 0;
                        v1062 = 0LL;
                      }
                      else
                      {
                        v996 = -1073741801;
                      }
                    }
                    else
                    {
                      v996 = -1073741801;
                      v998 = 0LL;
                    }
                    if ( v1062 )
                    {
                      v1069 = (void *)*((_QWORD *)v1062 + 1);
                      if ( v1069 )
                      {
                        v1070 = GetProcessHeap();
                        HeapFree(v1070, 0, v1069);
                        *((_QWORD *)v1062 + 1) = 0LL;
                      }
                      v1071 = (void *)*((_QWORD *)v1062 + 3);
                      if ( v1071 )
                      {
                        v1072 = GetProcessHeap();
                        HeapFree(v1072, 0, v1071);
                        *((_QWORD *)v1062 + 3) = 0LL;
                      }
                      v998 = (void *)*((_QWORD *)v1062 + 5);
                      if ( v998 )
                      {
                        v1073 = GetProcessHeap();
                        HeapFree(v1073, 0, v998);
                        v998 = 0LL;
                        *((_QWORD *)v1062 + 5) = 0LL;
                      }
                      v1074 = GetProcessHeap();
                      HeapFree(v1074, 0, v1062);
                    }
                  }
                  else
                  {
                    v996 = -1073741801;
                    v998 = 0LL;
                  }
                  if ( v996 >= 0 )
                  {
                    v1822 = v818;
                    v818 = v998;
                  }
                }
                else
                {
                  v996 = -1073741823;
                }
                v1075 = v1824;
                if ( v1824 )
                {
                  v1076 = GetProcessHeap();
                  HeapFree(v1076, 0, v1075);
                  v1824 = v998;
                }
                if ( v818 )
                {
                  v1077 = (void *)v818[1];
                  if ( v1077 )
                  {
                    v1078 = GetProcessHeap();
                    HeapFree(v1078, 0, v1077);
                    v818[1] = v998;
                  }
                  v1079 = (void *)v818[3];
                  if ( v1079 )
                  {
                    v1080 = GetProcessHeap();
                    HeapFree(v1080, 0, v1079);
                    v818[3] = v998;
                  }
                  v1081 = (void *)v818[5];
                  if ( v1081 )
                  {
                    v1082 = GetProcessHeap();
                    HeapFree(v1082, 0, v1081);
                    v818[5] = v998;
                  }
                  v1083 = GetProcessHeap();
                  HeapFree(v1083, 0, v818);
                }
                v986 = v1638;
              }
              else
              {
                v996 = -1073741811;
              }
              v17 = v996 | 0x10000000;
              LODWORD(v1642) = v17;
              if ( v17 < 0 )
                goto LABEL_1367;
              v1084 = (const void **)v1822;
              LODWORD(v1642) = 4;
              v1086 = sub_1800A9610(4u, *(_DWORD *)v1822, (unsigned int *)&v1642);
              if ( v1086 < 0
                || (v1086 = sub_1800A9610(v1642, v1085, (unsigned int *)&v1642), v1086 < 0)
                || (v1086 = sub_1800A9610(v1642, *((_DWORD *)v1084 + 4), (unsigned int *)&v1642), v1086 < 0)
                || (v1086 = sub_1800A9610(v1642, v1087, (unsigned int *)&v1642), v1086 < 0) )
              {
                v1088 = v1723;
              }
              else
              {
                v1086 = sub_1800A9610(v1642, *((_DWORD *)v1084 + 8), (unsigned int *)&v1642);
                v1088 = v1723;
                if ( v1086 >= 0 )
                  v1088 = v1642;
                v1723 = v1088;
              }
              if ( v1086 >= 0 )
              {
                v1089 = v1088;
                v1090 = GetProcessHeap();
                v1091 = HeapAlloc(v1090, 8u, v1089);
                if ( v1091 )
                {
                  *v1091 = *(_DWORD *)v1084;
                  v1641 = (SIZE_T)v1091;
                  v1086 = sub_1800A95F0((unsigned __int64)v1091, 4LL, &v1641);
                  if ( v1086 >= 0 )
                  {
                    memcpy((void *)v1641, v1084[1], *(unsigned int *)v1084);
                    v1086 = sub_1800A95F0(v1641, *(unsigned int *)v1084, &v1641);
                    if ( v1086 >= 0 )
                    {
                      v1096 = v1641;
                      *(_DWORD *)v1641 = *((_DWORD *)v1084 + 4);
                      v1086 = sub_1800A95F0(v1096, 4LL, &v1641);
                      if ( v1086 >= 0 )
                      {
                        memcpy((void *)v1641, v1084[3], *((unsigned int *)v1084 + 4));
                        v1086 = sub_1800A95F0(v1641, *((unsigned int *)v1084 + 4), &v1641);
                        if ( v1086 >= 0 )
                        {
                          v1097 = v1641;
                          *(_DWORD *)v1641 = *((_DWORD *)v1084 + 8);
                          v1086 = sub_1800A95F0(v1097, 4LL, &v1641);
                          if ( v1086 >= 0 )
                          {
                            memcpy((void *)v1641, v1084[5], *((unsigned int *)v1084 + 8));
                            v1086 = sub_1800A95F0(v1641, *((unsigned int *)v1084 + 8), &v1641);
                            if ( v1086 >= 0 )
                            {
                              v986 = v1723;
                              v1888 = v1091;
                              v1091 = 0LL;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v1091 )
                  {
                    v1098 = GetProcessHeap();
                    HeapFree(v1098, 0, v1091);
                  }
                }
                else
                {
                  v1086 = -1073741801;
                }
              }
              v17 = v1086 | 0x10000000;
              LODWORD(v1642) = v17;
              if ( v17 < 0 )
                goto LABEL_1367;
              v1830 = 0LL;
              v1724 = 0;
              v1092 = 0;
              v1831 = 0LL;
              v1725 = 0;
              v1726 = 8;
              v1093 = sub_1800A9610(8u, dwBytes, &v1726);
              v17 = v1093 | 0x10000000;
              LODWORD(v1642) = v1093 | 0x10000000;
              if ( v1093 >= 0 )
              {
                v1095 = (v1726 + 7) & 0xFFFFFFF8;
                if ( v1095 >= v1726 )
                {
                  v1728 = (v1726 + 7) & 0xFFFFFFF8;
                  v1099 = sub_1800A9610(v1095, v1094, &v1728);
                  v1100 = v1727;
                  v17 = v1099;
                  LODWORD(v1642) = v1099;
                  if ( v1099 >= 0 )
                    v1100 = v1728;
                  v1727 = v1100;
                }
                else
                {
                  v17 = -1073741675;
                  LODWORD(v1642) = -1073741675;
                }
                if ( v17 < 0 )
                  goto LABEL_1367;
                if ( !*(_QWORD *)&v1862[1] || v1861 <= 1 )
                  goto LABEL_1334;
                v1101 = *(unsigned int **)&v1862[1];
                v1641 = *(_QWORD *)&v1862[1];
                do
                {
                  v1102 = *v1101;
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1101, 4LL, &v1641);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                    goto LABEL_1344;
                  LODWORD(v1642) = sub_1800A95F0(v1641, v1102, &v1641);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                    goto LABEL_1344;
                  v1101 = (unsigned int *)v1641;
                }
                while ( v1103 == -1 );
                LODWORD(v1642) = sub_1800A95F0(v1641, 4LL, &v1641);
                v17 = v1642;
                if ( (v1642 & 0x80000000) == 0LL )
                {
                  v1105 = v1641;
                  v1724 = v1104;
                  if ( !v1104 )
                    v1105 = 0LL;
                  v1830 = v1105;
                }
LABEL_1344:
                if ( v17 < 0 )
                  goto LABEL_1367;
                if ( v1861 > 2 )
                {
                  v1106 = *(unsigned int **)&v1862[1];
                  v1641 = *(_QWORD *)&v1862[1];
                  do
                  {
                    v1107 = *v1106;
                    LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1106, 4LL, &v1641);
                    v17 = v1642;
                    if ( (v1642 & 0x80000000) != 0LL )
                      goto LABEL_1367;
                    LODWORD(v1642) = sub_1800A95F0(v1641, v1107, &v1641);
                    v17 = v1642;
                    if ( (v1642 & 0x80000000) != 0LL )
                      goto LABEL_1354;
                    v1106 = (unsigned int *)v1641;
                  }
                  while ( (unsigned int)(v1109 + 1) < 2 );
                  LODWORD(v1642) = sub_1800A95F0(v1641, 4LL, &v1641);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) == 0LL )
                  {
                    v1111 = v1641;
                    v1092 = v1110;
                    v1725 = v1110;
                    if ( !v1110 )
                      v1111 = 0LL;
                    v1831 = v1111;
                  }
LABEL_1354:
                  if ( v17 < 0 )
                    goto LABEL_1367;
                  LODWORD(dwBytes) = 4;
                  LODWORD(v1642) = sub_1800A9610(4u, v1108, (unsigned int *)&dwBytes);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL
                    || (LODWORD(v1642) = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes),
                        v17 = v1642,
                        (v1642 & 0x80000000) != 0LL)
                    || (LODWORD(v1642) = sub_1800A9610(dwBytes, v1112, (unsigned int *)&dwBytes),
                        v17 = v1642,
                        (v1642 & 0x80000000) != 0LL)
                    || (LODWORD(v1642) = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes),
                        v17 = v1642,
                        (v1642 & 0x80000000) != 0LL) )
                  {
                    v1113 = v1729;
                  }
                  else
                  {
                    v17 = sub_1800A9610(dwBytes, v1092, (unsigned int *)&dwBytes);
                    LODWORD(v1642) = v17;
                    v1113 = v1729;
                    if ( v17 >= 0 )
                      v1113 = dwBytes;
                    v1729 = v1113;
                  }
                  if ( v17 < 0 )
                    goto LABEL_1367;
                  if ( v1113 > 0x400000 )
                  {
                    v17 = -2147418113;
LABEL_1366:
                    LODWORD(v1642) = v17;
LABEL_1367:
                    v1114 = v1888;
                    goto LABEL_1368;
                  }
                  LODWORD(v1721) = v1113;
                }
                else
                {
LABEL_1334:
                  v17 = -1073741811;
                  LODWORD(v1642) = -1073741811;
                }
              }
              if ( v17 < 0 )
                goto LABEL_1367;
              v1139 = v1721;
              v1140 = GetProcessHeap();
              v1141 = (unsigned int *)HeapAlloc(v1140, 8u, v1139);
              if ( v1141 )
              {
                v1142 = v1141;
                v1659 = v1141;
                v17 = 0x10000000;
              }
              else
              {
                v1142 = (unsigned int *)v1659;
                v17 = -805306345;
              }
              v1114 = v1888;
              LODWORD(v1642) = v17;
              if ( v17 < 0 )
              {
LABEL_1368:
                v1115 = Src;
                if ( Src )
                {
                  v1116 = GetProcessHeap();
                  HeapFree(v1116, 0, v1115);
                }
                v1117 = v1822;
                if ( v1822 )
                {
                  v1118 = (void *)*((_QWORD *)v1822 + 1);
                  if ( v1118 )
                  {
                    v1119 = GetProcessHeap();
                    HeapFree(v1119, 0, v1118);
                    v1117[1] = 0LL;
                  }
                  v1120 = (void *)v1117[3];
                  if ( v1120 )
                  {
                    v1121 = GetProcessHeap();
                    HeapFree(v1121, 0, v1120);
                    v1117[3] = 0LL;
                  }
                  v1122 = (void *)v1117[5];
                  if ( v1122 )
                  {
                    v1123 = GetProcessHeap();
                    HeapFree(v1123, 0, v1122);
                    v1117[5] = 0LL;
                  }
                  v1124 = GetProcessHeap();
                  HeapFree(v1124, 0, v1117);
                  v1822 = 0LL;
                }
                if ( v1114 )
                {
                  v1125 = GetProcessHeap();
                  HeapFree(v1125, 0, v1114);
                }
                v1126 = v1659;
                if ( v1659 )
                {
                  v1127 = GetProcessHeap();
                  HeapFree(v1127, 0, v1126);
                }
                v1128 = v1644;
                if ( v1644 )
                {
                  v1129 = (void *)*((_QWORD *)v1644 + 1);
                  if ( v1129 )
                  {
                    v1130 = GetProcessHeap();
                    HeapFree(v1130, 0, v1129);
                    v1128[1] = 0LL;
                  }
                  v1131 = (void *)v1128[3];
                  if ( v1131 )
                  {
                    v1132 = GetProcessHeap();
                    HeapFree(v1132, 0, v1131);
                    v1128[3] = 0LL;
                  }
                  v1133 = (void *)v1128[5];
                  if ( v1133 )
                  {
                    v1134 = GetProcessHeap();
                    HeapFree(v1134, 0, v1133);
                    v1128[5] = 0LL;
                  }
                  v1135 = GetProcessHeap();
                  HeapFree(v1135, 0, v1128);
                }
                v1136 = (void *)v1643;
                v818 = 0LL;
                if ( v1643 )
                {
                  v1137 = GetProcessHeap();
                  HeapFree(v1137, 0, v1136);
                }
                if ( v17 < 0 )
                  goto LABEL_1631;
                if ( !LODWORD(v1863[0]) )
                  goto LABEL_1636;
                v1138 = 4LL;
                if ( v1863[1] )
                {
                  Src = v1863[1];
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1863[1], 4LL, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                  {
                    v1270 = v1731;
                    v1271 = v1834;
                  }
                  else
                  {
                    v1271 = (int *)Src;
                    v1731 = v1270;
                    if ( !v1270 )
                      v1271 = 0LL;
                    v1834 = v1271;
                  }
                  if ( (v1642 & 0x80000000) != 0LL )
                    goto LABEL_1631;
                  if ( v1270 != (_DWORD)v1138 )
                    goto LABEL_1629;
                  v1711 = *v1271;
                }
                else
                {
                  v17 = -1073741811;
                  LODWORD(v1642) = -1073741811;
                }
                if ( v17 < 0 )
                  goto LABEL_1631;
                v17 = v1711;
                if ( v1711 == -805306333 )
                  v17 = -2147024774;
                LODWORD(v1642) = v17;
                v1711 = v17;
                if ( v17 != -2147024774 && v17 < 0 )
                  goto LABEL_1631;
                if ( LODWORD(v1863[0]) != 6 )
                  goto LABEL_1636;
                if ( v1863[1] )
                {
                  v1272 = v1863[1];
                  Src = v1863[1];
                  do
                  {
                    LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1272, v1138, (unsigned __int64 *)&Src);
                    v17 = v1642;
                    if ( (v1642 & 0x80000000) != 0LL )
                      goto LABEL_1572;
                    LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, v1273, (unsigned __int64 *)&Src);
                    v17 = v1642;
                    if ( (v1642 & 0x80000000) != 0LL )
                      goto LABEL_1572;
                    v1272 = Src;
                  }
                  while ( v1274 == -1 );
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, v1138, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                  {
LABEL_1572:
                    v1275 = v1732;
                    v1276 = v1835;
                  }
                  else
                  {
                    v1276 = Src;
                    v1732 = v1275;
                    if ( !v1275 )
                      v1276 = 0LL;
                    v1835 = v1276;
                  }
                  if ( v17 < 0 )
                    goto LABEL_1631;
                  if ( v1275 != 8 )
                    goto LABEL_1629;
                  v1836 = *v1276;
                }
                else
                {
                  v17 = -1073741811;
                  LODWORD(v1642) = -1073741811;
                }
                if ( v17 < 0 )
                  goto LABEL_1631;
                if ( v1863[1] )
                {
                  v1277 = v1863[1];
                  Src = v1863[1];
                  do
                  {
                    LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1277, v1138, (unsigned __int64 *)&Src);
                    v17 = v1642;
                    if ( (v1642 & 0x80000000) != 0LL )
                      goto LABEL_1587;
                    LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, v1278, (unsigned __int64 *)&Src);
                    v17 = v1642;
                    if ( (v1642 & 0x80000000) != 0LL )
                      goto LABEL_1587;
                    v1277 = Src;
                  }
                  while ( (unsigned int)(v1279 + 1) < 2 );
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, v1138, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                  {
LABEL_1587:
                    v1280 = v1733;
                    v1281 = v1837;
                  }
                  else
                  {
                    v1281 = Src;
                    v1733 = v1280;
                    if ( !v1280 )
                      v1281 = 0LL;
                    v1837 = v1281;
                  }
                  if ( v17 < 0 )
                    goto LABEL_1631;
                  if ( v1280 != (_DWORD)v1138 )
                    goto LABEL_1629;
                  v1734 = *v1281;
                }
                else
                {
                  v17 = -1073741811;
                  LODWORD(v1642) = -1073741811;
                }
                if ( v17 < 0 )
                  goto LABEL_1631;
                if ( !v1863[1] )
                {
                  v17 = -1073741811;
                  goto LABEL_1630;
                }
                v1282 = v1863[1];
                Src = v1863[1];
                do
                {
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1282, v1138, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                    goto LABEL_1602;
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, v1283, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                    goto LABEL_1602;
                  v1282 = Src;
                }
                while ( (unsigned int)(v1284 + 1) < 3 );
                LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, v1138, (unsigned __int64 *)&Src);
                v17 = v1642;
                if ( (v1642 & 0x80000000) == 0LL )
                {
                  v1286 = Src;
                  v1735 = v1285;
                  if ( !v1285 )
                    v1286 = 0LL;
                  v1838 = v1286;
                }
LABEL_1602:
                if ( v17 < 0 )
                  goto LABEL_1631;
                v1287 = (unsigned int *)v1863[1];
                Src = v1863[1];
                do
                {
                  v1288 = *v1287;
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1287, 4LL, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                    goto LABEL_1611;
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, v1288, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                    goto LABEL_1611;
                  v1287 = (unsigned int *)Src;
                }
                while ( (unsigned int)(v1289 + 1) < 4 );
                LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                v17 = v1642;
                if ( (v1642 & 0x80000000) != 0LL )
                {
LABEL_1611:
                  v1290 = v1736;
                  v1291 = v1839;
                }
                else
                {
                  v1291 = (unsigned int *)Src;
                  v1736 = v1290;
                  if ( !v1290 )
                    v1291 = 0LL;
                  v1839 = v1291;
                }
                if ( v17 < 0 )
                {
                  v1292 = v1737;
                }
                else
                {
                  if ( v1290 != 4 )
                    goto LABEL_1629;
                  v1292 = *v1291;
                  v1737 = *v1291;
                }
                if ( v17 < 0 )
                  goto LABEL_1631;
                v1293 = (unsigned int *)v1863[1];
                Src = v1863[1];
                while ( 1 )
                {
                  v1294 = *v1293;
                  LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v1293, 4LL, (unsigned __int64 *)&Src);
                  v17 = v1642;
                  if ( (v1642 & 0x80000000) != 0LL )
                    break;
                  v1297 = sub_1800A95F0((unsigned __int64)Src, v1294, (unsigned __int64 *)&Src);
                  v818 = 0LL;
                  LODWORD(v1642) = v1297;
                  v17 = v1297;
                  if ( v1297 < 0 )
                    goto LABEL_1626;
                  v1293 = (unsigned int *)Src;
                  if ( (unsigned int)(v1298 + 1) >= 5 )
                  {
                    LODWORD(v1642) = sub_1800A95F0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                    v17 = v1642;
                    if ( (v1642 & 0x80000000) == 0LL )
                    {
                      v1300 = Src;
                      v1738 = v1299;
                      if ( !v1299 )
                        v1300 = 0LL;
                      v1840 = v1300;
LABEL_1627:
                      if ( v17 < 0 )
                      {
                        v1301 = v1710;
                      }
                      else
                      {
                        if ( v1299 != 4 )
                        {
LABEL_1629:
                          v17 = -1073741789;
                          goto LABEL_1630;
                        }
                        v1301 = *v1300;
                        v1710 = *v1300;
                      }
                      if ( v17 >= 0 )
                      {
                        if ( v1820 != v1836 )
                        {
LABEL_1636:
                          v17 = -1073425151;
                          goto LABEL_1630;
                        }
                        v1708 = v1734;
                        v1662 = v1292;
                        v1709 = v1301;
                        if ( v1292 <= 4 && v1295 <= 4 )
                        {
                          memcpy(v1653, v1296, v1295);
                          if ( v1711 )
                            v17 = v1711;
LABEL_1630:
                          LODWORD(v1642) = v17;
                        }
                        else
                        {
                          v17 = -2147024774;
                          LODWORD(v1642) = -2147024774;
                        }
                      }
LABEL_1631:
                      v821 = k;
                      v822 = v1886;
LABEL_1053:
                      v848 = *(void **)&v1862[1];
                      v1862[0] = 0;
                      v1861 = 0;
                      if ( *(_QWORD *)&v1862[1] )
                      {
                        v849 = GetProcessHeap();
                        HeapFree(v849, 0, v848);
                        *(_QWORD *)&v1862[1] = 0LL;
                      }
                      v850 = v1863[1];
                      v1863[0] = 0LL;
                      if ( v1863[1] )
                      {
                        v851 = GetProcessHeap();
                        HeapFree(v851, 0, v850);
                        v1863[1] = 0LL;
                      }
                      if ( v821 )
                      {
                        v852 = GetProcessHeap();
                        HeapFree(v852, 0, v821);
                      }
                      if ( v822 )
                      {
                        v853 = GetProcessHeap();
                        HeapFree(v853, 0, v822);
                      }
                      if ( v17 >= 0 )
                      {
                        if ( !v1709 )
                          goto LABEL_1674;
                        *(_QWORD *)&v1865[1] = 0LL;
                        v854 = 0LL;
                        *(_OWORD *)v1866 = 0LL;
                        v1841 = &unk_180700BF0;
                        v855 = 0LL;
                        v856 = GetProcessHeap();
                        v857 = HeapAlloc(v856, 8u, 0xA0uLL);
                        v858 = v857;
                        if ( !v857 )
                          goto LABEL_1665;
                        v859 = v1841;
                        v854 = v857;
                        v1654 = v857;
                        *v857 = *v1841;
                        v857[1] = v859[1];
                        v857[2] = v859[2];
                        v857[3] = v859[3];
                        v857[4] = v859[4];
                        v857[5] = v859[5];
                        v857[6] = v859[6];
                        v857[7] = v859[7];
                        v857[8] = v859[8];
                        v857[9] = v859[9];
                        v1842 = &unk_180700B40;
                        v860 = GetProcessHeap();
                        v861 = HeapAlloc(v860, 8u, 8uLL);
                        v862 = v861;
                        if ( !v861 )
                          goto LABEL_1665;
                        v855 = v861;
                        v1886 = v861;
                        *v861 = *v1842;
                        v1843 = __rdtsc();
                        LODWORD(dwBytes) = 0;
                        if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&v1638) < 0 )
                          goto LABEL_1665;
                        if ( (int)sub_1800A9610(0, v1638, (unsigned int *)&dwBytes) < 0 )
                          goto LABEL_1665;
                        if ( (int)sub_1800A9610(v863, 160, (unsigned int *)&v1638) < 0 )
                          goto LABEL_1665;
                        v864 = sub_1800A9610(dwBytes, v1638, (unsigned int *)&dwBytes);
                        if ( (v867 | v864) < 0 )
                          goto LABEL_1665;
                        if ( (int)sub_1800A9610(v866, v865 + 8, (unsigned int *)&v1638) < 0 )
                          goto LABEL_1665;
                        v868 = sub_1800A9610(dwBytes, v1638, (unsigned int *)&dwBytes);
                        if ( (v871 | v868) < 0 )
                          goto LABEL_1665;
                        if ( (int)sub_1800A9610(v870, v869 + 8, (unsigned int *)&v1638) < 0 )
                          goto LABEL_1665;
                        v1739 = v1638;
                        v872 = sub_1800A9610(dwBytes, v1638, (unsigned int *)&dwBytes);
                        if ( (v873 | v872) < 0 )
                          goto LABEL_1665;
                        v1865[0] = dwBytes;
                        v874 = dwBytes;
                        v875 = GetProcessHeap();
                        v876 = HeapAlloc(v875, 8u, v874);
                        if ( !v876 )
                          goto LABEL_1664;
                        *(_QWORD *)&v1865[1] = v876;
                        v1864 = 0;
                        v1740 = 4;
                        if ( (int)sub_1800A95F0((unsigned __int64)v876, 4LL, (unsigned __int64 *)&v1658) < 0
                          || v877 + 2 > (_DWORD *)((char *)v877 + v1865[0]) )
                        {
                          goto LABEL_1664;
                        }
                        v879 = v1658;
                        *v877 = v878;
                        *v879 = v1740;
                        v880 = ++v1864;
                        if ( !*(_QWORD *)&v1865[1] )
                        {
                          if ( (int)sub_1800A9610(4u, 160, (unsigned int *)&dwBytes) >= 0 )
                          {
                            v1741 = dwBytes;
                            if ( (int)sub_1800A9610(v1865[0], dwBytes, v1865) >= 0 )
                            {
                              v882 = ++v1864;
                              goto LABEL_1650;
                            }
                          }
LABEL_1664:
                          v855 = v862;
LABEL_1665:
                          v818 = 0LL;
LABEL_1666:
                          v1319 = *(void **)&v1865[1];
                          v1865[0] = (unsigned int)v818;
                          v1864 = (unsigned int)v818;
                          if ( *(_QWORD *)&v1865[1] )
                          {
                            v1320 = GetProcessHeap();
                            HeapFree(v1320, 0, v1319);
                            *(_QWORD *)&v1865[1] = v818;
                          }
                          v1321 = v1866[1];
                          HIDWORD(v1866[0]) = (_DWORD)v818;
                          LODWORD(v1866[0]) = (_DWORD)v818;
                          if ( v1866[1] )
                          {
                            v1322 = GetProcessHeap();
                            HeapFree(v1322, 0, v1321);
                            v1866[1] = v818;
                          }
                          if ( v854 )
                          {
                            v1323 = GetProcessHeap();
                            HeapFree(v1323, 0, v854);
                          }
                          if ( v855 )
                          {
                            v1324 = GetProcessHeap();
                            HeapFree(v1324, 0, v855);
                          }
LABEL_1674:
                          v820 = v1708;
                          v1758 = v1662;
                          v1817 = (int *)v1653;
                          v1654 = v818;
LABEL_1027:
                          sub_18005A728(&v1654);
                          if ( v17 >= 0 && v820 == 4 )
                            v1760 = *v1817;
                          sub_18005A728((void **)&v1817);
                          v1629 = v1660;
                          if ( (v1660 & 0x20000) != 0 )
                          {
                            v1630 = SHRestricted(REST_NOENCRYPTION);
                            v1631 = v1768;
                            if ( !v1630 )
                            {
                              if ( v1759 != (_DWORD)v818 )
                                *(_BYTE *)(v1768 + 40) = 1;
                              if ( v1760 != (_DWORD)v818 )
                                *(_BYTE *)(v1631 + 41) = 1;
                            }
                          }
                          else
                          {
                            v1631 = v1768;
                          }
                          *(_BYTE *)(v1631 + 42) = (_BYTE)v818;
                          if ( *(_BYTE *)(v1631 + 40) != (_BYTE)v818
                            || *(_BYTE *)(v1631 + 41) != (_BYTE)v818
                            || *(_DWORD *)(*(_QWORD *)(v1631 + 1288) + 660LL) != (_DWORD)v818 )
                          {
                            *(_BYTE *)(v1631 + 42) = 1;
                          }
                          if ( (v1629 & 0x40) != 0 )
                            *(_DWORD *)(v1631 + 44) = 1;
                          return 0LL;
                        }
                        v1302 = *(int **)&v1865[1];
                        k = *(LPVOID *)&v1865[1];
                        if ( v880 )
                        {
                          while ( (int)sub_1800A9610(4u, *v1302, (unsigned int *)&dwBytes) >= 0 )
                          {
                            v1741 = dwBytes;
                            if ( (int)sub_1800A95F0(v1303, (unsigned int)dwBytes, (unsigned __int64 *)&k) < 0 )
                              break;
                            v1302 = (int *)k;
                            if ( v1304 + 1 >= v1305 )
                              goto LABEL_1647;
                          }
                          goto LABEL_1664;
                        }
LABEL_1647:
                        if ( (int)sub_1800A95F0((unsigned __int64)v1302, 4LL, (unsigned __int64 *)&v1658) < 0
                          || (unsigned __int64)(v1306 + 41) > *(_QWORD *)&v1865[1] + (unsigned __int64)v1865[0] )
                        {
                          goto LABEL_1664;
                        }
                        v1307 = v1658;
                        v1308 = v881 + 124;
                        *v1306 = 160;
                        *(_OWORD *)v1307 = *v858;
                        *((_OWORD *)v1307 + 1) = v858[1];
                        *((_OWORD *)v1307 + 2) = v858[2];
                        *((_OWORD *)v1307 + 3) = v858[3];
                        *((_OWORD *)v1307 + 4) = v858[4];
                        *((_OWORD *)v1307 + 5) = v858[5];
                        *((_OWORD *)v1307 + 6) = v858[6];
                        *(_OWORD *)((char *)v1307 + v1308 - 16) = v858[7];
                        *(_OWORD *)((char *)v1307 + v1308) = *(_OWORD *)((char *)v858 + v1308);
                        *(_OWORD *)((char *)v1307 + v1308 + 16) = *(_OWORD *)((char *)v858 + v1308 + 16);
                        v882 = ++v1864;
LABEL_1650:
                        if ( *(_QWORD *)&v1865[1] )
                        {
                          v1312 = *(int **)&v1865[1];
                          k = *(LPVOID *)&v1865[1];
                          if ( v882 )
                          {
                            while ( (int)sub_1800A9610(4u, *v1312, (unsigned int *)&dwBytes) >= 0 )
                            {
                              v1742 = dwBytes;
                              if ( (int)sub_1800A95F0(v1313, (unsigned int)dwBytes, (unsigned __int64 *)&k) < 0 )
                                break;
                              v1312 = (int *)k;
                              if ( v1315 + 1 >= v1314 )
                                goto LABEL_1658;
                            }
                            goto LABEL_1664;
                          }
LABEL_1658:
                          if ( (int)sub_1800A95F0((unsigned __int64)v1312, 4LL, (unsigned __int64 *)&v1658) < 0
                            || (unsigned __int64)(v1316 + 3) > *(_QWORD *)&v1865[1] + (unsigned __int64)v1865[0] )
                          {
                            goto LABEL_1664;
                          }
                          v1317 = v1658;
                          v1309 = v1310 + 4;
                          *v1316 = v1310 + 4;
                          *(_QWORD *)v1317 = *v862;
                          v1311 = ++v1864;
                        }
                        else
                        {
                          v1309 = 8;
                          if ( (int)sub_1800A9610(v881, 8, (unsigned int *)&dwBytes) < 0 )
                            goto LABEL_1664;
                          v1742 = dwBytes;
                          if ( (int)sub_1800A9610(v1865[0], dwBytes, v1865) < 0 )
                            goto LABEL_1664;
                          v1311 = ++v1864;
                        }
                        v1844 = v1843;
                        if ( *(_QWORD *)&v1865[1] )
                        {
                          v1325 = *(int **)&v1865[1];
                          k = *(LPVOID *)&v1865[1];
                          if ( v1311 )
                          {
                            while ( (int)sub_1800A9610(4u, *v1325, (unsigned int *)&dwBytes) >= 0 )
                            {
                              v1743 = dwBytes;
                              if ( (int)sub_1800A95F0(v1326, (unsigned int)dwBytes, (unsigned __int64 *)&k) < 0 )
                                break;
                              v1325 = (int *)k;
                              if ( v1328 + 1 >= v1327 )
                                goto LABEL_1679;
                            }
                            goto LABEL_1664;
                          }
LABEL_1679:
                          if ( (int)sub_1800A95F0((unsigned __int64)v1325, 4LL, (unsigned __int64 *)&v1658) < 0
                            || (unsigned __int64)(v1329 + 3) > *(_QWORD *)&v1865[1] + (unsigned __int64)v1865[0] )
                          {
                            goto LABEL_1664;
                          }
                          v1330 = (unsigned __int64 *)v1658;
                          *v1329 = v1309;
                          *v1330 = v1844;
                        }
                        else
                        {
                          if ( (int)sub_1800A9610(v1310, v1309, (unsigned int *)&dwBytes) < 0 )
                            goto LABEL_1664;
                          v1743 = dwBytes;
                          if ( (int)sub_1800A9610(v1865[0], dwBytes, v1865) < 0 )
                            goto LABEL_1664;
                        }
                        ++v1864;
                        if ( (int)sub_1800A9610(v1318, v1318, (unsigned int *)&dwBytes) < 0 )
                          goto LABEL_1664;
                        if ( (int)sub_1800A9610(v1331, v1309, (unsigned int *)&v1638) < 0 )
                          goto LABEL_1664;
                        v1744 = v1638;
                        if ( (int)sub_1800A9610(v1332, v1638, (unsigned int *)&dwBytes) < 0 )
                          goto LABEL_1664;
                        v1333 = 0;
                        k = 0LL;
                        v1334 = 0LL;
                        v1845 = 0LL;
                        Src = 0LL;
                        LODWORD(v1638) = 0;
                        v1888 = 0LL;
                        v1745 = 0LL;
                        v1659 = 0LL;
                        v1644 = 0LL;
                        v1846 = __rdtsc();
                        v1746 = v1309;
                        v1335 = sub_1800A9610(v1309, v1865[0], &v1746);
                        v1337 = 0LL;
                        v1338 = v1335;
                        if ( v1335 >= 0 )
                        {
                          v1339 = (v1746 + 7) & 0xFFFFFFF8;
                          if ( v1339 >= v1746 )
                          {
                            v1746 = (v1746 + 7) & 0xFFFFFFF8;
                            v1340 = v1339;
                            v1341 = GetProcessHeap();
                            v1342 = (char *)HeapAlloc(v1341, v1309, v1340);
                            v1337 = 0LL;
                            v1343 = v1342;
                            if ( v1342 )
                            {
                              v1643 = (SIZE_T)v1342;
                              *(_DWORD *)v1342 = v1864;
                              v1338 = sub_1800A95F0((unsigned __int64)v1342, 4LL, &v1643);
                              if ( v1338 < 0
                                || (v1345 = v1643,
                                    *(_DWORD *)v1643 = v1865[0],
                                    v1338 = sub_1800A95F0(v1345, v1344, &v1643),
                                    v1338 < 0) )
                              {
                                v1336 = v1337;
                              }
                              else
                              {
                                *(_QWORD *)&v1343[v1746 - 8] = v1846;
                                memcpy((void *)v1643, *(const void **)&v1865[1], v1865[0]);
                                v1333 = v1746;
                                v1337 = 0LL;
                                v1336 = v1343;
                                k = v1343;
                                v1343 = 0LL;
                              }
                              if ( v1343 )
                              {
                                v1346 = GetProcessHeap();
                                HeapFree(v1346, 0, v1343);
                                v1336 = k;
                                v1337 = 0LL;
                              }
                            }
                            else
                            {
                              v1338 = -1073741801;
                              v1336 = 0LL;
                            }
                          }
                          else
                          {
                            v1338 = -1073741675;
                          }
                        }
                        v1347 = v1338 | 0x10000000;
                        if ( v1347 < 0 )
                          goto LABEL_1970;
                        v1847 = v1337;
                        v1348 = v1337;
                        v1643 = (SIZE_T)v1337;
                        if ( v1336 )
                        {
                          v1351 = v1333;
                          v1350 = 0LL;
                          v1641 = v1351;
                          if ( v1351 && (v1652 = v1351 + 8, v1352 = sub_180053D1C(v1351 + 8), (v1885 = v1352) != 0LL) )
                          {
                            v1353 = (unsigned __int8 *)k;
                            v1354 = 0;
                            for ( j = 0LL; j < v1351; ++j )
                              v1354 ^= *((_BYTE *)k + j);
                            v1636 = v1354;
                            v1883 = (LPVOID)0xC81ECB17B1B54A58LL;
                            v1356 = v1352;
                            LODWORD(v1648) = 0;
                            LODWORD(v1639) = 0;
                            v1357 = -1;
                            v1358 = 0;
                            v1359 = v1351 & 7;
                            if ( (v1351 & 7) != 0 )
                            {
                              LODWORD(v1639) = 0;
                              LODWORD(v1648) = 0;
                              v1360 = 0;
                              v1361 = 56;
                              v1362 = 0;
                              do
                              {
                                v1363 = *v1353++;
                                if ( v1360 >= 4 )
                                {
                                  v1364 = (v1363 << v1361) | v1648;
                                  LODWORD(v1648) = v1364;
                                }
                                else
                                {
                                  v1364 = v1648;
                                  v1362 |= v1363 << (v1361 - 32);
                                }
                                ++v1360;
                                v1361 -= 8;
                              }
                              while ( v1360 < (int)v1359 );
                              LODWORD(v1639) = v1362;
                              LODWORD(v1640) = 0;
                              v1365 = v1364 ^ 0x42F6B18D;
                              v1358 = v1362 ^ 0xB17A307A;
                              v1366 = v1362 ^ 0xB17A307A;
                              v1367 = v1365;
                              if ( (v1351 & 7) != 0 )
                              {
                                v1368 = v1640;
                                do
                                {
                                  v1884 = v1356 + 1;
                                  if ( v1368 >= 4 )
                                  {
                                    v1367 = __ROL4__(v1367, 8);
                                    v1369 = v1367;
                                  }
                                  else
                                  {
                                    v1366 = __ROL4__(v1366, 8);
                                    v1369 = v1366;
                                  }
                                  *v1356 = v1369;
                                  ++v1368;
                                  v1356 = v1884;
                                }
                                while ( v1368 < (int)v1359 );
                              }
                              if ( v1359 <= 4 )
                              {
                                v1357 = 0;
                                if ( v1359 < 4 )
                                  v1358 = v1358 >> (8 * (4 - v1359)) << (8 * (4 - v1359));
                              }
                              else
                              {
                                v1357 = v1365 >> (8 * (8 - v1359)) << (8 * (8 - v1359));
                              }
                            }
                            v1884 = (void *)(v1351 >> 3);
                            if ( v1351 >> 3 )
                            {
                              v1370 = v1356 + 7;
                              v1371 = (char *)v1884;
                              v1372 = v1353 + 2;
                              v1373 = v1648;
                              v1374 = (int)v1639;
                              v1375 = WORD2(v1883);
                              LODWORD(v1640) = WORD1(v1883);
                              v1376 = HIDWORD(v1883) ^ 0xB1B54A58;
                              do
                              {
                                v1377 = v1372[1] | ((*v1372 | ((*(v1372 - 1) | (*(v1372 - 2) << 8)) << 8)) << 8);
                                v1378 = v1372[5] | ((v1372[4] | ((v1372[3] | (v1372[2] << 8)) << 8)) << 8);
                                v1884 = v1372 + 8;
                                v1379 = v1378 ^ v1357;
                                v1380 = v1377 ^ HIDWORD(v1883) ^ (v1379 - 19032) ^ v1358;
                                v1381 = (__ROR4__(v1380, 7) + WORD1(v1883) * __ROR4__(v1380 ^ HIDWORD(v1883), 15)) ^ v1379;
                                v1382 = (v1375 * __ROR4__(v1381 - 1313519016, 9) - __ROR4__(v1381, 10)) ^ v1380;
                                v1383 = (__ROL4__(v1382, 5) + HIWORD(v1883) * __ROL4__(v1382 ^ v1375, 4)) ^ v1381;
                                v1384 = (HIDWORD(v1883) - (v1383 ^ 0xB1B54A58)) ^ v1382;
                                v1385 = (WORD1(v1883) * (v1384 - 19032) - (v1384 >> 6)) ^ v1383;
                                v1386 = (19032 * (v1375 ^ __ROR4__(v1385, 15))) ^ v1384;
                                v1387 = (v1375 * (HIWORD(v1883) + __ROR4__(~v1386, 3))) ^ v1385;
                                v1388 = (v1387 - HIDWORD(v1883) - 19032) ^ v1386;
                                v1389 = (v1640 * (v1388 ^ HIWORD(v1883))) ^ __ROR4__(v1388, 10) ^ v1387;
                                v1390 = __ROR4__(v1389, 3) ^ (v1375 * __ROL4__(v1389 ^ 0x4A58, 6)) ^ v1388;
                                v1391 = (19032 * (__ROR4__(v1390, 15) - HIWORD(v1883))) ^ v1389;
                                v1392 = (v1391 >> 15) ^ (19032 * __ROL4__(v1391 - v1375, 3)) ^ (v1391 >> 1) ^ (19032 * (v1391 ^ HIWORD(v1883))) ^ v1390;
                                v1393 = (WORD1(v1883) * (v1392 - v1375) - (v1392 >> 13)) ^ v1391;
                                v1394 = __ROR4__(v1393, 11) ^ (v1375 * __ROR4__(-1313519016 - v1393, 9)) ^ v1392;
                                v1395 = (v1394 + 1313519016 - HIWORD(v1883)) ^ v1393;
                                v1396 = (19032 * (v1395 ^ WORD1(v1883)) - __ROR4__(v1395, 7)) ^ v1394;
                                v1397 = (WORD1(v1883) * __ROL4__(v1396 ^ HIWORD(v1883), 4) - __ROR4__(v1396, 16)) ^ v1395;
                                v1398 = (__ROR4__(v1397, 4) + v1375 * __ROR4__(-1313519016 - v1397, 10)) ^ v1396;
                                v1399 = __ROR4__(v1398, 9) ^ (HIWORD(v1883) * __ROR4__(v1398 + 1313519016, 4)) ^ v1397;
                                v1400 = (19032 * __ROL4__(v1399 ^ HIDWORD(v1883), 8) - __ROL4__(v1399, 2)) ^ v1398;
                                v1401 = (WORD1(v1883) * __ROR4__(HIDWORD(v1883) - v1400, 11) - __ROR4__(v1400, 12)) ^ v1399;
                                v1402 = (v1401 >> 8) ^ (v1375 * (v1401 ^ WORD1(v1883))) ^ v1400;
                                v1372 += 8;
                                v1403 = v1402 ^ v1401;
                                v1404 = v1374 ^ v1402;
                                *(v1370 - 4) = v1404;
                                v1405 = v1373 ^ v1376 ^ v1403;
                                v1406 = __ROR4__(v1404, 8);
                                *v1370 = v1405;
                                v1374 = v1377;
                                *(v1370 - 5) = v1406;
                                v1370 += 8;
                                v1407 = __ROR4__(v1405, 8);
                                v1373 = v1378;
                                *(v1370 - 9) = v1407;
                                v1408 = __ROR4__(v1406, 8);
                                *(v1370 - 14) = v1408;
                                v1409 = __ROR4__(v1407, 8);
                                *(v1370 - 10) = v1409;
                                v1410 = __ROR4__(v1408, 8);
                                v1411 = __ROR4__(v1409, 8);
                                *(v1370 - 15) = v1410;
                                *(v1370 - 11) = v1411;
                                v1357 = __ROR4__(v1411, 8);
                                v1358 = __ROR4__(v1410, 8);
                                --v1371;
                              }
                              while ( v1371 );
                              v1354 = v1636;
                              v17 = v1642;
                              v1348 = (_QWORD *)v1643;
                              v1334 = (SIZE_T *)v1659;
                              v1351 = v1641;
                            }
                            v1412 = v1885;
                            *(_QWORD *)((char *)v1885 + v1351) = v1354;
                            v1413 = v1652;
                            v1848 = v1652;
                            v1847 = v1412;
                            v1849 = &qword_180700B38;
                            v1850 = 8LL;
                            v1852 = 160LL;
                            v1851 = xmmword_180700B50;
                            v1414 = GetProcessHeap();
                            v1415 = HeapAlloc(v1414, 8u, 0x30uLL);
                            v1416 = v1415;
                            if ( v1415 )
                            {
                              *v1415 = v1413;
                              v1417 = GetProcessHeap();
                              v1418 = HeapAlloc(v1417, 8u, v1413);
                              if ( v1418 )
                              {
                                *((_QWORD *)v1416 + 1) = v1418;
                                memcpy(v1418, v1412, v1413);
                                v1416[4] = 160;
                                v1419 = GetProcessHeap();
                                v1420 = HeapAlloc(v1419, 8u, 0xA0uLL);
                                v1350 = 0LL;
                                if ( !v1420 )
                                  goto LABEL_1728;
                                *((_QWORD *)v1416 + 3) = v1420;
                                *v1420 = xmmword_180700B50[0];
                                v1420[1] = xmmword_180700B50[1];
                                v1420[2] = xmmword_180700B50[2];
                                v1420[3] = xmmword_180700B50[3];
                                v1420[4] = xmmword_180700B50[4];
                                v1420[5] = xmmword_180700B50[5];
                                v1420[6] = xmmword_180700B50[6];
                                v1420[7] = xmmword_180700B50[7];
                                v1420[8] = xmmword_180700B50[8];
                                v1420[9] = xmmword_180700B50[9];
                                v1416[8] = 8;
                                v1421 = GetProcessHeap();
                                v1422 = HeapAlloc(v1421, 8u, 8uLL);
                                if ( v1422 )
                                {
                                  *((_QWORD *)v1416 + 5) = v1422;
                                  v1348 = v1416;
                                  *v1422 = qword_180700B38;
                                  v1349 = 0;
                                  v1416 = 0LL;
                                }
                                else
                                {
LABEL_1728:
                                  v1349 = -1073741801;
                                }
                              }
                              else
                              {
                                v1349 = -1073741801;
                                v1350 = 0LL;
                              }
                              if ( v1416 )
                              {
                                v1423 = (void *)*((_QWORD *)v1416 + 1);
                                if ( v1423 )
                                {
                                  v1424 = GetProcessHeap();
                                  HeapFree(v1424, 0, v1423);
                                  *((_QWORD *)v1416 + 1) = 0LL;
                                }
                                v1425 = (void *)*((_QWORD *)v1416 + 3);
                                if ( v1425 )
                                {
                                  v1426 = GetProcessHeap();
                                  HeapFree(v1426, 0, v1425);
                                  *((_QWORD *)v1416 + 3) = 0LL;
                                }
                                v1350 = (void *)*((_QWORD *)v1416 + 5);
                                if ( v1350 )
                                {
                                  v1427 = GetProcessHeap();
                                  HeapFree(v1427, 0, v1350);
                                  v1350 = 0LL;
                                  *((_QWORD *)v1416 + 5) = 0LL;
                                }
                                v1428 = GetProcessHeap();
                                HeapFree(v1428, 0, v1416);
                              }
                            }
                            else
                            {
                              v1349 = -1073741801;
                              v1350 = 0LL;
                            }
                            if ( v1349 >= 0 )
                            {
                              v1845 = v1348;
                              v1348 = v1350;
                            }
                          }
                          else
                          {
                            v1349 = -1073741823;
                          }
                          v1429 = v1847;
                          if ( v1847 )
                          {
                            v1430 = GetProcessHeap();
                            HeapFree(v1430, 0, v1429);
                            v1847 = v1350;
                          }
                          if ( v1348 )
                          {
                            v1431 = (void *)v1348[1];
                            if ( v1431 )
                            {
                              v1432 = GetProcessHeap();
                              HeapFree(v1432, 0, v1431);
                              v1348[1] = v1350;
                            }
                            v1433 = (void *)v1348[3];
                            if ( v1433 )
                            {
                              v1434 = GetProcessHeap();
                              HeapFree(v1434, 0, v1433);
                              v1348[3] = v1350;
                            }
                            v1435 = (void *)v1348[5];
                            if ( v1435 )
                            {
                              v1436 = GetProcessHeap();
                              HeapFree(v1436, 0, v1435);
                              v1348[5] = v1350;
                            }
                            v1437 = GetProcessHeap();
                            HeapFree(v1437, 0, v1348);
                          }
                        }
                        else
                        {
                          v1349 = -1073741811;
                          v1350 = 0LL;
                        }
                        v1347 = v1349 | 0x10000000;
                        if ( v1347 < 0 )
                          goto LABEL_1970;
                        v1438 = (const void **)v1845;
                        LODWORD(v1648) = 4;
                        v1439 = sub_1800A9610(4u, *(_DWORD *)v1845, (unsigned int *)&v1648);
                        if ( v1439 < 0
                          || (v1439 = sub_1800A9610(v1648, v1440, (unsigned int *)&v1648), v1439 < 0)
                          || (v1439 = sub_1800A9610(v1648, *((_DWORD *)v1438 + 4), (unsigned int *)&v1648), v1439 < 0)
                          || (v1439 = sub_1800A9610(v1648, v1441, (unsigned int *)&v1648), v1439 < 0) )
                        {
                          v1442 = v1747;
                        }
                        else
                        {
                          v1439 = sub_1800A9610(v1648, *((_DWORD *)v1438 + 8), (unsigned int *)&v1648);
                          v1442 = v1747;
                          if ( v1439 >= 0 )
                            v1442 = v1648;
                          v1747 = v1442;
                        }
                        if ( v1439 >= 0 )
                        {
                          v1443 = v1442;
                          v1444 = GetProcessHeap();
                          v1445 = HeapAlloc(v1444, 8u, v1443);
                          if ( v1445 )
                          {
                            *v1445 = *(_DWORD *)v1438;
                            v1643 = (SIZE_T)v1445;
                            v1439 = sub_1800A95F0((unsigned __int64)v1445, 4LL, &v1643);
                            if ( v1439 >= 0 )
                            {
                              memcpy((void *)v1643, v1438[1], *(unsigned int *)v1438);
                              v1439 = sub_1800A95F0(v1643, *(unsigned int *)v1438, &v1643);
                              if ( v1439 >= 0 )
                              {
                                v1446 = v1643;
                                *(_DWORD *)v1643 = *((_DWORD *)v1438 + 4);
                                v1439 = sub_1800A95F0(v1446, 4LL, &v1643);
                                if ( v1439 >= 0 )
                                {
                                  memcpy((void *)v1643, v1438[3], *((unsigned int *)v1438 + 4));
                                  v1439 = sub_1800A95F0(v1643, *((unsigned int *)v1438 + 4), &v1643);
                                  if ( v1439 >= 0 )
                                  {
                                    v1447 = v1643;
                                    *(_DWORD *)v1643 = *((_DWORD *)v1438 + 8);
                                    v1439 = sub_1800A95F0(v1447, 4LL, &v1643);
                                    if ( v1439 >= 0 )
                                    {
                                      memcpy((void *)v1643, v1438[5], *((unsigned int *)v1438 + 8));
                                      v1439 = sub_1800A95F0(v1643, *((unsigned int *)v1438 + 8), &v1643);
                                      if ( v1439 >= 0 )
                                      {
                                        Src = v1445;
                                        v1445 = v1350;
                                        LODWORD(v1638) = v1747;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v1445 )
                            {
                              v1448 = GetProcessHeap();
                              HeapFree(v1448, 0, v1445);
                            }
                          }
                          else
                          {
                            v1439 = -1073741801;
                          }
                        }
                        v1347 = v1439 | 0x10000000;
                        if ( v1347 < 0 )
                        {
LABEL_1970:
                          v1599 = k;
                          if ( k )
                          {
                            v1600 = GetProcessHeap();
                            HeapFree(v1600, 0, v1599);
                          }
                          v818 = v1845;
                          if ( v1845 )
                          {
                            v1601 = (void *)*((_QWORD *)v1845 + 1);
                            if ( v1601 )
                            {
                              v1602 = GetProcessHeap();
                              HeapFree(v1602, 0, v1601);
                              v818[1] = 0LL;
                            }
                            v1603 = (void *)v818[3];
                            if ( v1603 )
                            {
                              v1604 = GetProcessHeap();
                              HeapFree(v1604, 0, v1603);
                              v818[3] = 0LL;
                            }
                            v1605 = (void *)v818[5];
                            if ( v1605 )
                            {
                              v1606 = GetProcessHeap();
                              HeapFree(v1606, 0, v1605);
                              v818[5] = 0LL;
                            }
                            v1607 = GetProcessHeap();
                            HeapFree(v1607, 0, v818);
                            v818 = 0LL;
                            v1845 = 0LL;
                          }
                          v1608 = Src;
                          if ( Src )
                          {
                            v1609 = GetProcessHeap();
                            HeapFree(v1609, 0, v1608);
                          }
                          v1610 = v1888;
                          if ( v1888 )
                          {
                            v1611 = GetProcessHeap();
                            HeapFree(v1611, 0, v1610);
                          }
                          if ( v1334 )
                          {
                            v1612 = (void *)v1334[1];
                            if ( v1612 )
                            {
                              v1613 = GetProcessHeap();
                              HeapFree(v1613, 0, v1612);
                              v1334[1] = (SIZE_T)v818;
                            }
                            v1614 = (void *)v1334[3];
                            if ( v1614 )
                            {
                              v1615 = GetProcessHeap();
                              HeapFree(v1615, 0, v1614);
                              v1334[3] = (SIZE_T)v818;
                            }
                            v1616 = (void *)v1334[5];
                            if ( v1616 )
                            {
                              v1617 = GetProcessHeap();
                              HeapFree(v1617, 0, v1616);
                              v1334[5] = (SIZE_T)v818;
                            }
                            v1618 = GetProcessHeap();
                            HeapFree(v1618, 0, v1334);
                          }
                          v1619 = v1644;
                          if ( v1644 )
                          {
                            v1620 = GetProcessHeap();
                            HeapFree(v1620, 0, v1619);
                          }
                          if ( v1347 >= 0 )
                          {
                            if ( LODWORD(v1866[0]) )
                            {
                              v1621 = (unsigned int *)v1866[1];
                              if ( v1866[1] )
                              {
                                k = v1866[1];
                                if ( (int)sub_1800A95F0((unsigned __int64)v1866[1], 4LL, (unsigned __int64 *)&k) >= 0 )
                                {
                                  v1625 = (int *)k;
                                  v1755 = v1623;
                                  if ( !v1623 )
                                    v1625 = (int *)v818;
                                  v1776 = v1625;
                                  if ( v1623 == (_DWORD)v1624 )
                                  {
                                    v1756 = *v1625;
                                    if ( v1756 >= 0 && v1622 > 1 )
                                    {
                                      for ( k = v1621;
                                            (int)sub_1800A95F0((unsigned __int64)v1621, v1624, (unsigned __int64 *)&k) >= 0
                                         && (int)sub_1800A95F0((unsigned __int64)k, *v1621, (unsigned __int64 *)&k) >= 0;
                                            v1621 = (unsigned int *)k )
                                      {
                                        if ( v1626 != -1 )
                                        {
                                          if ( (int)sub_1800A95F0((unsigned __int64)k, v1624, (unsigned __int64 *)&k) >= 0 )
                                          {
                                            v1628 = k;
                                            v1757 = v1627;
                                            if ( !v1627 )
                                              v1628 = v818;
                                            v1777 = v1628;
                                            if ( v1627 == 8 )
                                              v1779 = *v1628;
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
                          v855 = v1886;
                          v854 = v1654;
                          goto LABEL_1666;
                        }
                        v1853 = (SIZE_T)v1350;
                        v1748 = (int)v1350;
                        v1854 = (SIZE_T)v1350;
                        v1749 = (int)v1350;
                        v1750 = 8;
                        v1449 = sub_1800A9610(8u, dwBytes, &v1750);
                        v1347 = v1449 | 0x10000000;
                        if ( v1449 >= 0 )
                        {
                          v1451 = (v1750 + 7) & 0xFFFFFFF8;
                          if ( v1451 >= v1750 )
                          {
                            v1752 = (v1750 + 7) & 0xFFFFFFF8;
                            v1452 = sub_1800A9610(v1451, v1450, &v1752);
                            v1453 = v1751;
                            v1347 = v1452;
                            if ( v1452 >= 0 )
                              v1453 = v1752;
                            v1751 = v1453;
                          }
                          else
                          {
                            v1347 = -1073741675;
                          }
                          if ( v1347 < 0 )
                            goto LABEL_1970;
                          if ( *(void **)&v1865[1] == v1350 || v1864 <= 1 )
                            goto LABEL_1782;
                          v1454 = *(unsigned int **)&v1865[1];
                          v1455 = (int)v1350;
                          v1643 = *(_QWORD *)&v1865[1];
                          while ( 1 )
                          {
                            v1456 = *v1454;
                            v1347 = sub_1800A95F0((unsigned __int64)v1454, 4LL, &v1643);
                            if ( v1347 < 0 )
                              break;
                            v1347 = sub_1800A95F0(v1643, v1456, &v1643);
                            if ( v1347 < 0 )
                              break;
                            v1454 = (unsigned int *)v1643;
                            if ( ++v1455 )
                            {
                              v1457 = *(_DWORD *)v1643;
                              v1347 = sub_1800A95F0(v1643, 4LL, &v1643);
                              if ( v1347 >= 0 )
                              {
                                v1458 = v1643;
                                v1748 = v1457;
                                if ( !v1457 )
                                  v1458 = (SIZE_T)v1350;
                                v1853 = v1458;
                              }
                              break;
                            }
                          }
                          if ( v1347 < 0 )
                            goto LABEL_1970;
                          if ( v1864 <= 2 )
                          {
LABEL_1782:
                            v1347 = -1073741811;
                          }
                          else
                          {
                            v1459 = *(unsigned int **)&v1865[1];
                            v1460 = (int)v1350;
                            v1643 = *(_QWORD *)&v1865[1];
                            while ( 1 )
                            {
                              v1461 = *v1459;
                              v1347 = sub_1800A95F0((unsigned __int64)v1459, 4LL, &v1643);
                              if ( v1347 < 0 )
                                break;
                              v1347 = sub_1800A95F0(v1643, v1461, &v1643);
                              if ( v1347 < 0 )
                                break;
                              v1459 = (unsigned int *)v1643;
                              if ( (unsigned int)++v1460 >= 2 )
                              {
                                v1463 = *(_DWORD *)v1643;
                                v1347 = sub_1800A95F0(v1643, 4LL, &v1643);
                                if ( v1347 >= 0 )
                                {
                                  v1464 = v1643;
                                  v1749 = v1463;
                                  if ( !v1463 )
                                    v1464 = (SIZE_T)v1350;
                                  v1854 = v1464;
                                }
                                break;
                              }
                            }
                            if ( v1347 < 0 )
                              goto LABEL_1970;
                            LODWORD(dwBytes) = 4;
                            v1347 = sub_1800A9610(4u, v1462, (unsigned int *)&dwBytes);
                            if ( v1347 < 0
                              || (v1347 = sub_1800A9610(dwBytes, v1465, (unsigned int *)&dwBytes), v1347 < 0)
                              || (v1347 = sub_1800A9610(dwBytes, v1466, (unsigned int *)&dwBytes), v1347 < 0)
                              || (v1347 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v1347 < 0) )
                            {
                              v1468 = v1753;
                            }
                            else
                            {
                              v1347 = sub_1800A9610(dwBytes, v1467, (unsigned int *)&dwBytes);
                              v1468 = v1753;
                              if ( v1347 >= 0 )
                                v1468 = dwBytes;
                              v1753 = v1468;
                            }
                            if ( v1347 < 0 )
                              goto LABEL_1970;
                            if ( v1468 > 0x400000 )
                            {
                              v1347 = -2147418113;
                              goto LABEL_1970;
                            }
                            LODWORD(v1745) = v1468;
                          }
                        }
                        if ( v1347 < 0 )
                          goto LABEL_1970;
                        v1469 = v1745;
                        v1470 = GetProcessHeap();
                        v1471 = (unsigned int *)HeapAlloc(v1470, 8u, v1469);
                        if ( v1471 )
                        {
                          v1472 = v1471;
                          v1888 = v1471;
                          v1347 = 0x10000000;
                        }
                        else
                        {
                          v1472 = (unsigned int *)v1888;
                          v1347 = -805306345;
                        }
                        if ( v1347 < 0 )
                          goto LABEL_1970;
                        if ( !Src || !v1472 )
                        {
                          v1347 = -2147024809;
                          goto LABEL_1970;
                        }
                        v1879[0] = Src;
                        v1880 = v1638;
                        v1881 = v1745;
                        v1879[1] = v1472;
                        v1882 = (int)v1350;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1771)
                          && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(v1771, "NtQuerySystemInformation")) != 0LL )
                        {
                          v1476 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1879);
                          v1474 = v1745;
                          v1347 = v1476 | 0x10000000;
                          if ( v1476 >= 0 )
                            v1474 = v1881;
                          LODWORD(v1745) = v1474;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v1347 = LastError;
                          if ( LastError > 0 )
                            v1347 = (unsigned __int16)LastError | 0x80070000;
                          if ( v1347 >= 0 )
                            v1347 = -2147467259;
                          v1474 = v1745;
                        }
                        if ( v1347 == -805306333 )
                        {
                          v1347 = -2147024774;
                          goto LABEL_1970;
                        }
                        if ( v1347 < 0 )
                          goto LABEL_1970;
                        v1643 = (SIZE_T)v1350;
                        if ( v1474 < 4 )
                        {
                          v1477 = -1073741762;
                          goto LABEL_1893;
                        }
                        v1478 = *v1472;
                        v1479 = v1472 + 1;
                        if ( v1472 + 1 < v1472 )
                          goto LABEL_1891;
                        if ( v1474 - 4 < (unsigned int)v1478 )
                          goto LABEL_1840;
                        v1480 = (unsigned int *)((char *)v1479 + v1478);
                        v1652 = (SIZE_T)v1479 + v1478;
                        if ( (unsigned int *)((char *)v1479 + v1478) < v1479 || (unsigned int)v1478 >= 0xFFFFFFFC )
                          goto LABEL_1891;
                        if ( v1474 - ((_DWORD)v1478 + 4) < 4 )
                          goto LABEL_1840;
                        v1481 = *v1480;
                        v1482 = v1480 + 1;
                        if ( v1480 + 1 < v1480 )
                          goto LABEL_1891;
                        v1483 = v1478 + 8;
                        if ( (int)v1478 + 8 < (unsigned int)(v1478 + 4) )
                          goto LABEL_1891;
                        if ( v1474 - v1483 < (unsigned int)v1481 )
                          goto LABEL_1840;
                        v1484 = (unsigned int *)((char *)v1482 + v1481);
                        if ( (unsigned int *)((char *)v1482 + v1481) < v1482 )
                          goto LABEL_1891;
                        v1485 = v1481 + v1483;
                        if ( (unsigned int)v1481 + v1483 < v1483 )
                          goto LABEL_1891;
                        if ( v1474 - v1485 < 4 )
                          goto LABEL_1840;
                        v1486 = *v1484;
                        v1885 = v1484 + 1;
                        if ( v1484 + 1 < v1484 )
                          goto LABEL_1891;
                        v1487 = v1485 + 4;
                        if ( v1485 + 4 < v1485 )
                          goto LABEL_1891;
                        if ( v1474 - v1487 < (unsigned int)v1486 )
                          goto LABEL_1840;
                        if ( (unsigned int)v1486 + v1487 < v1487 )
                        {
LABEL_1891:
                          v1477 = -1073741675;
                        }
                        else
                        {
                          if ( v1474 == (_DWORD)v1486 + v1487 && (unsigned int)(v1478 + v1486 + v1481) + 12LL == v1474 )
                          {
                            v1488 = GetProcessHeap();
                            v1489 = HeapAlloc(v1488, 8u, 0x30uLL);
                            v1490 = (SIZE_T)v1489;
                            if ( !v1489 )
                            {
                              v1477 = -1073741801;
                              v1350 = 0LL;
                              goto LABEL_1881;
                            }
                            v1491 = (char *)v1888 + 4;
                            if ( v1888 == (LPVOID)-4LL )
                            {
                              v1350 = 0LL;
                              *(_DWORD *)v1489 = 0;
                              v1489[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v1489 = v1478;
                              v1492 = GetProcessHeap();
                              v1493 = HeapAlloc(v1492, 8u, v1478);
                              if ( !v1493 )
                              {
                                v1477 = -1073741801;
                                v1350 = 0LL;
                                goto LABEL_1873;
                              }
                              *(_QWORD *)(v1490 + 8) = v1493;
                              memcpy(v1493, v1491, v1478);
                              v1350 = 0LL;
                            }
                            v1494 = (const void *)(v1652 + 4);
                            if ( v1652 == -4LL )
                            {
                              *(_DWORD *)(v1490 + 16) = 0;
                              *(_QWORD *)(v1490 + 24) = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)(v1490 + 16) = v1481;
                              v1495 = GetProcessHeap();
                              v1496 = HeapAlloc(v1495, 8u, v1481);
                              if ( !v1496 )
                                goto LABEL_1865;
                              *(_QWORD *)(v1490 + 24) = v1496;
                              memcpy(v1496, v1494, v1481);
                            }
                            v1497 = v1885;
                            if ( v1885 )
                            {
                              *(_DWORD *)(v1490 + 32) = v1486;
                              v1498 = GetProcessHeap();
                              v1499 = HeapAlloc(v1498, 8u, v1486);
                              if ( v1499 )
                              {
                                *(_QWORD *)(v1490 + 40) = v1499;
                                memcpy(v1499, v1497, v1486);
                                goto LABEL_1872;
                              }
LABEL_1865:
                              v1477 = -1073741801;
                            }
                            else
                            {
                              *(_DWORD *)(v1490 + 32) = 0;
                              *(_QWORD *)(v1490 + 40) = 0LL;
LABEL_1872:
                              v1643 = v1490;
                              v1477 = 0;
                              v1490 = 0LL;
                            }
LABEL_1873:
                            if ( v1490 )
                            {
                              v1500 = *(void **)(v1490 + 8);
                              if ( v1500 )
                              {
                                v1501 = GetProcessHeap();
                                HeapFree(v1501, 0, v1500);
                                *(_QWORD *)(v1490 + 8) = 0LL;
                              }
                              v1502 = *(void **)(v1490 + 24);
                              if ( v1502 )
                              {
                                v1503 = GetProcessHeap();
                                HeapFree(v1503, 0, v1502);
                                *(_QWORD *)(v1490 + 24) = 0LL;
                              }
                              v1504 = *(void **)(v1490 + 40);
                              if ( v1504 )
                              {
                                v1505 = GetProcessHeap();
                                HeapFree(v1505, 0, v1504);
                                *(_QWORD *)(v1490 + 40) = 0LL;
                              }
                              v1506 = GetProcessHeap();
                              HeapFree(v1506, 0, (LPVOID)v1490);
                            }
LABEL_1881:
                            v1334 = (SIZE_T *)v1643;
                            v1507 = 0LL;
                            if ( v1477 < 0 )
                            {
                              v1507 = (_QWORD *)v1643;
                              v1334 = 0LL;
                            }
                            v1659 = v1334;
                            if ( v1507 )
                            {
                              v1508 = (void *)v1507[1];
                              if ( v1508 )
                              {
                                v1509 = GetProcessHeap();
                                HeapFree(v1509, 0, v1508);
                                v1507[1] = 0LL;
                              }
                              v1510 = (void *)v1507[3];
                              if ( v1510 )
                              {
                                v1511 = GetProcessHeap();
                                HeapFree(v1511, 0, v1510);
                                v1507[3] = 0LL;
                              }
                              v1512 = (void *)v1507[5];
                              if ( v1512 )
                              {
                                v1513 = GetProcessHeap();
                                HeapFree(v1513, 0, v1512);
                                v1507[5] = 0LL;
                              }
                              v1514 = GetProcessHeap();
                              HeapFree(v1514, 0, v1507);
                              v1659 = v1334;
                            }
LABEL_1893:
                            v1347 = v1477 | 0x10000000;
                            if ( v1347 < 0 )
                              goto LABEL_1970;
                            v1643 = (SIZE_T)v1350;
                            v1515 = v1350;
                            v1772 = v1350;
                            v1516 = (unsigned int)v1350;
                            if ( !v1334 || (v1641 = v1334[1]) == 0 || *(_DWORD *)v1334 == (_DWORD)v1350 )
                            {
                              v1347 = -805306355;
                              goto LABEL_1970;
                            }
                            v1517 = *(unsigned int *)v1334;
                            LODWORD(dwBytes) = (_DWORD)v1350;
                            if ( v1517 )
                            {
                              v1518 = v1517 - 8;
                              v1652 = v1518;
                              v1519 = sub_180053D1C(v1518);
                              v1885 = v1519;
                              if ( v1519 )
                              {
                                v1520 = (unsigned __int8 *)v1641;
                                v1521 = 0;
                                v1883 = (LPVOID)0x7F1137FAB69605ELL;
                                v1522 = v1519;
                                v1523 = 0;
                                v1524 = 0;
                                v1525 = v1518 & 7;
                                if ( (v1518 & 7) != 0 )
                                {
                                  v1661 = 0;
                                  LODWORD(v1638) = 0;
                                  v1526 = 56;
                                  do
                                  {
                                    v1527 = *v1520++;
                                    if ( v1524 >= 4 )
                                    {
                                      v1528 = (v1527 << v1526) | v1661;
                                      v1661 = v1528;
                                    }
                                    else
                                    {
                                      v1528 = v1661;
                                      v1523 |= v1527 << (v1526 - 32);
                                    }
                                    ++v1524;
                                    v1526 -= 8;
                                  }
                                  while ( v1524 < (int)v1525 );
                                  LODWORD(v1638) = v1523;
                                  LODWORD(v1648) = 0;
                                  v1524 = v1523 ^ 0x92F65A5;
                                  v1529 = v1528 ^ 0x699A899C;
                                  v1530 = v1524;
                                  v1531 = v1528 ^ 0x699A899C;
                                  if ( (v1518 & 7) != 0 )
                                  {
                                    v1532 = v1648;
                                    do
                                    {
                                      v1884 = v1522 + 1;
                                      if ( v1532 >= 4 )
                                      {
                                        v1531 = __ROL4__(v1531, 8);
                                        v1533 = v1531;
                                      }
                                      else
                                      {
                                        v1530 = __ROL4__(v1530, 8);
                                        v1533 = v1530;
                                      }
                                      *v1522 = v1533;
                                      ++v1532;
                                      v1522 = v1884;
                                    }
                                    while ( v1532 < (int)v1525 );
                                    v1516 = v1643;
                                  }
                                  if ( v1525 <= 4 )
                                  {
                                    v1523 = 0;
                                    if ( v1525 < 4 )
                                      v1524 = (unsigned int)v1524 >> (8 * (4 - v1525)) << (8 * (4 - v1525));
                                  }
                                  else
                                  {
                                    v1523 = v1529 >> (8 * (8 - v1525)) << (8 * (8 - v1525));
                                  }
                                }
                                else
                                {
                                  LODWORD(v1638) = 0;
                                }
                                v1884 = (void *)(v1518 >> 3);
                                if ( v1518 >> 3 )
                                {
                                  v1534 = v1522 + 7;
                                  v1535 = v1638;
                                  v1536 = v1520 + 2;
                                  v1537 = (char *)v1884;
                                  v1538 = HIDWORD(v1883);
                                  v1539 = HIDWORD(v1883) ^ 0xAB69605E;
                                  v1540 = WORD2(v1883);
                                  LODWORD(v1639) = WORD1(v1883);
                                  LODWORD(v1640) = 24670;
                                  do
                                  {
                                    v1541 = *(v1536 - 1) | (*(v1536 - 2) << 8);
                                    v1542 = v1536[2] << 8;
                                    v1543 = *v1536;
                                    v1536 += 8;
                                    v1544 = *(v1536 - 7) | ((v1543 | (v1541 << 8)) << 8);
                                    v1545 = v1544 ^ v1524;
                                    v1546 = *(v1536 - 3) | ((*(v1536 - 4) | ((*(v1536 - 5) | v1542) << 8)) << 8);
                                    v1547 = v1539 ^ v1545 ^ v1546 ^ v1523;
                                    v1548 = (__ROL4__(v1547, 10) + v1540 * __ROL4__(v1547 + 1419157410, 5)) ^ v1545;
                                    v1549 = (WORD1(v1883) * __ROR4__(v1548 + v1538, 9) - __ROL4__(v1548, 2)) ^ v1547;
                                    v1550 = (v1640 * (v1549 - v1540) - (v1549 >> 13)) ^ v1548;
                                    v1551 = (HIWORD(v1883) * __ROL4__(WORD1(v1883) ^ v1550, 6) - __ROL4__(v1550, 2)) ^ v1549;
                                    v1552 = (v1538 - (v1551 ^ 0xAB69605E)) ^ v1550;
                                    v1553 = ((_DWORD)v1639 * (v1540 ^ v1552)) ^ __ROR4__(v1552, 6) ^ v1551;
                                    v1554 = (__ROL4__(v1553, 2) + v1640 * __ROR4__(v1553 + v1538, 15)) ^ v1552;
                                    v1555 = (HIWORD(v1883) * __ROR4__(v1554 + 1419157410, 14) - __ROL4__(v1554, 8)) ^ v1553;
                                    v1556 = __ROR4__(v1555, 10) ^ (v1540 * __ROR4__(v1555 ^ 0xAB69605E, 12)) ^ v1554;
                                    v1557 = (v1556 >> 10) ^ (WORD1(v1883) * (v1556 ^ HIWORD(v1883))) ^ v1555;
                                    v1558 = (HIWORD(v1883) * (v1640 + __ROR4__(~v1557, 5))) ^ v1556;
                                    v1559 = (v1558 - HIWORD(v1883)) ^ 0xAB69605E ^ v1557;
                                    v1560 = ((v1559 >> 2) + v1540 * __ROL4__(HIWORD(v1883) ^ v1559, 2)) ^ v1558;
                                    v1561 = (__ROL4__(v1560, 7) + WORD1(v1883) * __ROR4__(v1560 - v1538, 6)) ^ v1559;
                                    v1562 = (v1640 * (v1540 ^ v1561) + __ROR4__(v1561, 9)) ^ v1560;
                                    v1563 = (__ROL4__(v1562, 7) + HIWORD(v1883) * __ROL4__(WORD1(v1883) ^ v1562, 5)) ^ v1561;
                                    v1564 = v1538 ^ v1563 ^ 0xAB69605E ^ v1562;
                                    v1565 = (v1540 * (__ROR4__(v1564, 3) - WORD1(v1883))) ^ v1563;
                                    v1566 = (v1640 * __ROR4__(v1565 - v1538, 1) - __ROR4__(v1565, 6)) ^ v1564;
                                    v1567 = (__ROL4__(v1566, 14) + HIWORD(v1883) * __ROL4__(v1566 - 1419157410, 3)) ^ v1565;
                                    v1568 = (v1540 * __ROL4__(v1567 - 1419157410, 15) - __ROR4__(v1567, 14)) ^ v1566;
                                    v1569 = (v1568 >> 3) ^ (WORD1(v1883) * (v1640 ^ v1568)) ^ v1567;
                                    v1570 = v1661 ^ v1569;
                                    v1661 = v1546;
                                    v1571 = v1535 ^ __ROL4__(v1569, 2) ^ (v1640 * __ROL4__(v1538 ^ v1569, 4));
                                    v1535 = v1544;
                                    v1572 = v1571 ^ v1568;
                                    *(v1534 - 4) = v1572;
                                    *v1534 = v1570;
                                    v1534 += 8;
                                    v1573 = __ROR4__(v1572, 8);
                                    *(v1534 - 13) = v1573;
                                    v1574 = __ROR4__(v1570, 8);
                                    *(v1534 - 9) = v1574;
                                    v1575 = __ROR4__(v1573, 8);
                                    *(v1534 - 14) = v1575;
                                    v1576 = __ROR4__(v1574, 8);
                                    *(v1534 - 10) = v1576;
                                    v1577 = __ROR4__(v1575, 8);
                                    v1578 = __ROR4__(v1576, 8);
                                    *(v1534 - 15) = v1577;
                                    *(v1534 - 11) = v1578;
                                    v1523 = __ROR4__(v1578, 8);
                                    v1524 = __ROR4__(v1577, 8);
                                    --v1537;
                                  }
                                  while ( v1537 );
                                  v1521 = 0;
                                  v17 = v1642;
                                  v1334 = (SIZE_T *)v1659;
                                  v1516 = v1643;
                                  v1518 = v1652;
                                  v1519 = v1885;
                                }
                                for ( m = 0LL; m < v1518; ++m )
                                  v1521 ^= *((_BYTE *)v1519 + m);
                                if ( v1521 == *(_QWORD *)(v1518 + v1641) )
                                {
                                  v1580 = dwBytes;
                                  v1515 = v1519;
                                  v1772 = v1519;
                                  v1519 = 0LL;
                                  v1516 = v1518;
                                }
                                else
                                {
                                  v1515 = v1772;
                                  v1580 = -1073425151;
                                }
                                if ( v1519 )
                                {
                                  sub_18005EB70(v1519);
                                  v1515 = v1772;
                                }
                                v1350 = 0LL;
                                if ( v1580 >= 0 )
                                {
                                  v1644 = v1515;
                                  v1347 = 0x10000000;
                                  v1515 = 0LL;
                                  HIDWORD(v1745) = v1516;
                                  v1772 = 0LL;
                                  goto LABEL_1933;
                                }
                              }
                              else
                              {
                                v1515 = v1772;
                                v1350 = 0LL;
                              }
                            }
                            v1516 = HIDWORD(v1745);
                            v1347 = -805306367;
LABEL_1933:
                            if ( v1515 )
                            {
                              v1581 = GetProcessHeap();
                              HeapFree(v1581, 0, v1515);
                              v1516 = HIDWORD(v1745);
                              v1772 = v1350;
                            }
                            if ( v1347 < 0 )
                              goto LABEL_1970;
                            LODWORD(v1642) = (_DWORD)v1350;
                            v1659 = v1644;
                            if ( v1516 < 4 )
                              goto LABEL_1968;
                            LODWORD(dwBytes) = *(_DWORD *)v1644;
                            v1582 = sub_1800A95F0((unsigned __int64)v1644, 4LL, (unsigned __int64 *)&v1659);
                            if ( v1582 >= 0 )
                            {
                              v1582 = sub_1800A9610(0, v1583, (unsigned int *)&v1642);
                              if ( v1582 >= 0 )
                              {
                                if ( v1516 - (unsigned int)v1642 < v1584 )
                                  goto LABEL_1968;
                                v1585 = *(unsigned int *)v1659;
                                v1582 = sub_1800A95F0((unsigned __int64)v1659, v1584, (unsigned __int64 *)&v1659);
                                if ( v1582 >= 0 )
                                {
                                  v1582 = sub_1800A9610(v1642, v1586, (unsigned int *)&v1642);
                                  if ( v1582 >= 0 )
                                  {
                                    if ( v1516 - (unsigned int)v1642 < (unsigned int)v1585 )
                                      goto LABEL_1968;
                                    v1582 = sub_1800A9610(v1642, v1585, (unsigned int *)&v1642);
                                    if ( v1582 >= 0 )
                                    {
                                      v1589 = v1659;
                                      if ( v1587 + (unsigned __int64)v1516 < (unsigned __int64)v1659 + v1585
                                        || (unsigned __int64)v1516 + v1587 - v1585 - (_QWORD)v1659 >= 8 )
                                      {
                                        goto LABEL_1968;
                                      }
                                      LODWORD(v1642) = v1588;
                                      v1590 = v1588;
                                      v1582 = v1588;
                                      if ( !v1659 )
                                        goto LABEL_1958;
                                      v1582 = sub_1800A95F0(
                                                (unsigned __int64)v1659,
                                                (unsigned int)v1585,
                                                (unsigned __int64 *)&v1659);
                                      if ( v1582 < 0 )
                                        goto LABEL_1966;
                                      v1592 = v1659;
                                      if ( v1589 < v1659 )
                                      {
                                        do
                                        {
                                          v1582 = sub_1800A95F0(v1591, 4LL, (unsigned __int64 *)&v1659);
                                          if ( v1582 < 0 )
                                            goto LABEL_1969;
                                          if ( (unsigned __int64)v1659 > v1594 )
                                            goto LABEL_1961;
                                          v1595 = sub_1800A9610(4u, *v1593, (unsigned int *)&v1638);
                                          v1582 = v1595;
                                          if ( v1595 >= 0 )
                                            v1597 = v1638;
                                          v1754 = v1597;
                                          if ( v1595 < 0 )
                                            goto LABEL_1969;
                                          v1582 = sub_1800A95F0(v1596, v1597, &v1643);
                                          if ( v1582 < 0 )
                                            goto LABEL_1969;
                                          v1591 = v1643;
                                          if ( v1643 > (unsigned __int64)v1592 )
                                            goto LABEL_1961;
                                          LODWORD(v1642) = v1642 + 1;
                                        }
                                        while ( v1643 < (unsigned __int64)v1592 );
                                      }
                                      if ( (LPVOID)v1591 == v1592 )
                                      {
LABEL_1958:
                                        if ( (_DWORD)v1585 )
                                        {
                                          v1598 = GetProcessHeap();
                                          v1590 = (unsigned __int64)HeapAlloc(v1598, 8u, (unsigned int)v1585);
                                          if ( !v1590 )
                                          {
                                            v1582 = -1073741801;
                                            goto LABEL_1966;
                                          }
                                          v1582 = 0;
                                        }
                                        if ( v1589 )
                                          memcpy((void *)v1590, v1589, (unsigned int)v1585);
                                        LODWORD(v1866[0]) = v1642;
                                        v1866[1] = (LPVOID)v1590;
LABEL_1966:
                                        if ( v1582 >= 0 && (_DWORD)dwBytes != LODWORD(v1866[0]) )
LABEL_1968:
                                          v1582 = -1073741762;
                                      }
                                      else
                                      {
LABEL_1961:
                                        v1582 = -1073741811;
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_1969:
                            v1347 = v1582 | 0x10000000;
                            goto LABEL_1970;
                          }
LABEL_1840:
                          v1477 = -1073741762;
                        }
                        v1350 = 0LL;
                        goto LABEL_1893;
                      }
LABEL_1026:
                      v820 = v1662;
                      goto LABEL_1027;
                    }
LABEL_1626:
                    v1299 = v1738;
                    v1300 = v1840;
                    goto LABEL_1627;
                  }
                }
                v818 = 0LL;
                goto LABEL_1626;
              }
              if ( !v1888 || !v1142 )
              {
                v17 = -2147024809;
                LODWORD(v1642) = -2147024809;
                goto LABEL_1368;
              }
              v1877 = v1721;
              v1875[0] = v1888;
              v1876 = v986;
              v1875[1] = v1142;
              v1878 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1832)
                && (v1145 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                                    v1832,
                                                                                                    "NtQuerySystemInformation")) != 0LL )
              {
                v1146 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1145)(134LL, v1875);
                v1144 = v1721;
                v17 = v1146 | 0x10000000;
                if ( v1146 >= 0 )
                  v1144 = v1877;
                LODWORD(v1721) = v1144;
              }
              else
              {
                v1143 = GetLastError();
                LODWORD(v1642) = v1143;
                v17 = v1143;
                if ( v1143 > 0 )
                {
                  v17 = (unsigned __int16)v1143 | 0x80070000;
                  LODWORD(v1642) = v17;
                }
                v1144 = v1721;
                if ( v17 < 0 )
                {
LABEL_1415:
                  if ( v17 == -805306333 )
                  {
                    v17 = -2147024774;
                    LODWORD(v1642) = -2147024774;
                    goto LABEL_1368;
                  }
                  if ( v17 >= 0 )
                  {
                    v1641 = 0LL;
                    if ( v1144 < 4 )
                    {
LABEL_1419:
                      v1147 = -1073741762;
LABEL_1472:
                      v1175 = (SIZE_T *)v1644;
                      v1161 = 0LL;
                      goto LABEL_1473;
                    }
                    v1148 = *v1142;
                    v1149 = (char *)(v1142 + 1);
                    if ( v1142 + 1 < v1142 )
                      goto LABEL_1471;
                    if ( v1144 - 4 < (unsigned int)v1148 )
                      goto LABEL_1419;
                    v1150 = (unsigned int *)&v1149[v1148];
                    v1885 = &v1149[v1148];
                    if ( &v1149[v1148] < v1149 || (unsigned int)v1148 >= 0xFFFFFFFC )
                      goto LABEL_1471;
                    if ( v1144 - ((_DWORD)v1148 + 4) < 4 )
                      goto LABEL_1419;
                    v1151 = *v1150;
                    v1152 = v1150 + 1;
                    if ( v1150 + 1 < v1150 )
                      goto LABEL_1471;
                    v1153 = v1148 + 8;
                    if ( (int)v1148 + 8 < (unsigned int)(v1148 + 4) )
                      goto LABEL_1471;
                    if ( v1144 - v1153 < (unsigned int)v1151 )
                      goto LABEL_1419;
                    v1154 = (unsigned int *)((char *)v1152 + v1151);
                    if ( (unsigned int *)((char *)v1152 + v1151) < v1152 )
                      goto LABEL_1471;
                    v1155 = v1153 + v1151;
                    if ( v1153 + (unsigned int)v1151 < v1153 )
                      goto LABEL_1471;
                    if ( v1144 - v1155 < 4 )
                      goto LABEL_1419;
                    v1156 = *v1154;
                    v1883 = v1154 + 1;
                    if ( v1154 + 1 < v1154 )
                      goto LABEL_1471;
                    v1157 = v1155 + 4;
                    if ( v1155 + 4 < v1155 )
                      goto LABEL_1471;
                    if ( v1144 - v1157 < (unsigned int)v1156 )
                      goto LABEL_1419;
                    if ( v1157 + (unsigned int)v1156 < v1157 )
                    {
LABEL_1471:
                      v1147 = -1073741675;
                      goto LABEL_1472;
                    }
                    if ( v1144 != v1157 + (_DWORD)v1156 || (unsigned int)(v1156 + v1151 + v1148) + 12LL != v1144 )
                      goto LABEL_1419;
                    v1158 = GetProcessHeap();
                    v1159 = HeapAlloc(v1158, 8u, 0x30uLL);
                    v1160 = (SIZE_T)v1159;
                    if ( !v1159 )
                    {
                      v1147 = -1073741801;
                      v1161 = 0LL;
LABEL_1461:
                      v1175 = (SIZE_T *)v1641;
                      v1176 = v1161;
                      if ( v1147 < 0 )
                      {
                        v1176 = (_QWORD *)v1641;
                        v1175 = v1161;
                      }
                      v1644 = v1175;
                      if ( v1176 )
                      {
                        v1177 = (void *)v1176[1];
                        if ( v1177 )
                        {
                          v1178 = GetProcessHeap();
                          HeapFree(v1178, 0, v1177);
                          v1176[1] = 0LL;
                        }
                        v1179 = (void *)v1176[3];
                        if ( v1179 )
                        {
                          v1180 = GetProcessHeap();
                          HeapFree(v1180, 0, v1179);
                          v1176[3] = 0LL;
                        }
                        v1161 = (_QWORD *)v1176[5];
                        if ( v1161 )
                        {
                          v1181 = GetProcessHeap();
                          HeapFree(v1181, 0, v1161);
                          v1161 = 0LL;
                          v1176[5] = 0LL;
                        }
                        v1182 = GetProcessHeap();
                        HeapFree(v1182, 0, v1176);
                        v1644 = v1175;
                      }
LABEL_1473:
                      v17 = v1147 | 0x10000000;
                      LODWORD(v1642) = v17;
                      if ( v17 < 0 )
                        goto LABEL_1367;
                      v1833 = v1161;
                      v1641 = (SIZE_T)v1161;
                      if ( !v1175 || (v1183 = v1175[1], (v1652 = v1183) == 0) || !*(_DWORD *)v1175 )
                      {
                        v17 = -805306355;
                        goto LABEL_1366;
                      }
                      v1184 = *(unsigned int *)v1175 - 8LL;
                      v1885 = (void *)v1184;
                      v1185 = sub_180053D1C(v1184);
                      v1186 = 0;
                      v1883 = v1185;
                      v1187 = v1185;
                      if ( v1185 )
                      {
                        v1884 = (void *)0x7F1137FAB69605ELL;
                        v1188 = 0;
                        v1189 = (unsigned __int8 *)v1183;
                        v1190 = v1185;
                        v1191 = 0;
                        v1192 = v1184 & 7;
                        if ( (v1184 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          LODWORD(v1638) = 0;
                          v1193 = 0;
                          v1194 = 56;
                          do
                          {
                            v1195 = *v1189++;
                            if ( v1191 >= 4 )
                            {
                              v1196 = v1638;
                              v1193 |= v1195 << v1194;
                            }
                            else
                            {
                              v1196 = (v1195 << (v1194 - 32)) | v1638;
                              LODWORD(v1638) = v1196;
                            }
                            ++v1191;
                            v1194 -= 8;
                          }
                          while ( v1191 < (int)v1192 );
                          LODWORD(dwBytes) = v1193;
                          v1186 = v1196 ^ 0x92F65A5;
                          v1197 = v1193 ^ 0x699A899C;
                          v1198 = 0;
                          v1199 = v1196 ^ 0x92F65A5;
                          v1200 = v1197;
                          if ( (v1184 & 7) != 0 )
                          {
                            do
                            {
                              v1648 = (SIZE_T)(v1190 + 1);
                              if ( v1198 >= 4 )
                              {
                                v1200 = __ROL4__(v1200, 8);
                                v1201 = v1200;
                              }
                              else
                              {
                                v1199 = __ROL4__(v1199, 8);
                                v1201 = v1199;
                              }
                              *v1190 = v1201;
                              ++v1198;
                              v1190 = (_BYTE *)v1648;
                            }
                            while ( v1198 < (int)v1192 );
                          }
                          if ( v1192 <= 4 )
                          {
                            v1191 = 0;
                            if ( v1192 < 4 )
                              v1186 = v1186 >> (8 * (4 - v1192)) << (8 * (4 - v1192));
                          }
                          else
                          {
                            v1191 = v1197 >> (8 * (8 - v1192)) << (8 * (8 - v1192));
                          }
                        }
                        else
                        {
                          LODWORD(dwBytes) = -1;
                          LODWORD(v1638) = 0;
                        }
                        v1202 = v1184 >> 3;
                        if ( v1184 >> 3 )
                        {
                          v1203 = v1190 + 7;
                          v1204 = dwBytes;
                          v1205 = v1189 + 2;
                          v1206 = v1638;
                          v1207 = HIDWORD(v1884);
                          v1208 = HIDWORD(v1884) ^ 0xAB69605E;
                          LODWORD(v1639) = WORD1(v1884);
                          LODWORD(v1640) = 24670;
                          LODWORD(v1648) = WORD2(v1884);
                          do
                          {
                            v1209 = *(v1205 - 1) | (*(v1205 - 2) << 8);
                            v1210 = v1205[2] << 8;
                            v1211 = *v1205;
                            v1205 += 8;
                            v1212 = *(v1205 - 7) | ((v1211 | (v1209 << 8)) << 8);
                            v1213 = v1212 ^ v1186;
                            v1214 = *(v1205 - 3) | ((*(v1205 - 4) | ((*(v1205 - 5) | v1210) << 8)) << 8);
                            v1215 = v1213 ^ v1208 ^ v1214 ^ v1191;
                            v1216 = (__ROL4__(v1215, 10) + v1648 * __ROL4__(v1215 + 1419157410, 5)) ^ v1213;
                            v1217 = (WORD1(v1884) * __ROR4__(v1216 + v1207, 9) - __ROL4__(v1216, 2)) ^ v1215;
                            v1218 = (v1640 * (v1217 - v1648) - (v1217 >> 13)) ^ v1216;
                            v1219 = (HIWORD(v1884) * __ROL4__(WORD1(v1884) ^ v1218, 6) - __ROL4__(v1218, 2)) ^ v1217;
                            v1220 = (v1207 - (v1219 ^ 0xAB69605E)) ^ v1218;
                            v1221 = ((_DWORD)v1639 * (v1220 ^ v1648)) ^ __ROR4__(v1220, 6) ^ v1219;
                            v1222 = (__ROL4__(v1221, 2) + v1640 * __ROR4__(v1221 + v1207, 15)) ^ v1220;
                            v1223 = (HIWORD(v1884) * __ROR4__(v1222 + 1419157410, 14) - __ROL4__(v1222, 8)) ^ v1221;
                            v1224 = __ROR4__(v1223, 10) ^ (v1648 * __ROR4__(v1223 ^ 0xAB69605E, 12)) ^ v1222;
                            v1225 = (v1224 >> 10) ^ (WORD1(v1884) * (HIWORD(v1884) ^ v1224)) ^ v1223;
                            v1226 = (HIWORD(v1884) * (v1640 + __ROR4__(~v1225, 5))) ^ v1224;
                            v1227 = (v1226 - HIWORD(v1884)) ^ 0xAB69605E ^ v1225;
                            v1228 = ((v1227 >> 2) + v1648 * __ROL4__(HIWORD(v1884) ^ v1227, 2)) ^ v1226;
                            v1229 = (__ROL4__(v1228, 7) + WORD1(v1884) * __ROR4__(v1228 - v1207, 6)) ^ v1227;
                            v1230 = (v1640 * (v1229 ^ v1648) + __ROR4__(v1229, 9)) ^ v1228;
                            v1231 = (__ROL4__(v1230, 7) + HIWORD(v1884) * __ROL4__(WORD1(v1884) ^ v1230, 5)) ^ v1229;
                            v1232 = v1208 ^ v1231 ^ v1230;
                            v1233 = (v1648 * (__ROR4__(v1232, 3) - WORD1(v1884))) ^ v1231;
                            v1234 = (v1640 * __ROR4__(v1233 - v1207, 1) - __ROR4__(v1233, 6)) ^ v1232;
                            v1235 = (__ROL4__(v1234, 14) + HIWORD(v1884) * __ROL4__(v1234 - 1419157410, 3)) ^ v1233;
                            v1236 = (v1648 * __ROL4__(v1235 - 1419157410, 15) - __ROR4__(v1235, 14)) ^ v1234;
                            v1237 = (v1236 >> 3) ^ (WORD1(v1884) * (v1640 ^ v1236)) ^ v1235;
                            v1238 = v1237 ^ v1207;
                            v1239 = v1237;
                            v1240 = v1204 ^ v1237;
                            v1204 = v1214;
                            v1241 = v1206 ^ __ROL4__(v1239, 2) ^ (v1640 * __ROL4__(v1238, 4));
                            v1206 = v1212;
                            v1242 = v1241 ^ v1236;
                            *(v1203 - 4) = v1242;
                            *v1203 = v1240;
                            v1203 += 8;
                            v1243 = __ROR4__(v1242, 8);
                            *(v1203 - 13) = v1243;
                            v1244 = __ROR4__(v1240, 8);
                            *(v1203 - 9) = v1244;
                            v1245 = __ROR4__(v1243, 8);
                            *(v1203 - 14) = v1245;
                            v1246 = __ROR4__(v1244, 8);
                            *(v1203 - 10) = v1246;
                            v1247 = __ROR4__(v1245, 8);
                            v1248 = __ROR4__(v1246, 8);
                            *(v1203 - 15) = v1247;
                            *(v1203 - 11) = v1248;
                            v1191 = __ROR4__(v1248, 8);
                            v1186 = __ROR4__(v1247, 8);
                            --v1202;
                          }
                          while ( v1202 );
                          v1188 = 0;
                          LODWORD(v1161) = v1641;
                          v1184 = (SIZE_T)v1885;
                          v1187 = v1883;
                        }
                        for ( n = 0LL; n < v1184; ++n )
                          v1188 ^= v1187[n];
                        if ( v1188 == *(_QWORD *)(v1184 + v1652) )
                        {
                          v1250 = v1187;
                          v1833 = v1187;
                          LODWORD(v1161) = v1184;
                          v1187 = 0LL;
                          v1251 = 0;
                        }
                        else
                        {
                          v1250 = v1833;
                          v1251 = -1073425151;
                        }
                        if ( v1187 )
                        {
                          sub_18005EB70(v1187);
                          v1250 = v1833;
                        }
                        if ( v1251 >= 0 )
                        {
                          v1643 = (SIZE_T)v1250;
                          v17 = 0x10000000;
                          v1250 = 0LL;
                          v1833 = 0LL;
                          HIDWORD(v1721) = (_DWORD)v1161;
                          goto LABEL_1510;
                        }
                      }
                      else
                      {
                        v1250 = v1833;
                      }
                      LODWORD(v1161) = HIDWORD(v1721);
                      v17 = -805306367;
LABEL_1510:
                      LODWORD(v1642) = v17;
                      if ( v1250 )
                      {
                        v1252 = GetProcessHeap();
                        HeapFree(v1252, 0, v1250);
                        LODWORD(v1161) = HIDWORD(v1721);
                        v1833 = 0LL;
                      }
                      if ( v17 < 0 )
                        goto LABEL_1367;
                      LODWORD(v1642) = 0;
                      v1641 = v1643;
                      if ( (unsigned int)v1161 >= 4 )
                      {
                        LODWORD(dwBytes) = *(_DWORD *)v1643;
                        v1254 = sub_1800A95F0(v1643, 4LL, &v1641);
                        if ( v1254 < 0 )
                          goto LABEL_1546;
                        v1254 = sub_1800A9610(0, v1253, (unsigned int *)&v1642);
                        if ( v1254 < 0 )
                          goto LABEL_1546;
                        if ( (int)v1161 - (int)v1642 >= v1255 )
                        {
                          v1256 = *(unsigned int *)v1641;
                          v1254 = sub_1800A95F0(v1641, v1255, &v1641);
                          if ( v1254 < 0 )
                            goto LABEL_1546;
                          v1254 = sub_1800A9610(v1642, v1257, (unsigned int *)&v1642);
                          if ( v1254 < 0 )
                            goto LABEL_1546;
                          if ( (int)v1161 - (int)v1642 >= (unsigned int)v1256 )
                          {
                            v1254 = sub_1800A9610(v1642, v1256, (unsigned int *)&v1642);
                            if ( v1254 < 0 )
                              goto LABEL_1546;
                            v1260 = (const void *)v1641;
                            if ( (unsigned __int64)(unsigned int)v1161 + v1258 >= v1641 + v1256
                              && v1258 + (unsigned int)v1161 - v1641 - v1256 < 8 )
                            {
                              LODWORD(v1642) = (_DWORD)v1259;
                              v1261 = v1259;
                              v1254 = (int)v1259;
                              if ( !v1641 )
                                goto LABEL_1535;
                              v1254 = sub_1800A95F0(v1641, (unsigned int)v1256, &v1641);
                              if ( v1254 < 0 )
                                goto LABEL_1543;
                              v1263 = v1641;
                              if ( (unsigned __int64)v1260 < v1641 )
                              {
                                do
                                {
                                  v1254 = sub_1800A95F0(v1262, 4LL, &v1641);
                                  if ( v1254 < 0 )
                                    goto LABEL_1546;
                                  if ( v1641 > v1265 )
                                    goto LABEL_1538;
                                  v1266 = sub_1800A9610(4u, *v1264, (unsigned int *)&v1638);
                                  v1254 = v1266;
                                  if ( v1266 >= 0 )
                                    v1268 = v1638;
                                  v1730 = v1268;
                                  if ( v1266 < 0 )
                                    goto LABEL_1546;
                                  v1254 = sub_1800A95F0(v1267, v1268, &v1652);
                                  if ( v1254 < 0 )
                                    goto LABEL_1546;
                                  v1262 = v1652;
                                  if ( v1652 > v1263 )
                                    goto LABEL_1538;
                                  LODWORD(v1642) = v1642 + 1;
                                }
                                while ( v1652 < v1263 );
                              }
                              if ( v1262 == v1263 )
                              {
LABEL_1535:
                                if ( (_DWORD)v1256 )
                                {
                                  v1269 = GetProcessHeap();
                                  v1261 = HeapAlloc(v1269, 8u, v1256);
                                  if ( !v1261 )
                                  {
                                    v1254 = -1073741801;
                                    goto LABEL_1543;
                                  }
                                  v1254 = 0;
                                }
                                if ( v1260 )
                                  memcpy(v1261, v1260, v1256);
                                LODWORD(v1863[0]) = v1642;
                                v1863[1] = v1261;
LABEL_1543:
                                if ( v1254 < 0 || (_DWORD)dwBytes == LODWORD(v1863[0]) )
                                  goto LABEL_1546;
                                goto LABEL_1545;
                              }
LABEL_1538:
                              v1254 = -1073741811;
LABEL_1546:
                              v17 = v1254 | 0x10000000;
                              goto LABEL_1366;
                            }
                          }
                        }
                      }
LABEL_1545:
                      v1254 = -1073741762;
                      goto LABEL_1546;
                    }
                    if ( v1149 )
                    {
                      *(_DWORD *)v1159 = v1148;
                      v1162 = GetProcessHeap();
                      v1163 = HeapAlloc(v1162, 8u, v1148);
                      if ( !v1163 )
                      {
LABEL_1441:
                        v1147 = -1073741801;
                        v1161 = 0LL;
                        goto LABEL_1453;
                      }
                      *(_QWORD *)(v1160 + 8) = v1163;
                      memcpy(v1163, v1149, v1148);
                    }
                    else
                    {
                      *(_DWORD *)v1159 = 0;
                      v1159[1] = 0LL;
                    }
                    v1164 = (char *)v1885 + 4;
                    if ( v1885 == (void *)-4LL )
                    {
                      *(_DWORD *)(v1160 + 16) = 0;
                      *(_QWORD *)(v1160 + 24) = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)(v1160 + 16) = v1151;
                      v1165 = GetProcessHeap();
                      v1166 = HeapAlloc(v1165, 8u, v1151);
                      if ( !v1166 )
                        goto LABEL_1441;
                      *(_QWORD *)(v1160 + 24) = v1166;
                      memcpy(v1166, v1164, v1151);
                    }
                    v1161 = v1883;
                    if ( v1883 )
                    {
                      *(_DWORD *)(v1160 + 32) = v1156;
                      v1167 = GetProcessHeap();
                      v1168 = HeapAlloc(v1167, 8u, v1156);
                      if ( !v1168 )
                        goto LABEL_1441;
                      *(_QWORD *)(v1160 + 40) = v1168;
                      memcpy(v1168, v1161, v1156);
                      v1161 = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)(v1160 + 32) = 0;
                      *(_QWORD *)(v1160 + 40) = 0LL;
                    }
                    v1641 = v1160;
                    v1147 = 0;
                    v1160 = 0LL;
LABEL_1453:
                    if ( v1160 )
                    {
                      v1169 = *(void **)(v1160 + 8);
                      if ( v1169 )
                      {
                        v1170 = GetProcessHeap();
                        HeapFree(v1170, 0, v1169);
                        *(_QWORD *)(v1160 + 8) = 0LL;
                      }
                      v1171 = *(void **)(v1160 + 24);
                      if ( v1171 )
                      {
                        v1172 = GetProcessHeap();
                        HeapFree(v1172, 0, v1171);
                        *(_QWORD *)(v1160 + 24) = 0LL;
                      }
                      v1161 = *(_QWORD **)(v1160 + 40);
                      if ( v1161 )
                      {
                        v1173 = GetProcessHeap();
                        HeapFree(v1173, 0, v1161);
                        v1161 = 0LL;
                        *(_QWORD *)(v1160 + 40) = 0LL;
                      }
                      v1174 = GetProcessHeap();
                      HeapFree(v1174, 0, (LPVOID)v1160);
                    }
                    goto LABEL_1461;
                  }
                  goto LABEL_1368;
                }
                v17 = -2147467259;
              }
              LODWORD(v1642) = v17;
              goto LABEL_1415;
            }
            v958 = *(int **)&v1862[1];
            Src = *(void **)&v1862[1];
            if ( v1861 )
            {
              while ( 1 )
              {
                v959 = sub_1800A9610(4u, *v958, (unsigned int *)&dwBytes);
                LODWORD(v1642) = v959;
                v17 = v959;
                if ( v959 >= 0 )
                  v962 = dwBytes;
                v1720 = v962;
                if ( v959 < 0 )
                {
                  v956 = v960;
                  goto LABEL_1209;
                }
                LODWORD(v1642) = sub_1800A95F0(v961, v962, (unsigned __int64 *)&Src);
                v17 = v1642;
                if ( (v1642 & 0x80000000) != 0LL )
                  break;
                v958 = (int *)Src;
                if ( v963 + 1 >= v1861 )
                  goto LABEL_1204;
              }
              v956 = 4;
              goto LABEL_1209;
            }
LABEL_1204:
            LODWORD(v1642) = sub_1800A95F0((unsigned __int64)v958, 4LL, (unsigned __int64 *)&v1651);
            v17 = v1642;
            if ( (v1642 & 0x80000000) != 0LL )
            {
LABEL_1209:
              if ( v17 < 0 )
                goto LABEL_1053;
              goto LABEL_1210;
            }
            if ( (unsigned __int64)(v964 + 2) <= *(_QWORD *)&v1862[1] + (unsigned __int64)v1862[0] )
            {
              v965 = v1651;
              *v964 = v956;
              *v965 = v1719;
              ++v1861;
              goto LABEL_1209;
            }
LABEL_1130:
            v17 = -1073741789;
LABEL_1131:
            LODWORD(v1642) = v17;
            goto LABEL_1053;
          }
        }
      }
      if ( v17 < 0 )
        goto LABEL_1053;
      goto LABEL_1192;
    }
    v1642 = (SIZE_T)v15;
    *(_OWORD *)v1857 = 0LL;
    v19 = 0LL;
    v1883 = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    v1764 = 0;
    v1765 = 0;
    v1773 = &unk_180700BF0;
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 0xA0uLL);
    if ( !v21 )
    {
      v1656 = -1073741801;
LABEL_52:
      v42 = *(void **)&Size[1];
      Size[0] = 0;
      v1855 = 0;
      if ( *(_QWORD *)&Size[1] )
      {
        v43 = GetProcessHeap();
        HeapFree(v43, 0, v42);
        *(_QWORD *)&Size[1] = 0LL;
      }
      v44 = v1857[1];
      v1857[0] = 0LL;
      if ( v1857[1] )
      {
        v45 = GetProcessHeap();
        HeapFree(v45, 0, v44);
        v1857[1] = 0LL;
      }
      if ( v19 )
      {
        v46 = GetProcessHeap();
        HeapFree(v46, 0, v19);
      }
      v47 = v1883;
      if ( v1883 )
      {
        v48 = GetProcessHeap();
        HeapFree(v48, 0, v47);
      }
      if ( v16 < 0 )
        goto LABEL_25;
      if ( !v1762 )
      {
LABEL_672:
        v18 = v1761;
        v1707 = v1763;
        v1642 = 0LL;
        v1770 = (int *)v1884;
        goto LABEL_26;
      }
      v49 = 0LL;
      v1654 = 0LL;
      *(_QWORD *)&v1859[1] = 0LL;
      v1798 = &unk_180700BF0;
      *(_OWORD *)v1860 = 0LL;
      v50 = GetProcessHeap();
      v51 = HeapAlloc(v50, 8u, 0xA0uLL);
      if ( !v51 )
      {
LABEL_664:
        v500 = *(void **)&v1859[1];
        v1859[0] = 0;
        v1858 = 0;
        if ( *(_QWORD *)&v1859[1] )
        {
          v501 = GetProcessHeap();
          HeapFree(v501, 0, v500);
          *(_QWORD *)&v1859[1] = 0LL;
        }
        v502 = v1860[1];
        v1860[0] = 0LL;
        if ( v1860[1] )
        {
          v503 = GetProcessHeap();
          HeapFree(v503, 0, v502);
          v1860[1] = 0LL;
        }
        if ( v49 )
        {
          v504 = GetProcessHeap();
          HeapFree(v504, 0, v49);
        }
        v505 = v1654;
        if ( v1654 )
        {
          v506 = GetProcessHeap();
          HeapFree(v506, 0, v505);
        }
        goto LABEL_672;
      }
      v52 = v1798;
      v1653 = v51;
      *v51 = *v1798;
      v51[1] = v52[1];
      v51[2] = v52[2];
      v51[3] = v52[3];
      v51[4] = v52[4];
      v51[5] = v52[5];
      v51[6] = v52[6];
      v51[7] = v52[7];
      v51[8] = v52[8];
      v51[9] = v52[9];
      v1799 = &unk_180700B40;
      v53 = GetProcessHeap();
      v54 = HeapAlloc(v53, 8u, 8uLL);
      if ( v54 )
      {
        v1654 = v54;
        *v54 = *v1799;
        v1800 = __rdtsc();
        LODWORD(dwBytes) = 0;
        if ( (int)sub_1800A9610(4u, 4, (unsigned int *)&v1638) < 0 )
          goto LABEL_663;
        if ( (int)sub_1800A9610(0, v1638, (unsigned int *)&dwBytes) < 0 )
          goto LABEL_663;
        if ( (int)sub_1800A9610(v55, 160, (unsigned int *)&v1638) < 0 )
          goto LABEL_663;
        v56 = sub_1800A9610(dwBytes, v1638, (unsigned int *)&dwBytes);
        if ( (v58 | v56) < 0 )
          goto LABEL_663;
        if ( (int)sub_1800A9610(v57, 8, (unsigned int *)&v1638) < 0 )
          goto LABEL_663;
        v59 = sub_1800A9610(dwBytes, v1638, (unsigned int *)&dwBytes);
        if ( (v61 | v59) < 0 )
          goto LABEL_663;
        if ( (int)sub_1800A9610(v60, 8, (unsigned int *)&v1638) < 0 )
          goto LABEL_663;
        v1688 = v1638;
        v62 = sub_1800A9610(dwBytes, v1638, (unsigned int *)&dwBytes);
        if ( (v63 | v62) < 0 )
          goto LABEL_663;
        v1859[0] = dwBytes;
        v64 = dwBytes;
        v65 = GetProcessHeap();
        v66 = HeapAlloc(v65, 8u, v64);
        if ( v66 )
        {
          *(_QWORD *)&v1859[1] = v66;
          v1858 = 0;
          v1689 = 4;
          if ( (int)sub_1800A95F0((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v1887) < 0
            || v67 + 2 > (unsigned int *)((char *)v67 + v1859[0]) )
          {
            goto LABEL_663;
          }
          v69 = v1887;
          *v67 = v68;
          *v69 = v1689;
          v70 = ++v1858;
          if ( *(_QWORD *)&v1859[1] )
          {
            v484 = *(int **)&v1859[1];
            v1886 = *(LPVOID *)&v1859[1];
            if ( v70 )
            {
              while ( (int)sub_1800A9610(4u, *v484, (unsigned int *)&dwBytes) >= 0 )
              {
                v1690 = dwBytes;
                if ( (int)sub_1800A95F0(v485, (unsigned int)dwBytes, (unsigned __int64 *)&v1886) < 0 )
                  break;
                v484 = (int *)v1886;
                if ( v486 + 1 >= v487 )
                  goto LABEL_646;
              }
              goto LABEL_663;
            }
LABEL_646:
            if ( (int)sub_1800A95F0((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v1887) < 0
              || (unsigned __int64)(v488 + 41) > *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
            {
              goto LABEL_663;
            }
            v489 = v1887;
            v490 = v71 + 124;
            *v488 = 160;
            *(_OWORD *)v489 = *v51;
            *((_OWORD *)v489 + 1) = v51[1];
            *((_OWORD *)v489 + 2) = v51[2];
            *((_OWORD *)v489 + 3) = v51[3];
            *((_OWORD *)v489 + 4) = v51[4];
            *((_OWORD *)v489 + 5) = v51[5];
            *((_OWORD *)v489 + 6) = v51[6];
            *(_OWORD *)((char *)v489 + v490 - 16) = v51[7];
            *(_OWORD *)((char *)v489 + v490) = *(_OWORD *)((char *)v51 + v490);
            *(_OWORD *)((char *)v489 + v490 + 16) = *(_OWORD *)((char *)v51 + v490 + 16);
            v72 = ++v1858;
          }
          else
          {
            if ( (int)sub_1800A9610(v68, 160, (unsigned int *)&dwBytes) < 0 )
              goto LABEL_663;
            v1690 = dwBytes;
            if ( (int)sub_1800A9610(v1859[0], dwBytes, v1859) < 0 )
              goto LABEL_663;
            v72 = ++v1858;
          }
          if ( *(_QWORD *)&v1859[1] )
          {
            v493 = *(int **)&v1859[1];
            v1886 = *(LPVOID *)&v1859[1];
            if ( v72 )
            {
              while ( (int)sub_1800A9610(4u, *v493, (unsigned int *)&dwBytes) >= 0 )
              {
                v1691 = dwBytes;
                if ( (int)sub_1800A95F0(v494, (unsigned int)dwBytes, (unsigned __int64 *)&v1886) < 0 )
                  break;
                v493 = (int *)v1886;
                if ( v496 + 1 >= v495 )
                  goto LABEL_657;
              }
              goto LABEL_663;
            }
LABEL_657:
            if ( (int)sub_1800A95F0((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v1887) < 0
              || (unsigned __int64)(v497 + 3) > *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
            {
              goto LABEL_663;
            }
            v498 = v1887;
            *v497 = 8;
            *(_QWORD *)v498 = *v54;
            v492 = ++v1858;
            v491 = 4;
          }
          else
          {
            if ( (int)sub_1800A9610(v71, 8, (unsigned int *)&dwBytes) < 0 )
              goto LABEL_663;
            v1691 = dwBytes;
            if ( (int)sub_1800A9610(v1859[0], dwBytes, v1859) < 0 )
              goto LABEL_663;
            v492 = ++v1858;
          }
          v1801 = v1800;
          if ( !*(_QWORD *)&v1859[1] )
          {
            if ( (int)sub_1800A9610(v491, 8, (unsigned int *)&dwBytes) < 0 )
              goto LABEL_663;
            v1692 = dwBytes;
            if ( (int)sub_1800A9610(v1859[0], dwBytes, v1859) < 0 )
              goto LABEL_663;
LABEL_680:
            ++v1858;
            if ( (int)sub_1800A9610(v499, v499, (unsigned int *)&dwBytes) >= 0
              && (int)sub_1800A9610(v513, 8, (unsigned int *)&v1638) >= 0 )
            {
              v1693 = v1638;
              if ( (int)sub_1800A9610(v514, v1638, (unsigned int *)&dwBytes) >= 0 )
              {
                v515 = 0LL;
                v1886 = 0LL;
                LODWORD(v1638) = 0;
                v1802 = 0LL;
                k = 0LL;
                LODWORD(v1648) = 0;
                Src = 0LL;
                v1694 = 0LL;
                v1888 = 0LL;
                v1659 = 0LL;
                v1803 = __rdtsc();
                v1695 = 8;
                v516 = sub_1800A9610(8u, v1859[0], &v1695);
                if ( v516 >= 0 )
                {
                  v518 = (v1695 + 7) & 0xFFFFFFF8;
                  if ( v518 >= v1695 )
                  {
                    v1695 = (v1695 + 7) & 0xFFFFFFF8;
                    v519 = v518;
                    v520 = GetProcessHeap();
                    v521 = HeapAlloc(v520, 8u, v519);
                    if ( v521 )
                    {
                      v1644 = v521;
                      *v521 = v1858;
                      v516 = sub_1800A95F0((unsigned __int64)v521, 4LL, (unsigned __int64 *)&v1644);
                      if ( v516 < 0
                        || (v523 = v1644,
                            *(_DWORD *)v1644 = v1859[0],
                            v516 = sub_1800A95F0((unsigned __int64)v523, v522, (unsigned __int64 *)&v1644),
                            v516 < 0) )
                      {
                        v517 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v521 + v1695 - 8) = v1803;
                        memcpy(v1644, *(const void **)&v1859[1], v1859[0]);
                        v517 = v1695;
                        v1886 = v521;
                        v521 = 0LL;
                        LODWORD(v1638) = v1695;
                      }
                      if ( v521 )
                      {
                        v524 = GetProcessHeap();
                        HeapFree(v524, 0, v521);
                        v517 = v1638;
                      }
                      v515 = (unsigned __int8 *)v1886;
                    }
                    else
                    {
                      v516 = -1073741801;
                      v517 = 0;
                      v515 = 0LL;
                    }
                  }
                  else
                  {
                    v516 = -1073741675;
                  }
                }
                v525 = v516 | 0x10000000;
                if ( v525 < 0 )
                  goto LABEL_977;
                v1804 = 0LL;
                v526 = 0LL;
                v1644 = 0LL;
                if ( v515 )
                {
                  v528 = v517;
                  v1643 = v517;
                  if ( v517 && (v1641 = v517 + 8LL, v529 = sub_180053D1C(v1641), v530 = 0, (v1652 = (SIZE_T)v529) != 0) )
                  {
                    v531 = 0;
                    v532 = 0LL;
                    v1634 = 0;
                    if ( v528 )
                    {
                      do
                        v531 ^= v515[v532++];
                      while ( v532 < v528 );
                      v1634 = v531;
                    }
                    v1885 = (void *)0xC81ECB17B1B54A58LL;
                    v533 = v515;
                    LODWORD(v1638) = 0;
                    v534 = v529;
                    LODWORD(v1639) = 0;
                    v535 = -1;
                    v536 = v528 & 7;
                    if ( (v528 & 7) != 0 )
                    {
                      LODWORD(v1639) = 0;
                      LODWORD(v1638) = 0;
                      v537 = 0;
                      v538 = 56;
                      v539 = 0;
                      do
                      {
                        v540 = *v533++;
                        if ( v537 >= 4 )
                        {
                          v541 = (v540 << v538) | v1638;
                          LODWORD(v1638) = v541;
                        }
                        else
                        {
                          v541 = v1638;
                          v539 |= v540 << (v538 - 32);
                        }
                        ++v537;
                        v538 -= 8;
                      }
                      while ( v537 < (int)v536 );
                      LODWORD(v1639) = v539;
                      LODWORD(v1640) = 0;
                      v542 = v541 ^ 0x42F6B18D;
                      v530 = v539 ^ 0xB17A307A;
                      v543 = v539 ^ 0xB17A307A;
                      v544 = v542;
                      if ( (v528 & 7) != 0 )
                      {
                        v545 = v1640;
                        do
                        {
                          v1883 = v534 + 1;
                          if ( v545 >= 4 )
                          {
                            v544 = __ROL4__(v544, 8);
                            v546 = v544;
                          }
                          else
                          {
                            v543 = __ROL4__(v543, 8);
                            v546 = v543;
                          }
                          *v534 = v546;
                          ++v545;
                          v534 = v1883;
                        }
                        while ( v545 < (int)v536 );
                      }
                      if ( v536 <= 4 )
                      {
                        v535 = 0;
                        if ( v536 < 4 )
                          v530 = v530 >> (8 * (4 - v536)) << (8 * (4 - v536));
                      }
                      else
                      {
                        v535 = v542 >> (8 * (8 - v536)) << (8 * (8 - v536));
                      }
                    }
                    v1883 = (LPVOID)(v528 >> 3);
                    if ( v528 >> 3 )
                    {
                      v547 = v534 + 7;
                      v548 = (char *)v1883;
                      v549 = v533 + 2;
                      v550 = v1638;
                      v551 = (int)v1639;
                      v552 = WORD2(v1885);
                      LODWORD(v1640) = HIWORD(v1885);
                      LODWORD(v1642) = WORD1(v1885);
                      do
                      {
                        v553 = *(v549 - 1) | (*(v549 - 2) << 8);
                        v554 = v549[2] << 8;
                        v555 = *v549;
                        v549 += 8;
                        v556 = *(v549 - 7) | ((v555 | (v553 << 8)) << 8);
                        v557 = *(v549 - 3) | ((*(v549 - 4) | ((*(v549 - 5) | v554) << 8)) << 8);
                        v558 = v557 ^ v535;
                        v559 = v556 ^ HIDWORD(v1885) ^ (v558 - 19032) ^ v530;
                        v560 = (__ROR4__(v559, 7) + WORD1(v1885) * __ROR4__(v559 ^ HIDWORD(v1885), 15)) ^ v558;
                        v561 = (v552 * __ROR4__(v560 - 1313519016, 9) - __ROR4__(v560, 10)) ^ v559;
                        v562 = (__ROL4__(v561, 5) + HIWORD(v1885) * __ROL4__(v552 ^ v561, 4)) ^ v560;
                        v563 = (HIDWORD(v1885) - (v562 ^ 0xB1B54A58)) ^ v561;
                        v564 = (WORD1(v1885) * (v563 - 19032) - (v563 >> 6)) ^ v562;
                        v565 = (19032 * (v552 ^ __ROR4__(v564, 15))) ^ v563;
                        v566 = (v552 * (HIWORD(v1885) + __ROR4__(~v565, 3))) ^ v564;
                        v567 = (v566 - 19032 - HIDWORD(v1885)) ^ v565;
                        v568 = (v1642 * (v1640 ^ v567)) ^ __ROR4__(v567, 10) ^ v566;
                        v569 = __ROR4__(v568, 3) ^ (v552 * __ROL4__(v568 ^ 0x4A58, 6)) ^ v567;
                        v570 = (19032 * (__ROR4__(v569, 15) - HIWORD(v1885))) ^ v568;
                        v571 = (v570 >> 15) ^ (19032 * __ROL4__(v570 - v552, 3)) ^ (v570 >> 1) ^ (19032
                                                                                                * (HIWORD(v1885) ^ v570)) ^ v569;
                        v572 = (WORD1(v1885) * (v571 - v552) - (v571 >> 13)) ^ v570;
                        v573 = __ROR4__(v572, 11) ^ (v552 * __ROR4__(-1313519016 - v572, 9)) ^ v571;
                        v574 = (v573 + 1313519016 - HIWORD(v1885)) ^ v572;
                        v575 = (19032 * (v1642 ^ v574) - __ROR4__(v574, 7)) ^ v573;
                        v576 = (WORD1(v1885) * __ROL4__(HIWORD(v1885) ^ v575, 4) - __ROR4__(v575, 16)) ^ v574;
                        v577 = (__ROR4__(v576, 4) + v552 * __ROR4__(-1313519016 - v576, 10)) ^ v575;
                        v578 = __ROR4__(v577, 9) ^ (HIWORD(v1885) * __ROR4__(v577 + 1313519016, 4)) ^ v576;
                        v579 = (19032 * __ROL4__(v578 ^ HIDWORD(v1885), 8) - __ROL4__(v578, 2)) ^ v577;
                        v580 = (WORD1(v1885) * __ROR4__(HIDWORD(v1885) - v579, 11) - __ROR4__(v579, 12)) ^ v578;
                        v581 = (v580 >> 8) ^ (v552 * (v580 ^ WORD1(v1885))) ^ v579;
                        v582 = v581 ^ HIDWORD(v1885) ^ 0xB1B54A58 ^ v580;
                        v583 = v551 ^ v581;
                        *(v547 - 4) = v583;
                        v584 = v550 ^ v582;
                        *v547 = v584;
                        v551 = v556;
                        v585 = __ROR4__(v583, 8);
                        v550 = v557;
                        *(v547 - 5) = v585;
                        v547 += 8;
                        v586 = __ROR4__(v584, 8);
                        *(v547 - 9) = v586;
                        v587 = __ROR4__(v585, 8);
                        *(v547 - 14) = v587;
                        v588 = __ROR4__(v586, 8);
                        *(v547 - 10) = v588;
                        v589 = __ROR4__(v587, 8);
                        v590 = __ROR4__(v588, 8);
                        *(v547 - 15) = v589;
                        *(v547 - 11) = v590;
                        v535 = __ROR4__(v590, 8);
                        v530 = __ROR4__(v589, 8);
                        --v548;
                      }
                      while ( v548 );
                      v531 = v1634;
                      v16 = v1656;
                      v17 = -2147024882;
                      v526 = v1644;
                      v528 = v1643;
                    }
                    v591 = (void *)v1652;
                    *(_QWORD *)(v1652 + v528) = v531;
                    v592 = v1641;
                    v1805 = v1641;
                    v1804 = v591;
                    v1806 = &qword_180700B38;
                    v1807 = 8LL;
                    v1809 = 160LL;
                    v1808 = xmmword_180700B50;
                    v593 = GetProcessHeap();
                    v594 = HeapAlloc(v593, 8u, 0x30uLL);
                    v595 = v594;
                    if ( v594 )
                    {
                      *v594 = v592;
                      v596 = GetProcessHeap();
                      v597 = HeapAlloc(v596, 8u, v592);
                      if ( !v597 )
                        goto LABEL_726;
                      *((_QWORD *)v595 + 1) = v597;
                      memcpy(v597, (const void *)v1652, v592);
                      v595[4] = 160;
                      v598 = GetProcessHeap();
                      v599 = HeapAlloc(v598, 8u, 0xA0uLL);
                      if ( !v599 )
                        goto LABEL_726;
                      *((_QWORD *)v595 + 3) = v599;
                      *v599 = xmmword_180700B50[0];
                      v599[1] = xmmword_180700B50[1];
                      v599[2] = xmmword_180700B50[2];
                      v599[3] = xmmword_180700B50[3];
                      v599[4] = xmmword_180700B50[4];
                      v599[5] = xmmword_180700B50[5];
                      v599[6] = xmmword_180700B50[6];
                      v599[7] = xmmword_180700B50[7];
                      v599[8] = xmmword_180700B50[8];
                      v599[9] = xmmword_180700B50[9];
                      v595[8] = 8;
                      v600 = GetProcessHeap();
                      v601 = HeapAlloc(v600, 8u, 8uLL);
                      if ( v601 )
                      {
                        *((_QWORD *)v595 + 5) = v601;
                        v526 = v595;
                        *v601 = qword_180700B38;
                        v527 = 0;
                        v595 = 0LL;
                      }
                      else
                      {
LABEL_726:
                        v527 = -1073741801;
                      }
                      if ( v595 )
                      {
                        v1644 = (void *)*((_QWORD *)v595 + 1);
                        if ( v1644 )
                        {
                          v602 = GetProcessHeap();
                          HeapFree(v602, 0, v1644);
                          *((_QWORD *)v595 + 1) = 0LL;
                        }
                        v1644 = (void *)*((_QWORD *)v595 + 3);
                        if ( v1644 )
                        {
                          v603 = GetProcessHeap();
                          HeapFree(v603, 0, v1644);
                          *((_QWORD *)v595 + 3) = 0LL;
                        }
                        v1644 = (void *)*((_QWORD *)v595 + 5);
                        if ( v1644 )
                        {
                          v604 = GetProcessHeap();
                          HeapFree(v604, 0, v1644);
                          *((_QWORD *)v595 + 5) = 0LL;
                        }
                        v605 = GetProcessHeap();
                        HeapFree(v605, 0, v595);
                      }
                    }
                    else
                    {
                      v527 = -1073741801;
                    }
                    if ( v527 >= 0 )
                    {
                      v1802 = v526;
                      v526 = 0LL;
                    }
                  }
                  else
                  {
                    v527 = -1073741823;
                  }
                  v606 = v1804;
                  if ( v1804 )
                  {
                    v607 = GetProcessHeap();
                    HeapFree(v607, 0, v606);
                    v1804 = 0LL;
                  }
                  if ( v526 )
                  {
                    v608 = (void *)v526[1];
                    if ( v608 )
                    {
                      v609 = GetProcessHeap();
                      HeapFree(v609, 0, v608);
                      v526[1] = 0LL;
                    }
                    v610 = (void *)v526[3];
                    if ( v610 )
                    {
                      v611 = GetProcessHeap();
                      HeapFree(v611, 0, v610);
                      v526[3] = 0LL;
                    }
                    v612 = (void *)v526[5];
                    if ( v612 )
                    {
                      v613 = GetProcessHeap();
                      HeapFree(v613, 0, v612);
                      v526[5] = 0LL;
                    }
                    v614 = GetProcessHeap();
                    HeapFree(v614, 0, v526);
                  }
                }
                else
                {
                  v527 = -1073741811;
                }
                v525 = v527 | 0x10000000;
                if ( v525 < 0 )
                  goto LABEL_977;
                v615 = (const void **)v1802;
                LODWORD(v1642) = 4;
                v616 = sub_1800A9610(4u, *(_DWORD *)v1802, (unsigned int *)&v1642);
                if ( v616 < 0
                  || (v616 = sub_1800A9610(v1642, v617, (unsigned int *)&v1642), v616 < 0)
                  || (v616 = sub_1800A9610(v1642, *((_DWORD *)v615 + 4), (unsigned int *)&v1642), v616 < 0)
                  || (v616 = sub_1800A9610(v1642, v619, (unsigned int *)&v1642), v616 < 0) )
                {
                  v620 = v1696;
                }
                else
                {
                  v616 = sub_1800A9610(v1642, *((_DWORD *)v615 + 8), (unsigned int *)&v1642);
                  v620 = v1696;
                  if ( v616 >= 0 )
                    v620 = v1642;
                  v1696 = v620;
                }
                if ( v616 >= 0 )
                {
                  v621 = v620;
                  v622 = GetProcessHeap();
                  v623 = HeapAlloc(v622, 8u, v621);
                  v618 = 0LL;
                  v624 = v623;
                  if ( v623 )
                  {
                    *v623 = *(_DWORD *)v615;
                    v1644 = v623;
                    v616 = sub_1800A95F0((unsigned __int64)v623, 4LL, (unsigned __int64 *)&v1644);
                    if ( v616 >= 0 )
                    {
                      memcpy(v1644, v615[1], *(unsigned int *)v615);
                      v625 = sub_1800A95F0((unsigned __int64)v1644, *(unsigned int *)v615, (unsigned __int64 *)&v1644);
                      v618 = 0LL;
                      v616 = v625;
                      if ( v625 >= 0 )
                      {
                        v626 = v1644;
                        *(_DWORD *)v1644 = *((_DWORD *)v615 + 4);
                        v616 = sub_1800A95F0((unsigned __int64)v626, 4LL, (unsigned __int64 *)&v1644);
                        if ( v616 >= 0 )
                        {
                          memcpy(v1644, v615[3], *((unsigned int *)v615 + 4));
                          v627 = sub_1800A95F0(
                                   (unsigned __int64)v1644,
                                   *((unsigned int *)v615 + 4),
                                   (unsigned __int64 *)&v1644);
                          v618 = 0LL;
                          v616 = v627;
                          if ( v627 >= 0 )
                          {
                            v628 = v1644;
                            *(_DWORD *)v1644 = *((_DWORD *)v615 + 8);
                            v616 = sub_1800A95F0((unsigned __int64)v628, 4LL, (unsigned __int64 *)&v1644);
                            if ( v616 >= 0 )
                            {
                              memcpy(v1644, v615[5], *((unsigned int *)v615 + 8));
                              v629 = sub_1800A95F0(
                                       (unsigned __int64)v1644,
                                       *((unsigned int *)v615 + 8),
                                       (unsigned __int64 *)&v1644);
                              v618 = 0LL;
                              v616 = v629;
                              if ( v629 >= 0 )
                              {
                                k = v624;
                                v624 = 0LL;
                                LODWORD(v1648) = v1696;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v624 )
                    {
                      v630 = GetProcessHeap();
                      HeapFree(v630, 0, v624);
                      v618 = 0LL;
                    }
                  }
                  else
                  {
                    v616 = -1073741801;
                  }
                }
                v525 = v616 | 0x10000000;
                if ( v525 < 0 )
                  goto LABEL_977;
                v1810 = v618;
                v1697 = (int)v618;
                v631 = (int)v618;
                v1811 = v618;
                v1698 = (int)v618;
                v1699 = 8;
                v632 = sub_1800A9610(8u, dwBytes, &v1699);
                v525 = v635 | v632;
                if ( (v635 | v632) >= 0 )
                {
                  v636 = (v1699 + 7) & 0xFFFFFFF8;
                  if ( v636 >= v1699 )
                  {
                    v1701 = (v1699 + 7) & 0xFFFFFFF8;
                    v637 = sub_1800A9610(v636, v633, &v1701);
                    v638 = v1700;
                    v525 = v637;
                    if ( v637 >= 0 )
                      v638 = v1701;
                    v1700 = v638;
                  }
                  else
                  {
                    v525 = -1073741675;
                  }
                  if ( v525 >= 0 )
                  {
                    if ( *(_QWORD *)&v1859[1] == v634 || v1858 <= 1 )
                      goto LABEL_781;
                    v643 = *(unsigned int **)&v1859[1];
                    v1644 = *(void **)&v1859[1];
                    do
                    {
                      v644 = *v643;
                      v525 = sub_1800A95F0((unsigned __int64)v643, 4LL, (unsigned __int64 *)&v1644);
                      if ( v525 < 0 )
                        goto LABEL_794;
                      v525 = sub_1800A95F0((unsigned __int64)v1644, v644, (unsigned __int64 *)&v1644);
                      if ( v525 < 0 )
                        goto LABEL_794;
                      v643 = (unsigned int *)v1644;
                    }
                    while ( v645 == -1 );
                    v525 = sub_1800A95F0((unsigned __int64)v1644, 4LL, (unsigned __int64 *)&v1644);
                    if ( v525 >= 0 )
                    {
                      v647 = v1644;
                      v1697 = v646;
                      if ( !v646 )
                        v647 = 0LL;
                      v1810 = v647;
                    }
LABEL_794:
                    if ( v525 < 0 )
                      goto LABEL_782;
                    if ( v1858 <= 2 )
                    {
LABEL_781:
                      v525 = -1073741811;
                      goto LABEL_782;
                    }
                    v648 = *(unsigned int **)&v1859[1];
                    v1644 = *(void **)&v1859[1];
                    do
                    {
                      v649 = *v648;
                      v525 = sub_1800A95F0((unsigned __int64)v648, 4LL, (unsigned __int64 *)&v1644);
                      if ( v525 < 0 )
                        goto LABEL_782;
                      v525 = sub_1800A95F0((unsigned __int64)v1644, v649, (unsigned __int64 *)&v1644);
                      if ( v525 < 0 )
                        goto LABEL_804;
                      v648 = (unsigned int *)v1644;
                    }
                    while ( (unsigned int)(v651 + 1) < 2 );
                    v525 = sub_1800A95F0((unsigned __int64)v1644, 4LL, (unsigned __int64 *)&v1644);
                    if ( v525 >= 0 )
                    {
                      v653 = v1644;
                      v631 = v652;
                      v1698 = v652;
                      if ( !v652 )
                        v653 = 0LL;
                      v1811 = v653;
                    }
LABEL_804:
                    if ( v525 >= 0 )
                    {
                      LODWORD(v1642) = 4;
                      v525 = sub_1800A9610(4u, v650, (unsigned int *)&v1642);
                      if ( v525 < 0
                        || (v525 = sub_1800A9610(v1642, v654, (unsigned int *)&v1642), v525 < 0)
                        || (v525 = sub_1800A9610(v1642, v655, (unsigned int *)&v1642), v525 < 0)
                        || (v525 = sub_1800A9610(v1642, v656, (unsigned int *)&v1642), v525 < 0) )
                      {
                        v657 = v1702;
                      }
                      else
                      {
                        v525 = sub_1800A9610(v1642, v631, (unsigned int *)&v1642);
                        v657 = v1702;
                        if ( v525 >= 0 )
                          v657 = v1642;
                        v1702 = v657;
                      }
                      if ( v525 < 0 )
                        goto LABEL_977;
                      if ( v657 > 0x400000 )
                      {
                        v525 = -2147418113;
LABEL_977:
                        v784 = v1886;
                        if ( v1886 )
                        {
                          v785 = GetProcessHeap();
                          HeapFree(v785, 0, v784);
                        }
                        v786 = v1802;
                        if ( v1802 )
                        {
                          v787 = (void *)*((_QWORD *)v1802 + 1);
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
                          v1802 = 0LL;
                        }
                        v794 = k;
                        if ( k )
                        {
                          v795 = GetProcessHeap();
                          HeapFree(v795, 0, v794);
                        }
                        v796 = Src;
                        if ( Src )
                        {
                          v797 = GetProcessHeap();
                          HeapFree(v797, 0, v796);
                        }
                        v798 = v1888;
                        if ( v1888 )
                        {
                          v799 = (void *)*((_QWORD *)v1888 + 1);
                          if ( v799 )
                          {
                            v800 = GetProcessHeap();
                            HeapFree(v800, 0, v799);
                            v798[1] = 0LL;
                          }
                          v801 = (void *)v798[3];
                          if ( v801 )
                          {
                            v802 = GetProcessHeap();
                            HeapFree(v802, 0, v801);
                            v798[3] = 0LL;
                          }
                          v803 = (void *)v798[5];
                          if ( v803 )
                          {
                            v804 = GetProcessHeap();
                            HeapFree(v804, 0, v803);
                            v798[5] = 0LL;
                          }
                          v805 = GetProcessHeap();
                          HeapFree(v805, 0, v798);
                        }
                        v806 = v1659;
                        if ( v1659 )
                        {
                          v807 = GetProcessHeap();
                          HeapFree(v807, 0, v806);
                        }
                        if ( v525 >= 0 )
                        {
                          if ( LODWORD(v1860[0]) )
                          {
                            v808 = (unsigned int *)v1860[1];
                            if ( v1860[1] )
                            {
                              v1886 = v1860[1];
                              if ( (int)sub_1800A95F0((unsigned __int64)v1860[1], 4LL, (unsigned __int64 *)&v1886) >= 0 )
                              {
                                v812 = (int *)v1886;
                                v1704 = v809;
                                if ( !v809 )
                                  v812 = v811;
                                v1814 = v812;
                                if ( v809 == 4 )
                                {
                                  v1705 = *v812;
                                  if ( v1705 >= 0 && v810 > 1 )
                                  {
                                    v1886 = v808;
                                    v813 = 4LL;
                                    while ( 1 )
                                    {
                                      if ( (int)sub_1800A95F0((unsigned __int64)v808, v813, (unsigned __int64 *)&v1886) < 0
                                        || (int)sub_1800A95F0(
                                                  (unsigned __int64)v1886,
                                                  *v808,
                                                  (unsigned __int64 *)&v1886) < 0 )
                                      {
                                        goto LABEL_1020;
                                      }
                                      if ( v814 != -1 )
                                        break;
                                      v808 = (unsigned int *)v1886;
                                    }
                                    if ( (int)sub_1800A95F0((unsigned __int64)v1886, v813, (unsigned __int64 *)&v1886) >= 0 )
                                    {
                                      v817 = v1886;
                                      v1706 = v815;
                                      if ( !v815 )
                                        v817 = v816;
                                      v1815 = v817;
                                      if ( v815 == 8 )
                                        v1816 = *v817;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_1020:
                        v49 = v1653;
                        goto LABEL_664;
                      }
                      LODWORD(v1694) = v657;
                    }
                  }
                }
LABEL_782:
                if ( v525 < 0 )
                  goto LABEL_977;
                v639 = v1694;
                v640 = GetProcessHeap();
                v641 = HeapAlloc(v640, 8u, v639);
                if ( v641 )
                {
                  v642 = v641;
                  Src = v641;
                  v525 = 0x10000000;
                }
                else
                {
                  v525 = -805306345;
                  v642 = 0LL;
                }
                if ( v525 < 0 )
                  goto LABEL_977;
                if ( !k || !v642 )
                {
                  v525 = -2147024809;
                  goto LABEL_977;
                }
                v1871[0] = k;
                v1872 = v1648;
                v1873 = v1694;
                v1871[1] = v642;
                v1874 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v660 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                                     hModule,
                                                                                                     "NtQuerySystemInformation")) != 0LL )
                {
                  v661 = ((__int64 (__fastcall *)(__int64, _QWORD *))v660)(134LL, v1871);
                  v659 = v1694;
                  v525 = v661 | 0x10000000;
                  if ( v661 >= 0 )
                    v659 = v1873;
                  LODWORD(v1694) = v659;
                }
                else
                {
                  v658 = GetLastError();
                  v525 = v658;
                  if ( v658 > 0 )
                    v525 = (unsigned __int16)v658 | 0x80070000;
                  if ( v525 >= 0 )
                    v525 = -2147467259;
                  v659 = v1694;
                }
                if ( v525 == -805306333 )
                {
                  v525 = -2147024774;
                  goto LABEL_977;
                }
                if ( v525 < 0 )
                  goto LABEL_977;
                v1644 = 0LL;
                if ( v659 < 4 )
                  goto LABEL_836;
                v663 = (unsigned int)*v642;
                v664 = v642 + 1;
                LODWORD(v1642) = *v642;
                if ( v642 + 1 >= v642 )
                {
                  if ( v659 - 4 < (unsigned int)v663 )
                    goto LABEL_836;
                  v665 = (_DWORD *)((char *)v664 + v663);
                  v1643 = v663;
                  v1641 = (SIZE_T)v664 + v663;
                  if ( (_DWORD *)((char *)v664 + v663) < v664 )
                  {
                    v689 = 0LL;
                    goto LABEL_893;
                  }
                  if ( (unsigned int)v663 < 0xFFFFFFFC )
                  {
                    if ( v659 - ((_DWORD)v663 + 4) < 4 )
                      goto LABEL_836;
                    v666 = *v665;
                    v667 = v665 + 1;
                    if ( v665 + 1 >= v665 )
                    {
                      v668 = v663 + 8;
                      if ( (int)v663 + 8 >= (unsigned int)(v663 + 4) )
                      {
                        if ( v659 - v668 >= (unsigned int)v666 )
                        {
                          v669 = (unsigned int *)((char *)v667 + v666);
                          if ( (unsigned int *)((char *)v667 + v666) >= v667 )
                          {
                            v670 = v668 + v666;
                            if ( v668 + (unsigned int)v666 < v668 )
                              goto LABEL_889;
                            if ( v659 - v670 < 4 )
                            {
LABEL_848:
                              v662 = -1073741762;
LABEL_890:
                              v689 = 0LL;
                              goto LABEL_896;
                            }
                            v671 = *v669;
                            v1652 = (SIZE_T)(v669 + 1);
                            if ( v669 + 1 < v669 )
                              goto LABEL_889;
                            v672 = v670 + 4;
                            if ( v670 + 4 < v670 )
                              goto LABEL_889;
                            if ( v659 - v672 < (unsigned int)v671 )
                              goto LABEL_848;
                            if ( v672 + (unsigned int)v671 < v672 )
                            {
LABEL_889:
                              v662 = -1073741675;
                              goto LABEL_890;
                            }
                            if ( v659 != v672 + (_DWORD)v671 || (unsigned int)(v671 + v666 + v663) + 12LL != v659 )
                              goto LABEL_848;
                            v673 = GetProcessHeap();
                            v674 = HeapAlloc(v673, 8u, 0x30uLL);
                            if ( !v674 )
                            {
                              v662 = -1073741801;
LABEL_879:
                              v689 = (SIZE_T *)v1644;
                              v690 = 0LL;
                              if ( v662 < 0 )
                              {
                                v690 = v1644;
                                v689 = 0LL;
                              }
                              v1888 = v689;
                              if ( v690 )
                              {
                                v691 = (void *)v690[1];
                                if ( v691 )
                                {
                                  v692 = GetProcessHeap();
                                  HeapFree(v692, 0, v691);
                                  v690[1] = 0LL;
                                }
                                v693 = (void *)v690[3];
                                if ( v693 )
                                {
                                  v694 = GetProcessHeap();
                                  HeapFree(v694, 0, v693);
                                  v690[3] = 0LL;
                                }
                                v695 = (void *)v690[5];
                                if ( v695 )
                                {
                                  v696 = GetProcessHeap();
                                  HeapFree(v696, 0, v695);
                                  v690[5] = 0LL;
                                }
                                v697 = GetProcessHeap();
                                HeapFree(v697, 0, v690);
                                v689 = (SIZE_T *)v1888;
                              }
LABEL_896:
                              v525 = v662 | 0x10000000;
                              if ( v525 < 0 )
                                goto LABEL_977;
                              v1813 = 0LL;
                              v698 = 0LL;
                              v1644 = 0LL;
                              v699 = 0;
                              if ( !v689 || (v1643 = v689[1]) == 0 || !*(_DWORD *)v689 )
                              {
                                v525 = -805306355;
                                goto LABEL_977;
                              }
                              v700 = *(unsigned int *)v689;
                              LODWORD(v1642) = 0;
                              if ( v700 )
                              {
                                v701 = v700 - 8;
                                v1641 = v701;
                                v702 = (char *)sub_180053D1C(v701);
                                v703 = 0;
                                v1652 = (SIZE_T)v702;
                                v704 = v702;
                                if ( v702 )
                                {
                                  v705 = (unsigned __int8 *)v1643;
                                  v1885 = (void *)0x7F1137FAB69605ELL;
                                  v706 = 0;
                                  v707 = v701 & 7;
                                  if ( (v701 & 7) != 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    LODWORD(v1638) = 0;
                                    v708 = 56;
                                    v709 = 0;
                                    do
                                    {
                                      v710 = *v705++;
                                      if ( v703 >= 4 )
                                      {
                                        v711 = (v710 << v708) | dwBytes;
                                        LODWORD(dwBytes) = v711;
                                      }
                                      else
                                      {
                                        v711 = dwBytes;
                                        v709 |= v710 << (v708 - 32);
                                      }
                                      ++v703;
                                      v708 -= 8;
                                    }
                                    while ( v703 < (int)v707 );
                                    LODWORD(v1638) = v709;
                                    LODWORD(v1648) = 0;
                                    v712 = v709 ^ 0x92F65A5;
                                    v713 = v711 ^ 0x699A899C;
                                    v714 = v709 ^ 0x92F65A5;
                                    v715 = v711 ^ 0x699A899C;
                                    if ( (v701 & 7) != 0 )
                                    {
                                      v716 = v1648;
                                      v717 = v704;
                                      do
                                      {
                                        v1883 = v717 + 1;
                                        if ( v716 >= 4 )
                                        {
                                          v715 = __ROL4__(v715, 8);
                                          v718 = v715;
                                        }
                                        else
                                        {
                                          v714 = __ROL4__(v714, 8);
                                          v718 = v714;
                                        }
                                        *v717 = v718;
                                        ++v716;
                                        v717 = v1883;
                                      }
                                      while ( v716 < (int)v707 );
                                      v702 = (char *)v1883;
                                      v17 = -2147024882;
                                    }
                                    else
                                    {
                                      v702 = v704;
                                    }
                                    if ( v707 <= 4 )
                                    {
                                      v703 = 0;
                                      if ( v707 < 4 )
                                        v712 = v712 >> (8 * (4 - v707)) << (8 * (4 - v707));
                                    }
                                    else
                                    {
                                      v703 = v713 >> (8 * (8 - v707)) << (8 * (8 - v707));
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(dwBytes) = -1;
                                    LODWORD(v1638) = 0;
                                    v712 = 0;
                                  }
                                  v1883 = (LPVOID)(v701 >> 3);
                                  if ( v701 >> 3 )
                                  {
                                    v719 = HIDWORD(v1885);
                                    v720 = v705 + 2;
                                    v721 = (char *)v1883;
                                    v722 = v702 + 7;
                                    v723 = dwBytes;
                                    v724 = v1638;
                                    LODWORD(v1648) = WORD2(v1885);
                                    v725 = WORD2(v1885);
                                    LODWORD(v1639) = WORD1(v1885);
                                    LODWORD(v1640) = 24670;
                                    do
                                    {
                                      v726 = *(v720 - 1) | (*(v720 - 2) << 8);
                                      v727 = v720[2] << 8;
                                      v728 = *v720;
                                      v720 += 8;
                                      v729 = *(v720 - 7) | ((v728 | (v726 << 8)) << 8);
                                      v730 = v729 ^ v712;
                                      v731 = *(v720 - 3) | ((*(v720 - 4) | ((*(v720 - 5) | v727) << 8)) << 8);
                                      v732 = v730 ^ v719 ^ 0xAB69605E ^ v731 ^ v703;
                                      v733 = (__ROL4__(v732, 10) + v725 * __ROL4__(v732 + 1419157410, 5)) ^ v730;
                                      v734 = (WORD1(v1885) * __ROR4__(v733 + v719, 9) - __ROL4__(v733, 2)) ^ v732;
                                      v735 = (v1640 * (v734 - v725) - (v734 >> 13)) ^ v733;
                                      v736 = (HIWORD(v1885) * __ROL4__(v735 ^ WORD1(v1885), 6) - __ROL4__(v735, 2)) ^ v734;
                                      v737 = (v719 - (v736 ^ 0xAB69605E)) ^ v735;
                                      v738 = ((_DWORD)v1639 * (v737 ^ v725)) ^ __ROR4__(v737, 6) ^ v736;
                                      v739 = (__ROL4__(v738, 2) + v1640 * __ROR4__(v738 + v719, 15)) ^ v737;
                                      v740 = (HIWORD(v1885) * __ROR4__(v739 + 1419157410, 14) - __ROL4__(v739, 8)) ^ v738;
                                      v741 = __ROR4__(v740, 10) ^ (v725 * __ROR4__(v740 ^ 0xAB69605E, 12)) ^ v739;
                                      v742 = (v741 >> 10) ^ (WORD1(v1885) * (v741 ^ HIWORD(v1885))) ^ v740;
                                      v743 = (HIWORD(v1885) * (v1640 + __ROR4__(~v742, 5))) ^ v741;
                                      v744 = (v743 - HIWORD(v1885)) ^ 0xAB69605E ^ v742;
                                      v745 = ((v744 >> 2) + v725 * __ROL4__(v744 ^ HIWORD(v1885), 2)) ^ v743;
                                      v746 = (__ROL4__(v745, 7) + WORD1(v1885) * __ROR4__(v745 - v719, 6)) ^ v744;
                                      v747 = (v1640 * (v746 ^ v725) + __ROR4__(v746, 9)) ^ v745;
                                      v748 = (__ROL4__(v747, 7) + HIWORD(v1885) * __ROL4__(v747 ^ WORD1(v1885), 5)) ^ v746;
                                      v749 = v719 ^ v748 ^ 0xAB69605E ^ v747;
                                      v750 = (v725 * (__ROR4__(v749, 3) - WORD1(v1885))) ^ v748;
                                      v751 = (v1640 * __ROR4__(v750 - v719, 1) - __ROR4__(v750, 6)) ^ v749;
                                      v752 = (__ROL4__(v751, 14) + HIWORD(v1885) * __ROL4__(v751 - 1419157410, 3)) ^ v750;
                                      v753 = (v725 * __ROL4__(v752 - 1419157410, 15) - __ROR4__(v752, 14)) ^ v751;
                                      v754 = (v753 >> 3) ^ (WORD1(v1885) * (v753 ^ v1640)) ^ v752;
                                      v755 = v723 ^ v754;
                                      v723 = v731;
                                      v756 = v724 ^ __ROL4__(v754, 2) ^ (v1640 * __ROL4__(v719 ^ v754, 4));
                                      v724 = v729;
                                      v757 = v756 ^ v753;
                                      *(v722 - 4) = v757;
                                      *v722 = v755;
                                      v722 += 8;
                                      v758 = __ROR4__(v757, 8);
                                      *(v722 - 13) = v758;
                                      v759 = __ROR4__(v755, 8);
                                      *(v722 - 9) = v759;
                                      v760 = __ROR4__(v758, 8);
                                      *(v722 - 14) = v760;
                                      v761 = __ROR4__(v759, 8);
                                      *(v722 - 10) = v761;
                                      v762 = __ROR4__(v760, 8);
                                      v763 = __ROR4__(v761, 8);
                                      *(v722 - 15) = v762;
                                      *(v722 - 11) = v763;
                                      v703 = __ROR4__(v763, 8);
                                      v712 = __ROR4__(v762, 8);
                                      --v721;
                                    }
                                    while ( v721 );
                                    v706 = 0;
                                    v16 = v1656;
                                    v17 = -2147024882;
                                    v699 = (unsigned int)v1644;
                                    v701 = v1641;
                                    v704 = (_BYTE *)v1652;
                                  }
                                  for ( ii = 0LL; ii < v701; ++ii )
                                    v706 ^= v704[ii];
                                  if ( v706 == *(_QWORD *)(v701 + v1643) )
                                  {
                                    v698 = v704;
                                    v1813 = v704;
                                    v699 = v701;
                                    v704 = 0LL;
                                    v765 = v1642;
                                  }
                                  else
                                  {
                                    v698 = v1813;
                                    v765 = -1073425151;
                                  }
                                  if ( v704 )
                                  {
                                    sub_18005EB70(v704);
                                    v698 = v1813;
                                  }
                                  if ( v765 >= 0 )
                                  {
                                    v1659 = v698;
                                    v525 = 0x10000000;
                                    v698 = 0LL;
                                    v1813 = 0LL;
                                    HIDWORD(v1694) = v699;
                                    goto LABEL_937;
                                  }
                                }
                                else
                                {
                                  v698 = v1813;
                                }
                              }
                              v699 = HIDWORD(v1694);
                              v525 = -805306367;
LABEL_937:
                              if ( v698 )
                              {
                                v766 = GetProcessHeap();
                                HeapFree(v766, 0, v698);
                                v699 = HIDWORD(v1694);
                                v1813 = 0LL;
                              }
                              if ( v525 < 0 )
                                goto LABEL_977;
                              LODWORD(v1642) = 0;
                              v1644 = v1659;
                              if ( v699 >= 4 )
                              {
                                LODWORD(dwBytes) = *(_DWORD *)v1659;
                                v767 = sub_1800A95F0((unsigned __int64)v1659, 4LL, (unsigned __int64 *)&v1644);
                                if ( v767 < 0 )
                                  goto LABEL_976;
                                v767 = sub_1800A9610(0, 4, (unsigned int *)&v1642);
                                if ( v767 < 0 )
                                  goto LABEL_976;
                                if ( v699 - (unsigned int)v1642 >= 4 )
                                {
                                  v767 = sub_1800A95F0((unsigned __int64)v1644, 4LL, (unsigned __int64 *)&v1644);
                                  if ( v767 < 0 )
                                    goto LABEL_976;
                                  v767 = sub_1800A9610(v1642, 4, (unsigned int *)&v1642);
                                  if ( v767 < 0 )
                                    goto LABEL_976;
                                  if ( v699 - (unsigned int)v1642 >= v768 )
                                  {
                                    v767 = sub_1800A9610(v1642, v768, (unsigned int *)&v1642);
                                    if ( v767 < 0 )
                                      goto LABEL_976;
                                    v772 = v1644;
                                    v773 = v699;
                                    v774 = (unsigned int)v770;
                                    if ( v769 + v773 >= (unsigned __int64)v1644 + v770
                                      && (unsigned __int64)(v773 + v769 - v770 - (_QWORD)v1644) < 8 )
                                    {
                                      LODWORD(v1642) = (_DWORD)v771;
                                      v775 = v771;
                                      v1644 = v771;
                                      v767 = (int)v771;
                                      if ( !v772 )
                                      {
LABEL_964:
                                        if ( (_DWORD)v770 )
                                        {
                                          v783 = GetProcessHeap();
                                          v775 = HeapAlloc(v783, 8u, v774);
                                          v1644 = v775;
                                          if ( !v775 )
                                          {
                                            v767 = -1073741801;
                                            goto LABEL_973;
                                          }
                                          v767 = 0;
                                        }
                                        if ( v772 )
                                        {
                                          memcpy(v775, v772, v774);
                                          v775 = v1644;
                                        }
                                        v1860[1] = v775;
                                        LODWORD(v1860[0]) = v1642;
LABEL_973:
                                        if ( v767 < 0 || (_DWORD)dwBytes == LODWORD(v1860[0]) )
                                          goto LABEL_976;
                                        goto LABEL_975;
                                      }
                                      v767 = sub_1800A95F0((unsigned __int64)v772, (unsigned int)v770, &v1643);
                                      if ( v767 < 0 )
                                        goto LABEL_973;
                                      v777 = v1643;
                                      if ( (unsigned __int64)v772 < v1643 )
                                      {
                                        do
                                        {
                                          v767 = sub_1800A95F0(v776, 4LL, &v1643);
                                          if ( v767 < 0 )
                                            goto LABEL_973;
                                          if ( v1643 > v779 )
                                            goto LABEL_967;
                                          v780 = sub_1800A9610(4u, *v778, (unsigned int *)&v1648);
                                          v767 = v780;
                                          if ( v780 >= 0 )
                                            v782 = v1648;
                                          v1703 = v782;
                                          if ( v780 < 0 )
                                            goto LABEL_973;
                                          v767 = sub_1800A95F0(v781, v782, &v1641);
                                          if ( v767 < 0 )
                                            goto LABEL_973;
                                          v776 = v1641;
                                          if ( v1641 > v777 )
                                            goto LABEL_967;
                                          LODWORD(v1642) = v1642 + 1;
                                        }
                                        while ( v1641 < v777 );
                                        LODWORD(v770) = v774;
                                      }
                                      if ( v776 == v777 )
                                      {
                                        v775 = v1644;
                                        goto LABEL_964;
                                      }
LABEL_967:
                                      v767 = -1073741811;
LABEL_976:
                                      v525 = v767 | 0x10000000;
                                      goto LABEL_977;
                                    }
                                  }
                                }
                              }
LABEL_975:
                              v767 = -1073741762;
                              goto LABEL_976;
                            }
                            if ( Src == (void *)-4LL )
                            {
                              *(_DWORD *)v674 = 0;
                              v674[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v674 = v1642;
                              v675 = GetProcessHeap();
                              v676 = HeapAlloc(v675, 8u, v1643);
                              if ( !v676 )
                              {
LABEL_859:
                                v662 = -1073741801;
                                goto LABEL_871;
                              }
                              v674[1] = v676;
                              memcpy(v676, (char *)Src + 4, v1643);
                            }
                            if ( v1641 == -4LL )
                            {
                              *((_DWORD *)v674 + 4) = 0;
                              v674[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v674 + 4) = v666;
                              v677 = GetProcessHeap();
                              v678 = HeapAlloc(v677, 8u, v666);
                              if ( !v678 )
                                goto LABEL_859;
                              v674[3] = v678;
                              memcpy(v678, (const void *)(v1641 + 4), v666);
                            }
                            v679 = (const void *)v1652;
                            if ( v1652 )
                            {
                              *((_DWORD *)v674 + 8) = v671;
                              v680 = GetProcessHeap();
                              v681 = HeapAlloc(v680, 8u, v671);
                              if ( !v681 )
                                goto LABEL_859;
                              v674[5] = v681;
                              memcpy(v681, v679, v671);
                            }
                            else
                            {
                              *((_DWORD *)v674 + 8) = 0;
                              v674[5] = 0LL;
                            }
                            v1644 = v674;
                            v662 = 0;
                            v674 = 0LL;
LABEL_871:
                            if ( v674 )
                            {
                              v682 = (void *)v674[1];
                              if ( v682 )
                              {
                                v683 = GetProcessHeap();
                                HeapFree(v683, 0, v682);
                                v674[1] = 0LL;
                              }
                              v684 = (void *)v674[3];
                              if ( v684 )
                              {
                                v685 = GetProcessHeap();
                                HeapFree(v685, 0, v684);
                                v674[3] = 0LL;
                              }
                              v686 = (void *)v674[5];
                              if ( v686 )
                              {
                                v687 = GetProcessHeap();
                                HeapFree(v687, 0, v686);
                                v674[5] = 0LL;
                              }
                              v688 = GetProcessHeap();
                              HeapFree(v688, 0, v674);
                            }
                            goto LABEL_879;
                          }
                          v689 = 0LL;
LABEL_893:
                          v662 = -1073741675;
                          goto LABEL_896;
                        }
LABEL_836:
                        v662 = -1073741762;
LABEL_895:
                        v689 = 0LL;
                        goto LABEL_896;
                      }
                    }
                  }
                }
                v662 = -1073741675;
                goto LABEL_895;
              }
            }
LABEL_663:
            v49 = v51;
            goto LABEL_664;
          }
          v507 = *(int **)&v1859[1];
          v1886 = *(LPVOID *)&v1859[1];
          if ( v492 )
          {
            while ( (int)sub_1800A9610(4u, *v507, (unsigned int *)&dwBytes) >= 0 )
            {
              v1692 = dwBytes;
              if ( (int)sub_1800A95F0(v508, (unsigned int)dwBytes, (unsigned __int64 *)&v1886) < 0 )
                break;
              v507 = (int *)v1886;
              if ( v510 + 1 >= v509 )
                goto LABEL_677;
            }
            goto LABEL_663;
          }
LABEL_677:
          if ( (int)sub_1800A95F0((unsigned __int64)v507, 4LL, (unsigned __int64 *)&v1887) >= 0 )
          {
            if ( (unsigned __int64)(v511 + 3) > *(_QWORD *)&v1859[1] + (unsigned __int64)v1859[0] )
              goto LABEL_663;
            v512 = (unsigned __int64 *)v1887;
            *v511 = 8;
            v499 = 4;
            *v512 = v1801;
            goto LABEL_680;
          }
        }
      }
      v49 = v51;
      goto LABEL_664;
    }
    v22 = v1773;
    v1885 = v21;
    *v21 = *v1773;
    v21[1] = v22[1];
    v21[2] = v22[2];
    v21[3] = v22[3];
    v21[4] = v22[4];
    v21[5] = v22[5];
    v21[6] = v22[6];
    v21[7] = v22[7];
    v21[8] = v22[8];
    v21[9] = v22[9];
    v1778 = &unk_180700B40;
    v23 = GetProcessHeap();
    v24 = HeapAlloc(v23, 8u, 8uLL);
    if ( !v24 )
      goto LABEL_31;
    v1883 = v24;
    *v24 = *v1778;
    v1780 = __rdtsc();
    LODWORD(v1640) = 0;
    v25 = sub_1800A9610(4u, 4, (unsigned int *)&v1639);
    v26 = v1649;
    v16 = v25;
    v1656 = v25;
    if ( v25 >= 0 )
      v26 = (int)v1639;
    v1649 = v26;
    if ( v25 < 0 )
      goto LABEL_51;
    v27 = sub_1800A9610(0, v26, (unsigned int *)&v1640);
    v16 = v27 | 0x10000000;
    v1656 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_51;
    v16 = sub_1800A9610(v28, 160, (unsigned int *)&v1649);
    v1656 = v16;
    if ( v16 >= 0 )
      v29 = v1649;
    v1649 = v29;
    if ( v16 < 0 )
      goto LABEL_51;
    v30 = sub_1800A9610(v1640, v29, (unsigned int *)&v1640);
    v16 = v32 | v30;
    v1656 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_51;
    v16 = sub_1800A9610(v31, 8, (unsigned int *)&v1649);
    v1656 = v16;
    if ( v16 >= 0 )
      v33 = v1649;
    v1649 = v33;
    if ( v16 < 0 )
      goto LABEL_51;
    v34 = sub_1800A9610(v1640, v33, (unsigned int *)&v1640);
    v16 = v36 | v34;
    v1656 = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_51;
    v16 = sub_1800A9610(v35, 8, (unsigned int *)&v1649);
    v1656 = v16;
    if ( v16 >= 0 )
      v37 = v1649;
    v1649 = v37;
    if ( v16 < 0 )
      goto LABEL_51;
    v38 = sub_1800A9610(v1640, v37, (unsigned int *)&v1640);
    v16 = v40 | v38;
    v1656 = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_51;
    if ( (int)sub_1800A9630(L"feclient-EfsEnabled", v39, &dwBytes) < 0 )
      goto LABEL_49;
    v16 = sub_1800A9610(v41, 2 * ((int)dwBytes + 1), (unsigned int *)&v1649);
    v1656 = v16;
    if ( v16 >= 0 )
      v73 = v1649;
    v1649 = v73;
    if ( v16 < 0 )
      goto LABEL_51;
    v74 = sub_1800A9610(v1640, v73, (unsigned int *)&v1640);
    v16 = v74 | 0x10000000;
    v1656 = v74 | 0x10000000;
    if ( v74 < 0 )
      goto LABEL_51;
    v16 = sub_1800A9610(v75, v75, (unsigned int *)&v1649);
    v1656 = v16;
    if ( v16 >= 0 )
      v76 = v1649;
    v1649 = v76;
    if ( v16 < 0 )
      goto LABEL_51;
    v77 = sub_1800A9610(v1640, v76, (unsigned int *)&v1640);
    v16 = v79 | v77;
    v1656 = v79 | v77;
    if ( (v79 | v77) < 0 )
      goto LABEL_51;
    v16 = sub_1800A9610(v78, v78, (unsigned int *)&v1649);
    v1656 = v16;
    if ( v16 >= 0 )
      v80 = v1649;
    v1649 = v80;
    if ( v16 < 0 )
      goto LABEL_51;
    v81 = sub_1800A9610(v1640, v80, (unsigned int *)&v1640);
    v16 = v82 | v81;
    v1656 = v82 | v81;
    if ( (v82 | v81) < 0 )
      goto LABEL_51;
    Size[0] = v1640;
    v83 = v1640;
    v84 = GetProcessHeap();
    v85 = HeapAlloc(v84, 8u, v83);
    if ( !v85 )
    {
      v16 = -1073741801;
LABEL_31:
      v1656 = -1073741801;
      goto LABEL_51;
    }
    *(_QWORD *)&Size[1] = v85;
    v1855 = 0;
    v1766 = 0;
    v16 = sub_1800A95F0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v1655);
    v1656 = v16;
    if ( v16 < 0 )
      goto LABEL_51;
    if ( v86 + 2 > (unsigned int *)((char *)v86 + Size[0]) )
    {
LABEL_95:
      v16 = -1073741789;
      goto LABEL_50;
    }
    v88 = v1655;
    *v86 = v87;
    *v88 = v1766;
    v89 = ++v1855;
    if ( *(_QWORD *)&Size[1] )
    {
      v93 = *(int **)&Size[1];
      dwBytes = *(_QWORD *)&Size[1];
      if ( !v89 )
      {
LABEL_108:
        v16 = sub_1800A95F0((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v1655);
        v1656 = v16;
        if ( v16 < 0 )
          goto LABEL_51;
        if ( (unsigned __int64)(v98 + 41) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        {
          v99 = v1655;
          v100 = v92 + 124;
          *v98 = 160;
          *v99 = *v21;
          v99[1] = v21[1];
          v99[2] = v21[2];
          v99[3] = v21[3];
          v99[4] = v21[4];
          v99[5] = v21[5];
          v99[6] = v21[6];
          *(_OWORD *)((char *)v99 + v100 - 16) = v21[7];
          *(_OWORD *)((char *)v99 + v100) = *(_OWORD *)((char *)v21 + v100);
          *(_OWORD *)((char *)v99 + v100 + 16) = *(_OWORD *)((char *)v21 + v100 + 16);
          ++v1855;
          goto LABEL_113;
        }
        goto LABEL_95;
      }
      while ( 1 )
      {
        v16 = sub_1800A9610(4u, *v93, (unsigned int *)&v1639);
        v1656 = v16;
        if ( v16 >= 0 )
          v96 = (unsigned int)v1639;
        v1767 = v96;
        if ( v16 < 0 )
          break;
        v16 = sub_1800A95F0(v95, v96, &dwBytes);
        v1656 = v16;
        if ( v16 < 0 )
        {
          v92 = 4;
          goto LABEL_113;
        }
        v93 = (int *)dwBytes;
        if ( v97 + 1 >= v1855 )
          goto LABEL_108;
      }
      v92 = v94;
LABEL_113:
      if ( v16 < 0 )
        goto LABEL_51;
    }
    else
    {
      v90 = sub_1800A9610(v87, 160, (unsigned int *)&v1639);
      v91 = v1767;
      v16 = v90;
      v1656 = v90;
      if ( v90 >= 0 )
        v91 = (int)v1639;
      v1767 = v91;
      if ( v90 < 0 )
        goto LABEL_51;
      v16 = sub_1800A9610(Size[0], v91, Size);
      v1656 = v16;
      if ( v16 < 0 )
        goto LABEL_51;
      ++v1855;
    }
    if ( *(_QWORD *)&Size[1] )
    {
      v104 = *(int **)&Size[1];
      dwBytes = *(_QWORD *)&Size[1];
      if ( !v1855 )
      {
LABEL_126:
        v1656 = sub_1800A95F0((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v1655);
        v16 = v1656;
        if ( v1656 < 0 )
          goto LABEL_51;
        if ( (unsigned __int64)(v110 + 3) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        {
          v111 = v1655;
          *v110 = 8;
          *v111 = *v24;
          ++v1855;
          goto LABEL_131;
        }
        goto LABEL_95;
      }
      while ( 1 )
      {
        v105 = sub_1800A9610(4u, *v104, (unsigned int *)&v1639);
        v1656 = v105;
        v16 = v105;
        if ( v105 >= 0 )
          v108 = (unsigned int)v1639;
        v1663 = v108;
        if ( v105 < 0 )
          break;
        v1656 = sub_1800A95F0(v107, v108, &dwBytes);
        v16 = v1656;
        if ( v1656 < 0 )
        {
          v103 = 4;
          goto LABEL_131;
        }
        v104 = (int *)dwBytes;
        if ( v109 + 1 >= v1855 )
          goto LABEL_126;
      }
      v103 = v106;
LABEL_131:
      if ( v16 < 0 )
        goto LABEL_51;
    }
    else
    {
      v101 = sub_1800A9610(v92, 8, (unsigned int *)&v1639);
      v102 = v1663;
      v16 = v101;
      v1656 = v101;
      if ( v101 >= 0 )
        v102 = (int)v1639;
      v1663 = v102;
      if ( v101 < 0 )
        goto LABEL_51;
      v1656 = sub_1800A9610(Size[0], v102, Size);
      v16 = v1656;
      if ( v1656 < 0 )
        goto LABEL_51;
      ++v1855;
    }
    v1790 = v1780;
    if ( *(_QWORD *)&Size[1] )
    {
      v115 = *(int **)&Size[1];
      dwBytes = *(_QWORD *)&Size[1];
      if ( v1855 )
      {
        do
        {
          v116 = sub_1800A9610(4u, *v115, (unsigned int *)&v1639);
          v1656 = v116;
          v16 = v116;
          if ( v116 >= 0 )
            v118 = (unsigned int)v1639;
          v1664 = v118;
          if ( v116 < 0 )
            goto LABEL_51;
          v1656 = sub_1800A95F0(v117, v118, &dwBytes);
          v16 = v1656;
          if ( v1656 < 0 )
            goto LABEL_51;
          v115 = (int *)dwBytes;
        }
        while ( v119 + 1 < v1855 );
      }
      v1656 = sub_1800A95F0((unsigned __int64)v115, 4LL, (unsigned __int64 *)&v1655);
      v16 = v1656;
      if ( v1656 < 0 )
        goto LABEL_51;
      if ( (unsigned __int64)(v120 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_95;
      v121 = v1655;
      *v120 = 8;
      *v121 = v1790;
      ++v1855;
      if ( v16 < 0 )
        goto LABEL_51;
    }
    else
    {
      v112 = sub_1800A9610(v103, 8, (unsigned int *)&v1639);
      v113 = v1664;
      v16 = v112;
      v1656 = v112;
      if ( v112 >= 0 )
        v113 = (int)v1639;
      v1664 = v113;
      if ( v112 < 0 )
        goto LABEL_51;
      v1656 = sub_1800A9610(Size[0], v113, Size);
      v16 = v1656;
      if ( v1656 < 0 )
        goto LABEL_51;
      ++v1855;
    }
    if ( (int)sub_1800A9630(L"feclient-EfsEnabled", v114, &dwBytes) < 0 )
    {
LABEL_49:
      v16 = -1073741762;
LABEL_50:
      v1656 = v16;
      goto LABEL_51;
    }
    v1656 = sub_1800A95F0(dwBytes, 1LL, &dwBytes);
    v16 = v1656;
    if ( v1656 < 0 )
      goto LABEL_51;
    if ( !(2 * (_DWORD)dwBytes) )
    {
      v16 = -1073741811;
LABEL_167:
      v1656 = v16;
      goto LABEL_168;
    }
    if ( !*(_QWORD *)&Size[1] )
    {
      v122 = sub_1800A9610(4u, 2 * (int)dwBytes, (unsigned int *)&v1639);
      v123 = v1665;
      v16 = v122;
      v1656 = v122;
      if ( v122 >= 0 )
        v123 = (int)v1639;
      v1665 = v123;
      if ( v122 < 0 )
        goto LABEL_51;
      v16 = sub_1800A9610(Size[0], v123, Size);
      v1656 = v16;
      if ( v16 < 0 )
        goto LABEL_51;
      ++v1855;
      v16 = 0;
      v1656 = 0;
LABEL_168:
      if ( v16 < 0 )
        goto LABEL_51;
      v1666 = v1762;
      if ( *(_QWORD *)&Size[1] )
      {
        v135 = *(int **)&Size[1];
        dwBytes = *(_QWORD *)&Size[1];
        if ( !v1855 )
        {
LABEL_181:
          v16 = sub_1800A95F0((unsigned __int64)v135, 4LL, (unsigned __int64 *)&v1655);
          v1656 = v16;
          if ( v16 < 0 )
            goto LABEL_51;
          if ( (unsigned __int64)(v140 + 2) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          {
            v141 = v1655;
            *v140 = v134;
            *v141 = v1666;
            ++v1855;
            goto LABEL_186;
          }
          goto LABEL_95;
        }
        while ( 1 )
        {
          v16 = sub_1800A9610(4u, *v135, (unsigned int *)&v1639);
          v1656 = v16;
          if ( v16 >= 0 )
            v138 = (unsigned int)v1639;
          v1667 = v138;
          if ( v16 < 0 )
            break;
          v16 = sub_1800A95F0(v137, v138, &dwBytes);
          v1656 = v16;
          if ( v16 < 0 )
          {
            v134 = 4;
            goto LABEL_186;
          }
          v135 = (int *)dwBytes;
          if ( v139 + 1 >= v1855 )
            goto LABEL_181;
        }
        v134 = v136;
LABEL_186:
        if ( v16 < 0 )
          goto LABEL_51;
      }
      else
      {
        v132 = sub_1800A9610(4u, 4, (unsigned int *)&v1639);
        v133 = v1667;
        v16 = v132;
        v1656 = v132;
        if ( v132 >= 0 )
          v133 = (int)v1639;
        v1667 = v133;
        if ( v132 < 0 )
          goto LABEL_51;
        v16 = sub_1800A9610(Size[0], v133, Size);
        v1656 = v16;
        if ( v16 < 0 )
          goto LABEL_51;
        ++v1855;
      }
      v1668 = v134;
      if ( *(_QWORD *)&Size[1] )
      {
        v145 = *(int **)&Size[1];
        dwBytes = *(_QWORD *)&Size[1];
        if ( !v1855 )
        {
LABEL_199:
          v1656 = sub_1800A95F0((unsigned __int64)v145, 4LL, (unsigned __int64 *)&v1655);
          v16 = v1656;
          if ( v1656 < 0 )
            goto LABEL_51;
          if ( (unsigned __int64)(v151 + 2) <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          {
            v152 = v1655;
            *v151 = v144;
            *v152 = v1668;
            ++v1855;
            goto LABEL_204;
          }
          goto LABEL_95;
        }
        while ( 1 )
        {
          v146 = sub_1800A9610(4u, *v145, (unsigned int *)&v1639);
          v1656 = v146;
          v16 = v146;
          if ( v146 >= 0 )
            v149 = (unsigned int)v1639;
          v1669 = v149;
          if ( v146 < 0 )
            break;
          v1656 = sub_1800A95F0(v148, v149, &dwBytes);
          v16 = v1656;
          if ( v1656 < 0 )
          {
            v144 = 4;
            goto LABEL_204;
          }
          v145 = (int *)dwBytes;
          if ( v150 + 1 >= v1855 )
            goto LABEL_199;
        }
        v144 = v147;
LABEL_204:
        if ( v16 < 0 )
          goto LABEL_51;
      }
      else
      {
        v142 = sub_1800A9610(v134, v134, (unsigned int *)&v1639);
        v143 = v1669;
        v16 = v142;
        v1656 = v142;
        if ( v142 >= 0 )
          v143 = (int)v1639;
        v1669 = v143;
        if ( v142 < 0 )
          goto LABEL_51;
        v1656 = sub_1800A9610(Size[0], v143, Size);
        v16 = v1656;
        if ( v1656 < 0 )
          goto LABEL_51;
        ++v1855;
      }
      v153 = sub_1800A9610(v144, v144, (unsigned int *)&v1639);
      v155 = v1645;
      v16 = v153;
      v1656 = v153;
      if ( v153 >= 0 )
        v155 = (unsigned int)v1639;
      v1645 = v155;
      if ( v153 < 0 )
        goto LABEL_230;
      LODWORD(v1639) = v155;
      v156 = sub_1800A9610(v154, 8, &v1645);
      v1656 = v156;
      v158 = v157;
      v16 = v156;
      if ( v156 >= 0 )
        v158 = v1645;
      v1645 = v158;
      if ( v156 < 0 )
        goto LABEL_230;
      v1656 = sub_1800A9610(v157, v158, (unsigned int *)&v1639);
      v16 = v1656;
      if ( v1656 < 0 )
        goto LABEL_230;
      v160 = sub_1800A9610(v159, v159, &v1645);
      v1656 = v160;
      v16 = v160;
      if ( v160 >= 0 )
        v161 = v1645;
      v1645 = v161;
      if ( v160 < 0 )
        goto LABEL_230;
      v1656 = sub_1800A9610((unsigned int)v1639, v161, (unsigned int *)&v1639);
      v16 = v1656;
      if ( v1656 < 0 )
        goto LABEL_230;
      v163 = sub_1800A9610(v162, v162, &v1645);
      v1656 = v163;
      v16 = v163;
      if ( v163 >= 0 )
        v164 = v1645;
      v1645 = v164;
      if ( v163 < 0 )
        goto LABEL_230;
      v1656 = sub_1800A9610((unsigned int)v1639, v164, (unsigned int *)&v1639);
      v16 = v1656;
      if ( v1656 < 0 )
        goto LABEL_230;
      v166 = sub_1800A9610(v165, v165, &v1645);
      v1656 = v166;
      v16 = v166;
      if ( v166 >= 0 )
        v167 = v1645;
      v1645 = v167;
      if ( v166 < 0 )
        goto LABEL_230;
      v1656 = sub_1800A9610((unsigned int)v1639, v167, (unsigned int *)&v1639);
      v16 = v1656;
      if ( v1656 < 0 )
        goto LABEL_230;
      v169 = sub_1800A9610(v168, v168, &v1645);
      v1656 = v169;
      v16 = v169;
      if ( v169 >= 0 )
        v170 = v1645;
      v1645 = v170;
      if ( v169 < 0 )
      {
LABEL_230:
        v171 = v1645;
      }
      else
      {
        v16 = sub_1800A9610((unsigned int)v1639, v170, (unsigned int *)&v1639);
        v1656 = v16;
        v171 = v1645;
        if ( v16 >= 0 )
          v171 = (unsigned int)v1639;
      }
      LODWORD(v1639) = v171;
      if ( v16 < 0 )
        goto LABEL_51;
      v1652 = 0LL;
      v172 = 0;
      v1769 = 0LL;
      v1641 = 0LL;
      v173 = 0LL;
      LODWORD(v1640) = 0;
      v1643 = 0LL;
      v1670 = 0LL;
      v1644 = 0LL;
      v1659 = 0LL;
      v1774 = __rdtsc();
      v1671 = 8;
      v175 = sub_1800A9610(8u, Size[0], &v1671);
      if ( v175 >= 0 )
      {
        v176 = (v1671 + 7) & 0xFFFFFFF8;
        if ( v176 >= v1671 )
        {
          v1671 = (v1671 + 7) & 0xFFFFFFF8;
          v177 = v176;
          v178 = GetProcessHeap();
          v179 = HeapAlloc(v178, 8u, v177);
          if ( v179 )
          {
            dwBytes = (SIZE_T)v179;
            *v179 = v1855;
            v175 = sub_1800A95F0((unsigned __int64)v179, 4LL, &dwBytes);
            if ( v175 < 0
              || (v181 = dwBytes, *(_DWORD *)dwBytes = Size[0], v175 = sub_1800A95F0(v181, v180, &dwBytes), v175 < 0) )
            {
              v174 = 0LL;
            }
            else
            {
              *(_QWORD *)((char *)v179 + v1671 - 8) = v1774;
              memcpy((void *)dwBytes, *(const void **)&Size[1], Size[0]);
              v172 = v1671;
              v174 = (SIZE_T)v179;
              v1652 = (SIZE_T)v179;
              v179 = 0LL;
            }
            if ( v179 )
            {
              v182 = GetProcessHeap();
              HeapFree(v182, 0, v179);
              v174 = v1652;
            }
          }
          else
          {
            v175 = -1073741801;
            v174 = 0LL;
          }
        }
        else
        {
          v175 = -1073741675;
        }
      }
      v16 = v175 | 0x10000000;
      v1656 = v16;
      if ( v16 < 0 )
      {
LABEL_360:
        v299 = (void *)v1652;
        if ( v1652 )
        {
          v300 = GetProcessHeap();
          HeapFree(v300, 0, v299);
        }
        v301 = v1769;
        if ( v1769 )
        {
          v302 = (void *)*((_QWORD *)v1769 + 1);
          if ( v302 )
          {
            v303 = GetProcessHeap();
            HeapFree(v303, 0, v302);
            v301[1] = 0LL;
          }
          v304 = (void *)v301[3];
          if ( v304 )
          {
            v305 = GetProcessHeap();
            HeapFree(v305, 0, v304);
            v301[3] = 0LL;
          }
          v306 = (void *)v301[5];
          if ( v306 )
          {
            v307 = GetProcessHeap();
            HeapFree(v307, 0, v306);
            v301[5] = 0LL;
          }
          v308 = GetProcessHeap();
          HeapFree(v308, 0, v301);
          v1769 = 0LL;
        }
        v309 = (void *)v1641;
        if ( v1641 )
        {
          v310 = GetProcessHeap();
          HeapFree(v310, 0, v309);
        }
        v311 = (void *)v1643;
        if ( v1643 )
        {
          v312 = GetProcessHeap();
          HeapFree(v312, 0, v311);
        }
        if ( v173 )
        {
          v313 = (void *)*((_QWORD *)v173 + 1);
          if ( v313 )
          {
            v314 = GetProcessHeap();
            HeapFree(v314, 0, v313);
            *((_QWORD *)v173 + 1) = 0LL;
          }
          v315 = (void *)*((_QWORD *)v173 + 3);
          if ( v315 )
          {
            v316 = GetProcessHeap();
            HeapFree(v316, 0, v315);
            *((_QWORD *)v173 + 3) = 0LL;
          }
          v317 = (void *)*((_QWORD *)v173 + 5);
          if ( v317 )
          {
            v318 = GetProcessHeap();
            HeapFree(v318, 0, v317);
            *((_QWORD *)v173 + 5) = 0LL;
          }
          v319 = GetProcessHeap();
          HeapFree(v319, 0, v173);
        }
        v320 = v1659;
        if ( v1659 )
        {
          v321 = GetProcessHeap();
          HeapFree(v321, 0, v320);
        }
        if ( v16 < 0 )
          goto LABEL_629;
        if ( !LODWORD(v1857[0]) )
          goto LABEL_634;
        v322 = 4LL;
        if ( v1857[1] )
        {
          v1654 = v1857[1];
          v1656 = sub_1800A95F0((unsigned __int64)v1857[1], 4LL, (unsigned __int64 *)&v1654);
          v16 = v1656;
          if ( v1656 < 0 )
          {
            v453 = v1680;
            v454 = v1791;
          }
          else
          {
            v454 = (int *)v1654;
            v1680 = v453;
            if ( !v453 )
              v454 = 0LL;
            v1791 = v454;
          }
          if ( v1656 >= 0 )
          {
            if ( v453 != (_DWORD)v322 )
              goto LABEL_627;
            v1765 = *v454;
          }
        }
        else
        {
          v16 = -1073741811;
          v1656 = -1073741811;
        }
        if ( v16 < 0 )
          goto LABEL_629;
        v16 = v1765;
        if ( v1765 == -805306333 )
          v16 = -2147024774;
        v1656 = v16;
        v1765 = v16;
        if ( v16 != -2147024774 && v16 < 0 )
          goto LABEL_629;
        if ( LODWORD(v1857[0]) != 6 )
          goto LABEL_634;
        if ( v1857[1] )
        {
          v455 = v1857[1];
          v1654 = v1857[1];
          do
          {
            v1656 = sub_1800A95F0((unsigned __int64)v455, v322, (unsigned __int64 *)&v1654);
            v16 = v1656;
            if ( v1656 < 0 )
              goto LABEL_571;
            v1656 = sub_1800A95F0((unsigned __int64)v1654, v456, (unsigned __int64 *)&v1654);
            v16 = v1656;
            if ( v1656 < 0 )
              goto LABEL_571;
            v455 = v1654;
          }
          while ( v457 == -1 );
          v1656 = sub_1800A95F0((unsigned __int64)v1654, v322, (unsigned __int64 *)&v1654);
          v16 = v1656;
          if ( v1656 < 0 )
          {
LABEL_571:
            v458 = v1681;
            v459 = v1792;
          }
          else
          {
            v459 = v1654;
            v1681 = v458;
            if ( !v458 )
              v459 = 0LL;
            v1792 = v459;
          }
          if ( v16 >= 0 )
          {
            if ( v458 != 8 )
              goto LABEL_627;
            v1793 = *v459;
          }
        }
        else
        {
          v16 = -1073741811;
          v1656 = -1073741811;
        }
        if ( v16 < 0 )
          goto LABEL_629;
        if ( v1857[1] )
        {
          v460 = v1857[1];
          v1654 = v1857[1];
          do
          {
            v1656 = sub_1800A95F0((unsigned __int64)v460, v322, (unsigned __int64 *)&v1654);
            v16 = v1656;
            if ( v1656 < 0 )
              goto LABEL_586;
            v1656 = sub_1800A95F0((unsigned __int64)v1654, v461, (unsigned __int64 *)&v1654);
            v16 = v1656;
            if ( v1656 < 0 )
              goto LABEL_586;
            v460 = v1654;
          }
          while ( (unsigned int)(v462 + 1) < 2 );
          v1656 = sub_1800A95F0((unsigned __int64)v1654, v322, (unsigned __int64 *)&v1654);
          v16 = v1656;
          if ( v1656 < 0 )
          {
LABEL_586:
            v463 = v1682;
            v464 = v1794;
          }
          else
          {
            v464 = v1654;
            v1682 = v463;
            if ( !v463 )
              v464 = 0LL;
            v1794 = v464;
          }
          if ( v16 >= 0 )
          {
            if ( v463 != (_DWORD)v322 )
              goto LABEL_627;
            v1683 = *v464;
          }
        }
        else
        {
          v16 = -1073741811;
          v1656 = -1073741811;
        }
        if ( v16 < 0 )
        {
LABEL_629:
          v19 = v1885;
          goto LABEL_52;
        }
        if ( !v1857[1] )
        {
          v16 = -1073741811;
LABEL_628:
          v1656 = v16;
          goto LABEL_629;
        }
        v465 = v1857[1];
        v1654 = v1857[1];
        do
        {
          v16 = sub_1800A95F0((unsigned __int64)v465, v322, (unsigned __int64 *)&v1654);
          v1656 = v16;
          if ( v16 < 0 )
            goto LABEL_601;
          v16 = sub_1800A95F0((unsigned __int64)v1654, v466, (unsigned __int64 *)&v1654);
          v1656 = v16;
          if ( v16 < 0 )
            goto LABEL_601;
          v465 = v1654;
        }
        while ( (unsigned int)(v467 + 1) < 3 );
        v16 = sub_1800A95F0((unsigned __int64)v1654, v322, (unsigned __int64 *)&v1654);
        v1656 = v16;
        if ( v16 >= 0 )
        {
          v469 = v1654;
          v1684 = v468;
          if ( !v468 )
            v469 = 0LL;
          v1795 = v469;
        }
LABEL_601:
        if ( v16 < 0 )
          goto LABEL_629;
        v470 = (unsigned int *)v1857[1];
        v1654 = v1857[1];
        do
        {
          v471 = *v470;
          v1656 = sub_1800A95F0((unsigned __int64)v470, 4LL, (unsigned __int64 *)&v1654);
          v16 = v1656;
          if ( v1656 < 0 )
            goto LABEL_610;
          v1656 = sub_1800A95F0((unsigned __int64)v1654, v471, (unsigned __int64 *)&v1654);
          v16 = v1656;
          if ( v1656 < 0 )
            goto LABEL_610;
          v470 = (unsigned int *)v1654;
        }
        while ( (unsigned int)(v472 + 1) < 4 );
        v1656 = sub_1800A95F0((unsigned __int64)v1654, 4LL, (unsigned __int64 *)&v1654);
        v16 = v1656;
        if ( v1656 < 0 )
        {
LABEL_610:
          v473 = v1685;
          v474 = v1796;
        }
        else
        {
          v474 = (unsigned int *)v1654;
          v1685 = v473;
          if ( !v473 )
            v474 = 0LL;
          v1796 = v474;
        }
        if ( v16 < 0 )
        {
          v475 = v1686;
LABEL_615:
          if ( v16 < 0 )
            goto LABEL_641;
          v476 = (unsigned int *)v1857[1];
          v1654 = v1857[1];
          do
          {
            v477 = *v476;
            v1656 = sub_1800A95F0((unsigned __int64)v476, 4LL, (unsigned __int64 *)&v1654);
            v16 = v1656;
            if ( v1656 < 0 )
              goto LABEL_624;
            v1656 = sub_1800A95F0((unsigned __int64)v1654, v477, (unsigned __int64 *)&v1654);
            v16 = v1656;
            if ( v1656 < 0 )
              goto LABEL_624;
            v476 = (unsigned int *)v1654;
          }
          while ( (unsigned int)(v480 + 1) < 5 );
          v1656 = sub_1800A95F0((unsigned __int64)v1654, 4LL, (unsigned __int64 *)&v1654);
          v16 = v1656;
          if ( v1656 < 0 )
          {
LABEL_624:
            v481 = v1687;
            v482 = v1797;
          }
          else
          {
            v482 = v1654;
            v1687 = v481;
            if ( !v481 )
              v482 = 0LL;
            v1797 = v482;
          }
          if ( v16 < 0 )
          {
            v483 = v1764;
          }
          else
          {
            if ( v481 != 4 )
              goto LABEL_627;
            v483 = *v482;
            v1764 = *v482;
          }
          if ( v16 < 0 )
          {
LABEL_641:
            v19 = v1885;
            goto LABEL_52;
          }
          if ( v1780 == v1793 )
          {
            v1761 = v1683;
            v1763 = v475;
            v1762 = v483;
            if ( v475 > 4 || v478 > 4 )
            {
              v16 = -2147024774;
              v1656 = -2147024774;
              goto LABEL_629;
            }
            memcpy(v1884, v479, v478);
            if ( v1765 )
              v16 = v1765;
            goto LABEL_628;
          }
LABEL_634:
          v16 = -1073425151;
          goto LABEL_628;
        }
        if ( v473 == 4 )
        {
          v475 = *v474;
          v1686 = *v474;
          goto LABEL_615;
        }
LABEL_627:
        v16 = -1073741789;
        goto LABEL_628;
      }
      lpMem = 0LL;
      v183 = 0LL;
      v1888 = 0LL;
      if ( v174 )
      {
        v185 = v172;
        Src = (void *)v172;
        if ( v172 && (v186 = sub_180053D1C(v172 + 8LL), (k = v186) != 0LL) )
        {
          v187 = (unsigned __int8 *)v1652;
          v188 = 0;
          v1633 = 0;
          v189 = 0LL;
          if ( v185 )
          {
            do
            {
              v188 ^= *(_BYTE *)(v189 + v1652);
              ++v189;
            }
            while ( v189 < v185 );
            v1633 = v188;
          }
          v190 = 0;
          v1656 = 0;
          LODWORD(v1648) = 0;
          v191 = -1;
          v1886 = (LPVOID)0xC81ECB17B1B54A58LL;
          v192 = v186;
          v193 = v185 & 7;
          if ( (v185 & 7) != 0 )
          {
            v1656 = 0;
            LODWORD(v1648) = 0;
            v194 = 0;
            v195 = 0;
            v196 = 56;
            do
            {
              v197 = *v187++;
              if ( v195 >= 4 )
              {
                v198 = v1648;
                v194 |= v197 << v196;
              }
              else
              {
                v198 = (v197 << (v196 - 32)) | v1648;
                LODWORD(v1648) = v198;
              }
              ++v195;
              v196 -= 8;
            }
            while ( v195 < (int)v193 );
            v1656 = v194;
            v190 = v198 ^ 0xB17A307A;
            v199 = v194 ^ 0x42F6B18D;
            v200 = 0;
            v201 = v198 ^ 0xB17A307A;
            v202 = v199;
            if ( (v185 & 7) != 0 )
            {
              do
              {
                dwBytes = (SIZE_T)(v192 + 1);
                if ( v200 >= 4 )
                {
                  v202 = __ROL4__(v202, 8);
                  v203 = v202;
                }
                else
                {
                  v201 = __ROL4__(v201, 8);
                  v203 = v201;
                }
                *v192 = v203;
                ++v200;
                v192 = (_BYTE *)dwBytes;
              }
              while ( v200 < (int)v193 );
            }
            if ( v193 <= 4 )
            {
              v191 = 0;
              if ( v193 < 4 )
                v190 = v190 >> (8 * (4 - v193)) << (8 * (4 - v193));
            }
            else
            {
              v191 = v199 >> (8 * (8 - v193)) << (8 * (8 - v193));
            }
            v186 = k;
          }
          v1653 = (void *)(v185 >> 3);
          if ( v185 >> 3 )
          {
            v204 = v192 + 7;
            v205 = (char *)v1653;
            v206 = v187 + 2;
            v207 = v1656;
            v208 = v1648;
            v209 = WORD2(v1886);
            LODWORD(v1638) = WORD1(v1886);
            v210 = HIDWORD(v1886) ^ 0xB1B54A58;
            do
            {
              v211 = v206[1] | ((*v206 | ((*(v206 - 1) | (*(v206 - 2) << 8)) << 8)) << 8);
              v212 = v206[5] | ((v206[4] | ((v206[3] | (v206[2] << 8)) << 8)) << 8);
              v1653 = v206 + 8;
              v213 = v212 ^ v191;
              v214 = HIDWORD(v1886) ^ v211 ^ (v213 - 19032) ^ v190;
              v215 = (__ROR4__(v214, 7) + WORD1(v1886) * __ROR4__(HIDWORD(v1886) ^ v214, 15)) ^ v213;
              v216 = (v209 * __ROR4__(v215 - 1313519016, 9) - __ROR4__(v215, 10)) ^ v214;
              v217 = (__ROL4__(v216, 5) + HIWORD(v1886) * __ROL4__(v216 ^ v209, 4)) ^ v215;
              v218 = (HIDWORD(v1886) - (v217 ^ 0xB1B54A58)) ^ v216;
              v219 = (WORD1(v1886) * (v218 - 19032) - (v218 >> 6)) ^ v217;
              v220 = (19032 * (v209 ^ __ROR4__(v219, 15))) ^ v218;
              v221 = (v209 * (HIWORD(v1886) + __ROR4__(~v220, 3))) ^ v219;
              v222 = (v221 - 19032 - HIDWORD(v1886)) ^ v220;
              v223 = (v1638 * (v222 ^ HIWORD(v1886))) ^ __ROR4__(v222, 10) ^ v221;
              v224 = __ROR4__(v223, 3) ^ (v209 * __ROL4__(v223 ^ 0x4A58, 6)) ^ v222;
              v225 = (19032 * (__ROR4__(v224, 15) - HIWORD(v1886))) ^ v223;
              v226 = (v225 >> 15) ^ (19032 * __ROL4__(v225 - v209, 3)) ^ (v225 >> 1) ^ (19032 * (v225 ^ HIWORD(v1886))) ^ v224;
              v227 = (WORD1(v1886) * (v226 - v209) - (v226 >> 13)) ^ v225;
              v228 = __ROR4__(v227, 11) ^ (v209 * __ROR4__(-1313519016 - v227, 9)) ^ v226;
              v229 = (v228 + 1313519016 - HIWORD(v1886)) ^ v227;
              v230 = (19032 * (v229 ^ WORD1(v1886)) - __ROR4__(v229, 7)) ^ v228;
              v231 = (WORD1(v1886) * __ROL4__(v230 ^ HIWORD(v1886), 4) - __ROR4__(v230, 16)) ^ v229;
              v232 = (__ROR4__(v231, 4) + v209 * __ROR4__(-1313519016 - v231, 10)) ^ v230;
              v233 = __ROR4__(v232, 9) ^ (HIWORD(v1886) * __ROR4__(v232 + 1313519016, 4)) ^ v231;
              v234 = (19032 * __ROL4__(HIDWORD(v1886) ^ v233, 8) - __ROL4__(v233, 2)) ^ v232;
              v235 = (WORD1(v1886) * __ROR4__(HIDWORD(v1886) - v234, 11) - __ROR4__(v234, 12)) ^ v233;
              v236 = (v235 >> 8) ^ (v209 * (WORD1(v1886) ^ v235)) ^ v234;
              v206 += 8;
              v237 = v236 ^ v235;
              v238 = v208 ^ v236;
              *(v204 - 4) = v238;
              v239 = v207 ^ v210 ^ v237;
              v240 = __ROR4__(v238, 8);
              *v204 = v239;
              v208 = v211;
              *(v204 - 5) = v240;
              v204 += 8;
              v241 = __ROR4__(v239, 8);
              v207 = v212;
              *(v204 - 9) = v241;
              v242 = __ROR4__(v240, 8);
              *(v204 - 14) = v242;
              v243 = __ROR4__(v241, 8);
              *(v204 - 10) = v243;
              v244 = __ROR4__(v242, 8);
              v245 = __ROR4__(v243, 8);
              *(v204 - 15) = v244;
              *(v204 - 11) = v245;
              v191 = __ROR4__(v245, 8);
              v190 = __ROR4__(v244, 8);
              --v205;
            }
            while ( v205 );
            v188 = v1633;
            v183 = v1888;
            v17 = -2147024882;
            v185 = (unsigned __int64)Src;
            v186 = k;
          }
          v246 = v185 + 8;
          *(_QWORD *)&v186[v185] = v188;
          lpMem = v186;
          v1781 = (char *)(v185 + 8);
          v1783 = 8LL;
          v1782 = &qword_180700B38;
          v1785 = 160LL;
          v1784 = xmmword_180700B50;
          v247 = GetProcessHeap();
          v248 = HeapAlloc(v247, 8u, 0x30uLL);
          if ( v248 )
          {
            *(_DWORD *)v248 = v246;
            v249 = GetProcessHeap();
            v250 = HeapAlloc(v249, 8u, v246);
            if ( !v250 )
              goto LABEL_274;
            v248[1] = v250;
            memcpy(v250, v186, v246);
            *((_DWORD *)v248 + 4) = 160;
            v251 = GetProcessHeap();
            v252 = HeapAlloc(v251, 8u, 0xA0uLL);
            if ( !v252 )
              goto LABEL_274;
            v248[3] = v252;
            *v252 = xmmword_180700B50[0];
            v252[1] = xmmword_180700B50[1];
            v252[2] = xmmword_180700B50[2];
            v252[3] = xmmword_180700B50[3];
            v252[4] = xmmword_180700B50[4];
            v252[5] = xmmword_180700B50[5];
            v252[6] = xmmword_180700B50[6];
            v252[7] = xmmword_180700B50[7];
            v252[8] = xmmword_180700B50[8];
            v252[9] = xmmword_180700B50[9];
            *((_DWORD *)v248 + 8) = 8;
            v253 = GetProcessHeap();
            v254 = HeapAlloc(v253, 8u, 8uLL);
            if ( v254 )
            {
              v248[5] = v254;
              v184 = 0;
              v183 = v248;
              *v254 = qword_180700B38;
              v248 = 0LL;
            }
            else
            {
LABEL_274:
              v184 = -1073741801;
            }
            if ( v248 )
            {
              v255 = (void *)v248[1];
              if ( v255 )
              {
                v256 = GetProcessHeap();
                HeapFree(v256, 0, v255);
                v248[1] = 0LL;
              }
              v257 = (void *)v248[3];
              if ( v257 )
              {
                v258 = GetProcessHeap();
                HeapFree(v258, 0, v257);
                v248[3] = 0LL;
              }
              v259 = (void *)v248[5];
              if ( v259 )
              {
                v260 = GetProcessHeap();
                HeapFree(v260, 0, v259);
                v248[5] = 0LL;
              }
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v248);
            }
          }
          else
          {
            v184 = -1073741801;
          }
          if ( v184 >= 0 )
          {
            v1769 = v183;
            v183 = 0LL;
          }
        }
        else
        {
          v184 = -1073741823;
        }
        v262 = lpMem;
        if ( lpMem )
        {
          v263 = GetProcessHeap();
          HeapFree(v263, 0, v262);
          lpMem = 0LL;
        }
        if ( v183 )
        {
          v264 = (void *)v183[1];
          if ( v264 )
          {
            v265 = GetProcessHeap();
            HeapFree(v265, 0, v264);
            v183[1] = 0LL;
          }
          v266 = (void *)v183[3];
          if ( v266 )
          {
            v267 = GetProcessHeap();
            HeapFree(v267, 0, v266);
            v183[3] = 0LL;
          }
          v268 = (void *)v183[5];
          if ( v268 )
          {
            v269 = GetProcessHeap();
            HeapFree(v269, 0, v268);
            v183[5] = 0LL;
          }
          v270 = GetProcessHeap();
          HeapFree(v270, 0, v183);
        }
      }
      else
      {
        v184 = -1073741811;
      }
      v16 = v184 | 0x10000000;
      v1656 = v16;
      if ( v16 < 0 )
        goto LABEL_359;
      v271 = (const void **)v1769;
      LODWORD(dwBytes) = 4;
      v272 = sub_1800A9610(4u, *(_DWORD *)v1769, (unsigned int *)&dwBytes);
      if ( v272 < 0
        || (v272 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v272 < 0)
        || (v272 = sub_1800A9610(dwBytes, *((_DWORD *)v271 + 4), (unsigned int *)&dwBytes), v272 < 0)
        || (v272 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v272 < 0) )
      {
        v273 = v1672;
      }
      else
      {
        v272 = sub_1800A9610(dwBytes, *((_DWORD *)v271 + 8), (unsigned int *)&dwBytes);
        v273 = v1672;
        if ( v272 >= 0 )
          v273 = dwBytes;
        v1672 = v273;
      }
      if ( v272 >= 0 )
      {
        v274 = v273;
        v275 = GetProcessHeap();
        v276 = HeapAlloc(v275, 8u, v274);
        if ( v276 )
        {
          *v276 = *(_DWORD *)v271;
          v1653 = v276;
          v272 = sub_1800A95F0((unsigned __int64)v276, 4LL, (unsigned __int64 *)&v1653);
          if ( v272 >= 0 )
          {
            memcpy(v1653, v271[1], *(unsigned int *)v271);
            v272 = sub_1800A95F0((unsigned __int64)v1653, *(unsigned int *)v271, (unsigned __int64 *)&v1653);
            if ( v272 >= 0 )
            {
              v277 = v1653;
              *(_DWORD *)v1653 = *((_DWORD *)v271 + 4);
              v272 = sub_1800A95F0((unsigned __int64)v277, 4LL, (unsigned __int64 *)&v1653);
              if ( v272 >= 0 )
              {
                memcpy(v1653, v271[3], *((unsigned int *)v271 + 4));
                v272 = sub_1800A95F0((unsigned __int64)v1653, *((unsigned int *)v271 + 4), (unsigned __int64 *)&v1653);
                if ( v272 >= 0 )
                {
                  v278 = v1653;
                  *(_DWORD *)v1653 = *((_DWORD *)v271 + 8);
                  v272 = sub_1800A95F0((unsigned __int64)v278, 4LL, (unsigned __int64 *)&v1653);
                  if ( v272 >= 0 )
                  {
                    memcpy(v1653, v271[5], *((unsigned int *)v271 + 8));
                    v272 = sub_1800A95F0(
                             (unsigned __int64)v1653,
                             *((unsigned int *)v271 + 8),
                             (unsigned __int64 *)&v1653);
                    if ( v272 >= 0 )
                    {
                      v1641 = (SIZE_T)v276;
                      v276 = 0LL;
                      LODWORD(v1640) = v1672;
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
      v16 = v272 | 0x10000000;
      v1656 = v16;
      if ( v16 < 0 )
        goto LABEL_359;
      v1786 = 0LL;
      v1673 = 0;
      v1787 = 0LL;
      v1674 = 0;
      v1675 = 8;
      v280 = sub_1800A9610(8u, (int)v1639, &v1675);
      v16 = v280 | 0x10000000;
      v1656 = v280 | 0x10000000;
      if ( v280 >= 0 )
      {
        v282 = (v1675 + 7) & 0xFFFFFFF8;
        if ( v282 >= v1675 )
        {
          v1677 = (v1675 + 7) & 0xFFFFFFF8;
          v283 = sub_1800A9610(v282, v281, &v1677);
          v284 = v1676;
          v16 = v283;
          if ( v283 >= 0 )
            v284 = v1677;
          v1676 = v284;
        }
        else
        {
          v16 = -1073741675;
        }
        v1656 = v16;
        if ( v16 < 0 )
          goto LABEL_409;
        if ( *(_QWORD *)&Size[1] && v1855 > 1 )
        {
          v285 = *(unsigned int **)&Size[1];
          v1653 = *(void **)&Size[1];
          do
          {
            v286 = *v285;
            v16 = sub_1800A95F0((unsigned __int64)v285, 4LL, (unsigned __int64 *)&v1653);
            v1656 = v16;
            if ( v16 < 0 )
              goto LABEL_389;
            v16 = sub_1800A95F0((unsigned __int64)v1653, v286, (unsigned __int64 *)&v1653);
            v1656 = v16;
            if ( v16 < 0 )
              goto LABEL_389;
            v285 = (unsigned int *)v1653;
          }
          while ( v287 == -1 );
          v16 = sub_1800A95F0((unsigned __int64)v1653, 4LL, (unsigned __int64 *)&v1653);
          v1656 = v16;
          if ( v16 >= 0 )
          {
            v289 = v1653;
            v1673 = v288;
            if ( !v288 )
              v289 = 0LL;
            v1786 = v289;
            if ( v1855 > 2 )
            {
              v290 = *(unsigned int **)&Size[1];
              v1653 = *(void **)&Size[1];
              do
              {
                v291 = *v290;
                v1656 = sub_1800A95F0((unsigned __int64)v290, 4LL, (unsigned __int64 *)&v1653);
                v16 = v1656;
                if ( v1656 < 0 )
                  goto LABEL_389;
                v1656 = sub_1800A95F0((unsigned __int64)v1653, v291, (unsigned __int64 *)&v1653);
                v16 = v1656;
                if ( v1656 < 0 )
                  goto LABEL_389;
                v290 = (unsigned int *)v1653;
              }
              while ( (unsigned int)(v292 + 1) < 2 );
              v1656 = sub_1800A95F0((unsigned __int64)v1653, 4LL, (unsigned __int64 *)&v1653);
              v16 = v1656;
              if ( v1656 >= 0 )
              {
                v295 = v1653;
                v1674 = v294;
                if ( !v294 )
                  v295 = 0LL;
                v1787 = v295;
                LODWORD(dwBytes) = 4;
                v1656 = sub_1800A9610(4u, v293, (unsigned int *)&dwBytes);
                v16 = v1656;
                if ( v1656 < 0
                  || (v1656 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v16 = v1656, v1656 < 0)
                  || (v1656 = sub_1800A9610(dwBytes, v296, (unsigned int *)&dwBytes), v16 = v1656, v1656 < 0)
                  || (v1656 = sub_1800A9610(dwBytes, 4, (unsigned int *)&dwBytes), v16 = v1656, v1656 < 0) )
                {
                  v298 = v1678;
                }
                else
                {
                  v16 = sub_1800A9610(dwBytes, v297, (unsigned int *)&dwBytes);
                  v1656 = v16;
                  v298 = v1678;
                  if ( v16 >= 0 )
                    v298 = dwBytes;
                  v1678 = v298;
                }
                if ( v16 >= 0 )
                {
                  if ( v298 > 0x400000 )
                  {
                    v16 = -2147418113;
LABEL_358:
                    v1656 = v16;
LABEL_359:
                    v173 = v1644;
                    goto LABEL_360;
                  }
                  LODWORD(v1670) = v298;
                }
              }
            }
            else
            {
              v16 = -1073741811;
              v1656 = -1073741811;
            }
          }
        }
        else
        {
          v16 = -1073741811;
          v1656 = -1073741811;
        }
      }
LABEL_389:
      if ( v16 < 0 )
      {
LABEL_409:
        v173 = v1644;
        goto LABEL_360;
      }
      v323 = v1670;
      v324 = GetProcessHeap();
      v325 = (unsigned int *)HeapAlloc(v324, 8u, v323);
      if ( v325 )
      {
        v326 = v325;
        v1643 = (SIZE_T)v325;
        v16 = 0x10000000;
      }
      else
      {
        v16 = -805306345;
        v326 = 0LL;
      }
      v1656 = v16;
      if ( v16 < 0 )
      {
LABEL_546:
        v173 = 0LL;
        goto LABEL_360;
      }
      if ( !v1641 || !v326 )
      {
        v16 = -2147024809;
        v173 = 0LL;
        v1656 = -2147024809;
        goto LABEL_360;
      }
      v1867[0] = v1641;
      v1868 = v1640;
      v1869 = v1670;
      v1867[1] = v326;
      v1870 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v330 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v1867);
        v328 = v1670;
        v16 = v330 | 0x10000000;
        if ( v330 >= 0 )
          v328 = v1869;
        LODWORD(v1670) = v328;
      }
      else
      {
        v1656 = GetLastError();
        v16 = v1656;
        v327 = v1656 < 0;
        if ( v1656 > 0 )
        {
          v16 = (unsigned __int16)v1656 | 0x80070000;
          v1656 = v16;
          v327 = v16 < 0;
        }
        v328 = v1670;
        if ( v327 )
        {
LABEL_407:
          if ( v16 == -805306333 )
          {
            v16 = -2147024774;
            v1656 = -2147024774;
            goto LABEL_409;
          }
          if ( v16 >= 0 )
          {
            v1653 = 0LL;
            if ( v328 < 4 )
            {
              v331 = -1073741762;
LABEL_468:
              v173 = 0LL;
              goto LABEL_469;
            }
            v332 = *v326;
            v333 = v326 + 1;
            if ( v326 + 1 < v326 )
            {
              v331 = -1073741675;
              goto LABEL_468;
            }
            if ( v328 - 4 < (unsigned int)v332 )
              goto LABEL_415;
            v334 = (unsigned int *)((char *)v333 + v332);
            k = (char *)v333 + v332;
            if ( (unsigned int *)((char *)v333 + v332) >= v333 && (unsigned int)v332 < 0xFFFFFFFC )
            {
              if ( v328 - ((_DWORD)v332 + 4) < 4 )
                goto LABEL_415;
              v335 = *v334;
              v336 = v334 + 1;
              if ( v334 + 1 >= v334 )
              {
                v337 = v332 + 8;
                if ( (int)v332 + 8 >= (unsigned int)(v332 + 4) )
                {
                  if ( v328 - v337 < (unsigned int)v335 )
                    goto LABEL_415;
                  v338 = (unsigned int *)((char *)v336 + v335);
                  if ( (unsigned int *)((char *)v336 + v335) >= v336 )
                  {
                    v339 = v337 + v335;
                    if ( v337 + (unsigned int)v335 >= v337 )
                    {
                      if ( v328 - v339 < 4 )
                        goto LABEL_415;
                      v340 = *v338;
                      Src = v338 + 1;
                      if ( v338 + 1 >= v338 )
                      {
                        v341 = v339 + 4;
                        if ( v339 + 4 >= v339 )
                        {
                          if ( v328 - v341 < (unsigned int)v340 )
                            goto LABEL_415;
                          if ( v341 + (unsigned int)v340 >= v341 )
                          {
                            if ( v328 == v341 + (_DWORD)v340 && (unsigned int)(v340 + v335 + v332) + 12LL == v328 )
                            {
                              v342 = GetProcessHeap();
                              v343 = HeapAlloc(v342, 8u, 0x30uLL);
                              if ( !v343 )
                              {
                                v331 = -1073741801;
LABEL_456:
                                v173 = v1653;
                                v359 = 0LL;
                                if ( v331 < 0 )
                                {
                                  v359 = v1653;
                                  v173 = 0LL;
                                }
                                v1644 = v173;
                                if ( v359 )
                                {
                                  v360 = (void *)v359[1];
                                  if ( v360 )
                                  {
                                    v361 = GetProcessHeap();
                                    HeapFree(v361, 0, v360);
                                    v359[1] = 0LL;
                                  }
                                  v362 = (void *)v359[3];
                                  if ( v362 )
                                  {
                                    v363 = GetProcessHeap();
                                    HeapFree(v363, 0, v362);
                                    v359[3] = 0LL;
                                  }
                                  v364 = (void *)v359[5];
                                  if ( v364 )
                                  {
                                    v365 = GetProcessHeap();
                                    HeapFree(v365, 0, v364);
                                    v359[5] = 0LL;
                                  }
                                  v366 = GetProcessHeap();
                                  HeapFree(v366, 0, v359);
                                  v1644 = v173;
                                }
LABEL_469:
                                v16 = v331 | 0x10000000;
                                v1656 = v16;
                                if ( v16 < 0 )
                                  goto LABEL_360;
                                v1789 = 0LL;
                                v1653 = 0LL;
                                v367 = 0;
                                if ( !v173 || (v1886 = (LPVOID)*((_QWORD *)v173 + 1)) == 0LL )
                                {
                                  v16 = -805306355;
                                  v1656 = -805306355;
                                  goto LABEL_360;
                                }
                                if ( !*v173 )
                                {
                                  v16 = -805306355;
                                  v1656 = -805306355;
                                  goto LABEL_360;
                                }
                                v368 = (unsigned int)*v173 - 8LL;
                                k = (LPVOID)v368;
                                v369 = sub_180053D1C(v368);
                                Src = v369;
                                if ( v369 )
                                {
                                  v370 = (unsigned __int8 *)v1886;
                                  v371 = 0;
                                  v1888 = (LPVOID)0x7F1137FAB69605ELL;
                                  v372 = v369;
                                  LODWORD(v1648) = 0;
                                  v373 = v368 & 7;
                                  if ( (v368 & 7) != 0 )
                                  {
                                    LODWORD(v1638) = 0;
                                    v374 = 0;
                                    v375 = 56;
                                    v376 = 0;
                                    do
                                    {
                                      v377 = *v370++;
                                      if ( v374 >= 4 )
                                      {
                                        v378 = (v377 << v375) | v1638;
                                        LODWORD(v1638) = v378;
                                      }
                                      else
                                      {
                                        v378 = v1638;
                                        v376 |= v377 << (v375 - 32);
                                      }
                                      ++v374;
                                      v375 -= 8;
                                    }
                                    while ( v374 < (int)v373 );
                                    LODWORD(v1648) = v376;
                                    LODWORD(v1639) = 0;
                                    v379 = v376 ^ 0x92F65A5;
                                    v380 = v378 ^ 0x699A899C;
                                    v381 = v376 ^ 0x92F65A5;
                                    v382 = v378 ^ 0x699A899C;
                                    if ( (v368 & 7) != 0 )
                                    {
                                      v383 = (int)v1639;
                                      do
                                      {
                                        v1639 = v372 + 1;
                                        if ( v383 >= 4 )
                                        {
                                          v382 = __ROL4__(v382, 8);
                                          v384 = v382;
                                        }
                                        else
                                        {
                                          v381 = __ROL4__(v381, 8);
                                          v384 = v381;
                                        }
                                        *v372 = v384;
                                        ++v383;
                                        v372 = v1639;
                                      }
                                      while ( v383 < (int)v373 );
                                    }
                                    if ( v373 <= 4 )
                                    {
                                      v385 = 0;
                                      if ( v373 < 4 )
                                        v379 = v379 >> (8 * (4 - v373)) << (8 * (4 - v373));
                                    }
                                    else
                                    {
                                      v385 = v380 >> (8 * (8 - v373)) << (8 * (8 - v373));
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(v1638) = -1;
                                    v385 = 0;
                                    v379 = 0;
                                  }
                                  v1654 = (void *)(v368 >> 3);
                                  if ( v368 >> 3 )
                                  {
                                    v386 = v372 + 7;
                                    v387 = (char *)v1654;
                                    v388 = v370 + 2;
                                    v389 = v1638;
                                    v390 = v1648;
                                    v391 = HIDWORD(v1888) ^ 0xAB69605E;
                                    v392 = HIDWORD(v1888);
                                    LODWORD(v1640) = WORD1(v1888);
                                    v1656 = 24670;
                                    LODWORD(v1639) = WORD2(v1888);
                                    do
                                    {
                                      v393 = *(v388 - 1) | (*(v388 - 2) << 8);
                                      v394 = v388[2] << 8;
                                      v395 = *v388;
                                      v388 += 8;
                                      v396 = *(v388 - 7) | ((v395 | (v393 << 8)) << 8);
                                      v397 = v396 ^ v379;
                                      v398 = *(v388 - 3) | ((*(v388 - 4) | ((*(v388 - 5) | v394) << 8)) << 8);
                                      v399 = v391 ^ v397 ^ v398 ^ v385;
                                      v400 = (__ROL4__(v399, 10) + (_DWORD)v1639 * __ROL4__(v399 + 1419157410, 5)) ^ v397;
                                      v401 = (WORD1(v1888) * __ROR4__(v400 + v392, 9) - __ROL4__(v400, 2)) ^ v399;
                                      v402 = (v1656 * (v401 - (_DWORD)v1639) - (v401 >> 13)) ^ v400;
                                      v403 = (HIWORD(v1888) * __ROL4__(WORD1(v1888) ^ v402, 6) - __ROL4__(v402, 2)) ^ v401;
                                      v404 = (v392 - (v403 ^ 0xAB69605E)) ^ v402;
                                      v405 = (v1640 * ((unsigned int)v1639 ^ v404)) ^ __ROR4__(v404, 6) ^ v403;
                                      v406 = (__ROL4__(v405, 2) + v1656 * __ROR4__(v405 + v392, 15)) ^ v404;
                                      v407 = (HIWORD(v1888) * __ROR4__(v406 + 1419157410, 14) - __ROL4__(v406, 8)) ^ v405;
                                      v408 = __ROR4__(v407, 10) ^ ((_DWORD)v1639 * __ROR4__(v407 ^ 0xAB69605E, 12)) ^ v406;
                                      v409 = (v408 >> 10) ^ (WORD1(v1888) * (HIWORD(v1888) ^ v408)) ^ v407;
                                      v410 = (HIWORD(v1888) * (v1656 + __ROR4__(~v409, 5))) ^ v408;
                                      v411 = (v410 - HIWORD(v1888)) ^ 0xAB69605E ^ v409;
                                      v412 = ((v411 >> 2) + (_DWORD)v1639 * __ROL4__(HIWORD(v1888) ^ v411, 2)) ^ v410;
                                      v413 = (__ROL4__(v412, 7) + WORD1(v1888) * __ROR4__(v412 - v392, 6)) ^ v411;
                                      v414 = (v1656 * ((unsigned int)v1639 ^ v413) + __ROR4__(v413, 9)) ^ v412;
                                      v415 = (__ROL4__(v414, 7) + HIWORD(v1888) * __ROL4__(WORD1(v1888) ^ v414, 5)) ^ v413;
                                      v416 = v392 ^ v415 ^ 0xAB69605E ^ v414;
                                      v417 = ((_DWORD)v1639 * (__ROR4__(v416, 3) - WORD1(v1888))) ^ v415;
                                      v418 = (v1656 * __ROR4__(v417 - v392, 1) - __ROR4__(v417, 6)) ^ v416;
                                      v419 = (__ROL4__(v418, 14) + HIWORD(v1888) * __ROL4__(v418 - 1419157410, 3)) ^ v417;
                                      v420 = ((_DWORD)v1639 * __ROL4__(v419 - 1419157410, 15) - __ROR4__(v419, 14)) ^ v418;
                                      v421 = (v420 >> 3) ^ (WORD1(v1888) * (v1656 ^ v420)) ^ v419;
                                      v422 = v389 ^ v421;
                                      v389 = v398;
                                      v423 = v390 ^ __ROL4__(v421, 2) ^ (v1656 * __ROL4__(v392 ^ v421, 4));
                                      v390 = v396;
                                      v424 = v423 ^ v420;
                                      *(v386 - 4) = v424;
                                      *v386 = v422;
                                      v386 += 8;
                                      v425 = __ROR4__(v424, 8);
                                      *(v386 - 13) = v425;
                                      v426 = __ROR4__(v422, 8);
                                      *(v386 - 9) = v426;
                                      v427 = __ROR4__(v425, 8);
                                      *(v386 - 14) = v427;
                                      v428 = __ROR4__(v426, 8);
                                      *(v386 - 10) = v428;
                                      v429 = __ROR4__(v427, 8);
                                      v430 = __ROR4__(v428, 8);
                                      *(v386 - 15) = v429;
                                      *(v386 - 11) = v430;
                                      v385 = __ROR4__(v430, 8);
                                      v379 = __ROR4__(v429, 8);
                                      --v387;
                                    }
                                    while ( v387 );
                                    v371 = 0;
                                    v367 = (unsigned int)v1653;
                                    v17 = -2147024882;
                                    v368 = (SIZE_T)k;
                                    v369 = Src;
                                  }
                                  for ( jj = 0LL; jj < v368; ++jj )
                                    v371 ^= *((_BYTE *)v369 + jj);
                                  if ( v371 == *(_QWORD *)((char *)v1886 + v368) )
                                  {
                                    v1789 = v369;
                                    v432 = v369;
                                    v367 = v368;
                                    v369 = 0LL;
                                    v433 = 0;
                                  }
                                  else
                                  {
                                    v432 = v1789;
                                    v433 = -1073425151;
                                  }
                                  if ( v369 )
                                  {
                                    sub_18005EB70(v369);
                                    v432 = v1789;
                                  }
                                  if ( v433 >= 0 )
                                  {
                                    v1659 = v432;
                                    v16 = 0x10000000;
                                    v432 = 0LL;
                                    v1789 = 0LL;
                                    HIDWORD(v1670) = v367;
                                    goto LABEL_508;
                                  }
                                }
                                else
                                {
                                  v432 = v1789;
                                }
                                v367 = HIDWORD(v1670);
                                v16 = -805306367;
LABEL_508:
                                v1656 = v16;
                                if ( v432 )
                                {
                                  v434 = GetProcessHeap();
                                  HeapFree(v434, 0, v432);
                                  v367 = HIDWORD(v1670);
                                  v1789 = 0LL;
                                }
                                if ( v16 < 0 )
                                  goto LABEL_359;
                                LODWORD(dwBytes) = 0;
                                v1654 = v1659;
                                if ( v367 >= 4 )
                                {
                                  LODWORD(v1638) = *(_DWORD *)v1659;
                                  v436 = sub_1800A95F0((unsigned __int64)v1659, 4LL, (unsigned __int64 *)&v1654);
                                  if ( v436 < 0 )
                                    goto LABEL_545;
                                  v436 = sub_1800A9610(0, v435, (unsigned int *)&dwBytes);
                                  if ( v436 < 0 )
                                    goto LABEL_545;
                                  if ( v367 - (unsigned int)dwBytes >= v437 )
                                  {
                                    v436 = sub_1800A95F0((unsigned __int64)v1654, v437, (unsigned __int64 *)&v1654);
                                    if ( v436 < 0 )
                                      goto LABEL_545;
                                    v436 = sub_1800A9610(dwBytes, v438, (unsigned int *)&dwBytes);
                                    if ( v436 < 0 )
                                      goto LABEL_545;
                                    if ( v367 - (unsigned int)dwBytes >= v439 )
                                    {
                                      v436 = sub_1800A9610(dwBytes, v439, (unsigned int *)&dwBytes);
                                      if ( v436 < 0 )
                                        goto LABEL_545;
                                      v442 = v1654;
                                      v443 = (unsigned int)v441;
                                      if ( v440 + (unsigned __int64)v367 >= (unsigned __int64)v1654 + v441
                                        && (unsigned __int64)v367 + v440 - (_QWORD)v1654 - v441 < 8 )
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v444 = 0LL;
                                        v436 = 0;
                                        if ( !v1654 )
                                          goto LABEL_534;
                                        v436 = sub_1800A95F0(
                                                 (unsigned __int64)v1654,
                                                 (unsigned int)v441,
                                                 (unsigned __int64 *)&v1654);
                                        if ( v436 >= 0 )
                                        {
                                          v446 = v1654;
                                          if ( v442 < v1654 )
                                          {
                                            do
                                            {
                                              v436 = sub_1800A95F0(
                                                       (unsigned __int64)v445,
                                                       4LL,
                                                       (unsigned __int64 *)&v1654);
                                              if ( v436 < 0 )
                                                goto LABEL_545;
                                              if ( (unsigned __int64)v1654 > v448 )
                                                goto LABEL_537;
                                              v449 = sub_1800A9610(4u, *v447, (unsigned int *)&v1639);
                                              v436 = v449;
                                              if ( v449 >= 0 )
                                                v451 = (unsigned int)v1639;
                                              v1679 = v451;
                                              if ( v449 < 0 )
                                                goto LABEL_545;
                                              v436 = sub_1800A95F0(v450, v451, (unsigned __int64 *)&v1653);
                                              if ( v436 < 0 )
                                                goto LABEL_545;
                                              v445 = v1653;
                                              if ( v1653 > v446 )
                                                goto LABEL_537;
                                              LODWORD(dwBytes) = dwBytes + 1;
                                            }
                                            while ( v1653 < v446 );
                                            LODWORD(v441) = v443;
                                          }
                                          if ( v445 == v446 )
                                          {
LABEL_534:
                                            if ( (_DWORD)v441 )
                                            {
                                              v452 = GetProcessHeap();
                                              v444 = HeapAlloc(v452, 8u, v443);
                                              if ( !v444 )
                                              {
                                                v436 = -1073741801;
                                                goto LABEL_542;
                                              }
                                              v436 = 0;
                                            }
                                            if ( v442 )
                                              memcpy(v444, v442, v443);
                                            LODWORD(v1857[0]) = dwBytes;
                                            v1857[1] = v444;
LABEL_542:
                                            if ( v436 < 0 || (_DWORD)v1638 == LODWORD(v1857[0]) )
                                              goto LABEL_545;
                                            goto LABEL_544;
                                          }
LABEL_537:
                                          v436 = -1073741811;
                                        }
LABEL_545:
                                        v16 = v436 | 0x10000000;
                                        goto LABEL_358;
                                      }
                                    }
                                  }
                                }
LABEL_544:
                                v436 = -1073741762;
                                goto LABEL_545;
                              }
                              if ( v1643 == -4LL )
                              {
                                *(_DWORD *)v343 = 0;
                                v343[1] = 0LL;
                              }
                              else
                              {
                                *(_DWORD *)v343 = v332;
                                v344 = GetProcessHeap();
                                v345 = HeapAlloc(v344, 8u, v332);
                                if ( !v345 )
                                {
LABEL_436:
                                  v331 = -1073741801;
                                  goto LABEL_448;
                                }
                                v343[1] = v345;
                                memcpy(v345, (const void *)(v1643 + 4), v332);
                              }
                              v346 = (char *)k + 4;
                              if ( k == (LPVOID)-4LL )
                              {
                                *((_DWORD *)v343 + 4) = 0;
                                v343[3] = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v343 + 4) = v335;
                                v347 = GetProcessHeap();
                                v348 = HeapAlloc(v347, 8u, v335);
                                if ( !v348 )
                                  goto LABEL_436;
                                v343[3] = v348;
                                memcpy(v348, v346, v335);
                              }
                              v349 = Src;
                              if ( Src )
                              {
                                *((_DWORD *)v343 + 8) = v340;
                                v350 = GetProcessHeap();
                                v351 = HeapAlloc(v350, 8u, v340);
                                if ( !v351 )
                                  goto LABEL_436;
                                v343[5] = v351;
                                memcpy(v351, v349, v340);
                              }
                              else
                              {
                                *((_DWORD *)v343 + 8) = 0;
                                v343[5] = 0LL;
                              }
                              v1653 = v343;
                              v343 = 0LL;
                              v331 = 0;
LABEL_448:
                              if ( v343 )
                              {
                                v352 = (void *)v343[1];
                                if ( v352 )
                                {
                                  v353 = GetProcessHeap();
                                  HeapFree(v353, 0, v352);
                                  v343[1] = 0LL;
                                }
                                v354 = (void *)v343[3];
                                if ( v354 )
                                {
                                  v355 = GetProcessHeap();
                                  HeapFree(v355, 0, v354);
                                  v343[3] = 0LL;
                                }
                                v356 = (void *)v343[5];
                                if ( v356 )
                                {
                                  v357 = GetProcessHeap();
                                  HeapFree(v357, 0, v356);
                                  v343[5] = 0LL;
                                }
                                v358 = GetProcessHeap();
                                HeapFree(v358, 0, v343);
                              }
                              goto LABEL_456;
                            }
LABEL_415:
                            v331 = -1073741762;
LABEL_416:
                            v173 = v1644;
                            goto LABEL_469;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v331 = -1073741675;
            goto LABEL_416;
          }
          goto LABEL_546;
        }
        v16 = -2147467259;
      }
      v1656 = v16;
      goto LABEL_407;
    }
    v124 = 0;
    v125 = *(int **)&Size[1];
    dwBytes = *(_QWORD *)&Size[1];
    if ( v1855 )
    {
      do
      {
        v126 = sub_1800A9610(4u, *v125, (unsigned int *)&v1639);
        v1656 = v126;
        v16 = v126;
        if ( v126 >= 0 )
          v128 = (unsigned int)v1639;
        v1665 = v128;
        if ( v126 < 0 )
          goto LABEL_51;
        v1656 = sub_1800A95F0(v127, v128, &dwBytes);
        v16 = v1656;
        if ( v1656 < 0 )
          goto LABEL_51;
        v125 = (int *)dwBytes;
      }
      while ( ++v124 < v1855 );
    }
    v1656 = sub_1800A95F0((unsigned __int64)v125, 4LL, (unsigned __int64 *)&v1655);
    v16 = v1656;
    if ( v1656 >= 0 )
    {
      if ( (unsigned __int64)v129 + v130 + 4 <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      {
        v131 = v1655;
        *v129 = v130;
        memcpy(v131, L"feclient-EfsEnabled", (unsigned int)v130);
        ++v1855;
        goto LABEL_168;
      }
      v16 = -1073741789;
      goto LABEL_167;
    }
LABEL_51:
    v19 = v21;
    goto LABEL_52;
  }
  return 0LL;
}
