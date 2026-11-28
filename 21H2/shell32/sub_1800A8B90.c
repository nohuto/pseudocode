/*
 * XREFs of sub_1800A8B90 @ 0x1800A8B90
 * Callers:
 *     sub_1800A8A10 @ 0x1800A8A10 (sub_1800A8A10.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     sub_18005A728 @ 0x18005A728 (sub_18005A728.c)
 *     sub_1800A9458 @ 0x1800A9458 (sub_1800A9458.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800A9610 @ 0x1800A9610 (sub_1800A9610.c)
 *     sub_1800A9630 @ 0x1800A9630 (sub_1800A9630.c)
 *     sub_1800A968C @ 0x1800A968C (sub_1800A968C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052EA5C @ 0x18052EA5C (sub_18052EA5C.c)
 */

UINT __fastcall sub_1800A8B90(HDC hdc, __int64 a2, void *a3)
{
  __int64 v4; // rdi
  HDC v5; // r15
  HMODULE Library; // rax
  FARPROC WldpCheckRetailConfiguration; // rax
  COLORREF v8; // edx
  HGDIOBJ v9; // r14
  __int64 v10; // r12
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  LSTATUS ValueW; // eax
  bool v17; // sf
  tagSIZE cx; // rbx
  LONG cy; // ecx
  int v20; // r13d
  LSTATUS v21; // eax
  bool v22; // sf
  LONG v23; // esi
  LONG v24; // edi
  LONG v25; // ebx
  bool v26; // r8
  UINT v27; // edx
  __int64 v28; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD Layout; // eax
  LONG v32; // edi
  __int64 v33; // rbx
  LONG v34; // esi
  DWORD v35; // eax
  LONG v36; // edi
  __int64 v37; // rbx
  LONG v38; // esi
  LONG v39; // edi
  __int64 v40; // rbx
  LONG v41; // esi
  LONG v42; // edi
  __int64 v43; // rbx
  LONG v44; // esi
  DWORD v45; // eax
  LSTATUS v46; // eax
  bool v47; // sf
  const WCHAR *NtSystemRoot; // rax
  __int64 v50; // r8
  int v51; // r13d
  void *v52; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v54; // rdx
  __int64 v55; // rdx
  _OWORD *v56; // rax
  HANDLE v57; // rax
  _QWORD *v58; // rax
  int v59; // eax
  unsigned int v60; // r10d
  int v61; // eax
  int v62; // eax
  unsigned int v63; // r10d
  int v64; // eax
  int v65; // eax
  unsigned int v66; // r10d
  int v67; // eax
  unsigned int v68; // r11d
  int v69; // eax
  unsigned int v70; // r10d
  int v71; // eax
  int v72; // eax
  unsigned int v73; // r10d
  int v74; // eax
  int v75; // eax
  unsigned int v76; // r10d
  int v77; // eax
  int v78; // eax
  unsigned int v79; // r10d
  int v80; // eax
  unsigned int v81; // r14d
  HANDLE v82; // rax
  void *v83; // rax
  int v84; // r14d
  _DWORD *v85; // r9
  _DWORD *v86; // rax
  unsigned int v87; // eax
  int v88; // eax
  unsigned int v89; // r10d
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r11d
  _DWORD *v94; // r9
  _OWORD *v95; // rcx
  _OWORD *v96; // rax
  unsigned int v97; // eax
  int v98; // eax
  unsigned int v99; // r11d
  unsigned int v100; // r10d
  unsigned int *v101; // r9
  int v102; // eax
  __int64 v103; // r9
  unsigned int v104; // r11d
  _DWORD *v105; // r9
  _QWORD *v106; // rcx
  _QWORD *v107; // rax
  unsigned int v108; // eax
  int v109; // eax
  unsigned int *v110; // r9
  int v111; // eax
  __int64 v112; // r9
  unsigned int v113; // r11d
  unsigned int v114; // r10d
  _DWORD *v115; // r9
  int v116; // r11d
  _QWORD *v117; // rax
  __int64 v118; // r9
  unsigned int v119; // r10d
  __int64 v120; // r14
  unsigned int v121; // eax
  int v122; // eax
  unsigned int *v123; // r9
  int v124; // eax
  __int64 v125; // r9
  unsigned int v126; // r11d
  _DWORD *v127; // r9
  void *v128; // rcx
  unsigned int v129; // eax
  int v130; // eax
  unsigned int v131; // r10d
  unsigned int *v132; // r9
  int v133; // eax
  __int64 v134; // r9
  unsigned int v135; // r11d
  _DWORD *v136; // r9
  _DWORD *v137; // rax
  unsigned int v138; // eax
  unsigned int *v139; // r9
  int v140; // eax
  __int64 v141; // r9
  unsigned int v142; // r11d
  unsigned int v143; // r10d
  _DWORD *v144; // r9
  _DWORD *v145; // rax
  int v146; // eax
  __int64 v147; // rcx
  unsigned int v148; // r11d
  int v149; // eax
  unsigned int v150; // r11d
  unsigned int v151; // r9d
  int v152; // eax
  unsigned int v153; // r9d
  int v154; // eax
  unsigned int v155; // r9d
  int v156; // eax
  unsigned int v157; // r9d
  int v158; // eax
  unsigned int v159; // r9d
  int v160; // eax
  int v161; // r11d
  int v162; // edx
  _DWORD *v163; // r9
  unsigned int v164; // ecx
  unsigned int v165; // r14d
  HANDLE v166; // rax
  __int64 v167; // r9
  _DWORD *v168; // r14
  __int64 v169; // r9
  void *v170; // rcx
  _DWORD *v171; // rax
  HANDLE v172; // rax
  int v173; // edx
  unsigned __int64 v174; // r14
  char *v175; // rax
  char *v176; // rdx
  unsigned __int8 *v177; // r8
  int v178; // r11d
  unsigned __int64 v179; // rcx
  __m128i v180; // xmm1
  __m128i v181; // xmm2
  __m128i v182; // xmm0
  __m128i v183; // xmm0
  __m128i v184; // xmm1
  __m128i v185; // xmm1
  __m128i v186; // xmm1
  __m128i v187; // xmm1
  char *v188; // rcx
  unsigned int v189; // r9d
  int v190; // r10d
  unsigned int v191; // eax
  int v192; // r10d
  char v193; // r9
  int v194; // edx
  int v195; // ecx
  unsigned int v196; // r10d
  int v197; // r11d
  unsigned int v198; // ecx
  unsigned int v199; // edx
  _BYTE *v200; // rsi
  char v201; // di
  unsigned __int64 v202; // r11
  char *v203; // r14
  int v204; // esi
  unsigned __int8 *v205; // r12
  int v206; // r13d
  int v207; // ebx
  int v208; // r15d
  int v209; // eax
  int v210; // r8d
  int v211; // edx
  int v212; // r8d
  int v213; // edx
  int v214; // r10d
  int v215; // r9d
  int v216; // r10d
  int v217; // r9d
  int v218; // r10d
  unsigned int v219; // r9d
  int v220; // r10d
  int v221; // r9d
  int v222; // r10d
  int v223; // r9d
  int v224; // r10d
  int v225; // r9d
  unsigned int v226; // r10d
  unsigned int v227; // r9d
  int v228; // r10d
  int v229; // r9d
  int v230; // r10d
  int v231; // r9d
  int v232; // r10d
  int v233; // r9d
  int v234; // r10d
  int v235; // r9d
  unsigned int v236; // r10d
  int v237; // r9d
  int v238; // r10d
  int v239; // r9d
  int v240; // r10d
  unsigned int v241; // r10d
  int v242; // r9d
  int v243; // r10d
  int v244; // r9d
  int v245; // r10d
  int v246; // r9d
  int v247; // r10d
  HANDLE v248; // rax
  _DWORD *v249; // r14
  HANDLE v250; // rax
  void *v251; // rax
  void *v252; // rdx
  size_t v253; // r8
  HANDLE v254; // rax
  _OWORD *v255; // rax
  HANDLE v256; // rax
  _QWORD *v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  int v267; // edx
  unsigned int v268; // ecx
  unsigned int v269; // r11d
  __int64 v270; // r9
  __int64 v271; // r9
  unsigned int v272; // eax
  unsigned int v273; // r14d
  HANDLE v274; // rax
  _DWORD *v275; // rax
  void *v276; // r9
  const void **v277; // r9
  __int64 v278; // r9
  void *v279; // rcx
  __int64 v280; // r9
  __int64 v281; // r9
  void *v282; // rcx
  __int64 v283; // r9
  SIZE_T v284; // r8
  HANDLE v285; // rax
  unsigned int v286; // r14d
  int v287; // eax
  unsigned int v288; // r10d
  unsigned int v289; // r11d
  __int64 v290; // rcx
  __int64 v291; // r9
  int v292; // eax
  unsigned int *v293; // rcx
  unsigned int v294; // r10d
  int v295; // r11d
  unsigned int v296; // r11d
  void *v297; // rax
  void *v298; // rcx
  unsigned int v299; // r11d
  int v300; // r10d
  int v301; // r11d
  void *v302; // rax
  unsigned int v303; // ecx
  unsigned int v304; // r10d
  unsigned int v305; // eax
  SIZE_T *v306; // rcx
  _DWORD *v307; // rax
  unsigned int v308; // r14d
  HANDLE v309; // rax
  unsigned int *v310; // rax
  unsigned int *v311; // r14
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v313; // eax
  unsigned int v314; // r8d
  signed int v315; // eax
  int v316; // edx
  SIZE_T v317; // r9
  unsigned int *v318; // rcx
  unsigned int *v319; // r11
  __int64 v320; // rcx
  unsigned int *v321; // rdx
  unsigned int v322; // r11d
  unsigned int *v323; // r10
  unsigned int v324; // r14d
  unsigned int v325; // edx
  unsigned int v326; // r10d
  HANDLE v327; // rax
  _DWORD *v328; // r14
  HANDLE v329; // rax
  void *v330; // rax
  size_t v331; // r8
  char *v332; // rdx
  SIZE_T v333; // rax
  HANDLE v334; // rax
  void *v335; // rax
  size_t v336; // r8
  const void *v337; // rdx
  SIZE_T v338; // rax
  HANDLE v339; // rax
  void *v340; // rax
  size_t v341; // r8
  void *v342; // rdx
  HANDLE v343; // rax
  HANDLE v344; // rax
  HANDLE v345; // rax
  HANDLE v346; // rax
  HANDLE v347; // rax
  HANDLE v348; // rax
  HANDLE v349; // rax
  HANDLE v350; // rax
  __int64 v351; // rax
  unsigned __int64 v352; // r14
  void *v353; // rax
  _BYTE *v354; // r9
  _BYTE *v355; // rcx
  unsigned __int8 *v356; // r8
  unsigned int v357; // edx
  int v358; // r11d
  int v359; // r10d
  char v360; // r9
  int v361; // eax
  int v362; // ecx
  unsigned int v363; // r10d
  unsigned int v364; // r11d
  int v365; // eax
  unsigned int v366; // ecx
  int v367; // edi
  char v368; // si
  unsigned int v369; // r11d
  int v370; // r15d
  _BYTE *v371; // r12
  char *v372; // rdi
  unsigned __int8 *v373; // rcx
  int v374; // r13d
  int v375; // r14d
  int v376; // ebx
  unsigned int v377; // r10d
  int v378; // r8d
  int v379; // eax
  int v380; // r8d
  unsigned int v381; // edx
  int v382; // r10d
  unsigned int v383; // edx
  int v384; // r10d
  int v385; // edx
  unsigned int v386; // r10d
  int v387; // edx
  int v388; // r10d
  int v389; // edx
  unsigned int v390; // r10d
  int v391; // edx
  int v392; // r10d
  unsigned int v393; // r11d
  int v394; // r10d
  int v395; // r11d
  int v396; // r10d
  int v397; // r11d
  unsigned int v398; // r10d
  int v399; // r11d
  int v400; // r10d
  int v401; // r11d
  unsigned int v402; // r10d
  int v403; // ecx
  int v404; // r11d
  int v405; // ecx
  int v406; // r10d
  int v407; // r10d
  int v408; // r11d
  int v409; // r10d
  int v410; // r11d
  int v411; // r10d
  int v412; // r11d
  unsigned __int64 v413; // rax
  __m128i v414; // xmm1
  __m128i v415; // xmm2
  __m128i v416; // xmm0
  __m128i v417; // xmm0
  __m128i v418; // xmm1
  __m128i v419; // xmm1
  __m128i v420; // xmm1
  __m128i v421; // xmm1
  unsigned __int8 v422; // dl
  HANDLE v423; // rax
  void *v424; // r14
  HANDLE v425; // rax
  int v426; // edx
  unsigned int v427; // r10d
  unsigned int v428; // r9d
  SIZE_T v429; // r9
  unsigned int v430; // r11d
  size_t v431; // r10
  __int64 v432; // rdx
  void *v433; // r14
  void *v434; // rax
  int v435; // ecx
  LPVOID v436; // r9
  LPVOID v437; // r11
  unsigned int *v438; // r9
  unsigned __int64 v439; // r11
  int v440; // eax
  __int64 v441; // r9
  unsigned int v442; // r10d
  HANDLE v443; // rax
  void *v444; // r14
  HANDLE v445; // rax
  LPVOID v446; // r14
  HANDLE v447; // rax
  HANDLE v448; // rax
  HANDLE v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  void *v452; // r14
  HANDLE v453; // rax
  void *v454; // r14
  HANDLE v455; // rax
  void *v456; // r14
  HANDLE v457; // rax
  void *v458; // r14
  HANDLE v459; // rax
  void *v460; // r14
  HANDLE v461; // rax
  HANDLE v462; // rax
  int v463; // r9d
  int *v464; // rax
  int v465; // eax
  void *v466; // rcx
  __int64 v467; // r9
  __int64 v468; // r9
  unsigned int v469; // r10d
  int v470; // r9d
  int v471; // r9d
  _QWORD *v472; // rax
  void *v473; // rcx
  __int64 v474; // r9
  __int64 v475; // r9
  unsigned int v476; // r10d
  int v477; // r9d
  int v478; // r9d
  _DWORD *v479; // rax
  void *v480; // rcx
  __int64 v481; // r9
  __int64 v482; // r9
  unsigned int v483; // r10d
  int v484; // r9d
  int v485; // r10d
  void *v486; // r11
  unsigned int *v487; // rcx
  __int64 v488; // r9
  unsigned int v489; // r14d
  __int64 v490; // r9
  int v491; // r9d
  int v492; // r9d
  unsigned int *v493; // rax
  unsigned int v494; // r14d
  unsigned int *v495; // rcx
  __int64 v496; // r9
  __int64 v497; // r9
  unsigned int v498; // r10d
  const void *v499; // r11
  int v500; // r9d
  int v501; // r9d
  _DWORD *v502; // rax
  int v503; // ecx
  HANDLE v504; // rax
  void *v505; // rax
  HANDLE v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  _OWORD *v510; // rax
  _OWORD *v511; // rcx
  HANDLE v512; // rax
  _QWORD *v513; // rax
  unsigned int v514; // r11d
  unsigned int v515; // r14d
  HANDLE v516; // rax
  void *v517; // rax
  _DWORD *v518; // r9
  _DWORD *v519; // rax
  int v520; // r11d
  unsigned int *v521; // r9
  __int64 v522; // r9
  int v523; // r10d
  unsigned int v524; // r11d
  _DWORD *v525; // r9
  _OWORD *v526; // rcx
  _OWORD *v527; // rax
  __int64 v528; // r9
  unsigned int v529; // r11d
  unsigned int *v530; // r10
  __int64 v531; // r9
  __int64 v532; // r10
  int v533; // r11d
  _DWORD *v534; // r10
  _QWORD *v535; // rcx
  _QWORD *v536; // rax
  __int64 v537; // r9
  unsigned int *v538; // r10
  __int64 v539; // r9
  __int64 v540; // r10
  int v541; // r11d
  _DWORD *v542; // r10
  _QWORD *v543; // rax
  __int64 v544; // rcx
  unsigned int v545; // r11d
  unsigned int v546; // r9d
  unsigned int v547; // r9d
  unsigned __int64 v548; // r10
  int v549; // r14d
  unsigned int v550; // ecx
  unsigned int v551; // r14d
  HANDLE v552; // rax
  void *v553; // r9
  __int64 v554; // r9
  void *v555; // rcx
  __int64 v556; // r9
  HANDLE v557; // rax
  int v558; // r14d
  int v559; // r14d
  SIZE_T v560; // r14
  void *v561; // rax
  _BYTE *v562; // rdx
  unsigned __int64 v563; // rcx
  unsigned __int8 *v564; // r8
  __m128i v565; // xmm1
  __m128i v566; // xmm2
  __m128i v567; // xmm0
  __m128i v568; // xmm0
  __m128i v569; // xmm1
  __m128i v570; // xmm1
  __m128i v571; // xmm1
  __m128i v572; // xmm1
  _BYTE *v573; // r11
  unsigned int v574; // r9d
  int v575; // r10d
  unsigned int v576; // eax
  int v577; // r10d
  char v578; // r9
  unsigned int v579; // esi
  int v580; // edx
  int v581; // ecx
  unsigned int v582; // r10d
  unsigned int v583; // ecx
  unsigned int v584; // edx
  int v585; // esi
  char v586; // di
  int v587; // ecx
  char *v588; // rsi
  int v589; // r13d
  unsigned int v590; // r14d
  int v591; // r15d
  int v592; // r12d
  unsigned int v593; // ebx
  unsigned __int8 *v594; // r11
  int v595; // r8d
  int v596; // edx
  int v597; // r10d
  int v598; // r9d
  int v599; // r10d
  int v600; // r9d
  int v601; // r10d
  unsigned int v602; // r9d
  int v603; // r10d
  int v604; // r9d
  int v605; // r10d
  int v606; // r9d
  int v607; // r10d
  int v608; // r9d
  unsigned int v609; // r10d
  unsigned int v610; // r9d
  int v611; // r10d
  int v612; // r9d
  int v613; // r10d
  int v614; // r9d
  int v615; // r10d
  int v616; // r9d
  int v617; // r10d
  int v618; // r9d
  unsigned int v619; // ecx
  int v620; // r10d
  _BYTE *v621; // rax
  int v622; // r9d
  int v623; // r10d
  int v624; // r9d
  int v625; // r10d
  int v626; // r9d
  int v627; // r10d
  int v628; // r9d
  int v629; // r10d
  int v630; // r9d
  int v631; // r10d
  unsigned int v632; // r14d
  HANDLE v633; // rax
  _DWORD *v634; // rax
  SIZE_T v635; // rdi
  HANDLE v636; // rax
  void *v637; // rax
  void *v638; // rdx
  HANDLE v639; // rax
  _OWORD *v640; // rax
  HANDLE v641; // rax
  _QWORD *v642; // rax
  void *v643; // r14
  HANDLE v644; // rax
  void *v645; // r14
  HANDLE v646; // rax
  void *v647; // r14
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  HANDLE v651; // rax
  HANDLE v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  unsigned int v655; // ecx
  unsigned int v656; // r11d
  int v657; // r14d
  __int64 v658; // r9
  __int64 v659; // r9
  unsigned int v660; // eax
  unsigned int v661; // edi
  HANDLE v662; // rax
  _DWORD *v663; // rax
  SIZE_T v664; // rcx
  void *v665; // r9
  const void **v666; // r9
  __int64 v667; // r9
  LPVOID v668; // rcx
  __int64 v669; // r9
  __int64 v670; // r9
  LPVOID v671; // rcx
  __int64 v672; // r9
  HANDLE v673; // rax
  unsigned int v674; // edi
  int v675; // eax
  unsigned int v676; // r11d
  __int64 v677; // rcx
  __int64 v678; // r9
  int v679; // eax
  _DWORD *v680; // rcx
  int v681; // r11d
  int v682; // r11d
  void *v683; // rax
  _DWORD *v684; // rcx
  int v685; // r11d
  unsigned int v686; // r11d
  void *v687; // rax
  unsigned int v688; // ecx
  unsigned int v689; // r10d
  unsigned int v690; // eax
  _DWORD *v691; // r9
  unsigned int v692; // edi
  HANDLE v693; // rax
  void *v694; // rax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v696; // eax
  unsigned int v697; // edx
  signed int LastError; // eax
  int v699; // r14d
  unsigned int *v700; // rcx
  SIZE_T v701; // r8
  char *v702; // rcx
  unsigned int *v703; // r10
  SIZE_T v704; // r14
  unsigned int *v705; // rcx
  unsigned int v706; // r10d
  unsigned int *v707; // r9
  unsigned int v708; // r11d
  unsigned int v709; // ecx
  unsigned int v710; // r9d
  HANDLE v711; // rax
  SIZE_T *v712; // rdi
  HANDLE v713; // rax
  void *v714; // rax
  size_t v715; // r8
  char *v716; // rdx
  HANDLE v717; // rax
  void *v718; // rax
  char *v719; // rdx
  const void *v720; // r14
  SIZE_T v721; // rax
  HANDLE v722; // rax
  void *v723; // rax
  size_t v724; // r8
  void *v725; // r14
  HANDLE v726; // rax
  void *v727; // r14
  HANDLE v728; // rax
  void *v729; // r14
  HANDLE v730; // rax
  HANDLE v731; // rax
  HANDLE v732; // rax
  HANDLE v733; // rax
  HANDLE v734; // rax
  HANDLE v735; // rax
  __int64 v736; // rax
  unsigned __int64 v737; // rdi
  void *v738; // rax
  int v739; // ecx
  _BYTE *v740; // r14
  unsigned __int8 *v741; // r8
  _BYTE *v742; // r11
  unsigned int v743; // edx
  unsigned int v744; // r10d
  int v745; // r9d
  char v746; // si
  int v747; // eax
  int v748; // ecx
  unsigned int v749; // r9d
  unsigned int v750; // r10d
  int v751; // eax
  unsigned int v752; // ecx
  int v753; // esi
  char v754; // r15
  unsigned int v755; // r10d
  _BYTE *v756; // rbx
  int v757; // r11d
  unsigned int v758; // r13d
  unsigned int v759; // r14d
  SIZE_T v760; // rdi
  int v761; // r12d
  unsigned __int8 *v762; // rcx
  unsigned int v763; // r15d
  int v764; // r8d
  int v765; // r9d
  int v766; // edx
  int v767; // eax
  int v768; // edx
  unsigned int v769; // r10d
  int v770; // r9d
  unsigned int v771; // r10d
  int v772; // r9d
  int v773; // r10d
  unsigned int v774; // r9d
  int v775; // r10d
  int v776; // r9d
  int v777; // r10d
  unsigned int v778; // r9d
  int v779; // r10d
  int v780; // r9d
  unsigned int v781; // r10d
  int v782; // r9d
  int v783; // r10d
  int v784; // r9d
  int v785; // r10d
  int v786; // r9d
  int v787; // r10d
  int v788; // r9d
  int v789; // r10d
  unsigned int v790; // r9d
  int v791; // ecx
  int v792; // r10d
  int v793; // ecx
  int v794; // r9d
  int v795; // r9d
  int v796; // r10d
  int v797; // r9d
  int v798; // r10d
  int v799; // r9d
  int v800; // r10d
  unsigned __int64 v801; // rax
  __m128i v802; // xmm1
  __m128i v803; // xmm2
  __m128i v804; // xmm0
  __m128i v805; // xmm0
  __m128i v806; // xmm1
  __m128i v807; // xmm1
  __m128i v808; // xmm1
  __m128i v809; // xmm1
  HANDLE v810; // rax
  void *v811; // rdi
  HANDLE v812; // rax
  int v813; // r14d
  unsigned int v814; // r9d
  unsigned int v815; // r10d
  int v816; // eax
  SIZE_T v817; // r10
  unsigned int v818; // r11d
  __int64 v819; // rdx
  SIZE_T v820; // rsi
  void *v821; // rdi
  unsigned int v822; // ecx
  void *v823; // rax
  LPVOID v824; // r9
  SIZE_T v825; // r11
  unsigned int *v826; // r9
  SIZE_T v827; // r11
  int v828; // eax
  __int64 v829; // r9
  unsigned int v830; // r10d
  bool v831; // zf
  HANDLE v832; // rax
  void *v833; // rdi
  HANDLE v834; // rax
  _QWORD *v835; // rdi
  void *v836; // rsi
  HANDLE v837; // rax
  void *v838; // rsi
  HANDLE v839; // rax
  void *v840; // rsi
  HANDLE v841; // rax
  HANDLE v842; // rax
  HANDLE v843; // rax
  HANDLE v844; // rax
  _QWORD *v845; // rsi
  void *v846; // rdi
  HANDLE v847; // rax
  void *v848; // rdi
  HANDLE v849; // rax
  void *v850; // rdi
  HANDLE v851; // rax
  HANDLE v852; // rax
  HANDLE v853; // rax
  unsigned int *v854; // rdi
  unsigned int v855; // r9d
  int v856; // r10d
  int *v857; // rax
  __int64 v858; // r9
  __int64 v859; // r9
  int v860; // r9d
  int v861; // r9d
  _QWORD *v862; // rax
  void *v863; // rdi
  HANDLE v864; // rax
  void *v865; // rdi
  HANDLE v866; // rax
  void *v867; // rdi
  HANDLE v868; // rax
  void *v869; // rdi
  HANDLE v870; // rax
  unsigned int v871; // esi
  DWORD v872; // eax
  DWORD v873; // eax
  const WCHAR *v874; // rax
  SIZE_T dwBytes; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v876; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v877; // [rsp+4Ch] [rbp-B4h] BYREF
  LPVOID v878; // [rsp+50h] [rbp-B0h]
  unsigned int v879; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v880; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v881; // [rsp+68h] [rbp-98h] BYREF
  void *v882; // [rsp+70h] [rbp-90h] BYREF
  HGDIOBJ v883; // [rsp+78h] [rbp-88h]
  LPVOID lpMem; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v885; // [rsp+88h] [rbp-78h]
  size_t Size; // [rsp+90h] [rbp-70h] BYREF
  void *Src; // [rsp+98h] [rbp-68h]
  LPVOID v888; // [rsp+A0h] [rbp-60h]
  SIZE_T v889; // [rsp+A8h] [rbp-58h] BYREF
  int v890; // [rsp+B0h] [rbp-50h]
  unsigned int v891; // [rsp+B4h] [rbp-4Ch]
  SIZE_T v892; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v893; // [rsp+C0h] [rbp-40h] BYREF
  size_t v894; // [rsp+C8h] [rbp-38h] BYREF
  void *v895; // [rsp+D0h] [rbp-30h]
  SIZE_T v896; // [rsp+D8h] [rbp-28h] BYREF
  void *v897; // [rsp+E0h] [rbp-20h] BYREF
  void *v898; // [rsp+E8h] [rbp-18h] BYREF
  int v899; // [rsp+F0h] [rbp-10h]
  unsigned int v900; // [rsp+F4h] [rbp-Ch]
  unsigned int v901; // [rsp+F8h] [rbp-8h]
  int v902; // [rsp+FCh] [rbp-4h]
  SIZE_T v903; // [rsp+100h] [rbp+0h]
  tagSIZE v904; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v905; // [rsp+110h] [rbp+10h]
  LPVOID v906; // [rsp+118h] [rbp+18h]
  int v907; // [rsp+120h] [rbp+20h]
  unsigned int v908; // [rsp+124h] [rbp+24h]
  LPVOID v909; // [rsp+128h] [rbp+28h]
  unsigned int v910; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v911; // [rsp+134h] [rbp+34h] BYREF
  void *v912; // [rsp+138h] [rbp+38h] BYREF
  LPVOID v913; // [rsp+140h] [rbp+40h] BYREF
  __int128 v914; // [rsp+148h] [rbp+48h]
  int v915; // [rsp+158h] [rbp+58h]
  int v916; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v917; // [rsp+160h] [rbp+60h]
  unsigned int v918; // [rsp+164h] [rbp+64h]
  unsigned int v919; // [rsp+168h] [rbp+68h]
  int v920; // [rsp+16Ch] [rbp+6Ch]
  int v921; // [rsp+170h] [rbp+70h]
  unsigned int v922; // [rsp+174h] [rbp+74h]
  int v923; // [rsp+178h] [rbp+78h]
  unsigned int v924; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v925; // [rsp+180h] [rbp+80h]
  unsigned int v926; // [rsp+184h] [rbp+84h]
  unsigned int v927; // [rsp+188h] [rbp+88h]
  int v928; // [rsp+190h] [rbp+90h]
  unsigned int v929; // [rsp+198h] [rbp+98h]
  unsigned int v930; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v931; // [rsp+1A0h] [rbp+A0h]
  unsigned int v932; // [rsp+1A4h] [rbp+A4h]
  unsigned int v933; // [rsp+1A8h] [rbp+A8h]
  unsigned int v934; // [rsp+1ACh] [rbp+ACh] BYREF
  COLORREF color; // [rsp+1B0h] [rbp+B0h]
  unsigned int v936; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v937; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v938; // [rsp+1BCh] [rbp+BCh] BYREF
  unsigned int v939; // [rsp+1C0h] [rbp+C0h]
  unsigned int v940; // [rsp+1C4h] [rbp+C4h]
  int v941; // [rsp+1C8h] [rbp+C8h]
  LPVOID v942; // [rsp+1D0h] [rbp+D0h]
  LPVOID v943; // [rsp+1D8h] [rbp+D8h]
  LPVOID v944[2]; // [rsp+1E0h] [rbp+E0h]
  int v945; // [rsp+1F0h] [rbp+F0h]
  int v946; // [rsp+1F4h] [rbp+F4h]
  int v947; // [rsp+1F8h] [rbp+F8h]
  int v948; // [rsp+1FCh] [rbp+FCh]
  unsigned int v949; // [rsp+200h] [rbp+100h]
  int v950; // [rsp+204h] [rbp+104h]
  unsigned int v951; // [rsp+208h] [rbp+108h]
  int v952; // [rsp+210h] [rbp+110h]
  unsigned int v953; // [rsp+218h] [rbp+118h]
  unsigned int v954; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v955; // [rsp+220h] [rbp+120h]
  int v956; // [rsp+224h] [rbp+124h]
  unsigned int v957; // [rsp+228h] [rbp+128h]
  int mode; // [rsp+22Ch] [rbp+12Ch]
  UINT align; // [rsp+230h] [rbp+130h]
  SIZE_T v960; // [rsp+238h] [rbp+138h]
  void *v961; // [rsp+240h] [rbp+140h]
  int *v962; // [rsp+248h] [rbp+148h] BYREF
  __int64 v963; // [rsp+250h] [rbp+150h]
  int v964; // [rsp+258h] [rbp+158h]
  int v965; // [rsp+260h] [rbp+160h]
  unsigned int v966; // [rsp+268h] [rbp+168h]
  unsigned int v967; // [rsp+26Ch] [rbp+16Ch]
  int v968; // [rsp+270h] [rbp+170h]
  unsigned __int64 v969; // [rsp+278h] [rbp+178h]
  LPVOID v970; // [rsp+280h] [rbp+180h]
  void *v971; // [rsp+288h] [rbp+188h]
  LPVOID v972; // [rsp+290h] [rbp+190h]
  HMODULE hModule; // [rsp+298h] [rbp+198h] BYREF
  int *v974; // [rsp+2A0h] [rbp+1A0h]
  _QWORD *v975; // [rsp+2A8h] [rbp+1A8h]
  _DWORD *v976; // [rsp+2B0h] [rbp+1B0h]
  void *v977; // [rsp+2B8h] [rbp+1B8h]
  unsigned int *v978; // [rsp+2C0h] [rbp+1C0h]
  int v979; // [rsp+2C8h] [rbp+1C8h]
  void *v980; // [rsp+2D0h] [rbp+1D0h]
  int v981; // [rsp+2D8h] [rbp+1D8h]
  void *v982; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v983; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v984; // [rsp+2ECh] [rbp+1ECh]
  unsigned int v985; // [rsp+2F0h] [rbp+1F0h]
  int v986; // [rsp+2F4h] [rbp+1F4h]
  unsigned __int64 v987; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int64 v988; // [rsp+300h] [rbp+200h]
  unsigned __int64 v989; // [rsp+308h] [rbp+208h]
  _QWORD *v990; // [rsp+310h] [rbp+210h]
  _OWORD *v991; // [rsp+318h] [rbp+218h]
  __int64 v992; // [rsp+320h] [rbp+220h]
  _OWORD *v993; // [rsp+328h] [rbp+228h]
  _QWORD *v994; // [rsp+330h] [rbp+230h]
  unsigned __int64 v995; // [rsp+338h] [rbp+238h]
  unsigned __int64 v996; // [rsp+340h] [rbp+240h]
  _DWORD *v997; // [rsp+348h] [rbp+248h]
  void *v998; // [rsp+350h] [rbp+250h]
  void *v999; // [rsp+358h] [rbp+258h]
  HMODULE phModule; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v1001[2]; // [rsp+368h] [rbp+268h] BYREF
  unsigned int v1002; // [rsp+378h] [rbp+278h]
  unsigned int v1003; // [rsp+37Ch] [rbp+27Ch]
  int v1004; // [rsp+380h] [rbp+280h]
  _QWORD v1005[2]; // [rsp+388h] [rbp+288h] BYREF
  unsigned int v1006; // [rsp+398h] [rbp+298h]
  unsigned int v1007; // [rsp+39Ch] [rbp+29Ch]
  int v1008; // [rsp+3A0h] [rbp+2A0h]
  __int64 v1009; // [rsp+3A8h] [rbp+2A8h]
  _OWORD *v1010; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1011; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v1012; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v1013; // [rsp+3C8h] [rbp+2C8h]
  unsigned __int64 v1014; // [rsp+3D0h] [rbp+2D0h]
  __int64 v1015; // [rsp+3D8h] [rbp+2D8h]
  _OWORD *v1016; // [rsp+3E0h] [rbp+2E0h]
  __int64 v1017; // [rsp+3E8h] [rbp+2E8h]
  unsigned __int64 v1018; // [rsp+3F0h] [rbp+2F0h]
  int *v1019; // [rsp+3F8h] [rbp+2F8h]
  __int64 *v1020; // [rsp+400h] [rbp+300h]
  __int64 v1021; // [rsp+408h] [rbp+308h]
  SIZE_T v1022; // [rsp+410h] [rbp+310h]
  _QWORD *v1023; // [rsp+418h] [rbp+318h]
  void *v1024; // [rsp+420h] [rbp+320h] BYREF
  void *v1025; // [rsp+428h] [rbp+328h] BYREF
  RECT rect; // [rsp+430h] [rbp+330h] BYREF
  int v1027; // [rsp+440h] [rbp+340h] BYREF
  int pvData; // [rsp+444h] [rbp+344h] BYREF
  int v1029; // [rsp+448h] [rbp+348h]
  int v1030; // [rsp+44Ch] [rbp+34Ch] BYREF
  int v1031; // [rsp+450h] [rbp+350h] BYREF
  tagSIZE v1032; // [rsp+458h] [rbp+358h] BYREF
  tagSIZE v1033; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v1034; // [rsp+468h] [rbp+368h] BYREF
  tagSIZE v1035; // [rsp+470h] [rbp+370h] BYREF
  tagSIZE v1036; // [rsp+478h] [rbp+378h] BYREF
  tagSIZE psizl; // [rsp+480h] [rbp+380h] BYREF
  DWORD pcbData; // [rsp+488h] [rbp+388h] BYREF
  DWORD v1039; // [rsp+48Ch] [rbp+38Ch] BYREF
  DWORD v1040; // [rsp+490h] [rbp+390h] BYREF
  int SystemInformation; // [rsp+498h] [rbp+398h] BYREF
  int v1042; // [rsp+49Ch] [rbp+39Ch]
  ULONG ReturnLength; // [rsp+4A0h] [rbp+3A0h] BYREF
  char v1044[4]; // [rsp+4A4h] [rbp+3A4h] BYREF
  char v1045[8]; // [rsp+4A8h] [rbp+3A8h] BYREF
  WCHAR Buffer[64]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String[128]; // [rsp+530h] [rbp+430h] BYREF
  WCHAR v1048[128]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR v1049[128]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v1050[400]; // [rsp+830h] [rbp+730h] BYREF

  v963 = a2;
  v4 = a2;
  v912 = hdc;
  v5 = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(v5, 1);
  Buffer[0] = 0;
  SystemInformation = 8;
  if ( ::NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
    && ((v1042 & 2) != 0 || (v1042 & 0x80u) != 0) )
  {
    LoadStringW(hInstance, 0x8140u, Buffer, 64);
  }
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String) )
    String[0] = 0;
  sub_1800A968C(v1050);
  sub_1800A9458(v1049);
  Library = qword_1807026C8;
  v1048[0] = 0;
  v1031 = 1;
  if ( (qword_1807026C8 || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (qword_1807026C8 = Library) != 0LL))
    && (WldpCheckRetailConfiguration = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, char *, char *))WldpCheckRetailConfiguration)(5LL, &v1031, v1045, v1044);
  }
  else
  {
    GetLastError();
  }
  if ( v1031 != 1 )
    LoadStringW(hInstance, 0x815Du, v1048, 128);
  if ( GetSysColor(1) == 0xFFFFFF )
    v8 = 0;
  else
    v8 = 0xFFFFFF;
  v883 = 0LL;
  v9 = 0LL;
  color = SetTextColor(v5, v8);
  if ( a3 )
  {
    v9 = SelectObject(v5, a3);
    v883 = v9;
  }
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( Buffer[v11] );
  GetTextExtentPoint32W(v5, Buffer, v11, &psizl);
  v12 = -1LL;
  do
    ++v12;
  while ( String[v12] );
  GetTextExtentPoint32W(v5, String, v12, &v1036);
  v13 = -1LL;
  do
    ++v13;
  while ( v1050[v13] );
  GetTextExtentPoint32W(v5, v1050, v13, &v1033);
  v14 = -1LL;
  do
    ++v14;
  while ( v1049[v14] );
  GetTextExtentPoint32W(v5, v1049, v14, &v1034);
  v15 = -1LL;
  do
    ++v15;
  while ( v1048[v15] );
  GetTextExtentPoint32W(v5, v1048, v15, &v1035);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v17 = ValueW < 0;
  if ( ValueW > 0 )
    v17 = 1;
  if ( v17 )
  {
    pvData = 0;
LABEL_29:
    v1032 = 0LL;
    goto LABEL_30;
  }
  if ( !pvData )
    goto LABEL_29;
  NtSystemRoot = RtlGetNtSystemRoot();
  v50 = -1LL;
  do
    ++v50;
  while ( NtSystemRoot[v50] );
  GetTextExtentPoint32W(v5, NtSystemRoot, v50, &v1032);
