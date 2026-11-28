/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180086820
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18008731C (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18008609C (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800870E8 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHExtTextOutW @ 0x18052D6DC (SHExtTextOutW.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  const struct tagRECT *v4; // rdi
  HDC v5; // r15
  unsigned int v6; // edx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  COLORREF v9; // edx
  HGDIOBJ v10; // r14
  __int64 v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  LSTATUS ValueW; // eax
  bool v18; // sf
  tagSIZE cx; // rbx
  LONG cy; // ecx
  int v21; // r13d
  LSTATUS v22; // eax
  bool v23; // sf
  LONG v24; // esi
  LONG v25; // edi
  LONG v26; // ebx
  bool v27; // r8
  UINT v28; // edx
  __int64 v29; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD Layout; // eax
  LONG v33; // edi
  __int64 v34; // rbx
  LONG v35; // esi
  DWORD v36; // eax
  LONG v37; // edi
  __int64 v38; // rbx
  LONG v39; // esi
  LONG v40; // edi
  __int64 v41; // rbx
  LONG v42; // esi
  LONG v43; // edi
  __int64 v44; // rbx
  LONG v45; // esi
  DWORD v46; // eax
  LSTATUS v47; // eax
  bool v48; // sf
  const WCHAR *NtSystemRoot; // rax
  __int64 v50; // r8
  int v51; // r13d
  void *v52; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v54; // rdx
  size_t v55; // rdx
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
  unsigned int v118; // r10d
  __int64 v119; // r14
  unsigned int v120; // eax
  int v121; // eax
  unsigned int *v122; // r9
  int v123; // eax
  __int64 v124; // r9
  unsigned int v125; // r11d
  _DWORD *v126; // r9
  void *v127; // rcx
  unsigned int v128; // eax
  int v129; // eax
  unsigned int v130; // r10d
  unsigned int *v131; // r9
  int v132; // eax
  __int64 v133; // r9
  unsigned int v134; // r11d
  _DWORD *v135; // r9
  _DWORD *v136; // rax
  unsigned int v137; // eax
  unsigned int *v138; // r9
  int v139; // eax
  __int64 v140; // r9
  unsigned int v141; // r11d
  unsigned int v142; // r10d
  _DWORD *v143; // r9
  _DWORD *v144; // rax
  int v145; // eax
  __int64 v146; // rcx
  unsigned int v147; // r11d
  int v148; // eax
  unsigned int v149; // r11d
  unsigned int v150; // r9d
  int v151; // eax
  unsigned int v152; // r9d
  int v153; // eax
  unsigned int v154; // r9d
  int v155; // eax
  unsigned int v156; // r9d
  int v157; // eax
  unsigned int v158; // r9d
  int v159; // eax
  int v160; // r11d
  int v161; // edx
  _DWORD *v162; // r9
  unsigned int v163; // ecx
  unsigned int v164; // r14d
  HANDLE v165; // rax
  _DWORD *v166; // r14
  size_t v167; // rcx
  _DWORD *v168; // rax
  HANDLE v169; // rax
  int v170; // edx
  unsigned __int64 v171; // r14
  char *v172; // rax
  char *v173; // rdx
  unsigned __int8 *v174; // r8
  int v175; // r11d
  unsigned __int64 v176; // rcx
  __m128i v177; // xmm1
  __m128i v178; // xmm2
  __m128i v179; // xmm0
  __m128i v180; // xmm0
  __m128i v181; // xmm1
  __m128i v182; // xmm1
  __m128i v183; // xmm1
  __m128i v184; // xmm1
  size_t v185; // rcx
  unsigned int v186; // r9d
  int v187; // r10d
  unsigned int v188; // eax
  int v189; // r10d
  char v190; // r9
  int v191; // edx
  int v192; // ecx
  unsigned int v193; // r10d
  int v194; // r11d
  unsigned int v195; // ecx
  unsigned int v196; // edx
  _BYTE *v197; // rsi
  char v198; // di
  unsigned __int64 v199; // r11
  size_t v200; // r14
  int v201; // esi
  unsigned __int8 *v202; // r12
  int v203; // r13d
  int v204; // ebx
  int v205; // r15d
  int v206; // eax
  int v207; // r8d
  int v208; // edx
  int v209; // r8d
  int v210; // edx
  int v211; // r10d
  int v212; // r9d
  int v213; // r10d
  int v214; // r9d
  int v215; // r10d
  unsigned int v216; // r9d
  int v217; // r10d
  int v218; // r9d
  int v219; // r10d
  int v220; // r9d
  int v221; // r10d
  int v222; // r9d
  unsigned int v223; // r10d
  unsigned int v224; // r9d
  int v225; // r10d
  int v226; // r9d
  int v227; // r10d
  int v228; // r9d
  int v229; // r10d
  int v230; // r9d
  int v231; // r10d
  int v232; // r9d
  unsigned int v233; // r10d
  int v234; // r9d
  int v235; // r10d
  int v236; // r9d
  int v237; // r10d
  unsigned int v238; // r10d
  int v239; // r9d
  int v240; // r10d
  int v241; // r9d
  int v242; // r10d
  int v243; // r9d
  int v244; // r10d
  HANDLE v245; // rax
  _DWORD *v246; // r14
  HANDLE v247; // rax
  void *v248; // rax
  void *v249; // rdx
  size_t v250; // r8
  HANDLE v251; // rax
  _OWORD *v252; // rax
  HANDLE v253; // rax
  _QWORD *v254; // rax
  HANDLE v255; // rax
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  HANDLE v263; // rax
  int v264; // edx
  unsigned int v265; // ecx
  unsigned int v266; // r11d
  __int64 v267; // r9
  __int64 v268; // r9
  unsigned int v269; // eax
  unsigned int v270; // r14d
  HANDLE v271; // rax
  _DWORD *v272; // rax
  const void **v273; // r9
  __int64 v274; // r9
  void *v275; // rcx
  __int64 v276; // r9
  __int64 v277; // r9
  void *v278; // rcx
  __int64 v279; // r9
  SIZE_T v280; // r8
  HANDLE v281; // rax
  unsigned int v282; // r14d
  int v283; // eax
  unsigned int v284; // r10d
  unsigned int v285; // r11d
  __int64 v286; // rcx
  int v287; // eax
  unsigned int v288; // r9d
  unsigned int *v289; // rcx
  unsigned int v290; // r10d
  int v291; // r11d
  unsigned int v292; // r11d
  void *v293; // rax
  void *v294; // rcx
  unsigned int v295; // r9d
  unsigned int v296; // r11d
  int v297; // r10d
  int v298; // r11d
  void *v299; // rax
  unsigned int v300; // ecx
  unsigned int v301; // r10d
  unsigned int v302; // eax
  SIZE_T *v303; // rcx
  unsigned int *v304; // rax
  unsigned int v305; // r14d
  HANDLE v306; // rax
  unsigned int *v307; // rax
  unsigned int *v308; // r14
  FARPROC v309; // rax
  int v310; // eax
  unsigned int v311; // r8d
  signed int v312; // eax
  int v313; // edx
  SIZE_T v314; // r9
  unsigned int *v315; // rcx
  unsigned int *v316; // r11
  __int64 v317; // rcx
  unsigned int *v318; // rdx
  unsigned int v319; // r11d
  unsigned int *v320; // r10
  unsigned int v321; // r14d
  unsigned int v322; // edx
  unsigned int v323; // r10d
  HANDLE v324; // rax
  _DWORD *v325; // r14
  HANDLE v326; // rax
  void *v327; // rax
  SIZE_T v328; // r8
  char *v329; // rdx
  SIZE_T v330; // rax
  HANDLE v331; // rax
  void *v332; // rax
  SIZE_T v333; // r8
  const void *v334; // rdx
  SIZE_T v335; // rax
  HANDLE v336; // rax
  void *v337; // rax
  SIZE_T v338; // r8
  const void *v339; // rdx
  HANDLE v340; // rax
  HANDLE v341; // rax
  HANDLE v342; // rax
  HANDLE v343; // rax
  HANDLE v344; // rax
  HANDLE v345; // rax
  HANDLE v346; // rax
  HANDLE v347; // rax
  __int64 v348; // rax
  size_t v349; // r14
  unsigned int *v350; // rax
  unsigned int *v351; // rcx
  unsigned __int8 *v352; // r8
  _BYTE *v353; // r9
  unsigned int v354; // edx
  int v355; // r11d
  int v356; // r10d
  char v357; // r9
  int v358; // eax
  int v359; // ecx
  unsigned int v360; // r10d
  unsigned int v361; // r11d
  int v362; // eax
  unsigned int v363; // ecx
  int v364; // edi
  char v365; // si
  unsigned int v366; // r11d
  int v367; // r15d
  _BYTE *v368; // r12
  char *v369; // rdi
  unsigned __int8 *v370; // rcx
  int v371; // r13d
  int v372; // r14d
  int v373; // ebx
  int v374; // r9d
  int v375; // r10d
  int v376; // r8d
  int v377; // eax
  int v378; // r8d
  unsigned int v379; // edx
  int v380; // r10d
  unsigned int v381; // edx
  int v382; // r10d
  int v383; // edx
  unsigned int v384; // r10d
  int v385; // edx
  int v386; // r10d
  int v387; // edx
  unsigned int v388; // r10d
  int v389; // edx
  int v390; // r10d
  unsigned int v391; // r11d
  int v392; // r10d
  int v393; // r11d
  int v394; // r10d
  int v395; // r11d
  unsigned int v396; // r10d
  int v397; // r11d
  int v398; // r10d
  int v399; // r11d
  unsigned int v400; // r10d
  int v401; // ecx
  int v402; // r11d
  int v403; // ecx
  int v404; // r10d
  int v405; // r10d
  int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  int v409; // r10d
  int v410; // r11d
  unsigned __int64 v411; // rax
  __m128i v412; // xmm1
  __m128i v413; // xmm2
  __m128i v414; // xmm0
  __m128i v415; // xmm0
  __m128i v416; // xmm1
  __m128i v417; // xmm1
  __m128i v418; // xmm1
  __m128i v419; // xmm1
  unsigned __int8 v420; // dl
  HANDLE v421; // rax
  void *v422; // r14
  HANDLE v423; // rax
  int v424; // edx
  unsigned int v425; // r10d
  unsigned int v426; // r9d
  SIZE_T v427; // r9
  unsigned int v428; // r11d
  SIZE_T v429; // r10
  __int64 v430; // rdx
  const void *v431; // r14
  void *v432; // rax
  int v433; // ecx
  size_t v434; // r9
  LPVOID v435; // r11
  unsigned int *v436; // r9
  unsigned __int64 v437; // r11
  int v438; // eax
  __int64 v439; // r9
  unsigned int v440; // r10d
  HANDLE v441; // rax
  void *v442; // r14
  HANDLE v443; // rax
  LPVOID v444; // r14
  HANDLE v445; // rax
  HANDLE v446; // rax
  HANDLE v447; // rax
  HANDLE v448; // rax
  HANDLE v449; // rax
  void *v450; // r14
  HANDLE v451; // rax
  void *v452; // r14
  HANDLE v453; // rax
  void *v454; // r14
  HANDLE v455; // rax
  void *v456; // r14
  HANDLE v457; // rax
  void *v458; // r14
  HANDLE v459; // rax
  HANDLE v460; // rax
  int v461; // r9d
  int *v462; // rax
  int v463; // eax
  void *v464; // rcx
  unsigned int v465; // r10d
  int v466; // r9d
  int v467; // r9d
  _QWORD *v468; // rax
  void *v469; // rcx
  unsigned int v470; // r10d
  int v471; // r9d
  int v472; // r9d
  _DWORD *v473; // rax
  void *v474; // rcx
  unsigned int v475; // r10d
  int v476; // r9d
  int v477; // r10d
  void *v478; // r11
  unsigned int *v479; // rcx
  unsigned int v480; // r14d
  int v481; // r9d
  int v482; // r9d
  unsigned int *v483; // rax
  unsigned int v484; // r14d
  unsigned int *v485; // rcx
  unsigned int v486; // r10d
  const void *v487; // r11
  int v488; // r9d
  int v489; // r9d
  _DWORD *v490; // rax
  int v491; // ecx
  HANDLE v492; // rax
  void *v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  _OWORD *v498; // rax
  _OWORD *v499; // rcx
  HANDLE v500; // rax
  _QWORD *v501; // rax
  unsigned int v502; // r11d
  unsigned int v503; // r14d
  HANDLE v504; // rax
  void *v505; // rax
  _DWORD *v506; // r9
  _DWORD *v507; // rax
  int v508; // r11d
  unsigned int *v509; // r9
  __int64 v510; // r9
  int v511; // r10d
  unsigned int v512; // r11d
  _DWORD *v513; // r9
  _OWORD *v514; // rcx
  _OWORD *v515; // rax
  int v516; // r9d
  unsigned int v517; // r11d
  unsigned int *v518; // r10
  __int64 v519; // r10
  unsigned int v520; // r9d
  int v521; // r11d
  _DWORD *v522; // r10
  _QWORD *v523; // rcx
  _QWORD *v524; // rax
  int v525; // r9d
  unsigned int *v526; // r10
  __int64 v527; // r10
  unsigned int v528; // r9d
  int v529; // r11d
  _DWORD *v530; // r10
  _QWORD *v531; // rax
  __int64 v532; // rcx
  unsigned int v533; // r11d
  unsigned int v534; // r9d
  unsigned int v535; // r9d
  unsigned __int64 v536; // r10
  int v537; // r14d
  unsigned int v538; // ecx
  unsigned int v539; // r14d
  HANDLE v540; // rax
  void *v541; // r9
  void *v542; // rcx
  __int64 v543; // r9
  HANDLE v544; // rax
  int v545; // r14d
  int v546; // r14d
  SIZE_T v547; // r14
  void *v548; // rax
  _BYTE *v549; // rdx
  unsigned __int64 v550; // rcx
  unsigned __int8 *v551; // r8
  __m128i v552; // xmm1
  __m128i v553; // xmm2
  __m128i v554; // xmm0
  __m128i v555; // xmm0
  __m128i v556; // xmm1
  __m128i v557; // xmm1
  __m128i v558; // xmm1
  __m128i v559; // xmm1
  _BYTE *v560; // r11
  unsigned int v561; // r9d
  int v562; // r10d
  unsigned int v563; // eax
  int v564; // r10d
  char v565; // r9
  unsigned int v566; // esi
  int v567; // edx
  int v568; // ecx
  unsigned int v569; // r10d
  unsigned int v570; // ecx
  unsigned int v571; // edx
  int v572; // esi
  char v573; // di
  int v574; // ecx
  char *v575; // rsi
  int v576; // r13d
  unsigned int v577; // r14d
  int v578; // r15d
  int v579; // r12d
  unsigned int v580; // ebx
  unsigned __int8 *v581; // r11
  int v582; // r8d
  int v583; // edx
  int v584; // r10d
  int v585; // r9d
  int v586; // r10d
  int v587; // r9d
  int v588; // r10d
  unsigned int v589; // r9d
  int v590; // r10d
  int v591; // r9d
  int v592; // r10d
  int v593; // r9d
  int v594; // r10d
  int v595; // r9d
  unsigned int v596; // r10d
  unsigned int v597; // r9d
  int v598; // r10d
  int v599; // r9d
  int v600; // r10d
  int v601; // r9d
  int v602; // r10d
  int v603; // r9d
  int v604; // r10d
  int v605; // r9d
  unsigned int v606; // ecx
  int v607; // r10d
  _BYTE *v608; // rax
  int v609; // r9d
  int v610; // r10d
  int v611; // r9d
  int v612; // r10d
  int v613; // r9d
  int v614; // r10d
  int v615; // r9d
  int v616; // r10d
  int v617; // r9d
  int v618; // r10d
  unsigned int v619; // r14d
  HANDLE v620; // rax
  _DWORD *v621; // rax
  SIZE_T v622; // rdi
  HANDLE v623; // rax
  void *v624; // rax
  void *v625; // rdx
  HANDLE v626; // rax
  _OWORD *v627; // rax
  HANDLE v628; // rax
  _QWORD *v629; // rax
  void *v630; // r14
  HANDLE v631; // rax
  void *v632; // r14
  HANDLE v633; // rax
  void *v634; // r14
  HANDLE v635; // rax
  HANDLE v636; // rax
  HANDLE v637; // rax
  HANDLE v638; // rax
  HANDLE v639; // rax
  HANDLE v640; // rax
  HANDLE v641; // rax
  unsigned int v642; // ecx
  unsigned int v643; // r11d
  int v644; // r14d
  __int64 v645; // r9
  __int64 v646; // r9
  unsigned int v647; // eax
  unsigned int v648; // edi
  HANDLE v649; // rax
  _DWORD *v650; // rax
  SIZE_T v651; // rcx
  const void **v652; // r9
  __int64 v653; // r9
  LPVOID v654; // rcx
  __int64 v655; // r9
  __int64 v656; // r9
  LPVOID v657; // rcx
  __int64 v658; // r9
  HANDLE v659; // rax
  unsigned int v660; // edi
  int v661; // eax
  unsigned int v662; // r11d
  __int64 v663; // rcx
  int v664; // eax
  unsigned int v665; // r9d
  _DWORD *v666; // rcx
  int v667; // r11d
  int v668; // r11d
  void *v669; // rax
  _DWORD *v670; // rcx
  unsigned int v671; // r9d
  int v672; // r11d
  unsigned int v673; // r11d
  void *v674; // rax
  unsigned int v675; // ecx
  unsigned int v676; // r10d
  unsigned int v677; // eax
  _DWORD *v678; // r9
  unsigned int v679; // edi
  HANDLE v680; // rax
  void *v681; // rax
  FARPROC v682; // rax
  int v683; // eax
  unsigned __int64 v684; // rdx
  signed int LastError; // eax
  int v686; // r14d
  unsigned int *v687; // rcx
  SIZE_T v688; // r8
  char *v689; // rcx
  unsigned int *v690; // r10
  SIZE_T v691; // r14
  unsigned int *v692; // rcx
  unsigned int v693; // r10d
  unsigned int *v694; // r9
  unsigned int v695; // r11d
  unsigned int v696; // ecx
  unsigned int v697; // r9d
  HANDLE v698; // rax
  SIZE_T *v699; // rdi
  HANDLE v700; // rax
  void *v701; // rax
  SIZE_T v702; // r8
  char *v703; // rdx
  HANDLE v704; // rax
  void *v705; // rax
  char *v706; // rdx
  const void *v707; // r14
  SIZE_T v708; // rax
  HANDLE v709; // rax
  void *v710; // rax
  SIZE_T v711; // r8
  void *v712; // r14
  HANDLE v713; // rax
  void *v714; // r14
  HANDLE v715; // rax
  void *v716; // r14
  HANDLE v717; // rax
  HANDLE v718; // rax
  HANDLE v719; // rax
  HANDLE v720; // rax
  HANDLE v721; // rax
  HANDLE v722; // rax
  __int64 v723; // rax
  unsigned __int64 v724; // rdi
  void *v725; // rax
  int v726; // ecx
  _BYTE *v727; // r14
  unsigned __int8 *v728; // r8
  _BYTE *v729; // r11
  unsigned int v730; // edx
  unsigned int v731; // r10d
  int v732; // r9d
  char v733; // si
  int v734; // eax
  int v735; // ecx
  unsigned int v736; // r9d
  unsigned int v737; // r10d
  int v738; // eax
  unsigned int v739; // ecx
  int v740; // esi
  char v741; // r15
  unsigned int v742; // r10d
  _BYTE *v743; // rbx
  int v744; // r11d
  unsigned int v745; // r13d
  unsigned int v746; // r14d
  SIZE_T v747; // rdi
  int v748; // r12d
  unsigned __int8 *v749; // rcx
  unsigned int v750; // r15d
  int v751; // r8d
  int v752; // r9d
  int v753; // edx
  int v754; // eax
  int v755; // edx
  unsigned int v756; // r10d
  int v757; // r9d
  unsigned int v758; // r10d
  int v759; // r9d
  int v760; // r10d
  unsigned int v761; // r9d
  int v762; // r10d
  int v763; // r9d
  int v764; // r10d
  unsigned int v765; // r9d
  int v766; // r10d
  int v767; // r9d
  unsigned int v768; // r10d
  int v769; // r9d
  int v770; // r10d
  int v771; // r9d
  int v772; // r10d
  int v773; // r9d
  int v774; // r10d
  int v775; // r9d
  int v776; // r10d
  unsigned int v777; // r9d
  int v778; // ecx
  int v779; // r10d
  int v780; // ecx
  int v781; // r9d
  int v782; // r9d
  int v783; // r10d
  int v784; // r9d
  int v785; // r10d
  int v786; // r9d
  int v787; // r10d
  unsigned __int64 v788; // rax
  __m128i v789; // xmm1
  __m128i v790; // xmm2
  __m128i v791; // xmm0
  __m128i v792; // xmm0
  __m128i v793; // xmm1
  __m128i v794; // xmm1
  __m128i v795; // xmm1
  __m128i v796; // xmm1
  HANDLE v797; // rax
  void *v798; // rdi
  HANDLE v799; // rax
  int v800; // r14d
  unsigned int v801; // r9d
  unsigned int v802; // r10d
  int v803; // eax
  SIZE_T v804; // r10
  unsigned int v805; // r11d
  __int64 v806; // rdx
  SIZE_T v807; // rsi
  void *v808; // rdi
  unsigned int v809; // ecx
  void *v810; // rax
  LPVOID v811; // r9
  SIZE_T v812; // r11
  unsigned int *v813; // r9
  SIZE_T v814; // r11
  int v815; // eax
  __int64 v816; // r9
  unsigned int v817; // r10d
  bool v818; // zf
  HANDLE v819; // rax
  void *v820; // rdi
  HANDLE v821; // rax
  _QWORD *v822; // rdi
  void *v823; // rsi
  HANDLE v824; // rax
  void *v825; // rsi
  HANDLE v826; // rax
  void *v827; // rsi
  HANDLE v828; // rax
  HANDLE v829; // rax
  HANDLE v830; // rax
  HANDLE v831; // rax
  _QWORD *v832; // rsi
  void *v833; // rdi
  HANDLE v834; // rax
  void *v835; // rdi
  HANDLE v836; // rax
  void *v837; // rdi
  HANDLE v838; // rax
  HANDLE v839; // rax
  HANDLE v840; // rax
  unsigned int *v841; // rdi
  unsigned int v842; // r9d
  int v843; // r10d
  int *v844; // rax
  int v845; // r9d
  int v846; // r9d
  _QWORD *v847; // rax
  void *v848; // rdi
  HANDLE v849; // rax
  void *v850; // rdi
  HANDLE v851; // rax
  void *v852; // rdi
  HANDLE v853; // rax
  void *v854; // rdi
  HANDLE v855; // rax
  unsigned int v856; // esi
  DWORD v857; // eax
  DWORD v858; // eax
  const WCHAR *v859; // rax
  SIZE_T dwBytes; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v861; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v862; // [rsp+4Ch] [rbp-B4h] BYREF
  LPVOID v863; // [rsp+50h] [rbp-B0h]
  unsigned int v864; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v865; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v866; // [rsp+68h] [rbp-98h] BYREF
  size_t v867; // [rsp+70h] [rbp-90h] BYREF
  HGDIOBJ v868; // [rsp+78h] [rbp-88h]
  LPVOID lpMem; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v870; // [rsp+88h] [rbp-78h]
  size_t Size; // [rsp+90h] [rbp-70h] BYREF
  void *Src; // [rsp+98h] [rbp-68h]
  LPVOID v873; // [rsp+A0h] [rbp-60h]
  SIZE_T v874; // [rsp+A8h] [rbp-58h] BYREF
  int v875; // [rsp+B0h] [rbp-50h]
  unsigned int v876; // [rsp+B4h] [rbp-4Ch]
  SIZE_T v877; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v878; // [rsp+C0h] [rbp-40h] BYREF
  size_t v879; // [rsp+C8h] [rbp-38h] BYREF
  void *v880; // [rsp+D0h] [rbp-30h]
  SIZE_T v881; // [rsp+D8h] [rbp-28h] BYREF
  void *v882; // [rsp+E0h] [rbp-20h] BYREF
  void *v883; // [rsp+E8h] [rbp-18h] BYREF
  int v884; // [rsp+F0h] [rbp-10h]
  unsigned int v885; // [rsp+F4h] [rbp-Ch]
  unsigned int v886; // [rsp+F8h] [rbp-8h]
  int v887; // [rsp+FCh] [rbp-4h]
  SIZE_T v888; // [rsp+100h] [rbp+0h]
  tagSIZE i; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v890; // [rsp+110h] [rbp+10h]
  LPVOID v891; // [rsp+118h] [rbp+18h]
  int v892; // [rsp+120h] [rbp+20h]
  unsigned int v893; // [rsp+124h] [rbp+24h]
  LPVOID v894; // [rsp+128h] [rbp+28h]
  unsigned int v895; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v896; // [rsp+134h] [rbp+34h] BYREF
  void *v897; // [rsp+138h] [rbp+38h] BYREF
  size_t pcchLength; // [rsp+140h] [rbp+40h] BYREF
  __int128 v899; // [rsp+148h] [rbp+48h]
  int v900; // [rsp+158h] [rbp+58h]
  int v901; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v902; // [rsp+160h] [rbp+60h]
  unsigned int v903; // [rsp+164h] [rbp+64h]
  unsigned int v904; // [rsp+168h] [rbp+68h]
  int v905; // [rsp+16Ch] [rbp+6Ch]
  int v906; // [rsp+170h] [rbp+70h]
  unsigned int v907; // [rsp+174h] [rbp+74h]
  int v908; // [rsp+178h] [rbp+78h]
  unsigned int v909; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v910; // [rsp+180h] [rbp+80h]
  unsigned int v911; // [rsp+184h] [rbp+84h]
  unsigned int v912; // [rsp+188h] [rbp+88h]
  int v913; // [rsp+190h] [rbp+90h]
  unsigned int v914; // [rsp+198h] [rbp+98h]
  unsigned int v915; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v916; // [rsp+1A0h] [rbp+A0h]
  unsigned int v917; // [rsp+1A4h] [rbp+A4h]
  unsigned int v918; // [rsp+1A8h] [rbp+A8h]
  unsigned int v919; // [rsp+1ACh] [rbp+ACh] BYREF
  COLORREF color; // [rsp+1B0h] [rbp+B0h]
  unsigned int v921; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v922; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v923; // [rsp+1BCh] [rbp+BCh] BYREF
  unsigned int v924; // [rsp+1C0h] [rbp+C0h]
  unsigned int v925; // [rsp+1C4h] [rbp+C4h]
  int v926; // [rsp+1C8h] [rbp+C8h]
  LPVOID v927; // [rsp+1D0h] [rbp+D0h]
  LPVOID v928; // [rsp+1D8h] [rbp+D8h]
  LPVOID v929[2]; // [rsp+1E0h] [rbp+E0h]
  int v930; // [rsp+1F0h] [rbp+F0h]
  int v931; // [rsp+1F4h] [rbp+F4h]
  int v932; // [rsp+1F8h] [rbp+F8h]
  int v933; // [rsp+1FCh] [rbp+FCh]
  unsigned int v934; // [rsp+200h] [rbp+100h]
  int v935; // [rsp+204h] [rbp+104h]
  unsigned int v936; // [rsp+208h] [rbp+108h]
  int v937; // [rsp+210h] [rbp+110h]
  unsigned int v938; // [rsp+218h] [rbp+118h]
  unsigned int v939; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v940; // [rsp+220h] [rbp+120h]
  int v941; // [rsp+224h] [rbp+124h]
  unsigned int v942; // [rsp+228h] [rbp+128h]
  int mode; // [rsp+22Ch] [rbp+12Ch]
  UINT align; // [rsp+230h] [rbp+130h]
  SIZE_T v945; // [rsp+238h] [rbp+138h]
  void *v946; // [rsp+240h] [rbp+140h]
  int *v947; // [rsp+248h] [rbp+148h] BYREF
  const struct tagRECT *v948; // [rsp+250h] [rbp+150h]
  int v949; // [rsp+258h] [rbp+158h]
  int v950; // [rsp+260h] [rbp+160h]
  unsigned int v951; // [rsp+268h] [rbp+168h]
  unsigned int v952; // [rsp+26Ch] [rbp+16Ch]
  int v953; // [rsp+270h] [rbp+170h]
  unsigned __int64 v954; // [rsp+278h] [rbp+178h]
  LPVOID v955; // [rsp+280h] [rbp+180h]
  void *v956; // [rsp+288h] [rbp+188h]
  LPVOID v957; // [rsp+290h] [rbp+190h]
  HMODULE hModule; // [rsp+298h] [rbp+198h] BYREF
  int *v959; // [rsp+2A0h] [rbp+1A0h]
  _QWORD *v960; // [rsp+2A8h] [rbp+1A8h]
  _DWORD *v961; // [rsp+2B0h] [rbp+1B0h]
  void *v962; // [rsp+2B8h] [rbp+1B8h]
  unsigned int *v963; // [rsp+2C0h] [rbp+1C0h]
  int v964; // [rsp+2C8h] [rbp+1C8h]
  void *v965; // [rsp+2D0h] [rbp+1D0h]
  int v966; // [rsp+2D8h] [rbp+1D8h]
  void *v967; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v968; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v969; // [rsp+2ECh] [rbp+1ECh]
  unsigned int v970; // [rsp+2F0h] [rbp+1F0h]
  int v971; // [rsp+2F4h] [rbp+1F4h]
  unsigned __int64 v972; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int64 v973; // [rsp+300h] [rbp+200h]
  unsigned __int64 v974; // [rsp+308h] [rbp+208h]
  _QWORD *v975; // [rsp+310h] [rbp+210h]
  _OWORD *v976; // [rsp+318h] [rbp+218h]
  __int64 v977; // [rsp+320h] [rbp+220h]
  _OWORD *v978; // [rsp+328h] [rbp+228h]
  _QWORD *v979; // [rsp+330h] [rbp+230h]
  unsigned __int64 v980; // [rsp+338h] [rbp+238h]
  unsigned __int64 v981; // [rsp+340h] [rbp+240h]
  _DWORD *v982; // [rsp+348h] [rbp+248h]
  void *v983; // [rsp+350h] [rbp+250h]
  void *v984; // [rsp+358h] [rbp+258h]
  HMODULE phModule; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v986[2]; // [rsp+368h] [rbp+268h] BYREF
  unsigned int v987; // [rsp+378h] [rbp+278h]
  unsigned int v988; // [rsp+37Ch] [rbp+27Ch]
  int v989; // [rsp+380h] [rbp+280h]
  _QWORD v990[2]; // [rsp+388h] [rbp+288h] BYREF
  unsigned int v991; // [rsp+398h] [rbp+298h]
  unsigned int v992; // [rsp+39Ch] [rbp+29Ch]
  int v993; // [rsp+3A0h] [rbp+2A0h]
  __int64 v994; // [rsp+3A8h] [rbp+2A8h]
  _OWORD *v995; // [rsp+3B0h] [rbp+2B0h]
  __int64 v996; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v997; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v998; // [rsp+3C8h] [rbp+2C8h]
  size_t v999; // [rsp+3D0h] [rbp+2D0h]
  __int64 v1000; // [rsp+3D8h] [rbp+2D8h]
  _OWORD *v1001; // [rsp+3E0h] [rbp+2E0h]
  __int64 v1002; // [rsp+3E8h] [rbp+2E8h]
  unsigned __int64 v1003; // [rsp+3F0h] [rbp+2F0h]
  int *v1004; // [rsp+3F8h] [rbp+2F8h]
  __int64 *v1005; // [rsp+400h] [rbp+300h]
  __int64 v1006; // [rsp+408h] [rbp+308h]
  SIZE_T v1007; // [rsp+410h] [rbp+310h]
  _QWORD *v1008; // [rsp+418h] [rbp+318h]
  void *v1009; // [rsp+420h] [rbp+320h] BYREF
  void *v1010; // [rsp+428h] [rbp+328h] BYREF
  RECT rect; // [rsp+430h] [rbp+330h] BYREF
  int v1012; // [rsp+440h] [rbp+340h] BYREF
  int pvData; // [rsp+444h] [rbp+344h] BYREF
  int v1014; // [rsp+448h] [rbp+348h]
  int v1015; // [rsp+44Ch] [rbp+34Ch] BYREF
  int v1016; // [rsp+450h] [rbp+350h] BYREF
  tagSIZE v1017; // [rsp+458h] [rbp+358h] BYREF
  tagSIZE v1018; // [rsp+460h] [rbp+360h] BYREF
  tagSIZE v1019; // [rsp+468h] [rbp+368h] BYREF
  tagSIZE v1020; // [rsp+470h] [rbp+370h] BYREF
  tagSIZE v1021; // [rsp+478h] [rbp+378h] BYREF
  tagSIZE psizl; // [rsp+480h] [rbp+380h] BYREF
  DWORD pcbData; // [rsp+488h] [rbp+388h] BYREF
  DWORD v1024; // [rsp+48Ch] [rbp+38Ch] BYREF
  DWORD v1025; // [rsp+490h] [rbp+390h] BYREF
  int SystemInformation; // [rsp+498h] [rbp+398h] BYREF
  int v1027; // [rsp+49Ch] [rbp+39Ch]
  ULONG ReturnLength; // [rsp+4A0h] [rbp+3A0h] BYREF
  char v1029[4]; // [rsp+4A4h] [rbp+3A4h] BYREF
  char v1030[8]; // [rsp+4A8h] [rbp+3A8h] BYREF
  WCHAR Buffer[64]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String[128]; // [rsp+530h] [rbp+430h] BYREF
  WCHAR v1033[128]; // [rsp+630h] [rbp+530h] BYREF
  WCHAR v1034[128]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v1035[400]; // [rsp+830h] [rbp+730h] BYREF

  v948 = a2;
  v4 = a2;
  v897 = hdc;
  v5 = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(v5, 1);
  Buffer[0] = 0;
  SystemInformation = 8;
  if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
    && ((v1027 & 2) != 0 || (v1027 & 0x80u) != 0) )
  {
    LoadStringW(g_hinst, 0x8140u, Buffer, 64);
  }
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String) )
    String[0] = 0;
  CDesktopWatermark::s_GetProductBuildString(v1035);
  CDesktopWatermark::s_GetEvaluationString(v1034, v6);
  Library = qword_1807016B0;
  v1033[0] = 0;
  v1016 = 1;
  if ( (qword_1807016B0 || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (qword_1807016B0 = Library) != 0LL))
    && (ProcAddress = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, char *, char *))ProcAddress)(5LL, &v1016, v1030, v1029);
  }
  else
  {
    GetLastError();
  }
  if ( v1016 != 1 )
    LoadStringW(g_hinst, 0x815Du, v1033, 128);
  if ( GetSysColor(1) == 0xFFFFFF )
    v9 = 0;
  else
    v9 = 0xFFFFFF;
  v868 = 0LL;
  v10 = 0LL;
  color = SetTextColor(v5, v9);
  if ( a3 )
  {
    v10 = SelectObject(v5, a3);
    v868 = v10;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( Buffer[v12] );
  GetTextExtentPoint32W(v5, Buffer, v12, &psizl);
  v13 = -1LL;
  do
    ++v13;
  while ( String[v13] );
  GetTextExtentPoint32W(v5, String, v13, &v1021);
  v14 = -1LL;
  do
    ++v14;
  while ( v1035[v14] );
  GetTextExtentPoint32W(v5, v1035, v14, &v1018);
  v15 = -1LL;
  do
    ++v15;
  while ( v1034[v15] );
  GetTextExtentPoint32W(v5, v1034, v15, &v1019);
  v16 = -1LL;
  do
    ++v16;
  while ( v1033[v16] );
  GetTextExtentPoint32W(v5, v1033, v16, &v1020);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v18 = ValueW < 0;
  if ( ValueW > 0 )
    v18 = 1;
  if ( v18 )
  {
    pvData = 0;
LABEL_29:
    v1017 = 0LL;
    goto LABEL_30;
  }
  if ( !pvData )
    goto LABEL_29;
  NtSystemRoot = RtlGetNtSystemRoot();
  v50 = -1LL;
  do
    ++v50;
  while ( NtSystemRoot[v50] );
  GetTextExtentPoint32W(v5, NtSystemRoot, v50, &v1017);
LABEL_30:
  cx = v1021;
  if ( psizl.cx >= v1021.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  i = cx;
  if ( cx.cx < v1018.cx )
  {
    cx.cx = v1018.cx;
    i = (tagSIZE)(unsigned int)v1018.cx;
  }
  if ( cx.cx < v1019.cx )
  {
    cx.cx = v1019.cx;
    i = (tagSIZE)(unsigned int)v1019.cx;
  }
  if ( cx.cx < v1020.cx )
  {
    cx.cx = v1020.cx;
    i = (tagSIZE)(unsigned int)v1020.cx;
  }
  v51 = v1019.cy + psizl.cy + v1020.cy;
  v900 = v51;
  v1014 = 0;
  v947 = 0LL;
  v887 = 0;
  v916 = 0;
  v883 = 0LL;
  v906 = 0;
  v915 = 0;
  v956 = LocalAlloc(0x40u, 4uLL);
  v52 = v956;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v883);
  if ( v52 )
  {
    v894 = 0LL;
    v874 = 0LL;
    Src = 0LL;
    v926 = 0;
    v892 = 0;
    v978 = &unk_1806FFBE0;
    v883 = v52;
    v899 = 0LL;
    ProcessHeap = GetProcessHeap();
    v877 = (SIZE_T)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v54 = (_OWORD *)v877;
    if ( !v877 )
    {
      LODWORD(v55) = -1073741801;
      LODWORD(dwBytes) = -1073741801;
      goto LABEL_718;
    }
    v56 = v978;
    v894 = (LPVOID)v877;
    *(_OWORD *)v877 = *v978;
    v54[1] = v56[1];
    v54[2] = v56[2];
    v54[3] = v56[3];
    v54[4] = v56[4];
    v54[5] = v56[5];
    v54[6] = v56[6];
    v54[7] = v56[7];
    v54[8] = v56[8];
    v54[9] = v56[9];
    v979 = &unk_1806FFB28;
    v57 = GetProcessHeap();
    v58 = HeapAlloc(v57, 8u, 8uLL);
    v888 = (SIZE_T)v58;
    if ( !v58 )
    {
      LODWORD(v55) = -1073741801;
      LODWORD(dwBytes) = -1073741801;
      goto LABEL_718;
    }
    v874 = (SIZE_T)v58;
    *v58 = *v979;
    v954 = __rdtsc();
    v59 = RtlUIntAdd(4LL, 4LL, &v862);
    v60 = v890;
    LODWORD(v55) = v59;
    dwBytes = (unsigned int)v59;
    if ( v59 >= 0 )
      v60 = v862;
    v890 = v60;
    if ( v59 < 0 )
      goto LABEL_718;
    v61 = RtlUIntAdd(0LL, v60, (char *)&dwBytes + 4);
    LODWORD(v55) = v61 | 0x10000000;
    LODWORD(dwBytes) = v61 | 0x10000000;
    if ( v61 < 0 )
      goto LABEL_718;
    v62 = RtlUIntAdd(4LL, 160LL, &v862);
    LODWORD(dwBytes) = v62;
    LODWORD(v55) = v62;
    if ( v62 >= 0 )
      v63 = v862;
    v890 = v63;
    if ( v62 < 0 )
      goto LABEL_718;
    v64 = RtlUIntAdd(HIDWORD(dwBytes), v63, (char *)&dwBytes + 4);
    LODWORD(v55) = v64 | 0x10000000;
    LODWORD(dwBytes) = v64 | 0x10000000;
    if ( v64 < 0 )
      goto LABEL_718;
    v65 = RtlUIntAdd(4LL, 8LL, &v862);
    LODWORD(dwBytes) = v65;
    LODWORD(v55) = v65;
    if ( v65 >= 0 )
      v66 = v862;
    v890 = v66;
    if ( v65 < 0 )
      goto LABEL_718;
    v67 = RtlUIntAdd(HIDWORD(dwBytes), v66, (char *)&dwBytes + 4);
    LODWORD(v55) = v67 | 0x10000000;
    LODWORD(dwBytes) = v67 | 0x10000000;
    if ( v67 < 0 )
      goto LABEL_718;
    v69 = RtlUIntAdd(v68 - 4, v68, &v862);
    LODWORD(dwBytes) = v69;
    LODWORD(v55) = v69;
    if ( v69 >= 0 )
      v70 = v862;
    v890 = v70;
    if ( v69 < 0 )
      goto LABEL_718;
    v71 = RtlUIntAdd(HIDWORD(dwBytes), v70, (char *)&dwBytes + 4);
    v55 = v71 | 0x10000000u;
    LODWORD(dwBytes) = v71 | 0x10000000;
    if ( v71 < 0 )
      goto LABEL_718;
    if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v55, &pcchLength) < 0 )
    {
      LODWORD(v55) = -1073741762;
      LODWORD(dwBytes) = -1073741762;
      goto LABEL_718;
    }
    v72 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v862);
    LODWORD(dwBytes) = v72;
    LODWORD(v55) = v72;
    if ( v72 >= 0 )
      v73 = v862;
    v890 = v73;
    if ( v72 < 0 )
      goto LABEL_718;
    v74 = RtlUIntAdd(HIDWORD(dwBytes), v73, (char *)&dwBytes + 4);
    LODWORD(v55) = v74 | 0x10000000;
    LODWORD(dwBytes) = v74 | 0x10000000;
    if ( v74 < 0 )
      goto LABEL_718;
    v75 = RtlUIntAdd(4LL, 4LL, &v862);
    LODWORD(dwBytes) = v75;
    LODWORD(v55) = v75;
    if ( v75 >= 0 )
      v76 = v862;
    v890 = v76;
    if ( v75 < 0 )
      goto LABEL_718;
    v77 = RtlUIntAdd(HIDWORD(dwBytes), v76, (char *)&dwBytes + 4);
    LODWORD(v55) = v77 | 0x10000000;
    LODWORD(dwBytes) = v77 | 0x10000000;
    if ( v77 < 0 )
      goto LABEL_718;
    v78 = RtlUIntAdd(4LL, 4LL, &v862);
    LODWORD(dwBytes) = v78;
    LODWORD(v55) = v78;
    if ( v78 >= 0 )
      v79 = v862;
    v890 = v79;
    if ( v78 < 0
      || (v80 = RtlUIntAdd(HIDWORD(dwBytes), v79, (char *)&dwBytes + 4),
          LODWORD(v55) = v80 | 0x10000000,
          LODWORD(dwBytes) = v80 | 0x10000000,
          v80 < 0) )
    {
LABEL_718:
      Size = 0LL;
      lpMem = Src;
      if ( Src )
      {
        v492 = GetProcessHeap();
        HeapFree(v492, 0, lpMem);
        LODWORD(v55) = dwBytes;
        Src = 0LL;
      }
      v493 = (void *)*((_QWORD *)&v899 + 1);
      *(_QWORD *)&v899 = 0LL;
      lpMem = (LPVOID)*((_QWORD *)&v899 + 1);
      if ( *((_QWORD *)&v899 + 1) )
      {
        v494 = GetProcessHeap();
        HeapFree(v494, 0, lpMem);
        LODWORD(v55) = dwBytes;
        v493 = 0LL;
        *((_QWORD *)&v899 + 1) = 0LL;
      }
      if ( v894 )
      {
        v495 = GetProcessHeap();
        HeapFree(v495, 0, v894);
        LODWORD(v55) = dwBytes;
        v493 = 0LL;
      }
      if ( v874 )
      {
        v496 = GetProcessHeap();
        HeapFree(v496, 0, (LPVOID)v874);
        LODWORD(v55) = dwBytes;
        v493 = 0LL;
      }
      if ( (v55 & 0x80000000) != 0LL )
      {
        v4 = v948;
        goto LABEL_1140;
      }
      if ( !v906 )
      {
LABEL_1138:
        v856 = v916;
        v4 = v948;
        v969 = v915;
        v883 = 0LL;
        v947 = (int *)v956;
        goto LABEL_82;
      }
      v888 = (SIZE_T)v493;
      pcchLength = (size_t)v493;
      v880 = v493;
      v976 = &unk_1806FFBE0;
      *(_OWORD *)v929 = 0LL;
      v497 = GetProcessHeap();
      v498 = HeapAlloc(v497, 8u, 0xA0uLL);
      lpMem = v498;
      if ( !v498 )
        goto LABEL_1130;
      v499 = v976;
      v888 = (SIZE_T)v498;
      *v498 = *v976;
      v498[1] = v499[1];
      v498[2] = v499[2];
      v498[3] = v499[3];
      v498[4] = v499[4];
      v498[5] = v499[5];
      v498[6] = v499[6];
      v498[7] = v499[7];
      v498[8] = v499[8];
      v498[9] = v499[9];
      v975 = &unk_1806FFB28;
      v500 = GetProcessHeap();
      v501 = HeapAlloc(v500, 8u, 8uLL);
      v894 = v501;
      if ( !v501
        || (pcchLength = (size_t)v501, *v501 = *v975, v974 = __rdtsc(), v861 = 0, (int)RtlUIntAdd(4LL, 4LL, &v864) < 0)
        || (int)RtlUIntAdd(0LL, v864, &v861) < 0
        || (int)RtlUIntAdd(4LL, 160LL, &v864) < 0
        || (int)RtlUIntAdd(v861, v864, &v861) < 0
        || (int)RtlUIntAdd(4LL, 8LL, &v864) < 0
        || (int)RtlUIntAdd(v861, v864, &v861) < 0
        || (int)RtlUIntAdd(v502 - 4, v502, &v864) < 0
        || (v970 = v864, (int)RtlUIntAdd(v861, v864, &v861) < 0) )
      {
LABEL_1130:
        v848 = v880;
        v879 = 0LL;
        if ( v880 )
        {
          v849 = GetProcessHeap();
          HeapFree(v849, 0, v848);
          v880 = 0LL;
        }
        v850 = v929[1];
        v929[0] = 0LL;
        if ( v929[1] )
        {
          v851 = GetProcessHeap();
          HeapFree(v851, 0, v850);
          v929[1] = 0LL;
        }
        v852 = (void *)v888;
        if ( v888 )
        {
          v853 = GetProcessHeap();
          HeapFree(v853, 0, v852);
        }
        v854 = (void *)pcchLength;
        if ( pcchLength )
        {
          v855 = GetProcessHeap();
          HeapFree(v855, 0, v854);
        }
        goto LABEL_1138;
      }
      HIDWORD(v879) = v861;
      v503 = v861;
      v504 = GetProcessHeap();
      v505 = HeapAlloc(v504, 8u, v503);
      if ( !v505 )
        goto LABEL_1129;
      v880 = v505;
      LODWORD(v879) = 0;
      v937 = 4;
      if ( (int)RtlULongLongAdd(v505, 4LL, &v882) < 0 || v506 + 2 > (_DWORD *)((char *)v506 + HIDWORD(v879)) )
        goto LABEL_1129;
      v507 = v882;
      *v506 = 4;
      *v507 = v937;
      v508 = v879 + 1;
      LODWORD(v879) = v879 + 1;
      if ( v880 )
      {
        v509 = (unsigned int *)v880;
        v874 = (SIZE_T)v880;
        if ( v508 )
        {
          while ( (int)RtlUIntAdd(4LL, *v509, &v864) >= 0 )
          {
            v938 = v864;
            if ( (int)RtlULongLongAdd(v510, v864, &v874) < 0 )
              break;
            v509 = (unsigned int *)v874;
            if ( v511 + 1 >= v512 )
              goto LABEL_749;
          }
          goto LABEL_1129;
        }
LABEL_749:
        if ( (int)RtlULongLongAdd(v509, 4LL, &v882) < 0 || v513 + 41 > (_DWORD *)((char *)v880 + HIDWORD(v879)) )
          goto LABEL_1129;
        v514 = lpMem;
        v515 = v882;
        *v513 = 160;
        *v515 = *v514;
        v515[1] = v514[1];
        v515[2] = v514[2];
        v515[3] = v514[3];
        v515[4] = v514[4];
        v515[5] = v514[5];
        v515[6] = v514[6];
        v515[7] = v514[7];
        v515[8] = v514[8];
        v515[9] = v514[9];
      }
      else
      {
        if ( (int)RtlUIntAdd(4LL, 160LL, &v864) < 0 )
          goto LABEL_1129;
        v938 = v864;
        if ( (int)RtlUIntAdd(HIDWORD(v879), v864, (char *)&v879 + 4) < 0 )
          goto LABEL_1129;
      }
      v516 = v879 + 1;
      LODWORD(v879) = v879 + 1;
      if ( v880 )
      {
        v518 = (unsigned int *)v880;
        v874 = (SIZE_T)v880;
        if ( v516 )
        {
          while ( (int)RtlUIntAdd(4LL, *v518, &v864) >= 0 )
          {
            v939 = v864;
            if ( (int)RtlULongLongAdd(v519, v864, &v874) < 0 )
              break;
            v518 = (unsigned int *)v874;
            if ( v521 + 1 >= v520 )
              goto LABEL_760;
          }
          goto LABEL_1129;
        }
LABEL_760:
        if ( (int)RtlULongLongAdd(v518, 4LL, &v882) < 0 || v522 + 3 > (_DWORD *)((char *)v880 + HIDWORD(v879)) )
          goto LABEL_1129;
        v523 = v894;
        v517 = 8;
        v524 = v882;
        *v522 = 8;
        *v524 = *v523;
      }
      else
      {
        if ( (int)RtlUIntAdd(4LL, 8LL, &v864) < 0 )
          goto LABEL_1129;
        v939 = v864;
        if ( (int)RtlUIntAdd(HIDWORD(v879), v864, (char *)&v879 + 4) < 0 )
          goto LABEL_1129;
      }
      v525 = v879 + 1;
      LODWORD(v879) = v879 + 1;
      v973 = v974;
      if ( v880 )
      {
        v526 = (unsigned int *)v880;
        v874 = (SIZE_T)v880;
        if ( v525 )
        {
          while ( (int)RtlUIntAdd(4LL, *v526, &v864) >= 0 )
          {
            v940 = v864;
            if ( (int)RtlULongLongAdd(v527, v864, &v874) < 0 )
              break;
            v526 = (unsigned int *)v874;
            if ( v529 + 1 >= v528 )
              goto LABEL_771;
          }
          goto LABEL_1129;
        }
LABEL_771:
        if ( (int)RtlULongLongAdd(v526, 4LL, &v882) < 0 || v530 + 3 > (_DWORD *)((char *)v880 + HIDWORD(v879)) )
          goto LABEL_1129;
        v531 = v882;
        *v530 = 8;
        *v531 = v973;
      }
      else
      {
        if ( (int)RtlUIntAdd(4LL, v517, &v864) < 0 )
          goto LABEL_1129;
        v940 = v864;
        if ( (int)RtlUIntAdd(HIDWORD(v879), v864, (char *)&v879 + 4) < 0 )
          goto LABEL_1129;
      }
      LODWORD(v879) = v879 + 1;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v864) >= 0 )
      {
        v878 = v864;
        if ( (int)RtlUIntAdd(v532, v533, &v864) >= 0 )
        {
          v968 = v864;
          if ( (int)RtlUIntAdd(v534, v864, &v878) >= 0 )
          {
            HIDWORD(dwBytes) = v878;
            v878 = 0;
            v867 = 0LL;
            v927 = 0LL;
            v1010 = 0LL;
            v862 = 0;
            v863 = 0LL;
            v886 = 0;
            v873 = 0LL;
            v870 = 0LL;
            v908 = 0;
            v972 = __rdtsc();
            v896 = 8;
            v537 = RtlUIntAdd(8LL, HIDWORD(v879), &v896);
            if ( v537 < 0 )
              goto LABEL_787;
            v538 = (v896 + 7) & 0xFFFFFFF8;
            if ( v538 < v896 )
            {
              v537 = -1073741675;
              goto LABEL_787;
            }
            v896 = (v896 + 7) & 0xFFFFFFF8;
            v539 = v538;
            v540 = GetProcessHeap();
            v874 = (SIZE_T)HeapAlloc(v540, 8u, v539);
            v541 = (void *)v874;
            if ( v874 )
            {
              *(_DWORD *)v874 = v879;
              v883 = v541;
              v537 = RtlULongLongAdd(v541, 4LL, &v883);
              if ( v537 >= 0 )
              {
                v542 = v883;
                *(_DWORD *)v883 = HIDWORD(v879);
                v537 = RtlULongLongAdd(v542, 4LL, &v883);
                if ( v537 >= 0 )
                {
                  *(_QWORD *)(v896 + v543 - 8) = v972;
                  memcpy_0(v883, v880, HIDWORD(v879));
                  v536 = (unsigned __int64)v863;
                  v867 = v874;
                  v535 = v896;
                  goto LABEL_787;
                }
              }
              v544 = GetProcessHeap();
              HeapFree(v544, 0, (LPVOID)v874);
            }
            else
            {
              v537 = -1073741801;
            }
            v535 = v878;
            v536 = v878;
LABEL_787:
            v545 = v537 | 0x10000000;
            if ( v545 < 0 )
              goto LABEL_1082;
            v945 = 0LL;
            v874 = 0LL;
            if ( !v867 )
            {
              v546 = -1073741811;
              goto LABEL_848;
            }
            v547 = v535;
            v877 = v535;
            if ( v535 )
            {
              v881 = v535 + 8LL;
              v548 = DirectUI::HAlloc((DirectUI *)v881, 0LL);
              v883 = v548;
              v549 = v548;
              if ( v548 )
              {
                LOBYTE(v548) = 0;
                v876 = (unsigned int)v548;
                v550 = 0LL;
                v551 = (unsigned __int8 *)v867;
                if ( v547 )
                {
                  if ( v547 >= 0x20 )
                  {
                    v552 = 0LL;
                    v553 = 0LL;
                    do
                    {
                      v552 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v867 + v550)), v552);
                      v554 = _mm_loadu_si128((const __m128i *)(v867 + v550 + 16));
                      v550 += 32LL;
                      v555 = _mm_xor_si128(v554, v553);
                      v553 = v555;
                    }
                    while ( v550 < (v547 & 0xFFFFFFE0) );
                    v556 = _mm_xor_si128(v552, v555);
                    v557 = _mm_xor_si128(v556, _mm_srli_si128(v556, 8));
                    v558 = _mm_xor_si128(v557, _mm_srli_si128(v557, 4));
                    v559 = _mm_xor_si128(v558, _mm_srli_si128(v558, 2));
                    LODWORD(v548) = _mm_cvtsi128_si32(_mm_xor_si128(v559, _mm_srli_si128(v559, 1)));
                    v876 = (unsigned int)v548;
                  }
                  if ( v550 < v547 )
                  {
                    do
                    {
                      LOBYTE(v548) = *(_BYTE *)(v550 + v867) ^ (unsigned __int8)v548;
                      ++v550;
                    }
                    while ( v550 < v547 );
                    v876 = (unsigned int)v548;
                  }
                }
                v1009 = (void *)0xC81ECB17B1B54A58LL;
                v884 = 0;
                v866 = 0;
                v560 = v549;
                v561 = 0;
                v562 = -1;
                v563 = v547 & 7;
                if ( (v547 & 7) != 0 )
                {
                  v884 = 0;
                  v866 = 0;
                  v564 = 0;
                  v565 = 56;
                  v566 = 0;
                  do
                  {
                    v567 = *v551++;
                    if ( v564 >= 4 )
                    {
                      v568 = (v567 << v565) | v884;
                      v884 = v568;
                    }
                    else
                    {
                      v568 = v884;
                      v566 |= v567 << (v565 - 32);
                    }
                    ++v564;
                    v565 -= 8;
                  }
                  while ( v564 < (int)v563 );
                  v866 = v566;
                  v864 = 0;
                  v569 = v568 ^ 0x42F6B18D;
                  v561 = v566 ^ 0xB17A307A;
                  v570 = v566 ^ 0xB17A307A;
                  v571 = v569;
                  if ( (v547 & 7) != 0 )
                  {
                    v572 = v864;
                    do
                    {
                      lpMem = v560 + 1;
                      if ( v572 >= 4 )
                      {
                        v571 = __ROL4__(v571, 8);
                        v573 = v571;
                      }
                      else
                      {
                        v570 = __ROL4__(v570, 8);
                        v573 = v570;
                      }
                      *v560 = v573;
                      ++v572;
                      v560 = lpMem;
                    }
                    while ( v572 < (int)v563 );
                  }
                  if ( v563 <= 4 )
                  {
                    v562 = 0;
                    if ( v563 < 4 )
                      v561 = v561 >> (8 * (4 - v563)) << (8 * (4 - v563));
                  }
                  else
                  {
                    v562 = v569 >> (8 * (8 - v563)) << (8 * (8 - v563));
                  }
                  v549 = v883;
                }
                lpMem = (LPVOID)(v547 >> 3);
                if ( v547 >> 3 )
                {
                  v574 = HIDWORD(v1009);
                  v575 = (char *)lpMem;
                  v576 = v884;
                  v577 = v866;
                  v864 = HIWORD(HIDWORD(v1009));
                  v578 = HIWORD(HIDWORD(v1009));
                  v875 = 19032;
                  v861 = 19032;
                  LODWORD(v865) = WORD1(v1009);
                  LODWORD(v891) = WORD2(v1009);
                  v579 = WORD2(v1009);
                  v580 = HIDWORD(v1009) ^ 0xB1B54A58;
                  v894 = v560 + 7;
                  v581 = v551 + 2;
                  do
                  {
                    v582 = v581[1] | ((*v581 | ((*(v581 - 1) | (*(v581 - 2) << 8)) << 8)) << 8);
                    v583 = v581[5] | ((v581[4] | ((v581[3] | (v581[2] << 8)) << 8)) << 8);
                    lpMem = v581 + 8;
                    v584 = v583 ^ v562;
                    v585 = v574 ^ v582 ^ (v584 - v861) ^ v561;
                    v586 = (__ROR4__(v585, 7) + WORD1(v1009) * __ROR4__(v585 ^ v574, 15)) ^ v584;
                    v587 = (v579 * __ROR4__(v586 - 1313519016, 9) - __ROR4__(v586, 10)) ^ v585;
                    v588 = (__ROL4__(v587, 5) + v578 * __ROL4__(v587 ^ v579, 4)) ^ v586;
                    v589 = (HIDWORD(v1009) - (v588 ^ 0xB1B54A58)) ^ v587;
                    v590 = (WORD1(v1009) * (v589 - v875) - (v589 >> 6)) ^ v588;
                    v591 = (v875 * (v579 ^ __ROR4__(v590, 15))) ^ v589;
                    v592 = (v579 * (v578 + __ROR4__(~v591, 3))) ^ v590;
                    v593 = (v592 - v861 - HIDWORD(v1009)) ^ v591;
                    v594 = ((_DWORD)v865 * (v593 ^ v578)) ^ __ROR4__(v593, 10) ^ v592;
                    v595 = __ROR4__(v594, 3) ^ (v579 * __ROL4__(v594 ^ v875, 6)) ^ v593;
                    v596 = (v875 * (__ROR4__(v595, 15) - v578)) ^ v594;
                    v597 = (v596 >> 15) ^ (v861 * __ROL4__(v596 - v579, 3)) ^ (v596 >> 1) ^ (v861 * (v596 ^ v578)) ^ v595;
                    v598 = (WORD1(v1009) * (v597 - v579) - (v597 >> 13)) ^ v596;
                    v599 = __ROR4__(v598, 11) ^ (v579 * __ROR4__(-1313519016 - v598, 9)) ^ v597;
                    v600 = (v599 - v578 + 1313519016) ^ v598;
                    v601 = (v861 * (v600 ^ WORD1(v1009)) - __ROR4__(v600, 7)) ^ v599;
                    v602 = (WORD1(v1009) * __ROL4__(v601 ^ v578, 4) - __ROR4__(v601, 16)) ^ v600;
                    v603 = (__ROR4__(v602, 4) + v579 * __ROR4__(-1313519016 - v602, 10)) ^ v601;
                    v604 = __ROR4__(v603, 9) ^ (v578 * __ROR4__(v603 + 1313519016, 4)) ^ v602;
                    v605 = (v861 * __ROL4__(HIDWORD(v1009) ^ v604, 8) - __ROL4__(v604, 2)) ^ v603;
                    v606 = (WORD1(v1009) * __ROR4__(HIDWORD(v1009) - v605, 11) - __ROR4__(v605, 12)) ^ v604;
                    v607 = v580 ^ v606;
                    v581 += 8;
                    v608 = v894;
                    v609 = (v606 >> 8) ^ (v579 * (WORD1(v1009) ^ v606)) ^ v605;
                    v574 = HIDWORD(v1009);
                    v610 = v609 ^ v607;
                    v611 = v577 ^ v609;
                    v612 = v576 ^ v610;
                    v577 = v582;
                    *((char *)v894 - 4) = v611;
                    v576 = v583;
                    *v608 = v612;
                    v613 = __ROR4__(v611, 8);
                    *(v608 - 5) = v613;
                    v614 = __ROR4__(v612, 8);
                    *(v608 - 1) = v614;
                    v615 = __ROR4__(v613, 8);
                    *(v608 - 6) = v615;
                    v616 = __ROR4__(v614, 8);
                    *(v608 - 2) = v616;
                    v617 = __ROR4__(v615, 8);
                    v618 = __ROR4__(v616, 8);
                    *(v608 - 7) = v617;
                    *(v608 - 3) = v618;
                    v562 = __ROR4__(v618, 8);
                    v561 = __ROR4__(v617, 8);
                    v894 = v608 + 8;
                    --v575;
                  }
                  while ( v575 );
                  cx.cx = i.cx;
                  v5 = (HDC)v897;
                  v11 = -1LL;
                  v51 = v900;
                  v547 = v877;
                  v549 = v883;
                }
                *(_QWORD *)&v549[v547] = (unsigned __int8)v876;
                v619 = v881;
                v1005 = &qword_1806FFB30;
                v1001 = xmmword_1806FFB40;
                v945 = (SIZE_T)v549;
                v1007 = v881;
                v1000 = 8LL;
                v1002 = 160LL;
                v620 = GetProcessHeap();
                v621 = HeapAlloc(v620, 8u, 0x30uLL);
                v622 = (SIZE_T)v621;
                if ( v621 )
                {
                  *v621 = v619;
                  v623 = GetProcessHeap();
                  v624 = HeapAlloc(v623, 8u, v619);
                  if ( v624 )
                  {
                    v625 = v883;
                    *(_QWORD *)(v622 + 8) = v624;
                    memcpy_0(v624, v625, v619);
                    *(_DWORD *)(v622 + 16) = 160;
                    v626 = GetProcessHeap();
                    v627 = HeapAlloc(v626, 8u, 0xA0uLL);
                    if ( v627 )
                    {
                      *(_QWORD *)(v622 + 24) = v627;
                      *v627 = xmmword_1806FFB40[0];
                      v627[1] = xmmword_1806FFB40[1];
                      v627[2] = xmmword_1806FFB40[2];
                      v627[3] = xmmword_1806FFB40[3];
                      v627[4] = xmmword_1806FFB40[4];
                      v627[5] = xmmword_1806FFB40[5];
                      v627[6] = xmmword_1806FFB40[6];
                      v627[7] = xmmword_1806FFB40[7];
                      v627[8] = xmmword_1806FFB40[8];
                      v627[9] = xmmword_1806FFB40[9];
                      *(_DWORD *)(v622 + 32) = 8;
                      v628 = GetProcessHeap();
                      v629 = HeapAlloc(v628, 8u, 8uLL);
                      if ( v629 )
                      {
                        *(_QWORD *)(v622 + 40) = v629;
                        v546 = 0;
                        *v629 = qword_1806FFB30;
                        goto LABEL_834;
                      }
                    }
                  }
                  v630 = *(void **)(v622 + 8);
                  if ( v630 )
                  {
                    v631 = GetProcessHeap();
                    HeapFree(v631, 0, v630);
                    *(_QWORD *)(v622 + 8) = 0LL;
                  }
                  v632 = *(void **)(v622 + 24);
                  if ( v632 )
                  {
                    v633 = GetProcessHeap();
                    HeapFree(v633, 0, v632);
                    *(_QWORD *)(v622 + 24) = 0LL;
                  }
                  v634 = *(void **)(v622 + 40);
                  if ( v634 )
                  {
                    v635 = GetProcessHeap();
                    HeapFree(v635, 0, v634);
                    *(_QWORD *)(v622 + 40) = 0LL;
                  }
                  v636 = GetProcessHeap();
                  HeapFree(v636, 0, (LPVOID)v622);
                }
                v622 = v874;
                v546 = -1073741801;
LABEL_834:
                v536 = (unsigned __int64)v863;
                if ( v546 >= 0 )
                {
                  v927 = (LPVOID)v622;
                  v622 = 0LL;
                }
                goto LABEL_838;
              }
              v536 = (unsigned __int64)v863;
            }
            v622 = v874;
            v546 = -1073741823;
