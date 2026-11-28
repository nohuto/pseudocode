/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ @ 0x6995E746
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z @ 0x6995E718 (-GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z.c)
 *     ?Save@CSlideshowSettings@@QAEJXZ @ 0x69CFADAB (-Save@CSlideshowSettings@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

int __stdcall CSlideshowSettings::s_PolicyAllowsSlideshow()
{
  int v0; // edi
  int v1; // ebx
  int *v3; // eax
  int *v4; // eax
  int *v5; // esi
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  LPVOID v8; // edx
  HANDLE v9; // eax
  _DWORD *v10; // eax
  unsigned __int64 v11; // kr00_8
  HANDLE v12; // eax
  HANDLE v13; // eax
  HANDLE v14; // eax
  HANDLE v15; // eax
  HANDLE v16; // eax
  void *v17; // eax
  HANDLE v18; // eax
  _DWORD *v19; // eax
  void *v20; // edi
  unsigned __int64 v21; // kr08_8
  unsigned int v22; // esi
  HANDLE v23; // eax
  _DWORD *v24; // eax
  _DWORD *v25; // edi
  _DWORD *v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // eax
  unsigned int v29; // edi
  unsigned int v30; // ecx
  char *v31; // eax
  char *v32; // ecx
  unsigned int v33; // edi
  unsigned __int8 *v34; // ecx
  unsigned int v35; // edi
  unsigned int v36; // ecx
  unsigned int v37; // edi
  unsigned int v38; // eax
  int v39; // esi
  HANDLE v40; // eax
  LPVOID v41; // eax
  unsigned int v42; // edi
  char *v43; // ecx
  int *v44; // esi
  int v45; // eax
  _DWORD *v46; // eax
  int v47; // eax
  int v48; // eax
  void *v49; // edi
  int *v50; // esi
  int v51; // eax
  _DWORD *v52; // edx
  unsigned int v53; // edi
  _DWORD *v54; // ecx
  int *v55; // esi
  int v56; // eax
  _DWORD *v57; // eax
  unsigned int v58; // edi
  int v59; // ecx
  int *v60; // esi
  int v61; // eax
  int *v62; // esi
  int v63; // eax
  _DWORD *v64; // eax
  int *v65; // esi
  int v66; // eax
  _DWORD *v67; // eax
  LPVOID v68; // eax
  unsigned int v69; // esi
  unsigned __int64 v70; // kr10_8
  signed int v71; // ebx
  HANDLE v72; // eax
  _DWORD *v73; // eax
  void *v74; // esi
  void *v75; // ecx
  char *v76; // eax
  HANDLE v77; // eax
  int v78; // ebx
  HANDLE v79; // eax
  char *v80; // ebx
  unsigned __int8 v81; // al
  unsigned int k; // ecx
  int v83; // edx
  unsigned __int8 *v84; // esi
  int v85; // ebx
  int v86; // edi
  unsigned __int8 *v87; // ecx
  int v88; // esi
  int v89; // esi
  int v90; // ebx
  int v91; // ebx
  int v92; // ebx
  unsigned int v93; // ebx
  unsigned int v94; // edx
  int v95; // ebx
  unsigned int v96; // ebx
  unsigned int v97; // ebx
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  int v100; // ebx
  int v101; // ebx
  unsigned int v102; // ebx
  _BYTE *v103; // ecx
  unsigned int v104; // edx
  unsigned int v105; // ebx
  int v106; // edx
  int v107; // ebx
  int v108; // edx
  int v109; // ebx
  int v110; // edx
  int v111; // ebx
  bool v112; // zf
  HANDLE v113; // eax
  _DWORD *v114; // eax
  _DWORD *v115; // esi
  unsigned int v116; // edi
  HANDLE v117; // eax
  void *v118; // eax
  HANDLE v119; // eax
  void *v120; // eax
  HANDLE v121; // eax
  _DWORD *v122; // eax
  HANDLE v123; // eax
  HANDLE v124; // eax
  HANDLE v125; // eax
  HANDLE v126; // eax
  _DWORD *v127; // esi
  HANDLE v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  HANDLE v132; // eax
  _DWORD *v133; // esi
  int v134; // edx
  signed int v135; // ebx
  void *v136; // eax
  HANDLE v137; // eax
  _DWORD *v138; // eax
  void *v139; // esi
  int *v140; // ebx
  unsigned int v141; // ecx
  _DWORD *v142; // ebx
  unsigned int v143; // ecx
  _DWORD *v144; // ebx
  HANDLE v145; // eax
  signed int v146; // eax
  unsigned int v147; // ecx
  HMODULE v148; // eax
  int *v149; // ecx
  int v150; // esi
  void *v151; // esi
  int *v152; // ecx
  int v153; // esi
  int v154; // edi
  int v155; // esi
  unsigned __int8 *v156; // esi
  HANDLE v157; // eax
  void *v158; // eax
  LPVOID v159; // ecx
  signed int v160; // eax
  bool v161; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v163; // eax
  int v164; // eax
  _DWORD *v165; // edi
  unsigned int v166; // ebx
  char *v167; // ecx
  unsigned int *v168; // esi
  unsigned int v169; // ecx
  unsigned int v170; // esi
  unsigned int v171; // eax
  unsigned int v172; // esi
  HANDLE v173; // eax
  _DWORD *v174; // esi
  int v175; // ebx
  HANDLE v176; // eax
  void *v177; // eax
  unsigned int v178; // ebx
  HANDLE v179; // eax
  void *v180; // eax
  unsigned __int8 *v181; // ebx
  HANDLE v182; // eax
  void *v183; // eax
  HANDLE v184; // eax
  HANDLE v185; // eax
  HANDLE v186; // eax
  HANDLE v187; // eax
  HANDLE v188; // eax
  HANDLE v189; // eax
  HANDLE v190; // eax
  HANDLE v191; // eax
  _DWORD *v192; // edi
  void *v193; // esi
  void *v194; // ebx
  int v195; // edi
  unsigned int v196; // edi
  HANDLE v197; // eax
  unsigned __int8 *v198; // eax
  unsigned int v199; // edx
  unsigned __int8 v200; // al
  int v201; // esi
  int v202; // ecx
  unsigned __int8 *v203; // edi
  char v204; // bl
  int v205; // edx
  int v206; // ecx
  unsigned int v207; // ebx
  unsigned int v208; // edx
  unsigned __int8 *v209; // edi
  unsigned __int8 v210; // bl
  unsigned int v211; // edx
  unsigned __int8 *v212; // esi
  int v213; // edi
  int v214; // ebx
  unsigned __int8 *v215; // ecx
  int v216; // esi
  int v217; // esi
  int v218; // ebx
  unsigned int v219; // ebx
  unsigned int v220; // ecx
  unsigned int v221; // ebx
  int v222; // ebx
  unsigned int v223; // ebx
  int v224; // ebx
  unsigned int v225; // ebx
  unsigned int v226; // ebx
  unsigned int v227; // ebx
  int v228; // ebx
  unsigned int v229; // ebx
  unsigned __int8 *v230; // ecx
  unsigned int v231; // ebx
  unsigned int v232; // edx
  int v233; // ebx
  int v234; // edx
  int v235; // ebx
  int v236; // edx
  int v237; // ebx
  int v238; // edx
  void *v239; // ebx
  unsigned int m; // ecx
  int v241; // edi
  HANDLE v242; // eax
  _BYTE *v243; // edi
  HANDLE v244; // eax
  char *v245; // esi
  signed int v246; // ebx
  unsigned int v247; // edi
  char *v248; // ecx
  int *v249; // esi
  void *v250; // eax
  int *v251; // eax
  int v252; // eax
  HANDLE v253; // eax
  HANDLE v254; // eax
  _DWORD *v255; // esi
  HANDLE v256; // eax
  HANDLE v257; // eax
  HANDLE v258; // eax
  HANDLE v259; // eax
  HANDLE v260; // eax
  HANDLE v261; // eax
  HANDLE v262; // eax
  HANDLE v263; // eax
  HANDLE v264; // eax
  HANDLE v265; // eax
  HANDLE v266; // eax
  int v267; // esi
  int *v268; // eax
  int v269; // eax
  int v270; // edi
  int v271; // esi
  LPVOID *v272; // eax
  void *v273; // eax
  int *v274; // ecx
  int v275; // esi
  int v276; // edi
  int *v277; // ecx
  int v278; // esi
  int v279; // edi
  int v280; // esi
  void **v281; // eax
  int v282; // edi
  void *v283; // esi
  int *v284; // ecx
  int v285; // edi
  int v286; // edi
  void **v287; // eax
  unsigned __int8 *v288; // eax
  int *v289; // ecx
  int v290; // edi
  int v291; // edi
  void **v292; // eax
  void *v293; // ecx
  _DWORD *v294; // edi
  const void *v295; // esi
  int *v296; // esi
  unsigned int v297; // edi
  unsigned __int8 *v298; // edi
  _DWORD *v299; // edx
  _DWORD *v300; // ecx
  _DWORD *v301; // esi
  unsigned int v302; // edi
  unsigned int *v303; // eax
  unsigned int v304; // ecx
  unsigned int v305; // esi
  int *v306; // edi
  unsigned __int64 v307; // rax
  signed int v308; // esi
  HANDLE v309; // eax
  _DWORD *v310; // eax
  LPVOID v311; // ecx
  LPVOID v312; // eax
  char *v313; // ecx
  HANDLE v314; // eax
  int v315; // esi
  int v316; // esi
  unsigned int v317; // esi
  HANDLE v318; // eax
  unsigned __int8 v319; // al
  unsigned int i; // ecx
  int v321; // ebx
  int v322; // edx
  unsigned __int8 *v323; // esi
  int v324; // edi
  unsigned int v325; // ecx
  int v326; // esi
  int v327; // esi
  int v328; // ebx
  int v329; // ebx
  int v330; // ebx
  unsigned int v331; // ebx
  unsigned int v332; // edx
  int v333; // ebx
  unsigned int v334; // ebx
  unsigned int v335; // ebx
  unsigned int v336; // ebx
  unsigned int v337; // ebx
  int v338; // ebx
  int v339; // ebx
  unsigned int v340; // ebx
  _BYTE *v341; // ecx
  unsigned int v342; // edx
  unsigned int v343; // ebx
  int v344; // edx
  int v345; // ebx
  int v346; // edx
  int v347; // ebx
  int v348; // edx
  int v349; // ebx
  HANDLE v350; // eax
  _DWORD *v351; // eax
  _DWORD *v352; // edi
  int v353; // esi
  HANDLE v354; // eax
  void *v355; // eax
  HANDLE v356; // eax
  void *v357; // eax
  HANDLE v358; // eax
  _DWORD *v359; // eax
  HANDLE v360; // eax
  HANDLE v361; // eax
  HANDLE v362; // eax
  HANDLE v363; // eax
  HANDLE v364; // eax
  _DWORD *v365; // eax
  HANDLE v366; // eax
  HANDLE v367; // eax
  HANDLE v368; // eax
  HANDLE v369; // eax
  int v370; // edx
  signed int v371; // esi
  void *v372; // eax
  HANDLE v373; // eax
  _DWORD *v374; // eax
  unsigned int v375; // ecx
  unsigned int v376; // ecx
  void *v377; // eax
  HANDLE v378; // eax
  signed int v379; // eax
  unsigned int v380; // ecx
  char *v381; // eax
  unsigned int v382; // edi
  HANDLE v383; // eax
  void *v384; // eax
  void *v385; // ecx
  void *v386; // edi
  unsigned __int8 *v387; // ecx
  int v388; // edi
  void *v389; // edi
  signed int v390; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v392; // eax
  signed int LastError; // eax
  bool v394; // sf
  unsigned int v395; // esi
  char *v396; // ecx
  unsigned int *v397; // edx
  unsigned int v398; // ecx
  unsigned int v399; // edx
  unsigned int v400; // edi
  unsigned int v401; // edx
  unsigned int v402; // eax
  unsigned int v403; // edi
  HANDLE v404; // eax
  char *v405; // edi
  int v406; // esi
  HANDLE v407; // eax
  void *v408; // eax
  unsigned int v409; // esi
  HANDLE v410; // eax
  void *v411; // eax
  unsigned int v412; // esi
  HANDLE v413; // eax
  void *v414; // eax
  HANDLE v415; // eax
  HANDLE v416; // eax
  HANDLE v417; // eax
  HANDLE v418; // eax
  char *v419; // edi
  HANDLE v420; // eax
  HANDLE v421; // eax
  HANDLE v422; // eax
  HANDLE v423; // eax
  unsigned __int8 *v424; // esi
  int v425; // edi
  int v426; // edi
  HANDLE v427; // eax
  unsigned __int8 *v428; // ecx
  unsigned int v429; // edx
  unsigned __int8 v430; // al
  int v431; // edi
  int v432; // ecx
  unsigned int v433; // ebx
  int v434; // edx
  _BYTE *v435; // ecx
  int j; // ebx
  char v437; // dl
  char *v438; // ecx
  unsigned __int8 *v439; // esi
  unsigned int v440; // ebx
  unsigned int v441; // edx
  int v442; // edi
  int v443; // ebx
  unsigned __int8 *v444; // ecx
  int v445; // esi
  int v446; // esi
  int v447; // ebx
  unsigned int v448; // ebx
  unsigned int v449; // ebx
  int v450; // ebx
  unsigned int v451; // ebx
  int v452; // ebx
  unsigned int v453; // ebx
  unsigned int v454; // ebx
  unsigned int v455; // ebx
  int v456; // ebx
  unsigned int v457; // ebx
  _BYTE *v458; // ecx
  unsigned int v459; // ebx
  unsigned int v460; // edx
  int v461; // ebx
  int v462; // edx
  int v463; // ebx
  int v464; // edx
  int v465; // ebx
  int v466; // edx
  unsigned __int8 *v467; // esi
  unsigned int v468; // edx
  unsigned __int8 *v469; // edi
  HANDLE v470; // eax
  LPVOID v471; // eax
  char *v472; // edi
  HANDLE v473; // eax
  signed int v474; // esi
  void *v475; // edi
  char *v476; // ecx
  int *v477; // edi
  int *v478; // eax
  int v479; // eax
  HANDLE v480; // eax
  HANDLE v481; // eax
  _DWORD *v482; // edi
  HANDLE v483; // eax
  HANDLE v484; // eax
  HANDLE v485; // eax
  HANDLE v486; // eax
  HANDLE v487; // eax
  HANDLE v488; // eax
  _DWORD *v489; // edi
  HANDLE v490; // eax
  HANDLE v491; // eax
  HANDLE v492; // eax
  HANDLE v493; // eax
  HANDLE v494; // eax
  unsigned int v495; // edi
  int *v496; // esi
  unsigned __int8 *v497; // eax
  HANDLE v498; // eax
  HANDLE v499; // eax
  HANDLE v500; // eax
  HANDLE v501; // eax
  void *v502; // [esp-Ch] [ebp-1D4h]
  void *v503; // [esp-Ch] [ebp-1D4h]
  void *v504; // [esp-Ch] [ebp-1D4h]
  const void *v505; // [esp-8h] [ebp-1D0h]
  const void *v506; // [esp-8h] [ebp-1D0h]
  unsigned __int8 *v507; // [esp-8h] [ebp-1D0h]
  _BYTE v508[12]; // [esp-4h] [ebp-1CCh]
  void *v509; // [esp-4h] [ebp-1CCh]
  void *v510; // [esp-4h] [ebp-1CCh]
  void *v511; // [esp-4h] [ebp-1CCh]
  void *v512; // [esp-4h] [ebp-1CCh]
  SIZE_T v513; // [esp-4h] [ebp-1CCh]
  void *v514; // [esp-4h] [ebp-1CCh]
  void *v515; // [esp-4h] [ebp-1CCh]
  void *v516; // [esp-4h] [ebp-1CCh]
  void *v517; // [esp-4h] [ebp-1CCh]
  void *v518; // [esp-4h] [ebp-1CCh]
  void *v519; // [esp-4h] [ebp-1CCh]
  void *v520; // [esp-4h] [ebp-1CCh]
  void *v521; // [esp-4h] [ebp-1CCh]
  void *v522; // [esp-4h] [ebp-1CCh]
  void *v523; // [esp-4h] [ebp-1CCh]
  void *v524; // [esp-4h] [ebp-1CCh]
  void *v525; // [esp-4h] [ebp-1CCh]
  void *v526; // [esp-4h] [ebp-1CCh]
  void *v527; // [esp-4h] [ebp-1CCh]
  void *v528; // [esp-4h] [ebp-1CCh]
  void *v529; // [esp-4h] [ebp-1CCh]
  void *v530; // [esp-4h] [ebp-1CCh]
  void *v531; // [esp-4h] [ebp-1CCh]
  void *v532; // [esp-4h] [ebp-1CCh]
  void *v533; // [esp-4h] [ebp-1CCh]
  void *v534; // [esp-4h] [ebp-1CCh]
  void *v535; // [esp-4h] [ebp-1CCh]
  void *v536; // [esp-4h] [ebp-1CCh]
  void *v537; // [esp-4h] [ebp-1CCh]
  SIZE_T v538; // [esp-4h] [ebp-1CCh]
  void *v539; // [esp-4h] [ebp-1CCh]
  void *v540; // [esp-4h] [ebp-1CCh]
  void *v541; // [esp-4h] [ebp-1CCh]
  void *v542; // [esp-4h] [ebp-1CCh]
  void *v543; // [esp-4h] [ebp-1CCh]
  void *v544; // [esp-4h] [ebp-1CCh]
  void *v545; // [esp-4h] [ebp-1CCh]
  void *v546; // [esp-4h] [ebp-1CCh]
  void *v547; // [esp-4h] [ebp-1CCh]
  void *v548; // [esp-4h] [ebp-1CCh]
  void *v549; // [esp-4h] [ebp-1CCh]
  void *v550; // [esp-4h] [ebp-1CCh]
  void *v551; // [esp-4h] [ebp-1CCh]
  void *v552; // [esp-4h] [ebp-1CCh]
  void *v553; // [esp-4h] [ebp-1CCh]
  void *v554; // [esp-4h] [ebp-1CCh]
  void *v555; // [esp-4h] [ebp-1CCh]
  void *v556; // [esp-4h] [ebp-1CCh]
  void *v557; // [esp-4h] [ebp-1CCh]
  void *v558; // [esp-4h] [ebp-1CCh]
  void *v559; // [esp-4h] [ebp-1CCh]
  void *v560; // [esp-4h] [ebp-1CCh]
  void *v561; // [esp-4h] [ebp-1CCh]
  void *v562; // [esp-4h] [ebp-1CCh]
  void *v563; // [esp-4h] [ebp-1CCh]
  void *v564; // [esp-4h] [ebp-1CCh]
  unsigned __int8 *v565; // [esp-4h] [ebp-1CCh]
  void *v566; // [esp-4h] [ebp-1CCh]
  void *v567; // [esp-4h] [ebp-1CCh]
  size_t *v568; // [esp+8h] [ebp-1C0h]
  size_t *v569; // [esp+8h] [ebp-1C0h]
  unsigned __int8 *v570; // [esp+Ch] [ebp-1BCh]
  void *v571; // [esp+10h] [ebp-1B8h]
  unsigned int v572; // [esp+1Ch] [ebp-1ACh]
  void *v573; // [esp+20h] [ebp-1A8h]
  void **v574; // [esp+24h] [ebp-1A4h]
  int v575; // [esp+28h] [ebp-1A0h]
  void **v576; // [esp+30h] [ebp-198h]
  int v577; // [esp+34h] [ebp-194h]
  void *v578; // [esp+38h] [ebp-190h]
  int v579; // [esp+3Ch] [ebp-18Ch]
  void **v580; // [esp+40h] [ebp-188h]
  int v581; // [esp+44h] [ebp-184h]
  LPVOID *v582; // [esp+48h] [ebp-180h]
  int v583; // [esp+4Ch] [ebp-17Ch]
  int *v584; // [esp+50h] [ebp-178h]
  int v585; // [esp+54h] [ebp-174h]
  unsigned int v586[3]; // [esp+64h] [ebp-164h] BYREF
  unsigned __int8 *v587; // [esp+70h] [ebp-158h]
  int v588; // [esp+74h] [ebp-154h]
  unsigned int v589[3]; // [esp+78h] [ebp-150h] BYREF
  _DWORD *v590; // [esp+84h] [ebp-144h]
  int v591; // [esp+88h] [ebp-140h]
  HMODULE phModule[2]; // [esp+8Ch] [ebp-13Ch] BYREF
  unsigned int v593; // [esp+94h] [ebp-134h]
  void *v594; // [esp+98h] [ebp-130h]
  char *v595; // [esp+9Ch] [ebp-12Ch]
  int v596; // [esp+A0h] [ebp-128h]
  unsigned int v597; // [esp+A4h] [ebp-124h]
  unsigned int v598; // [esp+A8h] [ebp-120h]
  unsigned int v599; // [esp+ACh] [ebp-11Ch]
  char *v600; // [esp+B0h] [ebp-118h]
  unsigned int v601; // [esp+B4h] [ebp-114h]
  void *v602; // [esp+B8h] [ebp-110h]
  unsigned int v603; // [esp+BCh] [ebp-10Ch]
  unsigned int v604; // [esp+C0h] [ebp-108h]
  unsigned int v605; // [esp+C4h] [ebp-104h]
  LPVOID v606; // [esp+C8h] [ebp-100h]
  int v607; // [esp+CCh] [ebp-FCh]
  LPVOID v608; // [esp+D0h] [ebp-F8h]
  int v609; // [esp+D4h] [ebp-F4h]
  int v610; // [esp+D8h] [ebp-F0h]
  LPVOID lpMem; // [esp+DCh] [ebp-ECh]
  unsigned int v612; // [esp+E0h] [ebp-E8h] BYREF
  unsigned int v613; // [esp+E4h] [ebp-E4h] BYREF
  unsigned int v614; // [esp+E8h] [ebp-E0h] BYREF
  unsigned int v615; // [esp+ECh] [ebp-DCh] BYREF
  unsigned int v616; // [esp+F0h] [ebp-D8h] BYREF
  unsigned int v617; // [esp+F4h] [ebp-D4h] BYREF
  HMODULE hModule; // [esp+F8h] [ebp-D0h] BYREF
  unsigned __int16 v619[2]; // [esp+FCh] [ebp-CCh] BYREF
  unsigned int v620; // [esp+100h] [ebp-C8h]
  int v621; // [esp+104h] [ebp-C4h]
  LPVOID v622; // [esp+108h] [ebp-C0h]
  int *v623; // [esp+10Ch] [ebp-BCh]
  void *v624; // [esp+110h] [ebp-B8h]
  LPVOID v625; // [esp+114h] [ebp-B4h]
  LPVOID v626; // [esp+118h] [ebp-B0h]
  unsigned __int64 v627; // [esp+11Ch] [ebp-ACh] BYREF
  unsigned int v628; // [esp+124h] [ebp-A4h]
  LPVOID v629; // [esp+128h] [ebp-A0h]
  LPVOID v630; // [esp+12Ch] [ebp-9Ch]
  unsigned int v631; // [esp+130h] [ebp-98h] BYREF
  LPVOID v632; // [esp+134h] [ebp-94h]
  LPVOID v633; // [esp+138h] [ebp-90h]
  unsigned int v634; // [esp+13Ch] [ebp-8Ch] BYREF
  int v635; // [esp+140h] [ebp-88h]
  LPVOID v636; // [esp+144h] [ebp-84h]
  LPVOID v637; // [esp+148h] [ebp-80h]
  LPVOID Src[2]; // [esp+14Ch] [ebp-7Ch] BYREF
  SIZE_T v639; // [esp+154h] [ebp-74h] BYREF
  LPVOID v640; // [esp+15Ch] [ebp-6Ch]
  void *v641; // [esp+160h] [ebp-68h] BYREF
  unsigned __int8 *Size; // [esp+164h] [ebp-64h] BYREF
  char *Size_4; // [esp+168h] [ebp-60h] BYREF
  _DWORD *v644; // [esp+16Ch] [ebp-5Ch]
  int *v645; // [esp+170h] [ebp-58h]
  int v646; // [esp+174h] [ebp-54h]
  int v647; // [esp+178h] [ebp-50h]
  unsigned int v648; // [esp+17Ch] [ebp-4Ch] BYREF
  LPVOID v649; // [esp+180h] [ebp-48h]
  LPVOID v650; // [esp+184h] [ebp-44h] BYREF
  LPVOID v651; // [esp+188h] [ebp-40h] BYREF
  void *v652; // [esp+18Ch] [ebp-3Ch] BYREF
  unsigned __int8 *v653; // [esp+190h] [ebp-38h]
  unsigned int v654; // [esp+194h] [ebp-34h] BYREF
  wchar_t psz[2]; // [esp+198h] [ebp-30h] BYREF
  unsigned int dwBytes; // [esp+19Ch] [ebp-2Ch] BYREF
  unsigned int dwBytes_4; // [esp+1A0h] [ebp-28h] BYREF
  unsigned int v658; // [esp+1A4h] [ebp-24h] BYREF
  int v659; // [esp+1A8h] [ebp-20h]
  unsigned int v660; // [esp+1ACh] [ebp-1Ch] BYREF
  int v661; // [esp+1B0h] [ebp-18h]
  unsigned int v662; // [esp+1B4h] [ebp-14h] BYREF
  int v663; // [esp+1B8h] [ebp-10h]
  void *v664[2]; // [esp+1BCh] [ebp-Ch] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v623 = 0;
  *(_DWORD *)v619 = 0;
  v624 = 0;
  v641 = 0;
  *(_DWORD *)v508 = 4;
  v4 = (int *)LocalAlloc(0x40u, *(SIZE_T *)v508);
  v5 = v4;
  v645 = v4;
  if ( v4 )
  {
    v626 = 0;
    v625 = 0;
    v609 = 0;
    LODWORD(v639) = 0;
    v648 = 0;
    v610 = 0;
    lpMem = 0;
    v620 = 0;
    v621 = 0;
    v622 = 0;
    *(_DWORD *)v508 = 160;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v508);
    v631 = -1;
    v1 = -1073741801;
    v629 = v7;
    v628 = 56;
    if ( !v7 )
    {
      v8 = lpMem;
      v658 = -1073741801;
LABEL_30:
      if ( v8 )
      {
        v509 = v8;
        v12 = GetProcessHeap();
        HeapFree(v12, 0, v509);
      }
      if ( v622 )
      {
        v510 = v622;
        v13 = GetProcessHeap();
        HeapFree(v13, 0, v510);
      }
      if ( v626 )
      {
        v511 = v626;
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v511);
      }
      if ( v625 )
      {
        v512 = v625;
        v15 = GetProcessHeap();
        HeapFree(v15, 0, v512);
      }
      if ( v1 < 0 )
      {
        v0 = 1;
        goto LABEL_872;
      }
      if ( !v641 )
      {
LABEL_868:
        v3 = v645;
        v5 = 0;
        v623 = v645;
        v0 = 1;
        goto LABEL_13;
      }
      v654 = 0;
      v650 = 0;
      v606 = 0;
      v607 = 0;
      v608 = 0;
      *(_DWORD *)v508 = 160;
      v16 = GetProcessHeap();
      v17 = HeapAlloc(v16, 8u, *(SIZE_T *)v508);
      v662 = (unsigned int)v17;
      if ( !v17 )
        goto LABEL_870;
      v654 = (unsigned int)v17;
      qmemcpy(v17, &unk_69D42CB8, 0xA0u);
      *(_DWORD *)v508 = 8;
      v18 = GetProcessHeap();
      v19 = HeapAlloc(v18, 8u, *(SIZE_T *)v508);
      v660 = (unsigned int)v19;
      if ( !v19 )
        goto LABEL_870;
      v20 = v19;
      *v19 = dword_69D42D58;
      v19[1] = dword_69D42D5C;
      v650 = v19;
      v21 = __rdtsc();
      v641 = (void *)HIDWORD(v21);
      v634 = v21;
      dwBytes_4 = 0;
      if ( (RtlUIntAdd(4u, 4, (int *)&v639) & 0x80000000) != 0
        || (RtlUIntAdd(0, v639, (int *)&dwBytes_4) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 160, (int *)&v639) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes_4, v639, (int *)&dwBytes_4) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)&v639) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes_4, v639, (int *)&dwBytes_4) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)&v639) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes_4, v639, (int *)&dwBytes_4) & 0x80000000) != 0 )
      {
        v497 = 0;
        goto LABEL_860;
      }
      v22 = dwBytes_4;
      *(_DWORD *)v508 = dwBytes_4;
      v23 = GetProcessHeap();
      v24 = HeapAlloc(v23, 8u, *(SIZE_T *)v508);
      v25 = v24;
      v653 = (unsigned __int8 *)v24;
      if ( v24 )
      {
        if ( (RtlUIntAdd((unsigned int)v24, 4, (int *)&v639) & 0x80000000) == 0
          && v25 + 2 <= (_DWORD *)((char *)v25 + v22) )
        {
          v26 = (_DWORD *)v639;
          *v25 = 4;
          *v26 = 4;
          v651 = v25;
          if ( (RtlUIntAdd(4u, *v25, (int *)&v639) & 0x80000000) == 0
            && (RtlUIntAdd((unsigned int)v25, v639, (int *)&v651) & 0x80000000) == 0 )
          {
            v294 = v651;
            if ( (RtlUIntAdd((unsigned int)v651, 4, (int *)&v639) & 0x80000000) == 0
              && v294 + 41 <= (_DWORD *)&v653[dwBytes_4] )
            {
              v295 = (const void *)v662;
              *v294 = 160;
              qmemcpy((void *)v639, v295, 0xA0u);
              v296 = (int *)v653;
              v297 = 0;
              v651 = v653;
              do
              {
                if ( (RtlUIntAdd(4u, *v296, (int *)&v639) & 0x80000000) != 0
                  || (RtlUIntAdd((unsigned int)v296, v639, (int *)&v651) & 0x80000000) != 0 )
                {
                  goto LABEL_858;
                }
                v296 = (int *)v651;
                ++v297;
              }
              while ( v297 < 2 );
              if ( (RtlUIntAdd((unsigned int)v651, 4, (int *)&v639) & 0x80000000) == 0 )
              {
                v298 = v653;
                if ( v296 + 3 <= (int *)&v653[dwBytes_4] )
                {
                  v299 = (_DWORD *)v660;
                  v300 = (_DWORD *)v639;
                  *v296 = 8;
                  *v300 = *v299;
                  v300[1] = v299[1];
                  v301 = v298;
                  v302 = 0;
                  v651 = v301;
                  do
                  {
                    if ( (RtlUIntAdd(4u, *v301, (int *)&v639) & 0x80000000) != 0
                      || (RtlUIntAdd((unsigned int)v301, v639, (int *)&v651) & 0x80000000) != 0 )
                    {
                      goto LABEL_858;
                    }
                    v301 = v651;
                    ++v302;
                  }
                  while ( v302 < 3 );
                  if ( (RtlUIntAdd((unsigned int)v651, 4, (int *)&v639) & 0x80000000) != 0 )
                    goto LABEL_858;
                  if ( v301 + 3 > (_DWORD *)&v653[dwBytes_4] )
                    goto LABEL_858;
                  v303 = (unsigned int *)v639;
                  v304 = v634;
                  *v301 = 8;
                  *v303 = v304;
                  v303[1] = (unsigned int)v641;
                  if ( (RtlUIntAdd(4u, 4, (int *)&v639) & 0x80000000) != 0 )
                    goto LABEL_858;
                  v305 = v639;
                  HIDWORD(v627) = v639;
                  if ( (RtlUIntAdd(4u, 8, (int *)&v639) & 0x80000000) != 0
                    || (RtlUIntAdd(v305, v639, (int *)&v627 + 1) & 0x80000000) != 0 )
                  {
                    goto LABEL_858;
                  }
                  v306 = 0;
                  v636 = 0;
                  v651 = 0;
                  v633 = 0;
                  Size = 0;
                  v652 = 0;
                  v644 = 0;
                  v649 = 0;
                  *(_DWORD *)psz = 0;
                  v307 = __rdtsc();
                  v629 = (LPVOID)(unsigned __int8)v636;
                  v639 = (unsigned int)v307;
                  v662 = HIDWORD(v307);
                  v612 = 8;
                  v308 = RtlUIntAdd(8u, dwBytes_4, (int *)&v612);
                  if ( v308 >= 0 )
                  {
                    v641 = (void *)((v612 + 7) & 0xFFFFFFF8);
                    if ( (unsigned int)v641 >= v612 )
                    {
                      *(_DWORD *)v508 = (v612 + 7) & 0xFFFFFFF8;
                      v309 = GetProcessHeap();
                      v310 = HeapAlloc(v309, 8u, *(SIZE_T *)v508);
                      v630 = v310;
                      if ( v310 )
                      {
                        Src[0] = v310;
                        *v310 = 4;
                        v308 = RtlUIntAdd((unsigned int)v310, 4, (int *)Src);
                        if ( v308 < 0 )
                        {
                          v312 = v630;
                        }
                        else
                        {
                          v311 = Src[0];
                          *(_DWORD *)Src[0] = dwBytes_4;
                          v308 = RtlUIntAdd((unsigned int)v311, 4, (int *)Src);
                          v312 = v630;
                          if ( v308 >= 0 )
                          {
                            v313 = (char *)v641;
                            *(_DWORD *)v508 = dwBytes_4;
                            v507 = v653;
                            *(_DWORD *)((char *)v641 + (_DWORD)v630 - 8) = v639;
                            v504 = Src[0];
                            *(_DWORD *)&v313[(_DWORD)v312 - 4] = v662;
                            memcpy(v504, v507, *(size_t *)v508);
                            v636 = v630;
                            v312 = 0;
                            v651 = v641;
                          }
                        }
                        if ( v312 )
                        {
                          v537 = v312;
                          v314 = GetProcessHeap();
                          HeapFree(v314, 0, v537);
                        }
                      }
                      else
                      {
                        v308 = -1073741801;
                      }
                    }
                    else
                    {
                      v308 = -1073741675;
                    }
                  }
                  v315 = v308 | 0x10000000;
                  if ( v315 < 0 )
                    goto LABEL_824;
                  v640 = 0;
                  if ( v636 )
                  {
                    v317 = (unsigned int)v651;
                    if ( v651
                      && (*(_DWORD *)v508 = (char *)v651 + 8,
                          LODWORD(v639) = (char *)v651 + 8,
                          v318 = GetProcessHeap(),
                          (Src[0] = HeapAlloc(v318, 0, *(SIZE_T *)v508)) != 0) )
                    {
                      v319 = 0;
                      for ( i = 0; i < v317; ++i )
                        v319 ^= *((_BYTE *)v636 + i);
                      v661 = -1313519016;
                      v662 = -937506025;
                      LODWORD(v627) = v317 >> 3;
                      if ( v317 >> 3 )
                      {
                        v321 = -1;
                        v664[0] = (void *)HIWORD(v662);
                        dwBytes = 19032;
                        v646 = HIWORD(v661);
                        v322 = 0;
                        v647 = 51991;
                        v641 = 0;
                        v323 = (unsigned __int8 *)v636 + 2;
                        v625 = 0;
                        v626 = (char *)Src[0] + 7;
                        v648 = (unsigned int)v636 + 2;
                        do
                        {
                          v324 = v323[1] | ((*v323 | ((*(v323 - 1) | (*(v323 - 2) << 8)) << 8)) << 8);
                          v325 = v648;
                          v326 = (*(unsigned __int8 *)(v648 + 4) | ((*(unsigned __int8 *)(v648 + 3) | (v323[2] << 8)) << 8)) << 8;
                          v648 += 8;
                          v327 = *(unsigned __int8 *)(v325 + 5) | v326;
                          v328 = v327 ^ v321;
                          dwBytes_4 = v322 ^ v324 ^ (v328 - dwBytes) ^ 0xC81ECB17;
                          v329 = (__ROR4__(dwBytes_4, 7) + v646 * __ROR4__(v322 ^ v324 ^ (v328 - dwBytes), 15)) ^ v328;
                          dwBytes_4 ^= v647 * __ROR4__(v329 - 1313519016, 9) - __ROR4__(v329, 10);
                          v330 = (__ROL4__(dwBytes_4, 5) + (int)v664[0] * __ROL4__(dwBytes_4 ^ v647, 4)) ^ v329;
                          dwBytes_4 ^= -937506025 - (v330 ^ 0xB1B54A58);
                          v331 = (v646 * (dwBytes_4 - dwBytes) - (dwBytes_4 >> 6)) ^ v330;
                          v332 = (dwBytes * (v647 ^ __ROR4__(v331, 15))) ^ dwBytes_4;
                          v333 = (v647 * ((int)v664[0] + __ROR4__(~v332, 3))) ^ v331;
                          dwBytes_4 = (v333 - dwBytes + 937506025) ^ v332;
                          v334 = (v646 * (dwBytes_4 ^ (unsigned int)v664[0])) ^ __ROR4__(dwBytes_4, 10) ^ v333;
                          dwBytes_4 ^= __ROR4__(v334, 3) ^ (v647 * __ROL4__(dwBytes ^ v334, 6));
                          v335 = (dwBytes * (__ROR4__(dwBytes_4, 15) - (unsigned int)v664[0])) ^ v334;
                          dwBytes_4 ^= (v335 >> 1) ^ (dwBytes * (v335 ^ (unsigned int)v664[0]));
                          dwBytes_4 ^= (v335 >> 15) ^ (dwBytes * __ROL4__(v335 - v647, 3));
                          v336 = (v646 * (dwBytes_4 - v647) - (dwBytes_4 >> 13)) ^ v335;
                          dwBytes_4 ^= __ROR4__(v336, 11) ^ (v647 * __ROR4__(-1313519016 - v336, 9));
                          v337 = (dwBytes_4 + 1313519016 - (unsigned int)v664[0]) ^ v336;
                          dwBytes_4 ^= dwBytes * (v337 ^ v646) - __ROR4__(v337, 7);
                          v338 = (v646 * __ROL4__(dwBytes_4 ^ (unsigned int)v664[0], 4) - __ROR4__(dwBytes_4, 16)) ^ v337;
                          dwBytes_4 ^= __ROR4__(v338, 4) + v647 * __ROR4__(-1313519016 - v338, 10);
                          v339 = __ROR4__(dwBytes_4, 9) ^ ((int)v664[0] * __ROR4__(dwBytes_4 + 1313519016, 4)) ^ v338;
                          dwBytes_4 ^= dwBytes * __ROL4__(v339 ^ 0xC81ECB17, 8) - __ROL4__(v339, 2);
                          v340 = (v646 * __ROR4__(-937506025 - dwBytes_4, 11) - __ROR4__(dwBytes_4, 12)) ^ v339;
                          dwBytes_4 ^= (v340 >> 8) ^ (v647 * (v340 ^ v646));
                          v341 = v626;
                          v342 = (unsigned int)v641 ^ dwBytes_4;
                          v343 = (unsigned int)v625 ^ dwBytes_4 ^ v340 ^ 0x79AB814F;
                          v625 = (LPVOID)v327;
                          v323 = (unsigned __int8 *)v648;
                          *((char *)v626 - 4) = (unsigned __int8)v641 ^ dwBytes_4;
                          *v341 = v343;
                          v344 = __ROR4__(v342, 8);
                          *(v341 - 5) = v344;
                          v345 = __ROR4__(v343, 8);
                          *(v341 - 1) = v345;
                          v346 = __ROR4__(v344, 8);
                          *(v341 - 6) = v346;
                          v347 = __ROR4__(v345, 8);
                          *(v341 - 2) = v347;
                          v348 = __ROR4__(v346, 8);
                          v349 = __ROR4__(v347, 8);
                          *(v341 - 7) = v348;
                          *(v341 - 3) = v349;
                          v322 = __ROR4__(v348, 8);
                          v321 = __ROR4__(v349, 8);
                          v112 = (_DWORD)v627 == 1;
                          LODWORD(v627) = v627 - 1;
                          v641 = (void *)v324;
                          v626 = v341 + 8;
                        }
                        while ( !v112 );
                        v1 = v658;
                        v317 = (unsigned int)v651;
                      }
                      *(_QWORD *)((char *)Src[0] + v317) = v319;
                      *(_DWORD *)v508 = 24;
                      v350 = GetProcessHeap();
                      v351 = HeapAlloc(v350, 8u, *(SIZE_T *)v508);
                      v352 = v351;
                      v662 = (unsigned int)v351;
                      if ( v351 )
                      {
                        v353 = v639;
                        *(_DWORD *)v508 = v639;
                        *v351 = v639;
                        v354 = GetProcessHeap();
                        v355 = HeapAlloc(v354, 8u, *(SIZE_T *)v508);
                        if ( !v355 )
                          goto LABEL_602;
                        v352[1] = v355;
                        *(_DWORD *)v508 = v353;
                        memcpy(v355, Src[0], *(size_t *)v508);
                        v352[2] = 160;
                        LODWORD(v538) = 160;
                        v356 = GetProcessHeap();
                        v357 = HeapAlloc(v356, 8u, v538);
                        if ( !v357 )
                          goto LABEL_602;
                        v352[3] = v357;
                        *(_DWORD *)v508 = 8;
                        qmemcpy(v357, &unk_69D42C10, 0xA0u);
                        v352 = (_DWORD *)v662;
                        *(_DWORD *)(v662 + 16) = 8;
                        v358 = GetProcessHeap();
                        v359 = HeapAlloc(v358, 8u, *(SIZE_T *)v508);
                        if ( v359 )
                        {
                          v352[5] = v359;
                          v316 = 0;
                          *v359 = dword_69D42CB0;
                          v640 = v352;
                          v352 = 0;
                          v359[1] = dword_69D42CB4;
                        }
                        else
                        {
LABEL_602:
                          v316 = -1073741801;
                        }
                        if ( v352 )
                        {
                          if ( v352[1] )
                          {
                            v539 = (void *)v352[1];
                            v360 = GetProcessHeap();
                            HeapFree(v360, 0, v539);
                            v352[1] = 0;
                          }
                          if ( v352[3] )
                          {
                            v540 = (void *)v352[3];
                            v361 = GetProcessHeap();
                            HeapFree(v361, 0, v540);
                            v352[3] = 0;
                          }
                          if ( v352[5] )
                          {
                            v541 = (void *)v352[5];
                            v362 = GetProcessHeap();
                            HeapFree(v362, 0, v541);
                            v352[5] = 0;
                          }
                          v363 = GetProcessHeap();
                          HeapFree(v363, 0, v352);
                        }
                      }
                      else
                      {
                        v316 = -1073741801;
                      }
                      if ( v316 < 0 )
                      {
                        v306 = (int *)v629;
                      }
                      else
                      {
                        v306 = (int *)v640;
                        v640 = 0;
                        v629 = v306;
                      }
                      v542 = Src[0];
                      v364 = GetProcessHeap();
                      HeapFree(v364, 0, v542);
                      v365 = v640;
                      if ( v640 )
                      {
                        if ( *((_DWORD *)v640 + 1) )
                        {
                          v543 = (void *)*((_DWORD *)v640 + 1);
                          v366 = GetProcessHeap();
                          HeapFree(v366, 0, v543);
                          v365 = v640;
                          *((_DWORD *)v640 + 1) = 0;
                        }
                        if ( v365[3] )
                        {
                          v544 = (void *)v365[3];
                          v367 = GetProcessHeap();
                          HeapFree(v367, 0, v544);
                          v365 = v640;
                          *((_DWORD *)v640 + 3) = 0;
                        }
                        if ( v365[5] )
                        {
                          v545 = (void *)v365[5];
                          v368 = GetProcessHeap();
                          HeapFree(v368, 0, v545);
                          v365 = v640;
                          *((_DWORD *)v640 + 5) = 0;
                        }
                        v546 = v365;
                        v369 = GetProcessHeap();
                        HeapFree(v369, 0, v546);
                      }
                    }
                    else
                    {
                      v316 = -1073741823;
                    }
                  }
                  else
                  {
                    v316 = -1073741811;
                  }
                  v315 = v316 | 0x10000000;
                  if ( v315 < 0 )
                    goto LABEL_824;
                  v370 = *v306;
                  dwBytes = 4;
                  v371 = RtlUIntAdd(4u, v370, (int *)&dwBytes);
                  if ( v371 < 0
                    || (v371 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v371 < 0)
                    || (v371 = RtlUIntAdd(dwBytes, v306[2], (int *)&dwBytes), v371 < 0)
                    || (v371 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v371 < 0)
                    || (v371 = RtlUIntAdd(dwBytes, v306[4], (int *)&dwBytes), v372 = (void *)dwBytes, v371 < 0) )
                  {
                    v372 = v573;
                  }
                  v641 = v372;
                  if ( v371 >= 0 )
                  {
                    *(_DWORD *)v508 = v372;
                    v373 = GetProcessHeap();
                    v374 = HeapAlloc(v373, 8u, *(SIZE_T *)v508);
                    v664[0] = v374;
                    if ( v374 )
                    {
                      *v374 = *v306;
                      dwBytes_4 = (unsigned int)v374;
                      v371 = RtlUIntAdd((unsigned int)v374, 4, (int *)&dwBytes_4);
                      if ( v371 < 0 )
                        goto LABEL_640;
                      *(_DWORD *)v508 = *v306;
                      memcpy((void *)dwBytes_4, (const void *)v306[1], *(size_t *)v508);
                      v371 = RtlUIntAdd(dwBytes_4, *v306, (int *)&dwBytes_4);
                      if ( v371 < 0 )
                        goto LABEL_640;
                      v375 = dwBytes_4;
                      *(_DWORD *)dwBytes_4 = v306[2];
                      v371 = RtlUIntAdd(v375, 4, (int *)&dwBytes_4);
                      if ( v371 < 0 )
                        goto LABEL_640;
                      *(_DWORD *)v508 = v306[2];
                      memcpy((void *)dwBytes_4, (const void *)v306[3], *(size_t *)v508);
                      v371 = RtlUIntAdd(dwBytes_4, v306[2], (int *)&dwBytes_4);
                      if ( v371 < 0
                        || (v376 = dwBytes_4,
                            *(_DWORD *)dwBytes_4 = v306[4],
                            v371 = RtlUIntAdd(v376, 4, (int *)&dwBytes_4),
                            v371 < 0)
                        || (*(_DWORD *)v508 = v306[4],
                            memcpy((void *)dwBytes_4, (const void *)v306[5], *(size_t *)v508),
                            v371 = RtlUIntAdd(dwBytes_4, v306[4], (int *)&dwBytes_4),
                            v371 < 0) )
                      {
LABEL_640:
                        v377 = v664[0];
                      }
                      else
                      {
                        v377 = 0;
                        v633 = v664[0];
                        Size = (unsigned __int8 *)v641;
                      }
                      if ( v377 )
                      {
                        v547 = v377;
                        v378 = GetProcessHeap();
                        HeapFree(v378, 0, v547);
                      }
                    }
                    else
                    {
                      v371 = -1073741801;
                    }
                  }
                  v315 = v371 | 0x10000000;
                  if ( v315 < 0 )
                    goto LABEL_824;
                  v641 = 0;
                  v651 = 0;
                  v616 = 8;
                  v379 = RtlUIntAdd(8u, SHIDWORD(v627), (int *)&v616);
                  v315 = v379 | 0x10000000;
                  if ( v379 < 0 )
                  {
LABEL_655:
                    v382 = (unsigned int)v644;
LABEL_656:
                    if ( v315 < 0 )
                      goto LABEL_824;
                    *(_DWORD *)v508 = v382;
                    v383 = GetProcessHeap();
                    v384 = HeapAlloc(v383, 8u, *(SIZE_T *)v508);
                    if ( v384 )
                    {
                      v385 = v384;
                      v652 = v384;
                      v315 = 0x10000000;
                    }
                    else
                    {
                      v385 = v652;
                      v315 = -805306345;
                    }
                    if ( v315 < 0 )
                      goto LABEL_824;
                    if ( v633 && v385 )
                    {
                      v591 = 0;
                      v589[0] = (unsigned int)v633;
                      v589[2] = (unsigned int)Size;
                      v589[1] = (unsigned int)v385;
                      v590 = (_DWORD *)v382;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                      {
                        v392 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                 ProcAddress,
                                 134,
                                 v589,
                                 20,
                                 0);
                        v315 = v392 | 0x10000000;
                        if ( v392 >= 0 )
                        {
                          v382 = (unsigned int)v590;
                          v644 = v590;
                        }
                      }
                      else
                      {
                        LastError = GetLastError();
                        v315 = LastError;
                        v394 = LastError < 0;
                        if ( LastError > 0 )
                        {
                          v315 = (unsigned __int16)LastError | 0x80070000;
                          v394 = 1;
                        }
                        if ( !v394 )
                          v315 = -2147467259;
                      }
                      if ( v315 == -805306333 )
                      {
                        v315 = -2147024774;
                        goto LABEL_824;
                      }
                      if ( v315 < 0 )
                        goto LABEL_824;
                      Size_4 = 0;
                      if ( v382 < 4 )
                        goto LABEL_711;
                      v395 = *(_DWORD *)v652;
                      v396 = (char *)v652 + 4;
                      if ( (char *)v652 + 4 >= v652 )
                      {
                        if ( v382 - 4 < v395 )
                          goto LABEL_711;
                        v397 = (unsigned int *)&v396[v395];
                        v651 = &v396[v395];
                        if ( &v396[v395] >= v396 && v395 < 0xFFFFFFFC )
                        {
                          if ( (unsigned int)v644 - v395 - 4 < 4 )
                            goto LABEL_711;
                          v398 = *v397;
                          v399 = (unsigned int)(v397 + 1);
                          v662 = v398;
                          if ( v399 >= (unsigned int)v651 )
                          {
                            LODWORD(v639) = v395 + 8;
                            if ( v395 + 8 >= v395 + 4 )
                            {
                              v400 = v639;
                              if ( (unsigned int)((unsigned int)v644 - v639) < v398 )
                                goto LABEL_711;
                              LODWORD(v639) = v399 + v398;
                              if ( v399 + v398 >= v399 && v400 + v398 >= v400 )
                              {
                                if ( (unsigned int)v644 - v400 - v398 < 4 )
                                  goto LABEL_711;
                                v401 = *(_DWORD *)v639;
                                v641 = (void *)(v639 + 4);
                                v1 = v658;
                                v660 = v401;
                                if ( (int)v639 + 4 >= (unsigned int)v639 )
                                {
                                  v402 = v400 + v398;
                                  v403 = v400 + v398 + 4;
                                  if ( v403 >= v402 )
                                  {
                                    if ( (unsigned int)v644 - v403 < v401 )
                                      goto LABEL_711;
                                    LODWORD(v639) = v403 + v401;
                                    if ( v403 + v401 >= v403 )
                                    {
                                      if ( v644 == (_DWORD *)v639 && (_DWORD *)(v401 + v398 + v395 + 12) == v644 )
                                      {
                                        *(_DWORD *)v508 = 24;
                                        v404 = GetProcessHeap();
                                        v405 = (char *)HeapAlloc(v404, 8u, *(SIZE_T *)v508);
                                        if ( !v405 )
                                        {
                                          v406 = -1073741801;
LABEL_734:
                                          if ( v406 < 0 )
                                          {
                                            v419 = Size_4;
                                          }
                                          else
                                          {
                                            v419 = 0;
                                            v649 = Size_4;
                                          }
                                          if ( v419 )
                                          {
                                            if ( *((_DWORD *)v419 + 1) )
                                            {
                                              v551 = (void *)*((_DWORD *)v419 + 1);
                                              v420 = GetProcessHeap();
                                              HeapFree(v420, 0, v551);
                                              *((_DWORD *)v419 + 1) = 0;
                                            }
                                            if ( *((_DWORD *)v419 + 3) )
                                            {
                                              v552 = (void *)*((_DWORD *)v419 + 3);
                                              v421 = GetProcessHeap();
                                              HeapFree(v421, 0, v552);
                                              *((_DWORD *)v419 + 3) = 0;
                                            }
                                            if ( *((_DWORD *)v419 + 5) )
                                            {
                                              v553 = (void *)*((_DWORD *)v419 + 5);
                                              v422 = GetProcessHeap();
                                              HeapFree(v422, 0, v553);
                                              *((_DWORD *)v419 + 5) = 0;
                                            }
                                            v423 = GetProcessHeap();
                                            HeapFree(v423, 0, v419);
                                          }
LABEL_746:
                                          v315 = v406 | 0x10000000;
                                          if ( v315 < 0 )
                                            goto LABEL_824;
                                          Src[0] = 0;
                                          v630 = 0;
                                          if ( !v649
                                            || (v424 = (unsigned __int8 *)*((_DWORD *)v649 + 1),
                                                (v662 = (unsigned int)v424) == 0)
                                            || (v425 = *(_DWORD *)v649) == 0 )
                                          {
                                            v315 = -805306355;
                                            goto LABEL_824;
                                          }
                                          v635 = 0;
                                          v426 = v425 - 8;
                                          *(_DWORD *)v508 = v426;
                                          HIDWORD(v627) = v426;
                                          v427 = GetProcessHeap();
                                          v428 = (unsigned __int8 *)HeapAlloc(v427, 0, *(SIZE_T *)v508);
                                          Size = v428;
                                          if ( !v428 )
                                            goto LABEL_783;
                                          v429 = 0;
                                          v659 = -1419157410;
                                          v660 = 133239679;
                                          v430 = 0;
                                          v641 = v424;
                                          v637 = v428;
                                          v648 = 0;
                                          v431 = v426 & 7;
                                          if ( v431 )
                                          {
                                            v651 = 0;
                                            v631 = 0;
                                            v432 = 0;
                                            v433 = 0;
                                            do
                                            {
                                              v434 = *v424++;
                                              if ( v432 >= 4 )
                                                v631 |= v434 << v628;
                                              else
                                                v433 |= v434 << (v628 - 32);
                                              v628 -= 8;
                                              v432 = (int)v651 + 1;
                                              v651 = (LPVOID)v432;
                                            }
                                            while ( v432 < v431 );
                                            v435 = v637;
                                            v648 = v433;
                                            v641 = v424;
                                            LODWORD(v639) = 0;
                                            v628 = v433 ^ 0x92F65A5;
                                            dwBytes_4 = v631 ^ 0x699A899C;
                                            v651 = (LPVOID)(v433 ^ 0x92F65A5);
                                            Size_4 = (char *)(v631 ^ 0x699A899C);
                                            for ( j = 0; j < v431; ++j )
                                            {
                                              LODWORD(v639) = v435 + 1;
                                              if ( j >= 4 )
                                              {
                                                Size_4 = (char *)__ROL4__(Size_4, 8);
                                                v437 = (char)Size_4;
                                              }
                                              else
                                              {
                                                v651 = (LPVOID)__ROL4__(v651, 8);
                                                v437 = (char)v651;
                                              }
                                              *v435 = v437;
                                              v435 = (_BYTE *)v639;
                                            }
                                            v1 = v658;
                                            v637 = (LPVOID)v639;
                                            if ( (unsigned int)v431 <= 4 )
                                            {
                                              dwBytes_4 = 0;
                                              if ( (unsigned int)v431 < 4 )
                                                v628 = v628 >> (8 * (4 - v431)) << (8 * (4 - v431));
LABEL_769:
                                              v438 = (char *)HIDWORD(v627);
                                              LODWORD(v627) = HIDWORD(v627) >> 3;
                                              if ( HIDWORD(v627) >> 3 )
                                              {
                                                v640 = (LPVOID)4991;
                                                v664[0] = (void *)24670;
                                                dwBytes = HIWORD(v659);
                                                v439 = (unsigned __int8 *)v641 + 2;
                                                v625 = (LPVOID)-1399295199;
                                                v440 = v628;
                                                v646 = HIWORD(v660);
                                                v441 = dwBytes_4;
                                                v626 = (char *)v637 + 7;
                                                v632 = (char *)v641 + 2;
                                                do
                                                {
                                                  v442 = v439[1] | ((*v439 | ((*(v439 - 1) | (*(v439 - 2) << 8)) << 8)) << 8);
                                                  v443 = v442 ^ v440;
                                                  v444 = (unsigned __int8 *)v632;
                                                  v445 = (*((unsigned __int8 *)v632 + 4) | ((*((unsigned __int8 *)v632
                                                                                             + 3) | (v439[2] << 8)) << 8)) << 8;
                                                  v632 = (char *)v632 + 8;
                                                  v446 = v444[5] | v445;
                                                  dwBytes_4 = v443 ^ v446 ^ v441 ^ (unsigned int)v625;
                                                  v447 = (__ROL4__(dwBytes_4, 10)
                                                        + (_DWORD)v640 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v443;
                                                  dwBytes_4 ^= dwBytes * __ROR4__(v447 + 133239679, 9)
                                                             - __ROL4__(v447, 2);
                                                  v448 = ((int)v664[0] * (dwBytes_4 - (_DWORD)v640) - (dwBytes_4 >> 13)) ^ v447;
                                                  dwBytes_4 ^= v646 * __ROL4__(dwBytes ^ v448, 6) - __ROL4__(v448, 2);
                                                  v449 = (133239679 - (dwBytes_4 ^ 0xAB69605E)) ^ v448;
                                                  dwBytes_4 ^= (dwBytes * (v449 ^ (unsigned int)v640)) ^ __ROR4__(v449, 6);
                                                  v450 = (__ROL4__(dwBytes_4, 2)
                                                        + (int)v664[0] * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v449;
                                                  dwBytes_4 ^= v646 * __ROR4__(v450 + 1419157410, 14)
                                                             - __ROL4__(v450, 8);
                                                  v451 = __ROR4__(dwBytes_4, 10) ^ ((_DWORD)v640
                                                                                  * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v450;
                                                  dwBytes_4 ^= (v451 >> 10) ^ (dwBytes * (v646 ^ v451));
                                                  v452 = (v646 * ((int)v664[0] + __ROR4__(~dwBytes_4, 5))) ^ v451;
                                                  dwBytes_4 ^= (v452 - v646) ^ 0xAB69605E;
                                                  v453 = ((dwBytes_4 >> 2) + (_DWORD)v640
                                                                           * __ROL4__(v646 ^ dwBytes_4, 2)) ^ v452;
                                                  dwBytes_4 ^= __ROL4__(v453, 7)
                                                             + dwBytes * __ROR4__(v453 - 133239679, 6);
                                                  v454 = ((int)v664[0] * (dwBytes_4 ^ (unsigned int)v640)
                                                        + __ROR4__(dwBytes_4, 9)) ^ v453;
                                                  dwBytes_4 ^= __ROL4__(v454, 7) + v646 * __ROL4__(dwBytes ^ v454, 5);
                                                  v455 = (unsigned int)v625 ^ dwBytes_4 ^ v454;
                                                  dwBytes_4 ^= (_DWORD)v640 * (__ROR4__(v455, 3) - dwBytes);
                                                  v456 = ((int)v664[0] * __ROR4__(dwBytes_4 - 133239679, 1)
                                                        - __ROR4__(dwBytes_4, 6)) ^ v455;
                                                  dwBytes_4 ^= __ROL4__(v456, 14)
                                                             + v646 * __ROL4__(v456 - 1419157410, 3);
                                                  v457 = ((_DWORD)v640 * __ROL4__(dwBytes_4 - 1419157410, 15)
                                                        - __ROR4__(dwBytes_4, 14)) ^ v456;
                                                  dwBytes_4 ^= (v457 >> 3) ^ (dwBytes * ((int)v664[0] ^ v457));
                                                  v458 = v626;
                                                  v459 = v648 ^ __ROL4__(dwBytes_4, 2) ^ ((int)v664[0]
                                                                                        * __ROL4__(
                                                                                            dwBytes_4 ^ 0x7F1137F,
                                                                                            4)) ^ v457;
                                                  v648 = v442;
                                                  v460 = v631 ^ dwBytes_4;
                                                  *((char *)v626 - 4) = v459;
                                                  *v458 = v460;
                                                  v461 = __ROR4__(v459, 8);
                                                  *(v458 - 5) = v461;
                                                  v462 = __ROR4__(v460, 8);
                                                  *(v458 - 1) = v462;
                                                  v463 = __ROR4__(v461, 8);
                                                  *(v458 - 6) = v463;
                                                  v464 = __ROR4__(v462, 8);
                                                  *(v458 - 2) = v464;
                                                  v465 = __ROR4__(v463, 8);
                                                  v466 = __ROR4__(v464, 8);
                                                  *(v458 - 7) = v465;
                                                  *(v458 - 3) = v466;
                                                  v440 = __ROR4__(v465, 8);
                                                  v441 = __ROR4__(v466, 8);
                                                  v112 = (_DWORD)v627 == 1;
                                                  LODWORD(v627) = v627 - 1;
                                                  v631 = v446;
                                                  v439 = (unsigned __int8 *)v632;
                                                  v626 = v458 + 8;
                                                }
                                                while ( !v112 );
                                                v1 = v658;
                                                v438 = (char *)HIDWORD(v627);
                                              }
                                              v467 = Size;
                                              v468 = 0;
                                              if ( v438 )
                                              {
                                                do
                                                  v430 ^= Size[v468++];
                                                while ( v468 < (unsigned int)v438 );
                                              }
                                              if ( v430 != *(_DWORD *)&v438[v662] || *(_DWORD *)&v438[v662 + 4] )
                                              {
                                                v469 = (unsigned __int8 *)Src[0];
                                                v635 = -1073425151;
                                              }
                                              else
                                              {
                                                v469 = Size;
                                                v630 = v438;
                                                Src[0] = Size;
                                                v467 = 0;
                                              }
                                              if ( v467 )
                                              {
                                                v470 = GetProcessHeap();
                                                HeapFree(v470, 0, v467);
                                              }
                                              if ( v635 >= 0 )
                                              {
                                                *(_DWORD *)psz = v469;
                                                v471 = 0;
                                                v472 = (char *)v630;
                                                v315 = 0x10000000;
                                                HIDWORD(v639) = v630;
LABEL_784:
                                                if ( v471 )
                                                {
                                                  v554 = v471;
                                                  v473 = GetProcessHeap();
                                                  HeapFree(v473, 0, v554);
                                                }
                                                if ( v315 < 0 )
                                                  goto LABEL_824;
                                                v631 = 0;
                                                v648 = *(_DWORD *)psz;
                                                if ( (unsigned int)v472 < 4 )
                                                  goto LABEL_822;
                                                v634 = **(_DWORD **)psz;
                                                v474 = RtlUIntAdd(*(unsigned int *)psz, 4, (int *)&v648);
                                                if ( v474 < 0 )
                                                  goto LABEL_823;
                                                v474 = RtlUIntAdd(0, 4, (int *)&v631);
                                                if ( v474 < 0 )
                                                  goto LABEL_823;
                                                if ( (unsigned int)&v472[-v631] < 4 )
                                                  goto LABEL_822;
                                                v475 = *(void **)v648;
                                                v641 = *(void **)v648;
                                                v474 = RtlUIntAdd(v648, 4, (int *)&v648);
                                                if ( v474 < 0 )
                                                  goto LABEL_823;
                                                v474 = RtlUIntAdd(v631, 4, (int *)&v631);
                                                if ( v474 < 0 )
                                                  goto LABEL_823;
                                                if ( HIDWORD(v639) - v631 < (unsigned int)v475 )
                                                  goto LABEL_822;
                                                v474 = RtlUIntAdd(v631, (int)v475, (int *)&v631);
                                                if ( v474 < 0 )
                                                {
LABEL_823:
                                                  v315 = v474 | 0x10000000;
                                                  goto LABEL_824;
                                                }
                                                if ( HIDWORD(v639) + *(_DWORD *)psz < (unsigned int)v475 + v648
                                                  || *(_DWORD *)psz + HIDWORD(v639) - (_DWORD)v475 - v648 >= 8 )
                                                {
LABEL_822:
                                                  v474 = -1073741762;
                                                  goto LABEL_823;
                                                }
                                                v476 = 0;
                                                v474 = 0;
                                                v637 = 0;
                                                Size_4 = 0;
                                                if ( v648 )
                                                {
                                                  v477 = (int *)v648;
                                                  v474 = RtlUIntAdd(v648, (int)v641, (int *)&v651);
                                                  if ( v474 >= 0 )
                                                  {
                                                    v478 = (int *)v651;
                                                    while ( v477 < v478 )
                                                    {
                                                      v474 = RtlUIntAdd((unsigned int)v477, 4, (int *)&v639);
                                                      if ( v474 < 0 )
                                                        goto LABEL_823;
                                                      if ( (unsigned int)v639 > (unsigned int)v651 )
                                                        goto LABEL_815;
                                                      v474 = RtlUIntAdd(4u, *v477, (int *)&v662);
                                                      if ( v474 < 0 )
                                                      {
                                                        v479 = v598;
                                                      }
                                                      else
                                                      {
                                                        v479 = v662;
                                                        v598 = v662;
                                                      }
                                                      if ( v474 < 0 )
                                                        goto LABEL_823;
                                                      v474 = RtlUIntAdd((unsigned int)v477, v479, (int *)&v660);
                                                      if ( v474 < 0 )
                                                        goto LABEL_823;
                                                      v477 = (int *)v660;
                                                      v478 = (int *)v651;
                                                      if ( v660 > (unsigned int)v651 )
                                                        goto LABEL_815;
                                                      v637 = (char *)v637 + 1;
                                                    }
                                                    if ( v477 == v478 )
                                                    {
                                                      v475 = v641;
                                                      v476 = Size_4;
                                                      goto LABEL_812;
                                                    }
LABEL_815:
                                                    v474 = -1073741811;
                                                  }
                                                  goto LABEL_823;
                                                }
LABEL_812:
                                                if ( v475 )
                                                {
                                                  *(_DWORD *)v508 = v475;
                                                  v480 = GetProcessHeap();
                                                  v476 = (char *)HeapAlloc(v480, 8u, *(SIZE_T *)v508);
                                                  Size_4 = v476;
                                                  if ( !v476 )
                                                  {
                                                    v474 = -1073741801;
                                                    goto LABEL_820;
                                                  }
                                                  v474 = 0;
                                                }
                                                if ( v648 )
                                                {
                                                  *(_DWORD *)v508 = v475;
                                                  memcpy(v476, (const void *)v648, *(size_t *)v508);
                                                  v476 = Size_4;
                                                }
                                                v608 = v476;
                                                v606 = v637;
LABEL_820:
                                                if ( v474 < 0 || (LPVOID)v634 == v606 )
                                                  goto LABEL_823;
                                                goto LABEL_822;
                                              }
LABEL_783:
                                              v471 = Src[0];
                                              v315 = -805306367;
                                              v472 = (char *)HIDWORD(v639);
                                              goto LABEL_784;
                                            }
                                            v429 = dwBytes_4 >> (8 * (8 - v431)) << (8 * (8 - v431));
                                          }
                                          else
                                          {
                                            v628 = 0;
                                          }
                                          dwBytes_4 = v429;
                                          goto LABEL_769;
                                        }
                                        if ( v652 == (void *)-4 )
                                        {
                                          *(_DWORD *)v405 = 0;
                                          *((_DWORD *)v405 + 1) = 0;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v508 = v395;
                                          *(_DWORD *)v405 = v395;
                                          v407 = GetProcessHeap();
                                          v408 = HeapAlloc(v407, 8u, *(SIZE_T *)v508);
                                          if ( !v408 )
                                            goto LABEL_715;
                                          *((_DWORD *)v405 + 1) = v408;
                                          *(_DWORD *)v508 = v395;
                                          memcpy(v408, (char *)v652 + 4, *(size_t *)v508);
                                        }
                                        if ( v651 == (LPVOID)-4 )
                                        {
                                          *((_DWORD *)v405 + 2) = 0;
                                          *((_DWORD *)v405 + 3) = 0;
                                        }
                                        else
                                        {
                                          v409 = v662;
                                          *(_DWORD *)v508 = v662;
                                          *((_DWORD *)v405 + 2) = v662;
                                          v410 = GetProcessHeap();
                                          v411 = HeapAlloc(v410, 8u, *(SIZE_T *)v508);
                                          if ( !v411 )
                                            goto LABEL_715;
                                          *((_DWORD *)v405 + 3) = v411;
                                          *(_DWORD *)v508 = v409;
                                          memcpy(v411, (char *)v651 + 4, *(size_t *)v508);
                                        }
                                        if ( !v641 )
                                        {
                                          *((_DWORD *)v405 + 4) = 0;
                                          *((_DWORD *)v405 + 5) = 0;
                                          goto LABEL_725;
                                        }
                                        v412 = v660;
                                        *(_DWORD *)v508 = v660;
                                        *((_DWORD *)v405 + 4) = v660;
                                        v413 = GetProcessHeap();
                                        v414 = HeapAlloc(v413, 8u, *(SIZE_T *)v508);
                                        if ( v414 )
                                        {
                                          *((_DWORD *)v405 + 5) = v414;
                                          *(_DWORD *)v508 = v412;
                                          memcpy(v414, v641, *(size_t *)v508);
LABEL_725:
                                          Size_4 = v405;
                                          v405 = 0;
                                          v406 = 0;
LABEL_726:
                                          if ( v405 )
                                          {
                                            if ( *((_DWORD *)v405 + 1) )
                                            {
                                              v548 = (void *)*((_DWORD *)v405 + 1);
                                              v415 = GetProcessHeap();
                                              HeapFree(v415, 0, v548);
                                              *((_DWORD *)v405 + 1) = 0;
                                            }
                                            if ( *((_DWORD *)v405 + 3) )
                                            {
                                              v549 = (void *)*((_DWORD *)v405 + 3);
                                              v416 = GetProcessHeap();
                                              HeapFree(v416, 0, v549);
                                              *((_DWORD *)v405 + 3) = 0;
                                            }
                                            if ( *((_DWORD *)v405 + 5) )
                                            {
                                              v550 = (void *)*((_DWORD *)v405 + 5);
                                              v417 = GetProcessHeap();
                                              HeapFree(v417, 0, v550);
                                              *((_DWORD *)v405 + 5) = 0;
                                            }
                                            v418 = GetProcessHeap();
                                            HeapFree(v418, 0, v405);
                                          }
                                          goto LABEL_734;
                                        }
LABEL_715:
                                        v406 = -1073741801;
                                        goto LABEL_726;
                                      }
LABEL_711:
                                      v406 = -1073741762;
                                      goto LABEL_746;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v406 = -1073741675;
                      goto LABEL_746;
                    }
                    v315 = -2147024809;
LABEL_824:
                    if ( v636 )
                    {
                      v555 = v636;
                      v481 = GetProcessHeap();
                      HeapFree(v481, 0, v555);
                    }
                    v482 = v629;
                    if ( v629 )
                    {
                      if ( *((_DWORD *)v629 + 1) )
                      {
                        v556 = (void *)*((_DWORD *)v629 + 1);
                        v483 = GetProcessHeap();
                        HeapFree(v483, 0, v556);
                        v482[1] = 0;
                      }
                      if ( v482[3] )
                      {
                        v557 = (void *)v482[3];
                        v484 = GetProcessHeap();
                        HeapFree(v484, 0, v557);
                        v482[3] = 0;
                      }
                      if ( v482[5] )
                      {
                        v558 = (void *)v482[5];
                        v485 = GetProcessHeap();
                        HeapFree(v485, 0, v558);
                        v482[5] = 0;
                      }
                      v486 = GetProcessHeap();
                      HeapFree(v486, 0, v482);
                    }
                    if ( v633 )
                    {
                      v559 = v633;
                      v487 = GetProcessHeap();
                      HeapFree(v487, 0, v559);
                    }
                    if ( v652 )
                    {
                      v560 = v652;
                      v488 = GetProcessHeap();
                      HeapFree(v488, 0, v560);
                    }
                    v489 = v649;
                    if ( v649 )
                    {
                      if ( *((_DWORD *)v649 + 1) )
                      {
                        v561 = (void *)*((_DWORD *)v649 + 1);
                        v490 = GetProcessHeap();
                        HeapFree(v490, 0, v561);
                        v489[1] = 0;
                      }
                      if ( v489[3] )
                      {
                        v562 = (void *)v489[3];
                        v491 = GetProcessHeap();
                        HeapFree(v491, 0, v562);
                        v489[3] = 0;
                      }
                      if ( v489[5] )
                      {
                        v563 = (void *)v489[5];
                        v492 = GetProcessHeap();
                        HeapFree(v492, 0, v563);
                        v489[5] = 0;
                      }
                      v493 = GetProcessHeap();
                      HeapFree(v493, 0, v489);
                    }
                    if ( *(_DWORD *)psz )
                    {
                      v564 = *(void **)psz;
                      v494 = GetProcessHeap();
                      HeapFree(v494, 0, v564);
                    }
                    if ( v315 >= 0 )
                    {
                      v495 = (unsigned int)v606;
                      if ( v606 )
                      {
                        v496 = (int *)v608;
                        if ( v608 )
                        {
                          v641 = v608;
                          if ( (RtlUIntAdd((unsigned int)v608, 4, (int *)&v641) & 0x80000000) == 0
                            && *v496 == 4
                            && *(*v496 != 0 ? (int *)v641 : 0) >= 0
                            && v495 > 1 )
                          {
                            *(_DWORD *)psz = v496;
                            if ( (RtlUIntAdd((unsigned int)v496, 4, (int *)psz) & 0x80000000) == 0 )
                              RtlUIntAdd(*(unsigned int *)psz, *v496, (int *)psz);
                            v1 = v658;
                          }
                        }
                      }
                    }
                    goto LABEL_858;
                  }
                  v380 = (v616 + 7) & 0xFFFFFFF8;
                  if ( v380 >= v616 )
                  {
                    v615 = (v616 + 7) & 0xFFFFFFF8;
                    v315 = RtlUIntAdd(v380, 8, (int *)&v615);
                    v381 = (char *)v615;
                    if ( v315 >= 0 )
                      goto LABEL_649;
                  }
                  else
                  {
                    v315 = -1073741675;
                  }
                  v381 = v600;
LABEL_649:
                  Size_4 = v381;
                  if ( v315 >= 0 )
                  {
                    if ( v653 )
                    {
                      v648 = (unsigned int)v653;
                      LODWORD(v639) = *(_DWORD *)v653;
                      v315 = RtlUIntAdd((unsigned int)v653, 4, (int *)&v648);
                      if ( v315 >= 0 )
                      {
                        v315 = RtlUIntAdd(v648, v639, (int *)&v648);
                        if ( v315 >= 0 )
                        {
                          v386 = *(void **)v648;
                          v315 = RtlUIntAdd(v648, 4, (int *)&v648);
                          if ( v315 >= 0 )
                          {
                            v641 = v386;
                            v387 = v653;
                            v388 = 0;
                            v648 = (unsigned int)v653;
                            while ( 1 )
                            {
                              LODWORD(v639) = *(_DWORD *)v387;
                              v315 = RtlUIntAdd((unsigned int)v387, 4, (int *)&v648);
                              if ( v315 < 0 )
                                break;
                              v315 = RtlUIntAdd(v648, v639, (int *)&v648);
                              if ( v315 < 0 )
                                break;
                              v387 = (unsigned __int8 *)v648;
                              if ( (unsigned int)++v388 >= 2 )
                              {
                                v389 = *(void **)v648;
                                v315 = RtlUIntAdd(v648, 4, (int *)&v648);
                                if ( v315 < 0 )
                                  goto LABEL_655;
                                dwBytes = 4;
                                v315 = RtlUIntAdd(4u, (int)Size_4, (int *)&dwBytes);
                                if ( v315 < 0
                                  || (v315 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v315 < 0)
                                  || (v315 = RtlUIntAdd(dwBytes, (int)v641, (int *)&dwBytes), v315 < 0)
                                  || (v315 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v315 < 0)
                                  || (v390 = RtlUIntAdd(dwBytes, (int)v389, (int *)&dwBytes),
                                      v382 = dwBytes,
                                      v315 = v390,
                                      v390 < 0) )
                                {
                                  v382 = v572;
                                  if ( v315 < 0 )
                                    goto LABEL_655;
                                }
                                if ( v382 > 0x400000 )
                                {
                                  v315 = -2147418113;
                                  goto LABEL_824;
                                }
                                v644 = (_DWORD *)v382;
                                goto LABEL_656;
                              }
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v315 = -1073741811;
                    }
                  }
                  goto LABEL_655;
                }
              }
            }
          }
        }
LABEL_858:
        v497 = v653;
      }
      else
      {
LABEL_870:
        v497 = 0;
      }
      v20 = v650;
LABEL_860:
      if ( v497 )
      {
        v565 = v497;
        v498 = GetProcessHeap();
        HeapFree(v498, 0, v565);
      }
      if ( v608 )
      {
        v566 = v608;
        v499 = GetProcessHeap();
        HeapFree(v499, 0, v566);
      }
      if ( v654 )
      {
        v567 = (void *)v654;
        v500 = GetProcessHeap();
        HeapFree(v500, 0, v567);
      }
      if ( v20 )
      {
        v501 = GetProcessHeap();
        HeapFree(v501, 0, v20);
      }
      goto LABEL_868;
    }
    v626 = v7;
    qmemcpy(v7, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v508 = 8;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, *(SIZE_T *)v508);
    v651 = v10;
    if ( !v10 )
      goto LABEL_26;
    *v10 = dword_69D42D58;
    v10[1] = dword_69D42D5C;
    v625 = v10;
    v11 = __rdtsc();
    v627 = __PAIR64__(v11, HIDWORD(v11));
    v1 = RtlUIntAdd(4u, 4, (int *)&v654);
    v658 = v1;
    if ( v1 < 0 )
      goto LABEL_27;
    v635 = v654;
    v27 = v654;
    Size = (unsigned __int8 *)v654;
    v1 = RtlUIntAdd(4u, 160, (int *)&v654);
    v658 = v1;
    if ( v1 < 0 )
      goto LABEL_27;
    v28 = v654 + v27;
    if ( v654 + v27 < v27 )
      v29 = -1;
    else
      v29 = v654 + v27;
    v1 = v28 < (unsigned int)Size ? -805306219 : 0x10000000;
    v658 = v1;
    if ( v28 < v635 )
      goto LABEL_553;
    v1 = RtlUIntAdd(4u, 8, (int *)&v654);
    v658 = v1;
    if ( v1 < 0 )
      goto LABEL_27;
    v30 = v654 + v29;
    v649 = (LPVOID)(v654 + v29 < v29 ? -1 : v654 + v29);
    v1 = v30 < v29 ? -805306219 : 0x10000000;
    v658 = v1;
    if ( v30 < v29 )
      goto LABEL_553;
    v1 = RtlUIntAdd(4u, 8, (int *)&v654);
    v658 = v1;
    if ( v1 < 0 )
      goto LABEL_27;
    v31 = (char *)v649;
    v32 = (char *)v649 + v654;
    if ( (char *)v649 + v654 < v649 )
    {
      v33 = -1;
      v649 = (LPVOID)-1;
    }
    else
    {
      v33 = (unsigned int)v649 + v654;
      v649 = (char *)v649 + v654;
    }
    v1 = v32 < v31 ? -805306219 : 0x10000000;
    v658 = v1;
    if ( v32 < v31 )
      goto LABEL_553;
    if ( StringCchLengthW((STRSAFE_PCNZWCH)&v654, *(size_t *)&v508[4], v568) < 0 )
    {
      v1 = -1073741762;
      goto LABEL_26;
    }
    v1 = RtlUIntAdd(4u, 2 * v654 + 2, (int *)&Size);
    v658 = v1;
    if ( v1 < 0 )
      goto LABEL_27;
    v34 = &Size[v33];
    if ( (unsigned int)&Size[v33] < v33 )
    {
      v35 = -1;
      v633 = (LPVOID)-1;
    }
    else
    {
      v35 = (unsigned int)&Size[v33];
      v633 = v34;
    }
    v1 = v34 < v649 ? -805306219 : 0x10000000;
    v658 = v1;
    if ( v34 < v649 )
      goto LABEL_553;
    v1 = RtlUIntAdd(4u, 4, (int *)&v654);
    v658 = v1;
    if ( v1 < 0 )
      goto LABEL_27;
    v36 = v654 + v35;
    v37 = v654 + v35 < v35 ? -1 : v654 + v35;
    v1 = v36 < (unsigned int)v633 ? -805306219 : 0x10000000;
    v658 = v1;
    if ( v36 < (unsigned int)v633 )
      goto LABEL_553;
    v1 = RtlUIntAdd(4u, 4, (int *)&v654);
    v658 = v1;
    if ( v1 < 0 )
      goto LABEL_27;
    v38 = v654 + v37;
    if ( v654 + v37 < v37 )
    {
      v39 = -1;
      v647 = -1;
    }
    else
    {
      v39 = v654 + v37;
      v647 = v654 + v37;
    }
    v1 = v38 < v37 ? -805306219 : 0x10000000;
    v658 = v1;
    if ( v38 < v37 )
    {
LABEL_553:
      dwBytes_4 = (unsigned int)lpMem;
      v5 = v645;
      goto LABEL_554;
    }
    *(_DWORD *)v508 = v39;
    v40 = GetProcessHeap();
    v41 = HeapAlloc(v40, 8u, *(SIZE_T *)v508);
    dwBytes_4 = (unsigned int)v41;
    if ( !v41 )
    {
      v1 = -1073741801;
LABEL_26:
      v658 = v1;
LABEL_27:
      dwBytes_4 = (unsigned int)lpMem;
LABEL_28:
      v5 = v645;
LABEL_29:
      v8 = (LPVOID)dwBytes_4;
      goto LABEL_30;
    }
    v42 = 0;
    dwBytes = 0;
    v1 = RtlUIntAdd((unsigned int)v41, 4, (int *)&v662);
    v43 = (char *)(v39 + dwBytes_4);
    v658 = v1;
    v44 = (int *)dwBytes_4;
    v45 = 0;
    Src[0] = v43;
    if ( v1 < 0 )
    {
      Src[0] = v43;
    }
    else
    {
      if ( dwBytes_4 + 8 > (unsigned int)v43 )
        goto LABEL_92;
      v46 = (_DWORD *)v662;
      *(_DWORD *)dwBytes_4 = 4;
      *v46 = 0;
      v45 = 1;
      v42 = 1;
      dwBytes = 1;
    }
    if ( v1 < 0 )
      goto LABEL_107;
    v649 = 0;
    *(_DWORD *)psz = v44;
    if ( v45 )
    {
      while ( 1 )
      {
        v1 = RtlUIntAdd(4u, *v44, (int *)&v654);
        v658 = v1;
        if ( v1 < 0 )
        {
          v47 = v593;
        }
        else
        {
          v47 = v654;
          v593 = v654;
        }
        if ( v1 < 0 )
          break;
        v1 = RtlUIntAdd((unsigned int)v44, v47, (int *)psz);
        v658 = v1;
        if ( v1 < 0 )
          break;
        v44 = *(int **)psz;
        v649 = (char *)v649 + 1;
        if ( (unsigned int)v649 >= v42 )
          goto LABEL_104;
      }
      v8 = (LPVOID)dwBytes_4;
      goto LABEL_111;
    }
LABEL_104:
    v48 = RtlUIntAdd((unsigned int)v44, 4, (int *)&v662);
    v8 = (LPVOID)dwBytes_4;
    v1 = v48;
    v658 = v48;
    if ( v48 >= 0 )
    {
      if ( (unsigned int)(v44 + 41) <= dwBytes_4 + v647 )
      {
        v49 = (void *)v662;
        *v44 = 160;
        qmemcpy(v49, v629, 0xA0u);
        v42 = ++dwBytes;
LABEL_111:
        if ( v1 < 0 )
          goto LABEL_108;
        v649 = 0;
        v50 = (int *)dwBytes_4;
        for ( *(_DWORD *)psz = dwBytes_4; (unsigned int)v649 < v42; v649 = (char *)v649 + 1 )
        {
          v1 = RtlUIntAdd(4u, *v50, (int *)&v654);
          v658 = v1;
          if ( v1 < 0 )
          {
            v51 = v605;
          }
          else
          {
            v51 = v654;
            v605 = v654;
          }
          if ( v1 < 0 )
            goto LABEL_107;
          v1 = RtlUIntAdd((unsigned int)v50, v51, (int *)psz);
          v658 = v1;
          if ( v1 < 0 )
            goto LABEL_107;
          v50 = *(int **)psz;
        }
        v1 = RtlUIntAdd((unsigned int)v50, 4, (int *)&v662);
        v658 = v1;
        if ( v1 < 0 )
          goto LABEL_107;
        if ( v50 + 3 > Src[0] )
          goto LABEL_92;
        v52 = v651;
        v53 = v42 + 1;
        v54 = (_DWORD *)v662;
        *v50 = 8;
        dwBytes = v53;
        *v54 = *v52;
        v54[1] = v52[1];
        v649 = 0;
        v55 = (int *)dwBytes_4;
        for ( *(_DWORD *)psz = dwBytes_4; (unsigned int)v649 < v53; v649 = (char *)v649 + 1 )
        {
          v1 = RtlUIntAdd(4u, *v55, (int *)&v654);
          v658 = v1;
          if ( v1 < 0 )
          {
            v56 = v604;
          }
          else
          {
            v56 = v654;
            v604 = v654;
          }
          if ( v1 < 0 )
            goto LABEL_107;
          v1 = RtlUIntAdd((unsigned int)v55, v56, (int *)psz);
          v658 = v1;
          if ( v1 < 0 )
            goto LABEL_107;
          v55 = *(int **)psz;
        }
        v1 = RtlUIntAdd((unsigned int)v55, 4, (int *)&v662);
        v658 = v1;
        if ( v1 < 0 )
          goto LABEL_107;
        if ( v55 + 3 > Src[0] )
          goto LABEL_92;
        v57 = (_DWORD *)v662;
        v58 = v53 + 1;
        v59 = HIDWORD(v627);
        *v55 = 8;
        dwBytes = v58;
        *v57 = v59;
        v57[1] = v627;
        if ( StringCchLengthW(psz, *(size_t *)&v508[4], v569) < 0 )
        {
          v1 = -1073741762;
          goto LABEL_94;
        }
        v1 = RtlUIntAdd(*(unsigned int *)psz, 1, (int *)psz);
        v658 = v1;
        if ( v1 < 0 )
          goto LABEL_107;
        Size = (unsigned __int8 *)(2 * *(_DWORD *)psz);
        if ( 2 * *(_DWORD *)psz )
        {
          v649 = 0;
          v60 = (int *)dwBytes_4;
          for ( *(_DWORD *)psz = dwBytes_4; (unsigned int)v649 < v58; v649 = (char *)v649 + 1 )
          {
            v1 = RtlUIntAdd(4u, *v60, (int *)&v654);
            v658 = v1;
            if ( v1 < 0 )
            {
              v61 = v601;
            }
            else
            {
              v61 = v654;
              v601 = v654;
            }
            if ( v1 < 0 )
              goto LABEL_107;
            v1 = RtlUIntAdd((unsigned int)v60, v61, (int *)psz);
            v658 = v1;
            if ( v1 < 0 )
              goto LABEL_107;
            v60 = *(int **)psz;
          }
          v1 = RtlUIntAdd((unsigned int)v60, 4, (int *)&v662);
          v658 = v1;
          if ( v1 < 0 )
            goto LABEL_107;
          if ( &Size[(int)v60 + 4] <= (unsigned __int8 *)(v647 + dwBytes_4) )
          {
            *(_DWORD *)v508 = Size;
            v502 = (void *)v662;
            *v60 = (int)Size;
            memcpy(v502, L"Personalization-Enabled", *(size_t *)v508);
            dwBytes = ++v58;
LABEL_147:
            if ( v1 >= 0 )
            {
              v649 = 0;
              v62 = (int *)dwBytes_4;
              *(_DWORD *)psz = dwBytes_4;
              if ( v58 )
              {
                while ( 1 )
                {
                  v1 = RtlUIntAdd(4u, *v62, (int *)&v654);
                  v658 = v1;
                  if ( v1 < 0 )
                  {
                    v63 = v599;
                  }
                  else
                  {
                    v63 = v654;
                    v599 = v654;
                  }
                  if ( v1 < 0 )
                    break;
                  v1 = RtlUIntAdd((unsigned int)v62, v63, (int *)psz);
                  v658 = v1;
                  if ( v1 < 0 )
                    break;
                  v62 = *(int **)psz;
                  v649 = (char *)v649 + 1;
                  if ( (unsigned int)v649 >= v58 )
                    goto LABEL_155;
                }
              }
              else
              {
LABEL_155:
                v1 = RtlUIntAdd((unsigned int)v62, 4, (int *)&v662);
                v658 = v1;
                if ( v1 >= 0 )
                {
                  if ( (unsigned int)(v62 + 2) > v647 + dwBytes_4 )
                    goto LABEL_92;
                  v64 = (_DWORD *)v662;
                  *v62 = 4;
                  *v64 = 0;
                  dwBytes = ++v58;
                }
              }
              if ( v1 >= 0 )
              {
                v649 = 0;
                v65 = (int *)dwBytes_4;
                *(_DWORD *)psz = dwBytes_4;
                if ( v58 )
                {
                  while ( 1 )
                  {
                    v1 = RtlUIntAdd(4u, *v65, (int *)&v654);
                    v658 = v1;
                    if ( v1 < 0 )
                    {
                      v66 = v597;
                    }
                    else
                    {
                      v66 = v654;
                      v597 = v654;
                    }
                    if ( v1 < 0 )
                      break;
                    v1 = RtlUIntAdd((unsigned int)v65, v66, (int *)psz);
                    v658 = v1;
                    if ( v1 < 0 )
                      break;
                    v65 = *(int **)psz;
                    v649 = (char *)v649 + 1;
                    if ( (unsigned int)v649 >= v58 )
                      goto LABEL_166;
                  }
                }
                else
                {
LABEL_166:
                  v1 = RtlUIntAdd((unsigned int)v65, 4, (int *)&v662);
                  v658 = v1;
                  if ( v1 >= 0 )
                  {
                    if ( (unsigned int)(v65 + 2) > v647 + dwBytes_4 )
                      goto LABEL_92;
                    v67 = (_DWORD *)v662;
                    ++v58;
                    *v65 = 4;
                    *v67 = 4;
                    dwBytes = v58;
                  }
                }
                if ( v1 >= 0 )
                {
                  v1 = RtlUIntAdd(4u, 4, (int *)&v654);
                  v658 = v1;
                  if ( v1 < 0 )
                    goto LABEL_181;
                  v650 = (LPVOID)v654;
                  v1 = RtlUIntAdd(4u, 8, (int *)&v654);
                  v658 = v1;
                  if ( v1 < 0 )
                    goto LABEL_181;
                  v1 = RtlUIntAdd((unsigned int)v650, v654, (int *)&v650);
                  v658 = v1;
                  if ( v1 < 0 )
                    goto LABEL_181;
                  v1 = RtlUIntAdd(4u, 4, (int *)&v654);
                  v658 = v1;
                  if ( v1 < 0 )
                    goto LABEL_181;
                  v1 = RtlUIntAdd((unsigned int)v650, v654, (int *)&v650);
                  v658 = v1;
                  if ( v1 < 0 )
                    goto LABEL_181;
                  v1 = RtlUIntAdd(4u, 4, (int *)&v654);
                  v658 = v1;
                  if ( v1 < 0 )
                    goto LABEL_181;
                  v1 = RtlUIntAdd((unsigned int)v650, v654, (int *)&v650);
                  v658 = v1;
                  if ( v1 < 0 )
                    goto LABEL_181;
                  v1 = RtlUIntAdd(4u, 4, (int *)&v654);
                  v658 = v1;
                  if ( v1 < 0
                    || (v1 = RtlUIntAdd((unsigned int)v650, v654, (int *)&v650), v658 = v1, v1 < 0)
                    || (v1 = RtlUIntAdd(4u, 4, (int *)&v654), v658 = v1, v1 < 0)
                    || (v1 = RtlUIntAdd((unsigned int)v650, v654, (int *)&v650), v68 = v650, v658 = v1, v1 < 0) )
                  {
LABEL_181:
                    v68 = *(LPVOID *)v619;
                  }
                  v635 = (int)v68;
                  if ( v1 >= 0 )
                  {
                    v69 = 0;
                    v636 = 0;
                    HIDWORD(v639) = 0;
                    v640 = 0;
                    v651 = 0;
                    Size = 0;
                    v632 = 0;
                    v653 = 0;
                    v644 = 0;
                    Src[0] = 0;
                    v630 = 0;
                    v70 = __rdtsc();
                    v633 = (LPVOID)HIDWORD(v70);
                    v654 = v70;
                    v617 = 8;
                    v71 = RtlUIntAdd(8u, v647, (int *)&v617);
                    if ( v71 >= 0 )
                    {
                      v649 = (LPVOID)((v617 + 7) & 0xFFFFFFF8);
                      if ( (unsigned int)v649 >= v617 )
                      {
                        *(_DWORD *)v508 = (v617 + 7) & 0xFFFFFFF8;
                        v72 = GetProcessHeap();
                        v73 = HeapAlloc(v72, 8u, *(SIZE_T *)v508);
                        v74 = v73;
                        if ( v73 )
                        {
                          v652 = v73;
                          *v73 = v58;
                          v71 = RtlUIntAdd((unsigned int)v73, 4, (int *)&v652);
                          if ( v71 >= 0 )
                          {
                            v75 = v652;
                            *(_DWORD *)v652 = v647;
                            v71 = RtlUIntAdd((unsigned int)v75, 4, (int *)&v652);
                            if ( v71 >= 0 )
                            {
                              v76 = (char *)v649;
                              *(_DWORD *)v508 = v647;
                              v505 = (const void *)dwBytes_4;
                              *(_DWORD *)((char *)v649 + (_DWORD)v74 - 8) = v654;
                              v503 = v652;
                              *(_DWORD *)&v76[(_DWORD)v74 - 4] = v633;
                              memcpy(v503, v505, *(size_t *)v508);
                              v636 = v74;
                              v74 = 0;
                              HIDWORD(v639) = v649;
                            }
                          }
                          if ( v74 )
                          {
                            v77 = GetProcessHeap();
                            HeapFree(v77, 0, v74);
                          }
                        }
                        else
                        {
                          v71 = -1073741801;
                        }
                        v69 = HIDWORD(v639);
                      }
                      else
                      {
                        v71 = -1073741675;
                      }
                    }
                    v1 = v71 | 0x10000000;
                    v658 = v1;
                    if ( v1 < 0 )
                      goto LABEL_445;
                    *(_DWORD *)psz = 0;
                    if ( v636 )
                    {
                      if ( v69
                        && (*(_DWORD *)v508 = v69 + 8,
                            v634 = v69 + 8,
                            v79 = GetProcessHeap(),
                            v80 = (char *)HeapAlloc(v79, 0, *(SIZE_T *)v508),
                            (v637 = v80) != 0) )
                      {
                        v81 = 0;
                        for ( k = 0; k < v69; ++k )
                          v81 ^= *((_BYTE *)v636 + k);
                        v661 = -1313519016;
                        v662 = -937506025;
                        Size_4 = (char *)(v69 >> 3);
                        if ( v69 >> 3 )
                        {
                          v664[0] = (void *)HIWORD(v662);
                          v650 = (LPVOID)19032;
                          v646 = HIWORD(v661);
                          v83 = 0;
                          v647 = 51991;
                          v649 = 0;
                          v84 = (unsigned __int8 *)v636 + 2;
                          v629 = v80 + 7;
                          v85 = -1;
                          v633 = 0;
                          v654 = 2041282895;
                          v652 = (char *)v636 + 2;
                          do
                          {
                            v86 = v84[1] | ((*v84 | ((*(v84 - 1) | (*(v84 - 2) << 8)) << 8)) << 8);
                            v87 = (unsigned __int8 *)v652;
                            v88 = (*((unsigned __int8 *)v652 + 4) | ((*((unsigned __int8 *)v652 + 3) | (v84[2] << 8)) << 8)) << 8;
                            v652 = (char *)v652 + 8;
                            v89 = v87[5] | v88;
                            v90 = v89 ^ v85;
                            v658 = v83 ^ v86 ^ (v90 - (_DWORD)v650) ^ 0xC81ECB17;
                            v91 = (__ROR4__(v658, 7) + v646 * __ROR4__(v83 ^ v86 ^ (v90 - (_DWORD)v650), 15)) ^ v90;
                            v658 ^= v647 * __ROR4__(v91 - 1313519016, 9) - __ROR4__(v91, 10);
                            v92 = (__ROL4__(v658, 5) + (int)v664[0] * __ROL4__(v658 ^ v647, 4)) ^ v91;
                            v658 ^= -937506025 - (v92 ^ 0xB1B54A58);
                            v93 = (v646 * (v658 - (_DWORD)v650) - (v658 >> 6)) ^ v92;
                            v94 = ((_DWORD)v650 * (v647 ^ __ROR4__(v93, 15))) ^ v658;
                            v95 = (v647 * ((int)v664[0] + __ROR4__(~v94, 3))) ^ v93;
                            v658 = (v95 - (_DWORD)v650 + 937506025) ^ v94;
                            v96 = (v646 * (v658 ^ (unsigned int)v664[0])) ^ __ROR4__(v658, 10) ^ v95;
                            v658 ^= __ROR4__(v96, 3) ^ (v647 * __ROL4__((unsigned int)v650 ^ v96, 6));
                            v97 = ((_DWORD)v650 * (__ROR4__(v658, 15) - (unsigned int)v664[0])) ^ v96;
                            v658 ^= (v97 >> 1) ^ ((_DWORD)v650 * (v97 ^ (unsigned int)v664[0]));
                            v658 ^= (v97 >> 15) ^ ((_DWORD)v650 * __ROL4__(v97 - v647, 3));
                            v98 = (v646 * (v658 - v647) - (v658 >> 13)) ^ v97;
                            v658 ^= __ROR4__(v98, 11) ^ (v647 * __ROR4__(-1313519016 - v98, 9));
                            v99 = (v658 + 1313519016 - (unsigned int)v664[0]) ^ v98;
                            v658 ^= (_DWORD)v650 * (v99 ^ v646) - __ROR4__(v99, 7);
                            v100 = (v646 * __ROL4__(v658 ^ (unsigned int)v664[0], 4) - __ROR4__(v658, 16)) ^ v99;
                            v658 ^= __ROR4__(v100, 4) + v647 * __ROR4__(-1313519016 - v100, 10);
                            v101 = __ROR4__(v658, 9) ^ ((int)v664[0] * __ROR4__(v658 + 1313519016, 4)) ^ v100;
                            v658 ^= (_DWORD)v650 * __ROL4__(v101 ^ 0xC81ECB17, 8) - __ROL4__(v101, 2);
                            v102 = (v646 * __ROR4__(-937506025 - v658, 11) - __ROR4__(v658, 12)) ^ v101;
                            v103 = v629;
                            v658 ^= (v102 >> 8) ^ (v647 * (v646 ^ v102));
                            v104 = (unsigned int)v649 ^ v658;
                            v105 = (unsigned int)v633 ^ v658 ^ v654 ^ v102;
                            *((char *)v629 - 4) = (unsigned __int8)v649 ^ v658;
                            *v103 = v105;
                            v106 = __ROR4__(v104, 8);
                            *(v103 - 5) = v106;
                            v107 = __ROR4__(v105, 8);
                            *(v103 - 1) = v107;
                            v108 = __ROR4__(v106, 8);
                            *(v103 - 6) = v108;
                            v109 = __ROR4__(v107, 8);
                            *(v103 - 2) = v109;
                            v110 = __ROR4__(v108, 8);
                            v111 = __ROR4__(v109, 8);
                            *(v103 - 7) = v110;
                            *(v103 - 3) = v111;
                            v83 = __ROR4__(v110, 8);
                            v85 = __ROR4__(v111, 8);
                            v112 = Size_4-- == (char *)1;
                            v633 = (LPVOID)v89;
                            v84 = (unsigned __int8 *)v652;
                            v649 = (LPVOID)v86;
                            v629 = v103 + 8;
                          }
                          while ( !v112 );
                          v69 = HIDWORD(v639);
                          v80 = (char *)v637;
                        }
                        *(_QWORD *)&v80[v69] = v81;
                        *(_DWORD *)v508 = 24;
                        v113 = GetProcessHeap();
                        v114 = HeapAlloc(v113, 8u, *(SIZE_T *)v508);
                        v115 = v114;
                        v654 = (unsigned int)v114;
                        if ( v114 )
                        {
                          v116 = v634;
                          *(_DWORD *)v508 = v634;
                          *v114 = v634;
                          v117 = GetProcessHeap();
                          v118 = HeapAlloc(v117, 8u, *(SIZE_T *)v508);
                          if ( !v118 )
                            goto LABEL_211;
                          v115[1] = v118;
                          *(_DWORD *)v508 = v116;
                          memcpy(v118, v80, *(size_t *)v508);
                          v115[2] = 160;
                          LODWORD(v513) = 160;
                          v119 = GetProcessHeap();
                          v120 = HeapAlloc(v119, 8u, v513);
                          if ( !v120 )
                            goto LABEL_211;
                          v115[3] = v120;
                          qmemcpy(v120, &unk_69D42C10, 0xA0u);
                          v115 = (_DWORD *)v654;
                          *(_DWORD *)v508 = 8;
                          *(_DWORD *)(v654 + 16) = 8;
                          v121 = GetProcessHeap();
                          v122 = HeapAlloc(v121, 8u, *(SIZE_T *)v508);
                          if ( v122 )
                          {
                            v115[5] = v122;
                            v78 = 0;
                            *v122 = dword_69D42CB0;
                            *(_DWORD *)psz = v115;
                            v115 = 0;
                            v122[1] = dword_69D42CB4;
                          }
                          else
                          {
LABEL_211:
                            v78 = -1073741801;
                          }
                          if ( v115 )
                          {
                            if ( v115[1] )
                            {
                              v514 = (void *)v115[1];
                              v123 = GetProcessHeap();
                              HeapFree(v123, 0, v514);
                              v115[1] = 0;
                            }
                            if ( v115[3] )
                            {
                              v515 = (void *)v115[3];
                              v124 = GetProcessHeap();
                              HeapFree(v124, 0, v515);
                              v115[3] = 0;
                            }
                            if ( v115[5] )
                            {
                              v516 = (void *)v115[5];
                              v125 = GetProcessHeap();
                              HeapFree(v125, 0, v516);
                              v115[5] = 0;
                            }
                            v126 = GetProcessHeap();
                            HeapFree(v126, 0, v115);
                          }
                        }
                        else
                        {
                          v78 = -1073741801;
                        }
                        if ( v78 < 0 )
                        {
                          v127 = *(_DWORD **)psz;
                        }
                        else
                        {
                          v127 = 0;
                          v640 = *(LPVOID *)psz;
                        }
                        v517 = v637;
                        v128 = GetProcessHeap();
                        HeapFree(v128, 0, v517);
                        if ( v127 )
                        {
                          if ( v127[1] )
                          {
                            v518 = (void *)v127[1];
                            v129 = GetProcessHeap();
                            HeapFree(v129, 0, v518);
                            v127[1] = 0;
                          }
                          if ( v127[3] )
                          {
                            v519 = (void *)v127[3];
                            v130 = GetProcessHeap();
                            HeapFree(v130, 0, v519);
                            v127[3] = 0;
                          }
                          if ( v127[5] )
                          {
                            v520 = (void *)v127[5];
                            v131 = GetProcessHeap();
                            HeapFree(v131, 0, v520);
                            v127[5] = 0;
                          }
                          v132 = GetProcessHeap();
                          HeapFree(v132, 0, v127);
                        }
                        v58 = dwBytes;
                      }
                      else
                      {
                        v78 = -1073741823;
                      }
                    }
                    else
                    {
                      v78 = -1073741811;
                    }
                    v1 = v78 | 0x10000000;
                    v658 = v1;
                    if ( v1 < 0 )
                      goto LABEL_445;
                    v133 = v640;
                    v134 = *(_DWORD *)v640;
                    dwBytes = 4;
                    v135 = RtlUIntAdd(4u, v134, (int *)&dwBytes);
                    if ( v135 < 0
                      || (v135 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v135 < 0)
                      || (v135 = RtlUIntAdd(dwBytes, v133[2], (int *)&dwBytes), v135 < 0)
                      || (v135 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v135 < 0)
                      || (v135 = RtlUIntAdd(dwBytes, v133[4], (int *)&dwBytes), v136 = (void *)dwBytes, v135 < 0) )
                    {
                      v136 = v571;
                    }
                    v649 = v136;
                    if ( v135 >= 0 )
                    {
                      *(_DWORD *)v508 = v136;
                      v137 = GetProcessHeap();
                      v138 = HeapAlloc(v137, 8u, *(SIZE_T *)v508);
                      v139 = v138;
                      if ( v138 )
                      {
                        v658 = (unsigned int)v138;
                        *v138 = *(_DWORD *)v640;
                        v135 = RtlUIntAdd((unsigned int)v138, 4, (int *)&v658);
                        if ( v135 >= 0 )
                        {
                          v140 = (int *)v640;
                          *(_DWORD *)v508 = *(_DWORD *)v640;
                          memcpy((void *)v658, *((const void **)v640 + 1), *(size_t *)v508);
                          v135 = RtlUIntAdd(v658, *v140, (int *)&v658);
                          if ( v135 >= 0 )
                          {
                            v141 = v658;
                            *(_DWORD *)v658 = *((_DWORD *)v640 + 2);
                            v135 = RtlUIntAdd(v141, 4, (int *)&v658);
                            if ( v135 >= 0 )
                            {
                              v142 = v640;
                              *(_DWORD *)v508 = *((_DWORD *)v640 + 2);
                              memcpy((void *)v658, *((const void **)v640 + 3), *(size_t *)v508);
                              v135 = RtlUIntAdd(v658, v142[2], (int *)&v658);
                              if ( v135 >= 0 )
                              {
                                v143 = v658;
                                *(_DWORD *)v658 = *((_DWORD *)v640 + 4);
                                v135 = RtlUIntAdd(v143, 4, (int *)&v658);
                                if ( v135 >= 0 )
                                {
                                  v144 = v640;
                                  *(_DWORD *)v508 = *((_DWORD *)v640 + 4);
                                  memcpy((void *)v658, *((const void **)v640 + 5), *(size_t *)v508);
                                  v135 = RtlUIntAdd(v658, v144[4], (int *)&v658);
                                  if ( v135 >= 0 )
                                  {
                                    v651 = v139;
                                    v139 = 0;
                                    Size = (unsigned __int8 *)v649;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v139 )
                        {
                          v145 = GetProcessHeap();
                          HeapFree(v145, 0, v139);
                        }
                      }
                      else
                      {
                        v135 = -1073741801;
                      }
                    }
                    v1 = v135 | 0x10000000;
                    v658 = v1;
                    if ( v1 < 0 )
                      goto LABEL_445;
                    v649 = 0;
                    *(_DWORD *)psz = 0;
                    v614 = 8;
                    v146 = RtlUIntAdd(8u, v635, (int *)&v614);
                    v1 = v146 | 0x10000000;
                    v658 = v146 | 0x10000000;
                    if ( v146 < 0 )
                    {
LABEL_274:
                      v156 = v653;
LABEL_275:
                      if ( v1 < 0 )
                        goto LABEL_445;
                      *(_DWORD *)v508 = v156;
                      v157 = GetProcessHeap();
                      v158 = HeapAlloc(v157, 8u, *(SIZE_T *)v508);
                      if ( v158 )
                      {
                        v159 = v158;
                        v632 = v158;
                        v1 = 0x10000000;
                      }
                      else
                      {
                        v159 = v632;
                        v1 = -805306345;
                      }
                      v658 = v1;
                      if ( v1 < 0 )
                        goto LABEL_445;
                      if ( !v651 || !v159 )
                      {
                        v1 = -2147024809;
LABEL_444:
                        v658 = v1;
                        goto LABEL_445;
                      }
                      v588 = 0;
                      v586[0] = (unsigned int)v651;
                      v586[2] = (unsigned int)Size;
                      v586[1] = (unsigned int)v159;
                      v587 = v156;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule) )
                      {
                        NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation");
                        if ( NtQuerySystemInformation )
                        {
                          v164 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                                   NtQuerySystemInformation,
                                   134,
                                   v586,
                                   20,
                                   0);
                          v1 = v164 | 0x10000000;
                          v658 = v164 | 0x10000000;
                          if ( v164 < 0 )
                          {
                            v156 = v653;
                          }
                          else
                          {
                            v156 = v587;
                            v653 = v587;
                          }
                          goto LABEL_306;
                        }
                        v163 = GetLastError();
                        v1 = v163;
                        v658 = v163;
                        v161 = v163 < 0;
                        if ( v163 > 0 )
                        {
                          v1 = (unsigned __int16)v163 | 0x80070000;
                          v658 = v1;
                          v161 = 1;
                        }
                        v156 = v653;
                      }
                      else
                      {
                        v160 = GetLastError();
                        v1 = v160;
                        v658 = v160;
                        v161 = v160 < 0;
                        if ( v160 > 0 )
                        {
                          v1 = (unsigned __int16)v160 | 0x80070000;
                          v658 = v1;
                          v161 = 1;
                        }
                      }
                      if ( !v161 )
                      {
                        v1 = -2147467259;
                        v658 = -2147467259;
                      }
LABEL_306:
                      if ( v1 == -805306333 )
                      {
                        v1 = -2147024774;
                        goto LABEL_444;
                      }
                      if ( v1 < 0 )
                      {
LABEL_445:
                        v192 = v644;
LABEL_446:
                        if ( v636 )
                        {
                          v527 = v636;
                          v254 = GetProcessHeap();
                          HeapFree(v254, 0, v527);
                        }
                        v255 = v640;
                        if ( v640 )
                        {
                          if ( *((_DWORD *)v640 + 1) )
                          {
                            v528 = (void *)*((_DWORD *)v640 + 1);
                            v256 = GetProcessHeap();
                            HeapFree(v256, 0, v528);
                            v255[1] = 0;
                          }
                          if ( v255[3] )
                          {
                            v529 = (void *)v255[3];
                            v257 = GetProcessHeap();
                            HeapFree(v257, 0, v529);
                            v255[3] = 0;
                          }
                          if ( v255[5] )
                          {
                            v530 = (void *)v255[5];
                            v258 = GetProcessHeap();
                            HeapFree(v258, 0, v530);
                            v255[5] = 0;
                          }
                          v259 = GetProcessHeap();
                          HeapFree(v259, 0, v255);
                        }
                        if ( v651 )
                        {
                          v531 = v651;
                          v260 = GetProcessHeap();
                          HeapFree(v260, 0, v531);
                        }
                        if ( v632 )
                        {
                          v532 = v632;
                          v261 = GetProcessHeap();
                          HeapFree(v261, 0, v532);
                        }
                        if ( v192 )
                        {
                          if ( v192[1] )
                          {
                            v533 = (void *)v192[1];
                            v262 = GetProcessHeap();
                            HeapFree(v262, 0, v533);
                            v192[1] = 0;
                          }
                          if ( v192[3] )
                          {
                            v534 = (void *)v192[3];
                            v263 = GetProcessHeap();
                            HeapFree(v263, 0, v534);
                            v192[3] = 0;
                          }
                          if ( v192[5] )
                          {
                            v535 = (void *)v192[5];
                            v264 = GetProcessHeap();
                            HeapFree(v264, 0, v535);
                            v192[5] = 0;
                          }
                          v265 = GetProcessHeap();
                          HeapFree(v265, 0, v192);
                        }
                        if ( Src[0] )
                        {
                          v536 = Src[0];
                          v266 = GetProcessHeap();
                          HeapFree(v266, 0, v536);
                        }
                        if ( v1 < 0 )
                          goto LABEL_28;
                        if ( !v620 )
                          goto LABEL_475;
                        if ( v622 )
                        {
                          v267 = *(_DWORD *)v622;
                          Size = (unsigned __int8 *)v622;
                          v1 = RtlUIntAdd((unsigned int)v622, 4, (int *)&Size);
                          v658 = v1;
                          if ( v1 < 0 )
                          {
                            v267 = v585;
                            v268 = v584;
                          }
                          else
                          {
                            v268 = v267 != 0 ? (int *)Size : 0;
                          }
                          if ( v1 >= 0 )
                          {
                            if ( v267 != 4 )
                              goto LABEL_92;
                            v269 = *v268;
                            v648 = v269;
LABEL_478:
                            if ( v1 < 0 )
                              goto LABEL_28;
                            if ( v269 == -805306333 )
                            {
                              v269 = -2147024774;
                              v648 = -2147024774;
                            }
                            if ( v269 != -2147024774 )
                            {
                              v1 = v269;
                              v658 = v269;
                              if ( v269 < 0 )
                                goto LABEL_28;
                            }
                            if ( v620 != 6 )
                              goto LABEL_475;
                            if ( v622 )
                            {
                              v664[0] = v622;
                              v270 = *(_DWORD *)v622;
                              v1 = RtlUIntAdd((unsigned int)v622, 4, (int *)v664);
                              v658 = v1;
                              if ( v1 < 0
                                || (v1 = RtlUIntAdd((unsigned int)v664[0], v270, (int *)v664), v658 = v1, v1 < 0)
                                || (v271 = *(_DWORD *)v664[0],
                                    v1 = RtlUIntAdd((unsigned int)v664[0], 4, (int *)v664),
                                    v658 = v1,
                                    v1 < 0) )
                              {
                                v271 = v583;
                                v272 = v582;
                              }
                              else
                              {
                                v272 = v271 != 0 ? (LPVOID *)v664[0] : 0;
                              }
                              if ( v1 < 0 )
                              {
                                Size_4 = v595;
                                v651 = v594;
                              }
                              else
                              {
                                if ( v271 != 8 )
                                  goto LABEL_92;
                                v651 = *v272;
                                Size_4 = (char *)v272[1];
                              }
                            }
                            else
                            {
                              v1 = -1073741811;
                              v658 = -1073741811;
                              Size_4 = v595;
                              v651 = v594;
                            }
                            if ( v1 < 0 )
                              goto LABEL_28;
                            if ( v622 )
                            {
                              v277 = (int *)v622;
                              v278 = 0;
                              v664[0] = v622;
                              while ( 1 )
                              {
                                v279 = *v277;
                                v1 = RtlUIntAdd((unsigned int)v277, 4, (int *)v664);
                                v658 = v1;
                                if ( v1 < 0 )
                                  break;
                                v1 = RtlUIntAdd((unsigned int)v664[0], v279, (int *)v664);
                                v658 = v1;
                                if ( v1 < 0 )
                                  break;
                                v277 = (int *)v664[0];
                                if ( (unsigned int)++v278 >= 2 )
                                {
                                  v280 = *(_DWORD *)v664[0];
                                  v1 = RtlUIntAdd((unsigned int)v664[0], 4, (int *)v664);
                                  v658 = v1;
                                  if ( v1 >= 0 )
                                  {
                                    v281 = v280 != 0 ? (void **)v664[0] : 0;
                                    goto LABEL_517;
                                  }
                                  break;
                                }
                              }
                              v280 = v581;
                              v281 = v580;
LABEL_517:
                              if ( v1 >= 0 )
                              {
                                if ( v280 != 4 )
                                  goto LABEL_92;
                                v273 = *v281;
                                goto LABEL_503;
                              }
                            }
                            else
                            {
                              v1 = -1073741811;
                              v658 = -1073741811;
                            }
                            v273 = v602;
LABEL_503:
                            v636 = v273;
                            if ( v1 < 0 )
                              goto LABEL_28;
                            if ( !v622 )
                            {
                              v1 = -1073741811;
                              goto LABEL_94;
                            }
                            v274 = (int *)v622;
                            v275 = 0;
                            v664[0] = v622;
                            while ( 1 )
                            {
                              v276 = *v274;
                              v1 = RtlUIntAdd((unsigned int)v274, 4, (int *)v664);
                              v658 = v1;
                              if ( v1 < 0 )
                                break;
                              v1 = RtlUIntAdd((unsigned int)v664[0], v276, (int *)v664);
                              v658 = v1;
                              if ( v1 < 0 )
                                break;
                              v274 = (int *)v664[0];
                              if ( (unsigned int)++v275 >= 3 )
                              {
                                v282 = *(_DWORD *)v664[0];
                                v635 = *(_DWORD *)v664[0];
                                v1 = RtlUIntAdd((unsigned int)v664[0], 4, (int *)v664);
                                v658 = v1;
                                if ( v1 >= 0 )
                                {
                                  v283 = v282 != 0 ? v664[0] : 0;
                                  goto LABEL_523;
                                }
                                break;
                              }
                            }
                            v283 = v578;
                            v635 = v579;
LABEL_523:
                            if ( v1 < 0 )
                              goto LABEL_28;
                            v284 = (int *)v622;
                            v285 = 0;
                            v664[0] = v622;
                            while ( 1 )
                            {
                              v662 = *v284;
                              v1 = RtlUIntAdd((unsigned int)v284, 4, (int *)v664);
                              v658 = v1;
                              if ( v1 < 0 )
                                break;
                              v1 = RtlUIntAdd((unsigned int)v664[0], v662, (int *)v664);
                              v658 = v1;
                              if ( v1 < 0 )
                                break;
                              v284 = (int *)v664[0];
                              if ( (unsigned int)++v285 >= 4 )
                              {
                                v286 = *(_DWORD *)v664[0];
                                v1 = RtlUIntAdd((unsigned int)v664[0], 4, (int *)v664);
                                v658 = v1;
                                if ( v1 >= 0 )
                                {
                                  v287 = v286 != 0 ? (void **)v664[0] : 0;
                                  goto LABEL_531;
                                }
                                break;
                              }
                            }
                            v286 = v577;
                            v287 = v576;
LABEL_531:
                            if ( v1 < 0 )
                            {
                              v288 = v570;
                              goto LABEL_535;
                            }
                            if ( v286 == 4 )
                            {
                              v288 = (unsigned __int8 *)*v287;
LABEL_535:
                              Size = v288;
                              if ( v1 < 0 )
                                goto LABEL_28;
                              v289 = (int *)v622;
                              v290 = 0;
                              v664[0] = v622;
                              while ( 1 )
                              {
                                v662 = *v289;
                                v1 = RtlUIntAdd((unsigned int)v289, 4, (int *)v664);
                                v658 = v1;
                                if ( v1 < 0 )
                                  break;
                                v1 = RtlUIntAdd((unsigned int)v664[0], v662, (int *)v664);
                                v658 = v1;
                                if ( v1 < 0 )
                                  break;
                                v289 = (int *)v664[0];
                                if ( (unsigned int)++v290 >= 5 )
                                {
                                  v291 = *(_DWORD *)v664[0];
                                  v1 = RtlUIntAdd((unsigned int)v664[0], 4, (int *)v664);
                                  v658 = v1;
                                  if ( v1 >= 0 )
                                  {
                                    v292 = v291 != 0 ? (void **)v664[0] : 0;
                                    goto LABEL_543;
                                  }
                                  break;
                                }
                              }
                              v291 = v575;
                              v292 = v574;
LABEL_543:
                              if ( v1 < 0 )
                              {
                                v293 = (void *)v639;
LABEL_547:
                                if ( v1 < 0 )
                                  goto LABEL_28;
                                if ( v627 == __PAIR64__((unsigned int)v651, (unsigned int)Size_4) )
                                {
                                  v641 = v293;
                                  if ( (unsigned int)Size > 4 || (unsigned int)v635 > 4 )
                                  {
                                    v1 = -2147024774;
                                    v658 = -2147024774;
                                    v624 = v636;
                                    goto LABEL_28;
                                  }
                                  *(_DWORD *)v508 = v635;
                                  v506 = v283;
                                  v5 = v645;
                                  memcpy(v645, v506, *(size_t *)v508);
                                  v624 = v636;
LABEL_554:
                                  if ( v1 >= 0 )
                                  {
                                    v8 = (LPVOID)dwBytes_4;
                                    if ( v648 )
                                    {
                                      v1 = v648;
                                      v658 = v648;
                                    }
                                    goto LABEL_30;
                                  }
                                  goto LABEL_29;
                                }
LABEL_475:
                                v1 = -1073425151;
                                goto LABEL_94;
                              }
                              if ( v291 == 4 )
                              {
                                v293 = *v292;
                                goto LABEL_547;
                              }
                            }
LABEL_92:
                            v1 = -1073741789;
LABEL_94:
                            v658 = v1;
                            goto LABEL_28;
                          }
                        }
                        else
                        {
                          v1 = -1073741811;
                          v658 = -1073741811;
                        }
                        v269 = v648;
                        goto LABEL_478;
                      }
                      v165 = 0;
                      if ( (unsigned int)v156 < 4 )
                        goto LABEL_329;
                      v166 = *(_DWORD *)v632;
                      v167 = (char *)v632 + 4;
                      if ( (char *)v632 + 4 >= v632 )
                      {
                        if ( (unsigned int)(v156 - 4) < v166 )
                          goto LABEL_329;
                        v168 = (unsigned int *)&v167[v166];
                        if ( &v167[v166] >= v167 && v166 < 0xFFFFFFFC )
                        {
                          if ( (unsigned int)&v653[-v166 - 4] < 4 )
                            goto LABEL_329;
                          v169 = *v168;
                          v654 = *v168;
                          HIDWORD(v639) = v168 + 1;
                          if ( v168 + 1 >= v168 )
                          {
                            v170 = v166 + 8;
                            if ( v166 + 8 >= v166 + 4 )
                            {
                              if ( (unsigned int)&v653[-v170] < v169 )
                                goto LABEL_329;
                              if ( v169 + HIDWORD(v639) >= HIDWORD(v639) && v169 + v170 >= v170 )
                              {
                                if ( (unsigned int)&v653[-v169 - v170] < 4 )
                                  goto LABEL_329;
                                Size = *(unsigned __int8 **)(v169 + HIDWORD(v639));
                                v635 = v169 + HIDWORD(v639) + 4;
                                if ( v635 >= v169 + HIDWORD(v639) )
                                {
                                  v171 = v169 + v170;
                                  v172 = v169 + v170 + 4;
                                  if ( v172 >= v171 )
                                  {
                                    if ( &v653[-v172] < Size )
                                      goto LABEL_329;
                                    v634 = (unsigned int)&Size[v172];
                                    if ( (unsigned int)&Size[v172] >= v172 )
                                    {
                                      if ( v653 == (unsigned __int8 *)v634 && &Size[v169 + 12 + v166] == v653 )
                                      {
                                        *(_DWORD *)v508 = 24;
                                        v173 = GetProcessHeap();
                                        v174 = HeapAlloc(v173, 8u, *(SIZE_T *)v508);
                                        if ( !v174 )
                                        {
                                          v175 = -1073741801;
LABEL_352:
                                          if ( v175 >= 0 )
                                          {
                                            v644 = v165;
                                            v165 = 0;
                                          }
                                          if ( v165 )
                                          {
                                            if ( v165[1] )
                                            {
                                              v524 = (void *)v165[1];
                                              v188 = GetProcessHeap();
                                              HeapFree(v188, 0, v524);
                                              v165[1] = 0;
                                            }
                                            if ( v165[3] )
                                            {
                                              v525 = (void *)v165[3];
                                              v189 = GetProcessHeap();
                                              HeapFree(v189, 0, v525);
                                              v165[3] = 0;
                                            }
                                            if ( v165[5] )
                                            {
                                              v526 = (void *)v165[5];
                                              v190 = GetProcessHeap();
                                              HeapFree(v190, 0, v526);
                                              v165[5] = 0;
                                            }
                                            v191 = GetProcessHeap();
                                            HeapFree(v191, 0, v165);
                                          }
LABEL_363:
                                          v192 = v644;
                                          v1 = v175 | 0x10000000;
                                          v658 = v1;
                                          if ( v1 < 0 )
                                            goto LABEL_446;
                                          v193 = 0;
                                          v633 = 0;
                                          v662 = 0;
                                          if ( !v644 || (v194 = (void *)v644[1], (v629 = v194) == 0) )
                                          {
                                            v1 = -805306355;
                                            v658 = -805306355;
                                            goto LABEL_446;
                                          }
                                          v195 = *v644;
                                          if ( !*v644 )
                                          {
                                            v1 = -805306355;
                                            goto LABEL_444;
                                          }
                                          v660 = 0;
                                          v196 = v195 - 8;
                                          *(_DWORD *)v508 = v196;
                                          Size_4 = (char *)v196;
                                          v197 = GetProcessHeap();
                                          v198 = (unsigned __int8 *)HeapAlloc(v197, 0, *(SIZE_T *)v508);
                                          v649 = v198;
                                          if ( !v198 )
                                            goto LABEL_403;
                                          v637 = v194;
                                          v663 = -1419157410;
                                          v199 = 0;
                                          v653 = v198;
                                          v664[0] = (void *)133239679;
                                          v200 = 0;
                                          v652 = 0;
                                          v201 = v196 & 7;
                                          if ( (v196 & 7) != 0 )
                                          {
                                            v650 = 0;
                                            v202 = 0;
                                            Size = 0;
                                            v203 = (unsigned __int8 *)v637;
                                            v204 = 56;
                                            do
                                            {
                                              v205 = *v203++;
                                              if ( v202 >= 4 )
                                                v650 = (LPVOID)((v205 << v204) | (unsigned int)v650);
                                              else
                                                v652 = (void *)((v205 << (v204 - 32)) | (unsigned int)v652);
                                              v204 -= 8;
                                              v202 = (int)(Size + 1);
                                              Size = (unsigned __int8 *)v202;
                                            }
                                            while ( v202 < v201 );
                                            v637 = v203;
                                            v196 = (unsigned int)Size_4;
                                            v206 = 0;
                                            v207 = (unsigned int)v652 ^ 0x92F65A5;
                                            v208 = (unsigned int)v650 ^ 0x699A899C;
                                            v654 = (unsigned int)v652 ^ 0x92F65A5;
                                            v658 = (unsigned int)v650 ^ 0x699A899C;
                                            *(_DWORD *)psz = (unsigned int)v652 ^ 0x92F65A5;
                                            HIDWORD(v639) = (unsigned int)v650 ^ 0x699A899C;
                                            if ( v201 )
                                            {
                                              v209 = v653;
                                              do
                                              {
                                                v634 = (unsigned int)(v209 + 1);
                                                if ( v206 >= 4 )
                                                {
                                                  HIDWORD(v639) = __ROL4__(HIDWORD(v639), 8);
                                                  v210 = BYTE4(v639);
                                                }
                                                else
                                                {
                                                  *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                                                  v210 = psz[0];
                                                }
                                                *v209 = v210;
                                                ++v206;
                                                v209 = (unsigned __int8 *)v634;
                                              }
                                              while ( v206 < v201 );
                                              v208 = v658;
                                              v196 = (unsigned int)Size_4;
                                              v653 = (unsigned __int8 *)v634;
                                              v207 = v654;
                                            }
                                            if ( (unsigned int)v201 <= 4 )
                                            {
                                              v658 = 0;
                                              if ( (unsigned int)v201 < 4 )
                                                v207 = v207 >> (8 * (4 - v201)) << (8 * (4 - v201));
LABEL_389:
                                              v635 = v196 >> 3;
                                              if ( v196 >> 3 )
                                              {
                                                v646 = HIWORD(v664[0]);
                                                dwBytes = 4991;
                                                v211 = v658;
                                                v664[0] = (void *)24670;
                                                v647 = HIWORD(v663);
                                                v212 = (unsigned __int8 *)v637 + 2;
                                                v634 = -1399295199;
                                                Size = v653 + 7;
                                                v653 = (unsigned __int8 *)v637 + 2;
                                                do
                                                {
                                                  v213 = v212[1] | ((*v212 | ((*(v212 - 1) | (*(v212 - 2) << 8)) << 8)) << 8);
                                                  v214 = v213 ^ v207;
                                                  v215 = v653;
                                                  v216 = (v653[4] | ((v653[3] | (v212[2] << 8)) << 8)) << 8;
                                                  v653 += 8;
                                                  v217 = v215[5] | v216;
                                                  v658 = v214 ^ v217 ^ v211 ^ 0xAB69605E ^ 0x7F1137F;
                                                  v218 = (__ROL4__(v658, 10) + dwBytes * __ROL4__(v658 + 1419157410, 5)) ^ v214;
                                                  v658 ^= v647 * __ROR4__(v218 + 133239679, 9) - __ROL4__(v218, 2);
                                                  v219 = ((int)v664[0] * (v658 - dwBytes) - (v658 >> 13)) ^ v218;
                                                  v220 = (v646 * __ROL4__(v647 ^ v219, 6) - __ROL4__(v219, 2)) ^ v658;
                                                  v221 = (133239679 - (v220 ^ 0xAB69605E)) ^ v219;
                                                  v658 = (v647 * (v221 ^ dwBytes)) ^ __ROR4__(v221, 6) ^ v220;
                                                  v222 = (__ROL4__(v658, 2)
                                                        + (int)v664[0] * __ROR4__(v658 + 133239679, 15)) ^ v221;
                                                  v658 ^= v646 * __ROR4__(v222 + 1419157410, 14) - __ROL4__(v222, 8);
                                                  v223 = __ROR4__(v658, 10) ^ (dwBytes * __ROR4__(v658 ^ 0xAB69605E, 12)) ^ v222;
                                                  v658 ^= (v223 >> 10) ^ (v647 * (v646 ^ v223));
                                                  v224 = (v646 * ((int)v664[0] + __ROR4__(~v658, 5))) ^ v223;
                                                  v658 ^= (v224 - v646) ^ 0xAB69605E;
                                                  v225 = ((v658 >> 2) + dwBytes * __ROL4__(v646 ^ v658, 2)) ^ v224;
                                                  v658 ^= __ROL4__(v225, 7) + v647 * __ROR4__(v225 - 133239679, 6);
                                                  v226 = ((int)v664[0] * (v658 ^ dwBytes) + __ROR4__(v658, 9)) ^ v225;
                                                  v658 ^= __ROL4__(v226, 7) + v646 * __ROL4__(v647 ^ v226, 5);
                                                  v227 = v658 ^ v634 ^ v226;
                                                  v658 ^= dwBytes * (__ROR4__(v227, 3) - v647);
                                                  v228 = ((int)v664[0] * __ROR4__(v658 - 133239679, 1)
                                                        - __ROR4__(v658, 6)) ^ v227;
                                                  v658 ^= __ROL4__(v228, 14) + v646 * __ROL4__(v228 - 1419157410, 3);
                                                  v229 = (dwBytes * __ROL4__(v658 - 1419157410, 15) - __ROR4__(v658, 14)) ^ v228;
                                                  v658 ^= (v229 >> 3) ^ (v647 * (v229 ^ (unsigned int)v664[0]));
                                                  v230 = Size;
                                                  v231 = (unsigned int)v652 ^ __ROL4__(v658, 2) ^ ((int)v664[0]
                                                                                                 * __ROL4__(
                                                                                                     v658 ^ 0x7F1137F,
                                                                                                     4)) ^ v229;
                                                  v652 = (void *)v213;
                                                  v232 = (unsigned int)v650 ^ v658;
                                                  *(Size - 4) = v231;
                                                  *v230 = v232;
                                                  v233 = __ROR4__(v231, 8);
                                                  *(v230 - 5) = v233;
                                                  v234 = __ROR4__(v232, 8);
                                                  *(v230 - 1) = v234;
                                                  v235 = __ROR4__(v233, 8);
                                                  *(v230 - 6) = v235;
                                                  v236 = __ROR4__(v234, 8);
                                                  *(v230 - 2) = v236;
                                                  v237 = __ROR4__(v235, 8);
                                                  v238 = __ROR4__(v236, 8);
                                                  *(v230 - 7) = v237;
                                                  *(v230 - 3) = v238;
                                                  v207 = __ROR4__(v237, 8);
                                                  v211 = __ROR4__(v238, 8);
                                                  v112 = v635-- == 1;
                                                  v650 = (LPVOID)v217;
                                                  v212 = v653;
                                                  Size = v230 + 8;
                                                }
                                                while ( !v112 );
                                                v196 = (unsigned int)Size_4;
                                              }
                                              v239 = v649;
                                              for ( m = 0; m < v196; ++m )
                                                v200 ^= *((_BYTE *)v649 + m);
                                              if ( v200 != *(_DWORD *)((char *)v629 + v196)
                                                || *(_DWORD *)((char *)v629 + v196 + 4) )
                                              {
                                                v193 = (void *)v662;
                                                v241 = -1073425151;
                                              }
                                              else
                                              {
                                                v193 = v649;
                                                v633 = (LPVOID)v196;
                                                v241 = v660;
                                                v239 = 0;
                                              }
                                              if ( v239 )
                                              {
                                                v242 = GetProcessHeap();
                                                HeapFree(v242, 0, v239);
                                              }
                                              if ( v241 >= 0 )
                                              {
                                                v243 = v633;
                                                v1 = 0x10000000;
                                                Src[0] = v193;
                                                v193 = 0;
                                                v630 = v633;
LABEL_404:
                                                v658 = v1;
                                                if ( v193 )
                                                {
                                                  v244 = GetProcessHeap();
                                                  HeapFree(v244, 0, v193);
                                                }
                                                if ( v1 < 0 )
                                                  goto LABEL_445;
                                                v652 = 0;
                                                v245 = (char *)Src[0];
                                                v664[0] = Src[0];
                                                if ( (unsigned int)v243 < 4 )
                                                  goto LABEL_442;
                                                v654 = *(_DWORD *)Src[0];
                                                v246 = RtlUIntAdd((unsigned int)Src[0], 4, (int *)v664);
                                                if ( v246 < 0 )
                                                  goto LABEL_443;
                                                v246 = RtlUIntAdd(0, 4, (int *)&v652);
                                                if ( v246 < 0 )
                                                  goto LABEL_443;
                                                if ( (unsigned int)(v243 - (_BYTE *)v652) < 4 )
                                                  goto LABEL_442;
                                                v247 = *(_DWORD *)v664[0];
                                                v246 = RtlUIntAdd((unsigned int)v664[0], 4, (int *)v664);
                                                if ( v246 < 0 )
                                                  goto LABEL_443;
                                                v246 = RtlUIntAdd((unsigned int)v652, 4, (int *)&v652);
                                                if ( v246 < 0 )
                                                  goto LABEL_443;
                                                if ( (_BYTE *)v630 - (_BYTE *)v652 < v247 )
                                                  goto LABEL_442;
                                                v246 = RtlUIntAdd((unsigned int)v652, v247, (int *)&v652);
                                                if ( v246 < 0 )
                                                {
LABEL_443:
                                                  v1 = v246 | 0x10000000;
                                                  goto LABEL_444;
                                                }
                                                v248 = &v245[(_DWORD)v630];
                                                v249 = (int *)v664[0];
                                                if ( v248 < (char *)v664[0] + v247
                                                  || (unsigned int)Src[0] + (char *)v630 - v247 - (char *)v664[0] >= 8 )
                                                {
LABEL_442:
                                                  v246 = -1073741762;
                                                  goto LABEL_443;
                                                }
                                                v250 = 0;
                                                v246 = 0;
                                                *(_DWORD *)psz = 0;
                                                v637 = 0;
                                                if ( v664[0] )
                                                {
                                                  v246 = RtlUIntAdd((unsigned int)v664[0], v247, (int *)&Size_4);
                                                  if ( v246 >= 0 )
                                                  {
                                                    v251 = (int *)Size_4;
                                                    while ( v249 < v251 )
                                                    {
                                                      v246 = RtlUIntAdd((unsigned int)v249, 4, (int *)&v662);
                                                      if ( v246 < 0 )
                                                        goto LABEL_443;
                                                      if ( v662 > (unsigned int)Size_4 )
                                                        goto LABEL_435;
                                                      v246 = RtlUIntAdd(4u, *v249, (int *)&v660);
                                                      if ( v246 < 0 )
                                                      {
                                                        v252 = v603;
                                                      }
                                                      else
                                                      {
                                                        v252 = v660;
                                                        v603 = v660;
                                                      }
                                                      if ( v246 < 0 )
                                                        goto LABEL_443;
                                                      v246 = RtlUIntAdd((unsigned int)v249, v252, (int *)&v634);
                                                      if ( v246 < 0 )
                                                        goto LABEL_443;
                                                      v249 = (int *)v634;
                                                      v251 = (int *)Size_4;
                                                      if ( v634 > (unsigned int)Size_4 )
                                                        goto LABEL_435;
                                                      ++*(_DWORD *)psz;
                                                    }
                                                    if ( v249 == v251 )
                                                    {
                                                      v249 = (int *)v664[0];
                                                      v250 = v637;
                                                      goto LABEL_432;
                                                    }
LABEL_435:
                                                    v246 = -1073741811;
                                                  }
                                                  goto LABEL_443;
                                                }
LABEL_432:
                                                if ( v247 )
                                                {
                                                  *(_DWORD *)v508 = v247;
                                                  v253 = GetProcessHeap();
                                                  v250 = HeapAlloc(v253, 8u, *(SIZE_T *)v508);
                                                  v637 = v250;
                                                  if ( !v250 )
                                                  {
                                                    v246 = -1073741801;
                                                    goto LABEL_440;
                                                  }
                                                  v246 = 0;
                                                }
                                                if ( v249 )
                                                {
                                                  *(_DWORD *)v508 = v247;
                                                  memcpy(v250, v249, *(size_t *)v508);
                                                  v250 = v637;
                                                }
                                                v622 = v250;
                                                v620 = *(_DWORD *)psz;
LABEL_440:
                                                if ( v246 < 0 || v654 == v620 )
                                                  goto LABEL_443;
                                                goto LABEL_442;
                                              }
LABEL_403:
                                              v243 = v630;
                                              v1 = -805306367;
                                              goto LABEL_404;
                                            }
                                            v199 = v208 >> (8 * (8 - v201)) << (8 * (8 - v201));
                                          }
                                          else
                                          {
                                            v650 = (LPVOID)-1;
                                            v207 = 0;
                                          }
                                          v658 = v199;
                                          goto LABEL_389;
                                        }
                                        if ( v632 == (LPVOID)-4 )
                                        {
                                          *v174 = 0;
                                          v174[1] = 0;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v508 = v166;
                                          *v174 = v166;
                                          v176 = GetProcessHeap();
                                          v177 = HeapAlloc(v176, 8u, *(SIZE_T *)v508);
                                          if ( !v177 )
                                            goto LABEL_333;
                                          v174[1] = v177;
                                          *(_DWORD *)v508 = v166;
                                          memcpy(v177, (char *)v632 + 4, *(size_t *)v508);
                                        }
                                        if ( HIDWORD(v639) )
                                        {
                                          v178 = v654;
                                          *(_DWORD *)v508 = v654;
                                          v174[2] = v654;
                                          v179 = GetProcessHeap();
                                          v180 = HeapAlloc(v179, 8u, *(SIZE_T *)v508);
                                          if ( !v180 )
                                            goto LABEL_333;
                                          v174[3] = v180;
                                          *(_DWORD *)v508 = v178;
                                          memcpy(v180, (const void *)HIDWORD(v639), *(size_t *)v508);
                                        }
                                        else
                                        {
                                          v174[2] = 0;
                                          v174[3] = 0;
                                        }
                                        if ( !v635 )
                                        {
                                          v174[4] = 0;
                                          v174[5] = 0;
                                          goto LABEL_343;
                                        }
                                        v181 = Size;
                                        *(_DWORD *)v508 = Size;
                                        v174[4] = Size;
                                        v182 = GetProcessHeap();
                                        v183 = HeapAlloc(v182, 8u, *(SIZE_T *)v508);
                                        if ( v183 )
                                        {
                                          v174[5] = v183;
                                          *(_DWORD *)v508 = v181;
                                          memcpy(v183, (const void *)v635, *(size_t *)v508);
LABEL_343:
                                          v165 = v174;
                                          v174 = 0;
                                          v175 = 0;
LABEL_344:
                                          if ( v174 )
                                          {
                                            if ( v174[1] )
                                            {
                                              v521 = (void *)v174[1];
                                              v184 = GetProcessHeap();
                                              HeapFree(v184, 0, v521);
                                              v174[1] = 0;
                                            }
                                            if ( v174[3] )
                                            {
                                              v522 = (void *)v174[3];
                                              v185 = GetProcessHeap();
                                              HeapFree(v185, 0, v522);
                                              v174[3] = 0;
                                            }
                                            if ( v174[5] )
                                            {
                                              v523 = (void *)v174[5];
                                              v186 = GetProcessHeap();
                                              HeapFree(v186, 0, v523);
                                              v174[5] = 0;
                                            }
                                            v187 = GetProcessHeap();
                                            HeapFree(v187, 0, v174);
                                          }
                                          goto LABEL_352;
                                        }
LABEL_333:
                                        v175 = -1073741801;
                                        goto LABEL_344;
                                      }
LABEL_329:
                                      v175 = -1073741762;
                                      goto LABEL_363;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v175 = -1073741675;
                      goto LABEL_363;
                    }
                    v147 = (v614 + 7) & 0xFFFFFFF8;
                    if ( v147 >= v614 )
                    {
                      v613 = (v614 + 7) & 0xFFFFFFF8;
                      v1 = RtlUIntAdd(v147, 8, (int *)&v613);
                      v148 = (HMODULE)v613;
                      v658 = v1;
                      if ( v1 >= 0 )
                        goto LABEL_258;
                    }
                    else
                    {
                      v1 = -1073741675;
                      v658 = -1073741675;
                    }
                    v148 = phModule[1];
LABEL_258:
                    HIDWORD(v639) = v148;
                    if ( v1 >= 0 )
                    {
                      if ( dwBytes_4 && v58 > 1 )
                      {
                        v149 = (int *)dwBytes_4;
                        v150 = 0;
                        v652 = (void *)dwBytes_4;
                        while ( 1 )
                        {
                          v634 = *v149;
                          v1 = RtlUIntAdd((unsigned int)v149, 4, (int *)&v652);
                          v658 = v1;
                          if ( v1 < 0 )
                            break;
                          v1 = RtlUIntAdd((unsigned int)v652, v634, (int *)&v652);
                          v658 = v1;
                          if ( v1 < 0 )
                            break;
                          v149 = (int *)v652;
                          if ( ++v150 )
                          {
                            v151 = *(void **)v652;
                            v1 = RtlUIntAdd((unsigned int)v652, 4, (int *)&v652);
                            v658 = v1;
                            if ( v1 < 0 )
                              goto LABEL_274;
                            v649 = v151;
                            if ( v58 <= 2 )
                              goto LABEL_273;
                            v152 = (int *)dwBytes_4;
                            v153 = 0;
                            v652 = (void *)dwBytes_4;
                            while ( 1 )
                            {
                              v154 = *v152;
                              v1 = RtlUIntAdd((unsigned int)v152, 4, (int *)&v652);
                              v658 = v1;
                              if ( v1 < 0 )
                                break;
                              v1 = RtlUIntAdd((unsigned int)v652, v154, (int *)&v652);
                              v658 = v1;
                              if ( v1 < 0 )
                                break;
                              v152 = (int *)v652;
                              if ( (unsigned int)++v153 >= 2 )
                              {
                                v155 = *(_DWORD *)v652;
                                v1 = RtlUIntAdd((unsigned int)v652, 4, (int *)&v652);
                                v658 = v1;
                                if ( v1 >= 0 )
                                  goto LABEL_279;
                                break;
                              }
                            }
                            v155 = *(_DWORD *)psz;
LABEL_279:
                            if ( v1 < 0 )
                              goto LABEL_274;
                            dwBytes = 4;
                            v1 = RtlUIntAdd(4u, SHIDWORD(v639), (int *)&dwBytes);
                            v658 = v1;
                            if ( v1 < 0 )
                              goto LABEL_274;
                            v1 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            v658 = v1;
                            if ( v1 < 0 )
                              goto LABEL_274;
                            v1 = RtlUIntAdd(dwBytes, (int)v649, (int *)&dwBytes);
                            v658 = v1;
                            if ( v1 < 0 )
                              goto LABEL_274;
                            v1 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            v658 = v1;
                            if ( v1 < 0 )
                              goto LABEL_274;
                            v1 = RtlUIntAdd(dwBytes, v155, (int *)&dwBytes);
                            v658 = v1;
                            if ( v1 < 0 )
                              goto LABEL_274;
                            if ( dwBytes > 0x400000 )
                            {
                              v1 = -2147418113;
                              goto LABEL_444;
                            }
                            v156 = (unsigned __int8 *)dwBytes;
                            v653 = (unsigned __int8 *)dwBytes;
                            goto LABEL_275;
                          }
                        }
                      }
                      else
                      {
LABEL_273:
                        v1 = -1073741811;
                        v658 = -1073741811;
                      }
                    }
                    goto LABEL_274;
                  }
                }
              }
            }
LABEL_107:
            v8 = (LPVOID)dwBytes_4;
            goto LABEL_108;
          }
          v1 = -1073741789;
        }
        else
        {
          v1 = -1073741811;
        }
        v658 = v1;
        goto LABEL_147;
      }
      v1 = -1073741789;
      v658 = -1073741789;
    }
LABEL_108:
    v5 = v645;
    goto LABEL_30;
  }
  v1 = -2147024882;
LABEL_872:
  v3 = v623;
  v624 = hModule;
LABEL_13:
  if ( v5 )
  {
    LocalFree(v5);
    v3 = v623;
  }
  if ( v1 < 0 )
  {
    switch ( v1 )
    {
      case -805306316:
        v1 = -1073418222;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v1 = -1073418201;
        break;
      case -805306306:
        v1 = -1073418200;
        goto LABEL_6;
    }
    if ( v1 != -2147024774 )
      goto LABEL_6;
    goto LABEL_17;
  }
  if ( v624 != (void *)4 )
  {
LABEL_17:
    v1 = -1073418210;
    goto LABEL_6;
  }
  v1 = *(_DWORD *)v619;
  v596 = *v3;
LABEL_6:
  if ( v3 )
  {
    LocalFree(v3);
    v623 = 0;
  }
  if ( v1 >= 0
    && v596
    && (!IsOS(0x1Du)
     || (SHRegGetBOOLWithREGSAM(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)&stru_69851434,
           0,
           v619,
           *(unsigned int *)&v508[4],
           *(int **)&v508[8]) & 0x80000000) == 0
     && *(_DWORD *)v619) )
  {
    return 0;
  }
  return v0;
}