LABEL_30:
  cx = v1036;
  if ( psizl.cx >= v1036.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v904 = cx;
  if ( cx.cx < v1033.cx )
  {
    cx.cx = v1033.cx;
    v904 = (tagSIZE)(unsigned int)v1033.cx;
  }
  if ( cx.cx < v1034.cx )
  {
    cx.cx = v1034.cx;
    v904 = (tagSIZE)(unsigned int)v1034.cx;
  }
  if ( cx.cx < v1035.cx )
  {
    cx.cx = v1035.cx;
    v904 = (tagSIZE)(unsigned int)v1035.cx;
  }
  v51 = v1034.cy + psizl.cy + v1035.cy;
  v915 = v51;
  v1029 = 0;
  v962 = 0LL;
  v902 = 0;
  v931 = 0;
  v898 = 0LL;
  v921 = 0;
  v930 = 0;
  v971 = LocalAlloc(0x40u, 4uLL);
  v52 = v971;
  sub_18005A728(&v898);
  if ( v52 )
  {
    v909 = 0LL;
    v889 = 0LL;
    Src = 0LL;
    v941 = 0;
    v907 = 0;
    v993 = &unk_180700BF0;
    v898 = v52;
    v914 = 0LL;
    ProcessHeap = GetProcessHeap();
    v892 = (SIZE_T)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v54 = (_OWORD *)v892;
    if ( !v892 )
    {
      LODWORD(v55) = -1073741801;
      LODWORD(dwBytes) = -1073741801;
      goto LABEL_718;
    }
    v56 = v993;
    v909 = (LPVOID)v892;
    *(_OWORD *)v892 = *v993;
    v54[1] = v56[1];
    v54[2] = v56[2];
    v54[3] = v56[3];
    v54[4] = v56[4];
    v54[5] = v56[5];
    v54[6] = v56[6];
    v54[7] = v56[7];
    v54[8] = v56[8];
    v54[9] = v56[9];
    v994 = &unk_180700B40;
    v57 = GetProcessHeap();
    v58 = HeapAlloc(v57, 8u, 8uLL);
    v903 = (SIZE_T)v58;
    if ( !v58 )
    {
      LODWORD(v55) = -1073741801;
      LODWORD(dwBytes) = -1073741801;
      goto LABEL_718;
    }
    v889 = (SIZE_T)v58;
    *v58 = *v994;
    v969 = __rdtsc();
    v59 = sub_1800A9610(4LL, 4LL, &v877);
    v60 = v905;
    LODWORD(v55) = v59;
    dwBytes = (unsigned int)v59;
    if ( v59 >= 0 )
      v60 = v877;
    v905 = v60;
    if ( v59 < 0 )
      goto LABEL_718;
    v61 = sub_1800A9610(0LL, v60, (char *)&dwBytes + 4);
    LODWORD(v55) = v61 | 0x10000000;
    LODWORD(dwBytes) = v61 | 0x10000000;
    if ( v61 < 0 )
      goto LABEL_718;
    v62 = sub_1800A9610(4LL, 160LL, &v877);
    LODWORD(dwBytes) = v62;
    LODWORD(v55) = v62;
    if ( v62 >= 0 )
      v63 = v877;
    v905 = v63;
    if ( v62 < 0 )
      goto LABEL_718;
    v64 = sub_1800A9610(HIDWORD(dwBytes), v63, (char *)&dwBytes + 4);
    LODWORD(v55) = v64 | 0x10000000;
    LODWORD(dwBytes) = v64 | 0x10000000;
    if ( v64 < 0 )
      goto LABEL_718;
    v65 = sub_1800A9610(4LL, 8LL, &v877);
    LODWORD(dwBytes) = v65;
    LODWORD(v55) = v65;
    if ( v65 >= 0 )
      v66 = v877;
    v905 = v66;
    if ( v65 < 0 )
      goto LABEL_718;
    v67 = sub_1800A9610(HIDWORD(dwBytes), v66, (char *)&dwBytes + 4);
    LODWORD(v55) = v67 | 0x10000000;
    LODWORD(dwBytes) = v67 | 0x10000000;
    if ( v67 < 0 )
      goto LABEL_718;
    v69 = sub_1800A9610(v68 - 4, v68, &v877);
    LODWORD(dwBytes) = v69;
    LODWORD(v55) = v69;
    if ( v69 >= 0 )
      v70 = v877;
    v905 = v70;
    if ( v69 < 0 )
      goto LABEL_718;
    v71 = sub_1800A9610(HIDWORD(dwBytes), v70, (char *)&dwBytes + 4);
    v55 = v71 | 0x10000000u;
    LODWORD(dwBytes) = v71 | 0x10000000;
    if ( v71 < 0 )
      goto LABEL_718;
    if ( (int)sub_1800A9630(L"shell32-license-ShowProductNameOnDesktop", v55, &v913) < 0 )
    {
      LODWORD(v55) = -1073741762;
      LODWORD(dwBytes) = -1073741762;
      goto LABEL_718;
    }
    v72 = sub_1800A9610(4LL, (unsigned int)(2 * ((_DWORD)v913 + 1)), &v877);
    LODWORD(dwBytes) = v72;
    LODWORD(v55) = v72;
    if ( v72 >= 0 )
      v73 = v877;
    v905 = v73;
    if ( v72 < 0 )
      goto LABEL_718;
    v74 = sub_1800A9610(HIDWORD(dwBytes), v73, (char *)&dwBytes + 4);
    LODWORD(v55) = v74 | 0x10000000;
    LODWORD(dwBytes) = v74 | 0x10000000;
    if ( v74 < 0 )
      goto LABEL_718;
    v75 = sub_1800A9610(4LL, 4LL, &v877);
    LODWORD(dwBytes) = v75;
    LODWORD(v55) = v75;
    if ( v75 >= 0 )
      v76 = v877;
    v905 = v76;
    if ( v75 < 0 )
      goto LABEL_718;
    v77 = sub_1800A9610(HIDWORD(dwBytes), v76, (char *)&dwBytes + 4);
    LODWORD(v55) = v77 | 0x10000000;
    LODWORD(dwBytes) = v77 | 0x10000000;
    if ( v77 < 0 )
      goto LABEL_718;
    v78 = sub_1800A9610(4LL, 4LL, &v877);
    LODWORD(dwBytes) = v78;
    LODWORD(v55) = v78;
    if ( v78 >= 0 )
      v79 = v877;
    v905 = v79;
    if ( v78 < 0
      || (v80 = sub_1800A9610(HIDWORD(dwBytes), v79, (char *)&dwBytes + 4),
          LODWORD(v55) = v80 | 0x10000000,
          LODWORD(dwBytes) = v80 | 0x10000000,
          v80 < 0) )
    {
LABEL_718:
      Size = 0LL;
      lpMem = Src;
      if ( Src )
      {
        v504 = GetProcessHeap();
        HeapFree(v504, 0, lpMem);
        LODWORD(v55) = dwBytes;
        Src = 0LL;
      }
      v505 = (void *)*((_QWORD *)&v914 + 1);
      *(_QWORD *)&v914 = 0LL;
      lpMem = (LPVOID)*((_QWORD *)&v914 + 1);
      if ( *((_QWORD *)&v914 + 1) )
      {
        v506 = GetProcessHeap();
        HeapFree(v506, 0, lpMem);
        LODWORD(v55) = dwBytes;
        v505 = 0LL;
        *((_QWORD *)&v914 + 1) = 0LL;
      }
      if ( v909 )
      {
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v909);
        LODWORD(v55) = dwBytes;
        v505 = 0LL;
      }
      if ( v889 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, (LPVOID)v889);
        LODWORD(v55) = dwBytes;
        v505 = 0LL;
      }
      if ( (int)v55 < 0 )
      {
        v4 = v963;
        goto LABEL_1140;
      }
      if ( !v921 )
      {
LABEL_1138:
        v871 = v931;
        v4 = v963;
        v984 = v930;
        v898 = 0LL;
        v962 = (int *)v971;
        goto LABEL_82;
      }
      v903 = (SIZE_T)v505;
      v913 = v505;
      v895 = v505;
      v991 = &unk_180700BF0;
      *(_OWORD *)v944 = 0LL;
      v509 = GetProcessHeap();
      v510 = HeapAlloc(v509, 8u, 0xA0uLL);
      lpMem = v510;
      if ( !v510 )
        goto LABEL_1130;
      v511 = v991;
      v903 = (SIZE_T)v510;
      *v510 = *v991;
      v510[1] = v511[1];
      v510[2] = v511[2];
      v510[3] = v511[3];
      v510[4] = v511[4];
      v510[5] = v511[5];
      v510[6] = v511[6];
      v510[7] = v511[7];
      v510[8] = v511[8];
      v510[9] = v511[9];
      v990 = &unk_180700B40;
      v512 = GetProcessHeap();
      v513 = HeapAlloc(v512, 8u, 8uLL);
      v909 = v513;
      if ( !v513
        || (v913 = v513, *v513 = *v990, v989 = __rdtsc(), v876 = 0, (int)sub_1800A9610(4LL, 4LL, &v879) < 0)
        || (int)sub_1800A9610(0LL, v879, &v876) < 0
        || (int)sub_1800A9610(4LL, 160LL, &v879) < 0
        || (int)sub_1800A9610(v876, v879, &v876) < 0
        || (int)sub_1800A9610(4LL, 8LL, &v879) < 0
        || (int)sub_1800A9610(v876, v879, &v876) < 0
        || (int)sub_1800A9610(v514 - 4, v514, &v879) < 0
        || (v985 = v879, (int)sub_1800A9610(v876, v879, &v876) < 0) )
      {
LABEL_1130:
        v863 = v895;
        v894 = 0LL;
        if ( v895 )
        {
          v864 = GetProcessHeap();
          HeapFree(v864, 0, v863);
          v895 = 0LL;
        }
        v865 = v944[1];
        v944[0] = 0LL;
        if ( v944[1] )
        {
          v866 = GetProcessHeap();
          HeapFree(v866, 0, v865);
          v944[1] = 0LL;
        }
        v867 = (void *)v903;
        if ( v903 )
        {
          v868 = GetProcessHeap();
          HeapFree(v868, 0, v867);
        }
        v869 = v913;
        if ( v913 )
        {
          v870 = GetProcessHeap();
          HeapFree(v870, 0, v869);
        }
        goto LABEL_1138;
      }
      HIDWORD(v894) = v876;
      v515 = v876;
      v516 = GetProcessHeap();
      v517 = HeapAlloc(v516, 8u, v515);
      if ( !v517 )
        goto LABEL_1129;
      v895 = v517;
      LODWORD(v894) = 0;
      v952 = 4;
      if ( (int)sub_1800A95F0(v517, 4LL, &v897, v517) < 0 || v518 + 2 > (_DWORD *)((char *)v518 + HIDWORD(v894)) )
        goto LABEL_1129;
      v519 = v897;
      *v518 = 4;
      *v519 = v952;
      v520 = v894 + 1;
      LODWORD(v894) = v894 + 1;
      if ( v895 )
      {
        v521 = (unsigned int *)v895;
        v889 = (SIZE_T)v895;
        if ( v520 )
        {
          while ( (int)sub_1800A9610(4LL, *v521, &v879) >= 0 )
          {
            v953 = v879;
            if ( (int)sub_1800A95F0(v522, v879, &v889, v522) < 0 )
              break;
            v521 = (unsigned int *)v889;
            if ( v523 + 1 >= v524 )
              goto LABEL_749;
          }
          goto LABEL_1129;
        }
LABEL_749:
        if ( (int)sub_1800A95F0(v521, 4LL, &v897, v521) < 0 || v525 + 41 > (_DWORD *)((char *)v895 + HIDWORD(v894)) )
          goto LABEL_1129;
        v526 = lpMem;
        v527 = v897;
        *v525 = 160;
        *v527 = *v526;
        v527[1] = v526[1];
        v527[2] = v526[2];
        v527[3] = v526[3];
        v527[4] = v526[4];
        v527[5] = v526[5];
        v527[6] = v526[6];
        v527[7] = v526[7];
        v527[8] = v526[8];
        v527[9] = v526[9];
      }
      else
      {
        if ( (int)sub_1800A9610(4LL, 160LL, &v879) < 0 )
          goto LABEL_1129;
        v953 = v879;
        if ( (int)sub_1800A9610(HIDWORD(v894), v879, (char *)&v894 + 4) < 0 )
          goto LABEL_1129;
      }
      v528 = (unsigned int)(v894 + 1);
      LODWORD(v894) = v894 + 1;
      if ( v895 )
      {
        v530 = (unsigned int *)v895;
        v889 = (SIZE_T)v895;
        if ( (_DWORD)v528 )
        {
          while ( (int)sub_1800A9610(4LL, *v530, &v879) >= 0 )
          {
            v954 = v879;
            if ( (int)sub_1800A95F0(v532, v879, &v889, v531) < 0 )
              break;
            v530 = (unsigned int *)v889;
            if ( v533 + 1 >= (unsigned int)v528 )
              goto LABEL_760;
          }
          goto LABEL_1129;
        }
LABEL_760:
        if ( (int)sub_1800A95F0(v530, 4LL, &v897, v528) < 0 || v534 + 3 > (_DWORD *)((char *)v895 + HIDWORD(v894)) )
          goto LABEL_1129;
        v535 = v909;
        v529 = 8;
        v536 = v897;
        *v534 = 8;
        *v536 = *v535;
      }
      else
      {
        if ( (int)sub_1800A9610(4LL, 8LL, &v879) < 0 )
          goto LABEL_1129;
        v954 = v879;
        if ( (int)sub_1800A9610(HIDWORD(v894), v879, (char *)&v894 + 4) < 0 )
          goto LABEL_1129;
      }
      v537 = (unsigned int)(v894 + 1);
      LODWORD(v894) = v894 + 1;
      v988 = v989;
      if ( v895 )
      {
        v538 = (unsigned int *)v895;
        v889 = (SIZE_T)v895;
        if ( (_DWORD)v537 )
        {
          while ( (int)sub_1800A9610(4LL, *v538, &v879) >= 0 )
          {
            v955 = v879;
            if ( (int)sub_1800A95F0(v540, v879, &v889, v539) < 0 )
              break;
            v538 = (unsigned int *)v889;
            if ( v541 + 1 >= (unsigned int)v537 )
              goto LABEL_771;
          }
          goto LABEL_1129;
        }
LABEL_771:
        if ( (int)sub_1800A95F0(v538, 4LL, &v897, v537) < 0 || v542 + 3 > (_DWORD *)((char *)v895 + HIDWORD(v894)) )
          goto LABEL_1129;
        v543 = v897;
        *v542 = 8;
        *v543 = v988;
      }
      else
      {
        if ( (int)sub_1800A9610(4LL, v529, &v879) < 0 )
          goto LABEL_1129;
        v955 = v879;
        if ( (int)sub_1800A9610(HIDWORD(v894), v879, (char *)&v894 + 4) < 0 )
          goto LABEL_1129;
      }
      LODWORD(v894) = v894 + 1;
      if ( (int)sub_1800A9610(4LL, 4LL, &v879) >= 0 )
      {
        v893 = v879;
        if ( (int)sub_1800A9610(v544, v545, &v879) >= 0 )
        {
          v983 = v879;
          if ( (int)sub_1800A9610(v546, v879, &v893) >= 0 )
          {
            HIDWORD(dwBytes) = v893;
            v893 = 0;
            v882 = 0LL;
            v942 = 0LL;
            v1025 = 0LL;
            v877 = 0;
            v878 = 0LL;
            v901 = 0;
            v888 = 0LL;
            v885 = 0LL;
            v923 = 0;
            v987 = __rdtsc();
            v911 = 8;
            v549 = sub_1800A9610(8LL, HIDWORD(v894), &v911);
            if ( v549 < 0 )
              goto LABEL_787;
            v550 = (v911 + 7) & 0xFFFFFFF8;
            if ( v550 < v911 )
            {
              v549 = -1073741675;
              goto LABEL_787;
            }
            v911 = (v911 + 7) & 0xFFFFFFF8;
            v551 = v550;
            v552 = GetProcessHeap();
            v889 = (SIZE_T)HeapAlloc(v552, 8u, v551);
            v553 = (void *)v889;
            if ( v889 )
            {
              *(_DWORD *)v889 = v894;
              v898 = v553;
              v549 = sub_1800A95F0(v553, 4LL, &v898, v553);
              if ( v549 >= 0 )
              {
                v555 = v898;
                *(_DWORD *)v898 = HIDWORD(v894);
                v549 = sub_1800A95F0(v555, 4LL, &v898, v554);
                if ( v549 >= 0 )
                {
                  *(_QWORD *)(v911 + v556 - 8) = v987;
                  memcpy(v898, v895, HIDWORD(v894));
                  v548 = (unsigned __int64)v878;
                  v882 = (void *)v889;
                  v547 = v911;
                  goto LABEL_787;
                }
              }
              v557 = GetProcessHeap();
              HeapFree(v557, 0, (LPVOID)v889);
            }
            else
            {
              v549 = -1073741801;
            }
            v547 = v893;
            v548 = v893;
LABEL_787:
            v558 = v549 | 0x10000000;
            if ( v558 < 0 )
              goto LABEL_1082;
            v960 = 0LL;
            v889 = 0LL;
            if ( !v882 )
            {
              v559 = -1073741811;
              goto LABEL_848;
            }
            v560 = v547;
            v892 = v547;
            if ( v547 )
            {
              v896 = v547 + 8LL;
              v561 = sub_180053D1C(v896);
              v898 = v561;
              v562 = v561;
              if ( v561 )
              {
                LOBYTE(v561) = 0;
                v891 = (unsigned int)v561;
                v563 = 0LL;
                v564 = (unsigned __int8 *)v882;
                if ( v560 )
                {
                  if ( v560 >= 0x20 )
                  {
                    v565 = 0LL;
                    v566 = 0LL;
                    do
                    {
                      v565 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v882 + v563)), v565);
                      v567 = _mm_loadu_si128((const __m128i *)((char *)v882 + v563 + 16));
                      v563 += 32LL;
                      v568 = _mm_xor_si128(v567, v566);
                      v566 = v568;
                    }
                    while ( v563 < (v560 & 0xFFFFFFE0) );
                    v569 = _mm_xor_si128(v565, v568);
                    v570 = _mm_xor_si128(v569, _mm_srli_si128(v569, 8));
                    v571 = _mm_xor_si128(v570, _mm_srli_si128(v570, 4));
                    v572 = _mm_xor_si128(v571, _mm_srli_si128(v571, 2));
                    LODWORD(v561) = _mm_cvtsi128_si32(_mm_xor_si128(v572, _mm_srli_si128(v572, 1)));
                    v891 = (unsigned int)v561;
                  }
                  if ( v563 < v560 )
                  {
                    do
                      LOBYTE(v561) = *((_BYTE *)v882 + v563++) ^ (unsigned __int8)v561;
                    while ( v563 < v560 );
                    v891 = (unsigned int)v561;
                  }
                }
                v1024 = (void *)0xC81ECB17B1B54A58LL;
                v899 = 0;
                v881 = 0;
                v573 = v562;
                v574 = 0;
                v575 = -1;
                v576 = v560 & 7;
                if ( (v560 & 7) != 0 )
                {
                  v899 = 0;
                  v881 = 0;
                  v577 = 0;
                  v578 = 56;
                  v579 = 0;
                  do
                  {
                    v580 = *v564++;
                    if ( v577 >= 4 )
                    {
                      v581 = (v580 << v578) | v899;
                      v899 = v581;
                    }
                    else
                    {
                      v581 = v899;
                      v579 |= v580 << (v578 - 32);
                    }
                    ++v577;
                    v578 -= 8;
                  }
                  while ( v577 < (int)v576 );
                  v881 = v579;
                  v879 = 0;
                  v582 = v581 ^ 0x42F6B18D;
                  v574 = v579 ^ 0xB17A307A;
                  v583 = v579 ^ 0xB17A307A;
                  v584 = v582;
                  if ( (v560 & 7) != 0 )
                  {
                    v585 = v879;
                    do
                    {
                      lpMem = v573 + 1;
                      if ( v585 >= 4 )
                      {
                        v584 = __ROL4__(v584, 8);
                        v586 = v584;
                      }
                      else
                      {
                        v583 = __ROL4__(v583, 8);
                        v586 = v583;
                      }
                      *v573 = v586;
                      ++v585;
                      v573 = lpMem;
                    }
                    while ( v585 < (int)v576 );
                  }
                  if ( v576 <= 4 )
                  {
                    v575 = 0;
                    if ( v576 < 4 )
                      v574 = v574 >> (8 * (4 - v576)) << (8 * (4 - v576));
                  }
                  else
                  {
                    v575 = v582 >> (8 * (8 - v576)) << (8 * (8 - v576));
                  }
                  v562 = v898;
                }
                lpMem = (LPVOID)(v560 >> 3);
                if ( v560 >> 3 )
                {
                  v587 = HIDWORD(v1024);
                  v588 = (char *)lpMem;
                  v589 = v899;
                  v590 = v881;
                  v879 = HIWORD(HIDWORD(v1024));
                  v591 = HIWORD(HIDWORD(v1024));
                  v890 = 19032;
                  v876 = 19032;
                  LODWORD(v880) = WORD1(v1024);
                  LODWORD(v906) = WORD2(v1024);
                  v592 = WORD2(v1024);
                  v593 = HIDWORD(v1024) ^ 0xB1B54A58;
                  v909 = v573 + 7;
                  v594 = v564 + 2;
                  do
                  {
                    v595 = v594[1] | ((*v594 | ((*(v594 - 1) | (*(v594 - 2) << 8)) << 8)) << 8);
                    v596 = v594[5] | ((v594[4] | ((v594[3] | (v594[2] << 8)) << 8)) << 8);
                    lpMem = v594 + 8;
                    v597 = v596 ^ v575;
                    v598 = v587 ^ v595 ^ (v597 - v876) ^ v574;
                    v599 = (__ROR4__(v598, 7) + WORD1(v1024) * __ROR4__(v598 ^ v587, 15)) ^ v597;
                    v600 = (v592 * __ROR4__(v599 - 1313519016, 9) - __ROR4__(v599, 10)) ^ v598;
                    v601 = (__ROL4__(v600, 5) + v591 * __ROL4__(v600 ^ v592, 4)) ^ v599;
                    v602 = (HIDWORD(v1024) - (v601 ^ 0xB1B54A58)) ^ v600;
                    v603 = (WORD1(v1024) * (v602 - v890) - (v602 >> 6)) ^ v601;
                    v604 = (v890 * (v592 ^ __ROR4__(v603, 15))) ^ v602;
                    v605 = (v592 * (v591 + __ROR4__(~v604, 3))) ^ v603;
                    v606 = (v605 - v876 - HIDWORD(v1024)) ^ v604;
                    v607 = ((_DWORD)v880 * (v606 ^ v591)) ^ __ROR4__(v606, 10) ^ v605;
                    v608 = __ROR4__(v607, 3) ^ (v592 * __ROL4__(v607 ^ v890, 6)) ^ v606;
                    v609 = (v890 * (__ROR4__(v608, 15) - v591)) ^ v607;
                    v610 = (v609 >> 15) ^ (v876 * __ROL4__(v609 - v592, 3)) ^ (v609 >> 1) ^ (v876 * (v609 ^ v591)) ^ v608;
                    v611 = (WORD1(v1024) * (v610 - v592) - (v610 >> 13)) ^ v609;
                    v612 = __ROR4__(v611, 11) ^ (v592 * __ROR4__(-1313519016 - v611, 9)) ^ v610;
                    v613 = (v612 - v591 + 1313519016) ^ v611;
                    v614 = (v876 * (v613 ^ WORD1(v1024)) - __ROR4__(v613, 7)) ^ v612;
                    v615 = (WORD1(v1024) * __ROL4__(v614 ^ v591, 4) - __ROR4__(v614, 16)) ^ v613;
                    v616 = (__ROR4__(v615, 4) + v592 * __ROR4__(-1313519016 - v615, 10)) ^ v614;
                    v617 = __ROR4__(v616, 9) ^ (v591 * __ROR4__(v616 + 1313519016, 4)) ^ v615;
                    v618 = (v876 * __ROL4__(HIDWORD(v1024) ^ v617, 8) - __ROL4__(v617, 2)) ^ v616;
                    v619 = (WORD1(v1024) * __ROR4__(HIDWORD(v1024) - v618, 11) - __ROR4__(v618, 12)) ^ v617;
                    v620 = v593 ^ v619;
                    v594 += 8;
                    v621 = v909;
                    v622 = (v619 >> 8) ^ (v592 * (WORD1(v1024) ^ v619)) ^ v618;
                    v587 = HIDWORD(v1024);
                    v623 = v622 ^ v620;
                    v624 = v590 ^ v622;
                    v625 = v589 ^ v623;
                    v590 = v595;
                    *((char *)v909 - 4) = v624;
                    v589 = v596;
                    *v621 = v625;
                    v626 = __ROR4__(v624, 8);
                    *(v621 - 5) = v626;
                    v627 = __ROR4__(v625, 8);
                    *(v621 - 1) = v627;
                    v628 = __ROR4__(v626, 8);
                    *(v621 - 6) = v628;
                    v629 = __ROR4__(v627, 8);
                    *(v621 - 2) = v629;
                    v630 = __ROR4__(v628, 8);
                    v631 = __ROR4__(v629, 8);
                    *(v621 - 7) = v630;
                    *(v621 - 3) = v631;
                    v575 = __ROR4__(v631, 8);
                    v574 = __ROR4__(v630, 8);
                    v909 = v621 + 8;
                    --v588;
                  }
                  while ( v588 );
                  cx.cx = v904.cx;
                  v5 = (HDC)v912;
                  v10 = -1LL;
                  v51 = v915;
                  v560 = v892;
                  v562 = v898;
                }
                *(_QWORD *)&v562[v560] = (unsigned __int8)v891;
                v632 = v896;
                v1020 = &qword_180700B38;
                v1016 = xmmword_180700B50;
                v960 = (SIZE_T)v562;
                v1022 = v896;
                v1015 = 8LL;
                v1017 = 160LL;
                v633 = GetProcessHeap();
                v634 = HeapAlloc(v633, 8u, 0x30uLL);
                v635 = (SIZE_T)v634;
                if ( v634 )
                {
                  *v634 = v632;
                  v636 = GetProcessHeap();
                  v637 = HeapAlloc(v636, 8u, v632);
                  if ( v637 )
                  {
                    v638 = v898;
                    *(_QWORD *)(v635 + 8) = v637;
                    memcpy(v637, v638, v632);
                    *(_DWORD *)(v635 + 16) = 160;
                    v639 = GetProcessHeap();
                    v640 = HeapAlloc(v639, 8u, 0xA0uLL);
                    if ( v640 )
                    {
                      *(_QWORD *)(v635 + 24) = v640;
                      *v640 = xmmword_180700B50[0];
                      v640[1] = xmmword_180700B50[1];
                      v640[2] = xmmword_180700B50[2];
                      v640[3] = xmmword_180700B50[3];
                      v640[4] = xmmword_180700B50[4];
                      v640[5] = xmmword_180700B50[5];
                      v640[6] = xmmword_180700B50[6];
                      v640[7] = xmmword_180700B50[7];
                      v640[8] = xmmword_180700B50[8];
                      v640[9] = xmmword_180700B50[9];
                      *(_DWORD *)(v635 + 32) = 8;
                      v641 = GetProcessHeap();
                      v642 = HeapAlloc(v641, 8u, 8uLL);
                      if ( v642 )
                      {
                        *(_QWORD *)(v635 + 40) = v642;
                        v559 = 0;
                        *v642 = qword_180700B38;
                        goto LABEL_834;
                      }
                    }
                  }
                  v643 = *(void **)(v635 + 8);
                  if ( v643 )
                  {
                    v644 = GetProcessHeap();
                    HeapFree(v644, 0, v643);
                    *(_QWORD *)(v635 + 8) = 0LL;
                  }
                  v645 = *(void **)(v635 + 24);
                  if ( v645 )
                  {
                    v646 = GetProcessHeap();
                    HeapFree(v646, 0, v645);
                    *(_QWORD *)(v635 + 24) = 0LL;
                  }
                  v647 = *(void **)(v635 + 40);
                  if ( v647 )
                  {
                    v648 = GetProcessHeap();
                    HeapFree(v648, 0, v647);
                    *(_QWORD *)(v635 + 40) = 0LL;
                  }
                  v649 = GetProcessHeap();
                  HeapFree(v649, 0, (LPVOID)v635);
                }
                v635 = v889;
                v559 = -1073741801;
LABEL_834:
                v548 = (unsigned __int64)v878;
                if ( v559 >= 0 )
                {
                  v942 = (LPVOID)v635;
                  v635 = 0LL;
                }
                goto LABEL_838;
              }
              v548 = (unsigned __int64)v878;
            }
            v635 = v889;
            v559 = -1073741823;
LABEL_838:
            v896 = v960;
            if ( v960 )
            {
              v650 = GetProcessHeap();
              HeapFree(v650, 0, (LPVOID)v896);
              v960 = 0LL;
              v548 = 0LL;
            }
            if ( v635 )
            {
              v896 = *(_QWORD *)(v635 + 8);
              if ( v896 )
              {
                v651 = GetProcessHeap();
                HeapFree(v651, 0, (LPVOID)v896);
                *(_QWORD *)(v635 + 8) = 0LL;
              }
              v896 = *(_QWORD *)(v635 + 24);
              if ( v896 )
              {
                v652 = GetProcessHeap();
                HeapFree(v652, 0, (LPVOID)v896);
                *(_QWORD *)(v635 + 24) = 0LL;
              }
              v896 = *(_QWORD *)(v635 + 40);
              if ( v896 )
              {
                v653 = GetProcessHeap();
                HeapFree(v653, 0, (LPVOID)v896);
                *(_QWORD *)(v635 + 40) = 0LL;
              }
              v654 = GetProcessHeap();
              HeapFree(v654, 0, (LPVOID)v635);
              v548 = (unsigned __int64)v878;
            }
LABEL_848:
            v558 = v559 | 0x10000000;
            if ( v558 >= 0 )
            {
              v898 = v942;
              v876 = 4;
              v657 = sub_1800A9610(4LL, *(unsigned int *)v942, &v876);
              if ( v657 < 0
                || (v657 = sub_1800A9610(v876, v655, &v876), v657 < 0)
                || (v657 = sub_1800A9610(v876, *(unsigned int *)(v658 + 16), &v876), v657 < 0)
                || (v657 = sub_1800A9610(v876, 4LL, &v876), v657 < 0) )
              {
                v660 = v924;
              }
              else
              {
                v657 = sub_1800A9610(v876, *(unsigned int *)(v659 + 32), &v876);
                v660 = v924;
                if ( v657 >= 0 )
                  v660 = v876;
                v924 = v660;
              }
              if ( v657 < 0 )
              {
                v664 = (SIZE_T)v1025;
              }
              else
              {
                v661 = v660;
                v662 = GetProcessHeap();
                v663 = HeapAlloc(v662, 8u, v661);
                v889 = (SIZE_T)v663;
                if ( v663 )
                {
                  v665 = v898;
                  v880 = v663;
                  *v663 = *(_DWORD *)v898;
                  v657 = sub_1800A95F0(v663, 4LL, &v880, v665);
                  if ( v657 < 0 )
                    goto LABEL_867;
                  memcpy(v880, v666[1], *(unsigned int *)v666);
                  v657 = sub_1800A95F0(v880, *(unsigned int *)v898, &v880, v898);
                  if ( v657 < 0 )
                    goto LABEL_867;
                  v668 = v880;
                  *(_DWORD *)v880 = *(_DWORD *)(v667 + 16);
                  v657 = sub_1800A95F0(v668, 4LL, &v880, v667);
                  if ( v657 < 0
                    || (memcpy(v880, *(const void **)(v669 + 24), *(unsigned int *)(v669 + 16)),
                        v657 = sub_1800A95F0(v880, *((unsigned int *)v898 + 4), &v880, v898),
                        v657 < 0)
                    || (v671 = v880,
                        *(_DWORD *)v880 = *(_DWORD *)(v670 + 32),
                        v657 = sub_1800A95F0(v671, 4LL, &v880, v670),
                        v657 < 0)
                    || (memcpy(v880, *(const void **)(v672 + 40), *(unsigned int *)(v672 + 32)),
                        v657 = sub_1800A95F0(v880, *((unsigned int *)v898 + 8), &v880, v898),
                        v657 < 0) )
                  {
LABEL_867:
                    v673 = GetProcessHeap();
                    HeapFree(v673, 0, (LPVOID)v889);
                    v548 = (unsigned __int64)v878;
                    v656 = HIDWORD(dwBytes);
                    v664 = (SIZE_T)v878;
                  }
                  else
                  {
                    v664 = v889;
                    v548 = (unsigned __int64)v878;
                    v656 = HIDWORD(dwBytes);
                    v1025 = (void *)v889;
                    v877 = v924;
                  }
                }
                else
                {
                  v548 = (unsigned __int64)v878;
                  v657 = -1073741801;
                  v656 = HIDWORD(dwBytes);
                  v664 = (SIZE_T)v878;
                }
              }
              v558 = v657 | 0x10000000;
              if ( v558 < 0 )
                goto LABEL_921;
              v937 = 8;
              v980 = 0LL;
              v956 = 0;
              v674 = 0;
              v982 = 0LL;
              v957 = 0;
              v675 = sub_1800A9610(8LL, v656, &v937);
              v558 = v675 | 0x10000000;
              if ( v675 >= 0 )
              {
                v677 = (v937 + 7) & 0xFFFFFFF8;
                if ( (unsigned int)v677 >= v937 )
                {
                  v938 = (v937 + 7) & 0xFFFFFFF8;
                  v679 = sub_1800A9610(v677, v676, &v938);
                  v678 = v939;
                  v558 = v679;
                  if ( v679 >= 0 )
                    v678 = v938;
                  v939 = v678;
                }
                else
                {
                  v678 = v939;
                  v558 = -1073741675;
                }
                if ( v558 < 0 )
                  goto LABEL_912;
                if ( v895 )
                {
                  if ( (unsigned int)v894 > 1 )
                  {
                    v680 = v895;
                    v1024 = v895;
                    while ( 1 )
                    {
                      LODWORD(v880) = *v680;
                      v558 = sub_1800A95F0(v680, 4LL, &v1024, v678);
                      if ( v558 < 0 )
                        break;
                      v558 = sub_1800A95F0(v1024, (unsigned int)v880, &v1024, v678);
                      if ( v558 < 0 )
                        break;
                      v680 = v1024;
                      if ( v681 != -1 )
                      {
                        v558 = sub_1800A95F0(v1024, 4LL, &v1024, v678);
                        if ( v558 >= 0 )
                        {
                          v683 = v1024;
                          v956 = v682;
                          if ( !v682 )
                            v683 = 0LL;
                          v980 = v683;
                        }
                        break;
                      }
                    }
                    if ( v558 < 0 )
                      goto LABEL_912;
                    if ( (unsigned int)v894 > 2 )
                    {
                      v684 = v895;
                      v1024 = v895;
                      while ( 1 )
                      {
                        LODWORD(v880) = *v684;
                        v558 = sub_1800A95F0(v684, 4LL, &v1024, v678);
                        if ( v558 < 0 )
                          break;
                        v558 = sub_1800A95F0(v1024, (unsigned int)v880, &v1024, v678);
                        if ( v558 < 0 )
                          break;
                        v684 = v1024;
                        if ( (unsigned int)(v685 + 1) >= 2 )
                        {
                          v558 = sub_1800A95F0(v1024, 4LL, &v1024, v678);
                          if ( v558 >= 0 )
                          {
                            v687 = v1024;
                            v957 = v686;
                            if ( !v686 )
                              v687 = 0LL;
                            v674 = v686;
                            v982 = v687;
                          }
                          break;
                        }
                      }
                      if ( v558 < 0 )
                        goto LABEL_912;
                      v876 = 4;
                      v558 = sub_1800A9610(4LL, (unsigned int)v678, &v876);
                      if ( v558 < 0
                        || (v558 = sub_1800A9610(v876, v688, &v876), v558 < 0)
                        || (v558 = sub_1800A9610(v876, v689, &v876), v558 < 0)
                        || (v558 = sub_1800A9610(v876, 4LL, &v876), v558 < 0) )
                      {
                        v690 = v940;
                      }
                      else
                      {
                        v558 = sub_1800A9610(v876, v674, &v876);
                        v690 = v940;
                        if ( v558 >= 0 )
                          v690 = v876;
                        v940 = v690;
                      }
                      if ( v558 < 0 )
                        goto LABEL_912;
                      if ( v690 > 0x400000 )
                      {
                        v558 = -2147418113;
                        goto LABEL_912;
                      }
                      v901 = v690;
                    }
                    else
                    {
                      v558 = -1073741811;
                    }
                  }
                  else
                  {
                    v558 = -1073741811;
                  }
                }
                else
                {
                  v558 = -1073741811;
                }
              }
              if ( v558 >= 0 )
              {
                v692 = v901;
                v693 = GetProcessHeap();
                v694 = HeapAlloc(v693, 8u, v692);
                if ( v694 )
                {
                  v548 = (unsigned __int64)v694;
                  v878 = v694;
                  v558 = 0x10000000;
                }
                else
                {
                  v548 = (unsigned __int64)v878;
                  v558 = -805306345;
                }
                v664 = (SIZE_T)v1025;
                if ( v558 < 0 )
                  goto LABEL_921;
                if ( !v1025 )
                {
                  v558 = -2147024809;
LABEL_921:
                  v691 = v885;
                  goto LABEL_1086;
                }
                if ( !v548 )
                {
                  v691 = v885;
                  v558 = -2147024809;
                  goto LABEL_1086;
                }
                v1002 = v877;
                v1003 = v901;
                v1001[0] = v1025;
                v1001[1] = v548;
                v1004 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v696 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1001);
                  v697 = v901;
                  v558 = v696 | 0x10000000;
                  if ( v696 >= 0 )
                    v697 = v1003;
                  v901 = v697;
                }
                else
                {
                  LastError = GetLastError();
                  v558 = LastError;
                  if ( LastError > 0 )
                    v558 = (unsigned __int16)LastError | 0x80070000;
                  v697 = v901;
                  if ( v558 >= 0 )
                  {
                    v558 = -2147467259;
                    goto LABEL_936;
                  }
                }
                if ( v558 == -805306333 )
                {
                  v558 = -2147024774;
LABEL_931:
                  v548 = (unsigned __int64)v878;
LABEL_1084:
                  v691 = v885;
                  goto LABEL_1085;
                }
LABEL_936:
                if ( v558 < 0 )
                  goto LABEL_931;
                v548 = (unsigned __int64)v878;
                v892 = 0LL;
                if ( v697 < 4 )
                {
                  v699 = -1073741762;
                  v700 = 0LL;
                  goto LABEL_995;
                }
                v701 = *(unsigned int *)v878;
                v702 = (char *)v878 + 4;
                LODWORD(v880) = *(_DWORD *)v878;
                if ( (char *)v878 + 4 < v878 )
                {
                  v699 = -1073741675;
                  v700 = 0LL;
                  goto LABEL_995;
                }
                if ( v697 - 4 < (unsigned int)v701 )
                {
                  v699 = -1073741762;
                  v700 = 0LL;
                  goto LABEL_995;
                }
                v703 = (unsigned int *)&v702[v701];
                v889 = v701;
                v909 = &v702[v701];
                if ( &v702[v701] < v702 )
                {
                  v548 = (unsigned __int64)v878;
                  v699 = -1073741675;
                  v700 = 0LL;
                  goto LABEL_995;
                }
                if ( (unsigned int)v701 < 0xFFFFFFFC )
                {
                  if ( v697 - ((_DWORD)v701 + 4) < 4 )
                    goto LABEL_992;
                  v704 = *v703;
                  v705 = v703 + 1;
                  if ( v703 + 1 >= v703 )
                  {
                    v706 = v701 + 8;
                    if ( (int)v701 + 8 >= (unsigned int)(v701 + 4) )
                    {
                      if ( v697 - v706 < (unsigned int)v704 )
                        goto LABEL_992;
                      v707 = (unsigned int *)((char *)v705 + v704);
                      if ( (unsigned int *)((char *)v705 + v704) >= v705 )
                      {
                        v708 = v706 + v704;
                        if ( v706 + (unsigned int)v704 >= v706 )
                        {
                          if ( v697 - v708 < 4 )
                            goto LABEL_992;
                          v709 = *v707;
                          LODWORD(v906) = *v707;
                          v896 = (SIZE_T)(v707 + 1);
                          if ( v707 + 1 >= v707 )
                          {
                            v710 = v708 + 4;
                            if ( v708 + 4 >= v708 )
                            {
                              if ( v697 - v710 < v709 )
                                goto LABEL_992;
                              if ( v710 + v709 >= v710 )
                              {
                                if ( v697 == v710 + v709 && (unsigned int)v701 + (_DWORD)v704 + v709 + 12LL == v697 )
                                {
                                  v711 = GetProcessHeap();
                                  v712 = (SIZE_T *)HeapAlloc(v711, 8u, 0x30uLL);
                                  v548 = (unsigned __int64)v878;
                                  if ( !v712 )
                                  {
                                    v712 = (SIZE_T *)v892;
                                    v699 = -1073741801;
LABEL_979:
                                    if ( v699 >= 0 )
                                    {
                                      v700 = (unsigned int *)v712;
                                      v888 = v712;
                                      goto LABEL_995;
                                    }
                                    if ( !v712 )
                                      goto LABEL_994;
                                    v896 = v712[1];
                                    if ( v896 )
                                    {
                                      v732 = GetProcessHeap();
                                      HeapFree(v732, 0, (LPVOID)v896);
                                      v712[1] = 0LL;
                                    }
                                    v896 = v712[3];
                                    if ( v896 )
                                    {
                                      v733 = GetProcessHeap();
                                      HeapFree(v733, 0, (LPVOID)v896);
                                      v712[3] = 0LL;
                                    }
                                    v896 = v712[5];
                                    if ( v896 )
                                    {
                                      v734 = GetProcessHeap();
                                      HeapFree(v734, 0, (LPVOID)v896);
                                      v712[5] = 0LL;
                                    }
                                    v735 = GetProcessHeap();
                                    HeapFree(v735, 0, v712);
LABEL_993:
                                    v548 = (unsigned __int64)v878;
LABEL_994:
                                    v700 = (unsigned int *)v888;
LABEL_995:
                                    v558 = v699 | 0x10000000;
                                    if ( v558 < 0 )
                                      goto LABEL_1084;
                                    v970 = 0LL;
                                    if ( !v700 || (v889 = *((_QWORD *)v700 + 1)) == 0 || (v736 = *v700, !(_DWORD)v736) )
                                    {
                                      v558 = -805306355;
                                      goto LABEL_1084;
                                    }
                                    v737 = v736 - 8;
                                    lpMem = (LPVOID)(v736 - 8);
                                    v738 = sub_180053D1C(v736 - 8);
                                    v909 = v738;
                                    v740 = v738;
                                    if ( v738 )
                                    {
                                      v741 = (unsigned __int8 *)v889;
                                      LOBYTE(v739) = 0;
                                      v890 = v739;
                                      v1024 = (void *)0x7F1137FAB69605ELL;
                                      v742 = v738;
                                      v743 = v737 & 7;
                                      if ( (v737 & 7) != 0 )
                                      {
                                        v891 = 0;
                                        v744 = 0;
                                        v881 = 0;
                                        v745 = 0;
                                        v746 = 56;
                                        do
                                        {
                                          v747 = *v741++;
                                          if ( v745 >= 4 )
                                          {
                                            v748 = v881;
                                            v744 |= v747 << v746;
                                          }
                                          else
                                          {
                                            v748 = (v747 << (v746 - 32)) | v881;
                                            v881 = v748;
                                          }
                                          ++v745;
                                          v746 -= 8;
                                        }
                                        while ( v745 < (int)v743 );
                                        v891 = v744;
                                        LODWORD(v880) = 0;
                                        v749 = v748 ^ 0x92F65A5;
                                        v750 = v744 ^ 0x699A899C;
                                        v751 = v748 ^ 0x92F65A5;
                                        v752 = v750;
                                        if ( (v737 & 7) != 0 )
                                        {
                                          v753 = (int)v880;
                                          do
                                          {
                                            v896 = (SIZE_T)(v742 + 1);
                                            if ( v753 >= 4 )
                                            {
                                              v752 = __ROL4__(v752, 8);
                                              v754 = v752;
                                            }
                                            else
                                            {
                                              v751 = __ROL4__(v751, 8);
                                              v754 = v751;
                                            }
                                            *v742 = v754;
                                            ++v753;
                                            v742 = (_BYTE *)v896;
                                          }
                                          while ( v753 < (int)v743 );
                                          v5 = (HDC)v912;
                                        }
                                        if ( v743 <= 4 )
                                        {
                                          v755 = 0;
                                          if ( v743 < 4 )
                                            v749 = v749 >> (8 * (4 - v743)) << (8 * (4 - v743));
                                        }
                                        else
                                        {
                                          v755 = v750 >> (8 * (8 - v743)) << (8 * (8 - v743));
                                        }
                                        LOBYTE(v739) = v890;
                                      }
                                      else
                                      {
                                        v891 = -1;
                                        v881 = 0;
                                        v755 = 0;
                                        v749 = 0;
                                      }
                                      v896 = v737 >> 3;
                                      if ( v737 >> 3 )
                                      {
                                        v756 = v742 + 7;
                                        v757 = HIDWORD(v1024);
                                        v758 = v891;
                                        v759 = v881;
                                        v760 = v896;
                                        LODWORD(v880) = HIWORD(HIDWORD(v1024));
                                        v761 = HIWORD(HIDWORD(v1024));
                                        v876 = WORD2(v1024);
                                        LODWORD(v906) = HIDWORD(v1024) ^ 0xAB69605E;
                                        v762 = v741 + 2;
                                        v763 = HIDWORD(v1024) ^ 0xAB69605E;
                                        HIDWORD(dwBytes) = 24670;
                                        v879 = WORD1(v1024);
                                        do
                                        {
                                          v764 = v762[1] | ((*v762 | ((*(v762 - 1) | (*(v762 - 2) << 8)) << 8)) << 8);
                                          v765 = v764 ^ v749;
                                          v766 = v762[4] | ((v762[3] | (v762[2] << 8)) << 8);
                                          v767 = v762[5];
                                          v896 = (SIZE_T)(v762 + 8);
                                          v768 = v767 | (v766 << 8);
                                          v769 = v765 ^ v757 ^ 0xAB69605E ^ v768 ^ v755;
                                          v770 = (__ROL4__(v769, 10) + v876 * __ROL4__(v769 + 1419157410, 5)) ^ v765;
                                          v771 = (WORD1(v1024) * __ROR4__(v770 + v757, 9) - __ROL4__(v770, 2)) ^ v769;
                                          v772 = (HIDWORD(dwBytes) * (v771 - v876) - (v771 >> 13)) ^ v770;
                                          v773 = (v761 * __ROL4__(v772 ^ WORD1(v1024), 6) - __ROL4__(v772, 2)) ^ v771;
                                          v774 = (v757 - (v773 ^ 0xAB69605E)) ^ v772;
                                          v775 = (v879 * (v774 ^ v876)) ^ __ROR4__(v774, 6) ^ v773;
                                          v776 = (__ROL4__(v775, 2) + HIDWORD(dwBytes) * __ROR4__(v775 + v757, 15)) ^ v774;
                                          v777 = (v761 * __ROR4__(v776 + 1419157410, 14) - __ROL4__(v776, 8)) ^ v775;
                                          v778 = __ROR4__(v777, 10) ^ (v876 * __ROR4__(v777 ^ 0xAB69605E, 12)) ^ v776;
                                          v779 = (v778 >> 10) ^ (WORD1(v1024) * (v761 ^ v778)) ^ v777;
                                          v780 = (v761 * (HIDWORD(dwBytes) + __ROR4__(~v779, 5))) ^ v778;
                                          v781 = (v780 - v761) ^ 0xAB69605E ^ v779;
                                          v782 = ((v781 >> 2) + v876 * __ROL4__(v761 ^ v781, 2)) ^ v780;
                                          v783 = (__ROL4__(v782, 7) + WORD1(v1024) * __ROR4__(v782 - v757, 6)) ^ v781;
                                          v784 = (HIDWORD(dwBytes) * (v783 ^ v876) + __ROR4__(v783, 9)) ^ v782;
                                          v785 = (__ROL4__(v784, 7) + v761 * __ROL4__(v784 ^ WORD1(v1024), 5)) ^ v783;
                                          v786 = v785 ^ v763 ^ v784;
                                          v787 = (v876 * (__ROR4__(v786, 3) - WORD1(v1024))) ^ v785;
                                          v788 = (HIDWORD(dwBytes) * __ROR4__(v787 - v757, 1) - __ROR4__(v787, 6)) ^ v786;
                                          v756 += 8;
                                          v789 = (__ROL4__(v788, 14) + v761 * __ROL4__(v788 - 1419157410, 3)) ^ v787;
                                          v790 = (v876 * __ROL4__(v789 - 1419157410, 15) - __ROR4__(v789, 14)) ^ v788;
                                          v791 = (v790 >> 3) ^ (WORD1(v1024) * (v790 ^ HIDWORD(dwBytes))) ^ v789;
                                          v792 = v758 ^ v791;
                                          v758 = v768;
                                          v793 = v759 ^ __ROL4__(v791, 2) ^ (HIDWORD(dwBytes) * __ROL4__(v757 ^ v791, 4));
                                          v759 = v764;
                                          v794 = v793 ^ v790;
                                          v762 = (unsigned __int8 *)v896;
                                          *(v756 - 12) = v794;
                                          *(v756 - 8) = v792;
                                          v795 = __ROR4__(v794, 8);
                                          *(v756 - 13) = v795;
                                          v796 = __ROR4__(v792, 8);
                                          *(v756 - 9) = v796;
                                          v797 = __ROR4__(v795, 8);
                                          *(v756 - 14) = v797;
                                          v798 = __ROR4__(v796, 8);
                                          *(v756 - 10) = v798;
                                          v799 = __ROR4__(v797, 8);
                                          v800 = __ROR4__(v798, 8);
                                          *(v756 - 15) = v799;
                                          *(v756 - 11) = v800;
                                          v755 = __ROR4__(v800, 8);
                                          v749 = __ROR4__(v799, 8);
                                          --v760;
                                        }
                                        while ( v760 );
                                        cx.cx = v904.cx;
                                        v10 = -1LL;
                                        v5 = (HDC)v912;
                                        v51 = v915;
                                        v737 = (unsigned __int64)lpMem;
                                        v740 = v909;
                                        LOBYTE(v739) = v890;
                                      }
                                      v801 = 0LL;
                                      if ( v737 )
                                      {
                                        if ( v737 >= 0x20 )
                                        {
                                          v802 = 0LL;
                                          v803 = 0LL;
                                          do
                                          {
                                            v802 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v740[v801]), v802);
                                            v804 = _mm_loadu_si128((const __m128i *)&v740[v801 + 16]);
                                            v801 += 32LL;
                                            v805 = _mm_xor_si128(v804, v803);
                                            v803 = v805;
                                          }
                                          while ( v801 < (v737 & 0xFFFFFFFFFFFFFFE0uLL) );
                                          v806 = _mm_xor_si128(v802, v805);
                                          v807 = _mm_xor_si128(v806, _mm_srli_si128(v806, 8));
                                          v808 = _mm_xor_si128(v807, _mm_srli_si128(v807, 4));
                                          v809 = _mm_xor_si128(v808, _mm_srli_si128(v808, 2));
                                          LOBYTE(v739) = _mm_cvtsi128_si32(_mm_xor_si128(v809, _mm_srli_si128(v809, 1)));
                                        }
                                        for ( ; v801 < v737; ++v801 )
                                          LOBYTE(v739) = v740[v801] ^ v739;
                                      }
                                      if ( (unsigned __int8)v739 == *(_QWORD *)(v737 + v889) )
                                      {
                                        v548 = (unsigned __int64)v878;
                                        v691 = v740;
                                        v885 = v740;
                                        v558 = 0x10000000;
                                        v1018 = v737;
                                        v923 = v737;
                                        goto LABEL_1036;
                                      }
                                      v810 = GetProcessHeap();
                                      HeapFree(v810, 0, v740);
                                    }
                                    v548 = (unsigned __int64)v878;
                                    v558 = -805306367;
                                    v811 = v970;
                                    if ( v970 )
                                    {
                                      v812 = GetProcessHeap();
                                      HeapFree(v812, 0, v811);
                                      v548 = (unsigned __int64)v878;
                                    }
                                    v691 = v885;
                                    LODWORD(v737) = v923;
LABEL_1036:
                                    if ( v558 >= 0 )
                                    {
                                      v881 = 0;
                                      v912 = v691;
                                      if ( (unsigned int)v737 < 4 )
                                      {
                                        v813 = -1073741762;
LABEL_1049:
                                        v558 = v813 | 0x10000000;
                                        goto LABEL_1085;
                                      }
                                      v876 = *v691;
                                      v813 = sub_1800A95F0(v691, 4LL, &v912, v691);
                                      if ( v813 < 0 )
                                        goto LABEL_1049;
                                      v813 = sub_1800A9610(0LL, 4LL, &v881);
                                      if ( v813 < 0 )
                                        goto LABEL_1049;
                                      if ( (unsigned int)v737 - v881 < 4 )
                                      {
                                        v691 = v885;
                                        v813 = -1073741762;
                                        goto LABEL_1049;
                                      }
                                      v813 = sub_1800A95F0(v912, 4LL, &v912, v881);
                                      if ( v813 < 0 )
                                        goto LABEL_1047;
                                      v813 = sub_1800A9610(v814, 4LL, &v881);
                                      if ( v813 < 0 )
                                        goto LABEL_1047;
                                      if ( (unsigned int)v737 - v881 < v815 )
                                      {
                                        v813 = -1073741762;
LABEL_1047:
                                        v691 = v885;
LABEL_1048:
                                        v548 = (unsigned __int64)v878;
                                        goto LABEL_1049;
                                      }
                                      v816 = sub_1800A9610(v881, v815, &v881);
                                      v691 = v885;
                                      v813 = v816;
                                      if ( v816 < 0 )
                                        goto LABEL_1048;
                                      v819 = (unsigned int)v737;
                                      v820 = v817;
                                      v821 = v912;
                                      if ( (char *)v885 + v819 < (char *)v912 + v817
                                        || (unsigned __int64)v885 + v819 - v817 - (_QWORD)v912 >= 8 )
                                      {
LABEL_1081:
                                        v813 = -1073741762;
                                        goto LABEL_1048;
                                      }
                                      v822 = 0;
                                      v889 = 0LL;
                                      v823 = 0LL;
                                      v881 = 0;
                                      v813 = 0;
                                      if ( v912 )
                                      {
                                        v813 = sub_1800A95F0(v912, v817, &v896, v912);
                                        if ( v813 < 0 )
                                        {
LABEL_1070:
                                          v691 = v885;
                                          goto LABEL_1079;
                                        }
                                        v825 = v896;
                                        if ( (unsigned __int64)v821 < v896 )
                                        {
                                          while ( 1 )
                                          {
                                            v813 = sub_1800A95F0(v824, 4LL, &v896, v824);
                                            if ( v813 < 0 )
                                              break;
                                            if ( v896 > v827 )
                                              goto LABEL_1065;
                                            v828 = sub_1800A9610(4LL, *v826, &v880);
                                            v813 = v828;
                                            if ( v828 >= 0 )
                                              v830 = (unsigned int)v880;
                                            v922 = v830;
                                            if ( v828 < 0 )
                                              break;
                                            v813 = sub_1800A95F0(v829, v830, &lpMem, v829);
                                            if ( v813 < 0 )
                                              break;
                                            v824 = lpMem;
                                            if ( (unsigned __int64)lpMem > v825 )
                                            {
LABEL_1065:
                                              v813 = -1073741811;
                                              goto LABEL_1047;
                                            }
                                            v822 = ++v881;
                                            if ( (unsigned __int64)lpMem >= v825 )
                                            {
                                              LODWORD(v817) = v820;
                                              goto LABEL_1067;
                                            }
                                          }
                                          v818 = v876;
                                          goto LABEL_1070;
                                        }
                                        v822 = v881;
LABEL_1067:
                                        v831 = v824 == (LPVOID)v825;
                                        v691 = v885;
                                        if ( !v831 )
                                        {
                                          v813 = -1073741811;
                                          goto LABEL_1048;
                                        }
                                        v823 = (void *)v889;
                                        v818 = v876;
                                      }
                                      if ( (_DWORD)v817 )
                                      {
                                        v832 = GetProcessHeap();
                                        v823 = HeapAlloc(v832, 8u, v820);
                                        v818 = v876;
                                        v691 = v885;
                                        v889 = (SIZE_T)v823;
                                        if ( !v823 )
                                        {
                                          v813 = -1073741801;
                                          goto LABEL_1079;
                                        }
                                        v813 = 0;
                                        v822 = v881;
                                      }
                                      if ( v821 )
                                      {
                                        memcpy(v823, v821, v820);
                                        v823 = (void *)v889;
                                        v822 = v881;
                                        v818 = v876;
                                        v691 = v885;
                                      }
                                      v944[1] = v823;
                                      LODWORD(v944[0]) = v822;
LABEL_1079:
                                      if ( v813 < 0 || v818 == LODWORD(v944[0]) )
                                        goto LABEL_1048;
                                      goto LABEL_1081;
                                    }
LABEL_1085:
                                    v664 = (SIZE_T)v1025;
LABEL_1086:
                                    v833 = v882;
                                    if ( v882 )
                                    {
                                      v834 = GetProcessHeap();
                                      HeapFree(v834, 0, v833);
                                      v691 = v885;
                                      v548 = (unsigned __int64)v878;
                                      v664 = (SIZE_T)v1025;
                                    }
                                    v835 = v942;
                                    if ( v942 )
                                    {
                                      v836 = (void *)*((_QWORD *)v942 + 1);
                                      if ( v836 )
                                      {
                                        v837 = GetProcessHeap();
                                        HeapFree(v837, 0, v836);
                                        v835[1] = 0LL;
                                      }
                                      v838 = (void *)v835[3];
                                      if ( v838 )
                                      {
                                        v839 = GetProcessHeap();
                                        HeapFree(v839, 0, v838);
                                        v835[3] = 0LL;
                                      }
                                      v840 = (void *)v835[5];
                                      if ( v840 )
                                      {
                                        v841 = GetProcessHeap();
                                        HeapFree(v841, 0, v840);
                                        v840 = 0LL;
                                        v835[5] = 0LL;
                                      }
                                      v842 = GetProcessHeap();
                                      HeapFree(v842, 0, v835);
                                      v691 = v885;
                                      v548 = (unsigned __int64)v878;
                                      v664 = (SIZE_T)v1025;
                                      v942 = v840;
                                    }
                                    if ( v664 )
                                    {
                                      v843 = GetProcessHeap();
                                      HeapFree(v843, 0, v1025);
                                      v691 = v885;
                                      v548 = (unsigned __int64)v878;
                                    }
                                    if ( v548 )
                                    {
                                      v844 = GetProcessHeap();
                                      HeapFree(v844, 0, v878);
                                      v691 = v885;
                                    }
                                    v845 = v888;
                                    if ( v888 )
                                    {
                                      v846 = (void *)*((_QWORD *)v888 + 1);
                                      if ( v846 )
                                      {
                                        v847 = GetProcessHeap();
                                        HeapFree(v847, 0, v846);
                                        v845[1] = 0LL;
                                      }
                                      v848 = (void *)v845[3];
                                      if ( v848 )
                                      {
                                        v849 = GetProcessHeap();
                                        HeapFree(v849, 0, v848);
                                        v845[3] = 0LL;
                                      }
                                      v850 = (void *)v845[5];
                                      if ( v850 )
                                      {
                                        v851 = GetProcessHeap();
                                        HeapFree(v851, 0, v850);
                                        v845[5] = 0LL;
                                      }
                                      v852 = GetProcessHeap();
                                      HeapFree(v852, 0, v845);
                                      v691 = v885;
                                    }
                                    if ( v691 )
                                    {
                                      v853 = GetProcessHeap();
                                      HeapFree(v853, 0, v885);
                                    }
                                    if ( v558 >= 0 )
                                    {
                                      if ( LODWORD(v944[0]) )
                                      {
                                        v854 = (unsigned int *)v944[1];
                                        if ( v944[1] )
                                        {
                                          v889 = (SIZE_T)v944[1];
                                          if ( (int)sub_1800A95F0(v944[1], 4LL, &v889, LODWORD(v944[0])) >= 0 )
                                          {
                                            v857 = (int *)v889;
                                            v986 = v856;
                                            if ( !v856 )
                                              v857 = 0LL;
                                            v1019 = v857;
                                            if ( v856 == 4 )
                                            {
                                              v979 = *v857;
                                              if ( v979 >= 0 && v855 > 1 )
                                              {
                                                v904 = (tagSIZE)v854;
                                                v858 = 0LL;
                                                while ( (int)sub_1800A95F0(v854, 4LL, &v904, v858) >= 0
                                                     && (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1800A95F0)(
                                                               v904,
                                                               *v854,
                                                               &v904,
                                                               v859) >= 0 )
                                                {
                                                  v858 = (unsigned int)(v860 + 1);
                                                  if ( (_DWORD)v858 )
                                                  {
                                                    if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1800A95F0)(
                                                                v904,
                                                                4LL,
                                                                &v904,
                                                                *(unsigned int *)v904.cx) >= 0 )
                                                    {
                                                      v862 = (_QWORD *)v904;
                                                      v981 = v861;
                                                      if ( !v861 )
                                                        v862 = 0LL;
                                                      v1023 = v862;
                                                      if ( v861 == 8 )
                                                        v1021 = *v862;
                                                    }
                                                    goto LABEL_1129;
                                                  }
                                                  v854 = (unsigned int *)v904;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_1129;
                                  }
                                  if ( v878 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)v712 = 0;
                                    v712[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v712 = (_DWORD)v880;
                                    v713 = GetProcessHeap();
                                    v714 = HeapAlloc(v713, 8u, v889);
                                    if ( !v714 )
                                      goto LABEL_970;
                                    v715 = v889;
                                    v716 = (char *)v878 + 4;
                                    v712[1] = (SIZE_T)v714;
                                    memcpy(v714, v716, v715);
                                    v548 = (unsigned __int64)v878;
                                  }
                                  if ( v909 == (LPVOID)-4LL )
                                  {
                                    *((_DWORD *)v712 + 4) = 0;
                                    v712[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v712 + 4) = v704;
                                    v717 = GetProcessHeap();
                                    v718 = HeapAlloc(v717, 8u, v704);
                                    if ( !v718 )
                                      goto LABEL_970;
                                    v719 = (char *)v909 + 4;
                                    v712[3] = (SIZE_T)v718;
                                    memcpy(v718, v719, v704);
                                    v548 = (unsigned __int64)v878;
                                  }
                                  v720 = (const void *)v896;
                                  if ( !v896 )
                                  {
                                    *((_DWORD *)v712 + 8) = 0;
                                    v712[5] = 0LL;
                                    goto LABEL_978;
                                  }
                                  v721 = (unsigned int)v906;
                                  *((_DWORD *)v712 + 8) = (_DWORD)v906;
                                  v889 = v721;
                                  v722 = GetProcessHeap();
                                  v723 = HeapAlloc(v722, 8u, v889);
                                  if ( v723 )
                                  {
                                    v724 = v889;
                                    v712[5] = (SIZE_T)v723;
                                    memcpy(v723, v720, v724);
                                    v548 = (unsigned __int64)v878;
LABEL_978:
                                    v699 = 0;
                                    goto LABEL_979;
                                  }
LABEL_970:
                                  v725 = (void *)v712[1];
                                  if ( v725 )
                                  {
                                    v726 = GetProcessHeap();
                                    HeapFree(v726, 0, v725);
                                    v712[1] = 0LL;
                                  }
                                  v727 = (void *)v712[3];
                                  if ( v727 )
                                  {
                                    v728 = GetProcessHeap();
                                    HeapFree(v728, 0, v727);
                                    v712[3] = 0LL;
                                  }
                                  v729 = (void *)v712[5];
                                  if ( v729 )
                                  {
                                    v730 = GetProcessHeap();
                                    HeapFree(v730, 0, v729);
                                    v712[5] = 0LL;
                                  }
                                  v731 = GetProcessHeap();
                                  HeapFree(v731, 0, v712);
                                  v548 = (unsigned __int64)v878;
                                  v712 = (SIZE_T *)v892;
                                  v699 = -1073741801;
                                  goto LABEL_979;
                                }
LABEL_992:
                                v699 = -1073741762;
                                goto LABEL_993;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v699 = -1073741675;
                goto LABEL_993;
              }
LABEL_912:
              v691 = v885;
              v548 = (unsigned __int64)v885;
              goto LABEL_1085;
            }
LABEL_1082:
            v691 = v885;
            v664 = (SIZE_T)v885;
            goto LABEL_1086;
          }
        }
      }
LABEL_1129:
      v9 = v883;
      goto LABEL_1130;
    }
    HIDWORD(Size) = HIDWORD(dwBytes);
    v81 = HIDWORD(dwBytes);
    v82 = GetProcessHeap();
    v83 = HeapAlloc(v82, 8u, v81);
    if ( !v83 )
    {
      LODWORD(v55) = -1073741801;
LABEL_716:
      LODWORD(dwBytes) = v55;
      goto LABEL_717;
    }
    v84 = 0;
    Src = v83;
    LODWORD(Size) = 0;
    v964 = 0;
    LODWORD(v55) = sub_1800A95F0(v83, 4LL, &v897, v83);
    LODWORD(dwBytes) = v55;
    if ( (int)v55 < 0 )
    {
LABEL_717:
      v9 = v883;
      goto LABEL_718;
    }
    if ( v85 + 2 > (_DWORD *)((char *)v85 + HIDWORD(Size)) )
    {
      LODWORD(v55) = -1073741789;
      goto LABEL_716;
    }
    v86 = v897;
    *v85 = 4;
    *v86 = v964;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v90 = (unsigned int *)Src;
      v882 = Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v91 = sub_1800A9610(4LL, *v90, &v877);
          LODWORD(dwBytes) = v91;
          LODWORD(v55) = v91;
          if ( v91 >= 0 )
            v93 = v877;
          v926 = v93;
          if ( v91 < 0 )
            break;
          LODWORD(dwBytes) = sub_1800A95F0(v92, v93, &v882, v92);
          LODWORD(v55) = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            break;
          v90 = (unsigned int *)v882;
          if ( ++v84 >= v89 )
            goto LABEL_150;
        }
      }
      else
      {
LABEL_150:
        LODWORD(dwBytes) = sub_1800A95F0(v90, 4LL, &v897, v90);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          if ( v94 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            LODWORD(v55) = -1073741789;
            goto LABEL_716;
          }
          v95 = (_OWORD *)v892;
          v96 = v897;
          *v94 = 160;
          *v96 = *v95;
          v96[1] = v95[1];
          v96[2] = v95[2];
          v96[3] = v95[3];
          v96[4] = v95[4];
          v96[5] = v95[5];
          v96[6] = v95[6];
          v96[7] = v95[7];
          v96[8] = v95[8];
          v96[9] = v95[9];
          v89 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
      v84 = 0;
    }
    else
    {
      LODWORD(v55) = sub_1800A9610(4LL, 160LL, &v877);
      LODWORD(dwBytes) = v55;
      v87 = v926;
      if ( (int)v55 >= 0 )
        v87 = v877;
      v926 = v87;
      if ( (int)v55 < 0 )
        goto LABEL_717;
      v88 = sub_1800A9610(HIDWORD(Size), v87, (char *)&Size + 4);
      v89 = Size;
      LODWORD(v55) = v88;
      LODWORD(dwBytes) = v88;
      if ( v88 >= 0 )
      {
        v89 = Size + 1;
        LODWORD(Size) = Size + 1;
        goto LABEL_156;
      }
    }
    if ( (int)v55 < 0 )
      goto LABEL_717;
LABEL_156:
    if ( !Src )
    {
      LODWORD(v55) = sub_1800A9610(4LL, 8LL, &v877);
      LODWORD(dwBytes) = v55;
      v97 = v927;
      if ( (int)v55 >= 0 )
        v97 = v877;
      v927 = v97;
      if ( (int)v55 < 0 )
        goto LABEL_717;
      v98 = sub_1800A9610(HIDWORD(Size), v97, (char *)&Size + 4);
      v100 = Size;
      LODWORD(v55) = v98;
      LODWORD(dwBytes) = v98;
      if ( v98 >= 0 )
      {
        v100 = Size + 1;
        LODWORD(Size) = Size + 1;
        goto LABEL_175;
      }
LABEL_174:
      if ( (int)v55 < 0 )
        goto LABEL_717;
LABEL_175:
      v995 = v969;
      if ( Src )
      {
        v110 = (unsigned int *)Src;
        v882 = Src;
        if ( v100 )
        {
          while ( 1 )
          {
            v111 = sub_1800A9610(4LL, *v110, &v877);
            LODWORD(dwBytes) = v111;
            v55 = (unsigned int)v111;
            if ( v111 >= 0 )
              v113 = v877;
            v929 = v113;
            if ( v111 < 0 )
              break;
            LODWORD(dwBytes) = sub_1800A95F0(v112, v113, &v882, v112);
            v55 = (unsigned int)dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              break;
            v110 = (unsigned int *)v882;
            if ( ++v84 >= v114 )
              goto LABEL_187;
          }
        }
        else
        {
LABEL_187:
          LODWORD(dwBytes) = sub_1800A95F0(v110, 4LL, &v897, v110);
          v55 = (unsigned int)dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            if ( v115 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            {
              LODWORD(v55) = -1073741789;
              goto LABEL_716;
            }
            v117 = v897;
            *v115 = v116;
            *v117 = v995;
            LODWORD(Size) = Size + 1;
          }
        }
        v84 = 0;
      }
      else
      {
        LODWORD(v55) = sub_1800A9610(4LL, v99, &v877);
        LODWORD(dwBytes) = v55;
        v108 = v929;
        if ( (int)v55 >= 0 )
          v108 = v877;
        v929 = v108;
        if ( (int)v55 < 0 )
          goto LABEL_717;
        v109 = sub_1800A9610(HIDWORD(Size), v108, (char *)&Size + 4);
        v55 = (unsigned int)v109;
        LODWORD(dwBytes) = v109;
        if ( v109 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_193;
        }
      }
      if ( (int)v55 < 0 )
        goto LABEL_717;
LABEL_193:
      if ( (int)sub_1800A9630(L"shell32-license-ShowProductNameOnDesktop", v55, &v882) < 0 )
      {
        LODWORD(v55) = -1073741762;
        goto LABEL_716;
      }
      LODWORD(dwBytes) = sub_1800A95F0(v882, 1LL, &v882, v118);
      LODWORD(v55) = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
LABEL_217:
        if ( (int)v55 < 0 )
          goto LABEL_717;
        v965 = v921;
        if ( Src )
        {
          v132 = (unsigned int *)Src;
          v882 = Src;
          if ( v119 )
          {
            while ( 1 )
            {
              v133 = sub_1800A9610(4LL, *v132, &v877);
              LODWORD(dwBytes) = v133;
              LODWORD(v55) = v133;
              if ( v133 >= 0 )
                v135 = v877;
              v925 = v135;
              if ( v133 < 0 )
                break;
              LODWORD(dwBytes) = sub_1800A95F0(v134, v135, &v882, v134);
              LODWORD(v55) = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                break;
              v132 = (unsigned int *)v882;
              if ( ++v84 >= v131 )
                goto LABEL_230;
            }
          }
          else
          {
LABEL_230:
            LODWORD(dwBytes) = sub_1800A95F0(v132, 4LL, &v897, v132);
            LODWORD(v55) = dwBytes;
            if ( (dwBytes & 0x80000000) == 0LL )
            {
              if ( v136 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
              {
                LODWORD(v55) = -1073741789;
                goto LABEL_716;
              }
              v137 = v897;
              *v136 = 4;
              *v137 = v965;
              v131 = Size + 1;
              LODWORD(Size) = Size + 1;
            }
          }
          v84 = 0;
        }
        else
        {
          LODWORD(v55) = sub_1800A9610(4LL, 4LL, &v877);
          LODWORD(dwBytes) = v55;
          v129 = v925;
          if ( (int)v55 >= 0 )
            v129 = v877;
          v925 = v129;
          if ( (int)v55 < 0 )
            goto LABEL_717;
          v130 = sub_1800A9610(HIDWORD(Size), v129, (char *)&Size + 4);
          v131 = Size;
          LODWORD(v55) = v130;
          LODWORD(dwBytes) = v130;
          if ( v130 >= 0 )
          {
            v131 = Size + 1;
            LODWORD(Size) = Size + 1;
            goto LABEL_236;
          }
        }
        if ( (int)v55 < 0 )
          goto LABEL_717;
LABEL_236:
        v928 = 4;
        if ( Src )
        {
          v139 = (unsigned int *)Src;
          v882 = Src;
          if ( v131 )
          {
            while ( 1 )
            {
              v140 = sub_1800A9610(4LL, *v139, &v877);
              LODWORD(dwBytes) = v140;
              LODWORD(v55) = v140;
              if ( v140 >= 0 )
                v142 = v877;
              v918 = v142;
              if ( v140 < 0 )
                break;
              LODWORD(dwBytes) = sub_1800A95F0(v141, v142, &v882, v141);
              LODWORD(v55) = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                break;
              v139 = (unsigned int *)v882;
              if ( ++v84 >= v143 )
                goto LABEL_248;
            }
          }
          else
          {
LABEL_248:
            LODWORD(dwBytes) = sub_1800A95F0(v139, 4LL, &v897, v139);
            LODWORD(v55) = dwBytes;
            if ( (dwBytes & 0x80000000) == 0LL )
            {
              if ( v144 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
              {
                LODWORD(v55) = -1073741789;
                goto LABEL_716;
              }
              v145 = v897;
              *v144 = 4;
              *v145 = v928;
              LODWORD(Size) = Size + 1;
            }
          }
        }
        else
        {
          LODWORD(v55) = sub_1800A9610(4LL, 4LL, &v877);
          LODWORD(dwBytes) = v55;
          v138 = v918;
          if ( (int)v55 >= 0 )
            v138 = v877;
          v918 = v138;
          if ( (int)v55 < 0 )
            goto LABEL_717;
          LODWORD(v55) = sub_1800A9610(HIDWORD(Size), v138, (char *)&Size + 4);
          LODWORD(dwBytes) = v55;
          if ( (int)v55 >= 0 )
          {
            LODWORD(Size) = Size + 1;
            goto LABEL_253;
          }
        }
        if ( (int)v55 < 0 )
          goto LABEL_717;
LABEL_253:
        v146 = sub_1800A9610(4LL, 4LL, &v877);
        v148 = v908;
        LODWORD(v55) = v146;
        LODWORD(dwBytes) = v146;
        if ( v146 >= 0 )
          v148 = v877;
        v908 = v148;
        if ( v146 < 0 )
          goto LABEL_278;
        HIDWORD(dwBytes) = v148;
        v149 = sub_1800A9610(v147, 8LL, &v877);
        LODWORD(dwBytes) = v149;
        v151 = v150;
        LODWORD(v55) = v149;
        if ( v149 >= 0 )
          v151 = v877;
        v908 = v151;
        if ( v149 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = sub_1800A9610(v150, v151, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v152 = sub_1800A9610(4LL, 4LL, &v877);
        LODWORD(dwBytes) = v152;
        LODWORD(v55) = v152;
        if ( v152 >= 0 )
          v153 = v877;
        v908 = v153;
        if ( v152 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v153, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v154 = sub_1800A9610(4LL, 4LL, &v877);
        LODWORD(dwBytes) = v154;
        LODWORD(v55) = v154;
        if ( v154 >= 0 )
          v155 = v877;
        v908 = v155;
        if ( v154 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v155, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v156 = sub_1800A9610(4LL, 4LL, &v877);
        LODWORD(dwBytes) = v156;
        LODWORD(v55) = v156;
        if ( v156 >= 0 )
          v157 = v877;
        v908 = v157;
        if ( v156 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v157, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v158 = sub_1800A9610(4LL, 4LL, &v877);
        LODWORD(dwBytes) = v158;
        LODWORD(v55) = v158;
        if ( v158 >= 0 )
          v159 = v877;
        v908 = v159;
        if ( v158 < 0 )
        {
LABEL_278:
          v161 = v928;
        }
        else
        {
          v160 = sub_1800A9610(HIDWORD(dwBytes), v159, (char *)&dwBytes + 4);
          v161 = v928;
          LODWORD(v55) = v160;
          LODWORD(dwBytes) = v160;
          if ( v160 >= 0 )
            v161 = HIDWORD(dwBytes);
        }
        HIDWORD(dwBytes) = v161;
        if ( (int)v55 < 0 )
          goto LABEL_717;
        v885 = 0LL;
        v891 = 0;
        v943 = 0LL;
        v888 = 0LL;
        v893 = 0;
        v906 = 0LL;
        v900 = 0;
        v878 = 0LL;
        v880 = 0LL;
        v920 = 0;
        v996 = __rdtsc();
        v910 = 8;
        v162 = sub_1800A9610(8LL, HIDWORD(Size), &v910);
        if ( v162 >= 0 )
        {
          v164 = (v910 + 7) & 0xFFFFFFF8;
          if ( v164 >= v910 )
          {
            v910 = (v910 + 7) & 0xFFFFFFF8;
            v165 = v164;
            v166 = GetProcessHeap();
            v168 = HeapAlloc(v166, 8u, v165);
            if ( v168 )
            {
              *v168 = Size;
              v882 = v168;
              LODWORD(dwBytes) = sub_1800A95F0(v168, 4LL, &v882, v167);
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                v170 = v882;
                *(_DWORD *)v882 = HIDWORD(Size);
                LODWORD(dwBytes) = sub_1800A95F0(v170, 4LL, &v882, v169);
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  *(_QWORD *)((char *)v168 + v910 - 8) = v996;
                  memcpy(v882, Src, HIDWORD(Size));
                  LODWORD(v163) = v910;
                  v171 = v168;
                  v162 = dwBytes;
                  v885 = v168;
                  goto LABEL_291;
                }
              }
              v172 = GetProcessHeap();
              HeapFree(v172, 0, v168);
              v162 = dwBytes;
            }
            else
            {
              v162 = -1073741801;
            }
            v163 = (_DWORD *)v891;
          }
          else
          {
            v162 = -1073741675;
          }
        }
        v171 = v163;
LABEL_291:
        LODWORD(v55) = v162 | 0x10000000;
        LODWORD(dwBytes) = v55;
        if ( (int)v55 < 0 )
          goto LABEL_584;
        v961 = 0LL;
        v892 = 0LL;
        if ( !v171 )
        {
          v173 = -1073741811;
          goto LABEL_354;
        }
        v174 = (unsigned int)v163;
        lpMem = (LPVOID)(unsigned int)v163;
        if ( !(_DWORD)v163
          || (v903 = (unsigned int)v163 + 8LL, v175 = (char *)sub_180053D1C(v903), v1024 = v175, (v176 = v175) == 0LL) )
        {
          v249 = (_DWORD *)v892;
          v173 = -1073741823;
          LODWORD(dwBytes) = -1073741823;
LABEL_344:
          lpMem = v961;
          if ( v961 )
          {
            v262 = GetProcessHeap();
            HeapFree(v262, 0, lpMem);
            v173 = dwBytes;
            v961 = 0LL;
          }
          if ( v249 )
          {
            lpMem = (LPVOID)*((_QWORD *)v249 + 1);
            if ( lpMem )
            {
              v263 = GetProcessHeap();
              HeapFree(v263, 0, lpMem);
              *((_QWORD *)v249 + 1) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v249 + 3);
            if ( lpMem )
            {
              v264 = GetProcessHeap();
              HeapFree(v264, 0, lpMem);
              *((_QWORD *)v249 + 3) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v249 + 5);
            if ( lpMem )
            {
              v265 = GetProcessHeap();
              HeapFree(v265, 0, lpMem);
              *((_QWORD *)v249 + 5) = 0LL;
            }
            v266 = GetProcessHeap();
            HeapFree(v266, 0, v249);
            v173 = dwBytes;
          }
LABEL_354:
          LODWORD(v55) = v173 | 0x10000000;
          LODWORD(dwBytes) = v55;
          if ( (int)v55 >= 0 )
          {
            v882 = v943;
            LODWORD(dwBytes) = 4;
            v267 = sub_1800A9610(4LL, *(unsigned int *)v943, &dwBytes);
            if ( v267 < 0
              || (v267 = sub_1800A9610((unsigned int)dwBytes, v268, &dwBytes), v267 < 0)
              || (v267 = sub_1800A9610((unsigned int)dwBytes, *(unsigned int *)(v270 + 16), &dwBytes), v267 < 0)
              || (v267 = sub_1800A9610((unsigned int)dwBytes, 4LL, &dwBytes), v267 < 0) )
            {
              v272 = v919;
            }
            else
            {
              v267 = sub_1800A9610((unsigned int)dwBytes, *(unsigned int *)(v271 + 32), &dwBytes);
              v272 = v919;
              if ( v267 >= 0 )
                v272 = dwBytes;
              v919 = v272;
            }
            if ( v267 >= 0 )
            {
              v273 = v272;
              v274 = GetProcessHeap();
              v275 = HeapAlloc(v274, 8u, v273);
              v892 = (SIZE_T)v275;
              if ( v275 )
              {
                v276 = v882;
                v1025 = v275;
                *v275 = *(_DWORD *)v882;
                LODWORD(dwBytes) = sub_1800A95F0(v275, 4LL, &v1025, v276);
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  memcpy(v1025, v277[1], *(unsigned int *)v277);
                  LODWORD(dwBytes) = sub_1800A95F0(v1025, *(unsigned int *)v882, &v1025, v882);
                  if ( (dwBytes & 0x80000000) == 0LL )
                  {
                    v279 = v1025;
                    *(_DWORD *)v1025 = *(_DWORD *)(v278 + 16);
                    LODWORD(dwBytes) = sub_1800A95F0(v279, 4LL, &v1025, v278);
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      memcpy(v1025, *(const void **)(v280 + 24), *(unsigned int *)(v280 + 16));
                      LODWORD(dwBytes) = sub_1800A95F0(v1025, *((unsigned int *)v882 + 4), &v1025, v882);
                      if ( (dwBytes & 0x80000000) == 0LL )
                      {
                        v282 = v1025;
                        *(_DWORD *)v1025 = *(_DWORD *)(v281 + 32);
                        LODWORD(dwBytes) = sub_1800A95F0(v282, 4LL, &v1025, v281);
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          memcpy(v1025, *(const void **)(v283 + 40), *(unsigned int *)(v283 + 32));
                          LODWORD(dwBytes) = sub_1800A95F0(v1025, *((unsigned int *)v882 + 8), &v1025, v882);
                          v267 = dwBytes;
                          if ( (dwBytes & 0x80000000) == 0LL )
                          {
                            v284 = v892;
                            v269 = HIDWORD(dwBytes);
                            v888 = (LPVOID)v892;
                            v893 = v919;
                            goto LABEL_376;
                          }
                        }
                      }
                    }
                  }
                }
                v285 = GetProcessHeap();
                HeapFree(v285, 0, (LPVOID)v892);
                v267 = dwBytes;
              }
              else
              {
                v267 = -1073741801;
              }
              v269 = HIDWORD(dwBytes);
            }
            v284 = (SIZE_T)v888;
LABEL_376:
            LODWORD(v55) = v267 | 0x10000000;
            LODWORD(dwBytes) = v55;
            if ( (int)v55 < 0 )
            {
LABEL_428:
              v306 = (SIZE_T *)v878;
              v307 = v878;
              goto LABEL_588;
            }
            v936 = 8;
            v998 = 0LL;
            v286 = 0;
            v966 = 0;
            v999 = 0LL;
            v916 = 0;
            v287 = sub_1800A9610(8LL, v269, &v936);
            LODWORD(v55) = v287 | 0x10000000;
            LODWORD(dwBytes) = v287 | 0x10000000;
            if ( v287 >= 0 )
            {
              v290 = (v936 + 7) & 0xFFFFFFF8;
              if ( (unsigned int)v290 >= v936 )
              {
                v934 = (v936 + 7) & 0xFFFFFFF8;
                v292 = sub_1800A9610(v290, v289, &v934);
                v291 = v933;
                LODWORD(v55) = v292;
                LODWORD(dwBytes) = v292;
                if ( v292 >= 0 )
                  v291 = v934;
                v933 = v291;
              }
              else
              {
                v291 = v933;
                LODWORD(v55) = -1073741675;
                LODWORD(dwBytes) = -1073741675;
              }
              if ( (int)v55 < 0 )
                goto LABEL_419;
              if ( Src )
              {
                if ( v288 > 1 )
                {
                  v293 = (unsigned int *)Src;
                  v1024 = Src;
                  while ( 1 )
                  {
                    v879 = *v293;
                    LODWORD(dwBytes) = sub_1800A95F0(v293, 4LL, &v1024, v291);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    LODWORD(dwBytes) = sub_1800A95F0(v1024, v879, &v1024, v291);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    v293 = (unsigned int *)v1024;
                    if ( v295 != -1 )
                    {
                      LODWORD(dwBytes) = sub_1800A95F0(v1024, 4LL, &v1024, v291);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) == 0LL )
                      {
                        v297 = v1024;
                        v966 = v296;
                        if ( !v296 )
                          v297 = 0LL;
                        v286 = v296;
                        v998 = v297;
                      }
                      break;
                    }
                  }
                  if ( (int)v55 < 0 )
                    goto LABEL_419;
                  if ( v294 > 2 )
                  {
                    v298 = Src;
                    v1024 = Src;
                    while ( 1 )
                    {
                      LODWORD(dwBytes) = sub_1800A95F0(v298, 4LL, &v1024, v291);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        break;
                      LODWORD(dwBytes) = sub_1800A95F0(v1024, v299, &v1024, v291);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        break;
                      v298 = v1024;
                      if ( (unsigned int)(v300 + 1) >= 2 )
                      {
                        LODWORD(dwBytes) = sub_1800A95F0(v1024, 4LL, &v1024, v291);
                        LODWORD(v55) = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          v302 = v1024;
                          v916 = v301;
                          if ( !v301 )
                            v302 = 0LL;
                          v999 = v302;
                        }
                        break;
                      }
                    }
                    if ( (int)v55 < 0 )
                      goto LABEL_419;
                    HIDWORD(dwBytes) = 4;
                    LODWORD(dwBytes) = sub_1800A9610(4LL, (unsigned int)v291, (char *)&dwBytes + 4);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL
                      || (LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v303, (char *)&dwBytes + 4),
                          LODWORD(v55) = dwBytes,
                          (dwBytes & 0x80000000) != 0LL)
                      || (LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), v286, (char *)&dwBytes + 4),
                          LODWORD(v55) = dwBytes,
                          (dwBytes & 0x80000000) != 0LL)
                      || (LODWORD(dwBytes) = sub_1800A9610(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4),
                          LODWORD(v55) = dwBytes,
                          (dwBytes & 0x80000000) != 0LL) )
                    {
                      v305 = v932;
                    }
                    else
                    {
                      LODWORD(v55) = sub_1800A9610(HIDWORD(dwBytes), v304, (char *)&dwBytes + 4);
                      LODWORD(dwBytes) = v55;
                      v305 = v932;
                      if ( (int)v55 >= 0 )
                        v305 = HIDWORD(dwBytes);
                      v932 = v305;
                    }
                    if ( (int)v55 < 0 )
                      goto LABEL_419;
                    if ( v305 > 0x400000 )
                    {
                      LODWORD(v55) = -2147418113;
                      LODWORD(dwBytes) = -2147418113;
                      goto LABEL_419;
                    }
                    v900 = v305;
                  }
                  else
                  {
                    LODWORD(v55) = -1073741811;
                    LODWORD(dwBytes) = -1073741811;
                  }
                }
                else
                {
                  LODWORD(v55) = -1073741811;
                  LODWORD(dwBytes) = -1073741811;
                }
              }
              else
              {
                LODWORD(v55) = -1073741811;
                LODWORD(dwBytes) = -1073741811;
              }
            }
            if ( (int)v55 < 0 )
              goto LABEL_419;
            v308 = v900;
            v309 = GetProcessHeap();
            v310 = (unsigned int *)HeapAlloc(v309, 8u, v308);
            if ( v310 )
            {
              v311 = v310;
              v906 = v310;
              LODWORD(v55) = 0x10000000;
            }
            else
            {
              v311 = (unsigned int *)v906;
              LODWORD(v55) = -805306345;
            }
            v284 = (SIZE_T)v888;
            LODWORD(dwBytes) = v55;
            if ( (int)v55 < 0 )
              goto LABEL_428;
            if ( !v888 )
            {
              LODWORD(v55) = -2147024809;
              LODWORD(dwBytes) = -2147024809;
              goto LABEL_428;
            }
            if ( !v311 )
            {
              v306 = (SIZE_T *)v878;
              LODWORD(v55) = -2147024809;
              LODWORD(dwBytes) = -2147024809;
              v307 = v878;
              goto LABEL_588;
            }
            v1006 = v893;
            v1007 = v900;
            v1005[0] = v888;
            v1005[1] = v311;
            v1008 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v313 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v1005);
              v314 = v900;
              LODWORD(v55) = v313 | 0x10000000;
              LODWORD(dwBytes) = v313 | 0x10000000;
              if ( v313 >= 0 )
                v314 = v1007;
              v900 = v314;
            }
            else
            {
              v315 = GetLastError();
              LODWORD(dwBytes) = v315;
              LODWORD(v55) = v315;
              if ( v315 > 0 )
              {
                LODWORD(v55) = (unsigned __int16)v315 | 0x80070000;
                LODWORD(dwBytes) = v55;
              }
              v314 = v900;
              if ( (int)v55 >= 0 )
              {
                LODWORD(v55) = -2147467259;
                LODWORD(dwBytes) = -2147467259;
                goto LABEL_442;
              }
            }
            if ( (_DWORD)v55 == -805306333 )
            {
              v306 = (SIZE_T *)v878;
              LODWORD(v55) = -2147024774;
              LODWORD(dwBytes) = -2147024774;
              v307 = v878;
              goto LABEL_587;
            }