LABEL_838:
            v881 = v945;
            if ( v945 )
            {
              v637 = GetProcessHeap();
              HeapFree(v637, 0, (LPVOID)v881);
              v945 = 0LL;
              v536 = 0LL;
            }
            if ( v622 )
            {
              v881 = *(_QWORD *)(v622 + 8);
              if ( v881 )
              {
                v638 = GetProcessHeap();
                HeapFree(v638, 0, (LPVOID)v881);
                *(_QWORD *)(v622 + 8) = 0LL;
              }
              v881 = *(_QWORD *)(v622 + 24);
              if ( v881 )
              {
                v639 = GetProcessHeap();
                HeapFree(v639, 0, (LPVOID)v881);
                *(_QWORD *)(v622 + 24) = 0LL;
              }
              v881 = *(_QWORD *)(v622 + 40);
              if ( v881 )
              {
                v640 = GetProcessHeap();
                HeapFree(v640, 0, (LPVOID)v881);
                *(_QWORD *)(v622 + 40) = 0LL;
              }
              v641 = GetProcessHeap();
              HeapFree(v641, 0, (LPVOID)v622);
              v536 = (unsigned __int64)v863;
            }
LABEL_848:
            v545 = v546 | 0x10000000;
            if ( v545 >= 0 )
            {
              v883 = v927;
              v861 = 4;
              v644 = RtlUIntAdd(4LL, *(unsigned int *)v927, &v861);
              if ( v644 < 0
                || (v644 = RtlUIntAdd(v861, v642, &v861), v644 < 0)
                || (v644 = RtlUIntAdd(v861, *(unsigned int *)(v645 + 16), &v861), v644 < 0)
                || (v644 = RtlUIntAdd(v861, 4LL, &v861), v644 < 0) )
              {
                v647 = v909;
              }
              else
              {
                v644 = RtlUIntAdd(v861, *(unsigned int *)(v646 + 32), &v861);
                v647 = v909;
                if ( v644 >= 0 )
                  v647 = v861;
                v909 = v647;
              }
              if ( v644 < 0 )
              {
                v651 = (SIZE_T)v1010;
              }
              else
              {
                v648 = v647;
                v649 = GetProcessHeap();
                v650 = HeapAlloc(v649, 8u, v648);
                v874 = (SIZE_T)v650;
                if ( v650 )
                {
                  v865 = v650;
                  *v650 = *(_DWORD *)v883;
                  v644 = RtlULongLongAdd(v650, 4LL, &v865);
                  if ( v644 < 0 )
                    goto LABEL_867;
                  memcpy_0(v865, v652[1], *(unsigned int *)v652);
                  v644 = RtlULongLongAdd(v865, *(unsigned int *)v883, &v865);
                  if ( v644 < 0 )
                    goto LABEL_867;
                  v654 = v865;
                  *(_DWORD *)v865 = *(_DWORD *)(v653 + 16);
                  v644 = RtlULongLongAdd(v654, 4LL, &v865);
                  if ( v644 < 0
                    || (memcpy_0(v865, *(const void **)(v655 + 24), *(unsigned int *)(v655 + 16)),
                        v644 = RtlULongLongAdd(v865, *((unsigned int *)v883 + 4), &v865),
                        v644 < 0)
                    || (v657 = v865,
                        *(_DWORD *)v865 = *(_DWORD *)(v656 + 32),
                        v644 = RtlULongLongAdd(v657, 4LL, &v865),
                        v644 < 0)
                    || (memcpy_0(v865, *(const void **)(v658 + 40), *(unsigned int *)(v658 + 32)),
                        v644 = RtlULongLongAdd(v865, *((unsigned int *)v883 + 8), &v865),
                        v644 < 0) )
                  {
LABEL_867:
                    v659 = GetProcessHeap();
                    HeapFree(v659, 0, (LPVOID)v874);
                    v536 = (unsigned __int64)v863;
                    v643 = HIDWORD(dwBytes);
                    v651 = (SIZE_T)v863;
                  }
                  else
                  {
                    v651 = v874;
                    v536 = (unsigned __int64)v863;
                    v643 = HIDWORD(dwBytes);
                    v1010 = (void *)v874;
                    v862 = v909;
                  }
                }
                else
                {
                  v536 = (unsigned __int64)v863;
                  v644 = -1073741801;
                  v643 = HIDWORD(dwBytes);
                  v651 = (SIZE_T)v863;
                }
              }
              v545 = v644 | 0x10000000;
              if ( v545 < 0 )
                goto LABEL_921;
              v922 = 8;
              v965 = 0LL;
              v941 = 0;
              v660 = 0;
              v967 = 0LL;
              v942 = 0;
              v661 = RtlUIntAdd(8LL, v643, &v922);
              v545 = v661 | 0x10000000;
              if ( v661 >= 0 )
              {
                v663 = (v922 + 7) & 0xFFFFFFF8;
                if ( (unsigned int)v663 >= v922 )
                {
                  v923 = (v922 + 7) & 0xFFFFFFF8;
                  v664 = RtlUIntAdd(v663, v662, &v923);
                  v665 = v924;
                  v545 = v664;
                  if ( v664 >= 0 )
                    v665 = v923;
                  v924 = v665;
                }
                else
                {
                  v545 = -1073741675;
                }
                if ( v545 < 0 )
                  goto LABEL_912;
                if ( v880 )
                {
                  if ( (unsigned int)v879 > 1 )
                  {
                    v666 = v880;
                    v1009 = v880;
                    while ( 1 )
                    {
                      LODWORD(v865) = *v666;
                      v545 = RtlULongLongAdd(v666, 4LL, &v1009);
                      if ( v545 < 0 )
                        break;
                      v545 = RtlULongLongAdd(v1009, (unsigned int)v865, &v1009);
                      if ( v545 < 0 )
                        break;
                      v666 = v1009;
                      if ( v667 != -1 )
                      {
                        v545 = RtlULongLongAdd(v1009, 4LL, &v1009);
                        if ( v545 >= 0 )
                        {
                          v669 = v1009;
                          v941 = v668;
                          if ( !v668 )
                            v669 = 0LL;
                          v965 = v669;
                        }
                        break;
                      }
                    }
                    if ( v545 < 0 )
                      goto LABEL_912;
                    if ( (unsigned int)v879 > 2 )
                    {
                      v670 = v880;
                      v1009 = v880;
                      while ( 1 )
                      {
                        LODWORD(v865) = *v670;
                        v545 = RtlULongLongAdd(v670, 4LL, &v1009);
                        if ( v545 < 0 )
                          break;
                        v545 = RtlULongLongAdd(v1009, (unsigned int)v865, &v1009);
                        if ( v545 < 0 )
                          break;
                        v670 = v1009;
                        if ( (unsigned int)(v672 + 1) >= 2 )
                        {
                          v545 = RtlULongLongAdd(v1009, 4LL, &v1009);
                          if ( v545 >= 0 )
                          {
                            v674 = v1009;
                            v942 = v673;
                            if ( !v673 )
                              v674 = 0LL;
                            v660 = v673;
                            v967 = v674;
                          }
                          break;
                        }
                      }
                      if ( v545 < 0 )
                        goto LABEL_912;
                      v861 = 4;
                      v545 = RtlUIntAdd(4LL, v671, &v861);
                      if ( v545 < 0
                        || (v545 = RtlUIntAdd(v861, v675, &v861), v545 < 0)
                        || (v545 = RtlUIntAdd(v861, v676, &v861), v545 < 0)
                        || (v545 = RtlUIntAdd(v861, 4LL, &v861), v545 < 0) )
                      {
                        v677 = v925;
                      }
                      else
                      {
                        v545 = RtlUIntAdd(v861, v660, &v861);
                        v677 = v925;
                        if ( v545 >= 0 )
                          v677 = v861;
                        v925 = v677;
                      }
                      if ( v545 < 0 )
                        goto LABEL_912;
                      if ( v677 > 0x400000 )
                      {
                        v545 = -2147418113;
                        goto LABEL_912;
                      }
                      v886 = v677;
                    }
                    else
                    {
                      v545 = -1073741811;
                    }
                  }
                  else
                  {
                    v545 = -1073741811;
                  }
                }
                else
                {
                  v545 = -1073741811;
                }
              }
              if ( v545 >= 0 )
              {
                v679 = v886;
                v680 = GetProcessHeap();
                v681 = HeapAlloc(v680, 8u, v679);
                if ( v681 )
                {
                  v536 = (unsigned __int64)v681;
                  v863 = v681;
                  v545 = 0x10000000;
                }
                else
                {
                  v536 = (unsigned __int64)v863;
                  v545 = -805306345;
                }
                v651 = (SIZE_T)v1010;
                if ( v545 < 0 )
                  goto LABEL_921;
                if ( !v1010 )
                {
                  v545 = -2147024809;
LABEL_921:
                  v678 = v870;
                  goto LABEL_1086;
                }
                if ( !v536 )
                {
                  v678 = v870;
                  v545 = -2147024809;
                  goto LABEL_1086;
                }
                v987 = v862;
                v988 = v886;
                v986[0] = v1010;
                v986[1] = v536;
                v989 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v682 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v683 = ((__int64 (__fastcall *)(__int64, _QWORD *))v682)(134LL, v986);
                  v684 = v886;
                  v545 = v683 | 0x10000000;
                  if ( v683 >= 0 )
                    v684 = v988;
                  v886 = v684;
                }
                else
                {
                  LastError = GetLastError();
                  v545 = LastError;
                  if ( LastError > 0 )
                    v545 = (unsigned __int16)LastError | 0x80070000;
                  v684 = v886;
                  if ( v545 >= 0 )
                  {
                    v545 = -2147467259;
                    goto LABEL_936;
                  }
                }
                if ( v545 == -805306333 )
                {
                  v545 = -2147024774;
LABEL_931:
                  v536 = (unsigned __int64)v863;
LABEL_1084:
                  v678 = v870;
                  goto LABEL_1085;
                }
LABEL_936:
                if ( v545 < 0 )
                  goto LABEL_931;
                v536 = (unsigned __int64)v863;
                v877 = 0LL;
                if ( (unsigned int)v684 < 4 )
                {
                  v686 = -1073741762;
                  v687 = 0LL;
                  goto LABEL_995;
                }
                v688 = *(unsigned int *)v863;
                v689 = (char *)v863 + 4;
                LODWORD(v865) = *(_DWORD *)v863;
                if ( (char *)v863 + 4 < v863 )
                {
                  v686 = -1073741675;
                  v687 = 0LL;
                  goto LABEL_995;
                }
                if ( (int)v684 - 4 < (unsigned int)v688 )
                {
                  v686 = -1073741762;
                  v687 = 0LL;
                  goto LABEL_995;
                }
                v690 = (unsigned int *)&v689[v688];
                v874 = v688;
                v894 = &v689[v688];
                if ( &v689[v688] < v689 )
                {
                  v536 = (unsigned __int64)v863;
                  v686 = -1073741675;
                  v687 = 0LL;
                  goto LABEL_995;
                }
                if ( (unsigned int)v688 < 0xFFFFFFFC )
                {
                  if ( (unsigned int)(v684 - (v688 + 4)) < 4 )
                    goto LABEL_992;
                  v691 = *v690;
                  v692 = v690 + 1;
                  if ( v690 + 1 >= v690 )
                  {
                    v693 = v688 + 8;
                    if ( (int)v688 + 8 >= (unsigned int)(v688 + 4) )
                    {
                      if ( (unsigned int)v684 - v693 < (unsigned int)v691 )
                        goto LABEL_992;
                      v694 = (unsigned int *)((char *)v692 + v691);
                      if ( (unsigned int *)((char *)v692 + v691) >= v692 )
                      {
                        v695 = v693 + v691;
                        if ( v693 + (unsigned int)v691 >= v693 )
                        {
                          if ( (unsigned int)v684 - v695 < 4 )
                            goto LABEL_992;
                          v696 = *v694;
                          LODWORD(v891) = *v694;
                          v881 = (SIZE_T)(v694 + 1);
                          if ( v694 + 1 >= v694 )
                          {
                            v697 = v695 + 4;
                            if ( v695 + 4 >= v695 )
                            {
                              if ( (unsigned int)v684 - v697 < v696 )
                                goto LABEL_992;
                              if ( v697 + v696 >= v697 )
                              {
                                if ( (_DWORD)v684 == v697 + v696
                                  && (unsigned int)v688 + (_DWORD)v691 + v696 + 12LL == (unsigned int)v684 )
                                {
                                  v698 = GetProcessHeap();
                                  v699 = (SIZE_T *)HeapAlloc(v698, 8u, 0x30uLL);
                                  v536 = (unsigned __int64)v863;
                                  if ( !v699 )
                                  {
                                    v699 = (SIZE_T *)v877;
                                    v686 = -1073741801;
LABEL_979:
                                    if ( v686 >= 0 )
                                    {
                                      v687 = (unsigned int *)v699;
                                      v873 = v699;
                                      goto LABEL_995;
                                    }
                                    if ( !v699 )
                                      goto LABEL_994;
                                    v881 = v699[1];
                                    if ( v881 )
                                    {
                                      v719 = GetProcessHeap();
                                      HeapFree(v719, 0, (LPVOID)v881);
                                      v699[1] = 0LL;
                                    }
                                    v881 = v699[3];
                                    if ( v881 )
                                    {
                                      v720 = GetProcessHeap();
                                      HeapFree(v720, 0, (LPVOID)v881);
                                      v699[3] = 0LL;
                                    }
                                    v881 = v699[5];
                                    if ( v881 )
                                    {
                                      v721 = GetProcessHeap();
                                      HeapFree(v721, 0, (LPVOID)v881);
                                      v699[5] = 0LL;
                                    }
                                    v722 = GetProcessHeap();
                                    HeapFree(v722, 0, v699);
LABEL_993:
                                    v536 = (unsigned __int64)v863;
LABEL_994:
                                    v687 = (unsigned int *)v873;
LABEL_995:
                                    v545 = v686 | 0x10000000;
                                    if ( v545 < 0 )
                                      goto LABEL_1084;
                                    v955 = 0LL;
                                    if ( !v687 || (v874 = *((_QWORD *)v687 + 1)) == 0 || (v723 = *v687, !(_DWORD)v723) )
                                    {
                                      v545 = -805306355;
                                      goto LABEL_1084;
                                    }
                                    v724 = v723 - 8;
                                    lpMem = (LPVOID)(v723 - 8);
                                    v725 = DirectUI::HAlloc((DirectUI *)(v723 - 8), v684);
                                    v894 = v725;
                                    v727 = v725;
                                    if ( v725 )
                                    {
                                      v728 = (unsigned __int8 *)v874;
                                      LOBYTE(v726) = 0;
                                      v875 = v726;
                                      v1009 = (void *)0x7F1137FAB69605ELL;
                                      v729 = v725;
                                      v730 = v724 & 7;
                                      if ( (v724 & 7) != 0 )
                                      {
                                        v876 = 0;
                                        v731 = 0;
                                        v866 = 0;
                                        v732 = 0;
                                        v733 = 56;
                                        do
                                        {
                                          v734 = *v728++;
                                          if ( v732 >= 4 )
                                          {
                                            v735 = v866;
                                            v731 |= v734 << v733;
                                          }
                                          else
                                          {
                                            v735 = (v734 << (v733 - 32)) | v866;
                                            v866 = v735;
                                          }
                                          ++v732;
                                          v733 -= 8;
                                        }
                                        while ( v732 < (int)v730 );
                                        v876 = v731;
                                        LODWORD(v865) = 0;
                                        v736 = v735 ^ 0x92F65A5;
                                        v737 = v731 ^ 0x699A899C;
                                        v738 = v735 ^ 0x92F65A5;
                                        v739 = v737;
                                        if ( (v724 & 7) != 0 )
                                        {
                                          v740 = (int)v865;
                                          do
                                          {
                                            v881 = (SIZE_T)(v729 + 1);
                                            if ( v740 >= 4 )
                                            {
                                              v739 = __ROL4__(v739, 8);
                                              v741 = v739;
                                            }
                                            else
                                            {
                                              v738 = __ROL4__(v738, 8);
                                              v741 = v738;
                                            }
                                            *v729 = v741;
                                            ++v740;
                                            v729 = (_BYTE *)v881;
                                          }
                                          while ( v740 < (int)v730 );
                                          v5 = (HDC)v897;
                                        }
                                        if ( v730 <= 4 )
                                        {
                                          v742 = 0;
                                          if ( v730 < 4 )
                                            v736 = v736 >> (8 * (4 - v730)) << (8 * (4 - v730));
                                        }
                                        else
                                        {
                                          v742 = v737 >> (8 * (8 - v730)) << (8 * (8 - v730));
                                        }
                                        LOBYTE(v726) = v875;
                                      }
                                      else
                                      {
                                        v876 = -1;
                                        v866 = 0;
                                        v742 = 0;
                                        v736 = 0;
                                      }
                                      v881 = v724 >> 3;
                                      if ( v724 >> 3 )
                                      {
                                        v743 = v729 + 7;
                                        v744 = HIDWORD(v1009);
                                        v745 = v876;
                                        v746 = v866;
                                        v747 = v881;
                                        LODWORD(v865) = HIWORD(HIDWORD(v1009));
                                        v748 = HIWORD(HIDWORD(v1009));
                                        v861 = WORD2(v1009);
                                        LODWORD(v891) = HIDWORD(v1009) ^ 0xAB69605E;
                                        v749 = v728 + 2;
                                        v750 = HIDWORD(v1009) ^ 0xAB69605E;
                                        HIDWORD(dwBytes) = 24670;
                                        v864 = WORD1(v1009);
                                        do
                                        {
                                          v751 = v749[1] | ((*v749 | ((*(v749 - 1) | (*(v749 - 2) << 8)) << 8)) << 8);
                                          v752 = v751 ^ v736;
                                          v753 = v749[4] | ((v749[3] | (v749[2] << 8)) << 8);
                                          v754 = v749[5];
                                          v881 = (SIZE_T)(v749 + 8);
                                          v755 = v754 | (v753 << 8);
                                          v756 = v752 ^ v744 ^ 0xAB69605E ^ v755 ^ v742;
                                          v757 = (__ROL4__(v756, 10) + v861 * __ROL4__(v756 + 1419157410, 5)) ^ v752;
                                          v758 = (WORD1(v1009) * __ROR4__(v757 + v744, 9) - __ROL4__(v757, 2)) ^ v756;
                                          v759 = (HIDWORD(dwBytes) * (v758 - v861) - (v758 >> 13)) ^ v757;
                                          v760 = (v748 * __ROL4__(v759 ^ WORD1(v1009), 6) - __ROL4__(v759, 2)) ^ v758;
                                          v761 = (v744 - (v760 ^ 0xAB69605E)) ^ v759;
                                          v762 = (v864 * (v761 ^ v861)) ^ __ROR4__(v761, 6) ^ v760;
                                          v763 = (__ROL4__(v762, 2) + HIDWORD(dwBytes) * __ROR4__(v762 + v744, 15)) ^ v761;
                                          v764 = (v748 * __ROR4__(v763 + 1419157410, 14) - __ROL4__(v763, 8)) ^ v762;
                                          v765 = __ROR4__(v764, 10) ^ (v861 * __ROR4__(v764 ^ 0xAB69605E, 12)) ^ v763;
                                          v766 = (v765 >> 10) ^ (WORD1(v1009) * (v748 ^ v765)) ^ v764;
                                          v767 = (v748 * (HIDWORD(dwBytes) + __ROR4__(~v766, 5))) ^ v765;
                                          v768 = (v767 - v748) ^ 0xAB69605E ^ v766;
                                          v769 = ((v768 >> 2) + v861 * __ROL4__(v748 ^ v768, 2)) ^ v767;
                                          v770 = (__ROL4__(v769, 7) + WORD1(v1009) * __ROR4__(v769 - v744, 6)) ^ v768;
                                          v771 = (HIDWORD(dwBytes) * (v770 ^ v861) + __ROR4__(v770, 9)) ^ v769;
                                          v772 = (__ROL4__(v771, 7) + v748 * __ROL4__(v771 ^ WORD1(v1009), 5)) ^ v770;
                                          v773 = v772 ^ v750 ^ v771;
                                          v774 = (v861 * (__ROR4__(v773, 3) - WORD1(v1009))) ^ v772;
                                          v775 = (HIDWORD(dwBytes) * __ROR4__(v774 - v744, 1) - __ROR4__(v774, 6)) ^ v773;
                                          v743 += 8;
                                          v776 = (__ROL4__(v775, 14) + v748 * __ROL4__(v775 - 1419157410, 3)) ^ v774;
                                          v777 = (v861 * __ROL4__(v776 - 1419157410, 15) - __ROR4__(v776, 14)) ^ v775;
                                          v778 = (v777 >> 3) ^ (WORD1(v1009) * (v777 ^ HIDWORD(dwBytes))) ^ v776;
                                          v779 = v745 ^ v778;
                                          v745 = v755;
                                          v780 = v746 ^ __ROL4__(v778, 2) ^ (HIDWORD(dwBytes) * __ROL4__(v744 ^ v778, 4));
                                          v746 = v751;
                                          v781 = v780 ^ v777;
                                          v749 = (unsigned __int8 *)v881;
                                          *(v743 - 12) = v781;
                                          *(v743 - 8) = v779;
                                          v782 = __ROR4__(v781, 8);
                                          *(v743 - 13) = v782;
                                          v783 = __ROR4__(v779, 8);
                                          *(v743 - 9) = v783;
                                          v784 = __ROR4__(v782, 8);
                                          *(v743 - 14) = v784;
                                          v785 = __ROR4__(v783, 8);
                                          *(v743 - 10) = v785;
                                          v786 = __ROR4__(v784, 8);
                                          v787 = __ROR4__(v785, 8);
                                          *(v743 - 15) = v786;
                                          *(v743 - 11) = v787;
                                          v742 = __ROR4__(v787, 8);
                                          v736 = __ROR4__(v786, 8);
                                          --v747;
                                        }
                                        while ( v747 );
                                        cx.cx = i.cx;
                                        v11 = -1LL;
                                        v5 = (HDC)v897;
                                        v51 = v900;
                                        v724 = (unsigned __int64)lpMem;
                                        v727 = v894;
                                        LOBYTE(v726) = v875;
                                      }
                                      v788 = 0LL;
                                      if ( v724 )
                                      {
                                        if ( v724 >= 0x20 )
                                        {
                                          v789 = 0LL;
                                          v790 = 0LL;
                                          do
                                          {
                                            v789 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v727[v788]), v789);
                                            v791 = _mm_loadu_si128((const __m128i *)&v727[v788 + 16]);
                                            v788 += 32LL;
                                            v792 = _mm_xor_si128(v791, v790);
                                            v790 = v792;
                                          }
                                          while ( v788 < (v724 & 0xFFFFFFFFFFFFFFE0uLL) );
                                          v793 = _mm_xor_si128(v789, v792);
                                          v794 = _mm_xor_si128(v793, _mm_srli_si128(v793, 8));
                                          v795 = _mm_xor_si128(v794, _mm_srli_si128(v794, 4));
                                          v796 = _mm_xor_si128(v795, _mm_srli_si128(v795, 2));
                                          LOBYTE(v726) = _mm_cvtsi128_si32(_mm_xor_si128(v796, _mm_srli_si128(v796, 1)));
                                        }
                                        for ( ; v788 < v724; ++v788 )
                                          LOBYTE(v726) = v727[v788] ^ v726;
                                      }
                                      if ( (unsigned __int8)v726 == *(_QWORD *)(v724 + v874) )
                                      {
                                        v536 = (unsigned __int64)v863;
                                        v678 = v727;
                                        v870 = v727;
                                        v545 = 0x10000000;
                                        v1003 = v724;
                                        v908 = v724;
                                        goto LABEL_1036;
                                      }
                                      v797 = GetProcessHeap();
                                      HeapFree(v797, 0, v727);
                                    }
                                    v536 = (unsigned __int64)v863;
                                    v545 = -805306367;
                                    v798 = v955;
                                    if ( v955 )
                                    {
                                      v799 = GetProcessHeap();
                                      HeapFree(v799, 0, v798);
                                      v536 = (unsigned __int64)v863;
                                    }
                                    v678 = v870;
                                    LODWORD(v724) = v908;
LABEL_1036:
                                    if ( v545 >= 0 )
                                    {
                                      v866 = 0;
                                      v897 = v678;
                                      if ( (unsigned int)v724 < 4 )
                                      {
                                        v800 = -1073741762;
LABEL_1049:
                                        v545 = v800 | 0x10000000;
                                        goto LABEL_1085;
                                      }
                                      v861 = *v678;
                                      v800 = RtlULongLongAdd(v678, 4LL, &v897);
                                      if ( v800 < 0 )
                                        goto LABEL_1049;
                                      v800 = RtlUIntAdd(0LL, 4LL, &v866);
                                      if ( v800 < 0 )
                                        goto LABEL_1049;
                                      if ( (unsigned int)v724 - v866 < 4 )
                                      {
                                        v678 = v870;
                                        v800 = -1073741762;
                                        goto LABEL_1049;
                                      }
                                      v800 = RtlULongLongAdd(v897, 4LL, &v897);
                                      if ( v800 < 0 )
                                        goto LABEL_1047;
                                      v800 = RtlUIntAdd(v801, 4LL, &v866);
                                      if ( v800 < 0 )
                                        goto LABEL_1047;
                                      if ( (unsigned int)v724 - v866 < v802 )
                                      {
                                        v800 = -1073741762;
LABEL_1047:
                                        v678 = v870;
LABEL_1048:
                                        v536 = (unsigned __int64)v863;
                                        goto LABEL_1049;
                                      }
                                      v803 = RtlUIntAdd(v866, v802, &v866);
                                      v678 = v870;
                                      v800 = v803;
                                      if ( v803 < 0 )
                                        goto LABEL_1048;
                                      v806 = (unsigned int)v724;
                                      v807 = v804;
                                      v808 = v897;
                                      if ( (char *)v870 + v806 < (char *)v897 + v804
                                        || (unsigned __int64)v870 + v806 - v804 - (_QWORD)v897 >= 8 )
                                      {
LABEL_1081:
                                        v800 = -1073741762;
                                        goto LABEL_1048;
                                      }
                                      v809 = 0;
                                      v874 = 0LL;
                                      v810 = 0LL;
                                      v866 = 0;
                                      v800 = 0;
                                      if ( v897 )
                                      {
                                        v800 = RtlULongLongAdd(v897, v804, &v881);
                                        if ( v800 < 0 )
                                        {
LABEL_1070:
                                          v678 = v870;
                                          goto LABEL_1079;
                                        }
                                        v812 = v881;
                                        if ( (unsigned __int64)v808 < v881 )
                                        {
                                          while ( 1 )
                                          {
                                            v800 = RtlULongLongAdd(v811, 4LL, &v881);
                                            if ( v800 < 0 )
                                              break;
                                            if ( v881 > v814 )
                                              goto LABEL_1065;
                                            v815 = RtlUIntAdd(4LL, *v813, &v865);
                                            v800 = v815;
                                            if ( v815 >= 0 )
                                              v817 = (unsigned int)v865;
                                            v907 = v817;
                                            if ( v815 < 0 )
                                              break;
                                            v800 = RtlULongLongAdd(v816, v817, &lpMem);
                                            if ( v800 < 0 )
                                              break;
                                            v811 = lpMem;
                                            if ( (unsigned __int64)lpMem > v812 )
                                            {
LABEL_1065:
                                              v800 = -1073741811;
                                              goto LABEL_1047;
                                            }
                                            v809 = ++v866;
                                            if ( (unsigned __int64)lpMem >= v812 )
                                            {
                                              LODWORD(v804) = v807;
                                              goto LABEL_1067;
                                            }
                                          }
                                          v805 = v861;
                                          goto LABEL_1070;
                                        }
                                        v809 = v866;
LABEL_1067:
                                        v818 = v811 == (LPVOID)v812;
                                        v678 = v870;
                                        if ( !v818 )
                                        {
                                          v800 = -1073741811;
                                          goto LABEL_1048;
                                        }
                                        v810 = (void *)v874;
                                        v805 = v861;
                                      }
                                      if ( (_DWORD)v804 )
                                      {
                                        v819 = GetProcessHeap();
                                        v810 = HeapAlloc(v819, 8u, v807);
                                        v805 = v861;
                                        v678 = v870;
                                        v874 = (SIZE_T)v810;
                                        if ( !v810 )
                                        {
                                          v800 = -1073741801;
                                          goto LABEL_1079;
                                        }
                                        v800 = 0;
                                        v809 = v866;
                                      }
                                      if ( v808 )
                                      {
                                        memcpy_0(v810, v808, v807);
                                        v810 = (void *)v874;
                                        v809 = v866;
                                        v805 = v861;
                                        v678 = v870;
                                      }
                                      v929[1] = v810;
                                      LODWORD(v929[0]) = v809;
LABEL_1079:
                                      if ( v800 < 0 || v805 == LODWORD(v929[0]) )
                                        goto LABEL_1048;
                                      goto LABEL_1081;
                                    }
LABEL_1085:
                                    v651 = (SIZE_T)v1010;
LABEL_1086:
                                    v820 = (void *)v867;
                                    if ( v867 )
                                    {
                                      v821 = GetProcessHeap();
                                      HeapFree(v821, 0, v820);
                                      v678 = v870;
                                      v536 = (unsigned __int64)v863;
                                      v651 = (SIZE_T)v1010;
                                    }
                                    v822 = v927;
                                    if ( v927 )
                                    {
                                      v823 = (void *)*((_QWORD *)v927 + 1);
                                      if ( v823 )
                                      {
                                        v824 = GetProcessHeap();
                                        HeapFree(v824, 0, v823);
                                        v822[1] = 0LL;
                                      }
                                      v825 = (void *)v822[3];
                                      if ( v825 )
                                      {
                                        v826 = GetProcessHeap();
                                        HeapFree(v826, 0, v825);
                                        v822[3] = 0LL;
                                      }
                                      v827 = (void *)v822[5];
                                      if ( v827 )
                                      {
                                        v828 = GetProcessHeap();
                                        HeapFree(v828, 0, v827);
                                        v827 = 0LL;
                                        v822[5] = 0LL;
                                      }
                                      v829 = GetProcessHeap();
                                      HeapFree(v829, 0, v822);
                                      v678 = v870;
                                      v536 = (unsigned __int64)v863;
                                      v651 = (SIZE_T)v1010;
                                      v927 = v827;
                                    }
                                    if ( v651 )
                                    {
                                      v830 = GetProcessHeap();
                                      HeapFree(v830, 0, v1010);
                                      v678 = v870;
                                      v536 = (unsigned __int64)v863;
                                    }
                                    if ( v536 )
                                    {
                                      v831 = GetProcessHeap();
                                      HeapFree(v831, 0, v863);
                                      v678 = v870;
                                    }
                                    v832 = v873;
                                    if ( v873 )
                                    {
                                      v833 = (void *)*((_QWORD *)v873 + 1);
                                      if ( v833 )
                                      {
                                        v834 = GetProcessHeap();
                                        HeapFree(v834, 0, v833);
                                        v832[1] = 0LL;
                                      }
                                      v835 = (void *)v832[3];
                                      if ( v835 )
                                      {
                                        v836 = GetProcessHeap();
                                        HeapFree(v836, 0, v835);
                                        v832[3] = 0LL;
                                      }
                                      v837 = (void *)v832[5];
                                      if ( v837 )
                                      {
                                        v838 = GetProcessHeap();
                                        HeapFree(v838, 0, v837);
                                        v832[5] = 0LL;
                                      }
                                      v839 = GetProcessHeap();
                                      HeapFree(v839, 0, v832);
                                      v678 = v870;
                                    }
                                    if ( v678 )
                                    {
                                      v840 = GetProcessHeap();
                                      HeapFree(v840, 0, v870);
                                    }
                                    if ( v545 >= 0 )
                                    {
                                      if ( LODWORD(v929[0]) )
                                      {
                                        v841 = (unsigned int *)v929[1];
                                        if ( v929[1] )
                                        {
                                          v874 = (SIZE_T)v929[1];
                                          if ( (int)RtlULongLongAdd(v929[1], 4LL, &v874) >= 0 )
                                          {
                                            v844 = (int *)v874;
                                            v971 = v843;
                                            if ( !v843 )
                                              v844 = 0LL;
                                            v1004 = v844;
                                            if ( v843 == 4 )
                                            {
                                              v964 = *v844;
                                              if ( v964 >= 0 && v842 > 1 )
                                              {
                                                for ( i = (tagSIZE)v841;
                                                      (int)RtlULongLongAdd(v841, 4LL, &i) >= 0
                                                   && (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))RtlULongLongAdd)(
                                                             i,
                                                             *v841,
                                                             &i) >= 0;
                                                      v841 = (unsigned int *)i )
                                                {
                                                  if ( v845 != -1 )
                                                  {
                                                    if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))RtlULongLongAdd)(
                                                                i,
                                                                4LL,
                                                                &i) >= 0 )
                                                    {
                                                      v847 = (_QWORD *)i;
                                                      v966 = v846;
                                                      if ( !v846 )
                                                        v847 = 0LL;
                                                      v1008 = v847;
                                                      if ( v846 == 8 )
                                                        v1006 = *v847;
                                                    }
                                                    goto LABEL_1129;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_1129;
                                  }
                                  if ( v863 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)v699 = 0;
                                    v699[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v699 = (_DWORD)v865;
                                    v700 = GetProcessHeap();
                                    v701 = HeapAlloc(v700, 8u, v874);
                                    if ( !v701 )
                                      goto LABEL_970;
                                    v702 = v874;
                                    v703 = (char *)v863 + 4;
                                    v699[1] = (SIZE_T)v701;
                                    memcpy_0(v701, v703, v702);
                                    v536 = (unsigned __int64)v863;
                                  }
                                  if ( v894 == (LPVOID)-4LL )
                                  {
                                    *((_DWORD *)v699 + 4) = 0;
                                    v699[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v699 + 4) = v691;
                                    v704 = GetProcessHeap();
                                    v705 = HeapAlloc(v704, 8u, v691);
                                    if ( !v705 )
                                      goto LABEL_970;
                                    v706 = (char *)v894 + 4;
                                    v699[3] = (SIZE_T)v705;
                                    memcpy_0(v705, v706, v691);
                                    v536 = (unsigned __int64)v863;
                                  }
                                  v707 = (const void *)v881;
                                  if ( !v881 )
                                  {
                                    *((_DWORD *)v699 + 8) = 0;
                                    v699[5] = 0LL;
                                    goto LABEL_978;
                                  }
                                  v708 = (unsigned int)v891;
                                  *((_DWORD *)v699 + 8) = (_DWORD)v891;
                                  v874 = v708;
                                  v709 = GetProcessHeap();
                                  v710 = HeapAlloc(v709, 8u, v874);
                                  if ( v710 )
                                  {
                                    v711 = v874;
                                    v699[5] = (SIZE_T)v710;
                                    memcpy_0(v710, v707, v711);
                                    v536 = (unsigned __int64)v863;
LABEL_978:
                                    v686 = 0;
                                    goto LABEL_979;
                                  }
LABEL_970:
                                  v712 = (void *)v699[1];
                                  if ( v712 )
                                  {
                                    v713 = GetProcessHeap();
                                    HeapFree(v713, 0, v712);
                                    v699[1] = 0LL;
                                  }
                                  v714 = (void *)v699[3];
                                  if ( v714 )
                                  {
                                    v715 = GetProcessHeap();
                                    HeapFree(v715, 0, v714);
                                    v699[3] = 0LL;
                                  }
                                  v716 = (void *)v699[5];
                                  if ( v716 )
                                  {
                                    v717 = GetProcessHeap();
                                    HeapFree(v717, 0, v716);
                                    v699[5] = 0LL;
                                  }
                                  v718 = GetProcessHeap();
                                  HeapFree(v718, 0, v699);
                                  v536 = (unsigned __int64)v863;
                                  v699 = (SIZE_T *)v877;
                                  v686 = -1073741801;
                                  goto LABEL_979;
                                }
LABEL_992:
                                v686 = -1073741762;
                                goto LABEL_993;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v686 = -1073741675;
                goto LABEL_993;
              }
LABEL_912:
              v678 = v870;
              v536 = (unsigned __int64)v870;
              goto LABEL_1085;
            }
LABEL_1082:
            v678 = v870;
            v651 = (SIZE_T)v870;
            goto LABEL_1086;
          }
        }
      }
LABEL_1129:
      v10 = v868;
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
    v949 = 0;
    LODWORD(v55) = RtlULongLongAdd(v83, 4LL, &v882);
    LODWORD(dwBytes) = v55;
    if ( (v55 & 0x80000000) != 0LL )
    {
LABEL_717:
      v10 = v868;
      goto LABEL_718;
    }
    if ( v85 + 2 > (_DWORD *)((char *)v85 + HIDWORD(Size)) )
    {
      LODWORD(v55) = -1073741789;
      goto LABEL_716;
    }
    v86 = v882;
    *v85 = 4;
    *v86 = v949;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v90 = (unsigned int *)Src;
      v867 = (size_t)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v91 = RtlUIntAdd(4LL, *v90, &v862);
          LODWORD(dwBytes) = v91;
          LODWORD(v55) = v91;
          if ( v91 >= 0 )
            v93 = v862;
          v911 = v93;
          if ( v91 < 0 )
            break;
          LODWORD(dwBytes) = RtlULongLongAdd(v92, v93, &v867);
          LODWORD(v55) = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            break;
          v90 = (unsigned int *)v867;
          if ( ++v84 >= v89 )
            goto LABEL_150;
        }
      }
      else
      {
LABEL_150:
        LODWORD(dwBytes) = RtlULongLongAdd(v90, 4LL, &v882);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          if ( v94 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            LODWORD(v55) = -1073741789;
            goto LABEL_716;
          }
          v95 = (_OWORD *)v877;
          v96 = v882;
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
      LODWORD(v55) = RtlUIntAdd(4LL, 160LL, &v862);
      LODWORD(dwBytes) = v55;
      v87 = v911;
      if ( (v55 & 0x80000000) == 0LL )
        v87 = v862;
      v911 = v87;
      if ( (v55 & 0x80000000) != 0LL )
        goto LABEL_717;
      v88 = RtlUIntAdd(HIDWORD(Size), v87, (char *)&Size + 4);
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
    if ( (v55 & 0x80000000) != 0LL )
      goto LABEL_717;
LABEL_156:
    if ( !Src )
    {
      LODWORD(v55) = RtlUIntAdd(4LL, 8LL, &v862);
      LODWORD(dwBytes) = v55;
      v97 = v912;
      if ( (v55 & 0x80000000) == 0LL )
        v97 = v862;
      v912 = v97;
      if ( (v55 & 0x80000000) != 0LL )
        goto LABEL_717;
      v98 = RtlUIntAdd(HIDWORD(Size), v97, (char *)&Size + 4);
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
      if ( (v55 & 0x80000000) != 0LL )
        goto LABEL_717;
LABEL_175:
      v980 = v954;
      if ( Src )
      {
        v110 = (unsigned int *)Src;
        v867 = (size_t)Src;
        if ( v100 )
        {
          while ( 1 )
          {
            v111 = RtlUIntAdd(4LL, *v110, &v862);
            LODWORD(dwBytes) = v111;
            v55 = (unsigned int)v111;
            if ( v111 >= 0 )
              v113 = v862;
            v914 = v113;
            if ( v111 < 0 )
              break;
            LODWORD(dwBytes) = RtlULongLongAdd(v112, v113, &v867);
            v55 = (unsigned int)dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              break;
            v110 = (unsigned int *)v867;
            if ( ++v84 >= v114 )
              goto LABEL_187;
          }
        }
        else
        {
LABEL_187:
          LODWORD(dwBytes) = RtlULongLongAdd(v110, 4LL, &v882);
          v55 = (unsigned int)dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            if ( v115 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            {
              LODWORD(v55) = -1073741789;
              goto LABEL_716;
            }
            v117 = v882;
            *v115 = v116;
            *v117 = v980;
            LODWORD(Size) = Size + 1;
          }
        }
        v84 = 0;
      }
      else
      {
        LODWORD(v55) = RtlUIntAdd(4LL, v99, &v862);
        LODWORD(dwBytes) = v55;
        v108 = v914;
        if ( (v55 & 0x80000000) == 0LL )
          v108 = v862;
        v914 = v108;
        if ( (v55 & 0x80000000) != 0LL )
          goto LABEL_717;
        v109 = RtlUIntAdd(HIDWORD(Size), v108, (char *)&Size + 4);
        v55 = (unsigned int)v109;
        LODWORD(dwBytes) = v109;
        if ( v109 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_193;
        }
      }
      if ( (v55 & 0x80000000) != 0LL )
        goto LABEL_717;
LABEL_193:
      if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v55, &v867) < 0 )
      {
        LODWORD(v55) = -1073741762;
        goto LABEL_716;
      }
      LODWORD(dwBytes) = RtlULongLongAdd(v867, 1LL, &v867);
      LODWORD(v55) = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
LABEL_217:
        if ( (v55 & 0x80000000) != 0LL )
          goto LABEL_717;
        v950 = v906;
        if ( Src )
        {
          v131 = (unsigned int *)Src;
          v867 = (size_t)Src;
          if ( v118 )
          {
            while ( 1 )
            {
              v132 = RtlUIntAdd(4LL, *v131, &v862);
              LODWORD(dwBytes) = v132;
              LODWORD(v55) = v132;
              if ( v132 >= 0 )
                v134 = v862;
              v910 = v134;
              if ( v132 < 0 )
                break;
              LODWORD(dwBytes) = RtlULongLongAdd(v133, v134, &v867);
              LODWORD(v55) = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                break;
              v131 = (unsigned int *)v867;
              if ( ++v84 >= v130 )
                goto LABEL_230;
            }
          }
          else
          {
LABEL_230:
            LODWORD(dwBytes) = RtlULongLongAdd(v131, 4LL, &v882);
            LODWORD(v55) = dwBytes;
            if ( (dwBytes & 0x80000000) == 0LL )
            {
              if ( v135 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
              {
                LODWORD(v55) = -1073741789;
                goto LABEL_716;
              }
              v136 = v882;
              *v135 = 4;
              *v136 = v950;
              v130 = Size + 1;
              LODWORD(Size) = Size + 1;
            }
          }
          v84 = 0;
        }
        else
        {
          LODWORD(v55) = RtlUIntAdd(4LL, 4LL, &v862);
          LODWORD(dwBytes) = v55;
          v128 = v910;
          if ( (v55 & 0x80000000) == 0LL )
            v128 = v862;
          v910 = v128;
          if ( (v55 & 0x80000000) != 0LL )
            goto LABEL_717;
          v129 = RtlUIntAdd(HIDWORD(Size), v128, (char *)&Size + 4);
          v130 = Size;
          LODWORD(v55) = v129;
          LODWORD(dwBytes) = v129;
          if ( v129 >= 0 )
          {
            v130 = Size + 1;
            LODWORD(Size) = Size + 1;
            goto LABEL_236;
          }
        }
        if ( (v55 & 0x80000000) != 0LL )
          goto LABEL_717;
LABEL_236:
        v913 = 4;
        if ( Src )
        {
          v138 = (unsigned int *)Src;
          v867 = (size_t)Src;
          if ( v130 )
          {
            while ( 1 )
            {
              v139 = RtlUIntAdd(4LL, *v138, &v862);
              LODWORD(dwBytes) = v139;
              LODWORD(v55) = v139;
              if ( v139 >= 0 )
                v141 = v862;
              v903 = v141;
              if ( v139 < 0 )
                break;
              LODWORD(dwBytes) = RtlULongLongAdd(v140, v141, &v867);
              LODWORD(v55) = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                break;
              v138 = (unsigned int *)v867;
              if ( ++v84 >= v142 )
                goto LABEL_248;
            }
          }
          else
          {
LABEL_248:
            LODWORD(dwBytes) = RtlULongLongAdd(v138, 4LL, &v882);
            LODWORD(v55) = dwBytes;
            if ( (dwBytes & 0x80000000) == 0LL )
            {
              if ( v143 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
              {
                LODWORD(v55) = -1073741789;
                goto LABEL_716;
              }
              v144 = v882;
              *v143 = 4;
              *v144 = v913;
              LODWORD(Size) = Size + 1;
            }
          }
        }
        else
        {
          LODWORD(v55) = RtlUIntAdd(4LL, 4LL, &v862);
          LODWORD(dwBytes) = v55;
          v137 = v903;
          if ( (v55 & 0x80000000) == 0LL )
            v137 = v862;
          v903 = v137;
          if ( (v55 & 0x80000000) != 0LL )
            goto LABEL_717;
          LODWORD(v55) = RtlUIntAdd(HIDWORD(Size), v137, (char *)&Size + 4);
          LODWORD(dwBytes) = v55;
          if ( (v55 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            goto LABEL_253;
          }
        }
        if ( (v55 & 0x80000000) != 0LL )
          goto LABEL_717;
LABEL_253:
        v145 = RtlUIntAdd(4LL, 4LL, &v862);
        v147 = v893;
        LODWORD(v55) = v145;
        LODWORD(dwBytes) = v145;
        if ( v145 >= 0 )
          v147 = v862;
        v893 = v147;
        if ( v145 < 0 )
          goto LABEL_278;
        HIDWORD(dwBytes) = v147;
        v148 = RtlUIntAdd(v146, 8LL, &v862);
        LODWORD(dwBytes) = v148;
        v150 = v149;
        LODWORD(v55) = v148;
        if ( v148 >= 0 )
          v150 = v862;
        v893 = v150;
        if ( v148 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = RtlUIntAdd(v149, v150, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v151 = RtlUIntAdd(4LL, 4LL, &v862);
        LODWORD(dwBytes) = v151;
        LODWORD(v55) = v151;
        if ( v151 >= 0 )
          v152 = v862;
        v893 = v152;
        if ( v151 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v152, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v153 = RtlUIntAdd(4LL, 4LL, &v862);
        LODWORD(dwBytes) = v153;
        LODWORD(v55) = v153;
        if ( v153 >= 0 )
          v154 = v862;
        v893 = v154;
        if ( v153 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v154, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v155 = RtlUIntAdd(4LL, 4LL, &v862);
        LODWORD(dwBytes) = v155;
        LODWORD(v55) = v155;
        if ( v155 >= 0 )
          v156 = v862;
        v893 = v156;
        if ( v155 < 0 )
          goto LABEL_278;
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v156, (char *)&dwBytes + 4);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_278;
        v157 = RtlUIntAdd(4LL, 4LL, &v862);
        LODWORD(dwBytes) = v157;
        LODWORD(v55) = v157;
        if ( v157 >= 0 )
          v158 = v862;
        v893 = v158;
        if ( v157 < 0 )
        {
LABEL_278:
          v160 = v913;
        }
        else
        {
          v159 = RtlUIntAdd(HIDWORD(dwBytes), v158, (char *)&dwBytes + 4);
          v160 = v913;
          LODWORD(v55) = v159;
          LODWORD(dwBytes) = v159;
          if ( v159 >= 0 )
            v160 = HIDWORD(dwBytes);
        }
        HIDWORD(dwBytes) = v160;
        if ( (v55 & 0x80000000) != 0LL )
          goto LABEL_717;
        v870 = 0LL;
        v876 = 0;
        v928 = 0LL;
        v873 = 0LL;
        v878 = 0;
        v891 = 0LL;
        v885 = 0;
        v863 = 0LL;
        v865 = 0LL;
        v905 = 0;
        v981 = __rdtsc();
        v895 = 8;
        v161 = RtlUIntAdd(8LL, HIDWORD(Size), &v895);
        if ( v161 >= 0 )
        {
          v163 = (v895 + 7) & 0xFFFFFFF8;
          if ( v163 >= v895 )
          {
            v895 = (v895 + 7) & 0xFFFFFFF8;
            v164 = v163;
            v165 = GetProcessHeap();
            v166 = HeapAlloc(v165, 8u, v164);
            if ( v166 )
            {
              *v166 = Size;
              v867 = (size_t)v166;
              LODWORD(dwBytes) = RtlULongLongAdd(v166, 4LL, &v867);
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                v167 = v867;
                *(_DWORD *)v867 = HIDWORD(Size);
                LODWORD(dwBytes) = RtlULongLongAdd(v167, 4LL, &v867);
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  *(_QWORD *)((char *)v166 + v895 - 8) = v981;
                  memcpy_0((void *)v867, Src, HIDWORD(Size));
                  LODWORD(v162) = v895;
                  v168 = v166;
                  v161 = dwBytes;
                  v870 = v166;
                  goto LABEL_291;
                }
              }
              v169 = GetProcessHeap();
              HeapFree(v169, 0, v166);
              v161 = dwBytes;
            }
            else
            {
              v161 = -1073741801;
            }
            v162 = (_DWORD *)v876;
          }
          else
          {
            v161 = -1073741675;
          }
        }
        v168 = v162;
LABEL_291:
        v55 = v161 | 0x10000000u;
        LODWORD(dwBytes) = v55;
        if ( (v55 & 0x80000000) != 0LL )
          goto LABEL_584;
        v946 = 0LL;
        v877 = 0LL;
        if ( !v168 )
        {
          v170 = -1073741811;
          goto LABEL_354;
        }
        v171 = (unsigned int)v162;
        lpMem = (LPVOID)(unsigned int)v162;
        if ( !(_DWORD)v162
          || (v888 = (unsigned int)v162 + 8LL,
              v172 = (char *)DirectUI::HAlloc((DirectUI *)v888, v55),
              v1009 = v172,
              (v173 = v172) == 0LL) )
        {
          v246 = (_DWORD *)v877;
          v170 = -1073741823;
          LODWORD(dwBytes) = -1073741823;
LABEL_344:
          lpMem = v946;
          if ( v946 )
          {
            v259 = GetProcessHeap();
            HeapFree(v259, 0, lpMem);
            v170 = dwBytes;
            v946 = 0LL;
          }
          if ( v246 )
          {
            lpMem = (LPVOID)*((_QWORD *)v246 + 1);
            if ( lpMem )
            {
              v260 = GetProcessHeap();
              HeapFree(v260, 0, lpMem);
              *((_QWORD *)v246 + 1) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v246 + 3);
            if ( lpMem )
            {
              v261 = GetProcessHeap();
              HeapFree(v261, 0, lpMem);
              *((_QWORD *)v246 + 3) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v246 + 5);
            if ( lpMem )
            {
              v262 = GetProcessHeap();
              HeapFree(v262, 0, lpMem);
              *((_QWORD *)v246 + 5) = 0LL;
            }
            v263 = GetProcessHeap();
            HeapFree(v263, 0, v246);
            v170 = dwBytes;
          }
LABEL_354:
          LODWORD(v55) = v170 | 0x10000000;
          LODWORD(dwBytes) = v55;
          if ( (v55 & 0x80000000) == 0LL )
          {
            v867 = (size_t)v928;
            LODWORD(dwBytes) = 4;
            v264 = RtlUIntAdd(4LL, *(unsigned int *)v928, &dwBytes);
            if ( v264 < 0
              || (v264 = RtlUIntAdd((unsigned int)dwBytes, v265, &dwBytes), v264 < 0)
              || (v264 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v267 + 16), &dwBytes), v264 < 0)
              || (v264 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v264 < 0) )
            {
              v269 = v904;
            }
            else
            {
              v264 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v268 + 32), &dwBytes);
              v269 = v904;
              if ( v264 >= 0 )
                v269 = dwBytes;
              v904 = v269;
            }
            if ( v264 >= 0 )
            {
              v270 = v269;
              v271 = GetProcessHeap();
              v272 = HeapAlloc(v271, 8u, v270);
              v877 = (SIZE_T)v272;
              if ( v272 )
              {
                v1010 = v272;
                *v272 = *(_DWORD *)v867;
                LODWORD(dwBytes) = RtlULongLongAdd(v272, 4LL, &v1010);
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  memcpy_0(v1010, v273[1], *(unsigned int *)v273);
                  LODWORD(dwBytes) = RtlULongLongAdd(v1010, *(unsigned int *)v867, &v1010);
                  if ( (dwBytes & 0x80000000) == 0LL )
                  {
                    v275 = v1010;
                    *(_DWORD *)v1010 = *(_DWORD *)(v274 + 16);
                    LODWORD(dwBytes) = RtlULongLongAdd(v275, 4LL, &v1010);
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      memcpy_0(v1010, *(const void **)(v276 + 24), *(unsigned int *)(v276 + 16));
                      LODWORD(dwBytes) = RtlULongLongAdd(v1010, *(unsigned int *)(v867 + 16), &v1010);
                      if ( (dwBytes & 0x80000000) == 0LL )
                      {
                        v278 = v1010;
                        *(_DWORD *)v1010 = *(_DWORD *)(v277 + 32);
                        LODWORD(dwBytes) = RtlULongLongAdd(v278, 4LL, &v1010);
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          memcpy_0(v1010, *(const void **)(v279 + 40), *(unsigned int *)(v279 + 32));
                          LODWORD(dwBytes) = RtlULongLongAdd(v1010, *(unsigned int *)(v867 + 32), &v1010);
                          v264 = dwBytes;
                          if ( (dwBytes & 0x80000000) == 0LL )
                          {
                            v280 = v877;
                            v266 = HIDWORD(dwBytes);
                            v873 = (LPVOID)v877;
                            v878 = v904;
                            goto LABEL_376;
                          }
                        }
                      }
                    }
                  }
                }
                v281 = GetProcessHeap();
                HeapFree(v281, 0, (LPVOID)v877);
                v264 = dwBytes;
              }
              else
              {
                v264 = -1073741801;
              }
              v266 = HIDWORD(dwBytes);
            }
            v280 = (SIZE_T)v873;
LABEL_376:
            LODWORD(v55) = v264 | 0x10000000;
            LODWORD(dwBytes) = v55;
            if ( (v55 & 0x80000000) != 0LL )
            {
LABEL_428:
              v303 = (SIZE_T *)v863;
              v304 = (unsigned int *)v863;
              goto LABEL_588;
            }
            v921 = 8;
            v983 = 0LL;
            v282 = 0;
            v951 = 0;
            v984 = 0LL;
            v901 = 0;
            v283 = RtlUIntAdd(8LL, v266, &v921);
            LODWORD(v55) = v283 | 0x10000000;
            LODWORD(dwBytes) = v283 | 0x10000000;
            if ( v283 >= 0 )
            {
              v286 = (v921 + 7) & 0xFFFFFFF8;
              if ( (unsigned int)v286 >= v921 )
              {
                v919 = (v921 + 7) & 0xFFFFFFF8;
                v287 = RtlUIntAdd(v286, v285, &v919);
                v288 = v918;
                LODWORD(v55) = v287;
                LODWORD(dwBytes) = v287;
                if ( v287 >= 0 )
                  v288 = v919;
                v918 = v288;
              }
              else
              {
                LODWORD(v55) = -1073741675;
                LODWORD(dwBytes) = -1073741675;
              }
              if ( (v55 & 0x80000000) != 0LL )
                goto LABEL_419;
              if ( Src )
              {
                if ( v284 > 1 )
                {
                  v289 = (unsigned int *)Src;
                  v1009 = Src;
                  while ( 1 )
                  {
                    v864 = *v289;
                    LODWORD(dwBytes) = RtlULongLongAdd(v289, 4LL, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    LODWORD(dwBytes) = RtlULongLongAdd(v1009, v864, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    v289 = (unsigned int *)v1009;
                    if ( v291 != -1 )
                    {
                      LODWORD(dwBytes) = RtlULongLongAdd(v1009, 4LL, &v1009);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) == 0LL )
                      {
                        v293 = v1009;
                        v951 = v292;
                        if ( !v292 )
                          v293 = 0LL;
                        v282 = v292;
                        v983 = v293;
                      }
                      break;
                    }
                  }
                  if ( (v55 & 0x80000000) != 0LL )
                    goto LABEL_419;
                  if ( v290 > 2 )
                  {
                    v294 = Src;
                    v1009 = Src;
                    while ( 1 )
                    {
                      LODWORD(dwBytes) = RtlULongLongAdd(v294, 4LL, &v1009);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        break;
                      LODWORD(dwBytes) = RtlULongLongAdd(v1009, v296, &v1009);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        break;
                      v294 = v1009;
                      if ( (unsigned int)(v297 + 1) >= 2 )
                      {
                        LODWORD(dwBytes) = RtlULongLongAdd(v1009, 4LL, &v1009);
                        LODWORD(v55) = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          v299 = v1009;
                          v901 = v298;
                          if ( !v298 )
                            v299 = 0LL;
                          v984 = v299;
                        }
                        break;
                      }
                    }
                    if ( (v55 & 0x80000000) != 0LL )
                      goto LABEL_419;
                    HIDWORD(dwBytes) = 4;
                    LODWORD(dwBytes) = RtlUIntAdd(4LL, v295, (char *)&dwBytes + 4);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL
                      || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v300, (char *)&dwBytes + 4),
                          LODWORD(v55) = dwBytes,
                          (dwBytes & 0x80000000) != 0LL)
                      || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v282, (char *)&dwBytes + 4),
                          LODWORD(v55) = dwBytes,
                          (dwBytes & 0x80000000) != 0LL)
                      || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4),
                          LODWORD(v55) = dwBytes,
                          (dwBytes & 0x80000000) != 0LL) )
                    {
                      v302 = v917;
                    }
                    else
                    {
                      LODWORD(v55) = RtlUIntAdd(HIDWORD(dwBytes), v301, (char *)&dwBytes + 4);
                      LODWORD(dwBytes) = v55;
                      v302 = v917;
                      if ( (v55 & 0x80000000) == 0LL )
                        v302 = HIDWORD(dwBytes);
                      v917 = v302;
                    }
                    if ( (v55 & 0x80000000) != 0LL )
                      goto LABEL_419;
                    if ( v302 > 0x400000 )
                    {
                      LODWORD(v55) = -2147418113;
                      LODWORD(dwBytes) = -2147418113;
                      goto LABEL_419;
                    }
                    v885 = v302;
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
            if ( (v55 & 0x80000000) != 0LL )
              goto LABEL_419;
            v305 = v885;
            v306 = GetProcessHeap();
            v307 = (unsigned int *)HeapAlloc(v306, 8u, v305);
            if ( v307 )
            {
              v308 = v307;
              v891 = v307;
              LODWORD(v55) = 0x10000000;
            }
            else
            {
              v308 = (unsigned int *)v891;
              LODWORD(v55) = -805306345;
            }
            v280 = (SIZE_T)v873;
            LODWORD(dwBytes) = v55;
            if ( (v55 & 0x80000000) != 0LL )
              goto LABEL_428;
            if ( !v873 )
            {
              LODWORD(v55) = -2147024809;
              LODWORD(dwBytes) = -2147024809;
              goto LABEL_428;
            }
            if ( !v308 )
            {
              v303 = (SIZE_T *)v863;
              LODWORD(v55) = -2147024809;
              LODWORD(dwBytes) = -2147024809;
              v304 = (unsigned int *)v863;
              goto LABEL_588;
            }
            v991 = v878;
            v992 = v885;
            v990[0] = v873;
            v990[1] = v308;
            v993 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v309 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v310 = ((__int64 (__fastcall *)(__int64, _QWORD *))v309)(134LL, v990);
              v311 = v885;
              LODWORD(v55) = v310 | 0x10000000;
              LODWORD(dwBytes) = v310 | 0x10000000;
              if ( v310 >= 0 )
                v311 = v992;
              v885 = v311;
            }
            else
            {
              v312 = GetLastError();
              LODWORD(dwBytes) = v312;
              LODWORD(v55) = v312;
              if ( v312 > 0 )
              {
                LODWORD(v55) = (unsigned __int16)v312 | 0x80070000;
                LODWORD(dwBytes) = v55;
              }
              v311 = v885;
              if ( (v55 & 0x80000000) == 0LL )
              {
                LODWORD(v55) = -2147467259;
                LODWORD(dwBytes) = -2147467259;
                goto LABEL_442;
              }
            }
            if ( (_DWORD)v55 == -805306333 )
            {
              v303 = (SIZE_T *)v863;
              LODWORD(v55) = -2147024774;
              LODWORD(dwBytes) = -2147024774;
              v304 = (unsigned int *)v863;
              goto LABEL_587;
            }
