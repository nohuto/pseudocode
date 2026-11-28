/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x69C82D5A
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87E34 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

char IsPersonalizationFeatureAvailable()
{
  HLOCAL v0; // esi
  int v1; // ebx
  HMODULE v2; // edi
  int *v3; // eax
  int v4; // esi
  HANDLE ProcessHeap; // eax
  char *v6; // eax
  LPVOID v7; // edx
  HANDLE v8; // eax
  _DWORD *v9; // eax
  HANDLE v10; // eax
  HANDLE v11; // eax
  HANDLE v12; // eax
  HANDLE v13; // eax
  HANDLE v14; // eax
  void *v15; // eax
  HANDLE v16; // eax
  char *v17; // eax
  unsigned __int64 v18; // kr00_8
  unsigned int v19; // esi
  HANDLE v20; // eax
  int *v21; // eax
  int *v22; // edi
  _DWORD *v23; // eax
  unsigned __int64 v24; // kr08_8
  unsigned int v25; // edi
  unsigned int v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // ecx
  char *v29; // eax
  char *v30; // ecx
  unsigned int v31; // edi
  char *v32; // ecx
  unsigned int v33; // edi
  unsigned int v34; // ecx
  unsigned int v35; // edi
  unsigned int v36; // eax
  int v37; // esi
  HANDLE v38; // eax
  LPVOID v39; // eax
  unsigned int v40; // edi
  unsigned int v41; // ecx
  int *v42; // esi
  int v43; // eax
  _DWORD *v44; // eax
  int v45; // eax
  signed int v46; // eax
  char *v47; // edi
  int *v48; // eax
  int v49; // eax
  _DWORD *v50; // edx
  unsigned int v51; // edi
  int v52; // ecx
  int *v53; // eax
  int v54; // eax
  _DWORD *v55; // eax
  unsigned int v56; // edi
  int *v57; // eax
  int v58; // eax
  int *v59; // eax
  int v60; // eax
  _DWORD *v61; // eax
  int *v62; // esi
  int v63; // eax
  _DWORD *v64; // eax
  char *v65; // eax
  unsigned int v66; // esi
  unsigned __int64 v67; // rax
  signed int v68; // ebx
  HANDLE v69; // eax
  char *v70; // eax
  char *v71; // esi
  void *v72; // ecx
  unsigned int v73; // eax
  HANDLE v74; // eax
  int v75; // ebx
  HANDLE v76; // eax
  unsigned __int8 v77; // cl
  unsigned int j; // edx
  unsigned __int8 *v79; // esi
  int v80; // edx
  int v81; // edi
  unsigned int v82; // eax
  int v83; // esi
  unsigned int v84; // eax
  int v85; // edx
  int v86; // eax
  int *v87; // esi
  unsigned int v88; // edx
  unsigned int v89; // eax
  int v90; // eax
  int v91; // edx
  int v92; // eax
  int v93; // edx
  int v94; // eax
  int v95; // edx
  bool v96; // zf
  void *v97; // edi
  HANDLE v98; // eax
  _DWORD *v99; // esi
  HANDLE v100; // eax
  void *v101; // eax
  HANDLE v102; // eax
  void *v103; // eax
  HANDLE v104; // eax
  _DWORD *v105; // eax
  HANDLE v106; // eax
  HANDLE v107; // eax
  HANDLE v108; // eax
  HANDLE v109; // eax
  _DWORD *v110; // edi
  HANDLE v111; // eax
  HANDLE v112; // eax
  HANDLE v113; // eax
  HANDLE v114; // eax
  HANDLE v115; // eax
  int v116; // edx
  signed int v117; // ebx
  unsigned int v118; // eax
  HANDLE v119; // eax
  _DWORD *v120; // eax
  int *v121; // ebx
  void *v122; // ecx
  _DWORD *v123; // ebx
  void *v124; // ecx
  _DWORD *v125; // ebx
  unsigned int v126; // eax
  HANDLE v127; // eax
  signed int v128; // eax
  unsigned int v129; // ecx
  HMODULE v130; // eax
  unsigned int v131; // edi
  HANDLE v132; // eax
  void *v133; // eax
  unsigned int v134; // ecx
  int *v135; // ecx
  bool v136; // cc
  int *v137; // ecx
  int v138; // edi
  signed int LastError; // eax
  bool v140; // sf
  unsigned int v141; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v143; // eax
  _DWORD *v144; // edi
  int v145; // ebx
  unsigned int v146; // ebx
  char *v147; // ecx
  unsigned int *v148; // esi
  unsigned int v149; // ecx
  unsigned int v150; // esi
  unsigned int v151; // eax
  unsigned int v152; // esi
  HANDLE v153; // eax
  _DWORD *v154; // esi
  HANDLE v155; // eax
  void *v156; // eax
  unsigned int v157; // ebx
  HANDLE v158; // eax
  void *v159; // eax
  int v160; // ebx
  HANDLE v161; // eax
  void *v162; // eax
  HANDLE v163; // eax
  HANDLE v164; // eax
  HANDLE v165; // eax
  HANDLE v166; // eax
  HANDLE v167; // eax
  HANDLE v168; // eax
  HANDLE v169; // eax
  HANDLE v170; // eax
  char *v171; // edi
  unsigned int v172; // esi
  HANDLE v173; // eax
  char *v174; // eax
  unsigned __int8 v175; // dl
  int v176; // edi
  char v177; // si
  unsigned __int8 *v178; // eax
  int v179; // eax
  unsigned int v180; // eax
  unsigned int v181; // esi
  int v182; // ecx
  unsigned int v183; // eax
  unsigned int v184; // eax
  unsigned __int8 *v185; // ecx
  int v186; // esi
  int v187; // edi
  int v188; // esi
  int v189; // esi
  int *v190; // edi
  unsigned int v191; // eax
  unsigned int v192; // ecx
  int v193; // eax
  int v194; // ecx
  int v195; // eax
  int v196; // ecx
  int v197; // eax
  int v198; // ecx
  char *v199; // ecx
  unsigned int k; // eax
  int v201; // esi
  HANDLE v202; // eax
  _BYTE *v203; // esi
  HANDLE v204; // eax
  signed int v205; // ebx
  unsigned int v206; // edi
  int *v207; // esi
  int *v208; // ecx
  int *v209; // eax
  int v210; // eax
  HANDLE v211; // eax
  HANDLE v212; // eax
  _DWORD *v213; // esi
  HANDLE v214; // eax
  HANDLE v215; // eax
  HANDLE v216; // eax
  HANDLE v217; // eax
  HANDLE v218; // eax
  HANDLE v219; // eax
  _DWORD *v220; // edi
  HANDLE v221; // eax
  HANDLE v222; // eax
  HANDLE v223; // eax
  HANDLE v224; // eax
  int v225; // esi
  HANDLE v226; // eax
  int v227; // eax
  int v228; // edi
  int *v229; // eax
  char *v230; // edi
  int v231; // eax
  void *v232; // eax
  _DWORD *v233; // ecx
  int v234; // edi
  char *v235; // edi
  void **v236; // eax
  _DWORD *v237; // ecx
  int v238; // edi
  char *v239; // edi
  const void *v240; // edi
  _DWORD *v241; // ecx
  int v242; // ecx
  int *v243; // eax
  int v244; // eax
  _DWORD *v245; // ecx
  char *v246; // esi
  unsigned int *v247; // eax
  unsigned int v248; // ecx
  _DWORD *v249; // edi
  const void *v250; // esi
  int *v251; // edi
  int v252; // esi
  _DWORD *v253; // edx
  _DWORD *v254; // ecx
  int *v255; // edi
  _DWORD *v256; // esi
  signed int v257; // edi
  unsigned int *v258; // eax
  unsigned int v259; // ecx
  unsigned int v260; // esi
  unsigned int v261; // esi
  unsigned __int64 v262; // rax
  signed int v263; // edi
  HANDLE v264; // eax
  _DWORD *v265; // eax
  unsigned int v266; // ecx
  char *v267; // eax
  unsigned int v268; // ecx
  HANDLE v269; // eax
  int v270; // edi
  int v271; // edi
  unsigned int v272; // edi
  HANDLE v273; // eax
  char *v274; // esi
  unsigned int v275; // eax
  unsigned __int8 ii; // cl
  unsigned __int8 *v277; // esi
  int v278; // edx
  int v279; // ebx
  int v280; // edi
  unsigned __int8 *v281; // eax
  int v282; // esi
  int v283; // esi
  int v284; // ebx
  int v285; // ebx
  int v286; // ebx
  unsigned int v287; // ebx
  unsigned int v288; // edx
  int v289; // ebx
  unsigned int v290; // ebx
  unsigned int v291; // ebx
  unsigned int v292; // ebx
  unsigned int v293; // ebx
  int v294; // ebx
  int v295; // ebx
  unsigned int v296; // ebx
  _BYTE *v297; // eax
  unsigned int v298; // edx
  unsigned int v299; // ebx
  int v300; // edx
  int v301; // ebx
  int v302; // edx
  int v303; // ebx
  int v304; // edx
  int v305; // ebx
  HANDLE v306; // eax
  _DWORD *v307; // eax
  _DWORD *v308; // esi
  int v309; // edi
  HANDLE v310; // eax
  void *v311; // eax
  HANDLE v312; // eax
  void *v313; // eax
  HANDLE v314; // eax
  _DWORD *v315; // eax
  HANDLE v316; // eax
  HANDLE v317; // eax
  HANDLE v318; // eax
  HANDLE v319; // eax
  HANDLE v320; // eax
  HANDLE v321; // eax
  _DWORD *v322; // esi
  HANDLE v323; // eax
  HANDLE v324; // eax
  HANDLE v325; // eax
  int v326; // edx
  signed int v327; // edi
  unsigned int v328; // eax
  HANDLE v329; // eax
  _DWORD *v330; // eax
  unsigned int v331; // ecx
  unsigned int v332; // ecx
  unsigned int v333; // eax
  HANDLE v334; // eax
  signed int v335; // eax
  unsigned int v336; // ecx
  unsigned int v337; // eax
  unsigned int v338; // eax
  HANDLE v339; // eax
  void *v340; // eax
  LPVOID v341; // ecx
  _DWORD *v342; // ecx
  _DWORD *v343; // ecx
  signed int v344; // eax
  bool v345; // sf
  unsigned int v346; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v348; // eax
  int v349; // edi
  unsigned int v350; // edi
  char *v351; // ecx
  unsigned int *v352; // edx
  unsigned int v353; // ecx
  unsigned int v354; // edx
  unsigned int v355; // eax
  unsigned int v356; // edx
  unsigned int v357; // edx
  HANDLE v358; // eax
  _DWORD *v359; // esi
  HANDLE v360; // eax
  void *v361; // eax
  int v362; // edi
  HANDLE v363; // eax
  void *v364; // eax
  unsigned int v365; // edi
  HANDLE v366; // eax
  void *v367; // eax
  HANDLE v368; // eax
  HANDLE v369; // eax
  HANDLE v370; // eax
  HANDLE v371; // eax
  _DWORD *v372; // esi
  HANDLE v373; // eax
  HANDLE v374; // eax
  HANDLE v375; // eax
  HANDLE v376; // eax
  unsigned __int8 *v377; // edi
  int v378; // eax
  unsigned int v379; // esi
  HANDLE v380; // eax
  char *v381; // eax
  unsigned int v382; // eax
  unsigned __int8 v383; // dl
  int v384; // ebx
  int v385; // esi
  unsigned int v386; // ecx
  LPVOID v387; // ecx
  unsigned int v388; // edi
  unsigned int v389; // esi
  _BYTE *v390; // ebx
  int v391; // edi
  LPVOID v392; // ecx
  unsigned __int8 *v393; // esi
  unsigned int v394; // ebx
  unsigned int v395; // ecx
  int v396; // edi
  int v397; // ebx
  unsigned int v398; // eax
  int v399; // esi
  int v400; // esi
  int v401; // ebx
  int v402; // ebx
  unsigned int v403; // ebx
  int v404; // ebx
  unsigned int v405; // ebx
  int v406; // ebx
  int v407; // ebx
  int v408; // ebx
  int v409; // ebx
  int v410; // ebx
  unsigned int v411; // ebx
  _BYTE *v412; // eax
  unsigned int v413; // ebx
  int v414; // ecx
  int v415; // ebx
  int v416; // ecx
  int v417; // ebx
  int v418; // ecx
  int v419; // ebx
  int v420; // ecx
  void *v421; // ecx
  void *v422; // edi
  int v423; // esi
  HANDLE v424; // eax
  unsigned int v425; // esi
  char *v426; // eax
  HANDLE v427; // eax
  signed int v428; // edi
  unsigned int v429; // esi
  void *v430; // edx
  int *v431; // esi
  unsigned int v432; // eax
  int v433; // eax
  HANDLE v434; // eax
  HANDLE v435; // eax
  HANDLE v436; // eax
  HANDLE v437; // eax
  HANDLE v438; // eax
  HANDLE v439; // eax
  HANDLE v440; // eax
  HANDLE v441; // eax
  HANDLE v442; // eax
  _DWORD *v443; // esi
  HANDLE v444; // eax
  HANDLE v445; // eax
  HANDLE v446; // eax
  HANDLE v447; // eax
  unsigned int v448; // esi
  int *v449; // edi
  void *v450; // eax
  HANDLE v451; // eax
  HANDLE v452; // eax
  HANDLE v453; // eax
  HANDLE v454; // eax
  char v455; // bl
  void *v457; // [esp-Ch] [ebp-1D4h]
  void *v458; // [esp-Ch] [ebp-1D4h]
  void *v459; // [esp-Ch] [ebp-1D4h]
  const void *v460; // [esp-8h] [ebp-1D0h]
  void *v461; // [esp-8h] [ebp-1D0h]
  _BYTE v462[12]; // [esp-4h] [ebp-1CCh]
  void *v463; // [esp-4h] [ebp-1CCh]
  void *v464; // [esp-4h] [ebp-1CCh]
  void *v465; // [esp-4h] [ebp-1CCh]
  void *v466; // [esp-4h] [ebp-1CCh]
  SIZE_T v467; // [esp-4h] [ebp-1CCh]
  void *v468; // [esp-4h] [ebp-1CCh]
  void *v469; // [esp-4h] [ebp-1CCh]
  void *v470; // [esp-4h] [ebp-1CCh]
  void *v471; // [esp-4h] [ebp-1CCh]
  void *v472; // [esp-4h] [ebp-1CCh]
  void *v473; // [esp-4h] [ebp-1CCh]
  void *v474; // [esp-4h] [ebp-1CCh]
  void *v475; // [esp-4h] [ebp-1CCh]
  void *v476; // [esp-4h] [ebp-1CCh]
  void *v477; // [esp-4h] [ebp-1CCh]
  void *v478; // [esp-4h] [ebp-1CCh]
  void *v479; // [esp-4h] [ebp-1CCh]
  void *v480; // [esp-4h] [ebp-1CCh]
  void *v481; // [esp-4h] [ebp-1CCh]
  char *v482; // [esp-4h] [ebp-1CCh]
  void *v483; // [esp-4h] [ebp-1CCh]
  void *v484; // [esp-4h] [ebp-1CCh]
  void *v485; // [esp-4h] [ebp-1CCh]
  void *v486; // [esp-4h] [ebp-1CCh]
  void *v487; // [esp-4h] [ebp-1CCh]
  void *v488; // [esp-4h] [ebp-1CCh]
  void *v489; // [esp-4h] [ebp-1CCh]
  void *v490; // [esp-4h] [ebp-1CCh]
  void *v491; // [esp-4h] [ebp-1CCh]
  void *v492; // [esp-4h] [ebp-1CCh]
  void *v493; // [esp-4h] [ebp-1CCh]
  SIZE_T v494; // [esp-4h] [ebp-1CCh]
  void *v495; // [esp-4h] [ebp-1CCh]
  void *v496; // [esp-4h] [ebp-1CCh]
  void *v497; // [esp-4h] [ebp-1CCh]
  void *v498; // [esp-4h] [ebp-1CCh]
  void *v499; // [esp-4h] [ebp-1CCh]
  void *v500; // [esp-4h] [ebp-1CCh]
  void *v501; // [esp-4h] [ebp-1CCh]
  void *v502; // [esp-4h] [ebp-1CCh]
  void *v503; // [esp-4h] [ebp-1CCh]
  void *v504; // [esp-4h] [ebp-1CCh]
  void *v505; // [esp-4h] [ebp-1CCh]
  void *v506; // [esp-4h] [ebp-1CCh]
  void *v507; // [esp-4h] [ebp-1CCh]
  void *v508; // [esp-4h] [ebp-1CCh]
  void *v509; // [esp-4h] [ebp-1CCh]
  void *v510; // [esp-4h] [ebp-1CCh]
  void *v511; // [esp-4h] [ebp-1CCh]
  void *v512; // [esp-4h] [ebp-1CCh]
  void *v513; // [esp-4h] [ebp-1CCh]
  void *v514; // [esp-4h] [ebp-1CCh]
  void *v515; // [esp-4h] [ebp-1CCh]
  void *v516; // [esp-4h] [ebp-1CCh]
  void *v517; // [esp-4h] [ebp-1CCh]
  void *v518; // [esp-4h] [ebp-1CCh]
  void *v519; // [esp-4h] [ebp-1CCh]
  int *v520; // [esp-4h] [ebp-1CCh]
  void *v521; // [esp-4h] [ebp-1CCh]
  void *v522; // [esp-4h] [ebp-1CCh]
  void *v523; // [esp-4h] [ebp-1CCh]
  char *v524; // [esp-4h] [ebp-1CCh]
  size_t *v525; // [esp+8h] [ebp-1C0h]
  size_t *v526; // [esp+8h] [ebp-1C0h]
  int v527; // [esp+Ch] [ebp-1BCh]
  unsigned int v528; // [esp+10h] [ebp-1B8h]
  unsigned int v529; // [esp+20h] [ebp-1A8h]
  unsigned int *v530; // [esp+24h] [ebp-1A4h]
  char *v531; // [esp+28h] [ebp-1A0h]
  int *v532; // [esp+30h] [ebp-198h]
  int v533; // [esp+34h] [ebp-194h]
  const void *v534; // [esp+38h] [ebp-190h]
  char *v535; // [esp+3Ch] [ebp-18Ch]
  void **v536; // [esp+40h] [ebp-188h]
  char *v537; // [esp+44h] [ebp-184h]
  int v538; // [esp+48h] [ebp-180h]
  char *v539; // [esp+4Ch] [ebp-17Ch]
  int *v540; // [esp+50h] [ebp-178h]
  int v541; // [esp+54h] [ebp-174h]
  unsigned int v542[3]; // [esp+64h] [ebp-164h] BYREF
  unsigned int v543; // [esp+70h] [ebp-158h]
  int v544; // [esp+74h] [ebp-154h]
  unsigned int v545[3]; // [esp+78h] [ebp-150h] BYREF
  unsigned int v546; // [esp+84h] [ebp-144h]
  int v547; // [esp+88h] [ebp-140h]
  HMODULE phModule[2]; // [esp+8Ch] [ebp-13Ch] BYREF
  int v549; // [esp+94h] [ebp-134h]
  void *v550; // [esp+98h] [ebp-130h]
  unsigned int v551; // [esp+9Ch] [ebp-12Ch]
  int v552; // [esp+A0h] [ebp-128h]
  int v553; // [esp+A4h] [ebp-124h]
  int v554; // [esp+A8h] [ebp-120h]
  int v555; // [esp+ACh] [ebp-11Ch]
  unsigned int v556; // [esp+B0h] [ebp-118h]
  int v557; // [esp+B4h] [ebp-114h]
  void *v558; // [esp+B8h] [ebp-110h]
  unsigned int v559; // [esp+BCh] [ebp-10Ch]
  int v560; // [esp+C0h] [ebp-108h]
  unsigned int v561; // [esp+C4h] [ebp-104h]
  int v562; // [esp+C8h] [ebp-100h]
  LPVOID v563; // [esp+CCh] [ebp-FCh]
  int v564; // [esp+D0h] [ebp-F8h]
  int v565; // [esp+D4h] [ebp-F4h]
  LPVOID lpMem; // [esp+D8h] [ebp-F0h]
  unsigned int v567; // [esp+DCh] [ebp-ECh] BYREF
  unsigned int v568; // [esp+E0h] [ebp-E8h] BYREF
  unsigned int v569; // [esp+E4h] [ebp-E4h] BYREF
  unsigned int v570; // [esp+E8h] [ebp-E0h] BYREF
  unsigned int v571; // [esp+ECh] [ebp-DCh] BYREF
  unsigned int v572; // [esp+F0h] [ebp-D8h] BYREF
  HMODULE hModule; // [esp+F4h] [ebp-D4h] BYREF
  unsigned __int16 v574[2]; // [esp+F8h] [ebp-D0h] BYREF
  HMODULE v575; // [esp+FCh] [ebp-CCh]
  int v576; // [esp+100h] [ebp-C8h]
  int v577; // [esp+104h] [ebp-C4h]
  LPVOID v578; // [esp+108h] [ebp-C0h]
  HLOCAL hMem; // [esp+10Ch] [ebp-BCh]
  int v580; // [esp+110h] [ebp-B8h]
  unsigned int v581; // [esp+114h] [ebp-B4h]
  unsigned int v582; // [esp+118h] [ebp-B0h]
  char *v583; // [esp+11Ch] [ebp-ACh] BYREF
  unsigned int v584; // [esp+120h] [ebp-A8h]
  LPVOID v585; // [esp+124h] [ebp-A4h]
  LPVOID v586; // [esp+128h] [ebp-A0h] BYREF
  unsigned int v587; // [esp+12Ch] [ebp-9Ch] BYREF
  char *v588; // [esp+130h] [ebp-98h]
  unsigned int v589; // [esp+134h] [ebp-94h] BYREF
  LPVOID v590; // [esp+138h] [ebp-90h]
  LPVOID v591; // [esp+13Ch] [ebp-8Ch]
  SIZE_T v592; // [esp+140h] [ebp-88h] BYREF
  unsigned int Size; // [esp+148h] [ebp-80h]
  char *Size_4; // [esp+14Ch] [ebp-7Ch] BYREF
  LPVOID v595; // [esp+150h] [ebp-78h]
  SIZE_T v596; // [esp+158h] [ebp-70h] BYREF
  void *Src; // [esp+160h] [ebp-68h] BYREF
  LPVOID v598; // [esp+164h] [ebp-64h]
  void *v599; // [esp+168h] [ebp-60h]
  unsigned int n; // [esp+16Ch] [ebp-5Ch] BYREF
  unsigned int m; // [esp+170h] [ebp-58h] BYREF
  LPVOID v602; // [esp+174h] [ebp-54h] BYREF
  unsigned int v603; // [esp+178h] [ebp-50h] BYREF
  LPVOID i; // [esp+17Ch] [ebp-4Ch]
  wchar_t v605[2]; // [esp+180h] [ebp-48h] BYREF
  int v606; // [esp+184h] [ebp-44h]
  unsigned int v607; // [esp+188h] [ebp-40h] BYREF
  void *v608; // [esp+18Ch] [ebp-3Ch] BYREF
  void *v609; // [esp+190h] [ebp-38h] BYREF
  wchar_t psz[2]; // [esp+194h] [ebp-34h] BYREF
  unsigned int v611; // [esp+198h] [ebp-30h] BYREF
  unsigned int v612; // [esp+19Ch] [ebp-2Ch] BYREF
  unsigned int dwBytes; // [esp+1A0h] [ebp-28h] BYREF
  unsigned int dwBytes_4; // [esp+1A4h] [ebp-24h]
  unsigned int v615; // [esp+1A8h] [ebp-20h]
  int v616; // [esp+1ACh] [ebp-1Ch]
  int v617; // [esp+1B0h] [ebp-18h]
  unsigned int v618; // [esp+1B4h] [ebp-14h] BYREF
  int v619; // [esp+1B8h] [ebp-10h]
  SIZE_T v620; // [esp+1BCh] [ebp-Ch] BYREF

  hMem = 0;
  *(_DWORD *)v574 = 0;
  v575 = 0;
  m = 0;
  *(_DWORD *)v462 = 4;
  v0 = LocalAlloc(0x40u, *(SIZE_T *)v462);
  v599 = v0;
  if ( !v0 )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = hModule;
    v3 = (int *)hMem;
    goto LABEL_4;
  }
  v590 = 0;
  v591 = 0;
  v564 = 0;
  LODWORD(v596) = 0;
  n = 0;
  v565 = 0;
  lpMem = 0;
  v576 = 0;
  v577 = 0;
  v578 = 0;
  *(_DWORD *)v462 = 160;
  ProcessHeap = GetProcessHeap();
  v6 = (char *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v462);
  v589 = -1;
  v1 = -1073741801;
  v588 = v6;
  v584 = 56;
  if ( !v6 )
  {
    v7 = lpMem;
    v615 = -1073741801;
    goto LABEL_17;
  }
  v590 = v6;
  qmemcpy(v6, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v462 = 8;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, *(SIZE_T *)v462);
  v581 = (unsigned int)v9;
  if ( !v9 )
    goto LABEL_13;
  *v9 = dword_69D42D58;
  v9[1] = dword_69D42D5C;
  v591 = v9;
  v24 = __rdtsc();
  v582 = HIDWORD(v24);
  v583 = (char *)v24;
  v1 = RtlUIntAdd(4u, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_14;
  LODWORD(v592) = *(_DWORD *)psz;
  v25 = *(_DWORD *)psz;
  Size_4 = *(char **)psz;
  v1 = RtlUIntAdd(4u, 160, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_14;
  v26 = *(_DWORD *)psz + v25;
  if ( *(_DWORD *)psz + v25 < v25 )
    v27 = -1;
  else
    v27 = *(_DWORD *)psz + v25;
  v1 = v26 < (unsigned int)Size_4 ? -805306219 : 0x10000000;
  v615 = v1;
  if ( v26 < (unsigned int)v592 )
    goto LABEL_537;
  v1 = RtlUIntAdd(4u, 8, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_14;
  v28 = *(_DWORD *)psz + v27;
  i = (LPVOID)(*(_DWORD *)psz + v27 < v27 ? -1 : *(_DWORD *)psz + v27);
  v1 = v28 < v27 ? -805306219 : 0x10000000;
  v615 = v1;
  if ( v28 < v27 )
    goto LABEL_537;
  v1 = RtlUIntAdd(4u, 8, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_14;
  v29 = (char *)i;
  v30 = (char *)i + *(_DWORD *)psz;
  if ( (char *)i + *(_DWORD *)psz < i )
  {
    v31 = -1;
    i = (LPVOID)-1;
  }
  else
  {
    v31 = (unsigned int)i + *(_DWORD *)psz;
    i = (char *)i + *(_DWORD *)psz;
  }
  v1 = v30 < v29 ? -805306219 : 0x10000000;
  v615 = v1;
  if ( v30 < v29 )
    goto LABEL_537;
  if ( StringCchLengthW(psz, *(size_t *)&v462[4], v525) < 0 )
  {
    v1 = -1073741762;
LABEL_13:
    v615 = v1;
LABEL_14:
    dwBytes_4 = (unsigned int)lpMem;
LABEL_15:
    v0 = v599;
LABEL_16:
    v7 = (LPVOID)dwBytes_4;
    goto LABEL_17;
  }
  v1 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&Size_4);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_14;
  v32 = &Size_4[v31];
  if ( (unsigned int)&Size_4[v31] < v31 )
  {
    v33 = -1;
    Size = -1;
  }
  else
  {
    v33 = (unsigned int)&Size_4[v31];
    Size = (unsigned int)v32;
  }
  v1 = v32 < i ? -805306219 : 0x10000000;
  v615 = v1;
  if ( v32 < i )
    goto LABEL_537;
  v1 = RtlUIntAdd(4u, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_14;
  v34 = *(_DWORD *)psz + v33;
  v35 = *(_DWORD *)psz + v33 < v33 ? -1 : *(_DWORD *)psz + v33;
  v1 = v34 < Size ? -805306219 : 0x10000000;
  v615 = v1;
  if ( v34 < Size )
    goto LABEL_537;
  v1 = RtlUIntAdd(4u, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_14;
  v36 = *(_DWORD *)psz + v35;
  if ( *(_DWORD *)psz + v35 < v35 )
  {
    v37 = -1;
    v606 = -1;
  }
  else
  {
    v37 = *(_DWORD *)psz + v35;
    v606 = *(_DWORD *)psz + v35;
  }
  v1 = v36 < v35 ? -805306219 : 0x10000000;
  v615 = v1;
  if ( v36 < v35 )
  {
LABEL_537:
    dwBytes_4 = (unsigned int)lpMem;
    v0 = v599;
    goto LABEL_538;
  }
  *(_DWORD *)v462 = v37;
  v38 = GetProcessHeap();
  v39 = HeapAlloc(v38, 8u, *(SIZE_T *)v462);
  dwBytes_4 = (unsigned int)v39;
  if ( !v39 )
  {
    v1 = -1073741801;
    goto LABEL_13;
  }
  v40 = 0;
  v611 = 0;
  v1 = RtlUIntAdd((unsigned int)v39, 4, (int *)&v620);
  v41 = v37 + dwBytes_4;
  v615 = v1;
  v42 = (int *)dwBytes_4;
  v43 = 0;
  HIDWORD(v596) = v41;
  if ( v1 < 0 )
  {
    HIDWORD(v596) = v41;
  }
  else
  {
    if ( dwBytes_4 + 8 > v41 )
    {
LABEL_80:
      v1 = -1073741789;
LABEL_81:
      v615 = v1;
      goto LABEL_15;
    }
    v44 = (_DWORD *)v620;
    *(_DWORD *)dwBytes_4 = 4;
    *v44 = 0;
    v40 = 1;
    v611 = 1;
    v43 = 1;
  }
  if ( v1 < 0 )
    goto LABEL_536;
  i = 0;
  *(_DWORD *)v605 = v42;
  if ( !v43 )
  {
LABEL_92:
    v46 = RtlUIntAdd((unsigned int)v42, 4, (int *)&v620);
    v7 = (LPVOID)dwBytes_4;
    v1 = v46;
    v615 = v46;
    if ( v46 >= 0 )
    {
      if ( (unsigned int)(v42 + 41) <= dwBytes_4 + v606 )
      {
        v47 = (char *)v620;
        *v42 = 160;
        qmemcpy(v47, v588, 0xA0u);
        v40 = ++v611;
        goto LABEL_98;
      }
      v1 = -1073741789;
      v615 = -1073741789;
    }
LABEL_95:
    v0 = v599;
    goto LABEL_17;
  }
  while ( 1 )
  {
    v1 = RtlUIntAdd(4u, *v42, (int *)psz);
    v615 = v1;
    if ( v1 < 0 )
    {
      v45 = v553;
    }
    else
    {
      v45 = *(_DWORD *)psz;
      v553 = *(_DWORD *)psz;
    }
    if ( v1 < 0 )
      break;
    v1 = RtlUIntAdd((unsigned int)v42, v45, (int *)v605);
    v615 = v1;
    if ( v1 < 0 )
      break;
    v42 = *(int **)v605;
    i = (char *)i + 1;
    if ( (unsigned int)i >= v40 )
      goto LABEL_92;
  }
  v7 = (LPVOID)dwBytes_4;
LABEL_98:
  if ( v1 < 0 )
    goto LABEL_95;
  v48 = (int *)dwBytes_4;
  v602 = (LPVOID)dwBytes_4;
  for ( i = 0; (unsigned int)i < v40; v48 = (int *)v602 )
  {
    v1 = RtlUIntAdd(4u, *v48, (int *)psz);
    v615 = v1;
    if ( v1 < 0 )
    {
      v49 = v552;
    }
    else
    {
      v49 = *(_DWORD *)psz;
      v552 = *(_DWORD *)psz;
    }
    if ( v1 < 0 )
      goto LABEL_536;
    v1 = RtlUIntAdd((unsigned int)v602, v49, (int *)&v602);
    v615 = v1;
    if ( v1 < 0 )
      goto LABEL_536;
    i = (char *)i + 1;
  }
  v1 = RtlUIntAdd((unsigned int)v48, 4, (int *)&v620);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_536;
  if ( (unsigned int)v602 + 12 > HIDWORD(v596) )
    goto LABEL_80;
  v50 = (_DWORD *)v581;
  v51 = v40 + 1;
  *(_DWORD *)v602 = 8;
  v52 = v620;
  v611 = v51;
  *(_DWORD *)v620 = *v50;
  *(_DWORD *)(v52 + 4) = v50[1];
  v53 = (int *)dwBytes_4;
  v602 = (LPVOID)dwBytes_4;
  for ( i = 0; (unsigned int)i < v51; v53 = (int *)v602 )
  {
    v1 = RtlUIntAdd(4u, *v53, (int *)psz);
    v615 = v1;
    if ( v1 < 0 )
    {
      v54 = v549;
    }
    else
    {
      v54 = *(_DWORD *)psz;
      v549 = *(_DWORD *)psz;
    }
    if ( v1 < 0 )
      goto LABEL_536;
    v1 = RtlUIntAdd((unsigned int)v602, v54, (int *)&v602);
    v615 = v1;
    if ( v1 < 0 )
      goto LABEL_536;
    i = (char *)i + 1;
  }
  v1 = RtlUIntAdd((unsigned int)v53, 4, (int *)&v620);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_536;
  if ( (unsigned int)v602 + 12 > HIDWORD(v596) )
    goto LABEL_80;
  v55 = (_DWORD *)v620;
  v56 = v51 + 1;
  *(_DWORD *)v602 = 8;
  v611 = v56;
  *v55 = v583;
  v55[1] = v582;
  if ( StringCchLengthW(v605, *(size_t *)&v462[4], v526) < 0 )
  {
    v1 = -1073741762;
    goto LABEL_81;
  }
  v1 = RtlUIntAdd(*(unsigned int *)v605, 1, (int *)v605);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_536;
  Size = 2 * *(_DWORD *)v605;
  if ( !(2 * *(_DWORD *)v605) )
  {
    v1 = -1073741811;
    goto LABEL_133;
  }
  v57 = (int *)dwBytes_4;
  v602 = (LPVOID)dwBytes_4;
  for ( i = 0; (unsigned int)i < v56; v57 = (int *)v602 )
  {
    v1 = RtlUIntAdd(4u, *v57, (int *)psz);
    v615 = v1;
    if ( v1 < 0 )
    {
      v58 = v560;
    }
    else
    {
      v58 = *(_DWORD *)psz;
      v560 = *(_DWORD *)psz;
    }
    if ( v1 < 0 )
      goto LABEL_536;
    v1 = RtlUIntAdd((unsigned int)v602, v58, (int *)&v602);
    v615 = v1;
    if ( v1 < 0 )
      goto LABEL_536;
    i = (char *)i + 1;
  }
  v1 = RtlUIntAdd((unsigned int)v57, 4, (int *)&v620);
  v615 = v1;
  if ( v1 < 0 )
  {
LABEL_536:
    v7 = (LPVOID)dwBytes_4;
    goto LABEL_95;
  }
  if ( (unsigned int)v602 + Size + 4 > v606 + dwBytes_4 )
  {
    v1 = -1073741789;
LABEL_133:
    v615 = v1;
    goto LABEL_134;
  }
  *(_DWORD *)v462 = Size;
  v457 = (void *)v620;
  *(_DWORD *)v602 = Size;
  memcpy(v457, L"Personalization-Enabled", *(size_t *)v462);
  v611 = ++v56;
LABEL_134:
  if ( v1 < 0 )
    goto LABEL_536;
  v59 = (int *)dwBytes_4;
  v602 = (LPVOID)dwBytes_4;
  i = 0;
  if ( v56 )
  {
    while ( 1 )
    {
      v1 = RtlUIntAdd(4u, *v59, (int *)psz);
      v615 = v1;
      if ( v1 < 0 )
      {
        v60 = v557;
      }
      else
      {
        v60 = *(_DWORD *)psz;
        v557 = *(_DWORD *)psz;
      }
      if ( v1 < 0 )
        break;
      v1 = RtlUIntAdd((unsigned int)v602, v60, (int *)&v602);
      v615 = v1;
      if ( v1 < 0 )
        break;
      v59 = (int *)v602;
      i = (char *)i + 1;
      if ( (unsigned int)i >= v56 )
        goto LABEL_142;
    }
  }
  else
  {
LABEL_142:
    v1 = RtlUIntAdd((unsigned int)v59, 4, (int *)&v620);
    v615 = v1;
    if ( v1 >= 0 )
    {
      if ( (unsigned int)v602 + 8 > v606 + dwBytes_4 )
        goto LABEL_80;
      v61 = (_DWORD *)v620;
      *(_DWORD *)v602 = 4;
      *v61 = 0;
      v611 = ++v56;
    }
  }
  if ( v1 < 0 )
    goto LABEL_536;
  i = 0;
  v62 = (int *)dwBytes_4;
  *(_DWORD *)v605 = dwBytes_4;
  if ( v56 )
  {
    while ( 1 )
    {
      v1 = RtlUIntAdd(4u, *v62, (int *)psz);
      v615 = v1;
      if ( v1 < 0 )
      {
        v63 = v555;
      }
      else
      {
        v63 = *(_DWORD *)psz;
        v555 = *(_DWORD *)psz;
      }
      if ( v1 < 0 )
        break;
      v1 = RtlUIntAdd((unsigned int)v62, v63, (int *)v605);
      v615 = v1;
      if ( v1 < 0 )
        break;
      v62 = *(int **)v605;
      i = (char *)i + 1;
      if ( (unsigned int)i >= v56 )
        goto LABEL_153;
    }
  }
  else
  {
LABEL_153:
    v1 = RtlUIntAdd((unsigned int)v62, 4, (int *)&v620);
    v615 = v1;
    if ( v1 >= 0 )
    {
      if ( (unsigned int)(v62 + 2) > v606 + dwBytes_4 )
        goto LABEL_80;
      v64 = (_DWORD *)v620;
      ++v56;
      *v62 = 4;
      *v64 = 4;
      v611 = v56;
    }
  }
  if ( v1 < 0 )
    goto LABEL_536;
  v1 = RtlUIntAdd(4u, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_168;
  v603 = *(_DWORD *)psz;
  v1 = RtlUIntAdd(4u, 8, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_168;
  v1 = RtlUIntAdd(v603, *(int *)psz, (int *)&v603);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_168;
  v1 = RtlUIntAdd(4u, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_168;
  v1 = RtlUIntAdd(v603, *(int *)psz, (int *)&v603);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_168;
  v1 = RtlUIntAdd(4u, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_168;
  v1 = RtlUIntAdd(v603, *(int *)psz, (int *)&v603);
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_168;
  v1 = RtlUIntAdd(4u, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0
    || (v1 = RtlUIntAdd(v603, *(int *)psz, (int *)&v603), v615 = v1, v1 < 0)
    || (v1 = RtlUIntAdd(4u, 4, (int *)psz), v615 = v1, v1 < 0)
    || (v1 = RtlUIntAdd(v603, *(int *)psz, (int *)&v603), v65 = (char *)v603, v615 = v1, v1 < 0) )
  {
LABEL_168:
    v65 = *(char **)v574;
  }
  Size_4 = v65;
  if ( v1 < 0 )
    goto LABEL_536;
  v66 = 0;
  v585 = 0;
  v598 = 0;
  Size = 0;
  *(_DWORD *)psz = 0;
  v595 = 0;
  v603 = 0;
  i = 0;
  v586 = 0;
  v67 = __rdtsc();
  v602 = (LPVOID)(unsigned __int8)v585;
  v592 = (unsigned int)v67;
  v588 = (char *)HIDWORD(v67);
  v572 = 8;
  v68 = RtlUIntAdd(8u, v606, (int *)&v572);
  if ( v68 >= 0 )
  {
    *(_DWORD *)v605 = (v572 + 7) & 0xFFFFFFF8;
    if ( *(_DWORD *)v605 >= v572 )
    {
      *(_DWORD *)v462 = (v572 + 7) & 0xFFFFFFF8;
      v69 = GetProcessHeap();
      v70 = (char *)HeapAlloc(v69, 8u, *(SIZE_T *)v462);
      v71 = v70;
      if ( v70 )
      {
        Src = v70;
        *(_DWORD *)v70 = v56;
        v68 = RtlUIntAdd((unsigned int)v70, 4, (int *)&Src);
        if ( v68 >= 0 )
        {
          v72 = Src;
          *(_DWORD *)Src = v606;
          v68 = RtlUIntAdd((unsigned int)v72, 4, (int *)&Src);
          if ( v68 >= 0 )
          {
            v73 = *(_DWORD *)v605;
            *(_DWORD *)v462 = v606;
            v460 = (const void *)dwBytes_4;
            *(_DWORD *)&v71[*(_DWORD *)v605 - 8] = v592;
            v458 = Src;
            *(_DWORD *)&v71[v73 - 4] = v588;
            memcpy(v458, v460, *(size_t *)v462);
            v585 = v71;
            v71 = 0;
            v602 = *(LPVOID *)v605;
          }
        }
        if ( v71 )
        {
          v74 = GetProcessHeap();
          HeapFree(v74, 0, v71);
        }
      }
      else
      {
        v68 = -1073741801;
      }
      v66 = (unsigned int)v602;
    }
    else
    {
      v68 = -1073741675;
    }
  }
  v1 = v68 | 0x10000000;
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_427;
  v75 = 0;
  HIDWORD(v596) = 0;
  if ( v585 )
  {
    if ( v66
      && (*(_DWORD *)v462 = v66 + 8,
          LODWORD(v592) = v66 + 8,
          v76 = GetProcessHeap(),
          (Src = HeapAlloc(v76, 0, *(SIZE_T *)v462)) != 0) )
    {
      v77 = 0;
      for ( j = 0; j < v66; ++j )
        v77 ^= *((_BYTE *)v585 + j);
      v619 = -1313519016;
      LODWORD(v620) = -937506025;
      v588 = (char *)(v66 >> 3);
      if ( v66 >> 3 )
      {
        v580 = WORD1(v620);
        v609 = (void *)19032;
        v606 = 51991;
        v587 = 2041282895;
        v79 = (unsigned __int8 *)v585 + 2;
        v612 = HIWORD(v619);
        *(_DWORD *)v605 = (char *)Src + 7;
        v80 = -1;
        v607 = (unsigned int)v585 + 2;
        v615 = 0;
        v608 = 0;
        v581 = 0;
        do
        {
          v81 = v79[1] | ((*v79 | ((*(v79 - 1) | (*(v79 - 2) << 8)) << 8)) << 8);
          v82 = v607;
          v83 = (*(unsigned __int8 *)(v607 + 4) | ((*(unsigned __int8 *)(v607 + 3) | (v79[2] << 8)) << 8)) << 8;
          v607 += 8;
          v618 = *(unsigned __int8 *)(v82 + 5) | v83;
          v615 ^= v81 ^ ((v618 ^ v80) - (_DWORD)v609) ^ 0xC81ECB17;
          dwBytes = (__ROR4__(v615, 7) + v612 * __ROR4__(v615 ^ 0xC81ECB17, 15)) ^ v618 ^ v80;
          v615 ^= v606 * __ROR4__(dwBytes - 1313519016, 9) - __ROR4__(dwBytes, 10);
          v84 = (__ROL4__(v615, 5) + v580 * __ROL4__(v615 ^ v606, 4)) ^ dwBytes;
          v615 ^= -937506025 - (v84 ^ 0xB1B54A58);
          v85 = (v612 * (v615 - (_DWORD)v609) - (v615 >> 6)) ^ v84;
          v615 ^= (_DWORD)v609 * (v606 ^ __ROR4__(v85, 15));
          dwBytes = (v606 * (v580 + __ROR4__(~v615, 3))) ^ v85;
          v615 ^= dwBytes - (_DWORD)v609 + 937506025;
          dwBytes ^= (v612 * (v615 ^ v580)) ^ __ROR4__(v615, 10);
          v615 ^= __ROR4__(dwBytes, 3) ^ (v606 * __ROL4__((unsigned int)v609 ^ dwBytes, 6));
          dwBytes ^= (_DWORD)v609 * (__ROR4__(v615, 15) - v580);
          v615 ^= (dwBytes >> 1) ^ ((_DWORD)v609 * (dwBytes ^ v580));
          v615 ^= (dwBytes >> 15) ^ ((_DWORD)v609 * __ROL4__(dwBytes - v606, 3));
          dwBytes ^= v612 * (v615 - v606) - (v615 >> 13);
          v615 ^= __ROR4__(dwBytes, 11) ^ (v606 * __ROR4__(-1313519016 - dwBytes, 9));
          dwBytes ^= v615 + 1313519016 - v580;
          v615 ^= (_DWORD)v609 * (dwBytes ^ v612) - __ROR4__(dwBytes, 7);
          dwBytes ^= v612 * __ROL4__(v615 ^ v580, 4) - __ROR4__(v615, 16);
          v615 ^= __ROR4__(dwBytes, 4) + v606 * __ROR4__(-1313519016 - dwBytes, 10);
          dwBytes ^= __ROR4__(v615, 9) ^ (v580 * __ROR4__(v615 + 1313519016, 4));
          v86 = ((_DWORD)v609 * __ROL4__(dwBytes ^ 0xC81ECB17, 8) - __ROL4__(dwBytes, 2)) ^ v615;
          v87 = *(int **)v605;
          *(_DWORD *)v605 += 8;
          dwBytes ^= v612 * __ROR4__(-937506025 - v86, 11) - __ROR4__(v86, 12);
          v615 = (dwBytes >> 8) ^ (v606 * (v612 ^ dwBytes)) ^ v86;
          v88 = v581 ^ v615 ^ dwBytes ^ v587;
          v89 = (unsigned int)v608 ^ v615;
          *((_BYTE *)v87 - 4) = (unsigned __int8)v608 ^ v615;
          *(_BYTE *)v87 = v88;
          v90 = __ROR4__(v89, 8);
          *((_BYTE *)v87 - 5) = v90;
          v91 = __ROR4__(v88, 8);
          *((_BYTE *)v87 - 1) = v91;
          v92 = __ROR4__(v90, 8);
          *((_BYTE *)v87 - 6) = v92;
          v93 = __ROR4__(v91, 8);
          *((_BYTE *)v87 - 2) = v93;
          v94 = __ROR4__(v92, 8);
          v95 = __ROR4__(v93, 8);
          *((_BYTE *)v87 - 7) = v94;
          *((_BYTE *)v87 - 3) = v95;
          v80 = __ROR4__(v95, 8);
          v96 = v588-- == (char *)1;
          v581 = v618;
          v79 = (unsigned __int8 *)v607;
          v615 = __ROR4__(v94, 8);
          v608 = (void *)v81;
        }
        while ( !v96 );
        v66 = (unsigned int)v602;
      }
      v97 = Src;
      *(_QWORD *)((char *)Src + v66) = v77;
      *(_DWORD *)v462 = 24;
      v98 = GetProcessHeap();
      v99 = HeapAlloc(v98, 8u, *(SIZE_T *)v462);
      v618 = (unsigned int)v99;
      if ( v99 )
      {
        *(_DWORD *)v462 = v592;
        *v99 = v592;
        v100 = GetProcessHeap();
        v101 = HeapAlloc(v100, 8u, *(SIZE_T *)v462);
        if ( !v101 )
          goto LABEL_195;
        v99[1] = v101;
        *(_DWORD *)v462 = v592;
        memcpy(v101, v97, *(size_t *)v462);
        v99[2] = 160;
        LODWORD(v467) = 160;
        v102 = GetProcessHeap();
        v103 = HeapAlloc(v102, 8u, v467);
        if ( !v103 )
          goto LABEL_195;
        v99[3] = v103;
        *(_DWORD *)v462 = 8;
        qmemcpy(v103, &unk_69D42C10, 0xA0u);
        v99 = (_DWORD *)v618;
        *(_DWORD *)(v618 + 16) = 8;
        v104 = GetProcessHeap();
        v105 = HeapAlloc(v104, 8u, *(SIZE_T *)v462);
        if ( v105 )
        {
          v99[5] = v105;
          *v105 = dword_69D42CB0;
          v105[1] = dword_69D42CB4;
          HIDWORD(v596) = v99;
          v99 = 0;
        }
        else
        {
LABEL_195:
          v75 = -1073741801;
        }
        if ( v99 )
        {
          if ( v99[1] )
          {
            v468 = (void *)v99[1];
            v106 = GetProcessHeap();
            HeapFree(v106, 0, v468);
            v99[1] = 0;
          }
          if ( v99[3] )
          {
            v469 = (void *)v99[3];
            v107 = GetProcessHeap();
            HeapFree(v107, 0, v469);
            v99[3] = 0;
          }
          if ( v99[5] )
          {
            v470 = (void *)v99[5];
            v108 = GetProcessHeap();
            HeapFree(v108, 0, v470);
            v99[5] = 0;
          }
          v109 = GetProcessHeap();
          HeapFree(v109, 0, v99);
        }
      }
      else
      {
        v75 = -1073741801;
      }
      if ( v75 < 0 )
      {
        v110 = (_DWORD *)HIDWORD(v596);
      }
      else
      {
        v110 = 0;
        v598 = (LPVOID)HIDWORD(v596);
      }
      v471 = Src;
      v111 = GetProcessHeap();
      HeapFree(v111, 0, v471);
      if ( v110 )
      {
        if ( v110[1] )
        {
          v472 = (void *)v110[1];
          v112 = GetProcessHeap();
          HeapFree(v112, 0, v472);
          v110[1] = 0;
        }
        if ( v110[3] )
        {
          v473 = (void *)v110[3];
          v113 = GetProcessHeap();
          HeapFree(v113, 0, v473);
          v110[3] = 0;
        }
        if ( v110[5] )
        {
          v474 = (void *)v110[5];
          v114 = GetProcessHeap();
          HeapFree(v114, 0, v474);
          v110[5] = 0;
        }
        v115 = GetProcessHeap();
        HeapFree(v115, 0, v110);
      }
      v56 = v611;
    }
    else
    {
      v75 = -1073741823;
    }
  }
  else
  {
    v75 = -1073741811;
  }
  v1 = v75 | 0x10000000;
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_427;
  v116 = *(_DWORD *)v598;
  v611 = 4;
  v117 = RtlUIntAdd(4u, v116, (int *)&v611);
  if ( v117 < 0
    || (v117 = RtlUIntAdd(v611, 4, (int *)&v611), v117 < 0)
    || (v117 = RtlUIntAdd(v611, *((_DWORD *)v598 + 2), (int *)&v611), v117 < 0)
    || (v117 = RtlUIntAdd(v611, 4, (int *)&v611), v117 < 0)
    || (v117 = RtlUIntAdd(v611, *((_DWORD *)v598 + 4), (int *)&v611), v118 = v611, v117 < 0) )
  {
    v118 = v528;
  }
  LODWORD(v592) = v118;
  if ( v117 >= 0 )
  {
    *(_DWORD *)v462 = v118;
    v119 = GetProcessHeap();
    v120 = HeapAlloc(v119, 8u, *(SIZE_T *)v462);
    v612 = (unsigned int)v120;
    if ( v120 )
    {
      v609 = v120;
      *v120 = *(_DWORD *)v598;
      v117 = RtlUIntAdd((unsigned int)v120, 4, (int *)&v609);
      if ( v117 < 0 )
        goto LABEL_237;
      v121 = (int *)v598;
      *(_DWORD *)v462 = *(_DWORD *)v598;
      memcpy(v609, *((const void **)v598 + 1), *(size_t *)v462);
      v117 = RtlUIntAdd((unsigned int)v609, *v121, (int *)&v609);
      if ( v117 < 0 )
        goto LABEL_237;
      v122 = v609;
      *(_DWORD *)v609 = *((_DWORD *)v598 + 2);
      v117 = RtlUIntAdd((unsigned int)v122, 4, (int *)&v609);
      if ( v117 < 0
        || (v123 = v598,
            *(_DWORD *)v462 = *((_DWORD *)v598 + 2),
            memcpy(v609, *((const void **)v598 + 3), *(size_t *)v462),
            v117 = RtlUIntAdd((unsigned int)v609, v123[2], (int *)&v609),
            v117 < 0)
        || (v124 = v609,
            *(_DWORD *)v609 = *((_DWORD *)v598 + 4),
            v117 = RtlUIntAdd((unsigned int)v124, 4, (int *)&v609),
            v117 < 0) )
      {
LABEL_237:
        v126 = v612;
      }
      else
      {
        v125 = v598;
        *(_DWORD *)v462 = *((_DWORD *)v598 + 4);
        memcpy(v609, *((const void **)v598 + 5), *(size_t *)v462);
        v117 = RtlUIntAdd((unsigned int)v609, v125[4], (int *)&v609);
        v126 = v612;
        if ( v117 >= 0 )
        {
          Size = v612;
          v126 = 0;
          *(_DWORD *)psz = v592;
        }
      }
      if ( v126 )
      {
        v475 = (void *)v126;
        v127 = GetProcessHeap();
        HeapFree(v127, 0, v475);
      }
    }
    else
    {
      v117 = -1073741801;
    }
  }
  v1 = v117 | 0x10000000;
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_427;
  LODWORD(v592) = 0;
  v569 = 8;
  v128 = RtlUIntAdd(8u, (int)Size_4, (int *)&v569);
  v1 = v128 | 0x10000000;
  v615 = v128 | 0x10000000;
  if ( v128 >= 0 )
  {
    v129 = (v569 + 7) & 0xFFFFFFF8;
    if ( v129 >= v569 )
    {
      v568 = (v569 + 7) & 0xFFFFFFF8;
      v1 = RtlUIntAdd(v129, 8, (int *)&v568);
      v130 = (HMODULE)v568;
      v615 = v1;
      if ( v1 >= 0 )
        goto LABEL_246;
    }
    else
    {
      v1 = -1073741675;
      v615 = -1073741675;
    }
    v130 = phModule[1];
LABEL_246:
    *(_DWORD *)v605 = v130;
    if ( v1 >= 0 )
    {
      if ( dwBytes_4 && v56 > 1 )
      {
        v135 = (int *)dwBytes_4;
        Size_4 = 0;
        v607 = dwBytes_4;
        while ( 1 )
        {
          v618 = *v135;
          v1 = RtlUIntAdd((unsigned int)v135, 4, (int *)&v607);
          v615 = v1;
          if ( v1 < 0 )
            break;
          v1 = RtlUIntAdd(v607, v618, (int *)&v607);
          v615 = v1;
          if ( v1 < 0 )
            break;
          v135 = (int *)v607;
          if ( ++Size_4 )
          {
            v618 = *(_DWORD *)v607;
            v1 = RtlUIntAdd(v607, 4, (int *)&v607);
            v615 = v1;
            if ( v1 < 0 )
              break;
            LODWORD(v592) = v618;
            v136 = v56 <= 2;
            v131 = 0;
            if ( v136 )
            {
              v1 = -1073741811;
              v615 = -1073741811;
              goto LABEL_250;
            }
            v137 = (int *)dwBytes_4;
            v607 = dwBytes_4;
            while ( 1 )
            {
              v618 = *v137;
              v1 = RtlUIntAdd((unsigned int)v137, 4, (int *)&v607);
              v615 = v1;
              if ( v1 < 0 )
                goto LABEL_249;
              v1 = RtlUIntAdd(v607, v618, (int *)&v607);
              v615 = v1;
              if ( v1 < 0 )
                goto LABEL_249;
              v137 = (int *)v607;
              if ( ++v131 >= 2 )
              {
                v138 = *(_DWORD *)v607;
                v1 = RtlUIntAdd(v607, 4, (int *)&v607);
                v615 = v1;
                if ( v1 < 0 )
                  goto LABEL_249;
                v611 = 4;
                v1 = RtlUIntAdd(4u, *(int *)v605, (int *)&v611);
                v615 = v1;
                if ( v1 < 0 )
                  goto LABEL_249;
                v1 = RtlUIntAdd(v611, 4, (int *)&v611);
                v615 = v1;
                if ( v1 < 0 )
                  goto LABEL_249;
                v1 = RtlUIntAdd(v611, v592, (int *)&v611);
                v615 = v1;
                if ( v1 < 0 )
                  goto LABEL_249;
                v1 = RtlUIntAdd(v611, 4, (int *)&v611);
                v615 = v1;
                if ( v1 < 0 )
                  goto LABEL_249;
                v1 = RtlUIntAdd(v611, v138, (int *)&v611);
                v615 = v1;
                if ( v1 < 0 )
                  goto LABEL_249;
                if ( v611 > 0x400000 )
                {
                  v1 = -2147418113;
                  goto LABEL_426;
                }
                v131 = v611;
                v603 = v611;
                goto LABEL_250;
              }
            }
          }
        }
      }
      else
      {
        v1 = -1073741811;
        v615 = -1073741811;
      }
    }
  }
LABEL_249:
  v131 = 0;
LABEL_250:
  if ( v1 < 0 )
    goto LABEL_427;
  *(_DWORD *)v462 = v131;
  v132 = GetProcessHeap();
  v133 = HeapAlloc(v132, 8u, *(SIZE_T *)v462);
  if ( v133 )
  {
    v134 = (unsigned int)v133;
    v595 = v133;
    v1 = 0x10000000;
  }
  else
  {
    v1 = -805306345;
    v134 = 0;
  }
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_427;
  if ( !Size || !v134 )
  {
    v1 = -2147024809;
LABEL_426:
    v615 = v1;
    goto LABEL_427;
  }
  v542[0] = Size;
  v542[2] = *(_DWORD *)psz;
  v542[1] = v134;
  v543 = v131;
  v544 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
    && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
  {
    v143 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
             NtQuerySystemInformation,
             134,
             v542,
             20,
             0);
    v1 = v143 | 0x10000000;
    v615 = v143 | 0x10000000;
    if ( v143 < 0 )
    {
      v141 = v603;
    }
    else
    {
      v141 = v543;
      v603 = v543;
    }
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    v615 = LastError;
    v140 = LastError < 0;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v615 = v1;
      v140 = 1;
    }
    v141 = v603;
    if ( !v140 )
    {
      v1 = -2147467259;
      v615 = -2147467259;
    }
  }
  if ( v1 == -805306333 )
  {
    v1 = -2147024774;
    goto LABEL_426;
  }
  if ( v1 < 0 )
    goto LABEL_427;
  v144 = 0;
  if ( v141 < 4 )
    goto LABEL_294;
  v146 = *(_DWORD *)v595;
  v147 = (char *)v595 + 4;
  if ( (char *)v595 + 4 < v595 )
    goto LABEL_346;
  if ( v141 - 4 < v146 )
    goto LABEL_294;
  v148 = (unsigned int *)&v147[v146];
  if ( &v147[v146] < v147 || v146 >= 0xFFFFFFFC )
    goto LABEL_346;
  if ( v603 - (v146 + 4) < 4 )
    goto LABEL_294;
  v149 = *v148;
  v587 = *v148;
  Src = v148 + 1;
  if ( v148 + 1 < v148 )
    goto LABEL_346;
  v150 = v146 + 8;
  if ( v146 + 8 < v146 + 4 )
    goto LABEL_346;
  if ( v603 - v150 < v149 )
    goto LABEL_294;
  if ( (char *)Src + v149 < Src || v149 + v150 < v150 )
    goto LABEL_346;
  if ( v603 - (v149 + v150) < 4 )
    goto LABEL_294;
  *(_DWORD *)psz = *(_DWORD *)((char *)Src + v149);
  Size_4 = (char *)Src + v149 + 4;
  if ( Size_4 < (char *)Src + v149 )
    goto LABEL_346;
  v151 = v149 + v150;
  v152 = v149 + v150 + 4;
  if ( v152 < v151 )
    goto LABEL_346;
  if ( v603 - v152 < *(_DWORD *)psz )
  {
LABEL_294:
    v145 = -1073741762;
    goto LABEL_347;
  }
  v618 = *(_DWORD *)psz + v152;
  if ( *(_DWORD *)psz + v152 < v152 )
  {
LABEL_346:
    v145 = -1073741675;
    goto LABEL_347;
  }
  if ( v603 != v618 || v146 + v149 + *(_DWORD *)psz + 12 != v603 )
    goto LABEL_294;
  *(_DWORD *)v462 = 24;
  v153 = GetProcessHeap();
  v154 = HeapAlloc(v153, 8u, *(SIZE_T *)v462);
  if ( v154 )
  {
    if ( v595 == (LPVOID)-4 )
    {
      *v154 = 0;
      v154[1] = 0;
    }
    else
    {
      *(_DWORD *)v462 = v146;
      *v154 = v146;
      v155 = GetProcessHeap();
      v156 = HeapAlloc(v155, 8u, *(SIZE_T *)v462);
      if ( !v156 )
      {
LABEL_316:
        v145 = -1073741801;
        goto LABEL_328;
      }
      v154[1] = v156;
      *(_DWORD *)v462 = v146;
      memcpy(v156, (char *)v595 + 4, *(size_t *)v462);
    }
    if ( Src )
    {
      v157 = v587;
      *(_DWORD *)v462 = v587;
      v154[2] = v587;
      v158 = GetProcessHeap();
      v159 = HeapAlloc(v158, 8u, *(SIZE_T *)v462);
      if ( !v159 )
        goto LABEL_316;
      v154[3] = v159;
      *(_DWORD *)v462 = v157;
      memcpy(v159, Src, *(size_t *)v462);
    }
    else
    {
      v154[2] = 0;
      v154[3] = 0;
    }
    if ( Size_4 )
    {
      v160 = *(_DWORD *)psz;
      *(_DWORD *)v462 = *(_DWORD *)psz;
      v154[4] = *(_DWORD *)psz;
      v161 = GetProcessHeap();
      v162 = HeapAlloc(v161, 8u, *(SIZE_T *)v462);
      if ( !v162 )
        goto LABEL_316;
      v154[5] = v162;
      *(_DWORD *)v462 = v160;
      memcpy(v162, Size_4, *(size_t *)v462);
    }
    else
    {
      v154[4] = 0;
      v154[5] = 0;
    }
    v144 = v154;
    v145 = 0;
    v154 = 0;
LABEL_328:
    if ( v154 )
    {
      if ( v154[1] )
      {
        v476 = (void *)v154[1];
        v163 = GetProcessHeap();
        HeapFree(v163, 0, v476);
        v154[1] = 0;
      }
      if ( v154[3] )
      {
        v477 = (void *)v154[3];
        v164 = GetProcessHeap();
        HeapFree(v164, 0, v477);
        v154[3] = 0;
      }
      if ( v154[5] )
      {
        v478 = (void *)v154[5];
        v165 = GetProcessHeap();
        HeapFree(v165, 0, v478);
        v154[5] = 0;
      }
      v166 = GetProcessHeap();
      HeapFree(v166, 0, v154);
    }
    goto LABEL_336;
  }
  v145 = -1073741801;
LABEL_336:
  if ( v145 >= 0 )
  {
    i = v144;
    v144 = 0;
  }
  if ( v144 )
  {
    if ( v144[1] )
    {
      v479 = (void *)v144[1];
      v167 = GetProcessHeap();
      HeapFree(v167, 0, v479);
      v144[1] = 0;
    }
    if ( v144[3] )
    {
      v480 = (void *)v144[3];
      v168 = GetProcessHeap();
      HeapFree(v168, 0, v480);
      v144[3] = 0;
    }
    if ( v144[5] )
    {
      v481 = (void *)v144[5];
      v169 = GetProcessHeap();
      HeapFree(v169, 0, v481);
      v144[5] = 0;
    }
    v170 = GetProcessHeap();
    HeapFree(v170, 0, v144);
  }
LABEL_347:
  v1 = v145 | 0x10000000;
  v615 = v1;
  if ( v1 < 0 )
    goto LABEL_427;
  v602 = 0;
  v171 = 0;
  if ( !i || (v581 = *((_DWORD *)i + 1)) == 0 || !*(_DWORD *)i )
  {
    v1 = -805306355;
    goto LABEL_426;
  }
  v172 = *(_DWORD *)i - 8;
  Src = (void *)v172;
  *(_DWORD *)v462 = v172;
  v173 = GetProcessHeap();
  v174 = (char *)HeapAlloc(v173, 0, *(SIZE_T *)v462);
  v588 = v174;
  if ( !v174 )
    goto LABEL_385;
  v607 = (unsigned int)v174;
  v617 = -1419157410;
  v175 = 0;
  v618 = 133239679;
  v612 = v581;
  v176 = v172 & 7;
  if ( (v172 & 7) != 0 )
  {
    v608 = 0;
    v609 = 0;
    *(_DWORD *)v605 = 0;
    v177 = 56;
    do
    {
      v178 = (unsigned __int8 *)v612++;
      v179 = *v178;
      if ( *(int *)v605 >= 4 )
        v608 = (void *)((v179 << v177) | (unsigned int)v608);
      else
        v609 = (void *)((v179 << (v177 - 32)) | (unsigned int)v609);
      v177 -= 8;
      ++*(_DWORD *)v605;
    }
    while ( *(int *)v605 < v176 );
    v180 = (unsigned int)v609 ^ 0x92F65A5;
    v181 = (unsigned int)v608 ^ 0x699A899C;
    dwBytes = (unsigned int)v609 ^ 0x92F65A5;
    v615 = (unsigned int)v608 ^ 0x699A899C;
    v182 = 0;
    *(_DWORD *)v605 = (unsigned int)v609 ^ 0x92F65A5;
    HIDWORD(v596) = (unsigned int)v608 ^ 0x699A899C;
    Size_4 = 0;
    if ( v176 )
    {
      v183 = v607;
      do
      {
        LODWORD(v592) = v183 + 1;
        if ( v182 >= 4 )
        {
          HIDWORD(v596) = __ROL4__(HIDWORD(v596), 8);
          v184 = HIDWORD(v596);
        }
        else
        {
          *(_DWORD *)v605 = __ROL4__(*(_DWORD *)v605, 8);
          v184 = *(_DWORD *)v605;
        }
        *(_DWORD *)psz = v184;
        *(_BYTE *)v607 = v184;
        v183 = v592;
        v182 = (int)(Size_4 + 1);
        Size_4 = (char *)v182;
        v607 = v592;
      }
      while ( v182 < v176 );
      v181 = v615;
      v607 = v592;
      v180 = dwBytes;
    }
    if ( (unsigned int)v176 <= 4 )
    {
      v615 = 0;
      if ( (unsigned int)v176 < 4 )
        dwBytes = v180 >> (8 * (4 - v176)) << (8 * (4 - v176));
    }
    else
    {
      v615 = v181 >> (8 * (8 - v176)) << (8 * (8 - v176));
    }
    v172 = (unsigned int)Src;
  }
  else
  {
    v608 = (void *)-1;
    v609 = 0;
    v615 = 0;
    dwBytes = 0;
  }
  *(_DWORD *)psz = v172 >> 3;
  if ( v172 >> 3 )
  {
    v611 = HIWORD(v618);
    v618 = 4991;
    v603 = 24670;
    v587 = -1399295199;
    v185 = (unsigned __int8 *)(v612 + 2);
    v606 = HIWORD(v617);
    *(_DWORD *)v605 = v607 + 7;
    HIDWORD(v596) = v612 + 2;
    do
    {
      v186 = v185[2] << 8;
      v187 = *v185 | ((*(v185 - 1) | (*(v185 - 2) << 8)) << 8);
      HIDWORD(v596) += 8;
      v188 = v185[3] | v186;
      v580 = v185[1] | (v187 << 8);
      v189 = v185[5] | ((v185[4] | (v188 << 8)) << 8);
      dwBytes ^= v580;
      v615 ^= v189;
      v615 ^= dwBytes ^ 0xAB69605E ^ 0x7F1137F;
      dwBytes ^= __ROL4__(v615, 10) + v618 * __ROL4__(v615 + 1419157410, 5);
      v615 ^= v606 * __ROR4__(dwBytes + 133239679, 9) - __ROL4__(dwBytes, 2);
      dwBytes ^= v603 * (v615 - v618) - (v615 >> 13);
      v615 ^= v611 * __ROL4__(v606 ^ dwBytes, 6) - __ROL4__(dwBytes, 2);
      dwBytes ^= 133239679 - (v615 ^ 0xAB69605E);
      v615 ^= (v606 * (dwBytes ^ v618)) ^ __ROR4__(dwBytes, 6);
      dwBytes ^= __ROL4__(v615, 2) + v603 * __ROR4__(v615 + 133239679, 15);
      v615 ^= v611 * __ROR4__(dwBytes + 1419157410, 14) - __ROL4__(dwBytes, 8);
      dwBytes ^= __ROR4__(v615, 10) ^ (v618 * __ROR4__(v615 ^ 0xAB69605E, 12));
      v615 ^= (dwBytes >> 10) ^ (v606 * (v611 ^ dwBytes));
      dwBytes ^= v611 * (v603 + __ROR4__(~v615, 5));
      v615 ^= (dwBytes - v611) ^ 0xAB69605E;
      dwBytes ^= (v615 >> 2) + v618 * __ROL4__(v611 ^ v615, 2);
      v615 ^= __ROL4__(dwBytes, 7) + v606 * __ROR4__(dwBytes - 133239679, 6);
      dwBytes ^= v603 * (v615 ^ v618) + __ROR4__(v615, 9);
      v615 ^= __ROL4__(dwBytes, 7) + v611 * __ROL4__(v606 ^ dwBytes, 5);
      dwBytes ^= v615 ^ v587;
      v615 ^= v618 * (__ROR4__(dwBytes, 3) - v606);
      dwBytes ^= v603 * __ROR4__(v615 - 133239679, 1) - __ROR4__(v615, 6);
      v615 ^= __ROL4__(dwBytes, 14) + v611 * __ROL4__(dwBytes - 1419157410, 3);
      v190 = *(int **)v605;
      dwBytes ^= v618 * __ROL4__(v615 - 1419157410, 15) - __ROR4__(v615, 14);
      v615 ^= (dwBytes >> 3) ^ (v606 * (dwBytes ^ v603));
      v191 = (unsigned int)v609 ^ __ROL4__(v615, 2) ^ (v603 * __ROL4__(v615 ^ 0x7F1137F, 4)) ^ dwBytes;
      v192 = (unsigned int)v608 ^ v615;
      *(_BYTE *)(*(_DWORD *)v605 - 4) = v191;
      *(_BYTE *)v190 = v192;
      v193 = __ROR4__(v191, 8);
      *((_BYTE *)v190 - 5) = v193;
      v194 = __ROR4__(v192, 8);
      *((_BYTE *)v190 - 1) = v194;
      v195 = __ROR4__(v193, 8);
      *((_BYTE *)v190 - 6) = v195;
      v196 = __ROR4__(v194, 8);
      *((_BYTE *)v190 - 2) = v196;
      v197 = __ROR4__(v195, 8);
      v198 = __ROR4__(v196, 8);
      *((_BYTE *)v190 - 7) = v197;
      *((_BYTE *)v190 - 3) = v198;
      dwBytes = __ROR4__(v197, 8);
      v615 = __ROR4__(v198, 8);
      *(_DWORD *)v605 += 8;
      v96 = (*(_DWORD *)psz)-- == 1;
      v185 = (unsigned __int8 *)HIDWORD(v596);
      v609 = (void *)v580;
      v608 = (void *)v189;
    }
    while ( !v96 );
    v172 = (unsigned int)Src;
  }
  v199 = v588;
  for ( k = 0; k < v172; ++k )
    v175 ^= v588[k];
  if ( v175 == *(_QWORD *)(v172 + v581) )
  {
    v171 = v588;
    v602 = (LPVOID)v172;
    v199 = 0;
    v201 = 0;
  }
  else
  {
    v201 = -1073425151;
    v171 = 0;
  }
  if ( v199 )
  {
    v482 = v199;
    v202 = GetProcessHeap();
    HeapFree(v202, 0, v482);
  }
  if ( v201 >= 0 )
  {
    v203 = v602;
    HIDWORD(v592) = v171;
    v171 = 0;
    v586 = v602;
    v1 = 0x10000000;
  }
  else
  {
LABEL_385:
    v203 = v586;
    v1 = -805306367;
  }
  v615 = v1;
  if ( v171 )
  {
    v204 = GetProcessHeap();
    HeapFree(v204, 0, v171);
  }
  if ( v1 >= 0 )
  {
    v608 = 0;
    v607 = HIDWORD(v592);
    if ( (unsigned int)v203 < 4 )
      goto LABEL_424;
    v580 = *(_DWORD *)HIDWORD(v592);
    v205 = RtlUIntAdd(HIDWORD(v592), 4, (int *)&v607);
    if ( v205 < 0 )
      goto LABEL_425;
    v205 = RtlUIntAdd(0, 4, (int *)&v608);
    if ( v205 < 0 )
      goto LABEL_425;
    if ( (unsigned int)(v203 - (_BYTE *)v608) < 4 )
      goto LABEL_424;
    v206 = *(_DWORD *)v607;
    v205 = RtlUIntAdd(v607, 4, (int *)&v607);
    if ( v205 < 0 )
      goto LABEL_425;
    v205 = RtlUIntAdd((unsigned int)v608, 4, (int *)&v608);
    if ( v205 < 0 )
      goto LABEL_425;
    if ( v203 - (_BYTE *)v608 < v206 )
      goto LABEL_424;
    v205 = RtlUIntAdd((unsigned int)v608, v206, (int *)&v608);
    if ( v205 < 0 )
    {
LABEL_425:
      v1 = v205 | 0x10000000;
      goto LABEL_426;
    }
    v207 = (int *)v607;
    if ( (unsigned int)v586 + HIDWORD(v592) < v206 + v607 || (unsigned int)v586 + HIDWORD(v592) - v607 - v206 >= 8 )
    {
LABEL_424:
      v205 = -1073741762;
      goto LABEL_425;
    }
    HIDWORD(v596) = 0;
    v208 = 0;
    *(_DWORD *)v605 = 0;
    v205 = 0;
    if ( v607 )
    {
      v205 = RtlUIntAdd(v607, v206, (int *)&v586);
      if ( v205 >= 0 )
      {
        v209 = (int *)v586;
        while ( v207 < v209 )
        {
          v205 = RtlUIntAdd((unsigned int)v207, 4, (int *)&v620);
          if ( v205 < 0 )
            goto LABEL_425;
          if ( (unsigned int)v620 > (unsigned int)v586 )
            goto LABEL_417;
          v205 = RtlUIntAdd(4u, *v207, (int *)&v618);
          if ( v205 < 0 )
          {
            v210 = v559;
          }
          else
          {
            v210 = v618;
            v559 = v618;
          }
          if ( v205 < 0 )
            goto LABEL_425;
          v205 = RtlUIntAdd((unsigned int)v207, v210, (int *)&v587);
          if ( v205 < 0 )
            goto LABEL_425;
          v207 = (int *)v587;
          v209 = (int *)v586;
          if ( v587 > (unsigned int)v586 )
            goto LABEL_417;
          ++HIDWORD(v596);
        }
        if ( v207 == v209 )
        {
          v207 = (int *)v607;
          v208 = *(int **)v605;
          goto LABEL_414;
        }
LABEL_417:
        v205 = -1073741811;
      }
      goto LABEL_425;
    }
LABEL_414:
    if ( v206 )
    {
      *(_DWORD *)v462 = v206;
      v211 = GetProcessHeap();
      v208 = (int *)HeapAlloc(v211, 8u, *(SIZE_T *)v462);
      *(_DWORD *)v605 = v208;
      if ( !v208 )
      {
        v205 = -1073741801;
        goto LABEL_422;
      }
      v205 = 0;
    }
    if ( v207 )
    {
      *(_DWORD *)v462 = v206;
      memcpy(v208, v207, *(size_t *)v462);
      v208 = *(int **)v605;
    }
    v578 = v208;
    v576 = HIDWORD(v596);
LABEL_422:
    if ( v205 < 0 || v580 == v576 )
      goto LABEL_425;
    goto LABEL_424;
  }
LABEL_427:
  if ( v585 )
  {
    v483 = v585;
    v212 = GetProcessHeap();
    HeapFree(v212, 0, v483);
  }
  v213 = v598;
  if ( v598 )
  {
    if ( *((_DWORD *)v598 + 1) )
    {
      v484 = (void *)*((_DWORD *)v598 + 1);
      v214 = GetProcessHeap();
      HeapFree(v214, 0, v484);
      v213[1] = 0;
    }
    if ( v213[3] )
    {
      v485 = (void *)v213[3];
      v215 = GetProcessHeap();
      HeapFree(v215, 0, v485);
      v213[3] = 0;
    }
    if ( v213[5] )
    {
      v486 = (void *)v213[5];
      v216 = GetProcessHeap();
      HeapFree(v216, 0, v486);
      v213[5] = 0;
    }
    v217 = GetProcessHeap();
    HeapFree(v217, 0, v213);
  }
  if ( Size )
  {
    v487 = (void *)Size;
    v218 = GetProcessHeap();
    HeapFree(v218, 0, v487);
  }
  if ( v595 )
  {
    v488 = v595;
    v219 = GetProcessHeap();
    HeapFree(v219, 0, v488);
  }
  v220 = i;
  if ( i )
  {
    if ( *((_DWORD *)i + 1) )
    {
      v489 = (void *)*((_DWORD *)i + 1);
      v221 = GetProcessHeap();
      HeapFree(v221, 0, v489);
      v220[1] = 0;
    }
    if ( v220[3] )
    {
      v490 = (void *)v220[3];
      v222 = GetProcessHeap();
      HeapFree(v222, 0, v490);
      v220[3] = 0;
    }
    if ( v220[5] )
    {
      v491 = (void *)v220[5];
      v223 = GetProcessHeap();
      HeapFree(v223, 0, v491);
      v220[5] = 0;
    }
    v224 = GetProcessHeap();
    HeapFree(v224, 0, v220);
  }
  v225 = 0;
  if ( HIDWORD(v592) )
  {
    v492 = (void *)HIDWORD(v592);
    v226 = GetProcessHeap();
    HeapFree(v226, 0, v492);
  }
  if ( v1 < 0 )
    goto LABEL_15;
  if ( !v576 )
    goto LABEL_453;
  if ( !v578 )
  {
    v1 = -1073741811;
    v615 = -1073741811;
LABEL_456:
    v227 = 0;
    goto LABEL_457;
  }
  v228 = *(_DWORD *)v578;
  *(_DWORD *)psz = v578;
  v1 = RtlUIntAdd((unsigned int)v578, 4, (int *)psz);
  v615 = v1;
  if ( v1 < 0 )
  {
    v228 = v541;
    v229 = v540;
  }
  else
  {
    v229 = v228 != 0 ? *(int **)psz : 0;
  }
  if ( v1 < 0 )
    goto LABEL_456;
  if ( v228 != 4 )
    goto LABEL_80;
  v227 = *v229;
  n = v227;
LABEL_457:
  if ( v1 < 0 )
    goto LABEL_15;
  if ( v227 == -805306333 )
  {
    v227 = -2147024774;
    n = -2147024774;
  }
  if ( v227 != -2147024774 )
  {
    v1 = v227;
    v615 = v227;
    if ( v227 < 0 )
      goto LABEL_15;
  }
  if ( v576 != 6 )
    goto LABEL_453;
  if ( v578 )
  {
    v612 = (unsigned int)v578;
    LODWORD(v620) = *(_DWORD *)v578;
    v1 = RtlUIntAdd((unsigned int)v578, 4, (int *)&v612);
    v615 = v1;
    if ( v1 < 0
      || (v1 = RtlUIntAdd(v612, v620, (int *)&v612), v615 = v1, v1 < 0)
      || (v230 = *(char **)v612, v1 = RtlUIntAdd(v612, 4, (int *)&v612), v615 = v1, v1 < 0) )
    {
      v230 = v539;
      v231 = v538;
    }
    else
    {
      v231 = v230 != 0 ? v612 : 0;
    }
    if ( v1 < 0 )
    {
      Size = v551;
      i = v550;
    }
    else
    {
      if ( v230 != (char *)8 )
        goto LABEL_80;
      i = *(LPVOID *)v231;
      Size = *(_DWORD *)(v231 + 4);
    }
  }
  else
  {
    v1 = -1073741811;
    v615 = -1073741811;
    Size = v551;
    i = v550;
  }
  if ( v1 < 0 )
    goto LABEL_15;
  if ( v578 )
  {
    v233 = v578;
    v234 = 0;
    v612 = (unsigned int)v578;
    while ( 1 )
    {
      LODWORD(v620) = *v233;
      v1 = RtlUIntAdd((unsigned int)v233, 4, (int *)&v612);
      v615 = v1;
      if ( v1 < 0 )
        break;
      v1 = RtlUIntAdd(v612, v620, (int *)&v612);
      v615 = v1;
      if ( v1 < 0 )
        break;
      v233 = (_DWORD *)v612;
      if ( (unsigned int)++v234 >= 2 )
      {
        v235 = *(char **)v612;
        v1 = RtlUIntAdd(v612, 4, (int *)&v612);
        v615 = v1;
        if ( v1 >= 0 )
        {
          v236 = v235 != 0 ? (void **)v612 : 0;
          goto LABEL_494;
        }
        break;
      }
    }
    v235 = v537;
    v236 = v536;
LABEL_494:
    if ( v1 >= 0 )
    {
      if ( v235 != (char *)4 )
        goto LABEL_80;
      v232 = *v236;
      goto LABEL_484;
    }
  }
  else
  {
    v1 = -1073741811;
    v615 = -1073741811;
  }
  v232 = v558;
LABEL_484:
  v595 = v232;
  if ( v1 < 0 )
    goto LABEL_15;
  if ( !v578 )
  {
    v1 = -1073741811;
    goto LABEL_81;
  }
  v237 = v578;
  v238 = 0;
  v612 = (unsigned int)v578;
  while ( 1 )
  {
    LODWORD(v620) = *v237;
    v1 = RtlUIntAdd((unsigned int)v237, 4, (int *)&v612);
    v615 = v1;
    if ( v1 < 0 )
      break;
    v1 = RtlUIntAdd(v612, v620, (int *)&v612);
    v615 = v1;
    if ( v1 < 0 )
      break;
    v237 = (_DWORD *)v612;
    if ( (unsigned int)++v238 >= 3 )
    {
      v239 = *(char **)v612;
      Size_4 = *(char **)v612;
      v1 = RtlUIntAdd(v612, 4, (int *)&v612);
      v615 = v1;
      if ( v1 >= 0 )
      {
        v240 = v239 != 0 ? (const void *)v612 : 0;
        goto LABEL_504;
      }
      break;
    }
  }
  v240 = v534;
  Size_4 = v535;
LABEL_504:
  if ( v1 < 0 )
    goto LABEL_15;
  v241 = v578;
  v612 = (unsigned int)v578;
  *(_DWORD *)psz = 0;
  while ( 1 )
  {
    LODWORD(v620) = *v241;
    v1 = RtlUIntAdd((unsigned int)v241, 4, (int *)&v612);
    v615 = v1;
    if ( v1 < 0 )
      break;
    v1 = RtlUIntAdd(v612, v620, (int *)&v612);
    v615 = v1;
    if ( v1 < 0 )
      break;
    v241 = (_DWORD *)v612;
    if ( ++*(_DWORD *)psz >= 4u )
    {
      LODWORD(v620) = *(_DWORD *)v612;
      v1 = RtlUIntAdd(v612, 4, (int *)&v612);
      v615 = v1;
      if ( v1 >= 0 )
      {
        v242 = v620;
        v243 = (_DWORD)v620 != 0 ? (int *)v612 : 0;
        goto LABEL_512;
      }
      break;
    }
  }
  v242 = v533;
  v243 = v532;
LABEL_512:
  if ( v1 < 0 )
  {
    v244 = v527;
  }
  else
  {
    if ( v242 != 4 )
      goto LABEL_80;
    v244 = *v243;
  }
  *(_DWORD *)psz = v244;
  if ( v1 < 0 )
    goto LABEL_15;
  v245 = v578;
  v612 = (unsigned int)v578;
  while ( 1 )
  {
    LODWORD(v620) = *v245;
    v1 = RtlUIntAdd((unsigned int)v245, 4, (int *)&v612);
    v615 = v1;
    if ( v1 < 0 )
      break;
    v1 = RtlUIntAdd(v612, v620, (int *)&v612);
    v615 = v1;
    if ( v1 < 0 )
      break;
    v245 = (_DWORD *)v612;
    if ( (unsigned int)++v225 >= 5 )
    {
      v246 = *(char **)v612;
      v1 = RtlUIntAdd(v612, 4, (int *)&v612);
      v615 = v1;
      if ( v1 >= 0 )
      {
        v247 = v246 != 0 ? (unsigned int *)v612 : 0;
        goto LABEL_524;
      }
      break;
    }
  }
  v246 = v531;
  v247 = v530;
LABEL_524:
  if ( v1 < 0 )
  {
    v248 = v596;
  }
  else
  {
    if ( v246 != (char *)4 )
      goto LABEL_80;
    v248 = *v247;
  }
  if ( v1 < 0 )
    goto LABEL_15;
  if ( v583 != i || v582 != Size )
  {
LABEL_453:
    v1 = -1073425151;
    goto LABEL_81;
  }
  m = v248;
  if ( *(_DWORD *)psz > 4u )
  {
    v1 = -2147024774;
    v615 = -2147024774;
    v575 = (HMODULE)v595;
    goto LABEL_15;
  }
  v0 = v599;
  if ( (unsigned int)Size_4 > 4 )
  {
    v1 = -2147024774;
    v615 = -2147024774;
    v575 = (HMODULE)v595;
    goto LABEL_16;
  }
  *(_DWORD *)v462 = Size_4;
  memcpy(v599, v240, *(size_t *)v462);
  v575 = (HMODULE)v595;
LABEL_538:
  if ( v1 < 0 )
    goto LABEL_16;
  v7 = (LPVOID)dwBytes_4;
  if ( n )
  {
    v1 = n;
    v615 = n;
  }
LABEL_17:
  if ( v7 )
  {
    v463 = v7;
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v463);
  }
  if ( v578 )
  {
    v464 = v578;
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v464);
  }
  if ( v590 )
  {
    v465 = v590;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v465);
  }
  if ( v591 )
  {
    v466 = v591;
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v466);
  }
  if ( v1 < 0 )
    goto LABEL_3;
  if ( m )
  {
    LODWORD(v592) = 0;
    v588 = 0;
    v561 = 0;
    v562 = 0;
    v563 = 0;
    *(_DWORD *)v462 = 160;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, *(SIZE_T *)v462);
    LODWORD(v620) = v15;
    if ( !v15 )
      goto LABEL_859;
    LODWORD(v592) = v15;
    qmemcpy(v15, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v462 = 8;
    v16 = GetProcessHeap();
    v17 = (char *)HeapAlloc(v16, 8u, *(SIZE_T *)v462);
    v618 = (unsigned int)v17;
    if ( !v17 )
      goto LABEL_859;
    *(_DWORD *)v17 = dword_69D42D58;
    *((_DWORD *)v17 + 1) = dword_69D42D5C;
    v588 = v17;
    v18 = __rdtsc();
    v580 = HIDWORD(v18);
    v587 = v18;
    dwBytes = 0;
    if ( (RtlUIntAdd(4u, 4, (int *)&v596) & 0x80000000) != 0 )
      goto LABEL_859;
    if ( (RtlUIntAdd(0, v596, (int *)&dwBytes) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 160, (int *)&v596) & 0x80000000) == 0
      && (RtlUIntAdd(dwBytes, v596, (int *)&dwBytes) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 8, (int *)&v596) & 0x80000000) == 0
      && (RtlUIntAdd(dwBytes, v596, (int *)&dwBytes) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 8, (int *)&v596) & 0x80000000) == 0
      && (RtlUIntAdd(dwBytes, v596, (int *)&dwBytes) & 0x80000000) == 0
      && (v19 = dwBytes,
          *(_DWORD *)v462 = dwBytes,
          v20 = GetProcessHeap(),
          v21 = (int *)HeapAlloc(v20, 8u, *(SIZE_T *)v462),
          v22 = v21,
          (v609 = v21) != 0) )
    {
      if ( (RtlUIntAdd((unsigned int)v21, 4, (int *)&v596) & 0x80000000) == 0 && v22 + 2 <= (int *)((char *)v22 + v19) )
      {
        v23 = (_DWORD *)v596;
        *v22 = 4;
        *v23 = 4;
        n = (unsigned int)v22;
        if ( (RtlUIntAdd(4u, *v22, (int *)&v596) & 0x80000000) == 0
          && (RtlUIntAdd((unsigned int)v22, v596, (int *)&n) & 0x80000000) == 0 )
        {
          v249 = (_DWORD *)n;
          if ( (RtlUIntAdd(n, 4, (int *)&v596) & 0x80000000) == 0 && v249 + 41 <= (_DWORD *)((char *)v609 + dwBytes) )
          {
            v250 = (const void *)v620;
            *v249 = 160;
            qmemcpy((void *)v596, v250, 0xA0u);
            v251 = (int *)v609;
            v252 = 0;
            n = (unsigned int)v609;
            for ( m = 0; m < 2; ++m )
            {
              if ( (RtlUIntAdd(4u, *v251, (int *)&v596) & 0x80000000) != 0
                || (RtlUIntAdd((unsigned int)v251, v596, (int *)&n) & 0x80000000) != 0 )
              {
                goto LABEL_849;
              }
              v251 = (int *)n;
            }
            if ( (RtlUIntAdd(n, 4, (int *)&v596) & 0x80000000) == 0 )
            {
              v1 = v615;
              if ( v251 + 3 <= (int *)((char *)v609 + dwBytes) )
              {
                v253 = (_DWORD *)v618;
                v254 = (_DWORD *)v596;
                *v251 = 8;
                *v254 = *v253;
                v254[1] = v253[1];
                v255 = (int *)v609;
                for ( n = (unsigned int)v609; ; v255 = (int *)n )
                {
                  if ( (RtlUIntAdd(4u, *v255, (int *)&v596) & 0x80000000) != 0
                    || (RtlUIntAdd((unsigned int)v255, v596, (int *)&n) & 0x80000000) != 0 )
                  {
                    goto LABEL_849;
                  }
                  if ( (unsigned int)++v252 >= 3 )
                    break;
                }
                v256 = (_DWORD *)n;
                if ( (RtlUIntAdd(n, 4, (int *)&v596) & 0x80000000) != 0 )
                  goto LABEL_849;
                v257 = dwBytes;
                if ( v256 + 3 > (_DWORD *)((char *)v609 + dwBytes) )
                  goto LABEL_849;
                v258 = (unsigned int *)v596;
                v259 = v587;
                *v256 = 8;
                *v258 = v259;
                v258[1] = v580;
                if ( (RtlUIntAdd(4u, 4, (int *)&v596) & 0x80000000) != 0 )
                  goto LABEL_849;
                v260 = v596;
                v583 = (char *)v596;
                if ( (RtlUIntAdd(4u, 8, (int *)&v596) & 0x80000000) != 0
                  || (RtlUIntAdd(v260, v596, (int *)&v583) & 0x80000000) != 0 )
                {
                  goto LABEL_849;
                }
                v261 = 0;
                v585 = 0;
                n = 0;
                v586 = 0;
                *(_DWORD *)psz = 0;
                v602 = 0;
                dwBytes_4 = 0;
                Src = 0;
                *(_DWORD *)v605 = 0;
                v262 = __rdtsc();
                v603 = (unsigned __int8)v585;
                v596 = (unsigned int)v262;
                LODWORD(v620) = HIDWORD(v262);
                v567 = 8;
                v263 = RtlUIntAdd(8u, v257, (int *)&v567);
                if ( v263 >= 0 )
                {
                  m = (v567 + 7) & 0xFFFFFFF8;
                  if ( m >= v567 )
                  {
                    *(_DWORD *)v462 = (v567 + 7) & 0xFFFFFFF8;
                    v264 = GetProcessHeap();
                    v265 = HeapAlloc(v264, 8u, *(SIZE_T *)v462);
                    v595 = v265;
                    if ( v265 )
                    {
                      HIDWORD(v592) = v265;
                      *v265 = 4;
                      v263 = RtlUIntAdd((unsigned int)v265, 4, (int *)&v592 + 1);
                      if ( v263 < 0 )
                      {
                        v267 = (char *)v595;
                      }
                      else
                      {
                        v266 = HIDWORD(v592);
                        *(_DWORD *)HIDWORD(v592) = dwBytes;
                        v263 = RtlUIntAdd(v266, 4, (int *)&v592 + 1);
                        v267 = (char *)v595;
                        if ( v263 >= 0 )
                        {
                          v268 = m;
                          *(_DWORD *)v462 = dwBytes;
                          v461 = v609;
                          *(_DWORD *)((char *)v595 + m - 8) = v596;
                          v459 = (void *)HIDWORD(v592);
                          *(_DWORD *)&v267[v268 - 4] = v620;
                          memcpy(v459, v461, *(size_t *)v462);
                          v585 = v595;
                          v267 = 0;
                          n = m;
                        }
                      }
                      if ( v267 )
                      {
                        v493 = v267;
                        v269 = GetProcessHeap();
                        HeapFree(v269, 0, v493);
                      }
                    }
                    else
                    {
                      v263 = -1073741801;
                    }
                  }
                  else
                  {
                    v263 = -1073741675;
                  }
                }
                v270 = v263 | 0x10000000;
                if ( v270 < 0 )
                  goto LABEL_814;
                v607 = 0;
                if ( v585 )
                {
                  v272 = n;
                  if ( n
                    && (*(_DWORD *)v462 = n + 8,
                        LODWORD(v596) = n + 8,
                        v273 = GetProcessHeap(),
                        v274 = (char *)HeapAlloc(v273, 0, *(SIZE_T *)v462),
                        (HIDWORD(v592) = v274) != 0) )
                  {
                    v275 = 0;
                    for ( ii = 0; v275 < v272; ++v275 )
                      ii ^= *((_BYTE *)v585 + v275);
                    v619 = -1313519016;
                    LODWORD(v620) = -937506025;
                    v582 = v272 >> 3;
                    if ( v272 >> 3 )
                    {
                      v612 = WORD1(v620);
                      v611 = 19032;
                      v606 = 51991;
                      v590 = (LPVOID)(HIDWORD(v592) + 7);
                      v277 = (unsigned __int8 *)v585 + 2;
                      v598 = (LPVOID)HIWORD(v619);
                      v608 = (char *)v585 + 2;
                      v278 = 0;
                      v279 = -1;
                      m = 0;
                      v591 = 0;
                      do
                      {
                        v280 = v277[1] | ((*v277 | ((*(v277 - 1) | (*(v277 - 2) << 8)) << 8)) << 8);
                        v281 = (unsigned __int8 *)v608;
                        v282 = (*((unsigned __int8 *)v608 + 4) | ((*((unsigned __int8 *)v608 + 3) | (v277[2] << 8)) << 8)) << 8;
                        v608 = (char *)v608 + 8;
                        v283 = v281[5] | v282;
                        v284 = v283 ^ v279;
                        dwBytes = v278 ^ v280 ^ (v284 - v611) ^ 0xC81ECB17;
                        v285 = (__ROR4__(dwBytes, 7) + (_DWORD)v598 * __ROR4__(v278 ^ v280 ^ (v284 - v611), 15)) ^ v284;
                        dwBytes ^= v606 * __ROR4__(v285 - 1313519016, 9) - __ROR4__(v285, 10);
                        v286 = (__ROL4__(dwBytes, 5) + v612 * __ROL4__(dwBytes ^ v606, 4)) ^ v285;
                        dwBytes ^= -937506025 - (v286 ^ 0xB1B54A58);
                        v287 = ((_DWORD)v598 * (dwBytes - v611) - (dwBytes >> 6)) ^ v286;
                        v288 = (v611 * (v606 ^ __ROR4__(v287, 15))) ^ dwBytes;
                        v289 = (v606 * (v612 + __ROR4__(~v288, 3))) ^ v287;
                        dwBytes = (v289 - v611 + 937506025) ^ v288;
                        v290 = ((_DWORD)v598 * (dwBytes ^ v612)) ^ __ROR4__(dwBytes, 10) ^ v289;
                        dwBytes ^= __ROR4__(v290, 3) ^ (v606 * __ROL4__(v611 ^ v290, 6));
                        v291 = (v611 * (__ROR4__(dwBytes, 15) - v612)) ^ v290;
                        dwBytes ^= (v291 >> 1) ^ (v611 * (v291 ^ v612));
                        dwBytes ^= (v291 >> 15) ^ (v611 * __ROL4__(v291 - v606, 3));
                        v292 = ((_DWORD)v598 * (dwBytes - v606) - (dwBytes >> 13)) ^ v291;
                        dwBytes ^= __ROR4__(v292, 11) ^ (v606 * __ROR4__(-1313519016 - v292, 9));
                        v293 = (dwBytes + 1313519016 - v612) ^ v292;
                        dwBytes ^= v611 * (v293 ^ (unsigned int)v598) - __ROR4__(v293, 7);
                        v294 = ((_DWORD)v598 * __ROL4__(dwBytes ^ v612, 4) - __ROR4__(dwBytes, 16)) ^ v293;
                        dwBytes ^= __ROR4__(v294, 4) + v606 * __ROR4__(-1313519016 - v294, 10);
                        v295 = __ROR4__(dwBytes, 9) ^ (v612 * __ROR4__(dwBytes + 1313519016, 4)) ^ v294;
                        dwBytes ^= v611 * __ROL4__(v295 ^ 0xC81ECB17, 8) - __ROL4__(v295, 2);
                        v296 = ((_DWORD)v598 * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v295;
                        dwBytes ^= (v296 >> 8) ^ (v606 * (v296 ^ (unsigned int)v598));
                        v297 = v590;
                        v298 = m ^ dwBytes;
                        v299 = (unsigned int)v591 ^ dwBytes ^ v296 ^ 0x79AB814F;
                        v591 = (LPVOID)v283;
                        v277 = (unsigned __int8 *)v608;
                        *((char *)v590 - 4) = m ^ dwBytes;
                        *v297 = v299;
                        v300 = __ROR4__(v298, 8);
                        *(v297 - 5) = v300;
                        v301 = __ROR4__(v299, 8);
                        *(v297 - 1) = v301;
                        v302 = __ROR4__(v300, 8);
                        *(v297 - 6) = v302;
                        v303 = __ROR4__(v301, 8);
                        *(v297 - 2) = v303;
                        v304 = __ROR4__(v302, 8);
                        v305 = __ROR4__(v303, 8);
                        *(v297 - 7) = v304;
                        *(v297 - 3) = v305;
                        v278 = __ROR4__(v304, 8);
                        v279 = __ROR4__(v305, 8);
                        v96 = v582-- == 1;
                        m = v280;
                        v590 = v297 + 8;
                      }
                      while ( !v96 );
                      v1 = v615;
                      v272 = n;
                      v274 = (char *)HIDWORD(v592);
                    }
                    *(_QWORD *)&v274[v272] = ii;
                    *(_DWORD *)v462 = 24;
                    v306 = GetProcessHeap();
                    v307 = HeapAlloc(v306, 8u, *(SIZE_T *)v462);
                    v308 = v307;
                    LODWORD(v620) = v307;
                    if ( v307 )
                    {
                      v309 = v596;
                      *(_DWORD *)v462 = v596;
                      *v307 = v596;
                      v310 = GetProcessHeap();
                      v311 = HeapAlloc(v310, 8u, *(SIZE_T *)v462);
                      if ( v311
                        && (v308[1] = v311,
                            *(_DWORD *)v462 = v309,
                            memcpy(v311, (const void *)HIDWORD(v592), *(size_t *)v462),
                            v308[2] = 160,
                            LODWORD(v494) = 160,
                            v312 = GetProcessHeap(),
                            (v313 = HeapAlloc(v312, 8u, v494)) != 0) )
                      {
                        v308[3] = v313;
                        *(_DWORD *)v462 = 8;
                        qmemcpy(v313, &unk_69D42C10, 0xA0u);
                        v308 = (_DWORD *)v620;
                        *(_DWORD *)(v620 + 16) = 8;
                        v314 = GetProcessHeap();
                        v315 = HeapAlloc(v314, 8u, *(SIZE_T *)v462);
                        if ( v315 )
                        {
                          v308[5] = v315;
                          v271 = 0;
                          *v315 = dword_69D42CB0;
                          v607 = (unsigned int)v308;
                          v308 = 0;
                          v315[1] = dword_69D42CB4;
                        }
                        else
                        {
                          v271 = -1073741801;
                        }
                      }
                      else
                      {
                        v271 = -1073741801;
                      }
                      if ( v308 )
                      {
                        if ( v308[1] )
                        {
                          v495 = (void *)v308[1];
                          v316 = GetProcessHeap();
                          HeapFree(v316, 0, v495);
                          v308[1] = 0;
                        }
                        if ( v308[3] )
                        {
                          v496 = (void *)v308[3];
                          v317 = GetProcessHeap();
                          HeapFree(v317, 0, v496);
                          v308[3] = 0;
                        }
                        if ( v308[5] )
                        {
                          v497 = (void *)v308[5];
                          v318 = GetProcessHeap();
                          HeapFree(v318, 0, v497);
                          v308[5] = 0;
                        }
                        v319 = GetProcessHeap();
                        HeapFree(v319, 0, v308);
                      }
                    }
                    else
                    {
                      v271 = -1073741801;
                    }
                    if ( v271 >= 0 )
                    {
                      v603 = v607;
                      v607 = 0;
                    }
                    v498 = (void *)HIDWORD(v592);
                    v320 = GetProcessHeap();
                    HeapFree(v320, 0, v498);
                    if ( v607 )
                    {
                      if ( *(_DWORD *)(v607 + 4) )
                      {
                        v499 = *(void **)(v607 + 4);
                        v321 = GetProcessHeap();
                        HeapFree(v321, 0, v499);
                        v322 = (_DWORD *)v607;
                        *(_DWORD *)(v607 + 4) = 0;
                      }
                      else
                      {
                        v322 = (_DWORD *)v607;
                      }
                      if ( v322[3] )
                      {
                        v500 = (void *)v322[3];
                        v323 = GetProcessHeap();
                        HeapFree(v323, 0, v500);
                        v322[3] = 0;
                      }
                      if ( v322[5] )
                      {
                        v501 = (void *)v322[5];
                        v324 = GetProcessHeap();
                        HeapFree(v324, 0, v501);
                        v322[5] = 0;
                      }
                      v325 = GetProcessHeap();
                      HeapFree(v325, 0, v322);
                    }
                  }
                  else
                  {
                    v271 = -1073741823;
                  }
                }
                else
                {
                  v271 = -1073741811;
                }
                v270 = v271 | 0x10000000;
                v261 = v603;
                if ( v270 < 0 )
                  goto LABEL_814;
                v326 = *(_DWORD *)v603;
                v611 = 4;
                v327 = RtlUIntAdd(4u, v326, (int *)&v611);
                if ( v327 < 0
                  || (v327 = RtlUIntAdd(v611, 4, (int *)&v611), v327 < 0)
                  || (v327 = RtlUIntAdd(v611, *(_DWORD *)(v261 + 8), (int *)&v611), v327 < 0)
                  || (v327 = RtlUIntAdd(v611, 4, (int *)&v611), v327 < 0)
                  || (v327 = RtlUIntAdd(v611, *(_DWORD *)(v261 + 16), (int *)&v611), v328 = v611, v327 < 0) )
                {
                  v328 = v529;
                }
                m = v328;
                if ( v327 >= 0 )
                {
                  *(_DWORD *)v462 = v328;
                  v329 = GetProcessHeap();
                  v330 = HeapAlloc(v329, 8u, *(SIZE_T *)v462);
                  v612 = (unsigned int)v330;
                  if ( v330 )
                  {
                    *v330 = *(_DWORD *)v261;
                    dwBytes = (unsigned int)v330;
                    v327 = RtlUIntAdd((unsigned int)v330, 4, (int *)&dwBytes);
                    if ( v327 < 0 )
                      goto LABEL_626;
                    *(_DWORD *)v462 = *(_DWORD *)v261;
                    memcpy((void *)dwBytes, *(const void **)(v261 + 4), *(size_t *)v462);
                    v327 = RtlUIntAdd(dwBytes, *(_DWORD *)v261, (int *)&dwBytes);
                    if ( v327 < 0 )
                      goto LABEL_626;
                    v331 = dwBytes;
                    *(_DWORD *)dwBytes = *(_DWORD *)(v261 + 8);
                    v327 = RtlUIntAdd(v331, 4, (int *)&dwBytes);
                    if ( v327 < 0 )
                      goto LABEL_626;
                    *(_DWORD *)v462 = *(_DWORD *)(v261 + 8);
                    memcpy((void *)dwBytes, *(const void **)(v261 + 12), *(size_t *)v462);
                    v327 = RtlUIntAdd(dwBytes, *(_DWORD *)(v261 + 8), (int *)&dwBytes);
                    if ( v327 < 0
                      || (v332 = dwBytes,
                          *(_DWORD *)dwBytes = *(_DWORD *)(v261 + 16),
                          v327 = RtlUIntAdd(v332, 4, (int *)&dwBytes),
                          v327 < 0)
                      || (*(_DWORD *)v462 = *(_DWORD *)(v261 + 16),
                          memcpy((void *)dwBytes, *(const void **)(v261 + 20), *(size_t *)v462),
                          v327 = RtlUIntAdd(dwBytes, *(_DWORD *)(v261 + 16), (int *)&dwBytes),
                          v327 < 0) )
                    {
LABEL_626:
                      v333 = v612;
                    }
                    else
                    {
                      v333 = 0;
                      v586 = (LPVOID)v612;
                      *(_DWORD *)psz = m;
                    }
                    if ( v333 )
                    {
                      v502 = (void *)v333;
                      v334 = GetProcessHeap();
                      HeapFree(v334, 0, v502);
                    }
                  }
                  else
                  {
                    v327 = -1073741801;
                  }
                }
                v270 = v327 | 0x10000000;
                if ( v270 < 0 )
                  goto LABEL_814;
                v591 = 0;
                v590 = 0;
                v571 = 8;
                v335 = RtlUIntAdd(8u, (int)v583, (int *)&v571);
                v270 = v335 | 0x10000000;
                if ( v335 < 0 )
                {
LABEL_638:
                  v338 = dwBytes_4;
LABEL_639:
                  if ( v270 < 0 )
                    goto LABEL_814;
                  *(_DWORD *)v462 = v338;
                  v339 = GetProcessHeap();
                  v340 = HeapAlloc(v339, 8u, *(SIZE_T *)v462);
                  if ( v340 )
                  {
                    v341 = v340;
                    v602 = v340;
                    v270 = 0x10000000;
                  }
                  else
                  {
                    v341 = v602;
                    v270 = -805306345;
                  }
                  if ( v270 < 0 )
                    goto LABEL_814;
                  if ( v586 && v341 )
                  {
                    v547 = 0;
                    v545[0] = (unsigned int)v586;
                    v545[2] = *(_DWORD *)psz;
                    v545[1] = (unsigned int)v341;
                    v546 = dwBytes_4;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                    {
                      v348 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                               ProcAddress,
                               134,
                               v545,
                               20,
                               0);
                      v270 = v348 | 0x10000000;
                      if ( v348 < 0 )
                      {
                        v346 = dwBytes_4;
                      }
                      else
                      {
                        v346 = v546;
                        dwBytes_4 = v546;
                      }
                    }
                    else
                    {
                      v344 = GetLastError();
                      v270 = v344;
                      v345 = v344 < 0;
                      if ( v344 > 0 )
                      {
                        v270 = (unsigned __int16)v344 | 0x80070000;
                        v345 = 1;
                      }
                      v346 = dwBytes_4;
                      if ( !v345 )
                        v270 = -2147467259;
                    }
                    if ( v270 == -805306333 )
                    {
                      v270 = -2147024774;
                      goto LABEL_814;
                    }
                    if ( v270 < 0 )
                      goto LABEL_814;
                    i = 0;
                    if ( v346 < 4 )
                      goto LABEL_679;
                    v350 = *(_DWORD *)v602;
                    v351 = (char *)v602 + 4;
                    if ( (char *)v602 + 4 >= v602 )
                    {
                      if ( v346 - 4 < v350 )
                        goto LABEL_679;
                      v352 = (unsigned int *)&v351[v350];
                      n = (unsigned int)&v351[v350];
                      if ( &v351[v350] >= v351 && v350 < 0xFFFFFFFC )
                      {
                        if ( dwBytes_4 - (v350 + 4) < 4 )
                          goto LABEL_679;
                        v353 = *v352;
                        v354 = (unsigned int)(v352 + 1);
                        LODWORD(v620) = v353;
                        if ( v354 >= n )
                        {
                          m = v350 + 8;
                          v1 = v615;
                          if ( v350 + 8 >= v350 + 4 )
                          {
                            if ( dwBytes_4 - m < v353 )
                              goto LABEL_679;
                            LODWORD(v596) = v354 + v353;
                            if ( v354 + v353 >= v354 )
                            {
                              v355 = m;
                              v356 = m + v353;
                              m = v356;
                              if ( v356 >= v355 )
                              {
                                if ( dwBytes_4 - v356 < 4 )
                                  goto LABEL_679;
                                v357 = *(_DWORD *)v596;
                                v590 = (LPVOID)(v596 + 4);
                                v261 = v603;
                                v618 = v357;
                                if ( (int)v596 + 4 >= (unsigned int)v596 )
                                {
                                  v591 = (LPVOID)(m + 4);
                                  if ( m + 4 >= m )
                                  {
                                    if ( dwBytes_4 - (unsigned int)v591 < v357 )
                                      goto LABEL_679;
                                    LODWORD(v596) = (char *)v591 + v357;
                                    v1 = v615;
                                    if ( (char *)v591 + v357 >= v591 )
                                    {
                                      if ( dwBytes_4 == (_DWORD)v596 && v357 + v353 + v350 + 12 == dwBytes_4 )
                                      {
                                        *(_DWORD *)v462 = 24;
                                        v358 = GetProcessHeap();
                                        v359 = HeapAlloc(v358, 8u, *(SIZE_T *)v462);
                                        if ( !v359 )
                                        {
                                          v349 = -1073741801;
LABEL_721:
                                          if ( v349 < 0 )
                                          {
                                            v372 = i;
                                          }
                                          else
                                          {
                                            v372 = 0;
                                            Src = i;
                                          }
                                          if ( v372 )
                                          {
                                            if ( v372[1] )
                                            {
                                              v506 = (void *)v372[1];
                                              v373 = GetProcessHeap();
                                              HeapFree(v373, 0, v506);
                                              v372[1] = 0;
                                            }
                                            if ( v372[3] )
                                            {
                                              v507 = (void *)v372[3];
                                              v374 = GetProcessHeap();
                                              HeapFree(v374, 0, v507);
                                              v372[3] = 0;
                                            }
                                            if ( v372[5] )
                                            {
                                              v508 = (void *)v372[5];
                                              v375 = GetProcessHeap();
                                              HeapFree(v375, 0, v508);
                                              v372[5] = 0;
                                            }
                                            v376 = GetProcessHeap();
                                            HeapFree(v376, 0, v372);
                                          }
                                          v261 = v603;
                                          goto LABEL_733;
                                        }
                                        if ( v602 == (LPVOID)-4 )
                                        {
                                          *v359 = 0;
                                          v359[1] = 0;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v462 = v350;
                                          *v359 = v350;
                                          v360 = GetProcessHeap();
                                          v361 = HeapAlloc(v360, 8u, *(SIZE_T *)v462);
                                          if ( !v361 )
                                          {
LABEL_701:
                                            v349 = -1073741801;
                                            goto LABEL_713;
                                          }
                                          v359[1] = v361;
                                          *(_DWORD *)v462 = v350;
                                          memcpy(v361, (char *)v602 + 4, *(size_t *)v462);
                                        }
                                        if ( n == -4 )
                                        {
                                          v359[2] = 0;
                                          v359[3] = 0;
                                        }
                                        else
                                        {
                                          v362 = v620;
                                          *(_DWORD *)v462 = v620;
                                          v359[2] = v620;
                                          v363 = GetProcessHeap();
                                          v364 = HeapAlloc(v363, 8u, *(SIZE_T *)v462);
                                          if ( !v364 )
                                            goto LABEL_701;
                                          v359[3] = v364;
                                          *(_DWORD *)v462 = v362;
                                          memcpy(v364, (const void *)(n + 4), *(size_t *)v462);
                                        }
                                        if ( v590 )
                                        {
                                          v365 = v618;
                                          *(_DWORD *)v462 = v618;
                                          v359[4] = v618;
                                          v366 = GetProcessHeap();
                                          v367 = HeapAlloc(v366, 8u, *(SIZE_T *)v462);
                                          if ( !v367 )
                                            goto LABEL_701;
                                          v359[5] = v367;
                                          *(_DWORD *)v462 = v365;
                                          memcpy(v367, v590, *(size_t *)v462);
                                        }
                                        else
                                        {
                                          v359[4] = 0;
                                          v359[5] = 0;
                                        }
                                        i = v359;
                                        v349 = 0;
                                        v359 = 0;
LABEL_713:
                                        if ( v359 )
                                        {
                                          if ( v359[1] )
                                          {
                                            v503 = (void *)v359[1];
                                            v368 = GetProcessHeap();
                                            HeapFree(v368, 0, v503);
                                            v359[1] = 0;
                                          }
                                          if ( v359[3] )
                                          {
                                            v504 = (void *)v359[3];
                                            v369 = GetProcessHeap();
                                            HeapFree(v369, 0, v504);
                                            v359[3] = 0;
                                          }
                                          if ( v359[5] )
                                          {
                                            v505 = (void *)v359[5];
                                            v370 = GetProcessHeap();
                                            HeapFree(v370, 0, v505);
                                            v359[5] = 0;
                                          }
                                          v371 = GetProcessHeap();
                                          HeapFree(v371, 0, v359);
                                        }
                                        goto LABEL_721;
                                      }
LABEL_679:
                                      v349 = -1073741762;
LABEL_733:
                                      v270 = v349 | 0x10000000;
                                      if ( v270 < 0 )
                                        goto LABEL_814;
                                      Size_4 = 0;
                                      *(_DWORD *)psz = 0;
                                      if ( !Src
                                        || (v377 = (unsigned __int8 *)*((_DWORD *)Src + 1), (LODWORD(v620) = v377) == 0)
                                        || (v378 = *(_DWORD *)Src) == 0 )
                                      {
                                        v270 = -805306355;
                                        goto LABEL_814;
                                      }
                                      v379 = v378 - 8;
                                      *(_DWORD *)v462 = v378 - 8;
                                      HIDWORD(v592) = v378 - 8;
                                      v380 = GetProcessHeap();
                                      v381 = (char *)HeapAlloc(v380, 0, *(SIZE_T *)v462);
                                      v583 = v381;
                                      if ( !v381 )
                                        goto LABEL_772;
                                      Size = (unsigned int)v381;
                                      v382 = 0;
                                      v617 = -1419157410;
                                      v618 = 133239679;
                                      v383 = 0;
                                      v590 = v377;
                                      v595 = (LPVOID)(v379 & 7);
                                      v608 = 0;
                                      if ( (v379 & 7) != 0 )
                                      {
                                        v589 = 0;
                                        v384 = 0;
                                        do
                                        {
                                          v385 = *v377++;
                                          v386 = v584;
                                          if ( v384 >= 4 )
                                          {
                                            v589 |= v385 << v584;
                                          }
                                          else
                                          {
                                            v608 = (void *)((v385 << (v584 - 32)) | (unsigned int)v608);
                                            v386 = v584;
                                          }
                                          ++v384;
                                          v584 = v386 - 8;
                                          v387 = v595;
                                        }
                                        while ( v384 < (int)v595 );
                                        v1 = v615;
                                        v590 = v377;
                                        v388 = (unsigned int)v608 ^ 0x92F65A5;
                                        v389 = v589 ^ 0x699A899C;
                                        v584 = (unsigned int)v608 ^ 0x92F65A5;
                                        dwBytes_4 = v589 ^ 0x699A899C;
                                        n = (unsigned int)v608 ^ 0x92F65A5;
                                        i = (LPVOID)(v589 ^ 0x699A899C);
                                        if ( v595 )
                                        {
                                          v390 = (_BYTE *)Size;
                                          v391 = 0;
                                          do
                                          {
                                            v591 = v390 + 1;
                                            if ( v391 >= 4 )
                                            {
                                              i = (LPVOID)__ROL4__(i, 8);
                                              v392 = i;
                                            }
                                            else
                                            {
                                              n = __ROL4__(n, 8);
                                              v392 = (LPVOID)n;
                                            }
                                            m = (unsigned int)v392;
                                            ++v391;
                                            *v390 = (_BYTE)v392;
                                            v387 = v595;
                                            v390 = v591;
                                          }
                                          while ( v391 < (int)v595 );
                                          v389 = dwBytes_4;
                                          v388 = v584;
                                          Size = (unsigned int)v591;
                                          v1 = v615;
                                        }
                                        if ( (unsigned int)v387 <= 4 )
                                        {
                                          dwBytes_4 = 0;
                                          if ( (unsigned int)v387 < 4 )
                                            v584 = v388 >> (8 * (4 - (_BYTE)v595)) << (8 * (4 - (_BYTE)v595));
                                        }
                                        else
                                        {
                                          dwBytes_4 = v389 >> (8 * (8 - (_BYTE)v595)) << (8 * (8 - (_BYTE)v595));
                                        }
                                        v379 = HIDWORD(v592);
                                      }
                                      else
                                      {
                                        dwBytes_4 = 0;
                                        v584 = 0;
                                      }
                                      v582 = v379 >> 3;
                                      if ( v379 >> 3 )
                                      {
                                        v606 = 4991;
                                        v612 = 24670;
                                        v598 = (LPVOID)HIWORD(v617);
                                        v393 = (unsigned __int8 *)v590 + 2;
                                        m = -1399295199;
                                        v394 = v584;
                                        v611 = HIWORD(v618);
                                        v395 = dwBytes_4;
                                        v591 = (LPVOID)(Size + 7);
                                        v607 = (unsigned int)v590 + 2;
                                        do
                                        {
                                          v396 = v393[1] | ((*v393 | ((*(v393 - 1) | (*(v393 - 2) << 8)) << 8)) << 8);
                                          v397 = v396 ^ v394;
                                          v398 = v607;
                                          v399 = (*(unsigned __int8 *)(v607 + 4) | ((*(unsigned __int8 *)(v607 + 3) | (v393[2] << 8)) << 8)) << 8;
                                          v607 += 8;
                                          v400 = *(unsigned __int8 *)(v398 + 5) | v399;
                                          dwBytes_4 = v397 ^ v400 ^ v395 ^ m;
                                          v401 = (__ROL4__(dwBytes_4, 10) + v606 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v397;
                                          dwBytes_4 ^= (_DWORD)v598 * __ROR4__(v401 + 133239679, 9) - __ROL4__(v401, 2);
                                          v402 = (v612 * (dwBytes_4 - v606) - (dwBytes_4 >> 13)) ^ v401;
                                          dwBytes_4 ^= v611 * __ROL4__((unsigned int)v598 ^ v402, 6) - __ROL4__(v402, 2);
                                          v403 = (133239679 - (dwBytes_4 ^ 0xAB69605E)) ^ v402;
                                          dwBytes_4 ^= ((_DWORD)v598 * (v403 ^ v606)) ^ __ROR4__(v403, 6);
                                          v404 = (__ROL4__(dwBytes_4, 2) + v612 * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v403;
                                          dwBytes_4 ^= v611 * __ROR4__(v404 + 1419157410, 14) - __ROL4__(v404, 8);
                                          v405 = __ROR4__(dwBytes_4, 10) ^ (v606 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v404;
                                          dwBytes_4 ^= (v405 >> 10) ^ ((_DWORD)v598 * (v611 ^ v405));
                                          v406 = (v611 * (v612 + __ROR4__(~dwBytes_4, 5))) ^ v405;
                                          dwBytes_4 ^= (v406 - v611) ^ 0xAB69605E;
                                          v407 = ((dwBytes_4 >> 2) + v606 * __ROL4__(v611 ^ dwBytes_4, 2)) ^ v406;
                                          dwBytes_4 ^= __ROL4__(v407, 7) + (_DWORD)v598 * __ROR4__(v407 - 133239679, 6);
                                          v408 = (v612 * (dwBytes_4 ^ v606) + __ROR4__(dwBytes_4, 9)) ^ v407;
                                          dwBytes_4 ^= __ROL4__(v408, 7) + v611 * __ROL4__((unsigned int)v598 ^ v408, 5);
                                          v409 = m ^ dwBytes_4 ^ v408;
                                          dwBytes_4 ^= v606 * (__ROR4__(v409, 3) - (_DWORD)v598);
                                          v410 = (v612 * __ROR4__(dwBytes_4 - 133239679, 1) - __ROR4__(dwBytes_4, 6)) ^ v409;
                                          dwBytes_4 ^= __ROL4__(v410, 14) + v611 * __ROL4__(v410 - 1419157410, 3);
                                          v411 = (v606 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v410;
                                          dwBytes_4 ^= (v411 >> 3) ^ ((_DWORD)v598 * (v612 ^ v411));
                                          v412 = v591;
                                          v413 = (unsigned int)v608 ^ __ROL4__(dwBytes_4, 2) ^ (v612
                                                                                              * __ROL4__(
                                                                                                  dwBytes_4 ^ 0x7F1137F,
                                                                                                  4)) ^ v411;
                                          v608 = (void *)v396;
                                          v414 = v589 ^ dwBytes_4;
                                          *((char *)v591 - 4) = v413;
                                          *v412 = v414;
                                          v415 = __ROR4__(v413, 8);
                                          *(v412 - 5) = v415;
                                          v416 = __ROR4__(v414, 8);
                                          *(v412 - 1) = v416;
                                          v417 = __ROR4__(v415, 8);
                                          *(v412 - 6) = v417;
                                          v418 = __ROR4__(v416, 8);
                                          *(v412 - 2) = v418;
                                          v419 = __ROR4__(v417, 8);
                                          v420 = __ROR4__(v418, 8);
                                          *(v412 - 7) = v419;
                                          *(v412 - 3) = v420;
                                          v394 = __ROR4__(v419, 8);
                                          v395 = __ROR4__(v420, 8);
                                          v96 = v582-- == 1;
                                          v589 = v400;
                                          v393 = (unsigned __int8 *)v607;
                                          v591 = v412 + 8;
                                        }
                                        while ( !v96 );
                                        v1 = v615;
                                        v382 = 0;
                                        v379 = HIDWORD(v592);
                                      }
                                      v421 = v583;
                                      if ( v379 )
                                      {
                                        do
                                          v383 ^= v583[v382++];
                                        while ( v382 < v379 );
                                      }
                                      if ( v383 == *(_QWORD *)(v379 + v620) )
                                      {
                                        v422 = v583;
                                        *(_DWORD *)psz = v379;
                                        v421 = 0;
                                        Size_4 = v583;
                                        v423 = 0;
                                      }
                                      else
                                      {
                                        v423 = -1073425151;
                                        v422 = 0;
                                      }
                                      if ( v421 )
                                      {
                                        v509 = v421;
                                        v424 = GetProcessHeap();
                                        HeapFree(v424, 0, v509);
                                      }
                                      if ( v423 >= 0 )
                                      {
                                        v425 = *(_DWORD *)psz;
                                        v426 = 0;
                                        *(_DWORD *)v605 = v422;
                                        v270 = 0x10000000;
                                        HIDWORD(v596) = *(_DWORD *)psz;
                                      }
                                      else
                                      {
LABEL_772:
                                        v426 = Size_4;
                                        v270 = -805306367;
                                        v425 = HIDWORD(v596);
                                      }
                                      if ( v426 )
                                      {
                                        v510 = v426;
                                        v427 = GetProcessHeap();
                                        HeapFree(v427, 0, v510);
                                      }
                                      if ( v270 < 0 )
                                      {
LABEL_813:
                                        v261 = v603;
                                        goto LABEL_814;
                                      }
                                      v589 = 0;
                                      v608 = *(void **)v605;
                                      if ( v425 < 4 )
                                        goto LABEL_811;
                                      v587 = **(_DWORD **)v605;
                                      v428 = RtlUIntAdd(*(unsigned int *)v605, 4, (int *)&v608);
                                      if ( v428 < 0 )
                                        goto LABEL_812;
                                      v428 = RtlUIntAdd(0, 4, (int *)&v589);
                                      if ( v428 < 0 )
                                        goto LABEL_812;
                                      if ( v425 - v589 < 4 )
                                        goto LABEL_811;
                                      v429 = *(_DWORD *)v608;
                                      m = *(_DWORD *)v608;
                                      v428 = RtlUIntAdd((unsigned int)v608, 4, (int *)&v608);
                                      if ( v428 < 0 )
                                        goto LABEL_812;
                                      v428 = RtlUIntAdd(v589, 4, (int *)&v589);
                                      if ( v428 < 0 )
                                        goto LABEL_812;
                                      if ( HIDWORD(v596) - v589 < v429 )
                                        goto LABEL_811;
                                      v428 = RtlUIntAdd(v589, v429, (int *)&v589);
                                      if ( v428 < 0 )
                                      {
LABEL_812:
                                        v270 = v428 | 0x10000000;
                                        goto LABEL_813;
                                      }
                                      if ( HIDWORD(v596) + *(_DWORD *)v605 < (unsigned int)v608 + v429
                                        || *(_DWORD *)v605 + HIDWORD(v596) - v429 - (unsigned int)v608 >= 8 )
                                      {
LABEL_811:
                                        v428 = -1073741762;
                                        goto LABEL_812;
                                      }
                                      Size = 0;
                                      v430 = 0;
                                      i = 0;
                                      v428 = 0;
                                      if ( v608 )
                                      {
                                        v431 = (int *)v608;
                                        v428 = RtlUIntAdd((unsigned int)v608, m, (int *)&n);
                                        if ( v428 >= 0 )
                                        {
                                          v432 = n;
                                          while ( (unsigned int)v431 < v432 )
                                          {
                                            v428 = RtlUIntAdd((unsigned int)v431, 4, (int *)&v596);
                                            if ( v428 < 0 )
                                              goto LABEL_812;
                                            if ( (unsigned int)v596 > n )
                                              goto LABEL_804;
                                            v428 = RtlUIntAdd(4u, *v431, (int *)&v620);
                                            if ( v428 < 0 )
                                            {
                                              v433 = v554;
                                            }
                                            else
                                            {
                                              v433 = v620;
                                              v554 = v620;
                                            }
                                            if ( v428 < 0 )
                                              goto LABEL_812;
                                            v428 = RtlUIntAdd((unsigned int)v431, v433, (int *)&v618);
                                            if ( v428 < 0 )
                                              goto LABEL_812;
                                            v431 = (int *)v618;
                                            v432 = n;
                                            if ( v618 > n )
                                              goto LABEL_804;
                                            ++Size;
                                          }
                                          if ( v431 == (int *)v432 )
                                          {
                                            v429 = m;
                                            v430 = i;
                                            goto LABEL_801;
                                          }
LABEL_804:
                                          v428 = -1073741811;
                                        }
                                        goto LABEL_812;
                                      }
LABEL_801:
                                      if ( v429 )
                                      {
                                        *(_DWORD *)v462 = v429;
                                        v434 = GetProcessHeap();
                                        v430 = HeapAlloc(v434, 8u, *(SIZE_T *)v462);
                                        i = v430;
                                        if ( !v430 )
                                        {
                                          v428 = -1073741801;
                                          goto LABEL_809;
                                        }
                                        v428 = 0;
                                      }
                                      if ( v608 )
                                      {
                                        *(_DWORD *)v462 = v429;
                                        memcpy(v430, v608, *(size_t *)v462);
                                        v430 = i;
                                      }
                                      v563 = v430;
                                      v561 = Size;
LABEL_809:
                                      if ( v428 < 0 || v587 == v561 )
                                        goto LABEL_812;
                                      goto LABEL_811;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v349 = -1073741675;
                    goto LABEL_733;
                  }
                  v270 = -2147024809;
LABEL_814:
                  if ( v585 )
                  {
                    v511 = v585;
                    v435 = GetProcessHeap();
                    HeapFree(v435, 0, v511);
                  }
                  if ( v261 )
                  {
                    if ( *(_DWORD *)(v261 + 4) )
                    {
                      v512 = *(void **)(v261 + 4);
                      v436 = GetProcessHeap();
                      HeapFree(v436, 0, v512);
                      *(_DWORD *)(v261 + 4) = 0;
                    }
                    if ( *(_DWORD *)(v261 + 12) )
                    {
                      v513 = *(void **)(v261 + 12);
                      v437 = GetProcessHeap();
                      HeapFree(v437, 0, v513);
                      *(_DWORD *)(v261 + 12) = 0;
                    }
                    if ( *(_DWORD *)(v261 + 20) )
                    {
                      v514 = *(void **)(v261 + 20);
                      v438 = GetProcessHeap();
                      HeapFree(v438, 0, v514);
                      *(_DWORD *)(v261 + 20) = 0;
                    }
                    v439 = GetProcessHeap();
                    HeapFree(v439, 0, (LPVOID)v261);
                  }
                  if ( v586 )
                  {
                    v515 = v586;
                    v440 = GetProcessHeap();
                    HeapFree(v440, 0, v515);
                  }
                  if ( v602 )
                  {
                    v516 = v602;
                    v441 = GetProcessHeap();
                    HeapFree(v441, 0, v516);
                  }
                  if ( Src )
                  {
                    if ( *((_DWORD *)Src + 1) )
                    {
                      v517 = (void *)*((_DWORD *)Src + 1);
                      v442 = GetProcessHeap();
                      HeapFree(v442, 0, v517);
                      v443 = Src;
                      *((_DWORD *)Src + 1) = 0;
                    }
                    else
                    {
                      v443 = Src;
                    }
                    if ( v443[3] )
                    {
                      v518 = (void *)v443[3];
                      v444 = GetProcessHeap();
                      HeapFree(v444, 0, v518);
                      v443[3] = 0;
                    }
                    if ( v443[5] )
                    {
                      v519 = (void *)v443[5];
                      v445 = GetProcessHeap();
                      HeapFree(v445, 0, v519);
                      v443[5] = 0;
                    }
                    v446 = GetProcessHeap();
                    HeapFree(v446, 0, v443);
                  }
                  if ( *(_DWORD *)v605 )
                  {
                    v520 = *(int **)v605;
                    v447 = GetProcessHeap();
                    HeapFree(v447, 0, v520);
                  }
                  if ( v270 >= 0 )
                  {
                    v448 = v561;
                    if ( v561 )
                    {
                      v449 = (int *)v563;
                      if ( v563 )
                      {
                        m = (unsigned int)v563;
                        if ( (RtlUIntAdd((unsigned int)v563, 4, (int *)&m) & 0x80000000) == 0
                          && *v449 == 4
                          && *(*v449 != 0 ? (int *)m : 0) >= 0
                          && v448 > 1 )
                        {
                          *(_DWORD *)v605 = v449;
                          if ( (RtlUIntAdd((unsigned int)v449, 4, (int *)v605) & 0x80000000) == 0 )
                            RtlUIntAdd(*(unsigned int *)v605, *v449, (int *)v605);
                          v1 = v615;
                        }
                      }
                    }
                  }
                  goto LABEL_849;
                }
                v336 = (v571 + 7) & 0xFFFFFFF8;
                if ( v336 >= v571 )
                {
                  v570 = (v571 + 7) & 0xFFFFFFF8;
                  v270 = RtlUIntAdd(v336, 8, (int *)&v570);
                  v337 = v570;
                  if ( v270 >= 0 )
                    goto LABEL_635;
                }
                else
                {
                  v270 = -1073741675;
                }
                v337 = v556;
LABEL_635:
                n = v337;
                if ( v270 >= 0 )
                {
                  if ( v609 )
                  {
                    m = 0;
                    v342 = v609;
                    v608 = v609;
                    while ( 1 )
                    {
                      LODWORD(v596) = *v342;
                      v270 = RtlUIntAdd((unsigned int)v342, 4, (int *)&v608);
                      if ( v270 < 0 )
                        break;
                      v270 = RtlUIntAdd((unsigned int)v608, v596, (int *)&v608);
                      if ( v270 < 0 )
                        break;
                      v342 = v608;
                      if ( ++m )
                      {
                        LODWORD(v596) = *(_DWORD *)v608;
                        v270 = RtlUIntAdd((unsigned int)v608, 4, (int *)&v608);
                        if ( v270 >= 0 )
                        {
                          v591 = (LPVOID)v596;
                          v343 = v609;
                          m = 0;
                          v608 = v609;
                          while ( 1 )
                          {
                            LODWORD(v596) = *v343;
                            v270 = RtlUIntAdd((unsigned int)v343, 4, (int *)&v608);
                            if ( v270 < 0 )
                              break;
                            v270 = RtlUIntAdd((unsigned int)v608, v596, (int *)&v608);
                            if ( v270 < 0 )
                              break;
                            v343 = v608;
                            if ( ++m >= 2 )
                            {
                              LODWORD(v596) = *(_DWORD *)v608;
                              v270 = RtlUIntAdd((unsigned int)v608, 4, (int *)&v608);
                              if ( v270 < 0 )
                                goto LABEL_638;
                              v590 = (LPVOID)v596;
                              v611 = 4;
                              v270 = RtlUIntAdd(4u, n, (int *)&v611);
                              if ( v270 < 0 )
                                goto LABEL_638;
                              v270 = RtlUIntAdd(v611, 4, (int *)&v611);
                              if ( v270 < 0 )
                                goto LABEL_638;
                              v270 = RtlUIntAdd(v611, (int)v591, (int *)&v611);
                              if ( v270 < 0 )
                                goto LABEL_638;
                              v270 = RtlUIntAdd(v611, 4, (int *)&v611);
                              if ( v270 < 0 )
                                goto LABEL_638;
                              v270 = RtlUIntAdd(v611, (int)v590, (int *)&v611);
                              v338 = v611;
                              if ( v270 < 0 )
                                goto LABEL_638;
                              if ( v611 > 0x400000 )
                              {
                                v270 = -2147418113;
                                goto LABEL_814;
                              }
                              dwBytes_4 = v611;
                              goto LABEL_639;
                            }
                          }
                        }
                        goto LABEL_638;
                      }
                    }
                  }
                  else
                  {
                    v270 = -1073741811;
                  }
                }
                goto LABEL_638;
              }
            }
          }
        }
      }
LABEL_849:
      v450 = v609;
    }
    else
    {
LABEL_859:
      v450 = 0;
    }
    if ( v450 )
    {
      v521 = v450;
      v451 = GetProcessHeap();
      HeapFree(v451, 0, v521);
    }
    if ( v563 )
    {
      v522 = v563;
      v452 = GetProcessHeap();
      HeapFree(v452, 0, v522);
    }
    if ( (_DWORD)v592 )
    {
      v523 = (void *)v592;
      v453 = GetProcessHeap();
      HeapFree(v453, 0, v523);
    }
    if ( v588 )
    {
      v524 = v588;
      v454 = GetProcessHeap();
      HeapFree(v454, 0, v524);
    }
  }
  v3 = (int *)v599;
  v0 = 0;
  v2 = v575;
  hMem = v599;
LABEL_4:
  if ( v0 )
  {
    LocalFree(v0);
    v3 = (int *)hMem;
  }
  if ( v1 < 0 )
  {
    switch ( v1 )
    {
      case -805306316:
        v1 = -1073418222;
LABEL_9:
        v4 = v1;
        goto LABEL_869;
      case -805306139:
      case -1073425151:
        v1 = -1073418201;
        break;
      case -805306306:
        v1 = -1073418200;
        goto LABEL_9;
    }
    if ( v1 != -2147024774 )
      goto LABEL_9;
    goto LABEL_866;
  }
  if ( v2 != (HMODULE)4 )
  {
LABEL_866:
    v4 = -1073418210;
    goto LABEL_869;
  }
  v4 = *(_DWORD *)v574;
  v616 = *v3;
LABEL_869:
  if ( v3 )
  {
    LocalFree(v3);
    v455 = 0;
    hMem = 0;
  }
  else
  {
    v455 = 0;
  }
  if ( v4 >= 0
    && v616
    && (!IsOS_OS_ANYSERVER()
     || (SHRegGetBOOLWithREGSAM(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)&stru_69851434,
           0,
           v574,
           *(unsigned int *)&v462[4],
           *(int **)&v462[8]) & 0x80000000) == 0
     && *(_DWORD *)v574) )
  {
    return 1;
  }
  return v455;
}