LABEL_442:
            if ( (int)v55 >= 0 )
            {
              v1024 = 0LL;
              if ( v314 < 4 )
              {
                v316 = -1073741762;
                v306 = 0LL;
                goto LABEL_498;
              }
              v317 = *v311;
              v318 = v311 + 1;
              v879 = *v311;
              if ( v311 + 1 < v311 )
              {
                v316 = -1073741675;
                v306 = 0LL;
                goto LABEL_498;
              }
              if ( v314 - 4 >= (unsigned int)v317 )
              {
                v319 = (unsigned int *)((char *)v318 + v317);
                v892 = v317;
                v903 = (SIZE_T)v318 + v317;
                if ( (unsigned int *)((char *)v318 + v317) < v318 || (unsigned int)v317 >= 0xFFFFFFFC )
                  goto LABEL_494;
                if ( v314 - ((_DWORD)v317 + 4) >= 4 )
                {
                  v320 = *v319;
                  v321 = v319 + 1;
                  v877 = *v319;
                  if ( v319 + 1 < v319 )
                    goto LABEL_494;
                  v322 = v317 + 8;
                  if ( (int)v317 + 8 < (unsigned int)(v317 + 4) )
                    goto LABEL_494;
                  if ( v314 - v322 >= (unsigned int)v320 )
                  {
                    v323 = (unsigned int *)((char *)v321 + v320);
                    if ( (unsigned int *)((char *)v321 + v320) < v321 )
                      goto LABEL_494;
                    v324 = v320 + v322;
                    if ( (unsigned int)v320 + v322 < v322 )
                      goto LABEL_494;
                    if ( v314 - v324 >= 4 )
                    {
                      v325 = *v323;
                      v893 = *v323;
                      v882 = v323 + 1;
                      if ( v323 + 1 < v323 )
                        goto LABEL_494;
                      v326 = v324 + 4;
                      if ( v324 + 4 < v324 )
                        goto LABEL_494;
                      if ( v314 - v326 >= v325 )
                      {
                        if ( v325 + v326 >= v326 )
                        {
                          if ( v314 == v325 + v326 && (unsigned int)v317 + v325 + (_DWORD)v320 + 12LL == v314 )
                          {
                            v327 = GetProcessHeap();
                            v328 = HeapAlloc(v327, 8u, 0x30uLL);
                            if ( !v328 )
                            {
                              v328 = v1024;
                              v316 = -1073741801;
LABEL_484:
                              LODWORD(dwBytes) = v316;
                              if ( v316 >= 0 )
                              {
                                v306 = (SIZE_T *)v328;
                                v878 = v328;
                                goto LABEL_498;
                              }
                              if ( v328 )
                              {
                                lpMem = (LPVOID)*((_QWORD *)v328 + 1);
                                if ( lpMem )
                                {
                                  v347 = GetProcessHeap();
                                  HeapFree(v347, 0, lpMem);
                                  *((_QWORD *)v328 + 1) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v328 + 3);
                                if ( lpMem )
                                {
                                  v348 = GetProcessHeap();
                                  HeapFree(v348, 0, lpMem);
                                  *((_QWORD *)v328 + 3) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v328 + 5);
                                if ( lpMem )
                                {
                                  v349 = GetProcessHeap();
                                  HeapFree(v349, 0, lpMem);
                                  *((_QWORD *)v328 + 5) = 0LL;
                                }
                                v350 = GetProcessHeap();
                                HeapFree(v350, 0, v328);
                                v316 = dwBytes;
                              }
                              goto LABEL_497;
                            }
                            if ( v906 == (LPVOID)-4LL )
                            {
                              *v328 = 0;
                              *((_QWORD *)v328 + 1) = 0LL;
                            }
                            else
                            {
                              *v328 = v879;
                              v329 = GetProcessHeap();
                              v330 = HeapAlloc(v329, 8u, v892);
                              if ( !v330 )
                                goto LABEL_475;
                              v331 = v892;
                              v332 = (char *)v906 + 4;
                              *((_QWORD *)v328 + 1) = v330;
                              memcpy(v330, v332, v331);
                            }
                            if ( v903 == -4LL )
                            {
                              v328[4] = 0;
                              *((_QWORD *)v328 + 3) = 0LL;
                            }
                            else
                            {
                              v333 = v877;
                              v328[4] = v877;
                              v892 = v333;
                              v334 = GetProcessHeap();
                              v335 = HeapAlloc(v334, 8u, v892);
                              if ( !v335 )
                                goto LABEL_475;
                              v336 = v892;
                              v337 = (const void *)(v903 + 4);
                              *((_QWORD *)v328 + 3) = v335;
                              memcpy(v335, v337, v336);
                            }
                            if ( !v882 )
                            {
                              v328[8] = 0;
                              *((_QWORD *)v328 + 5) = 0LL;
                              goto LABEL_483;
                            }
                            v338 = v893;
                            v328[8] = v893;
                            v892 = v338;
                            v339 = GetProcessHeap();
                            v340 = HeapAlloc(v339, 8u, v892);
                            if ( v340 )
                            {
                              v341 = v892;
                              v342 = v882;
                              *((_QWORD *)v328 + 5) = v340;
                              memcpy(v340, v342, v341);
LABEL_483:
                              v316 = 0;
                              goto LABEL_484;
                            }
LABEL_475:
                            lpMem = (LPVOID)*((_QWORD *)v328 + 1);
                            if ( lpMem )
                            {
                              v343 = GetProcessHeap();
                              HeapFree(v343, 0, lpMem);
                              *((_QWORD *)v328 + 1) = 0LL;
                            }
                            lpMem = (LPVOID)*((_QWORD *)v328 + 3);
                            if ( lpMem )
                            {
                              v344 = GetProcessHeap();
                              HeapFree(v344, 0, lpMem);
                              *((_QWORD *)v328 + 3) = 0LL;
                            }
                            lpMem = (LPVOID)*((_QWORD *)v328 + 5);
                            if ( lpMem )
                            {
                              v345 = GetProcessHeap();
                              HeapFree(v345, 0, lpMem);
                              *((_QWORD *)v328 + 5) = 0LL;
                            }
                            v346 = GetProcessHeap();
                            HeapFree(v346, 0, v328);
                            v328 = v1024;
                            v316 = -1073741801;
                            goto LABEL_484;
                          }
                          goto LABEL_496;
                        }
LABEL_494:
                        v316 = -1073741675;
LABEL_497:
                        v306 = (SIZE_T *)v878;
LABEL_498:
                        LODWORD(v55) = v316 | 0x10000000;
                        LODWORD(dwBytes) = v55;
                        if ( (int)v55 >= 0 )
                        {
                          v972 = 0LL;
                          if ( v306 )
                          {
                            v892 = v306[1];
                            if ( v892 )
                            {
                              v351 = *(unsigned int *)v306;
                              if ( (_DWORD)v351 )
                              {
                                v352 = v351 - 8;
                                v913 = (LPVOID)(v351 - 8);
                                v353 = sub_180053D1C(v351 - 8);
                                v882 = v353;
                                v355 = v353;
                                if ( v353 )
                                {
                                  v356 = (unsigned __int8 *)v892;
                                  LOBYTE(v893) = 0;
                                  v354 = v353;
                                  v1024 = (void *)0x7F1137FAB69605ELL;
                                  lpMem = v353;
                                  v357 = v352 & 7;
                                  if ( (v352 & 7) != 0 )
                                  {
                                    v890 = 0;
                                    v358 = 0;
                                    HIDWORD(dwBytes) = 0;
                                    v359 = 0;
                                    v360 = 56;
                                    do
                                    {
                                      v361 = *v356++;
                                      if ( v359 >= 4 )
                                      {
                                        v362 = HIDWORD(dwBytes);
                                        v358 |= v361 << v360;
                                      }
                                      else
                                      {
                                        v362 = (v361 << (v360 - 32)) | HIDWORD(dwBytes);
                                        HIDWORD(dwBytes) = v362;
                                      }
                                      ++v359;
                                      v360 -= 8;
                                    }
                                    while ( v359 < (int)v357 );
                                    v354 = lpMem;
                                    v890 = v358;
                                    v879 = 0;
                                    v363 = v362 ^ 0x92F65A5;
                                    v364 = v358 ^ 0x699A899C;
                                    v365 = v362 ^ 0x92F65A5;
                                    v366 = v364;
                                    if ( (v352 & 7) != 0 )
                                    {
                                      v367 = v879;
                                      do
                                      {
                                        lpMem = v354 + 1;
                                        if ( v367 >= 4 )
                                        {
                                          v366 = __ROL4__(v366, 8);
                                          v368 = v366;
                                        }
                                        else
                                        {
                                          v365 = __ROL4__(v365, 8);
                                          v368 = v365;
                                        }
                                        *v354 = v368;
                                        ++v367;
                                        v354 = lpMem;
                                      }
                                      while ( v367 < (int)v357 );
                                    }
                                    if ( v357 <= 4 )
                                    {
                                      v369 = 0;
                                      if ( v357 < 4 )
                                        v363 = v363 >> (8 * (4 - v357)) << (8 * (4 - v357));
                                    }
                                    else
                                    {
                                      v369 = v364 >> (8 * (8 - v357)) << (8 * (8 - v357));
                                    }
                                    v355 = v882;
                                  }
                                  else
                                  {
                                    v890 = -1;
                                    HIDWORD(dwBytes) = 0;
                                    v369 = 0;
                                    v363 = 0;
                                  }
                                  lpMem = (LPVOID)(v352 >> 3);
                                  if ( v352 >> 3 )
                                  {
                                    v370 = HIDWORD(v1024);
                                    v371 = v354 + 7;
                                    v372 = (char *)lpMem;
                                    v373 = v356 + 2;
                                    v374 = v890;
                                    v375 = HIDWORD(dwBytes);
                                    v879 = HIWORD(HIDWORD(v1024));
                                    v376 = HIWORD(HIDWORD(v1024));
                                    v881 = WORD2(v1024);
                                    v876 = 24670;
                                    v877 = WORD1(v1024);
                                    do
                                    {
                                      v354 = (_BYTE *)(v373[1] | ((*v373 | ((*(v373 - 1) | (*(v373 - 2) << 8)) << 8)) << 8));
                                      v377 = (unsigned int)v354 ^ v363;
                                      v378 = v373[4] | ((v373[3] | (v373[2] << 8)) << 8);
                                      v379 = v373[5];
                                      lpMem = v373 + 8;
                                      v380 = v379 | (v378 << 8);
                                      v381 = v370 ^ v377 ^ v380 ^ v369 ^ 0xAB69605E;
                                      v382 = (__ROL4__(v381, 10) + v881 * __ROL4__(v381 + 1419157410, 5)) ^ v377;
                                      v383 = (WORD1(v1024) * __ROR4__(v382 + v370, 9) - __ROL4__(v382, 2)) ^ v381;
                                      v384 = (v876 * (v383 - v881) - (v383 >> 13)) ^ v382;
                                      v385 = (v376 * __ROL4__(WORD1(v1024) ^ v384, 6) - __ROL4__(v384, 2)) ^ v383;
                                      v386 = (v370 - (v385 ^ 0xAB69605E)) ^ v384;
                                      v387 = (v877 * (v881 ^ v386)) ^ __ROR4__(v386, 6) ^ v385;
                                      v388 = (__ROL4__(v387, 2) + v876 * __ROR4__(v387 + v370, 15)) ^ v386;
                                      v389 = (v376 * __ROR4__(v388 + 1419157410, 14) - __ROL4__(v388, 8)) ^ v387;
                                      v390 = __ROR4__(v389, 10) ^ (v881 * __ROR4__(v389 ^ 0xAB69605E, 12)) ^ v388;
                                      v391 = (v390 >> 10) ^ (WORD1(v1024) * (v376 ^ v390)) ^ v389;
                                      v392 = (v376 * (v876 + __ROR4__(~v391, 5))) ^ v390;
                                      v393 = v391 ^ (v392 - v376) ^ 0xAB69605E;
                                      v394 = ((v393 >> 2) + v881 * __ROL4__(v376 ^ v393, 2)) ^ v392;
                                      v395 = (__ROL4__(v394, 7) + WORD1(v1024) * __ROR4__(v394 - v370, 6)) ^ v393;
                                      v396 = (v876 * (v881 ^ v395) + __ROR4__(v395, 9)) ^ v394;
                                      v397 = (__ROL4__(v396, 7) + v376 * __ROL4__(WORD1(v1024) ^ v396, 5)) ^ v395;
                                      v398 = v370 ^ v397 ^ v396 ^ 0xAB69605E;
                                      v399 = (v881 * (__ROR4__(v398, 3) - WORD1(v1024))) ^ v397;
                                      v371 += 8;
                                      v400 = (v876 * __ROR4__(v399 - v370, 1) - __ROR4__(v399, 6)) ^ v398;
                                      v401 = (__ROL4__(v400, 14) + v376 * __ROL4__(v400 - 1419157410, 3)) ^ v399;
                                      v402 = (v881 * __ROL4__(v401 - 1419157410, 15) - __ROR4__(v401, 14)) ^ v400;
                                      v403 = (v402 >> 3) ^ (WORD1(v1024) * (v876 ^ v402)) ^ v401;
                                      v404 = v374 ^ v403;
                                      v374 = v380;
                                      v405 = v375 ^ __ROL4__(v403, 2) ^ (v876 * __ROL4__(v370 ^ v403, 4));
                                      v375 = (int)v354;
                                      v406 = v405 ^ v402;
                                      v373 = (unsigned __int8 *)lpMem;
                                      *(v371 - 12) = v406;
                                      *(v371 - 8) = v404;
                                      v407 = __ROR4__(v406, 8);
                                      *(v371 - 13) = v407;
                                      v408 = __ROR4__(v404, 8);
                                      *(v371 - 9) = v408;
                                      v409 = __ROR4__(v407, 8);
                                      *(v371 - 14) = v409;
                                      v410 = __ROR4__(v408, 8);
                                      *(v371 - 10) = v410;
                                      v411 = __ROR4__(v409, 8);
                                      v412 = __ROR4__(v410, 8);
                                      *(v371 - 15) = v411;
                                      *(v371 - 11) = v412;
                                      v369 = __ROR4__(v412, 8);
                                      v363 = __ROR4__(v411, 8);
                                      --v372;
                                    }
                                    while ( v372 );
                                    cx.cx = v904.cx;
                                    v5 = (HDC)v912;
                                    v10 = -1LL;
                                    v51 = v915;
                                    v352 = (unsigned __int64)v913;
                                    v355 = v882;
                                  }
                                  v413 = 0LL;
                                  if ( v352 )
                                  {
                                    if ( v352 < 0x20 )
                                    {
                                      v422 = v893;
                                    }
                                    else
                                    {
                                      v414 = 0LL;
                                      v415 = 0LL;
                                      do
                                      {
                                        v414 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v355[v413]), v414);
                                        v416 = _mm_loadu_si128((const __m128i *)&v355[v413 + 16]);
                                        v413 += 32LL;
                                        v417 = _mm_xor_si128(v416, v415);
                                        v415 = v417;
                                      }
                                      while ( v413 < (v352 & 0xFFFFFFFFFFFFFFE0uLL) );
                                      v418 = _mm_xor_si128(v414, v417);
                                      v419 = _mm_xor_si128(v418, _mm_srli_si128(v418, 8));
                                      v420 = _mm_xor_si128(v419, _mm_srli_si128(v419, 4));
                                      v421 = _mm_xor_si128(v420, _mm_srli_si128(v420, 2));
                                      v422 = _mm_cvtsi128_si32(_mm_xor_si128(v421, _mm_srli_si128(v421, 1)));
                                    }
                                    for ( ; v413 < v352; ++v413 )
                                      v422 ^= v355[v413];
                                  }
                                  else
                                  {
                                    v422 = v893;
                                  }
                                  if ( v422 == *(_QWORD *)(v352 + v892) )
                                  {
                                    LODWORD(v55) = 0x10000000;
                                    v1014 = v352;
                                    LODWORD(dwBytes) = 0x10000000;
                                    v307 = v355;
                                    v880 = v355;
                                    v920 = v352;
                                    goto LABEL_541;
                                  }
                                  v423 = GetProcessHeap();
                                  HeapFree(v423, 0, v882);
                                }
                                v424 = v972;
                                LODWORD(v55) = -805306367;
                                LODWORD(dwBytes) = -805306367;
                                if ( v972 )
                                {
                                  v425 = GetProcessHeap();
                                  HeapFree(v425, 0, v424);
                                  LODWORD(v55) = dwBytes;
                                }
                                v307 = v880;
                                LODWORD(v352) = v920;
LABEL_541:
                                if ( (int)v55 < 0 )
                                {
LABEL_583:
                                  v306 = (SIZE_T *)v878;
                                  goto LABEL_587;
                                }
                                HIDWORD(dwBytes) = 0;
                                v882 = v307;
                                if ( (unsigned int)v352 >= 4 )
                                {
                                  v876 = *v307;
                                  v426 = sub_1800A95F0(v307, 4LL, &v882, v354);
                                  if ( v426 < 0 )
                                    goto LABEL_581;
                                  v426 = sub_1800A9610(0LL, 4LL, (char *)&dwBytes + 4);
                                  if ( v426 < 0 )
                                    goto LABEL_581;
                                  if ( (unsigned int)(v352 - HIDWORD(dwBytes)) < 4 )
                                    goto LABEL_580;
                                  v877 = *(_DWORD *)v882;
                                  v426 = sub_1800A95F0(v882, 4LL, &v882, v877);
                                  if ( v426 < 0 )
                                    goto LABEL_581;
                                  v426 = sub_1800A9610(v427, 4LL, (char *)&dwBytes + 4);
                                  if ( v426 < 0 )
                                    goto LABEL_581;
                                  if ( (int)v352 - HIDWORD(dwBytes) < v428 )
                                  {
LABEL_580:
                                    v426 = -1073741762;
                                    goto LABEL_581;
                                  }
                                  v426 = sub_1800A9610(HIDWORD(dwBytes), v428, (char *)&dwBytes + 4);
                                  if ( v426 < 0 )
                                  {
LABEL_581:
                                    v307 = v880;
                                    goto LABEL_582;
                                  }
                                  v431 = (unsigned int)v429;
                                  v432 = (unsigned int)v352;
                                  v433 = v882;
                                  v892 = v429;
                                  v307 = v880;
                                  if ( (char *)v880 + v432 >= (char *)v882 + v429
                                    && (unsigned __int64)v880 + v432 - v429 - (_QWORD)v882 < 8 )
                                  {
                                    v434 = 0LL;
                                    v426 = 0;
                                    v903 = 0LL;
                                    v435 = 0;
                                    dwBytes = 0LL;
                                    if ( !v882 )
                                    {
LABEL_568:
                                      if ( (_DWORD)v429 )
                                      {
                                        v443 = GetProcessHeap();
                                        v434 = HeapAlloc(v443, 8u, v892);
                                        v430 = v876;
                                        v903 = (SIZE_T)v434;
                                        if ( !v434 )
                                        {
                                          v426 = -1073741801;
                                          goto LABEL_577;
                                        }
                                        v431 = v892;
                                        v426 = 0;
                                        LODWORD(dwBytes) = 0;
                                        v435 = HIDWORD(dwBytes);
                                      }
                                      if ( v433 )
                                      {
                                        memcpy(v434, v433, v431);
                                        v426 = dwBytes;
                                        v434 = (void *)v903;
                                        v435 = HIDWORD(dwBytes);
                                        v430 = v876;
                                      }
                                      *((_QWORD *)&v914 + 1) = v434;
                                      LODWORD(v914) = v435;
LABEL_577:
                                      if ( v426 >= 0 )
                                      {
                                        v307 = v880;
                                        if ( v430 != (_DWORD)v914 )
                                          v426 = -1073741762;
                                        goto LABEL_582;
                                      }
                                      goto LABEL_581;
                                    }
                                    LODWORD(dwBytes) = sub_1800A95F0(v882, (unsigned int)v429, &lpMem, v882);
                                    v426 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      goto LABEL_577;
                                    v437 = lpMem;
                                    if ( v433 < lpMem )
                                    {
                                      while ( 1 )
                                      {
                                        v426 = sub_1800A95F0(v436, 4LL, &lpMem, v436);
                                        if ( v426 < 0 )
                                          break;
                                        if ( (unsigned __int64)lpMem > v439 )
                                          goto LABEL_571;
                                        v440 = sub_1800A9610(4LL, *v438, &v879);
                                        v426 = v440;
                                        if ( v440 >= 0 )
                                          v442 = v879;
                                        v967 = v442;
                                        if ( v440 < 0 )
                                          break;
                                        LODWORD(dwBytes) = sub_1800A95F0(v441, v442, &v913, v441);
                                        v426 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        v436 = v913;
                                        if ( v913 > v437 )
                                          goto LABEL_571;
                                        v435 = ++HIDWORD(dwBytes);
                                        if ( v913 >= v437 )
                                        {
                                          v431 = v892;
                                          goto LABEL_566;
                                        }
                                      }
                                      v430 = v876;
                                      goto LABEL_577;
                                    }
                                    v435 = HIDWORD(dwBytes);
LABEL_566:
                                    if ( v436 == v437 )
                                    {
                                      LODWORD(v429) = v877;
                                      v434 = (void *)v903;
                                      v430 = v876;
                                      goto LABEL_568;
                                    }
LABEL_571:
                                    v426 = -1073741811;
                                    goto LABEL_581;
                                  }
                                }
                                v426 = -1073741762;
LABEL_582:
                                LODWORD(v55) = v426 | 0x10000000;
                                LODWORD(dwBytes) = v55;
                                goto LABEL_583;
                              }
                            }
                          }
                          LODWORD(v55) = -805306355;
                          LODWORD(dwBytes) = -805306355;
                        }
                        v307 = v880;
                        goto LABEL_587;
                      }
                    }
                  }
                }
              }