LABEL_442:
            if ( (v55 & 0x80000000) == 0LL )
            {
              v1009 = 0LL;
              if ( v311 < 4 )
              {
                v313 = -1073741762;
                v303 = 0LL;
                goto LABEL_498;
              }
              v314 = *v308;
              v315 = v308 + 1;
              v864 = *v308;
              if ( v308 + 1 < v308 )
              {
                v313 = -1073741675;
                v303 = 0LL;
                goto LABEL_498;
              }
              if ( v311 - 4 >= (unsigned int)v314 )
              {
                v316 = (unsigned int *)((char *)v315 + v314);
                v877 = v314;
                v888 = (SIZE_T)v315 + v314;
                if ( (unsigned int *)((char *)v315 + v314) < v315 || (unsigned int)v314 >= 0xFFFFFFFC )
                  goto LABEL_494;
                if ( v311 - ((_DWORD)v314 + 4) >= 4 )
                {
                  v317 = *v316;
                  v318 = v316 + 1;
                  v862 = *v316;
                  if ( v316 + 1 < v316 )
                    goto LABEL_494;
                  v319 = v314 + 8;
                  if ( (int)v314 + 8 < (unsigned int)(v314 + 4) )
                    goto LABEL_494;
                  if ( v311 - v319 >= (unsigned int)v317 )
                  {
                    v320 = (unsigned int *)((char *)v318 + v317);
                    if ( (unsigned int *)((char *)v318 + v317) < v318 )
                      goto LABEL_494;
                    v321 = v317 + v319;
                    if ( (unsigned int)v317 + v319 < v319 )
                      goto LABEL_494;
                    if ( v311 - v321 >= 4 )
                    {
                      v322 = *v320;
                      v878 = *v320;
                      v867 = (size_t)(v320 + 1);
                      if ( v320 + 1 < v320 )
                        goto LABEL_494;
                      v323 = v321 + 4;
                      if ( v321 + 4 < v321 )
                        goto LABEL_494;
                      if ( v311 - v323 >= v322 )
                      {
                        if ( v322 + v323 >= v323 )
                        {
                          if ( v311 == v322 + v323 && (unsigned int)v314 + v322 + (_DWORD)v317 + 12LL == v311 )
                          {
                            v324 = GetProcessHeap();
                            v325 = HeapAlloc(v324, 8u, 0x30uLL);
                            if ( !v325 )
                            {
                              v325 = v1009;
                              v313 = -1073741801;
LABEL_484:
                              LODWORD(dwBytes) = v313;
                              if ( v313 >= 0 )
                              {
                                v303 = (SIZE_T *)v325;
                                v863 = v325;
                                goto LABEL_498;
                              }
                              if ( v325 )
                              {
                                lpMem = (LPVOID)*((_QWORD *)v325 + 1);
                                if ( lpMem )
                                {
                                  v344 = GetProcessHeap();
                                  HeapFree(v344, 0, lpMem);
                                  *((_QWORD *)v325 + 1) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v325 + 3);
                                if ( lpMem )
                                {
                                  v345 = GetProcessHeap();
                                  HeapFree(v345, 0, lpMem);
                                  *((_QWORD *)v325 + 3) = 0LL;
                                }
                                lpMem = (LPVOID)*((_QWORD *)v325 + 5);
                                if ( lpMem )
                                {
                                  v346 = GetProcessHeap();
                                  HeapFree(v346, 0, lpMem);
                                  *((_QWORD *)v325 + 5) = 0LL;
                                }
                                v347 = GetProcessHeap();
                                HeapFree(v347, 0, v325);
                                v313 = dwBytes;
                              }
                              goto LABEL_497;
                            }
                            if ( v891 == (LPVOID)-4LL )
                            {
                              *v325 = 0;
                              *((_QWORD *)v325 + 1) = 0LL;
                            }
                            else
                            {
                              *v325 = v864;
                              v326 = GetProcessHeap();
                              v327 = HeapAlloc(v326, 8u, v877);
                              if ( !v327 )
                                goto LABEL_475;
                              v328 = v877;
                              v329 = (char *)v891 + 4;
                              *((_QWORD *)v325 + 1) = v327;
                              memcpy_0(v327, v329, v328);
                            }
                            if ( v888 == -4LL )
                            {
                              v325[4] = 0;
                              *((_QWORD *)v325 + 3) = 0LL;
                            }
                            else
                            {
                              v330 = v862;
                              v325[4] = v862;
                              v877 = v330;
                              v331 = GetProcessHeap();
                              v332 = HeapAlloc(v331, 8u, v877);
                              if ( !v332 )
                                goto LABEL_475;
                              v333 = v877;
                              v334 = (const void *)(v888 + 4);
                              *((_QWORD *)v325 + 3) = v332;
                              memcpy_0(v332, v334, v333);
                            }
                            if ( !v867 )
                            {
                              v325[8] = 0;
                              *((_QWORD *)v325 + 5) = 0LL;
                              goto LABEL_483;
                            }
                            v335 = v878;
                            v325[8] = v878;
                            v877 = v335;
                            v336 = GetProcessHeap();
                            v337 = HeapAlloc(v336, 8u, v877);
                            if ( v337 )
                            {
                              v338 = v877;
                              v339 = (const void *)v867;
                              *((_QWORD *)v325 + 5) = v337;
                              memcpy_0(v337, v339, v338);
LABEL_483:
                              v313 = 0;
                              goto LABEL_484;
                            }
LABEL_475:
                            lpMem = (LPVOID)*((_QWORD *)v325 + 1);
                            if ( lpMem )
                            {
                              v340 = GetProcessHeap();
                              HeapFree(v340, 0, lpMem);
                              *((_QWORD *)v325 + 1) = 0LL;
                            }
                            lpMem = (LPVOID)*((_QWORD *)v325 + 3);
                            if ( lpMem )
                            {
                              v341 = GetProcessHeap();
                              HeapFree(v341, 0, lpMem);
                              *((_QWORD *)v325 + 3) = 0LL;
                            }
                            lpMem = (LPVOID)*((_QWORD *)v325 + 5);
                            if ( lpMem )
                            {
                              v342 = GetProcessHeap();
                              HeapFree(v342, 0, lpMem);
                              *((_QWORD *)v325 + 5) = 0LL;
                            }
                            v343 = GetProcessHeap();
                            HeapFree(v343, 0, v325);
                            v325 = v1009;
                            v313 = -1073741801;
                            goto LABEL_484;
                          }
                          goto LABEL_496;
                        }
LABEL_494:
                        v313 = -1073741675;
LABEL_497:
                        v303 = (SIZE_T *)v863;
LABEL_498:
                        v55 = v313 | 0x10000000u;
                        LODWORD(dwBytes) = v55;
                        if ( (v55 & 0x80000000) == 0LL )
                        {
                          v957 = 0LL;
                          if ( v303 )
                          {
                            v877 = v303[1];
                            if ( v877 )
                            {
                              v348 = *(unsigned int *)v303;
                              if ( (_DWORD)v348 )
                              {
                                v349 = v348 - 8;
                                pcchLength = v348 - 8;
                                v350 = (unsigned int *)DirectUI::HAlloc((DirectUI *)(v348 - 8), v55);
                                v867 = (size_t)v350;
                                v351 = v350;
                                if ( v350 )
                                {
                                  v352 = (unsigned __int8 *)v877;
                                  LOBYTE(v878) = 0;
                                  v353 = v350;
                                  v1009 = (void *)0x7F1137FAB69605ELL;
                                  lpMem = v350;
                                  v354 = v349 & 7;
                                  if ( (v349 & 7) != 0 )
                                  {
                                    v875 = 0;
                                    v355 = 0;
                                    HIDWORD(dwBytes) = 0;
                                    v356 = 0;
                                    v357 = 56;
                                    do
                                    {
                                      v358 = *v352++;
                                      if ( v356 >= 4 )
                                      {
                                        v359 = HIDWORD(dwBytes);
                                        v355 |= v358 << v357;
                                      }
                                      else
                                      {
                                        v359 = (v358 << (v357 - 32)) | HIDWORD(dwBytes);
                                        HIDWORD(dwBytes) = v359;
                                      }
                                      ++v356;
                                      v357 -= 8;
                                    }
                                    while ( v356 < (int)v354 );
                                    v353 = lpMem;
                                    v875 = v355;
                                    v864 = 0;
                                    v360 = v359 ^ 0x92F65A5;
                                    v361 = v355 ^ 0x699A899C;
                                    v362 = v359 ^ 0x92F65A5;
                                    v363 = v361;
                                    if ( (v349 & 7) != 0 )
                                    {
                                      v364 = v864;
                                      do
                                      {
                                        lpMem = v353 + 1;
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
                                        v353 = lpMem;
                                      }
                                      while ( v364 < (int)v354 );
                                    }
                                    if ( v354 <= 4 )
                                    {
                                      v366 = 0;
                                      if ( v354 < 4 )
                                        v360 = v360 >> (8 * (4 - v354)) << (8 * (4 - v354));
                                    }
                                    else
                                    {
                                      v366 = v361 >> (8 * (8 - v354)) << (8 * (8 - v354));
                                    }
                                    v351 = (unsigned int *)v867;
                                  }
                                  else
                                  {
                                    v875 = -1;
                                    HIDWORD(dwBytes) = 0;
                                    v366 = 0;
                                    v360 = 0;
                                  }
                                  lpMem = (LPVOID)(v349 >> 3);
                                  if ( v349 >> 3 )
                                  {
                                    v367 = HIDWORD(v1009);
                                    v368 = v353 + 7;
                                    v369 = (char *)lpMem;
                                    v370 = v352 + 2;
                                    v371 = v875;
                                    v372 = HIDWORD(dwBytes);
                                    v864 = HIWORD(HIDWORD(v1009));
                                    v373 = HIWORD(HIDWORD(v1009));
                                    v866 = WORD2(v1009);
                                    v861 = 24670;
                                    v862 = WORD1(v1009);
                                    do
                                    {
                                      v374 = v370[1] | ((*v370 | ((*(v370 - 1) | (*(v370 - 2) << 8)) << 8)) << 8);
                                      v375 = v374 ^ v360;
                                      v376 = v370[4] | ((v370[3] | (v370[2] << 8)) << 8);
                                      v377 = v370[5];
                                      lpMem = v370 + 8;
                                      v378 = v377 | (v376 << 8);
                                      v379 = v367 ^ v375 ^ v378 ^ v366 ^ 0xAB69605E;
                                      v380 = (__ROL4__(v379, 10) + v866 * __ROL4__(v379 + 1419157410, 5)) ^ v375;
                                      v381 = (WORD1(v1009) * __ROR4__(v380 + v367, 9) - __ROL4__(v380, 2)) ^ v379;
                                      v382 = (v861 * (v381 - v866) - (v381 >> 13)) ^ v380;
                                      v383 = (v373 * __ROL4__(WORD1(v1009) ^ v382, 6) - __ROL4__(v382, 2)) ^ v381;
                                      v384 = (v367 - (v383 ^ 0xAB69605E)) ^ v382;
                                      v385 = (v862 * (v866 ^ v384)) ^ __ROR4__(v384, 6) ^ v383;
                                      v386 = (__ROL4__(v385, 2) + v861 * __ROR4__(v385 + v367, 15)) ^ v384;
                                      v387 = (v373 * __ROR4__(v386 + 1419157410, 14) - __ROL4__(v386, 8)) ^ v385;
                                      v388 = __ROR4__(v387, 10) ^ (v866 * __ROR4__(v387 ^ 0xAB69605E, 12)) ^ v386;
                                      v389 = (v388 >> 10) ^ (WORD1(v1009) * (v373 ^ v388)) ^ v387;
                                      v390 = (v373 * (v861 + __ROR4__(~v389, 5))) ^ v388;
                                      v391 = v389 ^ (v390 - v373) ^ 0xAB69605E;
                                      v392 = ((v391 >> 2) + v866 * __ROL4__(v373 ^ v391, 2)) ^ v390;
                                      v393 = (__ROL4__(v392, 7) + WORD1(v1009) * __ROR4__(v392 - v367, 6)) ^ v391;
                                      v394 = (v861 * (v866 ^ v393) + __ROR4__(v393, 9)) ^ v392;
                                      v395 = (__ROL4__(v394, 7) + v373 * __ROL4__(WORD1(v1009) ^ v394, 5)) ^ v393;
                                      v396 = v367 ^ v395 ^ v394 ^ 0xAB69605E;
                                      v397 = (v866 * (__ROR4__(v396, 3) - WORD1(v1009))) ^ v395;
                                      v368 += 8;
                                      v398 = (v861 * __ROR4__(v397 - v367, 1) - __ROR4__(v397, 6)) ^ v396;
                                      v399 = (__ROL4__(v398, 14) + v373 * __ROL4__(v398 - 1419157410, 3)) ^ v397;
                                      v400 = (v866 * __ROL4__(v399 - 1419157410, 15) - __ROR4__(v399, 14)) ^ v398;
                                      v401 = (v400 >> 3) ^ (WORD1(v1009) * (v861 ^ v400)) ^ v399;
                                      v402 = v371 ^ v401;
                                      v371 = v378;
                                      v403 = v372 ^ __ROL4__(v401, 2) ^ (v861 * __ROL4__(v367 ^ v401, 4));
                                      v372 = v374;
                                      v404 = v403 ^ v400;
                                      v370 = (unsigned __int8 *)lpMem;
                                      *(v368 - 12) = v404;
                                      *(v368 - 8) = v402;
                                      v405 = __ROR4__(v404, 8);
                                      *(v368 - 13) = v405;
                                      v406 = __ROR4__(v402, 8);
                                      *(v368 - 9) = v406;
                                      v407 = __ROR4__(v405, 8);
                                      *(v368 - 14) = v407;
                                      v408 = __ROR4__(v406, 8);
                                      *(v368 - 10) = v408;
                                      v409 = __ROR4__(v407, 8);
                                      v410 = __ROR4__(v408, 8);
                                      *(v368 - 15) = v409;
                                      *(v368 - 11) = v410;
                                      v366 = __ROR4__(v410, 8);
                                      v360 = __ROR4__(v409, 8);
                                      --v369;
                                    }
                                    while ( v369 );
                                    cx.cx = i.cx;
                                    v5 = (HDC)v897;
                                    v11 = -1LL;
                                    v51 = v900;
                                    v349 = pcchLength;
                                    v351 = (unsigned int *)v867;
                                  }
                                  v411 = 0LL;
                                  if ( v349 )
                                  {
                                    if ( v349 < 0x20 )
                                    {
                                      v420 = v878;
                                    }
                                    else
                                    {
                                      v412 = 0LL;
                                      v413 = 0LL;
                                      do
                                      {
                                        v412 = _mm_xor_si128(
                                                 _mm_loadu_si128((const __m128i *)((char *)v351 + v411)),
                                                 v412);
                                        v414 = _mm_loadu_si128((const __m128i *)((char *)v351 + v411 + 16));
                                        v411 += 32LL;
                                        v415 = _mm_xor_si128(v414, v413);
                                        v413 = v415;
                                      }
                                      while ( v411 < (v349 & 0xFFFFFFFFFFFFFFE0uLL) );
                                      v416 = _mm_xor_si128(v412, v415);
                                      v417 = _mm_xor_si128(v416, _mm_srli_si128(v416, 8));
                                      v418 = _mm_xor_si128(v417, _mm_srli_si128(v417, 4));
                                      v419 = _mm_xor_si128(v418, _mm_srli_si128(v418, 2));
                                      v420 = _mm_cvtsi128_si32(_mm_xor_si128(v419, _mm_srli_si128(v419, 1)));
                                    }
                                    for ( ; v411 < v349; ++v411 )
                                      v420 ^= *((_BYTE *)v351 + v411);
                                  }
                                  else
                                  {
                                    v420 = v878;
                                  }
                                  if ( v420 == *(_QWORD *)(v349 + v877) )
                                  {
                                    LODWORD(v55) = 0x10000000;
                                    v999 = v349;
                                    LODWORD(dwBytes) = 0x10000000;
                                    v304 = v351;
                                    v865 = v351;
                                    v905 = v349;
                                    goto LABEL_541;
                                  }
                                  v421 = GetProcessHeap();
                                  HeapFree(v421, 0, (LPVOID)v867);
                                }
                                v422 = v957;
                                LODWORD(v55) = -805306367;
                                LODWORD(dwBytes) = -805306367;
                                if ( v957 )
                                {
                                  v423 = GetProcessHeap();
                                  HeapFree(v423, 0, v422);
                                  LODWORD(v55) = dwBytes;
                                }
                                v304 = (unsigned int *)v865;
                                LODWORD(v349) = v905;
LABEL_541:
                                if ( (v55 & 0x80000000) != 0LL )
                                {
LABEL_583:
                                  v303 = (SIZE_T *)v863;
                                  goto LABEL_587;
                                }
                                HIDWORD(dwBytes) = 0;
                                v867 = (size_t)v304;
                                if ( (unsigned int)v349 >= 4 )
                                {
                                  v861 = *v304;
                                  v424 = RtlULongLongAdd(v304, 4LL, &v867);
                                  if ( v424 < 0 )
                                    goto LABEL_581;
                                  v424 = RtlUIntAdd(0LL, 4LL, (char *)&dwBytes + 4);
                                  if ( v424 < 0 )
                                    goto LABEL_581;
                                  if ( (unsigned int)(v349 - HIDWORD(dwBytes)) < 4 )
                                    goto LABEL_580;
                                  v862 = *(_DWORD *)v867;
                                  v424 = RtlULongLongAdd(v867, 4LL, &v867);
                                  if ( v424 < 0 )
                                    goto LABEL_581;
                                  v424 = RtlUIntAdd(v425, 4LL, (char *)&dwBytes + 4);
                                  if ( v424 < 0 )
                                    goto LABEL_581;
                                  if ( (int)v349 - HIDWORD(dwBytes) < v426 )
                                  {
LABEL_580:
                                    v424 = -1073741762;
                                    goto LABEL_581;
                                  }
                                  v424 = RtlUIntAdd(HIDWORD(dwBytes), v426, (char *)&dwBytes + 4);
                                  if ( v424 < 0 )
                                  {
LABEL_581:
                                    v304 = (unsigned int *)v865;
                                    goto LABEL_582;
                                  }
                                  v429 = (unsigned int)v427;
                                  v430 = (unsigned int)v349;
                                  v431 = (const void *)v867;
                                  v877 = v427;
                                  v304 = (unsigned int *)v865;
                                  if ( (unsigned __int64)v865 + v430 >= v427 + v867
                                    && (unsigned __int64)v865 + v430 - v427 - v867 < 8 )
                                  {
                                    v432 = 0LL;
                                    v424 = 0;
                                    v888 = 0LL;
                                    v433 = 0;
                                    dwBytes = 0LL;
                                    if ( !v867 )
                                    {
LABEL_568:
                                      if ( (_DWORD)v427 )
                                      {
                                        v441 = GetProcessHeap();
                                        v432 = HeapAlloc(v441, 8u, v877);
                                        v428 = v861;
                                        v888 = (SIZE_T)v432;
                                        if ( !v432 )
                                        {
                                          v424 = -1073741801;
                                          goto LABEL_577;
                                        }
                                        v429 = v877;
                                        v424 = 0;
                                        LODWORD(dwBytes) = 0;
                                        v433 = HIDWORD(dwBytes);
                                      }
                                      if ( v431 )
                                      {
                                        memcpy_0(v432, v431, v429);
                                        v424 = dwBytes;
                                        v432 = (void *)v888;
                                        v433 = HIDWORD(dwBytes);
                                        v428 = v861;
                                      }
                                      *((_QWORD *)&v899 + 1) = v432;
                                      LODWORD(v899) = v433;
LABEL_577:
                                      if ( v424 >= 0 )
                                      {
                                        v304 = (unsigned int *)v865;
                                        if ( v428 != (_DWORD)v899 )
                                          v424 = -1073741762;
                                        goto LABEL_582;
                                      }
                                      goto LABEL_581;
                                    }
                                    LODWORD(dwBytes) = RtlULongLongAdd(v867, (unsigned int)v427, &lpMem);
                                    v424 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      goto LABEL_577;
                                    v435 = lpMem;
                                    if ( v431 < lpMem )
                                    {
                                      while ( 1 )
                                      {
                                        v424 = RtlULongLongAdd(v434, 4LL, &lpMem);
                                        if ( v424 < 0 )
                                          break;
                                        if ( (unsigned __int64)lpMem > v437 )
                                          goto LABEL_571;
                                        v438 = RtlUIntAdd(4LL, *v436, &v864);
                                        v424 = v438;
                                        if ( v438 >= 0 )
                                          v440 = v864;
                                        v952 = v440;
                                        if ( v438 < 0 )
                                          break;
                                        LODWORD(dwBytes) = RtlULongLongAdd(v439, v440, &pcchLength);
                                        v424 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        v434 = pcchLength;
                                        if ( pcchLength > (unsigned __int64)v435 )
                                          goto LABEL_571;
                                        v433 = ++HIDWORD(dwBytes);
                                        if ( pcchLength >= (unsigned __int64)v435 )
                                        {
                                          v429 = v877;
                                          goto LABEL_566;
                                        }
                                      }
                                      v428 = v861;
                                      goto LABEL_577;
                                    }
                                    v433 = HIDWORD(dwBytes);
LABEL_566:
                                    if ( (LPVOID)v434 == v435 )
                                    {
                                      LODWORD(v427) = v862;
                                      v432 = (void *)v888;
                                      v428 = v861;
                                      goto LABEL_568;
                                    }
LABEL_571:
                                    v424 = -1073741811;
                                    goto LABEL_581;
                                  }
                                }
                                v424 = -1073741762;
LABEL_582:
                                LODWORD(v55) = v424 | 0x10000000;
                                LODWORD(dwBytes) = v55;
                                goto LABEL_583;
                              }
                            }
                          }
                          LODWORD(v55) = -805306355;
                          LODWORD(dwBytes) = -805306355;
                        }
                        v304 = (unsigned int *)v865;
                        goto LABEL_587;
                      }
                    }
                  }
                }
              }
LABEL_496:
              v313 = -1073741762;
              goto LABEL_497;
            }
