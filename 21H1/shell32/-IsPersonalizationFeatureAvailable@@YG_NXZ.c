/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YG_NXZ @ 0x698A89A9
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z @ 0x698A80C7 (-CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YGJHPAGI@Z @ 0x698AA7E3 (-CPL_LoadCategoryDescriptionFromIndex@@YGJHPAGI@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

char __stdcall IsPersonalizationFeatureAvailable()
{
  HLOCAL v0; // esi
  int v1; // esi
  char v2; // bl
  int v4; // ebx
  HMODULE v5; // edi
  int *v6; // eax
  HANDLE ProcessHeap; // eax
  char *v8; // eax
  LPVOID v9; // edx
  HANDLE v10; // eax
  _DWORD *v11; // eax
  unsigned __int64 v12; // kr00_8
  HANDLE v13; // eax
  HANDLE v14; // eax
  HANDLE v15; // eax
  HANDLE v16; // eax
  HANDLE v17; // eax
  void *v18; // eax
  HANDLE v19; // eax
  char *v20; // eax
  unsigned __int64 v21; // kr08_8
  unsigned int v22; // esi
  HANDLE v23; // eax
  _DWORD *v24; // edi
  _DWORD *v25; // eax
  unsigned int v26; // edi
  unsigned int v27; // eax
  unsigned int v28; // edi
  unsigned int v29; // ecx
  char *v30; // eax
  char *v31; // ecx
  unsigned int v32; // edi
  char *v33; // ecx
  unsigned int v34; // edi
  unsigned int v35; // ecx
  unsigned int v36; // edi
  unsigned int v37; // eax
  int v38; // esi
  HANDLE v39; // eax
  unsigned int v40; // edi
  unsigned int v41; // ecx
  _DWORD *v42; // esi
  int v43; // eax
  _DWORD *v44; // eax
  int v45; // eax
  char *v46; // edi
  _DWORD *v47; // edx
  unsigned int v48; // edi
  int v49; // ecx
  _DWORD *v50; // eax
  unsigned int v51; // edi
  _DWORD *v52; // eax
  _DWORD *v53; // esi
  _DWORD *v54; // eax
  char *v55; // eax
  unsigned int v56; // esi
  unsigned __int64 v57; // rax
  int v58; // ebx
  HANDLE v59; // eax
  char *v60; // eax
  char *v61; // esi
  _DWORD *v62; // eax
  HANDLE v63; // eax
  int v64; // ebx
  HANDLE v65; // eax
  unsigned __int8 v66; // cl
  unsigned int j; // edx
  unsigned __int8 *v68; // esi
  int v69; // edx
  int v70; // edi
  char *v71; // eax
  int v72; // esi
  unsigned int v73; // eax
  int v74; // edx
  int v75; // eax
  _BYTE *v76; // esi
  unsigned int v77; // edx
  unsigned int v78; // eax
  int v79; // eax
  int v80; // edx
  int v81; // eax
  int v82; // edx
  int v83; // eax
  int v84; // edx
  bool v85; // zf
  void *v86; // edi
  HANDLE v87; // eax
  _DWORD *v88; // esi
  HANDLE v89; // eax
  void *v90; // eax
  HANDLE v91; // eax
  void *v92; // eax
  HANDLE v93; // eax
  _DWORD *v94; // eax
  HANDLE v95; // eax
  HANDLE v96; // eax
  HANDLE v97; // eax
  HANDLE v98; // eax
  _DWORD *v99; // edi
  HANDLE v100; // eax
  HANDLE v101; // eax
  HANDLE v102; // eax
  HANDLE v103; // eax
  HANDLE v104; // eax
  int v105; // ebx
  unsigned int v106; // eax
  HANDLE v107; // eax
  _DWORD *v108; // eax
  void *v109; // eax
  HANDLE v110; // eax
  int v111; // eax
  HMODULE v112; // eax
  unsigned int *v113; // ecx
  bool v114; // cc
  unsigned int v115; // edi
  HANDLE v116; // eax
  void *v117; // eax
  unsigned int v118; // ecx
  unsigned int *v119; // ecx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v121; // eax
  unsigned int v122; // edx
  signed int LastError; // eax
  bool v124; // sf
  _DWORD *v125; // edi
  unsigned int v126; // ebx
  char *v127; // ecx
  unsigned int *v128; // esi
  unsigned int v129; // ecx
  unsigned int v130; // esi
  unsigned int v131; // eax
  unsigned int v132; // esi
  HANDLE v133; // eax
  _DWORD *v134; // esi
  int v135; // ebx
  HANDLE v136; // eax
  void *v137; // eax
  unsigned int v138; // ebx
  HANDLE v139; // eax
  void *v140; // eax
  unsigned int v141; // ebx
  HANDLE v142; // eax
  void *v143; // eax
  HANDLE v144; // eax
  HANDLE v145; // eax
  HANDLE v146; // eax
  HANDLE v147; // eax
  HANDLE v148; // eax
  HANDLE v149; // eax
  HANDLE v150; // eax
  HANDLE v151; // eax
  char *v152; // edi
  unsigned int v153; // esi
  HANDLE v154; // eax
  char *v155; // eax
  unsigned __int8 v156; // dl
  int v157; // edi
  char v158; // si
  unsigned __int8 *v159; // eax
  int v160; // eax
  unsigned int v161; // eax
  unsigned int v162; // esi
  int v163; // ecx
  char *v164; // eax
  LPVOID v165; // eax
  unsigned __int8 *v166; // ecx
  int v167; // esi
  int v168; // edi
  int v169; // esi
  int v170; // esi
  _BYTE *v171; // edi
  unsigned int v172; // eax
  unsigned int v173; // ecx
  int v174; // eax
  int v175; // ecx
  int v176; // eax
  int v177; // ecx
  int v178; // eax
  int v179; // ecx
  char *v180; // ecx
  unsigned int k; // eax
  int v182; // esi
  HANDLE v183; // eax
  _BYTE *v184; // esi
  HANDLE v185; // eax
  int v186; // ebx
  unsigned int v187; // edi
  const void *v188; // esi
  void *v189; // ecx
  LPVOID v190; // eax
  HANDLE v191; // eax
  HANDLE v192; // eax
  _DWORD *v193; // esi
  HANDLE v194; // eax
  HANDLE v195; // eax
  HANDLE v196; // eax
  HANDLE v197; // eax
  HANDLE v198; // eax
  HANDLE v199; // eax
  _DWORD *v200; // edi
  HANDLE v201; // eax
  HANDLE v202; // eax
  HANDLE v203; // eax
  HANDLE v204; // eax
  int v205; // esi
  HANDLE v206; // eax
  int v207; // edi
  int *v208; // eax
  int v209; // eax
  _DWORD *v210; // ecx
  int v211; // edi
  char *v212; // edi
  int v213; // eax
  void *v214; // eax
  _DWORD *v215; // ecx
  int v216; // edi
  _DWORD *v217; // ecx
  int v218; // edi
  char *v219; // edi
  void **v220; // eax
  char *v221; // edi
  const void *v222; // edi
  _DWORD *v223; // ecx
  int v224; // ecx
  int *v225; // eax
  int v226; // eax
  _DWORD *v227; // ecx
  char *v228; // esi
  unsigned int *v229; // eax
  unsigned int v230; // ecx
  _DWORD *v231; // edi
  const void *v232; // esi
  unsigned int v233; // esi
  _DWORD *v234; // edi
  _DWORD *v235; // edx
  _DWORD *v236; // ecx
  _DWORD *v237; // esi
  unsigned int *v238; // eax
  unsigned int v239; // ecx
  const void **v240; // esi
  unsigned __int64 v241; // rax
  int v242; // edi
  HANDLE v243; // eax
  _DWORD *v244; // eax
  char *v245; // eax
  unsigned int v246; // ecx
  HANDLE v247; // eax
  int v248; // edi
  int v249; // edi
  unsigned int v250; // edi
  HANDLE v251; // eax
  char *v252; // esi
  unsigned int v253; // eax
  unsigned __int8 n; // cl
  unsigned __int8 *v255; // esi
  int v256; // edx
  int v257; // ebx
  int v258; // edi
  unsigned __int8 *v259; // eax
  int v260; // esi
  int v261; // esi
  int v262; // ebx
  int v263; // ebx
  int v264; // ebx
  unsigned int v265; // ebx
  unsigned int v266; // edx
  int v267; // ebx
  unsigned int v268; // ebx
  unsigned int v269; // ebx
  unsigned int v270; // ebx
  unsigned int v271; // ebx
  int v272; // ebx
  int v273; // ebx
  unsigned int v274; // ebx
  _BYTE *v275; // eax
  unsigned int v276; // edx
  unsigned int v277; // ebx
  int v278; // edx
  int v279; // ebx
  int v280; // edx
  int v281; // ebx
  int v282; // edx
  int v283; // ebx
  HANDLE v284; // eax
  char *v285; // eax
  char *v286; // esi
  int v287; // edi
  HANDLE v288; // eax
  void *v289; // eax
  HANDLE v290; // eax
  void *v291; // eax
  HANDLE v292; // eax
  _DWORD *v293; // eax
  HANDLE v294; // eax
  HANDLE v295; // eax
  HANDLE v296; // eax
  HANDLE v297; // eax
  HANDLE v298; // eax
  HANDLE v299; // eax
  _DWORD *v300; // esi
  HANDLE v301; // eax
  HANDLE v302; // eax
  HANDLE v303; // eax
  int v304; // edi
  unsigned int v305; // eax
  HANDLE v306; // eax
  _DWORD *v307; // eax
  void *v308; // eax
  HANDLE v309; // eax
  int v310; // eax
  unsigned int v311; // eax
  _DWORD *v312; // ecx
  unsigned int v313; // eax
  HANDLE v314; // eax
  void *v315; // eax
  LPVOID v316; // ecx
  _DWORD *v317; // ecx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v319; // eax
  unsigned int v320; // eax
  signed int v321; // eax
  bool v322; // sf
  unsigned int v323; // edi
  char *v324; // ecx
  unsigned int *v325; // edx
  unsigned int v326; // ecx
  unsigned int v327; // edx
  unsigned int v328; // eax
  unsigned int v329; // edx
  unsigned int v330; // edx
  HANDLE v331; // eax
  _DWORD *v332; // esi
  int v333; // edi
  HANDLE v334; // eax
  void *v335; // eax
  int v336; // edi
  HANDLE v337; // eax
  void *v338; // eax
  unsigned int v339; // edi
  HANDLE v340; // eax
  void *v341; // eax
  HANDLE v342; // eax
  HANDLE v343; // eax
  HANDLE v344; // eax
  HANDLE v345; // eax
  _DWORD *v346; // esi
  HANDLE v347; // eax
  HANDLE v348; // eax
  HANDLE v349; // eax
  HANDLE v350; // eax
  unsigned __int8 *v351; // edi
  int v352; // eax
  unsigned int v353; // esi
  HANDLE v354; // eax
  _BYTE *v355; // eax
  unsigned int v356; // eax
  unsigned __int8 v357; // dl
  int v358; // ebx
  int v359; // esi
  unsigned int v360; // ecx
  LPVOID v361; // ecx
  unsigned int v362; // edi
  unsigned int v363; // esi
  _BYTE *v364; // ebx
  int v365; // edi
  LPVOID v366; // ecx
  unsigned __int8 *v367; // esi
  unsigned int v368; // ebx
  unsigned int v369; // ecx
  int v370; // edi
  int v371; // ebx
  char *v372; // eax
  int v373; // esi
  int v374; // esi
  int v375; // ebx
  int v376; // ebx
  unsigned int v377; // ebx
  int v378; // ebx
  unsigned int v379; // ebx
  int v380; // ebx
  int v381; // ebx
  int v382; // ebx
  int v383; // ebx
  int v384; // ebx
  unsigned int v385; // ebx
  _BYTE *v386; // eax
  unsigned int v387; // ebx
  int v388; // ecx
  int v389; // ebx
  int v390; // ecx
  int v391; // ebx
  int v392; // ecx
  int v393; // ebx
  int v394; // ecx
  void *v395; // ecx
  _BYTE *v396; // edi
  int v397; // esi
  HANDLE v398; // eax
  unsigned int v399; // esi
  char *v400; // eax
  HANDLE v401; // eax
  int v402; // edi
  unsigned int v403; // esi
  void *v404; // edx
  void *v405; // esi
  void *v406; // eax
  HANDLE v407; // eax
  HANDLE v408; // eax
  HANDLE v409; // eax
  HANDLE v410; // eax
  HANDLE v411; // eax
  HANDLE v412; // eax
  HANDLE v413; // eax
  HANDLE v414; // eax
  HANDLE v415; // eax
  _DWORD *v416; // esi
  HANDLE v417; // eax
  HANDLE v418; // eax
  HANDLE v419; // eax
  HANDLE v420; // eax
  unsigned int v421; // esi
  _DWORD *v422; // edi
  int v423; // esi
  void *v424; // eax
  HANDLE v425; // eax
  HANDLE v426; // eax
  HANDLE v427; // eax
  HANDLE v428; // eax
  void *v429; // [esp-Ch] [ebp-1D0h]
  void *v430; // [esp-Ch] [ebp-1D0h]
  void *v431; // [esp-Ch] [ebp-1D0h]
  const void *v432; // [esp-8h] [ebp-1CCh]
  void *v433; // [esp-8h] [ebp-1CCh]
  _BYTE v434[12]; // [esp-4h] [ebp-1C8h]
  void *v435; // [esp-4h] [ebp-1C8h]
  void *v436; // [esp-4h] [ebp-1C8h]
  void *v437; // [esp-4h] [ebp-1C8h]
  void *v438; // [esp-4h] [ebp-1C8h]
  SIZE_T v439; // [esp-4h] [ebp-1C8h]
  void *v440; // [esp-4h] [ebp-1C8h]
  void *v441; // [esp-4h] [ebp-1C8h]
  void *v442; // [esp-4h] [ebp-1C8h]
  void *v443; // [esp-4h] [ebp-1C8h]
  void *v444; // [esp-4h] [ebp-1C8h]
  void *v445; // [esp-4h] [ebp-1C8h]
  void *v446; // [esp-4h] [ebp-1C8h]
  void *v447; // [esp-4h] [ebp-1C8h]
  void *v448; // [esp-4h] [ebp-1C8h]
  void *v449; // [esp-4h] [ebp-1C8h]
  void *v450; // [esp-4h] [ebp-1C8h]
  void *v451; // [esp-4h] [ebp-1C8h]
  void *v452; // [esp-4h] [ebp-1C8h]
  void *v453; // [esp-4h] [ebp-1C8h]
  char *v454; // [esp-4h] [ebp-1C8h]
  void *v455; // [esp-4h] [ebp-1C8h]
  void *v456; // [esp-4h] [ebp-1C8h]
  void *v457; // [esp-4h] [ebp-1C8h]
  void *v458; // [esp-4h] [ebp-1C8h]
  void *v459; // [esp-4h] [ebp-1C8h]
  void *v460; // [esp-4h] [ebp-1C8h]
  void *v461; // [esp-4h] [ebp-1C8h]
  void *v462; // [esp-4h] [ebp-1C8h]
  void *v463; // [esp-4h] [ebp-1C8h]
  void *v464; // [esp-4h] [ebp-1C8h]
  void *v465; // [esp-4h] [ebp-1C8h]
  SIZE_T v466; // [esp-4h] [ebp-1C8h]
  void *v467; // [esp-4h] [ebp-1C8h]
  void *v468; // [esp-4h] [ebp-1C8h]
  void *v469; // [esp-4h] [ebp-1C8h]
  void *v470; // [esp-4h] [ebp-1C8h]
  void *v471; // [esp-4h] [ebp-1C8h]
  void *v472; // [esp-4h] [ebp-1C8h]
  void *v473; // [esp-4h] [ebp-1C8h]
  void *v474; // [esp-4h] [ebp-1C8h]
  void *v475; // [esp-4h] [ebp-1C8h]
  void *v476; // [esp-4h] [ebp-1C8h]
  void *v477; // [esp-4h] [ebp-1C8h]
  void *v478; // [esp-4h] [ebp-1C8h]
  void *v479; // [esp-4h] [ebp-1C8h]
  void *v480; // [esp-4h] [ebp-1C8h]
  void *v481; // [esp-4h] [ebp-1C8h]
  void *v482; // [esp-4h] [ebp-1C8h]
  void *v483; // [esp-4h] [ebp-1C8h]
  void *v484; // [esp-4h] [ebp-1C8h]
  void *v485; // [esp-4h] [ebp-1C8h]
  void *v486; // [esp-4h] [ebp-1C8h]
  void *v487; // [esp-4h] [ebp-1C8h]
  void *v488; // [esp-4h] [ebp-1C8h]
  void *v489; // [esp-4h] [ebp-1C8h]
  void *v490; // [esp-4h] [ebp-1C8h]
  void *v491; // [esp-4h] [ebp-1C8h]
  void *v492; // [esp-4h] [ebp-1C8h]
  void *v493; // [esp-4h] [ebp-1C8h]
  void *v494; // [esp-4h] [ebp-1C8h]
  void *v495; // [esp-4h] [ebp-1C8h]
  char *v496; // [esp-4h] [ebp-1C8h]
  size_t *v497; // [esp+8h] [ebp-1BCh]
  size_t *v498; // [esp+8h] [ebp-1BCh]
  int v499; // [esp+Ch] [ebp-1B8h]
  unsigned int v500; // [esp+10h] [ebp-1B4h]
  unsigned int v501; // [esp+20h] [ebp-1A4h]
  unsigned int *v502; // [esp+24h] [ebp-1A0h]
  char *v503; // [esp+28h] [ebp-19Ch]
  int *v504; // [esp+30h] [ebp-194h]
  int v505; // [esp+34h] [ebp-190h]
  const void *v506; // [esp+38h] [ebp-18Ch]
  char *v507; // [esp+3Ch] [ebp-188h]
  void **v508; // [esp+40h] [ebp-184h]
  char *v509; // [esp+44h] [ebp-180h]
  int v510; // [esp+48h] [ebp-17Ch]
  char *v511; // [esp+4Ch] [ebp-178h]
  int *v512; // [esp+50h] [ebp-174h]
  int v513; // [esp+54h] [ebp-170h]
  unsigned int v514[3]; // [esp+64h] [ebp-160h] BYREF
  unsigned int v515; // [esp+70h] [ebp-154h]
  int v516; // [esp+74h] [ebp-150h]
  unsigned int v517[3]; // [esp+78h] [ebp-14Ch] BYREF
  _DWORD *v518; // [esp+84h] [ebp-140h]
  int v519; // [esp+88h] [ebp-13Ch]
  HMODULE phModule[3]; // [esp+8Ch] [ebp-138h] BYREF
  void *v521; // [esp+98h] [ebp-12Ch]
  unsigned int v522; // [esp+9Ch] [ebp-128h]
  unsigned int v523; // [esp+A0h] [ebp-124h]
  unsigned int v524; // [esp+A4h] [ebp-120h]
  int v525; // [esp+A8h] [ebp-11Ch]
  unsigned int v526; // [esp+ACh] [ebp-118h]
  unsigned int v527; // [esp+B0h] [ebp-114h]
  unsigned int v528; // [esp+B4h] [ebp-110h]
  void *v529; // [esp+B8h] [ebp-10Ch]
  unsigned int v530; // [esp+BCh] [ebp-108h]
  unsigned int v531; // [esp+C0h] [ebp-104h]
  unsigned int v532; // [esp+C4h] [ebp-100h]
  int v533; // [esp+C8h] [ebp-FCh]
  LPVOID v534; // [esp+CCh] [ebp-F8h]
  int v535; // [esp+D0h] [ebp-F4h]
  int v536; // [esp+D4h] [ebp-F0h]
  LPVOID lpMem; // [esp+D8h] [ebp-ECh]
  unsigned int v538; // [esp+DCh] [ebp-E8h] BYREF
  unsigned int v539; // [esp+E0h] [ebp-E4h] BYREF
  unsigned int v540; // [esp+E4h] [ebp-E0h] BYREF
  unsigned int v541; // [esp+E8h] [ebp-DCh] BYREF
  unsigned int v542; // [esp+ECh] [ebp-D8h] BYREF
  unsigned int v543; // [esp+F0h] [ebp-D4h] BYREF
  HMODULE hModule; // [esp+F4h] [ebp-D0h] BYREF
  unsigned __int16 v545[2]; // [esp+F8h] [ebp-CCh] BYREF
  HMODULE v546; // [esp+FCh] [ebp-C8h]
  int v547; // [esp+100h] [ebp-C4h]
  int v548; // [esp+104h] [ebp-C0h]
  LPVOID v549; // [esp+108h] [ebp-BCh]
  HLOCAL hMem; // [esp+10Ch] [ebp-B8h]
  int v551; // [esp+110h] [ebp-B4h]
  unsigned int v552; // [esp+114h] [ebp-B0h]
  unsigned int v553; // [esp+118h] [ebp-ACh]
  _BYTE *v554; // [esp+11Ch] [ebp-A8h] BYREF
  unsigned int v555; // [esp+120h] [ebp-A4h]
  LPVOID v556; // [esp+124h] [ebp-A0h]
  LPVOID v557; // [esp+128h] [ebp-9Ch] BYREF
  unsigned int v558; // [esp+12Ch] [ebp-98h] BYREF
  char *v559; // [esp+130h] [ebp-94h]
  int v560; // [esp+134h] [ebp-90h] BYREF
  LPVOID v561; // [esp+138h] [ebp-8Ch]
  LPVOID v562; // [esp+13Ch] [ebp-88h]
  SIZE_T v563; // [esp+140h] [ebp-84h] BYREF
  unsigned int Size; // [esp+148h] [ebp-7Ch]
  char *Size_4; // [esp+14Ch] [ebp-78h] BYREF
  LPVOID v566; // [esp+150h] [ebp-74h]
  SIZE_T v567; // [esp+158h] [ebp-6Ch] BYREF
  void *Src; // [esp+160h] [ebp-64h] BYREF
  LPVOID v569; // [esp+164h] [ebp-60h]
  void *v570; // [esp+168h] [ebp-5Ch]
  unsigned int v571; // [esp+16Ch] [ebp-58h] BYREF
  unsigned int m; // [esp+170h] [ebp-54h] BYREF
  LPVOID v573; // [esp+174h] [ebp-50h] BYREF
  int v574; // [esp+178h] [ebp-4Ch] BYREF
  LPVOID i; // [esp+17Ch] [ebp-48h]
  wchar_t v576[2]; // [esp+180h] [ebp-44h] BYREF
  int v577; // [esp+184h] [ebp-40h]
  char *v578; // [esp+188h] [ebp-3Ch] BYREF
  void *v579; // [esp+18Ch] [ebp-38h] BYREF
  void *v580; // [esp+190h] [ebp-34h] BYREF
  wchar_t psz[2]; // [esp+194h] [ebp-30h] BYREF
  unsigned int v582; // [esp+198h] [ebp-2Ch] BYREF
  int v583; // [esp+19Ch] [ebp-28h] BYREF
  unsigned int dwBytes; // [esp+1A0h] [ebp-24h] BYREF
  unsigned int dwBytes_4; // [esp+1A4h] [ebp-20h]
  unsigned int v586; // [esp+1A8h] [ebp-1Ch]
  int v587; // [esp+1ACh] [ebp-18h]
  int v588; // [esp+1B0h] [ebp-14h]
  unsigned int v589; // [esp+1B4h] [ebp-10h] BYREF
  int v590; // [esp+1B8h] [ebp-Ch]
  SIZE_T v591; // [esp+1BCh] [ebp-8h] BYREF

  hMem = 0;
  *(_DWORD *)v545 = 0;
  v546 = 0;
  m = 0;
  *(_DWORD *)v434 = 4;
  v0 = LocalAlloc(0x40u, *(SIZE_T *)v434);
  v570 = v0;
  if ( !v0 )
  {
    v4 = -2147024882;
LABEL_16:
    v5 = hModule;
    v6 = (int *)hMem;
    goto LABEL_17;
  }
  v561 = 0;
  v562 = 0;
  v535 = 0;
  LODWORD(v567) = 0;
  v571 = 0;
  v536 = 0;
  lpMem = 0;
  v547 = 0;
  v548 = 0;
  v549 = 0;
  *(_DWORD *)v434 = 160;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v434);
  v560 = -1;
  v4 = -1073741801;
  v559 = v8;
  v555 = 56;
  if ( !v8 )
  {
    v9 = lpMem;
    v586 = -1073741801;
    goto LABEL_32;
  }
  v561 = v8;
  qmemcpy(v8, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v434 = 8;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, *(SIZE_T *)v434);
  v552 = (unsigned int)v11;
  if ( !v11 )
    goto LABEL_28;
  *v11 = dword_69D42D58;
  v11[1] = dword_69D42D5C;
  v562 = v11;
  v12 = __rdtsc();
  v553 = HIDWORD(v12);
  v554 = (_BYTE *)v12;
  v4 = RtlUIntAdd(psz);
  v586 = v4;
  if ( v4 < 0 )
    goto LABEL_29;
  LODWORD(v563) = *(_DWORD *)psz;
  v26 = *(_DWORD *)psz;
  Size_4 = *(char **)psz;
  v4 = RtlUIntAdd(psz);
  v586 = v4;
  if ( v4 < 0 )
    goto LABEL_29;
  v27 = *(_DWORD *)psz + v26;
  if ( *(_DWORD *)psz + v26 < v26 )
    v28 = -1;
  else
    v28 = *(_DWORD *)psz + v26;
  v4 = v27 < (unsigned int)Size_4 ? -805306219 : 0x10000000;
  v586 = v4;
  if ( v27 >= (unsigned int)v563 )
  {
    v4 = RtlUIntAdd(psz);
    v586 = v4;
    if ( v4 < 0 )
      goto LABEL_29;
    v29 = *(_DWORD *)psz + v28;
    i = (LPVOID)(*(_DWORD *)psz + v28 < v28 ? -1 : *(_DWORD *)psz + v28);
    v4 = v29 < v28 ? -805306219 : 0x10000000;
    v586 = v4;
    if ( v29 >= v28 )
    {
      v4 = RtlUIntAdd(psz);
      v586 = v4;
      if ( v4 < 0 )
        goto LABEL_29;
      v30 = (char *)i;
      v31 = (char *)i + *(_DWORD *)psz;
      if ( (char *)i + *(_DWORD *)psz < i )
      {
        v32 = -1;
        i = (LPVOID)-1;
      }
      else
      {
        v32 = (unsigned int)i + *(_DWORD *)psz;
        i = (char *)i + *(_DWORD *)psz;
      }
      v4 = v31 < v30 ? -805306219 : 0x10000000;
      v586 = v4;
      if ( v31 >= v30 )
      {
        if ( StringCchLengthW(psz, *(size_t *)&v434[4], v497) < 0 )
        {
          v4 = -1073741762;
          goto LABEL_28;
        }
        v4 = RtlUIntAdd(&Size_4);
        v586 = v4;
        if ( v4 < 0 )
          goto LABEL_29;
        v33 = &Size_4[v32];
        if ( (unsigned int)&Size_4[v32] < v32 )
        {
          v34 = -1;
          Size = -1;
        }
        else
        {
          v34 = (unsigned int)&Size_4[v32];
          Size = (unsigned int)v33;
        }
        v4 = v33 < i ? -805306219 : 0x10000000;
        v586 = v4;
        if ( v33 >= i )
        {
          v4 = RtlUIntAdd(psz);
          v586 = v4;
          if ( v4 < 0 )
            goto LABEL_29;
          v35 = *(_DWORD *)psz + v34;
          v36 = *(_DWORD *)psz + v34 < v34 ? -1 : *(_DWORD *)psz + v34;
          v4 = v35 < Size ? -805306219 : 0x10000000;
          v586 = v4;
          if ( v35 >= Size )
          {
            v4 = RtlUIntAdd(psz);
            v586 = v4;
            if ( v4 < 0 )
              goto LABEL_29;
            v37 = *(_DWORD *)psz + v36;
            if ( *(_DWORD *)psz + v36 < v36 )
            {
              v38 = -1;
              v577 = -1;
            }
            else
            {
              v38 = *(_DWORD *)psz + v36;
              v577 = *(_DWORD *)psz + v36;
            }
            v4 = v37 < v36 ? -805306219 : 0x10000000;
            v586 = v4;
            if ( v37 >= v36 )
            {
              *(_DWORD *)v434 = v38;
              v39 = GetProcessHeap();
              dwBytes_4 = (unsigned int)HeapAlloc(v39, 8u, *(SIZE_T *)v434);
              if ( !dwBytes_4 )
              {
                v4 = -1073741801;
LABEL_28:
                v586 = v4;
LABEL_29:
                dwBytes_4 = (unsigned int)lpMem;
LABEL_30:
                v0 = v570;
LABEL_31:
                v9 = (LPVOID)dwBytes_4;
                goto LABEL_32;
              }
              v40 = 0;
              v582 = 0;
              v4 = RtlUIntAdd(&v591);
              v41 = v38 + dwBytes_4;
              v586 = v4;
              v42 = (_DWORD *)dwBytes_4;
              v43 = 0;
              HIDWORD(v567) = v41;
              if ( v4 < 0 )
              {
                HIDWORD(v567) = v41;
              }
              else
              {
                if ( dwBytes_4 + 8 > v41 )
                  goto LABEL_94;
                v44 = (_DWORD *)v591;
                *(_DWORD *)dwBytes_4 = 4;
                *v44 = 0;
                v40 = 1;
                v582 = 1;
                v43 = 1;
              }
              if ( v4 < 0 )
                goto LABEL_106;
              i = 0;
              *(_DWORD *)v576 = v42;
              if ( v43 )
              {
                while ( 1 )
                {
                  v4 = RtlUIntAdd(psz);
                  v586 = v4;
                  if ( v4 < 0 )
                    break;
                  v524 = *(_DWORD *)psz;
                  v4 = RtlUIntAdd(v576);
                  v586 = v4;
                  if ( v4 < 0 )
                    break;
                  v42 = *(_DWORD **)v576;
                  i = (char *)i + 1;
                  if ( (unsigned int)i >= v40 )
                    goto LABEL_103;
                }
                v9 = (LPVOID)dwBytes_4;
                goto LABEL_110;
              }
LABEL_103:
              v45 = RtlUIntAdd(&v591);
              v9 = (LPVOID)dwBytes_4;
              v4 = v45;
              v586 = v45;
              if ( v45 >= 0 )
              {
                if ( (unsigned int)(v42 + 41) <= dwBytes_4 + v577 )
                {
                  v46 = (char *)v591;
                  *v42 = 160;
                  qmemcpy(v46, v559, 0xA0u);
                  v40 = ++v582;
LABEL_110:
                  if ( v4 < 0 )
                    goto LABEL_107;
                  v573 = (LPVOID)dwBytes_4;
                  for ( i = 0; (unsigned int)i < v40; i = (char *)i + 1 )
                  {
                    v4 = RtlUIntAdd(psz);
                    v586 = v4;
                    if ( v4 < 0 )
                      goto LABEL_106;
                    v523 = *(_DWORD *)psz;
                    v4 = RtlUIntAdd(&v573);
                    v586 = v4;
                    if ( v4 < 0 )
                      goto LABEL_106;
                  }
                  v4 = RtlUIntAdd(&v591);
                  v586 = v4;
                  if ( v4 < 0 )
                    goto LABEL_106;
                  if ( (unsigned int)v573 + 12 > HIDWORD(v567) )
                    goto LABEL_94;
                  v47 = (_DWORD *)v552;
                  v48 = v40 + 1;
                  *(_DWORD *)v573 = 8;
                  v49 = v591;
                  v582 = v48;
                  *(_DWORD *)v591 = *v47;
                  *(_DWORD *)(v49 + 4) = v47[1];
                  v573 = (LPVOID)dwBytes_4;
                  for ( i = 0; (unsigned int)i < v48; i = (char *)i + 1 )
                  {
                    v4 = RtlUIntAdd(psz);
                    v586 = v4;
                    if ( v4 < 0 )
                      goto LABEL_106;
                    phModule[2] = *(HMODULE *)psz;
                    v4 = RtlUIntAdd(&v573);
                    v586 = v4;
                    if ( v4 < 0 )
                      goto LABEL_106;
                  }
                  v4 = RtlUIntAdd(&v591);
                  v586 = v4;
                  if ( v4 < 0 )
                    goto LABEL_106;
                  if ( (unsigned int)v573 + 12 > HIDWORD(v567) )
                    goto LABEL_94;
                  v50 = (_DWORD *)v591;
                  v51 = v48 + 1;
                  *(_DWORD *)v573 = 8;
                  v582 = v51;
                  *v50 = v554;
                  v50[1] = v553;
                  if ( StringCchLengthW(v576, *(size_t *)&v434[4], v498) < 0 )
                  {
                    v4 = -1073741762;
                    goto LABEL_96;
                  }
                  v4 = RtlUIntAdd(v576);
                  v586 = v4;
                  if ( v4 < 0 )
                    goto LABEL_106;
                  Size = 2 * *(_DWORD *)v576;
                  if ( 2 * *(_DWORD *)v576 )
                  {
                    v573 = (LPVOID)dwBytes_4;
                    for ( i = 0; (unsigned int)i < v51; i = (char *)i + 1 )
                    {
                      v4 = RtlUIntAdd(psz);
                      v586 = v4;
                      if ( v4 < 0 )
                        goto LABEL_106;
                      v531 = *(_DWORD *)psz;
                      v4 = RtlUIntAdd(&v573);
                      v586 = v4;
                      if ( v4 < 0 )
                        goto LABEL_106;
                    }
                    v4 = RtlUIntAdd(&v591);
                    v586 = v4;
                    if ( v4 < 0 )
                      goto LABEL_106;
                    if ( (unsigned int)v573 + Size + 4 <= v577 + dwBytes_4 )
                    {
                      *(_DWORD *)v434 = Size;
                      v429 = (void *)v591;
                      *(_DWORD *)v573 = Size;
                      memcpy(v429, L"Personalization-Enabled", *(size_t *)v434);
                      v582 = ++v51;
LABEL_137:
                      if ( v4 >= 0 )
                      {
                        v573 = (LPVOID)dwBytes_4;
                        i = 0;
                        if ( v51 )
                        {
                          while ( 1 )
                          {
                            v4 = RtlUIntAdd(psz);
                            v586 = v4;
                            if ( v4 < 0 )
                              break;
                            v528 = *(_DWORD *)psz;
                            v4 = RtlUIntAdd(&v573);
                            v586 = v4;
                            if ( v4 < 0 )
                              break;
                            i = (char *)i + 1;
                            if ( (unsigned int)i >= v51 )
                              goto LABEL_142;
                          }
                        }
                        else
                        {
LABEL_142:
                          v4 = RtlUIntAdd(&v591);
                          v586 = v4;
                          if ( v4 >= 0 )
                          {
                            if ( (unsigned int)v573 + 8 > v577 + dwBytes_4 )
                              goto LABEL_94;
                            v52 = (_DWORD *)v591;
                            *(_DWORD *)v573 = 4;
                            *v52 = 0;
                            v582 = ++v51;
                          }
                        }
                        if ( v4 >= 0 )
                        {
                          i = 0;
                          v53 = (_DWORD *)dwBytes_4;
                          *(_DWORD *)v576 = dwBytes_4;
                          if ( v51 )
                          {
                            while ( 1 )
                            {
                              v4 = RtlUIntAdd(psz);
                              v586 = v4;
                              if ( v4 < 0 )
                                break;
                              v526 = *(_DWORD *)psz;
                              v4 = RtlUIntAdd(v576);
                              v586 = v4;
                              if ( v4 < 0 )
                                break;
                              v53 = *(_DWORD **)v576;
                              i = (char *)i + 1;
                              if ( (unsigned int)i >= v51 )
                                goto LABEL_150;
                            }
                          }
                          else
                          {
LABEL_150:
                            v4 = RtlUIntAdd(&v591);
                            v586 = v4;
                            if ( v4 >= 0 )
                            {
                              if ( (unsigned int)(v53 + 2) > v577 + dwBytes_4 )
                                goto LABEL_94;
                              v54 = (_DWORD *)v591;
                              ++v51;
                              *v53 = 4;
                              *v54 = 4;
                              v582 = v51;
                            }
                          }
                          if ( v4 >= 0 )
                          {
                            v4 = RtlUIntAdd(psz);
                            v586 = v4;
                            if ( v4 < 0 )
                              goto LABEL_165;
                            v574 = *(_DWORD *)psz;
                            v4 = RtlUIntAdd(psz);
                            v586 = v4;
                            if ( v4 < 0 )
                              goto LABEL_165;
                            v4 = RtlUIntAdd(&v574);
                            v586 = v4;
                            if ( v4 < 0 )
                              goto LABEL_165;
                            v4 = RtlUIntAdd(psz);
                            v586 = v4;
                            if ( v4 < 0 )
                              goto LABEL_165;
                            v4 = RtlUIntAdd(&v574);
                            v586 = v4;
                            if ( v4 < 0 )
                              goto LABEL_165;
                            v4 = RtlUIntAdd(psz);
                            v586 = v4;
                            if ( v4 < 0 )
                              goto LABEL_165;
                            v4 = RtlUIntAdd(&v574);
                            v586 = v4;
                            if ( v4 < 0 )
                              goto LABEL_165;
                            v4 = RtlUIntAdd(psz);
                            v586 = v4;
                            if ( v4 < 0
                              || (v4 = RtlUIntAdd(&v574), v586 = v4, v4 < 0)
                              || (v4 = RtlUIntAdd(psz), v586 = v4, v4 < 0)
                              || (v4 = RtlUIntAdd(&v574), v55 = (char *)v574, v586 = v4, v4 < 0) )
                            {
LABEL_165:
                              v55 = *(char **)v545;
                            }
                            Size_4 = v55;
                            if ( v4 >= 0 )
                            {
                              v56 = 0;
                              v556 = 0;
                              v569 = 0;
                              Size = 0;
                              *(_DWORD *)psz = 0;
                              v566 = 0;
                              v574 = 0;
                              i = 0;
                              v557 = 0;
                              v57 = __rdtsc();
                              v573 = (LPVOID)(unsigned __int8)v556;
                              v563 = (unsigned int)v57;
                              v559 = (char *)HIDWORD(v57);
                              v543 = 8;
                              v58 = RtlUIntAdd(&v543);
                              if ( v58 >= 0 )
                              {
                                *(_DWORD *)v576 = (v543 + 7) & 0xFFFFFFF8;
                                if ( *(_DWORD *)v576 >= v543 )
                                {
                                  *(_DWORD *)v434 = (v543 + 7) & 0xFFFFFFF8;
                                  v59 = GetProcessHeap();
                                  v60 = (char *)HeapAlloc(v59, 8u, *(SIZE_T *)v434);
                                  v61 = v60;
                                  if ( v60 )
                                  {
                                    Src = v60;
                                    *(_DWORD *)v60 = v51;
                                    v58 = RtlUIntAdd(&Src);
                                    if ( v58 >= 0 )
                                    {
                                      *(_DWORD *)Src = v577;
                                      v58 = RtlUIntAdd(&Src);
                                      if ( v58 >= 0 )
                                      {
                                        v62 = *(_DWORD **)v576;
                                        *(_DWORD *)v434 = v577;
                                        v432 = (const void *)dwBytes_4;
                                        *(_DWORD *)&v61[*(_DWORD *)v576 - 8] = v563;
                                        v430 = Src;
                                        *(_DWORD *)((char *)v62 + (_DWORD)v61 - 4) = v559;
                                        memcpy(v430, v432, *(size_t *)v434);
                                        v556 = v61;
                                        v61 = 0;
                                        v573 = *(LPVOID *)v576;
                                      }
                                    }
                                    if ( v61 )
                                    {
                                      v63 = GetProcessHeap();
                                      HeapFree(v63, 0, v61);
                                    }
                                  }
                                  else
                                  {
                                    v58 = -1073741801;
                                  }
                                  v56 = (unsigned int)v573;
                                }
                                else
                                {
                                  v58 = -1073741675;
                                }
                              }
                              v4 = v58 | 0x10000000;
                              v586 = v4;
                              if ( v4 < 0 )
                                goto LABEL_421;
                              v64 = 0;
                              HIDWORD(v567) = 0;
                              if ( v556 )
                              {
                                if ( v56
                                  && (*(_DWORD *)v434 = v56 + 8,
                                      LODWORD(v563) = v56 + 8,
                                      v65 = GetProcessHeap(),
                                      (Src = HeapAlloc(v65, 0, *(SIZE_T *)v434)) != 0) )
                                {
                                  v66 = 0;
                                  for ( j = 0; j < v56; ++j )
                                    v66 ^= *((_BYTE *)v556 + j);
                                  v590 = -1313519016;
                                  LODWORD(v591) = -937506025;
                                  v559 = (char *)(v56 >> 3);
                                  if ( v56 >> 3 )
                                  {
                                    v551 = WORD1(v591);
                                    v580 = (void *)19032;
                                    v577 = 51991;
                                    v558 = 2041282895;
                                    v68 = (unsigned __int8 *)v556 + 2;
                                    v583 = HIWORD(v590);
                                    *(_DWORD *)v576 = (char *)Src + 7;
                                    v69 = -1;
                                    v578 = (char *)v556 + 2;
                                    v586 = 0;
                                    v579 = 0;
                                    v552 = 0;
                                    do
                                    {
                                      v70 = v68[1] | ((*v68 | ((*(v68 - 1) | (*(v68 - 2) << 8)) << 8)) << 8);
                                      v71 = v578;
                                      v72 = ((unsigned __int8)v578[4] | (((unsigned __int8)v578[3] | (v68[2] << 8)) << 8)) << 8;
                                      v578 += 8;
                                      v589 = (unsigned __int8)v71[5] | v72;
                                      v586 ^= v70 ^ ((v589 ^ v69) - (_DWORD)v580) ^ 0xC81ECB17;
                                      dwBytes = (__ROR4__(v586, 7) + v583 * __ROR4__(v586 ^ 0xC81ECB17, 15)) ^ v589 ^ v69;
                                      v586 ^= v577 * __ROR4__(dwBytes - 1313519016, 9) - __ROR4__(dwBytes, 10);
                                      v73 = (__ROL4__(v586, 5) + v551 * __ROL4__(v586 ^ v577, 4)) ^ dwBytes;
                                      v586 ^= -937506025 - (v73 ^ 0xB1B54A58);
                                      v74 = (v583 * (v586 - (_DWORD)v580) - (v586 >> 6)) ^ v73;
                                      v586 ^= (_DWORD)v580 * (v577 ^ __ROR4__(v74, 15));
                                      dwBytes = (v577 * (v551 + __ROR4__(~v586, 3))) ^ v74;
                                      v586 ^= dwBytes - (_DWORD)v580 + 937506025;
                                      dwBytes ^= (v583 * (v586 ^ v551)) ^ __ROR4__(v586, 10);
                                      v586 ^= __ROR4__(dwBytes, 3) ^ (v577 * __ROL4__((unsigned int)v580 ^ dwBytes, 6));
                                      dwBytes ^= (_DWORD)v580 * (__ROR4__(v586, 15) - v551);
                                      v586 ^= (dwBytes >> 1) ^ ((_DWORD)v580 * (dwBytes ^ v551));
                                      v586 ^= (dwBytes >> 15) ^ ((_DWORD)v580 * __ROL4__(dwBytes - v577, 3));
                                      dwBytes ^= v583 * (v586 - v577) - (v586 >> 13);
                                      v586 ^= __ROR4__(dwBytes, 11) ^ (v577 * __ROR4__(-1313519016 - dwBytes, 9));
                                      dwBytes ^= v586 + 1313519016 - v551;
                                      v586 ^= (_DWORD)v580 * (dwBytes ^ v583) - __ROR4__(dwBytes, 7);
                                      dwBytes ^= v583 * __ROL4__(v586 ^ v551, 4) - __ROR4__(v586, 16);
                                      v586 ^= __ROR4__(dwBytes, 4) + v577 * __ROR4__(-1313519016 - dwBytes, 10);
                                      dwBytes ^= __ROR4__(v586, 9) ^ (v551 * __ROR4__(v586 + 1313519016, 4));
                                      v75 = ((_DWORD)v580 * __ROL4__(dwBytes ^ 0xC81ECB17, 8) - __ROL4__(dwBytes, 2)) ^ v586;
                                      v76 = *(_BYTE **)v576;
                                      *(_DWORD *)v576 += 8;
                                      dwBytes ^= v583 * __ROR4__(-937506025 - v75, 11) - __ROR4__(v75, 12);
                                      v586 = (dwBytes >> 8) ^ (v577 * (v583 ^ dwBytes)) ^ v75;
                                      v77 = v552 ^ v586 ^ dwBytes ^ v558;
                                      v78 = (unsigned int)v579 ^ v586;
                                      *(v76 - 4) = (unsigned __int8)v579 ^ v586;
                                      *v76 = v77;
                                      v79 = __ROR4__(v78, 8);
                                      *(v76 - 5) = v79;
                                      v80 = __ROR4__(v77, 8);
                                      *(v76 - 1) = v80;
                                      v81 = __ROR4__(v79, 8);
                                      *(v76 - 6) = v81;
                                      v82 = __ROR4__(v80, 8);
                                      *(v76 - 2) = v82;
                                      v83 = __ROR4__(v81, 8);
                                      v84 = __ROR4__(v82, 8);
                                      *(v76 - 7) = v83;
                                      *(v76 - 3) = v84;
                                      v69 = __ROR4__(v84, 8);
                                      v85 = v559-- == (char *)1;
                                      v552 = v589;
                                      v68 = (unsigned __int8 *)v578;
                                      v586 = __ROR4__(v83, 8);
                                      v579 = (void *)v70;
                                    }
                                    while ( !v85 );
                                    v56 = (unsigned int)v573;
                                  }
                                  v86 = Src;
                                  *(_QWORD *)((char *)Src + v56) = v66;
                                  *(_DWORD *)v434 = 24;
                                  v87 = GetProcessHeap();
                                  v88 = HeapAlloc(v87, 8u, *(SIZE_T *)v434);
                                  v589 = (unsigned int)v88;
                                  if ( v88 )
                                  {
                                    *(_DWORD *)v434 = v563;
                                    *v88 = v563;
                                    v89 = GetProcessHeap();
                                    v90 = HeapAlloc(v89, 8u, *(SIZE_T *)v434);
                                    if ( !v90 )
                                      goto LABEL_196;
                                    v88[1] = v90;
                                    *(_DWORD *)v434 = v563;
                                    memcpy(v90, v86, *(size_t *)v434);
                                    v88[2] = 160;
                                    LODWORD(v439) = 160;
                                    v91 = GetProcessHeap();
                                    v92 = HeapAlloc(v91, 8u, v439);
                                    if ( !v92 )
                                      goto LABEL_196;
                                    v88[3] = v92;
                                    *(_DWORD *)v434 = 8;
                                    qmemcpy(v92, &unk_69D42C10, 0xA0u);
                                    v88 = (_DWORD *)v589;
                                    *(_DWORD *)(v589 + 16) = 8;
                                    v93 = GetProcessHeap();
                                    v94 = HeapAlloc(v93, 8u, *(SIZE_T *)v434);
                                    if ( v94 )
                                    {
                                      v88[5] = v94;
                                      *v94 = dword_69D42CB0;
                                      v94[1] = dword_69D42CB4;
                                      HIDWORD(v567) = v88;
                                      v88 = 0;
                                    }
                                    else
                                    {
LABEL_196:
                                      v64 = -1073741801;
                                    }
                                    if ( v88 )
                                    {
                                      if ( v88[1] )
                                      {
                                        v440 = (void *)v88[1];
                                        v95 = GetProcessHeap();
                                        HeapFree(v95, 0, v440);
                                        v88[1] = 0;
                                      }
                                      if ( v88[3] )
                                      {
                                        v441 = (void *)v88[3];
                                        v96 = GetProcessHeap();
                                        HeapFree(v96, 0, v441);
                                        v88[3] = 0;
                                      }
                                      if ( v88[5] )
                                      {
                                        v442 = (void *)v88[5];
                                        v97 = GetProcessHeap();
                                        HeapFree(v97, 0, v442);
                                        v88[5] = 0;
                                      }
                                      v98 = GetProcessHeap();
                                      HeapFree(v98, 0, v88);
                                    }
                                  }
                                  else
                                  {
                                    v64 = -1073741801;
                                  }
                                  if ( v64 < 0 )
                                  {
                                    v99 = (_DWORD *)HIDWORD(v567);
                                  }
                                  else
                                  {
                                    v99 = 0;
                                    v569 = (LPVOID)HIDWORD(v567);
                                  }
                                  v443 = Src;
                                  v100 = GetProcessHeap();
                                  HeapFree(v100, 0, v443);
                                  if ( v99 )
                                  {
                                    if ( v99[1] )
                                    {
                                      v444 = (void *)v99[1];
                                      v101 = GetProcessHeap();
                                      HeapFree(v101, 0, v444);
                                      v99[1] = 0;
                                    }
                                    if ( v99[3] )
                                    {
                                      v445 = (void *)v99[3];
                                      v102 = GetProcessHeap();
                                      HeapFree(v102, 0, v445);
                                      v99[3] = 0;
                                    }
                                    if ( v99[5] )
                                    {
                                      v446 = (void *)v99[5];
                                      v103 = GetProcessHeap();
                                      HeapFree(v103, 0, v446);
                                      v99[5] = 0;
                                    }
                                    v104 = GetProcessHeap();
                                    HeapFree(v104, 0, v99);
                                  }
                                  v51 = v582;
                                }
                                else
                                {
                                  v64 = -1073741823;
                                }
                              }
                              else
                              {
                                v64 = -1073741811;
                              }
                              v4 = v64 | 0x10000000;
                              v586 = v4;
                              if ( v4 < 0 )
                                goto LABEL_421;
                              v582 = 4;
                              v105 = RtlUIntAdd(&v582);
                              if ( v105 < 0
                                || (v105 = RtlUIntAdd(&v582), v105 < 0)
                                || (v105 = RtlUIntAdd(&v582), v105 < 0)
                                || (v105 = RtlUIntAdd(&v582), v105 < 0)
                                || (v105 = RtlUIntAdd(&v582), v106 = v582, v105 < 0) )
                              {
                                v106 = v500;
                              }
                              LODWORD(v563) = v106;
                              if ( v105 >= 0 )
                              {
                                *(_DWORD *)v434 = v106;
                                v107 = GetProcessHeap();
                                v108 = HeapAlloc(v107, 8u, *(SIZE_T *)v434);
                                v583 = (int)v108;
                                if ( v108 )
                                {
                                  v580 = v108;
                                  *v108 = *(_DWORD *)v569;
                                  v105 = RtlUIntAdd(&v580);
                                  if ( v105 < 0 )
                                    goto LABEL_234;
                                  *(_DWORD *)v434 = *(_DWORD *)v569;
                                  memcpy(v580, *((const void **)v569 + 1), *(size_t *)v434);
                                  v105 = RtlUIntAdd(&v580);
                                  if ( v105 < 0
                                    || (*(_DWORD *)v580 = *((_DWORD *)v569 + 2), v105 = RtlUIntAdd(&v580), v105 < 0)
                                    || (*(_DWORD *)v434 = *((_DWORD *)v569 + 2),
                                        memcpy(v580, *((const void **)v569 + 3), *(size_t *)v434),
                                        v105 = RtlUIntAdd(&v580),
                                        v105 < 0)
                                    || (*(_DWORD *)v580 = *((_DWORD *)v569 + 4), v105 = RtlUIntAdd(&v580), v105 < 0) )
                                  {
LABEL_234:
                                    v109 = (void *)v583;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v434 = *((_DWORD *)v569 + 4);
                                    memcpy(v580, *((const void **)v569 + 5), *(size_t *)v434);
                                    v105 = RtlUIntAdd(&v580);
                                    v109 = (void *)v583;
                                    if ( v105 >= 0 )
                                    {
                                      Size = v583;
                                      v109 = 0;
                                      *(_DWORD *)psz = v563;
                                    }
                                  }
                                  if ( v109 )
                                  {
                                    v447 = v109;
                                    v110 = GetProcessHeap();
                                    HeapFree(v110, 0, v447);
                                  }
                                }
                                else
                                {
                                  v105 = -1073741801;
                                }
                              }
                              v4 = v105 | 0x10000000;
                              v586 = v4;
                              if ( v4 < 0 )
                                goto LABEL_421;
                              LODWORD(v563) = 0;
                              v540 = 8;
                              v111 = RtlUIntAdd(&v540);
                              v4 = v111 | 0x10000000;
                              v586 = v111 | 0x10000000;
                              if ( v111 < 0 )
                              {
LABEL_254:
                                v115 = 0;
LABEL_255:
                                if ( v4 < 0 )
                                  goto LABEL_421;
                                *(_DWORD *)v434 = v115;
                                v116 = GetProcessHeap();
                                v117 = HeapAlloc(v116, 8u, *(SIZE_T *)v434);
                                if ( v117 )
                                {
                                  v118 = (unsigned int)v117;
                                  v566 = v117;
                                  v4 = 0x10000000;
                                }
                                else
                                {
                                  v4 = -805306345;
                                  v118 = 0;
                                }
                                v586 = v4;
                                if ( v4 < 0 )
                                  goto LABEL_421;
                                if ( !Size || !v118 )
                                {
                                  v4 = -2147024809;
LABEL_420:
                                  v586 = v4;
                                  goto LABEL_421;
                                }
                                v514[0] = Size;
                                v514[2] = *(_DWORD *)psz;
                                v514[1] = v118;
                                v515 = v115;
                                v516 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
                                {
                                  v121 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                                           NtQuerySystemInformation,
                                           134,
                                           v514,
                                           20,
                                           0);
                                  v4 = v121 | 0x10000000;
                                  v586 = v121 | 0x10000000;
                                  if ( v121 < 0 )
                                  {
                                    v122 = v574;
                                  }
                                  else
                                  {
                                    v122 = v515;
                                    v574 = v515;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v4 = LastError;
                                  v586 = LastError;
                                  v124 = LastError < 0;
                                  if ( LastError > 0 )
                                  {
                                    v4 = (unsigned __int16)LastError | 0x80070000;
                                    v586 = v4;
                                    v124 = 1;
                                  }
                                  v122 = v574;
                                  if ( !v124 )
                                  {
                                    v4 = -2147467259;
                                    v586 = -2147467259;
                                  }
                                }
                                if ( v4 == -805306333 )
                                {
                                  v4 = -2147024774;
                                  goto LABEL_420;
                                }
                                if ( v4 < 0 )
                                  goto LABEL_421;
                                v125 = 0;
                                if ( v122 < 4 )
                                  goto LABEL_310;
                                v126 = *(_DWORD *)v566;
                                v127 = (char *)v566 + 4;
                                if ( (char *)v566 + 4 >= v566 )
                                {
                                  if ( v122 - 4 < v126 )
                                    goto LABEL_310;
                                  v128 = (unsigned int *)&v127[v126];
                                  if ( &v127[v126] >= v127 && v126 < 0xFFFFFFFC )
                                  {
                                    if ( v574 - (v126 + 4) < 4 )
                                      goto LABEL_310;
                                    v129 = *v128;
                                    v558 = *v128;
                                    Src = v128 + 1;
                                    if ( v128 + 1 >= v128 )
                                    {
                                      v130 = v126 + 8;
                                      if ( v126 + 8 >= v126 + 4 )
                                      {
                                        if ( v574 - v130 < v129 )
                                          goto LABEL_310;
                                        if ( (char *)Src + v129 >= Src && v129 + v130 >= v130 )
                                        {
                                          if ( v574 - (v129 + v130) < 4 )
                                            goto LABEL_310;
                                          *(_DWORD *)psz = *(_DWORD *)((char *)Src + v129);
                                          Size_4 = (char *)Src + v129 + 4;
                                          if ( Size_4 >= (char *)Src + v129 )
                                          {
                                            v131 = v129 + v130;
                                            v132 = v129 + v130 + 4;
                                            if ( v132 >= v131 )
                                            {
                                              if ( v574 - v132 < *(_DWORD *)psz )
                                                goto LABEL_310;
                                              v589 = *(_DWORD *)psz + v132;
                                              if ( *(_DWORD *)psz + v132 >= v132 )
                                              {
                                                if ( v574 == v589 && v126 + v129 + *(_DWORD *)psz + 12 == v574 )
                                                {
                                                  *(_DWORD *)v434 = 24;
                                                  v133 = GetProcessHeap();
                                                  v134 = HeapAlloc(v133, 8u, *(SIZE_T *)v434);
                                                  if ( !v134 )
                                                  {
                                                    v135 = -1073741801;
LABEL_333:
                                                    if ( v135 >= 0 )
                                                    {
                                                      i = v125;
                                                      v125 = 0;
                                                    }
                                                    if ( v125 )
                                                    {
                                                      if ( v125[1] )
                                                      {
                                                        v451 = (void *)v125[1];
                                                        v148 = GetProcessHeap();
                                                        HeapFree(v148, 0, v451);
                                                        v125[1] = 0;
                                                      }
                                                      if ( v125[3] )
                                                      {
                                                        v452 = (void *)v125[3];
                                                        v149 = GetProcessHeap();
                                                        HeapFree(v149, 0, v452);
                                                        v125[3] = 0;
                                                      }
                                                      if ( v125[5] )
                                                      {
                                                        v453 = (void *)v125[5];
                                                        v150 = GetProcessHeap();
                                                        HeapFree(v150, 0, v453);
                                                        v125[5] = 0;
                                                      }
                                                      v151 = GetProcessHeap();
                                                      HeapFree(v151, 0, v125);
                                                    }
LABEL_344:
                                                    v4 = v135 | 0x10000000;
                                                    v586 = v4;
                                                    if ( v4 < 0 )
                                                      goto LABEL_421;
                                                    v573 = 0;
                                                    v152 = 0;
                                                    if ( !i || (v552 = *((_DWORD *)i + 1)) == 0 || !*(_DWORD *)i )
                                                    {
                                                      v4 = -805306355;
                                                      goto LABEL_420;
                                                    }
                                                    v153 = *(_DWORD *)i - 8;
                                                    Src = (void *)v153;
                                                    *(_DWORD *)v434 = v153;
                                                    v154 = GetProcessHeap();
                                                    v155 = (char *)HeapAlloc(v154, 0, *(SIZE_T *)v434);
                                                    v559 = v155;
                                                    if ( !v155 )
                                                      goto LABEL_382;
                                                    v578 = v155;
                                                    v588 = -1419157410;
                                                    v156 = 0;
                                                    v589 = 133239679;
                                                    v583 = v552;
                                                    v157 = v153 & 7;
                                                    if ( (v153 & 7) != 0 )
                                                    {
                                                      v579 = 0;
                                                      v580 = 0;
                                                      *(_DWORD *)v576 = 0;
                                                      v158 = 56;
                                                      do
                                                      {
                                                        v159 = (unsigned __int8 *)v583++;
                                                        v160 = *v159;
                                                        if ( *(int *)v576 >= 4 )
                                                          v579 = (void *)((v160 << v158) | (unsigned int)v579);
                                                        else
                                                          v580 = (void *)((v160 << (v158 - 32)) | (unsigned int)v580);
                                                        v158 -= 8;
                                                        ++*(_DWORD *)v576;
                                                      }
                                                      while ( *(int *)v576 < v157 );
                                                      v161 = (unsigned int)v580 ^ 0x92F65A5;
                                                      v162 = (unsigned int)v579 ^ 0x699A899C;
                                                      dwBytes = (unsigned int)v580 ^ 0x92F65A5;
                                                      v586 = (unsigned int)v579 ^ 0x699A899C;
                                                      v163 = 0;
                                                      *(_DWORD *)v576 = (unsigned int)v580 ^ 0x92F65A5;
                                                      HIDWORD(v567) = (unsigned int)v579 ^ 0x699A899C;
                                                      Size_4 = 0;
                                                      if ( v157 )
                                                      {
                                                        v164 = v578;
                                                        do
                                                        {
                                                          LODWORD(v563) = v164 + 1;
                                                          if ( v163 >= 4 )
                                                          {
                                                            HIDWORD(v567) = __ROL4__(HIDWORD(v567), 8);
                                                            v165 = (LPVOID)HIDWORD(v567);
                                                          }
                                                          else
                                                          {
                                                            *(_DWORD *)v576 = __ROL4__(*(_DWORD *)v576, 8);
                                                            v165 = *(LPVOID *)v576;
                                                          }
                                                          *(_DWORD *)psz = v165;
                                                          *v578 = (char)v165;
                                                          v164 = (char *)v563;
                                                          v163 = (int)(Size_4 + 1);
                                                          Size_4 = (char *)v163;
                                                          v578 = (char *)v563;
                                                        }
                                                        while ( v163 < v157 );
                                                        v162 = v586;
                                                        v578 = (char *)v563;
                                                        v161 = dwBytes;
                                                      }
                                                      if ( (unsigned int)v157 <= 4 )
                                                      {
                                                        v586 = 0;
                                                        if ( (unsigned int)v157 < 4 )
                                                          dwBytes = v161 >> (8 * (4 - v157)) << (8 * (4 - v157));
                                                      }
                                                      else
                                                      {
                                                        v586 = v162 >> (8 * (8 - v157)) << (8 * (8 - v157));
                                                      }
                                                      v153 = (unsigned int)Src;
                                                    }
                                                    else
                                                    {
                                                      v579 = (void *)-1;
                                                      v580 = 0;
                                                      v586 = 0;
                                                      dwBytes = 0;
                                                    }
                                                    *(_DWORD *)psz = v153 >> 3;
                                                    if ( v153 >> 3 )
                                                    {
                                                      v582 = HIWORD(v589);
                                                      v589 = 4991;
                                                      v574 = 24670;
                                                      v558 = -1399295199;
                                                      v166 = (unsigned __int8 *)(v583 + 2);
                                                      v577 = HIWORD(v588);
                                                      *(_DWORD *)v576 = v578 + 7;
                                                      HIDWORD(v567) = v583 + 2;
                                                      do
                                                      {
                                                        v167 = v166[2] << 8;
                                                        v168 = *v166 | ((*(v166 - 1) | (*(v166 - 2) << 8)) << 8);
                                                        HIDWORD(v567) += 8;
                                                        v169 = v166[3] | v167;
                                                        v551 = v166[1] | (v168 << 8);
                                                        v170 = v166[5] | ((v166[4] | (v169 << 8)) << 8);
                                                        dwBytes ^= v551;
                                                        v586 ^= v170;
                                                        v586 ^= dwBytes ^ 0xAB69605E ^ 0x7F1137F;
                                                        dwBytes ^= __ROL4__(v586, 10)
                                                                 + v589 * __ROL4__(v586 + 1419157410, 5);
                                                        v586 ^= v577 * __ROR4__(dwBytes + 133239679, 9)
                                                              - __ROL4__(dwBytes, 2);
                                                        dwBytes ^= v574 * (v586 - v589) - (v586 >> 13);
                                                        v586 ^= v582 * __ROL4__(v577 ^ dwBytes, 6)
                                                              - __ROL4__(dwBytes, 2);
                                                        dwBytes ^= 133239679 - (v586 ^ 0xAB69605E);
                                                        v586 ^= (v577 * (dwBytes ^ v589)) ^ __ROR4__(dwBytes, 6);
                                                        dwBytes ^= __ROL4__(v586, 2)
                                                                 + v574 * __ROR4__(v586 + 133239679, 15);
                                                        v586 ^= v582 * __ROR4__(dwBytes + 1419157410, 14)
                                                              - __ROL4__(dwBytes, 8);
                                                        dwBytes ^= __ROR4__(v586, 10) ^ (v589
                                                                                       * __ROR4__(v586 ^ 0xAB69605E, 12));
                                                        v586 ^= (dwBytes >> 10) ^ (v577 * (v582 ^ dwBytes));
                                                        dwBytes ^= v582 * (v574 + __ROR4__(~v586, 5));
                                                        v586 ^= (dwBytes - v582) ^ 0xAB69605E;
                                                        dwBytes ^= (v586 >> 2) + v589 * __ROL4__(v582 ^ v586, 2);
                                                        v586 ^= __ROL4__(dwBytes, 7)
                                                              + v577 * __ROR4__(dwBytes - 133239679, 6);
                                                        dwBytes ^= v574 * (v586 ^ v589) + __ROR4__(v586, 9);
                                                        v586 ^= __ROL4__(dwBytes, 7)
                                                              + v582 * __ROL4__(v577 ^ dwBytes, 5);
                                                        dwBytes ^= v586 ^ v558;
                                                        v586 ^= v589 * (__ROR4__(dwBytes, 3) - v577);
                                                        dwBytes ^= v574 * __ROR4__(v586 - 133239679, 1)
                                                                 - __ROR4__(v586, 6);
                                                        v586 ^= __ROL4__(dwBytes, 14)
                                                              + v582 * __ROL4__(dwBytes - 1419157410, 3);
                                                        v171 = *(_BYTE **)v576;
                                                        dwBytes ^= v589 * __ROL4__(v586 - 1419157410, 15)
                                                                 - __ROR4__(v586, 14);
                                                        v586 ^= (dwBytes >> 3) ^ (v577 * (dwBytes ^ v574));
                                                        v172 = (unsigned int)v580 ^ __ROL4__(v586, 2) ^ (v574 * __ROL4__(v586 ^ 0x7F1137F, 4)) ^ dwBytes;
                                                        v173 = (unsigned int)v579 ^ v586;
                                                        *(_BYTE *)(*(_DWORD *)v576 - 4) = v172;
                                                        *v171 = v173;
                                                        v174 = __ROR4__(v172, 8);
                                                        *(v171 - 5) = v174;
                                                        v175 = __ROR4__(v173, 8);
                                                        *(v171 - 1) = v175;
                                                        v176 = __ROR4__(v174, 8);
                                                        *(v171 - 6) = v176;
                                                        v177 = __ROR4__(v175, 8);
                                                        *(v171 - 2) = v177;
                                                        v178 = __ROR4__(v176, 8);
                                                        v179 = __ROR4__(v177, 8);
                                                        *(v171 - 7) = v178;
                                                        *(v171 - 3) = v179;
                                                        dwBytes = __ROR4__(v178, 8);
                                                        v586 = __ROR4__(v179, 8);
                                                        *(_DWORD *)v576 += 8;
                                                        v85 = (*(_DWORD *)psz)-- == 1;
                                                        v166 = (unsigned __int8 *)HIDWORD(v567);
                                                        v580 = (void *)v551;
                                                        v579 = (void *)v170;
                                                      }
                                                      while ( !v85 );
                                                      v153 = (unsigned int)Src;
                                                    }
                                                    v180 = v559;
                                                    for ( k = 0; k < v153; ++k )
                                                      v156 ^= v559[k];
                                                    if ( v156 == *(_QWORD *)(v153 + v552) )
                                                    {
                                                      v152 = v559;
                                                      v573 = (LPVOID)v153;
                                                      v180 = 0;
                                                      v182 = 0;
                                                    }
                                                    else
                                                    {
                                                      v182 = -1073425151;
                                                      v152 = 0;
                                                    }
                                                    if ( v180 )
                                                    {
                                                      v454 = v180;
                                                      v183 = GetProcessHeap();
                                                      HeapFree(v183, 0, v454);
                                                    }
                                                    if ( v182 >= 0 )
                                                    {
                                                      v184 = v573;
                                                      HIDWORD(v563) = v152;
                                                      v152 = 0;
                                                      v557 = v573;
                                                      v4 = 0x10000000;
                                                    }
                                                    else
                                                    {
LABEL_382:
                                                      v184 = v557;
                                                      v4 = -805306367;
                                                    }
                                                    v586 = v4;
                                                    if ( v152 )
                                                    {
                                                      v185 = GetProcessHeap();
                                                      HeapFree(v185, 0, v152);
                                                    }
                                                    if ( v4 >= 0 )
                                                    {
                                                      v579 = 0;
                                                      v578 = (char *)HIDWORD(v563);
                                                      if ( (unsigned int)v184 < 4 )
                                                        goto LABEL_418;
                                                      v551 = *(_DWORD *)HIDWORD(v563);
                                                      v186 = RtlUIntAdd(&v578);
                                                      if ( v186 < 0 )
                                                        goto LABEL_419;
                                                      v186 = RtlUIntAdd(&v579);
                                                      if ( v186 < 0 )
                                                        goto LABEL_419;
                                                      if ( (unsigned int)(v184 - (_BYTE *)v579) < 4 )
                                                        goto LABEL_418;
                                                      v187 = *(_DWORD *)v578;
                                                      v186 = RtlUIntAdd(&v578);
                                                      if ( v186 < 0 )
                                                        goto LABEL_419;
                                                      v186 = RtlUIntAdd(&v579);
                                                      if ( v186 < 0 )
                                                        goto LABEL_419;
                                                      if ( v184 - (_BYTE *)v579 < v187 )
                                                        goto LABEL_418;
                                                      v186 = RtlUIntAdd(&v579);
                                                      if ( v186 < 0 )
                                                      {
LABEL_419:
                                                        v4 = v186 | 0x10000000;
                                                        goto LABEL_420;
                                                      }
                                                      v188 = v578;
                                                      if ( (char *)v557 + HIDWORD(v563) < &v578[v187]
                                                        || (unsigned int)(HIDWORD(v563) + (char *)v557 - v187 - v578) >= 8 )
                                                      {
LABEL_418:
                                                        v186 = -1073741762;
                                                        goto LABEL_419;
                                                      }
                                                      HIDWORD(v567) = 0;
                                                      v189 = 0;
                                                      *(_DWORD *)v576 = 0;
                                                      v186 = 0;
                                                      if ( v578 )
                                                      {
                                                        v186 = RtlUIntAdd(&v557);
                                                        if ( v186 >= 0 )
                                                        {
                                                          v190 = v557;
                                                          while ( v188 < v190 )
                                                          {
                                                            v186 = RtlUIntAdd(&v591);
                                                            if ( v186 < 0 )
                                                              goto LABEL_419;
                                                            if ( (unsigned int)v591 > (unsigned int)v557 )
                                                              goto LABEL_411;
                                                            v186 = RtlUIntAdd(&v589);
                                                            if ( v186 < 0 )
                                                              goto LABEL_419;
                                                            v530 = v589;
                                                            v186 = RtlUIntAdd(&v558);
                                                            if ( v186 < 0 )
                                                              goto LABEL_419;
                                                            v188 = (const void *)v558;
                                                            v190 = v557;
                                                            if ( v558 > (unsigned int)v557 )
                                                              goto LABEL_411;
                                                            ++HIDWORD(v567);
                                                          }
                                                          if ( v188 == v190 )
                                                          {
                                                            v188 = v578;
                                                            v189 = *(void **)v576;
                                                            goto LABEL_408;
                                                          }
LABEL_411:
                                                          v186 = -1073741811;
                                                        }
                                                        goto LABEL_419;
                                                      }
LABEL_408:
                                                      if ( v187 )
                                                      {
                                                        *(_DWORD *)v434 = v187;
                                                        v191 = GetProcessHeap();
                                                        v189 = HeapAlloc(v191, 8u, *(SIZE_T *)v434);
                                                        *(_DWORD *)v576 = v189;
                                                        if ( !v189 )
                                                        {
                                                          v186 = -1073741801;
                                                          goto LABEL_416;
                                                        }
                                                        v186 = 0;
                                                      }
                                                      if ( v188 )
                                                      {
                                                        *(_DWORD *)v434 = v187;
                                                        memcpy(v189, v188, *(size_t *)v434);
                                                        v189 = *(void **)v576;
                                                      }
                                                      v549 = v189;
                                                      v547 = HIDWORD(v567);
LABEL_416:
                                                      if ( v186 < 0 || v551 == v547 )
                                                        goto LABEL_419;
                                                      goto LABEL_418;
                                                    }
LABEL_421:
                                                    if ( v556 )
                                                    {
                                                      v455 = v556;
                                                      v192 = GetProcessHeap();
                                                      HeapFree(v192, 0, v455);
                                                    }
                                                    v193 = v569;
                                                    if ( v569 )
                                                    {
                                                      if ( *((_DWORD *)v569 + 1) )
                                                      {
                                                        v456 = (void *)*((_DWORD *)v569 + 1);
                                                        v194 = GetProcessHeap();
                                                        HeapFree(v194, 0, v456);
                                                        v193[1] = 0;
                                                      }
                                                      if ( v193[3] )
                                                      {
                                                        v457 = (void *)v193[3];
                                                        v195 = GetProcessHeap();
                                                        HeapFree(v195, 0, v457);
                                                        v193[3] = 0;
                                                      }
                                                      if ( v193[5] )
                                                      {
                                                        v458 = (void *)v193[5];
                                                        v196 = GetProcessHeap();
                                                        HeapFree(v196, 0, v458);
                                                        v193[5] = 0;
                                                      }
                                                      v197 = GetProcessHeap();
                                                      HeapFree(v197, 0, v193);
                                                    }
                                                    if ( Size )
                                                    {
                                                      v459 = (void *)Size;
                                                      v198 = GetProcessHeap();
                                                      HeapFree(v198, 0, v459);
                                                    }
                                                    if ( v566 )
                                                    {
                                                      v460 = v566;
                                                      v199 = GetProcessHeap();
                                                      HeapFree(v199, 0, v460);
                                                    }
                                                    v200 = i;
                                                    if ( i )
                                                    {
                                                      if ( *((_DWORD *)i + 1) )
                                                      {
                                                        v461 = (void *)*((_DWORD *)i + 1);
                                                        v201 = GetProcessHeap();
                                                        HeapFree(v201, 0, v461);
                                                        v200[1] = 0;
                                                      }
                                                      if ( v200[3] )
                                                      {
                                                        v462 = (void *)v200[3];
                                                        v202 = GetProcessHeap();
                                                        HeapFree(v202, 0, v462);
                                                        v200[3] = 0;
                                                      }
                                                      if ( v200[5] )
                                                      {
                                                        v463 = (void *)v200[5];
                                                        v203 = GetProcessHeap();
                                                        HeapFree(v203, 0, v463);
                                                        v200[5] = 0;
                                                      }
                                                      v204 = GetProcessHeap();
                                                      HeapFree(v204, 0, v200);
                                                    }
                                                    v205 = 0;
                                                    if ( HIDWORD(v563) )
                                                    {
                                                      v464 = (void *)HIDWORD(v563);
                                                      v206 = GetProcessHeap();
                                                      HeapFree(v206, 0, v464);
                                                    }
                                                    if ( v4 < 0 )
                                                      goto LABEL_30;
                                                    if ( !v547 )
                                                      goto LABEL_450;
                                                    if ( v549 )
                                                    {
                                                      v207 = *(_DWORD *)v549;
                                                      *(_DWORD *)psz = v549;
                                                      v4 = RtlUIntAdd(psz);
                                                      v586 = v4;
                                                      if ( v4 < 0 )
                                                      {
                                                        v207 = v513;
                                                        v208 = v512;
                                                      }
                                                      else
                                                      {
                                                        v208 = v207 != 0 ? *(int **)psz : 0;
                                                      }
                                                      if ( v4 >= 0 )
                                                      {
                                                        if ( v207 != 4 )
                                                          goto LABEL_94;
                                                        v209 = *v208;
                                                        v571 = v209;
LABEL_453:
                                                        if ( v4 < 0 )
                                                          goto LABEL_30;
                                                        if ( v209 == -805306333 )
                                                        {
                                                          v209 = -2147024774;
                                                          v571 = -2147024774;
                                                        }
                                                        if ( v209 != -2147024774 )
                                                        {
                                                          v4 = v209;
                                                          v586 = v209;
                                                          if ( v209 < 0 )
                                                            goto LABEL_30;
                                                        }
                                                        if ( v547 != 6 )
                                                          goto LABEL_450;
                                                        if ( v549 )
                                                        {
                                                          v210 = v549;
                                                          v211 = 0;
                                                          v583 = (int)v549;
                                                          while ( 1 )
                                                          {
                                                            LODWORD(v591) = *v210;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 < 0 )
                                                              break;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 < 0 )
                                                              break;
                                                            v210 = (_DWORD *)v583;
                                                            if ( ++v211 )
                                                            {
                                                              v212 = *(char **)v583;
                                                              v4 = RtlUIntAdd(&v583);
                                                              v586 = v4;
                                                              if ( v4 >= 0 )
                                                              {
                                                                v213 = v212 != 0 ? v583 : 0;
                                                                goto LABEL_472;
                                                              }
                                                              break;
                                                            }
                                                          }
                                                          v212 = v511;
                                                          v213 = v510;
LABEL_472:
                                                          if ( v4 < 0 )
                                                          {
                                                            Size = v522;
                                                            i = v521;
                                                          }
                                                          else
                                                          {
                                                            if ( v212 != (char *)8 )
                                                              goto LABEL_94;
                                                            i = *(LPVOID *)v213;
                                                            Size = *(_DWORD *)(v213 + 4);
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v4 = -1073741811;
                                                          v586 = -1073741811;
                                                          Size = v522;
                                                          i = v521;
                                                        }
                                                        if ( v4 < 0 )
                                                          goto LABEL_30;
                                                        if ( v549 )
                                                        {
                                                          v217 = v549;
                                                          v218 = 0;
                                                          v583 = (int)v549;
                                                          while ( 1 )
                                                          {
                                                            LODWORD(v591) = *v217;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 < 0 )
                                                              break;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 < 0 )
                                                              break;
                                                            v217 = (_DWORD *)v583;
                                                            if ( (unsigned int)++v218 >= 2 )
                                                            {
                                                              v219 = *(char **)v583;
                                                              v4 = RtlUIntAdd(&v583);
                                                              v586 = v4;
                                                              if ( v4 >= 0 )
                                                              {
                                                                v220 = v219 != 0 ? (void **)v583 : 0;
                                                                goto LABEL_494;
                                                              }
                                                              break;
                                                            }
                                                          }
                                                          v219 = v509;
                                                          v220 = v508;
LABEL_494:
                                                          if ( v4 >= 0 )
                                                          {
                                                            if ( v219 != (char *)4 )
                                                              goto LABEL_94;
                                                            v214 = *v220;
                                                            goto LABEL_480;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v4 = -1073741811;
                                                          v586 = -1073741811;
                                                        }
                                                        v214 = v529;
LABEL_480:
                                                        v566 = v214;
                                                        if ( v4 < 0 )
                                                          goto LABEL_30;
                                                        if ( !v549 )
                                                        {
                                                          v4 = -1073741811;
                                                          goto LABEL_96;
                                                        }
                                                        v215 = v549;
                                                        v216 = 0;
                                                        v583 = (int)v549;
                                                        while ( 1 )
                                                        {
                                                          LODWORD(v591) = *v215;
                                                          v4 = RtlUIntAdd(&v583);
                                                          v586 = v4;
                                                          if ( v4 < 0 )
                                                            break;
                                                          v4 = RtlUIntAdd(&v583);
                                                          v586 = v4;
                                                          if ( v4 < 0 )
                                                            break;
                                                          v215 = (_DWORD *)v583;
                                                          if ( (unsigned int)++v216 >= 3 )
                                                          {
                                                            v221 = *(char **)v583;
                                                            Size_4 = *(char **)v583;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 >= 0 )
                                                            {
                                                              v222 = v221 != 0 ? (const void *)v583 : 0;
                                                              goto LABEL_500;
                                                            }
                                                            break;
                                                          }
                                                        }
                                                        v222 = v506;
                                                        Size_4 = v507;
LABEL_500:
                                                        if ( v4 < 0 )
                                                          goto LABEL_30;
                                                        v223 = v549;
                                                        v583 = (int)v549;
                                                        *(_DWORD *)psz = 0;
                                                        while ( 1 )
                                                        {
                                                          LODWORD(v591) = *v223;
                                                          v4 = RtlUIntAdd(&v583);
                                                          v586 = v4;
                                                          if ( v4 < 0 )
                                                            break;
                                                          v4 = RtlUIntAdd(&v583);
                                                          v586 = v4;
                                                          if ( v4 < 0 )
                                                            break;
                                                          v223 = (_DWORD *)v583;
                                                          if ( ++*(_DWORD *)psz >= 4u )
                                                          {
                                                            LODWORD(v591) = *(_DWORD *)v583;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 >= 0 )
                                                            {
                                                              v224 = v591;
                                                              v225 = (_DWORD)v591 != 0 ? (int *)v583 : 0;
                                                              goto LABEL_508;
                                                            }
                                                            break;
                                                          }
                                                        }
                                                        v224 = v505;
                                                        v225 = v504;
LABEL_508:
                                                        if ( v4 < 0 )
                                                        {
                                                          v226 = v499;
                                                          goto LABEL_512;
                                                        }
                                                        if ( v224 == 4 )
                                                        {
                                                          v226 = *v225;
LABEL_512:
                                                          *(_DWORD *)psz = v226;
                                                          if ( v4 < 0 )
                                                            goto LABEL_30;
                                                          v227 = v549;
                                                          v583 = (int)v549;
                                                          while ( 1 )
                                                          {
                                                            LODWORD(v591) = *v227;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 < 0 )
                                                              break;
                                                            v4 = RtlUIntAdd(&v583);
                                                            v586 = v4;
                                                            if ( v4 < 0 )
                                                              break;
                                                            v227 = (_DWORD *)v583;
                                                            if ( (unsigned int)++v205 >= 5 )
                                                            {
                                                              v228 = *(char **)v583;
                                                              v4 = RtlUIntAdd(&v583);
                                                              v586 = v4;
                                                              if ( v4 >= 0 )
                                                              {
                                                                v229 = v228 != 0 ? (unsigned int *)v583 : 0;
                                                                goto LABEL_520;
                                                              }
                                                              break;
                                                            }
                                                          }
                                                          v228 = v503;
                                                          v229 = v502;
LABEL_520:
                                                          if ( v4 < 0 )
                                                          {
                                                            v230 = v567;
LABEL_524:
                                                            if ( v4 < 0 )
                                                              goto LABEL_30;
                                                            if ( v554 == i && v553 == Size )
                                                            {
                                                              m = v230;
                                                              if ( *(_DWORD *)psz > 4u )
                                                              {
                                                                v4 = -2147024774;
                                                                v586 = -2147024774;
                                                                v546 = (HMODULE)v566;
                                                                goto LABEL_30;
                                                              }
                                                              v0 = v570;
                                                              if ( (unsigned int)Size_4 > 4 )
                                                              {
                                                                v4 = -2147024774;
                                                                v586 = -2147024774;
                                                                v546 = (HMODULE)v566;
                                                                goto LABEL_31;
                                                              }
                                                              *(_DWORD *)v434 = Size_4;
                                                              memcpy(v570, v222, *(size_t *)v434);
                                                              v546 = (HMODULE)v566;
                                                              goto LABEL_533;
                                                            }
LABEL_450:
                                                            v4 = -1073425151;
                                                            goto LABEL_96;
                                                          }
                                                          if ( v228 == (char *)4 )
                                                          {
                                                            v230 = *v229;
                                                            goto LABEL_524;
                                                          }
                                                        }
LABEL_94:
                                                        v4 = -1073741789;
LABEL_96:
                                                        v586 = v4;
                                                        goto LABEL_30;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v4 = -1073741811;
                                                      v586 = -1073741811;
                                                    }
                                                    v209 = 0;
                                                    goto LABEL_453;
                                                  }
                                                  if ( v566 == (LPVOID)-4 )
                                                  {
                                                    *v134 = 0;
                                                    v134[1] = 0;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v434 = v126;
                                                    *v134 = v126;
                                                    v136 = GetProcessHeap();
                                                    v137 = HeapAlloc(v136, 8u, *(SIZE_T *)v434);
                                                    if ( !v137 )
                                                      goto LABEL_314;
                                                    v134[1] = v137;
                                                    *(_DWORD *)v434 = v126;
                                                    memcpy(v137, (char *)v566 + 4, *(size_t *)v434);
                                                  }
                                                  if ( Src )
                                                  {
                                                    v138 = v558;
                                                    *(_DWORD *)v434 = v558;
                                                    v134[2] = v558;
                                                    v139 = GetProcessHeap();
                                                    v140 = HeapAlloc(v139, 8u, *(SIZE_T *)v434);
                                                    if ( !v140 )
                                                      goto LABEL_314;
                                                    v134[3] = v140;
                                                    *(_DWORD *)v434 = v138;
                                                    memcpy(v140, Src, *(size_t *)v434);
                                                  }
                                                  else
                                                  {
                                                    v134[2] = 0;
                                                    v134[3] = 0;
                                                  }
                                                  if ( !Size_4 )
                                                  {
                                                    v134[4] = 0;
                                                    v134[5] = 0;
                                                    goto LABEL_324;
                                                  }
                                                  v141 = *(_DWORD *)psz;
                                                  *(_DWORD *)v434 = *(_DWORD *)psz;
                                                  v134[4] = *(_DWORD *)psz;
                                                  v142 = GetProcessHeap();
                                                  v143 = HeapAlloc(v142, 8u, *(SIZE_T *)v434);
                                                  if ( v143 )
                                                  {
                                                    v134[5] = v143;
                                                    *(_DWORD *)v434 = v141;
                                                    memcpy(v143, Size_4, *(size_t *)v434);
LABEL_324:
                                                    v125 = v134;
                                                    v135 = 0;
                                                    v134 = 0;
LABEL_325:
                                                    if ( v134 )
                                                    {
                                                      if ( v134[1] )
                                                      {
                                                        v448 = (void *)v134[1];
                                                        v144 = GetProcessHeap();
                                                        HeapFree(v144, 0, v448);
                                                        v134[1] = 0;
                                                      }
                                                      if ( v134[3] )
                                                      {
                                                        v449 = (void *)v134[3];
                                                        v145 = GetProcessHeap();
                                                        HeapFree(v145, 0, v449);
                                                        v134[3] = 0;
                                                      }
                                                      if ( v134[5] )
                                                      {
                                                        v450 = (void *)v134[5];
                                                        v146 = GetProcessHeap();
                                                        HeapFree(v146, 0, v450);
                                                        v134[5] = 0;
                                                      }
                                                      v147 = GetProcessHeap();
                                                      HeapFree(v147, 0, v134);
                                                    }
                                                    goto LABEL_333;
                                                  }
LABEL_314:
                                                  v135 = -1073741801;
                                                  goto LABEL_325;
                                                }
LABEL_310:
                                                v135 = -1073741762;
                                                goto LABEL_344;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v135 = -1073741675;
                                goto LABEL_344;
                              }
                              if ( ((v540 + 7) & 0xFFFFFFF8) >= v540 )
                              {
                                v539 = (v540 + 7) & 0xFFFFFFF8;
                                v4 = RtlUIntAdd(&v539);
                                v112 = (HMODULE)v539;
                                v586 = v4;
                                if ( v4 >= 0 )
                                  goto LABEL_243;
                              }
                              else
                              {
                                v4 = -1073741675;
                                v586 = -1073741675;
                              }
                              v112 = phModule[1];
LABEL_243:
                              *(_DWORD *)v576 = v112;
                              if ( v4 >= 0 )
                              {
                                if ( dwBytes_4 && v51 > 1 )
                                {
                                  v113 = (unsigned int *)dwBytes_4;
                                  Size_4 = 0;
                                  v578 = (char *)dwBytes_4;
                                  while ( 1 )
                                  {
                                    v589 = *v113;
                                    v4 = RtlUIntAdd(&v578);
                                    v586 = v4;
                                    if ( v4 < 0 )
                                      break;
                                    v4 = RtlUIntAdd(&v578);
                                    v586 = v4;
                                    if ( v4 < 0 )
                                      break;
                                    v113 = (unsigned int *)v578;
                                    if ( ++Size_4 )
                                    {
                                      v589 = *(_DWORD *)v578;
                                      v4 = RtlUIntAdd(&v578);
                                      v586 = v4;
                                      if ( v4 < 0 )
                                        goto LABEL_254;
                                      LODWORD(v563) = v589;
                                      v114 = v51 <= 2;
                                      v115 = 0;
                                      if ( v114 )
                                      {
                                        v4 = -1073741811;
                                        v586 = -1073741811;
                                        goto LABEL_255;
                                      }
                                      v119 = (unsigned int *)dwBytes_4;
                                      v578 = (char *)dwBytes_4;
                                      while ( 1 )
                                      {
                                        v589 = *v119;
                                        v4 = RtlUIntAdd(&v578);
                                        v586 = v4;
                                        if ( v4 < 0 )
                                          goto LABEL_254;
                                        v4 = RtlUIntAdd(&v578);
                                        v586 = v4;
                                        if ( v4 < 0 )
                                          goto LABEL_254;
                                        v119 = (unsigned int *)v578;
                                        if ( ++v115 >= 2 )
                                        {
                                          v4 = RtlUIntAdd(&v578);
                                          v586 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_254;
                                          v582 = 4;
                                          v4 = RtlUIntAdd(&v582);
                                          v586 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_254;
                                          v4 = RtlUIntAdd(&v582);
                                          v586 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_254;
                                          v4 = RtlUIntAdd(&v582);
                                          v586 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_254;
                                          v4 = RtlUIntAdd(&v582);
                                          v586 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_254;
                                          v4 = RtlUIntAdd(&v582);
                                          v586 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_254;
                                          if ( v582 > 0x400000 )
                                          {
                                            v4 = -2147418113;
                                            goto LABEL_420;
                                          }
                                          v115 = v582;
                                          v574 = v582;
                                          goto LABEL_255;
                                        }
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  v4 = -1073741811;
                                  v586 = -1073741811;
                                }
                              }
                              goto LABEL_254;
                            }
                          }
                        }
                      }
LABEL_106:
                      v9 = (LPVOID)dwBytes_4;
                      goto LABEL_107;
                    }
                    v4 = -1073741789;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  v586 = v4;
                  goto LABEL_137;
                }
                v4 = -1073741789;
                v586 = -1073741789;
              }
LABEL_107:
              v0 = v570;
              goto LABEL_32;
            }
          }
        }
      }
    }
  }
  dwBytes_4 = (unsigned int)lpMem;
  v0 = v570;
LABEL_533:
  if ( v4 < 0 )
    goto LABEL_31;
  v9 = (LPVOID)dwBytes_4;
  if ( v571 )
  {
    v4 = v571;
    v586 = v571;
  }
LABEL_32:
  if ( v9 )
  {
    v435 = v9;
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v435);
  }
  if ( v549 )
  {
    v436 = v549;
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v436);
  }
  if ( v561 )
  {
    v437 = v561;
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v437);
  }
  if ( v562 )
  {
    v438 = v562;
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v438);
  }
  if ( v4 < 0 )
    goto LABEL_16;
  if ( m )
  {
    LODWORD(v563) = 0;
    v559 = 0;
    v532 = 0;
    v533 = 0;
    v534 = 0;
    *(_DWORD *)v434 = 160;
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, *(SIZE_T *)v434);
    LODWORD(v591) = v18;
    if ( !v18 )
      goto LABEL_853;
    LODWORD(v563) = v18;
    qmemcpy(v18, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v434 = 8;
    v19 = GetProcessHeap();
    v20 = (char *)HeapAlloc(v19, 8u, *(SIZE_T *)v434);
    v589 = (unsigned int)v20;
    if ( !v20 )
      goto LABEL_853;
    *(_DWORD *)v20 = dword_69D42D58;
    *((_DWORD *)v20 + 1) = dword_69D42D5C;
    v559 = v20;
    v21 = __rdtsc();
    v551 = HIDWORD(v21);
    v558 = v21;
    dwBytes = 0;
    if ( (int)RtlUIntAdd(&v567) < 0 )
      goto LABEL_853;
    if ( (int)RtlUIntAdd(&dwBytes) >= 0
      && (int)RtlUIntAdd(&v567) >= 0
      && (int)RtlUIntAdd(&dwBytes) >= 0
      && (int)RtlUIntAdd(&v567) >= 0
      && (int)RtlUIntAdd(&dwBytes) >= 0
      && (int)RtlUIntAdd(&v567) >= 0
      && (int)RtlUIntAdd(&dwBytes) >= 0
      && (v22 = dwBytes,
          *(_DWORD *)v434 = dwBytes,
          v23 = GetProcessHeap(),
          v24 = HeapAlloc(v23, 8u, *(SIZE_T *)v434),
          (v580 = v24) != 0) )
    {
      if ( (int)RtlUIntAdd(&v567) >= 0 && v24 + 2 <= (_DWORD *)((char *)v24 + v22) )
      {
        v25 = (_DWORD *)v567;
        *v24 = 4;
        *v25 = 4;
        v571 = (unsigned int)v24;
        if ( (int)RtlUIntAdd(&v567) >= 0 && (int)RtlUIntAdd(&v571) >= 0 )
        {
          v231 = (_DWORD *)v571;
          if ( (int)RtlUIntAdd(&v567) >= 0 && v231 + 41 <= (_DWORD *)((char *)v580 + dwBytes) )
          {
            v232 = (const void *)v591;
            *v231 = 160;
            qmemcpy((void *)v567, v232, 0xA0u);
            v233 = 0;
            v571 = (unsigned int)v580;
            for ( m = 0; m < 2; ++m )
            {
              if ( (int)RtlUIntAdd(&v567) < 0 || (int)RtlUIntAdd(&v571) < 0 )
                goto LABEL_843;
              v234 = (_DWORD *)v571;
            }
            if ( (int)RtlUIntAdd(&v567) >= 0 )
            {
              v4 = v586;
              if ( v234 + 3 <= (_DWORD *)((char *)v580 + dwBytes) )
              {
                v235 = (_DWORD *)v589;
                v236 = (_DWORD *)v567;
                *v234 = 8;
                *v236 = *v235;
                v236[1] = v235[1];
                v571 = (unsigned int)v580;
                do
                {
                  if ( (int)RtlUIntAdd(&v567) < 0 || (int)RtlUIntAdd(&v571) < 0 )
                    goto LABEL_843;
                  ++v233;
                }
                while ( v233 < 3 );
                v237 = (_DWORD *)v571;
                if ( (int)RtlUIntAdd(&v567) < 0 )
                  goto LABEL_843;
                if ( v237 + 3 > (_DWORD *)((char *)v580 + dwBytes) )
                  goto LABEL_843;
                v238 = (unsigned int *)v567;
                v239 = v558;
                *v237 = 8;
                *v238 = v239;
                v238[1] = v551;
                if ( (int)RtlUIntAdd(&v567) < 0 )
                  goto LABEL_843;
                v554 = (_BYTE *)v567;
                if ( (int)RtlUIntAdd(&v567) < 0 || (int)RtlUIntAdd(&v554) < 0 )
                  goto LABEL_843;
                v240 = 0;
                v556 = 0;
                v571 = 0;
                v557 = 0;
                *(_DWORD *)psz = 0;
                v573 = 0;
                dwBytes_4 = 0;
                Src = 0;
                *(_DWORD *)v576 = 0;
                v241 = __rdtsc();
                v574 = (unsigned __int8)v556;
                v567 = (unsigned int)v241;
                LODWORD(v591) = HIDWORD(v241);
                v538 = 8;
                v242 = RtlUIntAdd(&v538);
                if ( v242 >= 0 )
                {
                  m = (v538 + 7) & 0xFFFFFFF8;
                  if ( m >= v538 )
                  {
                    *(_DWORD *)v434 = (v538 + 7) & 0xFFFFFFF8;
                    v243 = GetProcessHeap();
                    v244 = HeapAlloc(v243, 8u, *(SIZE_T *)v434);
                    v566 = v244;
                    if ( v244 )
                    {
                      HIDWORD(v563) = v244;
                      *v244 = 4;
                      v242 = RtlUIntAdd((char *)&v563 + 4);
                      if ( v242 < 0 )
                      {
                        v245 = (char *)v566;
                      }
                      else
                      {
                        *(_DWORD *)HIDWORD(v563) = dwBytes;
                        v242 = RtlUIntAdd((char *)&v563 + 4);
                        v245 = (char *)v566;
                        if ( v242 >= 0 )
                        {
                          v246 = m;
                          *(_DWORD *)v434 = dwBytes;
                          v433 = v580;
                          *(_DWORD *)((char *)v566 + m - 8) = v567;
                          v431 = (void *)HIDWORD(v563);
                          *(_DWORD *)&v245[v246 - 4] = v591;
                          memcpy(v431, v433, *(size_t *)v434);
                          v556 = v566;
                          v245 = 0;
                          v571 = m;
                        }
                      }
                      if ( v245 )
                      {
                        v465 = v245;
                        v247 = GetProcessHeap();
                        HeapFree(v247, 0, v465);
                      }
                    }
                    else
                    {
                      v242 = -1073741801;
                    }
                  }
                  else
                  {
                    v242 = -1073741675;
                  }
                }
                v248 = v242 | 0x10000000;
                if ( v248 < 0 )
                  goto LABEL_806;
                v578 = 0;
                if ( v556 )
                {
                  v250 = v571;
                  if ( v571
                    && (*(_DWORD *)v434 = v571 + 8,
                        LODWORD(v567) = v571 + 8,
                        v251 = GetProcessHeap(),
                        v252 = (char *)HeapAlloc(v251, 0, *(SIZE_T *)v434),
                        (HIDWORD(v563) = v252) != 0) )
                  {
                    v253 = 0;
                    for ( n = 0; v253 < v250; ++v253 )
                      n ^= *((_BYTE *)v556 + v253);
                    v590 = -1313519016;
                    LODWORD(v591) = -937506025;
                    v553 = v250 >> 3;
                    if ( v250 >> 3 )
                    {
                      v583 = WORD1(v591);
                      v582 = 19032;
                      v577 = 51991;
                      v561 = (LPVOID)(HIDWORD(v563) + 7);
                      v255 = (unsigned __int8 *)v556 + 2;
                      v569 = (LPVOID)HIWORD(v590);
                      v579 = (char *)v556 + 2;
                      v256 = 0;
                      v257 = -1;
                      m = 0;
                      v562 = 0;
                      do
                      {
                        v258 = v255[1] | ((*v255 | ((*(v255 - 1) | (*(v255 - 2) << 8)) << 8)) << 8);
                        v259 = (unsigned __int8 *)v579;
                        v260 = (*((unsigned __int8 *)v579 + 4) | ((*((unsigned __int8 *)v579 + 3) | (v255[2] << 8)) << 8)) << 8;
                        v579 = (char *)v579 + 8;
                        v261 = v259[5] | v260;
                        v262 = v261 ^ v257;
                        dwBytes = v256 ^ v258 ^ (v262 - v582) ^ 0xC81ECB17;
                        v263 = (__ROR4__(dwBytes, 7) + (_DWORD)v569 * __ROR4__(v256 ^ v258 ^ (v262 - v582), 15)) ^ v262;
                        dwBytes ^= v577 * __ROR4__(v263 - 1313519016, 9) - __ROR4__(v263, 10);
                        v264 = (__ROL4__(dwBytes, 5) + v583 * __ROL4__(dwBytes ^ v577, 4)) ^ v263;
                        dwBytes ^= -937506025 - (v264 ^ 0xB1B54A58);
                        v265 = ((_DWORD)v569 * (dwBytes - v582) - (dwBytes >> 6)) ^ v264;
                        v266 = (v582 * (v577 ^ __ROR4__(v265, 15))) ^ dwBytes;
                        v267 = (v577 * (v583 + __ROR4__(~v266, 3))) ^ v265;
                        dwBytes = (v267 - v582 + 937506025) ^ v266;
                        v268 = ((_DWORD)v569 * (dwBytes ^ v583)) ^ __ROR4__(dwBytes, 10) ^ v267;
                        dwBytes ^= __ROR4__(v268, 3) ^ (v577 * __ROL4__(v582 ^ v268, 6));
                        v269 = (v582 * (__ROR4__(dwBytes, 15) - v583)) ^ v268;
                        dwBytes ^= (v269 >> 1) ^ (v582 * (v269 ^ v583));
                        dwBytes ^= (v269 >> 15) ^ (v582 * __ROL4__(v269 - v577, 3));
                        v270 = ((_DWORD)v569 * (dwBytes - v577) - (dwBytes >> 13)) ^ v269;
                        dwBytes ^= __ROR4__(v270, 11) ^ (v577 * __ROR4__(-1313519016 - v270, 9));
                        v271 = (dwBytes + 1313519016 - v583) ^ v270;
                        dwBytes ^= v582 * (v271 ^ (unsigned int)v569) - __ROR4__(v271, 7);
                        v272 = ((_DWORD)v569 * __ROL4__(dwBytes ^ v583, 4) - __ROR4__(dwBytes, 16)) ^ v271;
                        dwBytes ^= __ROR4__(v272, 4) + v577 * __ROR4__(-1313519016 - v272, 10);
                        v273 = __ROR4__(dwBytes, 9) ^ (v583 * __ROR4__(dwBytes + 1313519016, 4)) ^ v272;
                        dwBytes ^= v582 * __ROL4__(v273 ^ 0xC81ECB17, 8) - __ROL4__(v273, 2);
                        v274 = ((_DWORD)v569 * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v273;
                        dwBytes ^= (v274 >> 8) ^ (v577 * (v274 ^ (unsigned int)v569));
                        v275 = v561;
                        v276 = m ^ dwBytes;
                        v277 = (unsigned int)v562 ^ dwBytes ^ v274 ^ 0x79AB814F;
                        v562 = (LPVOID)v261;
                        v255 = (unsigned __int8 *)v579;
                        *((char *)v561 - 4) = m ^ dwBytes;
                        *v275 = v277;
                        v278 = __ROR4__(v276, 8);
                        *(v275 - 5) = v278;
                        v279 = __ROR4__(v277, 8);
                        *(v275 - 1) = v279;
                        v280 = __ROR4__(v278, 8);
                        *(v275 - 6) = v280;
                        v281 = __ROR4__(v279, 8);
                        *(v275 - 2) = v281;
                        v282 = __ROR4__(v280, 8);
                        v283 = __ROR4__(v281, 8);
                        *(v275 - 7) = v282;
                        *(v275 - 3) = v283;
                        v256 = __ROR4__(v282, 8);
                        v257 = __ROR4__(v283, 8);
                        v85 = v553-- == 1;
                        m = v258;
                        v561 = v275 + 8;
                      }
                      while ( !v85 );
                      v4 = v586;
                      v250 = v571;
                      v252 = (char *)HIDWORD(v563);
                    }
                    *(_QWORD *)&v252[v250] = n;
                    *(_DWORD *)v434 = 24;
                    v284 = GetProcessHeap();
                    v285 = (char *)HeapAlloc(v284, 8u, *(SIZE_T *)v434);
                    v286 = v285;
                    LODWORD(v591) = v285;
                    if ( v285 )
                    {
                      v287 = v567;
                      *(_DWORD *)v434 = v567;
                      *(_DWORD *)v285 = v567;
                      v288 = GetProcessHeap();
                      v289 = HeapAlloc(v288, 8u, *(SIZE_T *)v434);
                      if ( v289
                        && (*((_DWORD *)v286 + 1) = v289,
                            *(_DWORD *)v434 = v287,
                            memcpy(v289, (const void *)HIDWORD(v563), *(size_t *)v434),
                            *((_DWORD *)v286 + 2) = 160,
                            LODWORD(v466) = 160,
                            v290 = GetProcessHeap(),
                            (v291 = HeapAlloc(v290, 8u, v466)) != 0) )
                      {
                        *((_DWORD *)v286 + 3) = v291;
                        *(_DWORD *)v434 = 8;
                        qmemcpy(v291, &unk_69D42C10, 0xA0u);
                        v286 = (char *)v591;
                        *(_DWORD *)(v591 + 16) = 8;
                        v292 = GetProcessHeap();
                        v293 = HeapAlloc(v292, 8u, *(SIZE_T *)v434);
                        if ( v293 )
                        {
                          *((_DWORD *)v286 + 5) = v293;
                          v249 = 0;
                          *v293 = dword_69D42CB0;
                          v578 = v286;
                          v286 = 0;
                          v293[1] = dword_69D42CB4;
                        }
                        else
                        {
                          v249 = -1073741801;
                        }
                      }
                      else
                      {
                        v249 = -1073741801;
                      }
                      if ( v286 )
                      {
                        if ( *((_DWORD *)v286 + 1) )
                        {
                          v467 = (void *)*((_DWORD *)v286 + 1);
                          v294 = GetProcessHeap();
                          HeapFree(v294, 0, v467);
                          *((_DWORD *)v286 + 1) = 0;
                        }
                        if ( *((_DWORD *)v286 + 3) )
                        {
                          v468 = (void *)*((_DWORD *)v286 + 3);
                          v295 = GetProcessHeap();
                          HeapFree(v295, 0, v468);
                          *((_DWORD *)v286 + 3) = 0;
                        }
                        if ( *((_DWORD *)v286 + 5) )
                        {
                          v469 = (void *)*((_DWORD *)v286 + 5);
                          v296 = GetProcessHeap();
                          HeapFree(v296, 0, v469);
                          *((_DWORD *)v286 + 5) = 0;
                        }
                        v297 = GetProcessHeap();
                        HeapFree(v297, 0, v286);
                      }
                    }
                    else
                    {
                      v249 = -1073741801;
                    }
                    if ( v249 >= 0 )
                    {
                      v574 = (int)v578;
                      v578 = 0;
                    }
                    v470 = (void *)HIDWORD(v563);
                    v298 = GetProcessHeap();
                    HeapFree(v298, 0, v470);
                    if ( v578 )
                    {
                      if ( *((_DWORD *)v578 + 1) )
                      {
                        v471 = (void *)*((_DWORD *)v578 + 1);
                        v299 = GetProcessHeap();
                        HeapFree(v299, 0, v471);
                        v300 = v578;
                        *((_DWORD *)v578 + 1) = 0;
                      }
                      else
                      {
                        v300 = v578;
                      }
                      if ( v300[3] )
                      {
                        v472 = (void *)v300[3];
                        v301 = GetProcessHeap();
                        HeapFree(v301, 0, v472);
                        v300[3] = 0;
                      }
                      if ( v300[5] )
                      {
                        v473 = (void *)v300[5];
                        v302 = GetProcessHeap();
                        HeapFree(v302, 0, v473);
                        v300[5] = 0;
                      }
                      v303 = GetProcessHeap();
                      HeapFree(v303, 0, v300);
                    }
                  }
                  else
                  {
                    v249 = -1073741823;
                  }
                }
                else
                {
                  v249 = -1073741811;
                }
                v248 = v249 | 0x10000000;
                v240 = (const void **)v574;
                if ( v248 < 0 )
                  goto LABEL_806;
                v582 = 4;
                v304 = RtlUIntAdd(&v582);
                if ( v304 < 0
                  || (v304 = RtlUIntAdd(&v582), v304 < 0)
                  || (v304 = RtlUIntAdd(&v582), v304 < 0)
                  || (v304 = RtlUIntAdd(&v582), v304 < 0)
                  || (v304 = RtlUIntAdd(&v582), v305 = v582, v304 < 0) )
                {
                  v305 = v501;
                }
                m = v305;
                if ( v304 >= 0 )
                {
                  *(_DWORD *)v434 = v305;
                  v306 = GetProcessHeap();
                  v307 = HeapAlloc(v306, 8u, *(SIZE_T *)v434);
                  v583 = (int)v307;
                  if ( v307 )
                  {
                    *v307 = *v240;
                    dwBytes = (unsigned int)v307;
                    v304 = RtlUIntAdd(&dwBytes);
                    if ( v304 < 0 )
                      goto LABEL_620;
                    *(_DWORD *)v434 = *v240;
                    memcpy((void *)dwBytes, v240[1], *(size_t *)v434);
                    v304 = RtlUIntAdd(&dwBytes);
                    if ( v304 < 0 )
                      goto LABEL_620;
                    *(_DWORD *)dwBytes = v240[2];
                    v304 = RtlUIntAdd(&dwBytes);
                    if ( v304 < 0 )
                      goto LABEL_620;
                    *(_DWORD *)v434 = v240[2];
                    memcpy((void *)dwBytes, v240[3], *(size_t *)v434);
                    v304 = RtlUIntAdd(&dwBytes);
                    if ( v304 < 0
                      || (*(_DWORD *)dwBytes = v240[4], v304 = RtlUIntAdd(&dwBytes), v304 < 0)
                      || (*(_DWORD *)v434 = v240[4],
                          memcpy((void *)dwBytes, v240[5], *(size_t *)v434),
                          v304 = RtlUIntAdd(&dwBytes),
                          v304 < 0) )
                    {
LABEL_620:
                      v308 = (void *)v583;
                    }
                    else
                    {
                      v308 = 0;
                      v557 = (LPVOID)v583;
                      *(_DWORD *)psz = m;
                    }
                    if ( v308 )
                    {
                      v474 = v308;
                      v309 = GetProcessHeap();
                      HeapFree(v309, 0, v474);
                    }
                  }
                  else
                  {
                    v304 = -1073741801;
                  }
                }
                v248 = v304 | 0x10000000;
                if ( v248 < 0 )
                  goto LABEL_806;
                v562 = 0;
                v561 = 0;
                v542 = 8;
                v310 = RtlUIntAdd(&v542);
                v248 = v310 | 0x10000000;
                if ( v310 < 0 )
                {
LABEL_637:
                  v313 = dwBytes_4;
LABEL_638:
                  if ( v248 < 0 )
                    goto LABEL_806;
                  *(_DWORD *)v434 = v313;
                  v314 = GetProcessHeap();
                  v315 = HeapAlloc(v314, 8u, *(SIZE_T *)v434);
                  if ( v315 )
                  {
                    v316 = v315;
                    v573 = v315;
                    v248 = 0x10000000;
                  }
                  else
                  {
                    v316 = v573;
                    v248 = -805306345;
                  }
                  if ( v248 < 0 )
                    goto LABEL_806;
                  if ( v557 && v316 )
                  {
                    v519 = 0;
                    v517[0] = (unsigned int)v557;
                    v517[2] = *(_DWORD *)psz;
                    v517[1] = (unsigned int)v316;
                    v518 = (_DWORD *)dwBytes_4;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                    {
                      v319 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                               ProcAddress,
                               134,
                               v517,
                               20,
                               0);
                      v248 = v319 | 0x10000000;
                      if ( v319 < 0 )
                      {
                        v320 = dwBytes_4;
                      }
                      else
                      {
                        v320 = (unsigned int)v518;
                        dwBytes_4 = (unsigned int)v518;
                      }
                    }
                    else
                    {
                      v321 = GetLastError();
                      v248 = v321;
                      v322 = v321 < 0;
                      if ( v321 > 0 )
                      {
                        v248 = (unsigned __int16)v321 | 0x80070000;
                        v322 = 1;
                      }
                      v320 = dwBytes_4;
                      if ( !v322 )
                        v248 = -2147467259;
                    }
                    if ( v248 == -805306333 )
                    {
                      v248 = -2147024774;
                      goto LABEL_806;
                    }
                    if ( v248 < 0 )
                      goto LABEL_806;
                    i = 0;
                    if ( v320 >= 4 )
                    {
                      v323 = *(_DWORD *)v573;
                      v324 = (char *)v573 + 4;
                      if ( (char *)v573 + 4 < v573 )
                        goto LABEL_737;
                      if ( v320 - 4 >= v323 )
                      {
                        v325 = (unsigned int *)&v324[v323];
                        v571 = (unsigned int)&v324[v323];
                        if ( &v324[v323] < v324 || v323 >= 0xFFFFFFFC )
                          goto LABEL_737;
                        if ( dwBytes_4 - (v323 + 4) >= 4 )
                        {
                          v326 = *v325;
                          v327 = (unsigned int)(v325 + 1);
                          LODWORD(v591) = v326;
                          if ( v327 < v571 )
                            goto LABEL_737;
                          m = v323 + 8;
                          v4 = v586;
                          if ( v323 + 8 < v323 + 4 )
                            goto LABEL_737;
                          if ( dwBytes_4 - m >= v326 )
                          {
                            LODWORD(v567) = v327 + v326;
                            if ( v327 + v326 < v327 )
                              goto LABEL_737;
                            v328 = m;
                            v329 = m + v326;
                            m = v329;
                            if ( v329 < v328 )
                              goto LABEL_737;
                            if ( dwBytes_4 - v329 >= 4 )
                            {
                              v330 = *(_DWORD *)v567;
                              v561 = (LPVOID)(v567 + 4);
                              v240 = (const void **)v574;
                              v589 = v330;
                              if ( (int)v567 + 4 < (unsigned int)v567 )
                                goto LABEL_737;
                              v562 = (LPVOID)(m + 4);
                              if ( m + 4 < m )
                                goto LABEL_737;
                              if ( dwBytes_4 - (unsigned int)v562 >= v330 )
                              {
                                LODWORD(v567) = (char *)v562 + v330;
                                v4 = v586;
                                if ( (char *)v562 + v330 >= v562 )
                                {
                                  if ( dwBytes_4 == (_DWORD)v567 && v330 + v326 + v323 + 12 == dwBytes_4 )
                                  {
                                    *(_DWORD *)v434 = 24;
                                    v331 = GetProcessHeap();
                                    v332 = HeapAlloc(v331, 8u, *(SIZE_T *)v434);
                                    if ( !v332 )
                                    {
                                      v333 = -1073741801;
LABEL_716:
                                      if ( v333 < 0 )
                                      {
                                        v346 = i;
                                      }
                                      else
                                      {
                                        v346 = 0;
                                        Src = i;
                                      }
                                      if ( v346 )
                                      {
                                        if ( v346[1] )
                                        {
                                          v478 = (void *)v346[1];
                                          v347 = GetProcessHeap();
                                          HeapFree(v347, 0, v478);
                                          v346[1] = 0;
                                        }
                                        if ( v346[3] )
                                        {
                                          v479 = (void *)v346[3];
                                          v348 = GetProcessHeap();
                                          HeapFree(v348, 0, v479);
                                          v346[3] = 0;
                                        }
                                        if ( v346[5] )
                                        {
                                          v480 = (void *)v346[5];
                                          v349 = GetProcessHeap();
                                          HeapFree(v349, 0, v480);
                                          v346[5] = 0;
                                        }
                                        v350 = GetProcessHeap();
                                        HeapFree(v350, 0, v346);
                                      }
                                      v240 = (const void **)v574;
                                      goto LABEL_728;
                                    }
                                    if ( v573 == (LPVOID)-4 )
                                    {
                                      *v332 = 0;
                                      v332[1] = 0;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v434 = v323;
                                      *v332 = v323;
                                      v334 = GetProcessHeap();
                                      v335 = HeapAlloc(v334, 8u, *(SIZE_T *)v434);
                                      if ( !v335 )
                                        goto LABEL_697;
                                      v332[1] = v335;
                                      *(_DWORD *)v434 = v323;
                                      memcpy(v335, (char *)v573 + 4, *(size_t *)v434);
                                    }
                                    if ( v571 == -4 )
                                    {
                                      v332[2] = 0;
                                      v332[3] = 0;
                                    }
                                    else
                                    {
                                      v336 = v591;
                                      *(_DWORD *)v434 = v591;
                                      v332[2] = v591;
                                      v337 = GetProcessHeap();
                                      v338 = HeapAlloc(v337, 8u, *(SIZE_T *)v434);
                                      if ( !v338 )
                                        goto LABEL_697;
                                      v332[3] = v338;
                                      *(_DWORD *)v434 = v336;
                                      memcpy(v338, (const void *)(v571 + 4), *(size_t *)v434);
                                    }
                                    if ( !v561 )
                                    {
                                      v332[4] = 0;
                                      v332[5] = 0;
                                      goto LABEL_707;
                                    }
                                    v339 = v589;
                                    *(_DWORD *)v434 = v589;
                                    v332[4] = v589;
                                    v340 = GetProcessHeap();
                                    v341 = HeapAlloc(v340, 8u, *(SIZE_T *)v434);
                                    if ( v341 )
                                    {
                                      v332[5] = v341;
                                      *(_DWORD *)v434 = v339;
                                      memcpy(v341, v561, *(size_t *)v434);
LABEL_707:
                                      i = v332;
                                      v333 = 0;
                                      v332 = 0;
LABEL_708:
                                      if ( v332 )
                                      {
                                        if ( v332[1] )
                                        {
                                          v475 = (void *)v332[1];
                                          v342 = GetProcessHeap();
                                          HeapFree(v342, 0, v475);
                                          v332[1] = 0;
                                        }
                                        if ( v332[3] )
                                        {
                                          v476 = (void *)v332[3];
                                          v343 = GetProcessHeap();
                                          HeapFree(v343, 0, v476);
                                          v332[3] = 0;
                                        }
                                        if ( v332[5] )
                                        {
                                          v477 = (void *)v332[5];
                                          v344 = GetProcessHeap();
                                          HeapFree(v344, 0, v477);
                                          v332[5] = 0;
                                        }
                                        v345 = GetProcessHeap();
                                        HeapFree(v345, 0, v332);
                                      }
                                      goto LABEL_716;
                                    }
LABEL_697:
                                    v333 = -1073741801;
                                    goto LABEL_708;
                                  }
                                  goto LABEL_693;
                                }
LABEL_737:
                                v333 = -1073741675;
                                goto LABEL_728;
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_693:
                    v333 = -1073741762;
LABEL_728:
                    v248 = v333 | 0x10000000;
                    if ( v248 < 0 )
                      goto LABEL_806;
                    Size_4 = 0;
                    *(_DWORD *)psz = 0;
                    if ( !Src
                      || (v351 = (unsigned __int8 *)*((_DWORD *)Src + 1), (LODWORD(v591) = v351) == 0)
                      || (v352 = *(_DWORD *)Src) == 0 )
                    {
                      v248 = -805306355;
                      goto LABEL_806;
                    }
                    v353 = v352 - 8;
                    *(_DWORD *)v434 = v352 - 8;
                    HIDWORD(v563) = v352 - 8;
                    v354 = GetProcessHeap();
                    v355 = HeapAlloc(v354, 0, *(SIZE_T *)v434);
                    v554 = v355;
                    if ( !v355 )
                      goto LABEL_767;
                    Size = (unsigned int)v355;
                    v356 = 0;
                    v588 = -1419157410;
                    v589 = 133239679;
                    v357 = 0;
                    v561 = v351;
                    v566 = (LPVOID)(v353 & 7);
                    v579 = 0;
                    if ( (v353 & 7) != 0 )
                    {
                      v560 = 0;
                      v358 = 0;
                      do
                      {
                        v359 = *v351++;
                        v360 = v555;
                        if ( v358 >= 4 )
                        {
                          v560 |= v359 << v555;
                        }
                        else
                        {
                          v579 = (void *)((v359 << (v555 - 32)) | (unsigned int)v579);
                          v360 = v555;
                        }
                        ++v358;
                        v555 = v360 - 8;
                        v361 = v566;
                      }
                      while ( v358 < (int)v566 );
                      v4 = v586;
                      v561 = v351;
                      v362 = (unsigned int)v579 ^ 0x92F65A5;
                      v363 = v560 ^ 0x699A899C;
                      v555 = (unsigned int)v579 ^ 0x92F65A5;
                      dwBytes_4 = v560 ^ 0x699A899C;
                      v571 = (unsigned int)v579 ^ 0x92F65A5;
                      i = (LPVOID)(v560 ^ 0x699A899C);
                      if ( v566 )
                      {
                        v364 = (_BYTE *)Size;
                        v365 = 0;
                        do
                        {
                          v562 = v364 + 1;
                          if ( v365 >= 4 )
                          {
                            i = (LPVOID)__ROL4__(i, 8);
                            v366 = i;
                          }
                          else
                          {
                            v571 = __ROL4__(v571, 8);
                            v366 = (LPVOID)v571;
                          }
                          m = (unsigned int)v366;
                          ++v365;
                          *v364 = (_BYTE)v366;
                          v361 = v566;
                          v364 = v562;
                        }
                        while ( v365 < (int)v566 );
                        v363 = dwBytes_4;
                        v362 = v555;
                        Size = (unsigned int)v562;
                        v4 = v586;
                      }
                      if ( (unsigned int)v361 <= 4 )
                      {
                        dwBytes_4 = 0;
                        if ( (unsigned int)v361 < 4 )
                          v555 = v362 >> (8 * (4 - (_BYTE)v566)) << (8 * (4 - (_BYTE)v566));
                      }
                      else
                      {
                        dwBytes_4 = v363 >> (8 * (8 - (_BYTE)v566)) << (8 * (8 - (_BYTE)v566));
                      }
                      v353 = HIDWORD(v563);
                    }
                    else
                    {
                      dwBytes_4 = 0;
                      v555 = 0;
                    }
                    v553 = v353 >> 3;
                    if ( v353 >> 3 )
                    {
                      v577 = 4991;
                      v583 = 24670;
                      v569 = (LPVOID)HIWORD(v588);
                      v367 = (unsigned __int8 *)v561 + 2;
                      m = -1399295199;
                      v368 = v555;
                      v582 = HIWORD(v589);
                      v369 = dwBytes_4;
                      v562 = (LPVOID)(Size + 7);
                      v578 = (char *)v561 + 2;
                      do
                      {
                        v370 = v367[1] | ((*v367 | ((*(v367 - 1) | (*(v367 - 2) << 8)) << 8)) << 8);
                        v371 = v370 ^ v368;
                        v372 = v578;
                        v373 = ((unsigned __int8)v578[4] | (((unsigned __int8)v578[3] | (v367[2] << 8)) << 8)) << 8;
                        v578 += 8;
                        v374 = (unsigned __int8)v372[5] | v373;
                        dwBytes_4 = v371 ^ v374 ^ v369 ^ m;
                        v375 = (__ROL4__(dwBytes_4, 10) + v577 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v371;
                        dwBytes_4 ^= (_DWORD)v569 * __ROR4__(v375 + 133239679, 9) - __ROL4__(v375, 2);
                        v376 = (v583 * (dwBytes_4 - v577) - (dwBytes_4 >> 13)) ^ v375;
                        dwBytes_4 ^= v582 * __ROL4__((unsigned int)v569 ^ v376, 6) - __ROL4__(v376, 2);
                        v377 = (133239679 - (dwBytes_4 ^ 0xAB69605E)) ^ v376;
                        dwBytes_4 ^= ((_DWORD)v569 * (v377 ^ v577)) ^ __ROR4__(v377, 6);
                        v378 = (__ROL4__(dwBytes_4, 2) + v583 * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v377;
                        dwBytes_4 ^= v582 * __ROR4__(v378 + 1419157410, 14) - __ROL4__(v378, 8);
                        v379 = __ROR4__(dwBytes_4, 10) ^ (v577 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v378;
                        dwBytes_4 ^= (v379 >> 10) ^ ((_DWORD)v569 * (v582 ^ v379));
                        v380 = (v582 * (v583 + __ROR4__(~dwBytes_4, 5))) ^ v379;
                        dwBytes_4 ^= (v380 - v582) ^ 0xAB69605E;
                        v381 = ((dwBytes_4 >> 2) + v577 * __ROL4__(v582 ^ dwBytes_4, 2)) ^ v380;
                        dwBytes_4 ^= __ROL4__(v381, 7) + (_DWORD)v569 * __ROR4__(v381 - 133239679, 6);
                        v382 = (v583 * (dwBytes_4 ^ v577) + __ROR4__(dwBytes_4, 9)) ^ v381;
                        dwBytes_4 ^= __ROL4__(v382, 7) + v582 * __ROL4__((unsigned int)v569 ^ v382, 5);
                        v383 = m ^ dwBytes_4 ^ v382;
                        dwBytes_4 ^= v577 * (__ROR4__(v383, 3) - (_DWORD)v569);
                        v384 = (v583 * __ROR4__(dwBytes_4 - 133239679, 1) - __ROR4__(dwBytes_4, 6)) ^ v383;
                        dwBytes_4 ^= __ROL4__(v384, 14) + v582 * __ROL4__(v384 - 1419157410, 3);
                        v385 = (v577 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v384;
                        dwBytes_4 ^= (v385 >> 3) ^ ((_DWORD)v569 * (v583 ^ v385));
                        v386 = v562;
                        v387 = (unsigned int)v579 ^ __ROL4__(dwBytes_4, 2) ^ (v583 * __ROL4__(dwBytes_4 ^ 0x7F1137F, 4)) ^ v385;
                        v579 = (void *)v370;
                        v388 = v560 ^ dwBytes_4;
                        *((char *)v562 - 4) = v387;
                        *v386 = v388;
                        v389 = __ROR4__(v387, 8);
                        *(v386 - 5) = v389;
                        v390 = __ROR4__(v388, 8);
                        *(v386 - 1) = v390;
                        v391 = __ROR4__(v389, 8);
                        *(v386 - 6) = v391;
                        v392 = __ROR4__(v390, 8);
                        *(v386 - 2) = v392;
                        v393 = __ROR4__(v391, 8);
                        v394 = __ROR4__(v392, 8);
                        *(v386 - 7) = v393;
                        *(v386 - 3) = v394;
                        v368 = __ROR4__(v393, 8);
                        v369 = __ROR4__(v394, 8);
                        v85 = v553-- == 1;
                        v560 = v374;
                        v367 = (unsigned __int8 *)v578;
                        v562 = v386 + 8;
                      }
                      while ( !v85 );
                      v4 = v586;
                      v356 = 0;
                      v353 = HIDWORD(v563);
                    }
                    v395 = v554;
                    if ( v353 )
                    {
                      do
                        v357 ^= v554[v356++];
                      while ( v356 < v353 );
                    }
                    if ( v357 == *(_QWORD *)(v353 + v591) )
                    {
                      v396 = v554;
                      *(_DWORD *)psz = v353;
                      v395 = 0;
                      Size_4 = v554;
                      v397 = 0;
                    }
                    else
                    {
                      v397 = -1073425151;
                      v396 = 0;
                    }
                    if ( v395 )
                    {
                      v481 = v395;
                      v398 = GetProcessHeap();
                      HeapFree(v398, 0, v481);
                    }
                    if ( v397 >= 0 )
                    {
                      v399 = *(_DWORD *)psz;
                      v400 = 0;
                      *(_DWORD *)v576 = v396;
                      v248 = 0x10000000;
                      HIDWORD(v567) = *(_DWORD *)psz;
                    }
                    else
                    {
LABEL_767:
                      v400 = Size_4;
                      v248 = -805306367;
                      v399 = HIDWORD(v567);
                    }
                    if ( v400 )
                    {
                      v482 = v400;
                      v401 = GetProcessHeap();
                      HeapFree(v401, 0, v482);
                    }
                    if ( v248 < 0 )
                    {
LABEL_805:
                      v240 = (const void **)v574;
                      goto LABEL_806;
                    }
                    v560 = 0;
                    v579 = *(void **)v576;
                    if ( v399 < 4 )
                      goto LABEL_803;
                    v558 = **(_DWORD **)v576;
                    v402 = RtlUIntAdd(&v579);
                    if ( v402 < 0 )
                      goto LABEL_804;
                    v402 = RtlUIntAdd(&v560);
                    if ( v402 < 0 )
                      goto LABEL_804;
                    if ( v399 - v560 < 4 )
                      goto LABEL_803;
                    v403 = *(_DWORD *)v579;
                    m = *(_DWORD *)v579;
                    v402 = RtlUIntAdd(&v579);
                    if ( v402 < 0 )
                      goto LABEL_804;
                    v402 = RtlUIntAdd(&v560);
                    if ( v402 < 0 )
                      goto LABEL_804;
                    if ( HIDWORD(v567) - v560 < v403 )
                      goto LABEL_803;
                    v402 = RtlUIntAdd(&v560);
                    if ( v402 < 0 )
                    {
LABEL_804:
                      v248 = v402 | 0x10000000;
                      goto LABEL_805;
                    }
                    if ( HIDWORD(v567) + *(_DWORD *)v576 < (unsigned int)v579 + v403
                      || *(_DWORD *)v576 + HIDWORD(v567) - v403 - (unsigned int)v579 >= 8 )
                    {
LABEL_803:
                      v402 = -1073741762;
                      goto LABEL_804;
                    }
                    Size = 0;
                    v404 = 0;
                    i = 0;
                    v402 = 0;
                    if ( v579 )
                    {
                      v405 = v579;
                      v402 = RtlUIntAdd(&v571);
                      if ( v402 >= 0 )
                      {
                        v406 = (void *)v571;
                        while ( v405 < v406 )
                        {
                          v402 = RtlUIntAdd(&v567);
                          if ( v402 < 0 )
                            goto LABEL_804;
                          if ( (unsigned int)v567 > v571 )
                            goto LABEL_796;
                          v402 = RtlUIntAdd(&v591);
                          if ( v402 < 0 )
                            goto LABEL_804;
                          v525 = v591;
                          v402 = RtlUIntAdd(&v589);
                          if ( v402 < 0 )
                            goto LABEL_804;
                          v405 = (void *)v589;
                          v406 = (void *)v571;
                          if ( v589 > v571 )
                            goto LABEL_796;
                          ++Size;
                        }
                        if ( v405 == v406 )
                        {
                          v403 = m;
                          v404 = i;
                          goto LABEL_793;
                        }
LABEL_796:
                        v402 = -1073741811;
                      }
                      goto LABEL_804;
                    }
LABEL_793:
                    if ( v403 )
                    {
                      *(_DWORD *)v434 = v403;
                      v407 = GetProcessHeap();
                      v404 = HeapAlloc(v407, 8u, *(SIZE_T *)v434);
                      i = v404;
                      if ( !v404 )
                      {
                        v402 = -1073741801;
                        goto LABEL_801;
                      }
                      v402 = 0;
                    }
                    if ( v579 )
                    {
                      *(_DWORD *)v434 = v403;
                      memcpy(v404, v579, *(size_t *)v434);
                      v404 = i;
                    }
                    v534 = v404;
                    v532 = Size;
LABEL_801:
                    if ( v402 < 0 || v558 == v532 )
                      goto LABEL_804;
                    goto LABEL_803;
                  }
                  v248 = -2147024809;
LABEL_806:
                  if ( v556 )
                  {
                    v483 = v556;
                    v408 = GetProcessHeap();
                    HeapFree(v408, 0, v483);
                  }
                  if ( v240 )
                  {
                    if ( v240[1] )
                    {
                      v484 = (void *)v240[1];
                      v409 = GetProcessHeap();
                      HeapFree(v409, 0, v484);
                      v240[1] = 0;
                    }
                    if ( v240[3] )
                    {
                      v485 = (void *)v240[3];
                      v410 = GetProcessHeap();
                      HeapFree(v410, 0, v485);
                      v240[3] = 0;
                    }
                    if ( v240[5] )
                    {
                      v486 = (void *)v240[5];
                      v411 = GetProcessHeap();
                      HeapFree(v411, 0, v486);
                      v240[5] = 0;
                    }
                    v412 = GetProcessHeap();
                    HeapFree(v412, 0, v240);
                  }
                  if ( v557 )
                  {
                    v487 = v557;
                    v413 = GetProcessHeap();
                    HeapFree(v413, 0, v487);
                  }
                  if ( v573 )
                  {
                    v488 = v573;
                    v414 = GetProcessHeap();
                    HeapFree(v414, 0, v488);
                  }
                  if ( Src )
                  {
                    if ( *((_DWORD *)Src + 1) )
                    {
                      v489 = (void *)*((_DWORD *)Src + 1);
                      v415 = GetProcessHeap();
                      HeapFree(v415, 0, v489);
                      v416 = Src;
                      *((_DWORD *)Src + 1) = 0;
                    }
                    else
                    {
                      v416 = Src;
                    }
                    if ( v416[3] )
                    {
                      v490 = (void *)v416[3];
                      v417 = GetProcessHeap();
                      HeapFree(v417, 0, v490);
                      v416[3] = 0;
                    }
                    if ( v416[5] )
                    {
                      v491 = (void *)v416[5];
                      v418 = GetProcessHeap();
                      HeapFree(v418, 0, v491);
                      v416[5] = 0;
                    }
                    v419 = GetProcessHeap();
                    HeapFree(v419, 0, v416);
                  }
                  if ( *(_DWORD *)v576 )
                  {
                    v492 = *(void **)v576;
                    v420 = GetProcessHeap();
                    HeapFree(v420, 0, v492);
                  }
                  if ( v248 >= 0 )
                  {
                    v421 = v532;
                    if ( v532 )
                    {
                      v422 = v534;
                      if ( v534 )
                      {
                        m = (unsigned int)v534;
                        if ( (int)RtlUIntAdd(&m) >= 0 && *v422 == 4 && *(*v422 != 0 ? (int *)m : 0) >= 0 && v421 > 1 )
                        {
                          *(_DWORD *)v576 = v422;
                          v423 = 0;
                          do
                          {
                            if ( (int)RtlUIntAdd(v576) < 0 )
                              break;
                            if ( (int)RtlUIntAdd(v576) < 0 )
                              break;
                            ++v423;
                          }
                          while ( !v423 );
                          v4 = v586;
                        }
                      }
                    }
                  }
                  goto LABEL_843;
                }
                if ( ((v542 + 7) & 0xFFFFFFF8) >= v542 )
                {
                  v541 = (v542 + 7) & 0xFFFFFFF8;
                  v248 = RtlUIntAdd(&v541);
                  v311 = v541;
                  if ( v248 >= 0 )
                    goto LABEL_629;
                }
                else
                {
                  v248 = -1073741675;
                }
                v311 = v527;
LABEL_629:
                v571 = v311;
                if ( v248 >= 0 )
                {
                  if ( v580 )
                  {
                    m = 0;
                    v312 = v580;
                    v579 = v580;
                    while ( 1 )
                    {
                      LODWORD(v567) = *v312;
                      v248 = RtlUIntAdd(&v579);
                      if ( v248 < 0 )
                        break;
                      v248 = RtlUIntAdd(&v579);
                      if ( v248 < 0 )
                        break;
                      v312 = v579;
                      if ( ++m )
                      {
                        LODWORD(v567) = *(_DWORD *)v579;
                        v248 = RtlUIntAdd(&v579);
                        if ( v248 >= 0 )
                        {
                          v562 = (LPVOID)v567;
                          v317 = v580;
                          m = 0;
                          v579 = v580;
                          while ( 1 )
                          {
                            LODWORD(v567) = *v317;
                            v248 = RtlUIntAdd(&v579);
                            if ( v248 < 0 )
                              break;
                            v248 = RtlUIntAdd(&v579);
                            if ( v248 < 0 )
                              break;
                            v317 = v579;
                            if ( ++m >= 2 )
                            {
                              LODWORD(v567) = *(_DWORD *)v579;
                              v248 = RtlUIntAdd(&v579);
                              if ( v248 < 0 )
                                goto LABEL_637;
                              v561 = (LPVOID)v567;
                              v582 = 4;
                              v248 = RtlUIntAdd(&v582);
                              if ( v248 < 0 )
                                goto LABEL_637;
                              v248 = RtlUIntAdd(&v582);
                              if ( v248 < 0 )
                                goto LABEL_637;
                              v248 = RtlUIntAdd(&v582);
                              if ( v248 < 0 )
                                goto LABEL_637;
                              v248 = RtlUIntAdd(&v582);
                              if ( v248 < 0 )
                                goto LABEL_637;
                              v248 = RtlUIntAdd(&v582);
                              v313 = v582;
                              if ( v248 < 0 )
                                goto LABEL_637;
                              if ( v582 > 0x400000 )
                              {
                                v248 = -2147418113;
                                goto LABEL_806;
                              }
                              dwBytes_4 = v582;
                              goto LABEL_638;
                            }
                          }
                        }
                        goto LABEL_637;
                      }
                    }
                  }
                  else
                  {
                    v248 = -1073741811;
                  }
                }
                goto LABEL_637;
              }
            }
          }
        }
      }
LABEL_843:
      v424 = v580;
    }
    else
    {
LABEL_853:
      v424 = 0;
    }
    if ( v424 )
    {
      v493 = v424;
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v493);
    }
    if ( v534 )
    {
      v494 = v534;
      v426 = GetProcessHeap();
      HeapFree(v426, 0, v494);
    }
    if ( (_DWORD)v563 )
    {
      v495 = (void *)v563;
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v495);
    }
    if ( v559 )
    {
      v496 = v559;
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v496);
    }
  }
  v6 = (int *)v570;
  v0 = 0;
  v5 = v546;
  hMem = v570;
LABEL_17:
  if ( v0 )
  {
    LocalFree(v0);
    v6 = (int *)hMem;
  }
  if ( v4 >= 0 )
  {
    if ( v5 == (HMODULE)4 )
    {
      v1 = *(_DWORD *)v545;
      v587 = *v6;
      goto LABEL_6;
    }
    goto LABEL_14;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v4 = -1073418201;
    }
    else if ( v4 == -805306306 )
    {
      v4 = -1073418200;
      goto LABEL_860;
    }
    if ( v4 != -2147024774 )
      goto LABEL_860;
LABEL_14:
    v1 = -1073418210;
    goto LABEL_6;
  }
  v4 = -1073418222;
LABEL_860:
  v1 = v4;
LABEL_6:
  if ( v6 )
  {
    LocalFree(v6);
    v2 = 0;
    hMem = 0;
  }
  else
  {
    v2 = 0;
  }
  if ( v1 >= 0
    && v587
    && (!IsOS_OS_ANYSERVER()
     || SHRegGetBOOLWithREGSAM((HKEY)&stru_69851434, 0, v545, *(unsigned int *)&v434[4], *(int **)&v434[8]) >= 0
     && *(_DWORD *)v545) )
  {
    return 1;
  }
  return v2;
}