LABEL_496:
              v316 = -1073741762;
              goto LABEL_497;
            }
LABEL_419:
            v306 = (SIZE_T *)v878;
            v307 = v878;
LABEL_587:
            v284 = (SIZE_T)v888;
LABEL_588:
            v444 = v885;
            if ( v885 )
            {
              v445 = GetProcessHeap();
              HeapFree(v445, 0, v444);
              LODWORD(v55) = dwBytes;
              v306 = (SIZE_T *)v878;
              v307 = v880;
              v284 = (SIZE_T)v888;
            }
            v446 = v943;
            if ( v943 )
            {
              lpMem = (LPVOID)*((_QWORD *)v943 + 1);
              if ( lpMem )
              {
                v447 = GetProcessHeap();
                HeapFree(v447, 0, lpMem);
                *((_QWORD *)v446 + 1) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v446 + 3);
              if ( lpMem )
              {
                v448 = GetProcessHeap();
                HeapFree(v448, 0, lpMem);
                *((_QWORD *)v446 + 3) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v446 + 5);
              if ( lpMem )
              {
                v449 = GetProcessHeap();
                HeapFree(v449, 0, lpMem);
                *((_QWORD *)v446 + 5) = 0LL;
              }
              v450 = GetProcessHeap();
              HeapFree(v450, 0, v446);
              LODWORD(v55) = dwBytes;
              v306 = (SIZE_T *)v878;
              v284 = (SIZE_T)v888;
              v943 = 0LL;
              v307 = v880;
            }
            if ( v284 )
            {
              v451 = GetProcessHeap();
              HeapFree(v451, 0, v888);
              LODWORD(v55) = dwBytes;
              v306 = (SIZE_T *)v878;
              v307 = v880;
            }
            v452 = v906;
            if ( v906 )
            {
              v453 = GetProcessHeap();
              HeapFree(v453, 0, v452);
              LODWORD(v55) = dwBytes;
              v306 = (SIZE_T *)v878;
              v307 = v880;
            }
            if ( v306 )
            {
              v454 = (void *)v306[1];
              if ( v454 )
              {
                v455 = GetProcessHeap();
                HeapFree(v455, 0, v454);
                v306 = (SIZE_T *)v878;
                *((_QWORD *)v878 + 1) = 0LL;
              }
              v456 = (void *)v306[3];
              if ( v456 )
              {
                v457 = GetProcessHeap();
                HeapFree(v457, 0, v456);
                v306 = (SIZE_T *)v878;
                *((_QWORD *)v878 + 3) = 0LL;
              }
              v458 = (void *)v306[5];
              if ( v458 )
              {
                v459 = GetProcessHeap();
                HeapFree(v459, 0, v458);
                v460 = v878;
                *((_QWORD *)v878 + 5) = 0LL;
              }
              else
              {
                v460 = v878;
              }
              v461 = GetProcessHeap();
              HeapFree(v461, 0, v460);
              LODWORD(v55) = dwBytes;
              v307 = v880;
            }
            if ( v307 )
            {
              v462 = GetProcessHeap();
              HeapFree(v462, 0, v880);
              LODWORD(v55) = dwBytes;
            }
            if ( (int)v55 < 0 )
              goto LABEL_717;
            if ( !(_DWORD)v914 )
            {
              LODWORD(v55) = -1073425151;
              goto LABEL_716;
            }
            if ( *((_QWORD *)&v914 + 1) )
            {
              v892 = *((_QWORD *)&v914 + 1);
              LODWORD(dwBytes) = sub_1800A95F0(
                                   *((_QWORD *)&v914 + 1),
                                   4LL,
                                   &v892,
                                   (unsigned int)**((_DWORD **)&v914 + 1));
              LODWORD(v55) = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
              {
                v463 = v968;
                v464 = v974;
              }
              else
              {
                v464 = (int *)v892;
                v968 = v463;
                if ( !v463 )
                  v464 = 0LL;
                v974 = v464;
              }
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                if ( v463 != 4 )
                {
                  LODWORD(v55) = -1073741789;
                  goto LABEL_716;
                }
                v465 = *v464;
                v907 = v465;
                goto LABEL_628;
              }
            }
            else
            {
              LODWORD(v55) = -1073741811;
              LODWORD(dwBytes) = -1073741811;
            }
            v465 = v907;