LABEL_419:
            v303 = (SIZE_T *)v863;
            v304 = (unsigned int *)v863;
LABEL_587:
            v280 = (SIZE_T)v873;
LABEL_588:
            v442 = v870;
            if ( v870 )
            {
              v443 = GetProcessHeap();
              HeapFree(v443, 0, v442);
              LODWORD(v55) = dwBytes;
              v303 = (SIZE_T *)v863;
              v304 = (unsigned int *)v865;
              v280 = (SIZE_T)v873;
            }
            v444 = v928;
            if ( v928 )
            {
              lpMem = (LPVOID)*((_QWORD *)v928 + 1);
              if ( lpMem )
              {
                v445 = GetProcessHeap();
                HeapFree(v445, 0, lpMem);
                *((_QWORD *)v444 + 1) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v444 + 3);
              if ( lpMem )
              {
                v446 = GetProcessHeap();
                HeapFree(v446, 0, lpMem);
                *((_QWORD *)v444 + 3) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v444 + 5);
              if ( lpMem )
              {
                v447 = GetProcessHeap();
                HeapFree(v447, 0, lpMem);
                *((_QWORD *)v444 + 5) = 0LL;
              }
              v448 = GetProcessHeap();
              HeapFree(v448, 0, v444);
              LODWORD(v55) = dwBytes;
              v303 = (SIZE_T *)v863;
              v280 = (SIZE_T)v873;
              v928 = 0LL;
              v304 = (unsigned int *)v865;
            }
            if ( v280 )
            {
              v449 = GetProcessHeap();
              HeapFree(v449, 0, v873);
              LODWORD(v55) = dwBytes;
              v303 = (SIZE_T *)v863;
              v304 = (unsigned int *)v865;
            }
            v450 = v891;
            if ( v891 )
            {
              v451 = GetProcessHeap();
              HeapFree(v451, 0, v450);
              LODWORD(v55) = dwBytes;
              v303 = (SIZE_T *)v863;
              v304 = (unsigned int *)v865;
            }
            if ( v303 )
            {
              v452 = (void *)v303[1];
              if ( v452 )
              {
                v453 = GetProcessHeap();
                HeapFree(v453, 0, v452);
                v303 = (SIZE_T *)v863;
                *((_QWORD *)v863 + 1) = 0LL;
              }
              v454 = (void *)v303[3];
              if ( v454 )
              {
                v455 = GetProcessHeap();
                HeapFree(v455, 0, v454);
                v303 = (SIZE_T *)v863;
                *((_QWORD *)v863 + 3) = 0LL;
              }
              v456 = (void *)v303[5];
              if ( v456 )
              {
                v457 = GetProcessHeap();
                HeapFree(v457, 0, v456);
                v458 = v863;
                *((_QWORD *)v863 + 5) = 0LL;
              }
              else
              {
                v458 = v863;
              }
              v459 = GetProcessHeap();
              HeapFree(v459, 0, v458);
              LODWORD(v55) = dwBytes;
              v304 = (unsigned int *)v865;
            }
            if ( v304 )
            {
              v460 = GetProcessHeap();
              HeapFree(v460, 0, v865);
              LODWORD(v55) = dwBytes;
            }
            if ( (v55 & 0x80000000) != 0LL )
              goto LABEL_717;
            if ( !(_DWORD)v899 )
            {
              LODWORD(v55) = -1073425151;
              goto LABEL_716;
            }
            if ( *((_QWORD *)&v899 + 1) )
            {
              v877 = *((_QWORD *)&v899 + 1);
              LODWORD(dwBytes) = RtlULongLongAdd(*((_QWORD *)&v899 + 1), 4LL, &v877);
              LODWORD(v55) = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
              {
                v461 = v953;
                v462 = v959;
              }
              else
              {
                v462 = (int *)v877;
                v953 = v461;
                if ( !v461 )
                  v462 = 0LL;
                v959 = v462;
              }
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                if ( v461 != 4 )
                {
                  LODWORD(v55) = -1073741789;
                  goto LABEL_716;
                }
                v463 = *v462;
                v892 = v463;
                goto LABEL_628;
              }
            }
            else
            {
              LODWORD(v55) = -1073741811;
              LODWORD(dwBytes) = -1073741811;
            }
            v463 = v892;