LABEL_628:
            if ( (int)v55 >= 0 )
            {
              if ( v465 == -805306333 )
              {
                v907 = -2147024774;
              }
              else if ( v465 != -2147024774 )
              {
                LODWORD(dwBytes) = v465;
                LODWORD(v55) = v465;
                if ( v465 < 0 )
                  goto LABEL_717;
              }
              if ( (_DWORD)v914 != 6 )
              {
                LODWORD(v55) = -1073425151;
                goto LABEL_716;
              }
              if ( *((_QWORD *)&v914 + 1) )
              {
                v466 = (void *)*((_QWORD *)&v914 + 1);
                v467 = 0LL;
                v1024 = (void *)*((_QWORD *)&v914 + 1);
                do
                {
                  LODWORD(dwBytes) = sub_1800A95F0(v466, 4LL, &v1024, v467);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    goto LABEL_645;
                  LODWORD(dwBytes) = sub_1800A95F0(v1024, v469, &v1024, v468);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    goto LABEL_645;
                  v466 = v1024;
                  v467 = (unsigned int)(v470 + 1);
                }
                while ( !(_DWORD)v467 );
                LODWORD(dwBytes) = sub_1800A95F0(v1024, 4LL, &v1024, *(unsigned int *)v1024);
                LODWORD(v55) = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                {
LABEL_645:
                  v471 = v945;
                  v472 = v975;
                  goto LABEL_646;
                }
                v472 = v1024;
                v945 = v471;
                if ( !v471 )
                  v472 = 0LL;
                v975 = v472;
LABEL_646:
                if ( (int)v55 < 0 )
                  goto LABEL_717;
                if ( v471 != 8 )
                {
                  LODWORD(v55) = -1073741789;
                  goto LABEL_716;
                }
                v992 = *v472;
              }
              else
              {
                LODWORD(v55) = -1073741811;
                LODWORD(dwBytes) = -1073741811;
              }
              if ( (int)v55 >= 0 )
              {
                if ( *((_QWORD *)&v914 + 1) )
                {
                  v473 = (void *)*((_QWORD *)&v914 + 1);
                  v474 = 0LL;
                  v1024 = (void *)*((_QWORD *)&v914 + 1);
                  do
                  {
                    LODWORD(dwBytes) = sub_1800A95F0(v473, 4LL, &v1024, v474);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_661;
                    LODWORD(dwBytes) = sub_1800A95F0(v1024, v476, &v1024, v475);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_661;
                    v473 = v1024;
                    v474 = (unsigned int)(v477 + 1);
                  }
                  while ( (unsigned int)v474 < 2 );
                  LODWORD(dwBytes) = sub_1800A95F0(v1024, 4LL, &v1024, *(unsigned int *)v1024);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_661:
                    v478 = v946;
                    v479 = v976;
                    goto LABEL_662;
                  }
                  v479 = v1024;
                  v946 = v478;
                  if ( !v478 )
                    v479 = 0LL;
                  v976 = v479;
LABEL_662:
                  if ( (int)v55 < 0 )
                    goto LABEL_717;
                  if ( v478 != 4 )
                  {
                    LODWORD(v55) = -1073741789;
                    goto LABEL_716;
                  }
                  v951 = *v479;
                }
                else
                {
                  LODWORD(v55) = -1073741811;
                  LODWORD(dwBytes) = -1073741811;
                }
                if ( (int)v55 >= 0 )
                {
                  if ( !*((_QWORD *)&v914 + 1) )
                  {
                    LODWORD(v55) = -1073741811;
                    goto LABEL_716;
                  }
                  v480 = (void *)*((_QWORD *)&v914 + 1);
                  v481 = 0LL;
                  v1024 = (void *)*((_QWORD *)&v914 + 1);
                  while ( 1 )
                  {
                    LODWORD(dwBytes) = sub_1800A95F0(v480, 4LL, &v1024, v481);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    LODWORD(dwBytes) = sub_1800A95F0(v1024, v483, &v1024, v482);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    v480 = v1024;
                    v481 = (unsigned int)(v484 + 1);
                    if ( (unsigned int)v481 >= 3 )
                    {
                      LODWORD(dwBytes) = sub_1800A95F0(v1024, 4LL, &v1024, v481);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) == 0LL )
                      {
                        v486 = v1024;
                        v947 = v485;
                        if ( !v485 )
                          v486 = 0LL;
                        v977 = v486;
                      }
                      break;
                    }
                  }
                  if ( (int)v55 < 0 )
                    goto LABEL_717;
                  v487 = (unsigned int *)*((_QWORD *)&v914 + 1);
                  v488 = 0LL;
                  v1024 = (void *)*((_QWORD *)&v914 + 1);
                  do
                  {
                    v489 = *v487;
                    LODWORD(dwBytes) = sub_1800A95F0(v487, 4LL, &v1024, v488);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_686;
                    LODWORD(dwBytes) = sub_1800A95F0(v1024, v489, &v1024, v490);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_686;
                    v487 = (unsigned int *)v1024;
                    v488 = (unsigned int)(v491 + 1);
                  }
                  while ( (unsigned int)v488 < 4 );
                  LODWORD(dwBytes) = sub_1800A95F0(v1024, 4LL, &v1024, *(unsigned int *)v1024);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_686:
                    v492 = v948;
                    v493 = v978;
                    goto LABEL_687;
                  }
                  v493 = (unsigned int *)v1024;
                  v948 = v492;
                  if ( !v492 )
                    v493 = 0LL;
                  v978 = v493;
LABEL_687:
                  if ( (int)v55 < 0 )
                  {
                    v494 = v949;
                  }
                  else
                  {
                    if ( v492 != 4 )
                    {
                      LODWORD(v55) = -1073741789;
                      goto LABEL_716;
                    }
                    v494 = *v493;
                    v949 = *v493;
                  }
                  if ( (int)v55 >= 0 )
                  {
                    v495 = (unsigned int *)*((_QWORD *)&v914 + 1);
                    v496 = 0LL;
                    v1024 = (void *)*((_QWORD *)&v914 + 1);
                    do
                    {
                      v879 = *v495;
                      LODWORD(dwBytes) = sub_1800A95F0(v495, 4LL, &v1024, v496);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        goto LABEL_701;
                      LODWORD(dwBytes) = sub_1800A95F0(v1024, v879, &v1024, v497);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        goto LABEL_701;
                      v495 = (unsigned int *)v1024;
                      v496 = (unsigned int)(v500 + 1);
                    }
                    while ( (unsigned int)v496 < 5 );
                    LODWORD(dwBytes) = sub_1800A95F0(v1024, 4LL, &v1024, *(unsigned int *)v1024);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                    {
LABEL_701:
                      v501 = v950;
                      v502 = v997;
                      goto LABEL_702;
                    }
                    v502 = v1024;
                    v950 = v501;
                    if ( !v501 )
                      v502 = 0LL;
                    v997 = v502;
LABEL_702:
                    if ( (int)v55 < 0 )
                    {
                      v503 = v941;
                    }
                    else
                    {
                      if ( v501 != 4 )
                      {
                        LODWORD(v55) = -1073741789;
                        goto LABEL_716;
                      }
                      v503 = *v502;
                      v941 = *v502;
                    }
                    if ( (int)v55 >= 0 )
                    {
                      if ( v969 == v992 )
                      {
                        v931 = v951;
                        v930 = v494;
                        v921 = v503;
                        if ( v494 <= 4 )
                        {
                          if ( v498 <= 4 )
                          {
                            memcpy(v971, v499, v498);
                            LODWORD(v55) = dwBytes;
                            if ( v907 )
                              LODWORD(v55) = v907;
                          }
                          else
                          {
                            LODWORD(v55) = -2147024774;
                          }
                        }
                        else
                        {
                          LODWORD(v55) = -2147024774;
                        }
                      }
                      else
                      {
                        LODWORD(v55) = -1073425151;
                      }
                      goto LABEL_716;
                    }
                  }
                }
              }
            }
            goto LABEL_717;
          }