LABEL_628:
            if ( (v55 & 0x80000000) == 0LL )
            {
              if ( v463 == -805306333 )
              {
                v892 = -2147024774;
              }
              else if ( v463 != -2147024774 )
              {
                LODWORD(dwBytes) = v463;
                LODWORD(v55) = v463;
                if ( v463 < 0 )
                  goto LABEL_717;
              }
              if ( (_DWORD)v899 != 6 )
              {
                LODWORD(v55) = -1073425151;
                goto LABEL_716;
              }
              if ( *((_QWORD *)&v899 + 1) )
              {
                v464 = (void *)*((_QWORD *)&v899 + 1);
                v1009 = (void *)*((_QWORD *)&v899 + 1);
                do
                {
                  LODWORD(dwBytes) = RtlULongLongAdd(v464, 4LL, &v1009);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    goto LABEL_645;
                  LODWORD(dwBytes) = RtlULongLongAdd(v1009, v465, &v1009);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    goto LABEL_645;
                  v464 = v1009;
                }
                while ( v466 == -1 );
                LODWORD(dwBytes) = RtlULongLongAdd(v1009, 4LL, &v1009);
                LODWORD(v55) = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                {
LABEL_645:
                  v467 = v930;
                  v468 = v960;
                  goto LABEL_646;
                }
                v468 = v1009;
                v930 = v467;
                if ( !v467 )
                  v468 = 0LL;
                v960 = v468;
LABEL_646:
                if ( (v55 & 0x80000000) != 0LL )
                  goto LABEL_717;
                if ( v467 != 8 )
                {
                  LODWORD(v55) = -1073741789;
                  goto LABEL_716;
                }
                v977 = *v468;
              }
              else
              {
                LODWORD(v55) = -1073741811;
                LODWORD(dwBytes) = -1073741811;
              }
              if ( (v55 & 0x80000000) == 0LL )
              {
                if ( *((_QWORD *)&v899 + 1) )
                {
                  v469 = (void *)*((_QWORD *)&v899 + 1);
                  v1009 = (void *)*((_QWORD *)&v899 + 1);
                  do
                  {
                    LODWORD(dwBytes) = RtlULongLongAdd(v469, 4LL, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_661;
                    LODWORD(dwBytes) = RtlULongLongAdd(v1009, v470, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_661;
                    v469 = v1009;
                  }
                  while ( (unsigned int)(v471 + 1) < 2 );
                  LODWORD(dwBytes) = RtlULongLongAdd(v1009, 4LL, &v1009);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_661:
                    v472 = v931;
                    v473 = v961;
                    goto LABEL_662;
                  }
                  v473 = v1009;
                  v931 = v472;
                  if ( !v472 )
                    v473 = 0LL;
                  v961 = v473;
LABEL_662:
                  if ( (v55 & 0x80000000) != 0LL )
                    goto LABEL_717;
                  if ( v472 != 4 )
                  {
                    LODWORD(v55) = -1073741789;
                    goto LABEL_716;
                  }
                  v936 = *v473;
                }
                else
                {
                  LODWORD(v55) = -1073741811;
                  LODWORD(dwBytes) = -1073741811;
                }
                if ( (v55 & 0x80000000) == 0LL )
                {
                  if ( !*((_QWORD *)&v899 + 1) )
                  {
                    LODWORD(v55) = -1073741811;
                    goto LABEL_716;
                  }
                  v474 = (void *)*((_QWORD *)&v899 + 1);
                  v1009 = (void *)*((_QWORD *)&v899 + 1);
                  while ( 1 )
                  {
                    LODWORD(dwBytes) = RtlULongLongAdd(v474, 4LL, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    LODWORD(dwBytes) = RtlULongLongAdd(v1009, v475, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    v474 = v1009;
                    if ( (unsigned int)(v476 + 1) >= 3 )
                    {
                      LODWORD(dwBytes) = RtlULongLongAdd(v1009, 4LL, &v1009);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) == 0LL )
                      {
                        v478 = v1009;
                        v932 = v477;
                        if ( !v477 )
                          v478 = 0LL;
                        v962 = v478;
                      }
                      break;
                    }
                  }
                  if ( (v55 & 0x80000000) != 0LL )
                    goto LABEL_717;
                  v479 = (unsigned int *)*((_QWORD *)&v899 + 1);
                  v1009 = (void *)*((_QWORD *)&v899 + 1);
                  do
                  {
                    v480 = *v479;
                    LODWORD(dwBytes) = RtlULongLongAdd(v479, 4LL, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_686;
                    LODWORD(dwBytes) = RtlULongLongAdd(v1009, v480, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_686;
                    v479 = (unsigned int *)v1009;
                  }
                  while ( (unsigned int)(v481 + 1) < 4 );
                  LODWORD(dwBytes) = RtlULongLongAdd(v1009, 4LL, &v1009);
                  LODWORD(v55) = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_686:
                    v482 = v933;
                    v483 = v963;
                    goto LABEL_687;
                  }
                  v483 = (unsigned int *)v1009;
                  v933 = v482;
                  if ( !v482 )
                    v483 = 0LL;
                  v963 = v483;
LABEL_687:
                  if ( (v55 & 0x80000000) != 0LL )
                  {
                    v484 = v934;
                  }
                  else
                  {
                    if ( v482 != 4 )
                    {
                      LODWORD(v55) = -1073741789;
                      goto LABEL_716;
                    }
                    v484 = *v483;
                    v934 = *v483;
                  }
                  if ( (v55 & 0x80000000) == 0LL )
                  {
                    v485 = (unsigned int *)*((_QWORD *)&v899 + 1);
                    v1009 = (void *)*((_QWORD *)&v899 + 1);
                    do
                    {
                      v864 = *v485;
                      LODWORD(dwBytes) = RtlULongLongAdd(v485, 4LL, &v1009);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        goto LABEL_701;
                      LODWORD(dwBytes) = RtlULongLongAdd(v1009, v864, &v1009);
                      LODWORD(v55) = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        goto LABEL_701;
                      v485 = (unsigned int *)v1009;
                    }
                    while ( (unsigned int)(v488 + 1) < 5 );
                    LODWORD(dwBytes) = RtlULongLongAdd(v1009, 4LL, &v1009);
                    LODWORD(v55) = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                    {
LABEL_701:
                      v489 = v935;
                      v490 = v982;
                      goto LABEL_702;
                    }
                    v490 = v1009;
                    v935 = v489;
                    if ( !v489 )
                      v490 = 0LL;
                    v982 = v490;
LABEL_702:
                    if ( (v55 & 0x80000000) != 0LL )
                    {
                      v491 = v926;
                    }
                    else
                    {
                      if ( v489 != 4 )
                      {
                        LODWORD(v55) = -1073741789;
                        goto LABEL_716;
                      }
                      v491 = *v490;
                      v926 = *v490;
                    }
                    if ( (v55 & 0x80000000) == 0LL )
                    {
                      if ( v954 == v977 )
                      {
                        v916 = v936;
                        v915 = v484;
                        v906 = v491;
                        if ( v484 <= 4 )
                        {
                          if ( v486 <= 4 )
                          {
                            memcpy_0(v956, v487, v486);
                            LODWORD(v55) = dwBytes;
                            if ( v892 )
                              LODWORD(v55) = v892;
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
          v303 = (SIZE_T *)v863;
          v304 = (unsigned int *)v863;
          v280 = (SIZE_T)v863;
          goto LABEL_588;
        }
        v174 = (unsigned __int8 *)v870;
        LOBYTE(v172) = 0;
        v175 = 0;
        v884 = (int)v172;
        v176 = 0LL;
        if ( v171 )
        {
          if ( v171 >= 0x20 )
          {
            v177 = 0LL;
            v178 = 0LL;
            do
            {
              v177 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v870 + v176)), v177);
              v179 = _mm_loadu_si128((const __m128i *)((char *)v870 + v176 + 16));
              v176 += 32LL;
              v180 = _mm_xor_si128(v179, v178);
              v178 = v180;
            }
            while ( v176 < (v171 & 0xFFFFFFE0) );
            v173 = (char *)v1009;
            v181 = _mm_xor_si128(v177, v180);
            v182 = _mm_xor_si128(v181, _mm_srli_si128(v181, 8));
            v183 = _mm_xor_si128(v182, _mm_srli_si128(v182, 4));
            v184 = _mm_xor_si128(v183, _mm_srli_si128(v183, 2));
            LODWORD(v172) = _mm_cvtsi128_si32(_mm_xor_si128(v184, _mm_srli_si128(v184, 1)));
            v884 = (int)v172;
          }
          if ( v176 < v171 )
          {
            do
              LOBYTE(v172) = *((_BYTE *)v870 + v176++) ^ (unsigned __int8)v172;
            while ( v176 < v171 );
            v884 = (int)v172;
          }
        }
        v1010 = (void *)0xC81ECB17B1B54A58LL;
        v867 = (size_t)v173;
        v185 = (size_t)v173;
        v875 = 0;
        v186 = 0;
        LODWORD(dwBytes) = 0;
        v187 = -1;
        v188 = v171 & 7;
        if ( (v171 & 7) == 0 )
        {
LABEL_324:
          v199 = v171 >> 3;
          if ( v171 >> 3 )
          {
            v200 = v185 + 7;
            v201 = v875;
            v202 = v174 + 2;
            v203 = dwBytes;
            v862 = HIWORD(HIDWORD(v1010));
            v204 = HIWORD(HIDWORD(v1010));
            v866 = 19032;
            v861 = 19032;
            v876 = WORD1(v1010);
            v205 = WORD2(v1010);
            do
            {
              v206 = *(v202 - 1);
              v207 = *(v202 - 2);
              v208 = v202[2];
              v202 += 8;
              v209 = *(v202 - 7) | ((*(v202 - 8) | ((v206 | (v207 << 8)) << 8)) << 8);
              v210 = *(v202 - 3) | ((*(v202 - 4) | ((*(v202 - 5) | (v208 << 8)) << 8)) << 8);
              v211 = v210 ^ v187;
              v212 = HIDWORD(v1010) ^ v209 ^ (v211 - v861) ^ v186;
              v213 = (__ROR4__(v212, 7) + WORD1(v1010) * __ROR4__(HIDWORD(v1010) ^ v212, 15)) ^ v211;
              v214 = (v205 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10)) ^ v212;
              v215 = (__ROL4__(v214, 5) + v204 * __ROL4__(v205 ^ v214, 4)) ^ v213;
              v216 = (HIDWORD(v1010) - (v215 ^ 0xB1B54A58)) ^ v214;
              v217 = (WORD1(v1010) * (v216 - v866) - (v216 >> 6)) ^ v215;
              v218 = (v866 * (v205 ^ __ROR4__(v217, 15))) ^ v216;
              v219 = (v205 * (v204 + __ROR4__(~v218, 3))) ^ v217;
              v220 = (v219 - HIDWORD(v1010) - v861) ^ v218;
              v221 = (v876 * (v204 ^ v220)) ^ __ROR4__(v220, 10) ^ v219;
              v222 = __ROR4__(v221, 3) ^ (v205 * __ROL4__(v866 ^ v221, 6)) ^ v220;
              v223 = (v866 * (__ROR4__(v222, 15) - v204)) ^ v221;
              v224 = (v223 >> 15) ^ (v861 * __ROL4__(v223 - v205, 3)) ^ (v223 >> 1) ^ (v861 * (v204 ^ v223)) ^ v222;
              v225 = (WORD1(v1010) * (v224 - v205) - (v224 >> 13)) ^ v223;
              v226 = __ROR4__(v225, 11) ^ (v205 * __ROR4__(-1313519016 - v225, 9)) ^ v224;
              v227 = (v226 - v204 + 1313519016) ^ v225;
              v228 = (v861 * (v876 ^ v227) - __ROR4__(v227, 7)) ^ v226;
              v229 = (WORD1(v1010) * __ROL4__(v204 ^ v228, 4) - __ROR4__(v228, 16)) ^ v227;
              v230 = (__ROR4__(v229, 4) + v205 * __ROR4__(-1313519016 - v229, 10)) ^ v228;
              v200 += 8LL;
              v231 = __ROR4__(v230, 9) ^ (v204 * __ROR4__(v230 + 1313519016, 4)) ^ v229;
              v232 = (v861 * __ROL4__(HIDWORD(v1010) ^ v231, 8) - __ROL4__(v231, 2)) ^ v230;
              v233 = (WORD1(v1010) * __ROR4__(HIDWORD(v1010) - v232, 11) - __ROR4__(v232, 12)) ^ v231;
              v234 = (v233 >> 8) ^ (v205 * (WORD1(v1010) ^ v233)) ^ v232;
              v235 = v234 ^ v233;
              v236 = v203 ^ v234;
              v237 = HIDWORD(v1010) ^ v235;
              v203 = v209;
              *(_BYTE *)(v200 - 12) = v236;
              v238 = v201 ^ v237 ^ 0xB1B54A58;
              v239 = __ROR4__(v236, 8);
              *(_BYTE *)(v200 - 8) = v238;
              v201 = v210;
              *(_BYTE *)(v200 - 13) = v239;
              v240 = __ROR4__(v238, 8);
              *(_BYTE *)(v200 - 9) = v240;
              v241 = __ROR4__(v239, 8);
              *(_BYTE *)(v200 - 14) = v241;
              v242 = __ROR4__(v240, 8);
              *(_BYTE *)(v200 - 10) = v242;
              v243 = __ROR4__(v241, 8);
              v244 = __ROR4__(v242, 8);
              *(_BYTE *)(v200 - 15) = v243;
              *(_BYTE *)(v200 - 11) = v244;
              v187 = __ROR4__(v244, 8);
              v186 = __ROR4__(v243, 8);
              --v199;
            }
            while ( v199 );
            cx.cx = i.cx;
            v11 = -1LL;
            v5 = (HDC)v897;
            v51 = v900;
            v171 = (unsigned __int64)lpMem;
            v173 = (char *)v1009;
          }
          *(_QWORD *)&v173[v171] = (unsigned __int8)v884;
          v997 = &qword_1806FFB30;
          v946 = v173;
          v995 = xmmword_1806FFB40;
          v998 = v171 + 8;
          v996 = 8LL;
          v994 = 160LL;
          v245 = GetProcessHeap();
          v246 = HeapAlloc(v245, 8u, 0x30uLL);
          if ( v246 )
          {
            *v246 = v888;
            v247 = GetProcessHeap();
            v248 = HeapAlloc(v247, 8u, (unsigned int)v888);
            if ( v248 )
            {
              v249 = v1009;
              v250 = (unsigned int)v888;
              *((_QWORD *)v246 + 1) = v248;
              memcpy_0(v248, v249, v250);
              v246[4] = 160;
              v251 = GetProcessHeap();
              v252 = HeapAlloc(v251, 8u, 0xA0uLL);
              if ( v252 )
              {
                *((_QWORD *)v246 + 3) = v252;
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
                v246[8] = 8;
                v253 = GetProcessHeap();
                v254 = HeapAlloc(v253, 8u, 8uLL);
                if ( v254 )
                {
                  *((_QWORD *)v246 + 5) = v254;
                  v170 = 0;
                  *v254 = qword_1806FFB30;
                  goto LABEL_341;
                }
              }
            }
            lpMem = (LPVOID)*((_QWORD *)v246 + 1);
            if ( lpMem )
            {
              v255 = GetProcessHeap();
              HeapFree(v255, 0, lpMem);
              *((_QWORD *)v246 + 1) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v246 + 3);
            if ( lpMem )
            {
              v256 = GetProcessHeap();
              HeapFree(v256, 0, lpMem);
              *((_QWORD *)v246 + 3) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v246 + 5);
            if ( lpMem )
            {
              v257 = GetProcessHeap();
              HeapFree(v257, 0, lpMem);
              *((_QWORD *)v246 + 5) = 0LL;
            }
            v258 = GetProcessHeap();
            HeapFree(v258, 0, v246);
          }
          v246 = (_DWORD *)v877;
          v170 = -1073741801;
LABEL_341:
          LODWORD(dwBytes) = v170;
          if ( v170 >= 0 )
          {
            v928 = v246;
            v246 = 0LL;
          }
          goto LABEL_344;
        }
        v875 = 0;
        LODWORD(dwBytes) = 0;
        v189 = 0;
        v190 = 56;
        do
        {
          v191 = *v174++;
          if ( v189 >= 4 )
          {
            v192 = dwBytes;
            v175 |= v191 << v190;
          }
          else
          {
            v192 = (v191 << (v190 - 32)) | dwBytes;
            LODWORD(dwBytes) = v192;
          }
          ++v189;
          v190 -= 8;
        }
        while ( v189 < (int)v188 );
        v875 = v175;
        v186 = v192 ^ 0xB17A307A;
        v193 = v175 ^ 0x42F6B18D;
        v194 = 0;
        v195 = v192 ^ 0xB17A307A;
        v196 = v193;
        if ( (v171 & 7) != 0 )
        {
          v197 = (_BYTE *)v867;
          do
          {
            pcchLength = (size_t)(v197 + 1);
            if ( v194 >= 4 )
            {
              v196 = __ROL4__(v196, 8);
              v198 = v196;
            }
            else
            {
              v195 = __ROL4__(v195, 8);
              v198 = v195;
            }
            *v197 = v198;
            ++v194;
            v197 = (_BYTE *)pcchLength;
          }
          while ( v194 < (int)v188 );
          v185 = pcchLength;
          v867 = pcchLength;
        }
        else
        {
          v185 = v867;
        }
        if ( v188 <= 4 )
        {
          v187 = 0;
          if ( v188 >= 4 )
          {
LABEL_323:
            v173 = (char *)v1009;
            goto LABEL_324;
          }
          v186 = v186 >> (8 * (4 - v188)) << (8 * (4 - v188));
        }
        else
        {
          v187 = v193 >> (8 * (8 - v188)) << (8 * (8 - v188));
        }
        v185 = v867;
        goto LABEL_323;
      }
      v119 = (unsigned int)(2 * v867);
      if ( (_DWORD)v119 )
      {
        if ( !Src )
        {
          LODWORD(v55) = RtlUIntAdd(4LL, (unsigned int)v119, &v862);
          LODWORD(dwBytes) = v55;
          v120 = v902;
          if ( (v55 & 0x80000000) == 0LL )
            v120 = v862;
          v902 = v120;
          if ( (v55 & 0x80000000) == 0LL )
          {
            v121 = RtlUIntAdd(HIDWORD(Size), v120, (char *)&Size + 4);
            v118 = Size;
            LODWORD(v55) = v121;
            LODWORD(dwBytes) = v121;
            if ( v121 >= 0 )
            {
              v118 = Size + 1;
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
        v122 = (unsigned int *)Src;
        v867 = (size_t)Src;
        v876 = 0;
        if ( v118 )
        {
          do
          {
            v123 = RtlUIntAdd(4LL, *v122, &v862);
            LODWORD(dwBytes) = v123;
            LODWORD(v55) = v123;
            if ( v123 >= 0 )
              v125 = v862;
            v902 = v125;
            if ( v123 < 0 )
              goto LABEL_213;
            LODWORD(dwBytes) = RtlULongLongAdd(v124, v125, &v867);
            LODWORD(v55) = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              goto LABEL_213;
            v122 = (unsigned int *)v867;
          }
          while ( ++v876 < v118 );
        }
        LODWORD(dwBytes) = RtlULongLongAdd(v122, 4LL, &v882);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
LABEL_213:
          v84 = 0;
          goto LABEL_217;
        }
        if ( (char *)v126 + v119 + 4 <= (char *)Src + HIDWORD(Size) )
        {
          v127 = v882;
          *v126 = v119;
          memcpy_0(v127, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v119);
          LODWORD(v55) = dwBytes;
          v118 = Size + 1;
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
    v867 = (size_t)Src;
    if ( v89 )
    {
      while ( 1 )
      {
        v102 = RtlUIntAdd(4LL, *v101, &v862);
        LODWORD(dwBytes) = v102;
        LODWORD(v55) = v102;
        if ( v102 >= 0 )
          v104 = v862;
        v912 = v104;
        if ( v102 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v103, v104, &v867);
        LODWORD(v55) = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v101 = (unsigned int *)v867;
        if ( ++v84 >= v100 )
          goto LABEL_168;
      }
    }
    else
    {
LABEL_168:
      LODWORD(dwBytes) = RtlULongLongAdd(v101, 4LL, &v882);
      LODWORD(v55) = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        if ( v105 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
        {
          LODWORD(v55) = -1073741789;
          goto LABEL_716;
        }
        v106 = (_QWORD *)v888;
        v99 = 8;
        v107 = v882;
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
  v883 = 0LL;
  LODWORD(dwBytes) = -2147024882;
LABEL_1140:
  v856 = v907;
LABEL_82:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v883);
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    if ( v856 == 4 )
      v1014 = *v947;
    else
      v887 = -1073418210;
  }
  else
  {
    switch ( (_DWORD)dwBytes )
    {
      case 0xD0000034:
        v887 = -1073418222;
        break;
      case 0xD00000E5:
      case 0xC004D501:
        v887 = -1073418201;
        break;
      case 0xD000003E:
        v887 = -1073418200;
        break;
      default:
        v887 = dwBytes;
        if ( (_DWORD)dwBytes == -2147024774 )
          v887 = -1073418210;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v947);
  if ( v887 >= 0 && !v1014 || v51 || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v1018.cy;
  }
  else
  {
    cy = 0;
    v1018.cx = 0;
    v1018.cy = 0;
    v1035[0] = 0;
  }
  v1024 = 4;
  v21 = v1021.cy + cy + v51;
  v22 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v1012,
          &v1024);
  v23 = v22 < 0;
  if ( v22 > 0 )
    v23 = 1;
  if ( v23 )
  {
    v1012 = 0;
  }
  else if ( v1012 )
  {
    if ( cx.cx < v1017.cx )
      cx.cx = v1017.cx;
    v21 += v1017.cy;
  }
  v24 = v4->right - 5;
  v25 = v24 - cx.cx;
  v26 = v948->bottom - v21 - 5;
  v27 = (GetLayout(v5) & 1) != 0;
  v28 = 10;
  rect.left = v25;
  rect.bottom = v26 + psizl.cy;
  rect.top = v26;
  if ( v27 )
    v28 = 8;
  rect.right = v24;
  SetTextAlign(v5, v28);
  v29 = -1LL;
  do
    ++v29;
  while ( Buffer[v29] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v29 )
  {
    Layout = GetLayout(v5);
    if ( Layout != -1 && (Layout & 1) != 0 )
      --right;
  }
  ExtTextOutW(v5, right, bottom, 0, &rect, Buffer, v29, 0LL);
  v33 = rect.bottom + 1 + v1021.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v33;
  v34 = -1LL;
  do
    ++v34;
  while ( String[v34] );
  v35 = rect.right;
  if ( (_DWORD)v34 )
  {
    v36 = GetLayout(v5);
    if ( v36 != -1 && (v36 & 1) != 0 )
      --v35;
  }
  ExtTextOutW(v5, v35, v33, 0, &rect, String, v34, 0LL);
  v37 = rect.bottom + 1 + v1020.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v37;
  v38 = -1LL;
  do
    ++v38;
  while ( v1033[v38] );
  v39 = rect.right;
  if ( (_DWORD)v38 )
  {
    v857 = GetLayout(v5);
    if ( v857 != -1 && (v857 & 1) != 0 )
      --v39;
  }
  ExtTextOutW(v5, v39, v37, 0, &rect, v1033, v38, 0LL);
  v40 = rect.bottom + 1 + v1019.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v40;
  v41 = -1LL;
  do
    ++v41;
  while ( v1034[v41] );
  v42 = rect.right;
  if ( (_DWORD)v41 )
  {
    v858 = GetLayout(v5);
    if ( v858 != -1 && (v858 & 1) != 0 )
      --v42;
  }
  ExtTextOutW(v5, v42, v40, 0, &rect, v1034, v41, 0LL);
  v43 = rect.bottom + 1 + v1018.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v43;
  v44 = -1LL;
  do
    ++v44;
  while ( v1035[v44] );
  v45 = rect.right;
  if ( (_DWORD)v44 )
  {
    v46 = GetLayout(v5);
    if ( v46 != -1 && (v46 & 1) != 0 )
      --v45;
  }
  ExtTextOutW(v5, v45, v43, 0, &rect, v1035, v44, 0LL);
  v1025 = 4;
  rect.top = rect.bottom + 1;
  v47 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v1015,
          &v1025);
  v48 = v47 < 0;
  if ( v47 > 0 )
    v48 = 1;
  if ( v48 )
  {
    v1015 = 0;
  }
  else if ( v1015 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += v1017.cy + 1;
    v859 = RtlGetNtSystemRoot();
    do
      ++v11;
    while ( v859[v11] );
    SHExtTextOutW(v5, rect.right, rect.bottom, 0, &rect, v859, v11);
  }
  if ( v10 )
    SelectObject(v5, v10);
  SetBkMode(v5, mode);
  SetTextColor(v5, color);
  SetTextAlign(v5, align);
}