LABEL_584:
          v306 = (SIZE_T *)v878;
          v307 = v878;
          v284 = (SIZE_T)v878;
          goto LABEL_588;
        }
        v177 = (unsigned __int8 *)v885;
        LOBYTE(v175) = 0;
        v178 = 0;
        v899 = (int)v175;
        v179 = 0LL;
        if ( v174 )
        {
          if ( v174 >= 0x20 )
          {
            v180 = 0LL;
            v181 = 0LL;
            do
            {
              v180 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v885 + v179)), v180);
              v182 = _mm_loadu_si128((const __m128i *)((char *)v885 + v179 + 16));
              v179 += 32LL;
              v183 = _mm_xor_si128(v182, v181);
              v181 = v183;
            }
            while ( v179 < (v174 & 0xFFFFFFE0) );
            v176 = (char *)v1024;
            v184 = _mm_xor_si128(v180, v183);
            v185 = _mm_xor_si128(v184, _mm_srli_si128(v184, 8));
            v186 = _mm_xor_si128(v185, _mm_srli_si128(v185, 4));
            v187 = _mm_xor_si128(v186, _mm_srli_si128(v186, 2));
            LODWORD(v175) = _mm_cvtsi128_si32(_mm_xor_si128(v187, _mm_srli_si128(v187, 1)));
            v899 = (int)v175;
          }
          if ( v179 < v174 )
          {
            do
              LOBYTE(v175) = *((_BYTE *)v885 + v179++) ^ (unsigned __int8)v175;
            while ( v179 < v174 );
            v899 = (int)v175;
          }
        }
        v1025 = (void *)0xC81ECB17B1B54A58LL;
        v882 = v176;
        v188 = v176;
        v890 = 0;
        v189 = 0;
        LODWORD(dwBytes) = 0;
        v190 = -1;
        v191 = v174 & 7;
        if ( (v174 & 7) == 0 )
        {
LABEL_324:
          v202 = v174 >> 3;
          if ( v174 >> 3 )
          {
            v203 = v188 + 7;
            v204 = v890;
            v205 = v177 + 2;
            v206 = dwBytes;
            v877 = HIWORD(HIDWORD(v1025));
            v207 = HIWORD(HIDWORD(v1025));
            v881 = 19032;
            v876 = 19032;
            v891 = WORD1(v1025);
            v208 = WORD2(v1025);
            do
            {
              v209 = *(v205 - 1);
              v210 = *(v205 - 2);
              v211 = v205[2];
              v205 += 8;
              v212 = *(v205 - 7) | ((*(v205 - 8) | ((v209 | (v210 << 8)) << 8)) << 8);
              v213 = *(v205 - 3) | ((*(v205 - 4) | ((*(v205 - 5) | (v211 << 8)) << 8)) << 8);
              v214 = v213 ^ v190;
              v215 = HIDWORD(v1025) ^ v212 ^ (v214 - v876) ^ v189;
              v216 = (__ROR4__(v215, 7) + WORD1(v1025) * __ROR4__(HIDWORD(v1025) ^ v215, 15)) ^ v214;
              v217 = (v208 * __ROR4__(v216 - 1313519016, 9) - __ROR4__(v216, 10)) ^ v215;
              v218 = (__ROL4__(v217, 5) + v207 * __ROL4__(v208 ^ v217, 4)) ^ v216;
              v219 = (HIDWORD(v1025) - (v218 ^ 0xB1B54A58)) ^ v217;
              v220 = (WORD1(v1025) * (v219 - v881) - (v219 >> 6)) ^ v218;
              v221 = (v881 * (v208 ^ __ROR4__(v220, 15))) ^ v219;
              v222 = (v208 * (v207 + __ROR4__(~v221, 3))) ^ v220;
              v223 = (v222 - HIDWORD(v1025) - v876) ^ v221;
              v224 = (v891 * (v207 ^ v223)) ^ __ROR4__(v223, 10) ^ v222;
              v225 = __ROR4__(v224, 3) ^ (v208 * __ROL4__(v881 ^ v224, 6)) ^ v223;
              v226 = (v881 * (__ROR4__(v225, 15) - v207)) ^ v224;
              v227 = (v226 >> 15) ^ (v876 * __ROL4__(v226 - v208, 3)) ^ (v226 >> 1) ^ (v876 * (v207 ^ v226)) ^ v225;
              v228 = (WORD1(v1025) * (v227 - v208) - (v227 >> 13)) ^ v226;
              v229 = __ROR4__(v228, 11) ^ (v208 * __ROR4__(-1313519016 - v228, 9)) ^ v227;
              v230 = (v229 - v207 + 1313519016) ^ v228;
              v231 = (v876 * (v891 ^ v230) - __ROR4__(v230, 7)) ^ v229;
              v232 = (WORD1(v1025) * __ROL4__(v207 ^ v231, 4) - __ROR4__(v231, 16)) ^ v230;
              v233 = (__ROR4__(v232, 4) + v208 * __ROR4__(-1313519016 - v232, 10)) ^ v231;
              v203 += 8;
              v234 = __ROR4__(v233, 9) ^ (v207 * __ROR4__(v233 + 1313519016, 4)) ^ v232;
              v235 = (v876 * __ROL4__(HIDWORD(v1025) ^ v234, 8) - __ROL4__(v234, 2)) ^ v233;
              v236 = (WORD1(v1025) * __ROR4__(HIDWORD(v1025) - v235, 11) - __ROR4__(v235, 12)) ^ v234;
              v237 = (v236 >> 8) ^ (v208 * (WORD1(v1025) ^ v236)) ^ v235;
              v238 = v237 ^ v236;
              v239 = v206 ^ v237;
              v240 = HIDWORD(v1025) ^ v238;
              v206 = v212;
              *(v203 - 12) = v239;
              v241 = v204 ^ v240 ^ 0xB1B54A58;
              v242 = __ROR4__(v239, 8);
              *(v203 - 8) = v241;
              v204 = v213;
              *(v203 - 13) = v242;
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
              v189 = __ROR4__(v246, 8);
              --v202;
            }
            while ( v202 );
            cx.cx = v904.cx;
            v10 = -1LL;
            v5 = (HDC)v912;
            v51 = v915;
            v174 = (unsigned __int64)lpMem;
            v176 = (char *)v1024;
          }
          *(_QWORD *)&v176[v174] = (unsigned __int8)v899;
          v1012 = &qword_180700B38;
          v961 = v176;
          v1010 = xmmword_180700B50;
          v1013 = v174 + 8;
          v1011 = 8LL;
          v1009 = 160LL;
          v248 = GetProcessHeap();
          v249 = HeapAlloc(v248, 8u, 0x30uLL);
          if ( v249 )
          {
            *v249 = v903;
            v250 = GetProcessHeap();
            v251 = HeapAlloc(v250, 8u, (unsigned int)v903);
            if ( v251 )
            {
              v252 = v1024;
              v253 = (unsigned int)v903;
              *((_QWORD *)v249 + 1) = v251;
              memcpy(v251, v252, v253);
              v249[4] = 160;
              v254 = GetProcessHeap();
              v255 = HeapAlloc(v254, 8u, 0xA0uLL);
              if ( v255 )
              {
                *((_QWORD *)v249 + 3) = v255;
                *v255 = xmmword_180700B50[0];
                v255[1] = xmmword_180700B50[1];
                v255[2] = xmmword_180700B50[2];
                v255[3] = xmmword_180700B50[3];
                v255[4] = xmmword_180700B50[4];
                v255[5] = xmmword_180700B50[5];
                v255[6] = xmmword_180700B50[6];
                v255[7] = xmmword_180700B50[7];
                v255[8] = xmmword_180700B50[8];
                v255[9] = xmmword_180700B50[9];
                v249[8] = 8;
                v256 = GetProcessHeap();
                v257 = HeapAlloc(v256, 8u, 8uLL);
                if ( v257 )
                {
                  *((_QWORD *)v249 + 5) = v257;
                  v173 = 0;
                  *v257 = qword_180700B38;
                  goto LABEL_341;
                }
              }
            }
            lpMem = (LPVOID)*((_QWORD *)v249 + 1);
            if ( lpMem )
            {
              v258 = GetProcessHeap();
              HeapFree(v258, 0, lpMem);
              *((_QWORD *)v249 + 1) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v249 + 3);
            if ( lpMem )
            {
              v259 = GetProcessHeap();
              HeapFree(v259, 0, lpMem);
              *((_QWORD *)v249 + 3) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v249 + 5);
            if ( lpMem )
            {
              v260 = GetProcessHeap();
              HeapFree(v260, 0, lpMem);
              *((_QWORD *)v249 + 5) = 0LL;
            }
            v261 = GetProcessHeap();
            HeapFree(v261, 0, v249);
          }
          v249 = (_DWORD *)v892;
          v173 = -1073741801;
LABEL_341:
          LODWORD(dwBytes) = v173;
          if ( v173 >= 0 )
          {
            v943 = v249;
            v249 = 0LL;
          }
          goto LABEL_344;
        }
        v890 = 0;
        LODWORD(dwBytes) = 0;
        v192 = 0;
        v193 = 56;
        do
        {
          v194 = *v177++;
          if ( v192 >= 4 )
          {
            v195 = dwBytes;
            v178 |= v194 << v193;
          }
          else
          {
            v195 = (v194 << (v193 - 32)) | dwBytes;
            LODWORD(dwBytes) = v195;
          }
          ++v192;
          v193 -= 8;
        }
        while ( v192 < (int)v191 );
        v890 = v178;
        v189 = v195 ^ 0xB17A307A;
        v196 = v178 ^ 0x42F6B18D;
        v197 = 0;
        v198 = v195 ^ 0xB17A307A;
        v199 = v196;
        if ( (v174 & 7) != 0 )
        {
          v200 = v882;
          do
          {
            v913 = v200 + 1;
            if ( v197 >= 4 )
            {
              v199 = __ROL4__(v199, 8);
              v201 = v199;
            }
            else
            {
              v198 = __ROL4__(v198, 8);
              v201 = v198;
            }
            *v200 = v201;
            ++v197;
            v200 = v913;
          }
          while ( v197 < (int)v191 );
          v188 = (char *)v913;
          v882 = v913;
        }
        else
        {
          v188 = (char *)v882;
        }
        if ( v191 <= 4 )
        {
          v190 = 0;
          if ( v191 >= 4 )
          {
LABEL_323:
            v176 = (char *)v1024;
            goto LABEL_324;
          }
          v189 = v189 >> (8 * (4 - v191)) << (8 * (4 - v191));
        }
        else
        {
          v190 = v196 >> (8 * (8 - v191)) << (8 * (8 - v191));
        }
        v188 = (char *)v882;
        goto LABEL_323;
      }
      v120 = (unsigned int)(2 * (_DWORD)v882);
      if ( (_DWORD)v120 )
      {
        if ( !Src )
        {
          LODWORD(v55) = sub_1800A9610(4LL, (unsigned int)v120, &v877);
          LODWORD(dwBytes) = v55;
          v121 = v917;
          if ( (int)v55 >= 0 )
            v121 = v877;
          v917 = v121;
          if ( (int)v55 >= 0 )
          {
            v122 = sub_1800A9610(HIDWORD(Size), v121, (char *)&Size + 4);
            v119 = Size;
            LODWORD(v55) = v122;
            LODWORD(dwBytes) = v122;
            if ( v122 >= 0 )
            {
              v119 = Size + 1;
              v84 = 0;
              LODWORD(Size) = Size + 1;
              LODWORD(v55) = 0;
LABEL_216:
              LODWORD(dwBytes) = v55;
              goto LABEL_217;
            }
          }
          goto LABEL_213;
        }
        v123 = (unsigned int *)Src;
        v882 = Src;
        v891 = 0;
        if ( v119 )
        {
          do
          {
            v124 = sub_1800A9610(4LL, *v123, &v877);
            LODWORD(dwBytes) = v124;
            LODWORD(v55) = v124;
            if ( v124 >= 0 )
              v126 = v877;
            v917 = v126;
            if ( v124 < 0 )
              goto LABEL_213;
            LODWORD(dwBytes) = sub_1800A95F0(v125, v126, &v882, v125);
            LODWORD(v55) = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              goto LABEL_213;
            v123 = (unsigned int *)v882;
          }
          while ( ++v891 < v119 );
        }
        LODWORD(dwBytes) = sub_1800A95F0(v123, 4LL, &v897, v123);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
LABEL_213:
          v84 = 0;
          goto LABEL_217;
        }
        if ( (char *)v127 + v120 + 4 <= (char *)Src + HIDWORD(Size) )
        {
          v128 = v897;
          *v127 = v120;
          memcpy(v128, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v120);
          LODWORD(v55) = dwBytes;
          v119 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_213;
        }
        LODWORD(v55) = -1073741789;
      }
      else
      {
        LODWORD(v55) = -1073741811;
      }
      v84 = 0;
      goto LABEL_216;
    }
    v101 = (unsigned int *)Src;
    v882 = Src;
    if ( v89 )
    {
      while ( 1 )
      {
        v102 = sub_1800A9610(4LL, *v101, &v877);
        LODWORD(dwBytes) = v102;
        LODWORD(v55) = v102;
        if ( v102 >= 0 )
          v104 = v877;
        v927 = v104;
        if ( v102 < 0 )
          break;
        LODWORD(dwBytes) = sub_1800A95F0(v103, v104, &v882, v103);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v101 = (unsigned int *)v882;
        if ( ++v84 >= v100 )
          goto LABEL_168;
      }
    }
    else
    {
LABEL_168:
      LODWORD(dwBytes) = sub_1800A95F0(v101, 4LL, &v897, v101);
      LODWORD(v55) = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        if ( v105 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
        {
          LODWORD(v55) = -1073741789;
          goto LABEL_716;
        }
        v106 = (_QWORD *)v903;
        v99 = 8;
        v107 = v897;
        *v105 = 8;
        *v107 = *v106;
        v100 = Size + 1;
        LODWORD(Size) = Size + 1;
        goto LABEL_173;
      }
    }
    v99 = 8;
LABEL_173:
    v84 = 0;
    goto LABEL_174;
  }
  v898 = 0LL;
  LODWORD(dwBytes) = -2147024882;
LABEL_1140:
  v871 = v922;
LABEL_82:
  sub_18005A728(&v898);
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    if ( v871 == 4 )
      v1029 = *v962;
    else
      v902 = -1073418210;
  }
  else
  {
    switch ( (_DWORD)dwBytes )
    {
      case 0xD0000034:
        v902 = -1073418222;
        break;
      case 0xD00000E5:
      case 0xC004D501:
        v902 = -1073418201;
        break;
      case 0xD000003E:
        v902 = -1073418200;
        break;
      default:
        v902 = dwBytes;
        if ( (_DWORD)dwBytes == -2147024774 )
          v902 = -1073418210;
        break;
    }
  }
  sub_18005A728((void **)&v962);
  if ( v902 >= 0 && !v1029 || v51 || byte_1807026D0 )
  {
    cy = v1033.cy;
  }
  else
  {
    cy = 0;
    v1033.cx = 0;
    v1033.cy = 0;
    v1050[0] = 0;
  }
  v1039 = 4;
  v20 = v1036.cy + cy + v51;
  v21 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v1027,
          &v1039);
  v22 = v21 < 0;
  if ( v21 > 0 )
    v22 = 1;
  if ( v22 )
  {
    v1027 = 0;
  }
  else if ( v1027 )
  {
    if ( cx.cx < v1032.cx )
      cx.cx = v1032.cx;
    v20 += v1032.cy;
  }
  v23 = *(_DWORD *)(v4 + 8) - 5;
  v24 = v23 - cx.cx;
  v25 = *(_DWORD *)(v963 + 12) - v20 - 5;
  v26 = (GetLayout(v5) & 1) != 0;
  v27 = 10;
  rect.left = v24;
  rect.bottom = v25 + psizl.cy;
  rect.top = v25;
  if ( v26 )
    v27 = 8;
  rect.right = v23;
  SetTextAlign(v5, v27);
  v28 = -1LL;
  do
    ++v28;
  while ( Buffer[v28] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v28 )
  {
    Layout = GetLayout(v5);
    if ( Layout != -1 && (Layout & 1) != 0 )
      --right;
  }
  ExtTextOutW(v5, right, bottom, 0, &rect, Buffer, v28, 0LL);
  v32 = rect.bottom + 1 + v1036.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v32;
  v33 = -1LL;
  do
    ++v33;
  while ( String[v33] );
  v34 = rect.right;
  if ( (_DWORD)v33 )
  {
    v35 = GetLayout(v5);
    if ( v35 != -1 && (v35 & 1) != 0 )
      --v34;
  }
  ExtTextOutW(v5, v34, v32, 0, &rect, String, v33, 0LL);
  v36 = rect.bottom + 1 + v1035.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v36;
  v37 = -1LL;
  do
    ++v37;
  while ( v1048[v37] );
  v38 = rect.right;
  if ( (_DWORD)v37 )
  {
    v872 = GetLayout(v5);
    if ( v872 != -1 && (v872 & 1) != 0 )
      --v38;
  }
  ExtTextOutW(v5, v38, v36, 0, &rect, v1048, v37, 0LL);
  v39 = rect.bottom + 1 + v1034.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v39;
  v40 = -1LL;
  do
    ++v40;
  while ( v1049[v40] );
  v41 = rect.right;
  if ( (_DWORD)v40 )
  {
    v873 = GetLayout(v5);
    if ( v873 != -1 && (v873 & 1) != 0 )
      --v41;
  }
  ExtTextOutW(v5, v41, v39, 0, &rect, v1049, v40, 0LL);
  v42 = rect.bottom + 1 + v1033.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v42;
  v43 = -1LL;
  do
    ++v43;
  while ( v1050[v43] );
  v44 = rect.right;
  if ( (_DWORD)v43 )
  {
    v45 = GetLayout(v5);
    if ( v45 != -1 && (v45 & 1) != 0 )
      --v44;
  }
  ExtTextOutW(v5, v44, v42, 0, &rect, v1050, v43, 0LL);
  v1040 = 4;
  rect.top = rect.bottom + 1;
  v46 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v1030,
          &v1040);
  v47 = v46 < 0;
  if ( v46 > 0 )
    v47 = 1;
  if ( v47 )
  {
    v1030 = 0;
  }
  else if ( v1030 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v1032.cy + 1;
    v874 = RtlGetNtSystemRoot();
    do
      ++v10;
    while ( v874[v10] );
    sub_18052EA5C(v5, rect.right, rect.bottom, 0, &rect, v874, v10);
  }
  if ( v9 )
    SelectObject(v5, v9);
  SetBkMode(v5, mode);
  SetTextColor(v5, color);
  return SetTextAlign(v5, align);
}
