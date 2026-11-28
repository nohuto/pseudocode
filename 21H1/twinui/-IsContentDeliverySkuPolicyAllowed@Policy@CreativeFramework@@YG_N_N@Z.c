/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z @ 0x10390D57
 * Callers:
 *     ?IsSoftLandingSupported@@YG_NXZ @ 0x103950B0 (-IsSoftLandingSupported@@YG_NXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YG_NXZ @ 0x10390CA4 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YG_NXZ.c)
 *     _RtlUIntAdd@12 @ 0x103D7F74 (_RtlUIntAdd@12.c)
 *     _StringCchLengthW@12 @ 0x103D7F99 (_StringCchLengthW@12.c)
 */

char CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed()
{
  HLOCAL v0; // esi
  int v1; // ebx
  HMODULE v2; // edi
  int *v3; // ecx
  int v4; // esi
  char v5; // bl
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  LPVOID v8; // edx
  HANDLE v9; // eax
  _DWORD *v10; // eax
  HANDLE v11; // eax
  HANDLE v12; // eax
  HANDLE v13; // eax
  HANDLE v14; // eax
  HANDLE v15; // eax
  void *v16; // eax
  HANDLE v17; // eax
  _DWORD *v18; // eax
  unsigned __int64 v19; // kr00_8
  HMODULE v20; // esi
  HANDLE v21; // eax
  _DWORD *v22; // edi
  _DWORD *v23; // eax
  unsigned __int64 v24; // kr08_8
  int v25; // esi
  HANDLE v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // ecx
  _DWORD *v30; // esi
  _DWORD *v31; // eax
  int v32; // eax
  void *v33; // edi
  _DWORD *v34; // ecx
  unsigned int v35; // edi
  _DWORD *v36; // edx
  _DWORD *v37; // eax
  unsigned int v38; // edi
  char *v39; // ecx
  _DWORD *v40; // eax
  _DWORD *v41; // esi
  _DWORD *v42; // eax
  HMODULE v43; // eax
  unsigned int v44; // esi
  unsigned __int64 v45; // kr10_8
  int v46; // ebx
  HANDLE v47; // eax
  unsigned __int8 *v48; // eax
  unsigned __int8 *v49; // esi
  _DWORD *v50; // eax
  HANDLE v51; // eax
  int v52; // ebx
  HANDLE v53; // eax
  unsigned __int8 v54; // cl
  unsigned int i; // edx
  unsigned __int8 *v56; // esi
  int v57; // edx
  int v58; // edi
  int v59; // eax
  int v60; // esi
  int v61; // eax
  int v62; // edx
  _BYTE *v63; // esi
  int v64; // edx
  unsigned int v65; // eax
  int v66; // eax
  int v67; // edx
  int v68; // eax
  int v69; // edx
  int v70; // eax
  int v71; // edx
  bool v72; // zf
  void *v73; // edi
  HANDLE v74; // eax
  const void **v75; // esi
  HANDLE v76; // eax
  void *v77; // eax
  HANDLE v78; // eax
  void *v79; // eax
  HANDLE v80; // eax
  _DWORD *v81; // eax
  HANDLE v82; // eax
  HANDLE v83; // eax
  HANDLE v84; // eax
  HANDLE v85; // eax
  const void **v86; // edi
  HANDLE v87; // eax
  HANDLE v88; // eax
  HANDLE v89; // eax
  HANDLE v90; // eax
  HANDLE v91; // eax
  int v92; // ebx
  _DWORD *v93; // eax
  HANDLE v94; // eax
  _DWORD *v95; // eax
  LPVOID v96; // eax
  HANDLE v97; // eax
  HMODULE v98; // eax
  unsigned int v99; // edi
  HANDLE v100; // eax
  LPVOID v101; // eax
  LPVOID v102; // ecx
  unsigned int *v103; // ecx
  bool v104; // cc
  unsigned int *v105; // ecx
  signed int LastError; // eax
  bool v107; // sf
  unsigned int v108; // ecx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  _DWORD *v110; // edi
  int v111; // ebx
  unsigned int v112; // esi
  unsigned int v113; // esi
  unsigned int v114; // ebx
  HANDLE v115; // eax
  _DWORD *v116; // eax
  _DWORD *v117; // esi
  HANDLE v118; // eax
  void *v119; // eax
  unsigned int v120; // ebx
  HANDLE v121; // eax
  void *v122; // eax
  LPVOID v123; // ebx
  HANDLE v124; // eax
  void *v125; // eax
  HANDLE v126; // eax
  HANDLE v127; // eax
  HANDLE v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  HANDLE v132; // eax
  HANDLE v133; // eax
  char *v134; // edi
  unsigned int v135; // esi
  HANDLE v136; // eax
  char *v137; // eax
  unsigned __int8 v138; // dl
  int v139; // edi
  char v140; // si
  unsigned __int8 *v141; // eax
  int v142; // eax
  unsigned int v143; // eax
  unsigned int v144; // esi
  int v145; // ecx
  _DWORD *v146; // eax
  const void **v147; // eax
  int v148; // ecx
  unsigned __int8 *v149; // esi
  int v150; // ebx
  int v151; // ecx
  int v152; // edi
  int v153; // esi
  unsigned int v154; // esi
  int v155; // esi
  int v156; // esi
  int v157; // esi
  unsigned int v158; // eax
  int v159; // esi
  unsigned int v160; // esi
  int v161; // esi
  int v162; // esi
  int v163; // esi
  unsigned int v164; // esi
  int v165; // eax
  int v166; // ecx
  _BYTE *v167; // esi
  int v168; // ecx
  int v169; // eax
  int v170; // ecx
  int v171; // eax
  int v172; // ecx
  int v173; // eax
  char *v174; // ecx
  unsigned int j; // eax
  int v176; // esi
  HANDLE v177; // eax
  unsigned int v178; // esi
  HANDLE v179; // eax
  int v180; // ebx
  unsigned int v181; // edi
  HMODULE v182; // esi
  void *v183; // ecx
  HMODULE v184; // eax
  HANDLE v185; // eax
  HANDLE v186; // eax
  _DWORD *v187; // esi
  HANDLE v188; // eax
  HANDLE v189; // eax
  HANDLE v190; // eax
  HANDLE v191; // eax
  HANDLE v192; // eax
  HANDLE v193; // eax
  _DWORD *v194; // edi
  HANDLE v195; // eax
  HANDLE v196; // eax
  HANDLE v197; // eax
  HANDLE v198; // eax
  int v199; // esi
  HANDLE v200; // eax
  int v201; // eax
  int v202; // edi
  int *v203; // eax
  unsigned int *v204; // ecx
  int v205; // edi
  void *v206; // edi
  unsigned int *v207; // eax
  unsigned __int8 *v208; // eax
  unsigned int *v209; // ecx
  int v210; // edi
  void *v211; // edi
  const void **v212; // eax
  unsigned int *v213; // ecx
  int v214; // edi
  void *v215; // edi
  const void *v216; // edi
  unsigned int *v217; // ecx
  unsigned int v218; // ecx
  unsigned int *v219; // eax
  unsigned int v220; // eax
  unsigned int *v221; // ecx
  void *v222; // esi
  void **v223; // eax
  void *v224; // ecx
  _DWORD *v225; // edi
  const void *v226; // esi
  unsigned int v227; // esi
  _DWORD *v228; // edi
  _DWORD *v229; // edx
  _DWORD *v230; // ecx
  _DWORD *v231; // esi
  _DWORD *v232; // eax
  LPVOID v233; // ecx
  const void **v234; // esi
  unsigned __int64 v235; // kr18_8
  int v236; // edi
  HANDLE v237; // eax
  _DWORD *v238; // eax
  LPVOID v239; // eax
  char *v240; // ecx
  HANDLE v241; // eax
  int v242; // edi
  int v243; // edi
  unsigned int v244; // edi
  HANDLE v245; // eax
  unsigned __int8 *v246; // esi
  unsigned int v247; // eax
  unsigned __int8 m; // cl
  unsigned __int8 *v249; // esi
  int v250; // edx
  int v251; // ebx
  int v252; // edi
  unsigned __int8 *v253; // eax
  int v254; // esi
  int v255; // esi
  int v256; // ebx
  int v257; // ebx
  int v258; // ebx
  int v259; // ebx
  int v260; // edx
  int v261; // ebx
  int v262; // ebx
  unsigned int v263; // ebx
  int v264; // ebx
  int v265; // ebx
  int v266; // ebx
  int v267; // ebx
  unsigned int v268; // ebx
  int v269; // eax
  _BYTE *v270; // edx
  int v271; // ebx
  unsigned int v272; // eax
  unsigned int v273; // ebx
  int v274; // eax
  int v275; // ebx
  int v276; // eax
  int v277; // ebx
  int v278; // eax
  int v279; // ebx
  HANDLE v280; // eax
  _DWORD *v281; // eax
  _DWORD *v282; // esi
  unsigned int v283; // edi
  HANDLE v284; // eax
  void *v285; // eax
  HANDLE v286; // eax
  void *v287; // eax
  HANDLE v288; // eax
  _DWORD *v289; // eax
  HANDLE v290; // eax
  HANDLE v291; // eax
  HANDLE v292; // eax
  HANDLE v293; // eax
  HANDLE v294; // eax
  HANDLE v295; // eax
  _DWORD *v296; // esi
  HANDLE v297; // eax
  HANDLE v298; // eax
  HANDLE v299; // eax
  int v300; // edi
  void *v301; // eax
  HANDLE v302; // eax
  _DWORD *v303; // eax
  LPVOID v304; // eax
  HANDLE v305; // eax
  unsigned int v306; // eax
  unsigned int v307; // eax
  HANDLE v308; // eax
  const void **v309; // eax
  void **v310; // ecx
  void **v311; // ecx
  signed int v312; // eax
  bool v313; // sf
  unsigned int v314; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v316; // edi
  int v317; // edi
  HANDLE v318; // eax
  _DWORD *v319; // esi
  HANDLE v320; // eax
  void *v321; // eax
  HANDLE v322; // eax
  void *v323; // eax
  unsigned int v324; // edi
  HANDLE v325; // eax
  void *v326; // eax
  HANDLE v327; // eax
  HANDLE v328; // eax
  HANDLE v329; // eax
  HANDLE v330; // eax
  _DWORD *v331; // esi
  HANDLE v332; // eax
  HANDLE v333; // eax
  HANDLE v334; // eax
  HANDLE v335; // eax
  unsigned __int8 *v336; // edi
  int v337; // eax
  unsigned int v338; // esi
  HANDLE v339; // eax
  char *v340; // eax
  unsigned int v341; // eax
  unsigned __int8 v342; // dl
  int v343; // ebx
  int v344; // esi
  int v345; // ecx
  unsigned __int8 *v346; // ecx
  unsigned int v347; // edi
  unsigned int v348; // esi
  _BYTE *v349; // ebx
  int v350; // edi
  void *v351; // ecx
  int v352; // ebx
  unsigned int v353; // ecx
  unsigned __int8 *v354; // esi
  int v355; // edi
  int v356; // ebx
  unsigned __int8 *v357; // eax
  int v358; // esi
  int v359; // esi
  int v360; // ebx
  int v361; // ebx
  unsigned int v362; // ebx
  int v363; // ebx
  unsigned int v364; // ebx
  int v365; // ebx
  int v366; // ebx
  int v367; // ebx
  unsigned int v368; // ebx
  int v369; // ebx
  unsigned int v370; // ebx
  _BYTE *v371; // eax
  int v372; // ebx
  int v373; // ecx
  int v374; // ebx
  int v375; // ecx
  int v376; // ebx
  int v377; // ecx
  int v378; // ebx
  int v379; // ecx
  char *v380; // ecx
  char *v381; // edi
  int v382; // esi
  HANDLE v383; // eax
  char *v384; // esi
  void *v385; // eax
  HANDLE v386; // eax
  int v387; // edi
  char *v388; // esi
  void *v389; // edx
  LPVOID v390; // esi
  LPVOID v391; // eax
  HANDLE v392; // eax
  HANDLE v393; // eax
  HANDLE v394; // eax
  HANDLE v395; // eax
  HANDLE v396; // eax
  HANDLE v397; // eax
  HANDLE v398; // eax
  HANDLE v399; // eax
  HANDLE v400; // eax
  _DWORD *v401; // esi
  HANDLE v402; // eax
  HANDLE v403; // eax
  HANDLE v404; // eax
  HANDLE v405; // eax
  unsigned int v406; // esi
  _DWORD *v407; // edi
  int v408; // esi
  void *v409; // eax
  HANDLE v410; // eax
  HANDLE v411; // eax
  HANDLE v412; // eax
  HANDLE v413; // eax
  void *v415; // [esp-Ch] [ebp-1D4h]
  void *v416; // [esp-Ch] [ebp-1D4h]
  unsigned __int8 *v417; // [esp-Ch] [ebp-1D4h]
  const void *v418; // [esp-8h] [ebp-1D0h]
  void *v419; // [esp-8h] [ebp-1D0h]
  _BYTE v420[12]; // [esp-4h] [ebp-1CCh]
  void *v421; // [esp-4h] [ebp-1CCh]
  void *v422; // [esp-4h] [ebp-1CCh]
  void *v423; // [esp-4h] [ebp-1CCh]
  void *v424; // [esp-4h] [ebp-1CCh]
  SIZE_T v425; // [esp-4h] [ebp-1CCh]
  void *v426; // [esp-4h] [ebp-1CCh]
  void *v427; // [esp-4h] [ebp-1CCh]
  void *v428; // [esp-4h] [ebp-1CCh]
  void *v429; // [esp-4h] [ebp-1CCh]
  void *v430; // [esp-4h] [ebp-1CCh]
  void *v431; // [esp-4h] [ebp-1CCh]
  void *v432; // [esp-4h] [ebp-1CCh]
  void *v433; // [esp-4h] [ebp-1CCh]
  void *v434; // [esp-4h] [ebp-1CCh]
  void *v435; // [esp-4h] [ebp-1CCh]
  void *v436; // [esp-4h] [ebp-1CCh]
  void *v437; // [esp-4h] [ebp-1CCh]
  void *v438; // [esp-4h] [ebp-1CCh]
  void *v439; // [esp-4h] [ebp-1CCh]
  char *v440; // [esp-4h] [ebp-1CCh]
  unsigned __int8 *v441; // [esp-4h] [ebp-1CCh]
  void *v442; // [esp-4h] [ebp-1CCh]
  void *v443; // [esp-4h] [ebp-1CCh]
  void *v444; // [esp-4h] [ebp-1CCh]
  void *v445; // [esp-4h] [ebp-1CCh]
  void *v446; // [esp-4h] [ebp-1CCh]
  void *v447; // [esp-4h] [ebp-1CCh]
  void *v448; // [esp-4h] [ebp-1CCh]
  void *v449; // [esp-4h] [ebp-1CCh]
  void *v450; // [esp-4h] [ebp-1CCh]
  void *v451; // [esp-4h] [ebp-1CCh]
  SIZE_T v452; // [esp-4h] [ebp-1CCh]
  void *v453; // [esp-4h] [ebp-1CCh]
  void *v454; // [esp-4h] [ebp-1CCh]
  void *v455; // [esp-4h] [ebp-1CCh]
  unsigned __int8 *v456; // [esp-4h] [ebp-1CCh]
  void *v457; // [esp-4h] [ebp-1CCh]
  void *v458; // [esp-4h] [ebp-1CCh]
  void *v459; // [esp-4h] [ebp-1CCh]
  void *v460; // [esp-4h] [ebp-1CCh]
  void *v461; // [esp-4h] [ebp-1CCh]
  void *v462; // [esp-4h] [ebp-1CCh]
  void *v463; // [esp-4h] [ebp-1CCh]
  void *v464; // [esp-4h] [ebp-1CCh]
  void *v465; // [esp-4h] [ebp-1CCh]
  void *v466; // [esp-4h] [ebp-1CCh]
  char *v467; // [esp-4h] [ebp-1CCh]
  void *v468; // [esp-4h] [ebp-1CCh]
  void *v469; // [esp-4h] [ebp-1CCh]
  void *v470; // [esp-4h] [ebp-1CCh]
  void *v471; // [esp-4h] [ebp-1CCh]
  void *v472; // [esp-4h] [ebp-1CCh]
  void *v473; // [esp-4h] [ebp-1CCh]
  const void **v474; // [esp-4h] [ebp-1CCh]
  void *v475; // [esp-4h] [ebp-1CCh]
  void *v476; // [esp-4h] [ebp-1CCh]
  void *v477; // [esp-4h] [ebp-1CCh]
  void *v478; // [esp-4h] [ebp-1CCh]
  void *v479; // [esp-4h] [ebp-1CCh]
  void *v480; // [esp-4h] [ebp-1CCh]
  void *v481; // [esp-4h] [ebp-1CCh]
  void *v482; // [esp-4h] [ebp-1CCh]
  size_t *v483; // [esp+8h] [ebp-1C0h]
  size_t *v484; // [esp+8h] [ebp-1C0h]
  void *v485; // [esp+10h] [ebp-1B8h]
  void *v486; // [esp+14h] [ebp-1B4h]
  int v487; // [esp+18h] [ebp-1B0h]
  _DWORD *v488; // [esp+20h] [ebp-1A8h]
  void *v489; // [esp+30h] [ebp-198h]
  void **v490; // [esp+34h] [ebp-194h]
  int *v491; // [esp+38h] [ebp-190h]
  unsigned int v492; // [esp+3Ch] [ebp-18Ch]
  unsigned int *v493; // [esp+40h] [ebp-188h]
  unsigned int v494; // [esp+44h] [ebp-184h]
  const void *v495; // [esp+48h] [ebp-180h]
  void *v496; // [esp+4Ch] [ebp-17Ch]
  const void **v497; // [esp+50h] [ebp-178h]
  void *v498; // [esp+54h] [ebp-174h]
  unsigned int *v499; // [esp+58h] [ebp-170h]
  _DWORD v500[3]; // [esp+68h] [ebp-160h] BYREF
  HMODULE v501; // [esp+74h] [ebp-154h]
  int v502; // [esp+78h] [ebp-150h]
  _DWORD v503[3]; // [esp+7Ch] [ebp-14Ch] BYREF
  _DWORD *v504; // [esp+88h] [ebp-140h]
  int v505; // [esp+8Ch] [ebp-13Ch]
  int v506; // [esp+90h] [ebp-138h]
  int v507; // [esp+94h] [ebp-134h]
  LPVOID lpMem; // [esp+98h] [ebp-130h]
  unsigned int v509; // [esp+9Ch] [ebp-12Ch]
  unsigned int v510; // [esp+A0h] [ebp-128h]
  int v511; // [esp+A4h] [ebp-124h]
  unsigned int v512; // [esp+ACh] [ebp-11Ch]
  unsigned int v513; // [esp+B0h] [ebp-118h]
  unsigned int v514; // [esp+B4h] [ebp-114h]
  unsigned int v515; // [esp+B8h] [ebp-110h]
  unsigned __int8 *v516; // [esp+BCh] [ebp-10Ch]
  unsigned int v517; // [esp+C0h] [ebp-108h]
  unsigned int v518; // [esp+C4h] [ebp-104h]
  HMODULE phModule[4]; // [esp+C8h] [ebp-100h] BYREF
  LPVOID v520; // [esp+D8h] [ebp-F0h]
  int v521; // [esp+DCh] [ebp-ECh]
  LPVOID v522; // [esp+E0h] [ebp-E8h]
  unsigned int v523; // [esp+E4h] [ebp-E4h] BYREF
  unsigned int v524; // [esp+E8h] [ebp-E0h] BYREF
  unsigned int v525; // [esp+ECh] [ebp-DCh] BYREF
  unsigned int v526; // [esp+F0h] [ebp-D8h] BYREF
  unsigned int v527; // [esp+F4h] [ebp-D4h] BYREF
  unsigned int v528; // [esp+F8h] [ebp-D0h] BYREF
  HMODULE hModule; // [esp+FCh] [ebp-CCh] BYREF
  unsigned __int8 *v530; // [esp+100h] [ebp-C8h]
  int v531; // [esp+104h] [ebp-C4h]
  const void **v532; // [esp+108h] [ebp-C0h]
  int v533; // [esp+10Ch] [ebp-BCh]
  LPVOID v534; // [esp+110h] [ebp-B8h]
  char *v535; // [esp+114h] [ebp-B4h]
  HLOCAL hMem; // [esp+118h] [ebp-B0h]
  LPVOID v537; // [esp+11Ch] [ebp-ACh]
  HMODULE v538; // [esp+120h] [ebp-A8h] BYREF
  char *v539; // [esp+124h] [ebp-A4h]
  char *v540; // [esp+128h] [ebp-A0h] BYREF
  int v541; // [esp+12Ch] [ebp-9Ch]
  LPVOID v542; // [esp+130h] [ebp-98h]
  void *v543; // [esp+134h] [ebp-94h]
  LPVOID v544; // [esp+138h] [ebp-90h]
  int v545; // [esp+13Ch] [ebp-8Ch] BYREF
  _DWORD *v546; // [esp+140h] [ebp-88h]
  const void **v547; // [esp+144h] [ebp-84h]
  void *v548; // [esp+148h] [ebp-80h] BYREF
  void *v549; // [esp+14Ch] [ebp-7Ch]
  void *Src; // [esp+150h] [ebp-78h] BYREF
  LPVOID v551; // [esp+154h] [ebp-74h]
  size_t Size; // [esp+158h] [ebp-70h] BYREF
  unsigned __int8 *v553; // [esp+160h] [ebp-68h] BYREF
  void *v554; // [esp+164h] [ebp-64h]
  void *k; // [esp+168h] [ebp-60h] BYREF
  SIZE_T v556; // [esp+16Ch] [ebp-5Ch] BYREF
  unsigned int v557; // [esp+174h] [ebp-54h]
  int v558; // [esp+178h] [ebp-50h]
  LPVOID v559; // [esp+17Ch] [ebp-4Ch] BYREF
  wchar_t psz[2]; // [esp+180h] [ebp-48h] BYREF
  HMODULE dwBytes; // [esp+184h] [ebp-44h] BYREF
  unsigned int dwBytes_4; // [esp+188h] [ebp-40h] BYREF
  void *v563; // [esp+18Ch] [ebp-3Ch] BYREF
  LPVOID v564; // [esp+190h] [ebp-38h] BYREF
  LPVOID v565; // [esp+194h] [ebp-34h] BYREF
  unsigned int v566; // [esp+198h] [ebp-30h] BYREF
  unsigned int v567; // [esp+19Ch] [ebp-2Ch]
  SIZE_T v568; // [esp+1A0h] [ebp-28h] BYREF
  int v569; // [esp+1A8h] [ebp-20h]
  unsigned int v570; // [esp+1ACh] [ebp-1Ch] BYREF
  int v571; // [esp+1B0h] [ebp-18h]
  unsigned int v572; // [esp+1B4h] [ebp-14h] BYREF
  int v573; // [esp+1B8h] [ebp-10h]
  void *v574[2]; // [esp+1BCh] [ebp-Ch] BYREF

  v531 = 0;
  hMem = 0;
  v530 = 0;
  k = 0;
  *(_DWORD *)v420 = 4;
  v0 = LocalAlloc(0x40u, *(SIZE_T *)v420);
  v554 = v0;
  if ( !v0 )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = hModule;
    v3 = (int *)hMem;
    goto LABEL_4;
  }
  v544 = 0;
  v551 = 0;
  v506 = 0;
  v574[0] = 0;
  LODWORD(v556) = 0;
  v507 = 0;
  lpMem = 0;
  v532 = 0;
  v533 = 0;
  v534 = 0;
  *(_DWORD *)v420 = 160;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v420);
  v545 = -1;
  v549 = v7;
  v541 = 56;
  if ( !v7 )
  {
    v8 = lpMem;
    v1 = -1073741801;
    HIDWORD(v568) = -1073741801;
    goto LABEL_18;
  }
  v544 = v7;
  qmemcpy(v7, &unk_1043B4E8, 0xA0u);
  *(_DWORD *)v420 = 8;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, *(SIZE_T *)v420);
  v546 = v10;
  if ( !v10 )
    goto LABEL_13;
  *v10 = dword_1043B588;
  v10[1] = dword_1043B58C;
  v551 = v10;
  v24 = __rdtsc();
  v539 = (char *)HIDWORD(v24);
  v540 = (char *)v24;
  LODWORD(v568) = 0;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v568);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v568);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v568);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v568);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  if ( StringCchLengthW((STRSAFE_PCNZWCH)&dwBytes_4, *(size_t *)&v420[4], v483) < 0 )
  {
    v1 = -1073741762;
    goto LABEL_14;
  }
  v1 = RtlUIntAdd(&Src);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v568);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v568);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v568);
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
    goto LABEL_15;
  v25 = v568;
  *(_DWORD *)v420 = v568;
  v26 = GetProcessHeap();
  v567 = (unsigned int)HeapAlloc(v26, 8u, *(SIZE_T *)v420);
  if ( !v567 )
  {
LABEL_13:
    v1 = -1073741801;
LABEL_14:
    HIDWORD(v568) = v1;
LABEL_15:
    v567 = (unsigned int)lpMem;
    goto LABEL_16;
  }
  v27 = 0;
  v566 = 0;
  v1 = RtlUIntAdd(&v572);
  v28 = 0;
  HIDWORD(v568) = v1;
  if ( v1 < 0 )
  {
    v30 = (_DWORD *)v567;
  }
  else
  {
    v29 = v25 + v567;
    v30 = (_DWORD *)v567;
    if ( v567 + 8 > v29 )
    {
LABEL_63:
      v1 = -1073741789;
LABEL_64:
      HIDWORD(v568) = v1;
      goto LABEL_16;
    }
    v31 = (_DWORD *)v572;
    *(_DWORD *)v567 = 4;
    *v31 = 0;
    v27 = 1;
    v566 = 1;
    v28 = 1;
  }
  if ( v1 < 0 )
    goto LABEL_501;
  v557 = 0;
  *(_DWORD *)psz = v30;
  if ( v28 )
  {
    while ( 1 )
    {
      v1 = RtlUIntAdd(&dwBytes_4);
      HIDWORD(v568) = v1;
      if ( v1 < 0 )
        break;
      phModule[2] = (HMODULE)dwBytes_4;
      v1 = RtlUIntAdd(psz);
      HIDWORD(v568) = v1;
      if ( v1 < 0 )
        break;
      v30 = *(_DWORD **)psz;
      if ( ++v557 >= v27 )
        goto LABEL_72;
    }
    v8 = (LPVOID)v567;
  }
  else
  {
LABEL_72:
    v32 = RtlUIntAdd(&v572);
    v8 = (LPVOID)v567;
    v1 = v32;
    HIDWORD(v568) = v32;
    if ( v32 < 0 )
      goto LABEL_75;
    if ( (unsigned int)(v30 + 41) > v567 + (unsigned int)v568 )
    {
      v1 = -1073741789;
      HIDWORD(v568) = -1073741789;
      goto LABEL_75;
    }
    v33 = (void *)v572;
    *v30 = 160;
    qmemcpy(v33, v549, 0xA0u);
    v27 = ++v566;
  }
  if ( v1 >= 0 )
  {
    v565 = (LPVOID)v567;
    v557 = 0;
    if ( v27 )
    {
      do
      {
        v1 = RtlUIntAdd(&dwBytes_4);
        HIDWORD(v568) = v1;
        if ( v1 < 0 )
          goto LABEL_501;
        v518 = dwBytes_4;
        v1 = RtlUIntAdd(&v565);
        HIDWORD(v568) = v1;
        if ( v1 < 0 )
          goto LABEL_501;
      }
      while ( ++v557 < v27 );
    }
    v1 = RtlUIntAdd(&v572);
    HIDWORD(v568) = v1;
    if ( v1 >= 0 )
    {
      if ( (unsigned int)v565 + 12 > (unsigned int)v568 + v567 )
        goto LABEL_63;
      v34 = (_DWORD *)v572;
      v35 = v27 + 1;
      *(_DWORD *)v565 = 8;
      v36 = v546;
      v566 = v35;
      *v34 = *v546;
      v34[1] = v36[1];
      v565 = (LPVOID)v567;
      v557 = 0;
      if ( v35 )
      {
        do
        {
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_501;
          v515 = dwBytes_4;
          v1 = RtlUIntAdd(&v565);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_501;
        }
        while ( ++v557 < v35 );
      }
      v1 = RtlUIntAdd(&v572);
      HIDWORD(v568) = v1;
      if ( v1 < 0 )
        goto LABEL_501;
      if ( (unsigned int)v565 + 12 > (unsigned int)v568 + v567 )
        goto LABEL_63;
      v37 = (_DWORD *)v572;
      v38 = v35 + 1;
      v39 = v540;
      *(_DWORD *)v565 = 8;
      v566 = v38;
      *v37 = v39;
      v37[1] = v539;
      if ( StringCchLengthW(psz, *(size_t *)&v420[4], v484) < 0 )
      {
        v1 = -1073741762;
        goto LABEL_64;
      }
      v1 = RtlUIntAdd(psz);
      HIDWORD(v568) = v1;
      if ( v1 < 0 )
        goto LABEL_501;
      LODWORD(Size) = 2 * *(_DWORD *)psz;
      if ( !(2 * *(_DWORD *)psz) )
      {
        v1 = -1073741811;
        goto LABEL_104;
      }
      v565 = (LPVOID)v567;
      v557 = 0;
      if ( v38 )
      {
        do
        {
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_501;
          v513 = dwBytes_4;
          v1 = RtlUIntAdd(&v565);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_501;
        }
        while ( ++v557 < v38 );
      }
      v1 = RtlUIntAdd(&v572);
      HIDWORD(v568) = v1;
      if ( v1 >= 0 )
      {
        if ( (unsigned int)((unsigned int)v565 + Size + 4) <= (unsigned int)v568 + v567 )
        {
          *(_DWORD *)v420 = Size;
          v415 = (void *)v572;
          *(_DWORD *)v565 = Size;
          memcpy(v415, L"ContentDeliveryManager-License-ContentDeliveryAllowed", *(size_t *)v420);
          v566 = ++v38;
LABEL_105:
          if ( v1 < 0 )
            goto LABEL_501;
          v565 = (LPVOID)v567;
          v557 = 0;
          if ( v38 )
          {
            while ( 1 )
            {
              v1 = RtlUIntAdd(&dwBytes_4);
              HIDWORD(v568) = v1;
              if ( v1 < 0 )
                break;
              v509 = dwBytes_4;
              v1 = RtlUIntAdd(&v565);
              HIDWORD(v568) = v1;
              if ( v1 < 0 )
                break;
              if ( ++v557 >= v38 )
                goto LABEL_110;
            }
          }
          else
          {
LABEL_110:
            v1 = RtlUIntAdd(&v572);
            HIDWORD(v568) = v1;
            if ( v1 >= 0 )
            {
              if ( (unsigned int)v565 + 8 > (unsigned int)v568 + v567 )
                goto LABEL_63;
              v40 = (_DWORD *)v572;
              *(_DWORD *)v565 = 4;
              *v40 = 0;
              v566 = ++v38;
            }
          }
          if ( v1 < 0 )
            goto LABEL_501;
          v557 = 0;
          v41 = (_DWORD *)v567;
          *(_DWORD *)psz = v567;
          if ( v38 )
          {
            while ( 1 )
            {
              v1 = RtlUIntAdd(&dwBytes_4);
              HIDWORD(v568) = v1;
              if ( v1 < 0 )
                break;
              phModule[3] = (HMODULE)dwBytes_4;
              v1 = RtlUIntAdd(psz);
              HIDWORD(v568) = v1;
              if ( v1 < 0 )
                break;
              v41 = *(_DWORD **)psz;
              if ( ++v557 >= v38 )
                goto LABEL_118;
            }
          }
          else
          {
LABEL_118:
            v1 = RtlUIntAdd(&v572);
            HIDWORD(v568) = v1;
            if ( v1 >= 0 )
            {
              if ( (unsigned int)(v41 + 2) > (unsigned int)v568 + v567 )
                goto LABEL_63;
              v42 = (_DWORD *)v572;
              ++v38;
              *v41 = 4;
              *v42 = 4;
              v566 = v38;
            }
          }
          if ( v1 < 0 )
            goto LABEL_501;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_133;
          dwBytes = (HMODULE)dwBytes_4;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_133;
          v1 = RtlUIntAdd(&dwBytes);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_133;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_133;
          v1 = RtlUIntAdd(&dwBytes);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_133;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_133;
          v1 = RtlUIntAdd(&dwBytes);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_133;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v568) = v1;
          if ( v1 < 0
            || (v1 = RtlUIntAdd(&dwBytes), HIDWORD(v568) = v1, v1 < 0)
            || (v1 = RtlUIntAdd(&dwBytes_4), HIDWORD(v568) = v1, v1 < 0)
            || (v1 = RtlUIntAdd(&dwBytes), v43 = dwBytes, HIDWORD(v568) = v1, v1 < 0) )
          {
LABEL_133:
            v43 = hModule;
          }
          v549 = v43;
          if ( v1 < 0 )
            goto LABEL_501;
          v44 = 0;
          v553 = 0;
          v559 = 0;
          v537 = 0;
          Src = 0;
          LODWORD(Size) = 0;
          dwBytes = 0;
          v557 = 0;
          v542 = 0;
          v538 = 0;
          v565 = 0;
          v45 = __rdtsc();
          v546 = (_DWORD *)HIDWORD(v45);
          dwBytes_4 = v45;
          v527 = 8;
          v46 = RtlUIntAdd(&v527);
          if ( v46 >= 0 )
          {
            *(_DWORD *)psz = (v527 + 7) & 0xFFFFFFF8;
            if ( *(_DWORD *)psz >= v527 )
            {
              *(_DWORD *)v420 = (v527 + 7) & 0xFFFFFFF8;
              v47 = GetProcessHeap();
              v48 = (unsigned __int8 *)HeapAlloc(v47, 8u, *(SIZE_T *)v420);
              v49 = v48;
              if ( v48 )
              {
                v548 = v48;
                *(_DWORD *)v48 = v38;
                v46 = RtlUIntAdd(&v548);
                if ( v46 >= 0 )
                {
                  *(_DWORD *)v548 = v568;
                  v46 = RtlUIntAdd(&v548);
                  if ( v46 >= 0 )
                  {
                    v50 = *(_DWORD **)psz;
                    *(_DWORD *)v420 = v568;
                    v418 = (const void *)v567;
                    *(_DWORD *)&v49[*(_DWORD *)psz - 8] = dwBytes_4;
                    v416 = v548;
                    *(_DWORD *)((char *)v50 + (_DWORD)v49 - 4) = v546;
                    memcpy(v416, v418, *(size_t *)v420);
                    v553 = v49;
                    v49 = 0;
                    v565 = *(LPVOID *)psz;
                  }
                }
                if ( v49 )
                {
                  v51 = GetProcessHeap();
                  HeapFree(v51, 0, v49);
                }
              }
              else
              {
                v46 = -1073741801;
              }
              v44 = (unsigned int)v565;
            }
            else
            {
              v46 = -1073741675;
            }
          }
          v1 = (unsigned int)&_ImageBase | v46;
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_389;
          v52 = 0;
          v547 = 0;
          if ( v553 )
          {
            if ( v44
              && (*(_DWORD *)v420 = v44 + 8,
                  v546 = (_DWORD *)(v44 + 8),
                  v53 = GetProcessHeap(),
                  (v543 = HeapAlloc(v53, 0, *(SIZE_T *)v420)) != 0) )
            {
              v54 = 0;
              for ( i = 0; i < v44; ++i )
                v54 ^= v553[i];
              v571 = -1313519016;
              v572 = -937506025;
              v535 = (char *)(v44 >> 3);
              if ( v44 >> 3 )
              {
                dwBytes_4 = HIWORD(v572);
                v563 = (void *)19032;
                v558 = 51991;
                v56 = v553 + 2;
                v564 = (LPVOID)HIWORD(v571);
                *(_DWORD *)psz = (char *)v543 + 7;
                v57 = -1;
                HIDWORD(v556) = v553 + 2;
                HIDWORD(v568) = 0;
                v548 = 0;
                HIDWORD(Size) = 0;
                do
                {
                  v58 = v56[1] | ((*v56 | ((*(v56 - 1) | (*(v56 - 2) << 8)) << 8)) << 8);
                  v59 = HIDWORD(v556);
                  v60 = (*(unsigned __int8 *)(HIDWORD(v556) + 4) | ((*(unsigned __int8 *)(HIDWORD(v556) + 3) | (v56[2] << 8)) << 8)) << 8;
                  HIDWORD(v556) += 8;
                  v570 = *(unsigned __int8 *)(v59 + 5) | v60;
                  HIDWORD(v568) ^= v58 ^ ((v570 ^ v57) - (_DWORD)v563) ^ 0xC81ECB17;
                  LODWORD(v568) = (__ROR4__(HIDWORD(v568), 7) + (_DWORD)v564 * __ROR4__(HIDWORD(v568) ^ 0xC81ECB17, 15)) ^ v570 ^ v57;
                  HIDWORD(v568) ^= v558 * __ROR4__(v568 - 1313519016, 9) - __ROR4__(v568, 10);
                  v61 = (__ROL4__(HIDWORD(v568), 5) + dwBytes_4 * __ROL4__(HIDWORD(v568) ^ v558, 4)) ^ v568;
                  HIDWORD(v568) ^= -937506025 - (v61 ^ 0xB1B54A58);
                  v62 = ((_DWORD)v564 * (HIDWORD(v568) - (_DWORD)v563) - (HIDWORD(v568) >> 6)) ^ v61;
                  HIDWORD(v568) ^= (_DWORD)v563 * (v558 ^ __ROR4__(v62, 15));
                  LODWORD(v568) = (v558 * (dwBytes_4 + __ROR4__(~HIDWORD(v568), 3))) ^ v62;
                  HIDWORD(v568) ^= v568 - (_DWORD)v563 + 937506025;
                  LODWORD(v568) = ((_DWORD)v564 * (HIDWORD(v568) ^ dwBytes_4)) ^ __ROR4__(HIDWORD(v568), 10) ^ v568;
                  HIDWORD(v568) ^= __ROR4__(v568, 3) ^ (v558 * __ROL4__(v568 ^ (unsigned int)v563, 6));
                  LODWORD(v568) = ((_DWORD)v563 * (__ROR4__(HIDWORD(v568), 15) - dwBytes_4)) ^ v568;
                  HIDWORD(v568) ^= ((unsigned int)v568 >> 1) ^ ((_DWORD)v563 * (v568 ^ dwBytes_4));
                  HIDWORD(v568) ^= ((unsigned int)v568 >> 15) ^ ((_DWORD)v563 * __ROL4__(v568 - v558, 3));
                  LODWORD(v568) = ((_DWORD)v564 * (HIDWORD(v568) - v558) - (HIDWORD(v568) >> 13)) ^ v568;
                  HIDWORD(v568) ^= __ROR4__(v568, 11) ^ (v558 * __ROR4__(-1313519016 - v568, 9));
                  LODWORD(v568) = (HIDWORD(v568) - dwBytes_4 + 1313519016) ^ v568;
                  HIDWORD(v568) ^= (_DWORD)v563 * (v568 ^ (unsigned int)v564) - __ROR4__(v568, 7);
                  LODWORD(v568) = ((_DWORD)v564 * __ROL4__(HIDWORD(v568) ^ dwBytes_4, 4) - __ROR4__(HIDWORD(v568), 16)) ^ v568;
                  HIDWORD(v568) ^= __ROR4__(v568, 4) + v558 * __ROR4__(-1313519016 - v568, 10);
                  LODWORD(v568) = __ROR4__(HIDWORD(v568), 9) ^ (dwBytes_4 * __ROR4__(HIDWORD(v568) + 1313519016, 4)) ^ v568;
                  HIDWORD(v568) ^= (_DWORD)v563 * __ROL4__(v568 ^ 0xC81ECB17, 8) - __ROL4__(v568, 2);
                  LODWORD(v568) = ((_DWORD)v564 * __ROR4__(-937506025 - HIDWORD(v568), 11) - __ROR4__(HIDWORD(v568), 12)) ^ v568;
                  HIDWORD(v568) ^= ((unsigned int)v568 >> 8) ^ (v558 * ((unsigned int)v564 ^ v568));
                  v63 = *(_BYTE **)psz;
                  v64 = HIDWORD(Size) ^ HIDWORD(v568) ^ v568 ^ 0x79AB814F;
                  v65 = (unsigned int)v548 ^ HIDWORD(v568);
                  *(_DWORD *)psz += 8;
                  *(v63 - 4) = (unsigned __int8)v548 ^ BYTE4(v568);
                  *v63 = v64;
                  v66 = __ROR4__(v65, 8);
                  *(v63 - 5) = v66;
                  v67 = __ROR4__(v64, 8);
                  *(v63 - 1) = v67;
                  v68 = __ROR4__(v66, 8);
                  *(v63 - 6) = v68;
                  v69 = __ROR4__(v67, 8);
                  *(v63 - 2) = v69;
                  v70 = __ROR4__(v68, 8);
                  v71 = __ROR4__(v69, 8);
                  *(v63 - 7) = v70;
                  *(v63 - 3) = v71;
                  v57 = __ROR4__(v71, 8);
                  v72 = v535-- == (char *)1;
                  HIDWORD(v568) = __ROR4__(v70, 8);
                  v548 = (void *)v58;
                  HIDWORD(Size) = v570;
                  v56 = (unsigned __int8 *)HIDWORD(v556);
                }
                while ( !v72 );
                v44 = (unsigned int)v565;
              }
              v73 = v543;
              *(_QWORD *)((char *)v543 + v44) = v54;
              *(_DWORD *)v420 = 24;
              v74 = GetProcessHeap();
              v75 = (const void **)HeapAlloc(v74, 8u, *(SIZE_T *)v420);
              v570 = (unsigned int)v75;
              if ( v75 )
              {
                *(_DWORD *)v420 = v546;
                *v75 = v546;
                v76 = GetProcessHeap();
                v77 = HeapAlloc(v76, 8u, *(SIZE_T *)v420);
                if ( !v77 )
                  goto LABEL_160;
                v75[1] = v77;
                *(_DWORD *)v420 = v546;
                memcpy(v77, v73, *(size_t *)v420);
                v75[2] = (const void *)160;
                LODWORD(v425) = 160;
                v78 = GetProcessHeap();
                v79 = HeapAlloc(v78, 8u, v425);
                if ( !v79 )
                  goto LABEL_160;
                v75[3] = v79;
                *(_DWORD *)v420 = 8;
                qmemcpy(v79, &unk_1043B448, 0xA0u);
                v75 = (const void **)v570;
                *(_DWORD *)(v570 + 16) = 8;
                v80 = GetProcessHeap();
                v81 = HeapAlloc(v80, 8u, *(SIZE_T *)v420);
                if ( v81 )
                {
                  v75[5] = v81;
                  *v81 = dword_1043B440;
                  v81[1] = dword_1043B444;
                  v547 = v75;
                  v75 = 0;
                }
                else
                {
LABEL_160:
                  v52 = -1073741801;
                }
                if ( v75 )
                {
                  if ( v75[1] )
                  {
                    v426 = (void *)v75[1];
                    v82 = GetProcessHeap();
                    HeapFree(v82, 0, v426);
                    v75[1] = 0;
                  }
                  if ( v75[3] )
                  {
                    v427 = (void *)v75[3];
                    v83 = GetProcessHeap();
                    HeapFree(v83, 0, v427);
                    v75[3] = 0;
                  }
                  if ( v75[5] )
                  {
                    v428 = (void *)v75[5];
                    v84 = GetProcessHeap();
                    HeapFree(v84, 0, v428);
                    v75[5] = 0;
                  }
                  v85 = GetProcessHeap();
                  HeapFree(v85, 0, v75);
                }
              }
              else
              {
                v52 = -1073741801;
              }
              if ( v52 < 0 )
              {
                v86 = v547;
              }
              else
              {
                v86 = 0;
                v559 = v547;
              }
              v429 = v543;
              v87 = GetProcessHeap();
              HeapFree(v87, 0, v429);
              if ( v86 )
              {
                if ( v86[1] )
                {
                  v430 = (void *)v86[1];
                  v88 = GetProcessHeap();
                  HeapFree(v88, 0, v430);
                  v86[1] = 0;
                }
                if ( v86[3] )
                {
                  v431 = (void *)v86[3];
                  v89 = GetProcessHeap();
                  HeapFree(v89, 0, v431);
                  v86[3] = 0;
                }
                if ( v86[5] )
                {
                  v432 = (void *)v86[5];
                  v90 = GetProcessHeap();
                  HeapFree(v90, 0, v432);
                  v86[5] = 0;
                }
                v91 = GetProcessHeap();
                HeapFree(v91, 0, v86);
              }
              v38 = v566;
            }
            else
            {
              v52 = -1073741823;
            }
          }
          else
          {
            v52 = -1073741811;
          }
          v1 = (unsigned int)&_ImageBase | v52;
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_389;
          v566 = 4;
          v92 = RtlUIntAdd(&v566);
          if ( v92 < 0
            || (v92 = RtlUIntAdd(&v566), v92 < 0)
            || (v92 = RtlUIntAdd(&v566), v92 < 0)
            || (v92 = RtlUIntAdd(&v566), v92 < 0)
            || (v92 = RtlUIntAdd(&v566), v93 = (_DWORD *)v566, v92 < 0) )
          {
            v93 = v488;
          }
          v546 = v93;
          if ( v92 >= 0 )
          {
            *(_DWORD *)v420 = v93;
            v94 = GetProcessHeap();
            v95 = HeapAlloc(v94, 8u, *(SIZE_T *)v420);
            v564 = v95;
            if ( v95 )
            {
              v563 = v95;
              *v95 = *(_DWORD *)v559;
              v92 = RtlUIntAdd(&v563);
              if ( v92 < 0 )
                goto LABEL_202;
              *(_DWORD *)v420 = *(_DWORD *)v559;
              memcpy(v563, *((const void **)v559 + 1), *(size_t *)v420);
              v92 = RtlUIntAdd(&v563);
              if ( v92 < 0
                || (*(_DWORD *)v563 = *((_DWORD *)v559 + 2), v92 = RtlUIntAdd(&v563), v92 < 0)
                || (*(_DWORD *)v420 = *((_DWORD *)v559 + 2),
                    memcpy(v563, *((const void **)v559 + 3), *(size_t *)v420),
                    v92 = RtlUIntAdd(&v563),
                    v92 < 0)
                || (*(_DWORD *)v563 = *((_DWORD *)v559 + 4), v92 = RtlUIntAdd(&v563), v92 < 0) )
              {
LABEL_202:
                v96 = v564;
              }
              else
              {
                *(_DWORD *)v420 = *((_DWORD *)v559 + 4);
                memcpy(v563, *((const void **)v559 + 5), *(size_t *)v420);
                v92 = RtlUIntAdd(&v563);
                v96 = v564;
                if ( v92 >= 0 )
                {
                  v537 = v564;
                  v96 = 0;
                  Src = v546;
                }
              }
              if ( v96 )
              {
                v433 = v96;
                v97 = GetProcessHeap();
                HeapFree(v97, 0, v433);
              }
            }
            else
            {
              v92 = -1073741801;
            }
          }
          v1 = (unsigned int)&_ImageBase | v92;
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
            goto LABEL_389;
          v546 = 0;
          v526 = 8;
          v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v526);
          HIDWORD(v568) = v1;
          if ( v1 < 0 )
          {
LABEL_214:
            v99 = 0;
LABEL_215:
            if ( v1 < 0 )
              goto LABEL_389;
            *(_DWORD *)v420 = v99;
            v100 = GetProcessHeap();
            v101 = HeapAlloc(v100, 8u, *(SIZE_T *)v420);
            if ( v101 )
            {
              v102 = v101;
              LODWORD(Size) = v101;
              v1 = (int)&_ImageBase;
            }
            else
            {
              v1 = -805306345;
              v102 = 0;
            }
            HIDWORD(v568) = v1;
            if ( v1 < 0 )
              goto LABEL_389;
            if ( !v537 || !v102 )
            {
              v1 = -2147024809;
LABEL_388:
              HIDWORD(v568) = v1;
              goto LABEL_389;
            }
            v500[0] = v537;
            v500[2] = Src;
            v500[1] = v102;
            v501 = (HMODULE)v99;
            v502 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
              && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
            {
              v1 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))NtQuerySystemInformation)(
                                                 NtQuerySystemInformation,
                                                 134,
                                                 v500,
                                                 20,
                                                 0);
              HIDWORD(v568) = v1;
              if ( v1 < 0 )
              {
                v108 = (unsigned int)dwBytes;
              }
              else
              {
                v108 = (unsigned int)v501;
                dwBytes = v501;
              }
            }
            else
            {
              LastError = GetLastError();
              v1 = LastError;
              HIDWORD(v568) = LastError;
              v107 = LastError < 0;
              if ( LastError > 0 )
              {
                v1 = (unsigned __int16)LastError | 0x80070000;
                HIDWORD(v568) = v1;
                v107 = 1;
              }
              v108 = (unsigned int)dwBytes;
              if ( !v107 )
              {
                v1 = -2147467259;
                HIDWORD(v568) = -2147467259;
              }
            }
            if ( v1 == -805306333 )
            {
              v1 = -2147024774;
              goto LABEL_388;
            }
            if ( v1 < 0 )
              goto LABEL_389;
            v563 = 0;
            v110 = 0;
            LODWORD(v568) = Size;
            if ( v108 < 4 )
              goto LABEL_259;
            v112 = *(_DWORD *)Size;
            v570 = *(_DWORD *)Size;
            v111 = RtlUIntAdd(&v568);
            if ( v111 < 0 || (v111 = RtlUIntAdd(&v563), v111 < 0) )
            {
LABEL_312:
              v1 = (unsigned int)&_ImageBase | v111;
              HIDWORD(v568) = v1;
              if ( v1 < 0 )
                goto LABEL_389;
              dwBytes_4 = 0;
              v134 = 0;
              v572 = 0;
              if ( !v557 || (v543 = *(void **)(v557 + 4)) == 0 || !*(_DWORD *)v557 )
              {
                v1 = -805306355;
                goto LABEL_388;
              }
              v135 = *(_DWORD *)v557 - 8;
              v548 = (void *)v135;
              *(_DWORD *)v420 = v135;
              v136 = GetProcessHeap();
              v137 = (char *)HeapAlloc(v136, 0, *(SIZE_T *)v420);
              v535 = v137;
              if ( !v137 )
                goto LABEL_350;
              HIDWORD(v556) = v137;
              v569 = -1419157410;
              v138 = 0;
              v570 = 133239679;
              v563 = v543;
              v139 = v135 & 7;
              if ( (v135 & 7) != 0 )
              {
                v565 = 0;
                HIDWORD(Size) = 0;
                *(_DWORD *)psz = 0;
                v140 = 56;
                do
                {
                  v141 = (unsigned __int8 *)v563;
                  v563 = (char *)v563 + 1;
                  v142 = *v141;
                  if ( *(int *)psz >= 4 )
                    v565 = (LPVOID)((v142 << v140) | (unsigned int)v565);
                  else
                    HIDWORD(Size) |= v142 << (v140 - 32);
                  v140 -= 8;
                  ++*(_DWORD *)psz;
                }
                while ( *(int *)psz < v139 );
                v143 = HIDWORD(Size) ^ 0x92F65A5;
                v144 = (unsigned int)v565 ^ 0x699A899C;
                HIDWORD(v568) = HIDWORD(Size) ^ 0x92F65A5;
                LODWORD(v568) = (unsigned int)v565 ^ 0x699A899C;
                v145 = 0;
                *(_DWORD *)psz = HIDWORD(Size) ^ 0x92F65A5;
                v547 = (const void **)((unsigned int)v565 ^ 0x699A899C);
                v549 = 0;
                if ( v139 )
                {
                  v146 = (_DWORD *)HIDWORD(v556);
                  do
                  {
                    v546 = (_DWORD *)((char *)v146 + 1);
                    if ( v145 >= 4 )
                    {
                      v547 = (const void **)__ROL4__(v547, 8);
                      v147 = v547;
                    }
                    else
                    {
                      *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                      v147 = *(const void ***)psz;
                    }
                    Src = v147;
                    *(_BYTE *)HIDWORD(v556) = (_BYTE)v147;
                    v146 = v546;
                    v145 = (int)v549 + 1;
                    v549 = (void *)v145;
                    HIDWORD(v556) = v546;
                  }
                  while ( v145 < v139 );
                  v144 = v568;
                  HIDWORD(v556) = v546;
                  v143 = HIDWORD(v568);
                }
                if ( (unsigned int)v139 <= 4 )
                {
                  LODWORD(v568) = 0;
                  if ( (unsigned int)v139 < 4 )
                    HIDWORD(v568) = v143 >> (8 * (4 - v139)) << (8 * (4 - v139));
                }
                else
                {
                  LODWORD(v568) = v144 >> (8 * (8 - v139)) << (8 * (8 - v139));
                }
                v135 = (unsigned int)v548;
              }
              else
              {
                v565 = (LPVOID)-1;
                HIDWORD(Size) = 0;
                v568 = 0LL;
              }
              v549 = (void *)(v135 >> 3);
              if ( v135 >> 3 )
              {
                v566 = HIWORD(v570);
                v558 = 4991;
                v148 = HIDWORD(v568);
                v564 = (LPVOID)24670;
                dwBytes = (HMODULE)HIWORD(v569);
                Src = (void *)(HIDWORD(v556) + 7);
                v149 = (unsigned __int8 *)v563 + 2;
                do
                {
                  v150 = v149[1] | ((*v149 | ((*(v149 - 1) | (*(v149 - 2) << 8)) << 8)) << 8);
                  v151 = v150 ^ v148;
                  v152 = v149[5] | ((v149[4] | ((v149[3] | (v149[2] << 8)) << 8)) << 8);
                  v570 = (unsigned int)(v149 + 8);
                  v153 = v151 ^ v152 ^ v568 ^ 0xAC987321;
                  HIDWORD(v568) = (__ROL4__(v153, 10) + v558 * __ROL4__(v153 + 1419157410, 5)) ^ v151;
                  v154 = ((_DWORD)dwBytes * __ROR4__(HIDWORD(v568) + 133239679, 9) - __ROL4__(HIDWORD(v568), 2)) ^ v153;
                  HIDWORD(v568) ^= (_DWORD)v564 * (v154 - v558) - (v154 >> 13);
                  v155 = (v566 * __ROL4__((unsigned int)dwBytes ^ HIDWORD(v568), 6) - __ROL4__(HIDWORD(v568), 2)) ^ v154;
                  HIDWORD(v568) ^= 133239679 - (v155 ^ 0xAB69605E);
                  v156 = ((_DWORD)dwBytes * (v558 ^ HIDWORD(v568))) ^ __ROR4__(HIDWORD(v568), 6) ^ v155;
                  HIDWORD(v568) ^= __ROL4__(v156, 2) + (_DWORD)v564 * __ROR4__(v156 + 133239679, 15);
                  v157 = (v566 * __ROR4__(HIDWORD(v568) + 1419157410, 14) - __ROL4__(HIDWORD(v568), 8)) ^ v156;
                  v158 = __ROR4__(v157, 10) ^ (v558 * __ROR4__(v157 ^ 0xAB69605E, 12)) ^ HIDWORD(v568);
                  v159 = (v158 >> 10) ^ ((_DWORD)dwBytes * (v566 ^ v158)) ^ v157;
                  HIDWORD(v568) = (v566 * ((_DWORD)v564 + __ROR4__(~v159, 5))) ^ v158;
                  LODWORD(v568) = v159 ^ (HIDWORD(v568) - v566) ^ 0xAB69605E;
                  v160 = (((unsigned int)v568 >> 2) + v558 * __ROL4__(v566 ^ v568, 2)) ^ HIDWORD(v568);
                  LODWORD(v568) = (__ROL4__(v160, 7) + (_DWORD)dwBytes * __ROR4__(v160 - 133239679, 6)) ^ v568;
                  v161 = ((_DWORD)v564 * (v558 ^ v568) + __ROR4__(v568, 9)) ^ v160;
                  LODWORD(v568) = (__ROL4__(v161, 7) + v566 * __ROL4__((unsigned int)dwBytes ^ v161, 5)) ^ v568;
                  v162 = v161 ^ v568 ^ 0xAC987321;
                  LODWORD(v568) = (v558 * (__ROR4__(v162, 3) - (_DWORD)dwBytes)) ^ v568;
                  v163 = ((_DWORD)v564 * __ROR4__(v568 - 133239679, 1) - __ROR4__(v568, 6)) ^ v162;
                  LODWORD(v568) = (__ROL4__(v163, 14) + v566 * __ROL4__(v163 - 1419157410, 3)) ^ v568;
                  v164 = (v558 * __ROL4__(v568 - 1419157410, 15) - __ROR4__(v568, 14)) ^ v163;
                  LODWORD(v568) = (v164 >> 3) ^ ((_DWORD)dwBytes * ((unsigned int)v564 ^ v164)) ^ v568;
                  v165 = (unsigned int)v565 ^ v568;
                  v166 = HIDWORD(Size) ^ __ROL4__(v568, 2) ^ ((_DWORD)v564 * __ROL4__(v568 ^ 0x7F1137F, 4)) ^ v164;
                  HIDWORD(v568) = v166;
                  v167 = Src;
                  HIDWORD(Size) = v150;
                  v565 = (LPVOID)v152;
                  *((char *)Src - 4) = v166;
                  *v167 = v165;
                  v168 = __ROR4__(v166, 8);
                  *(v167 - 5) = v168;
                  v169 = __ROR4__(v165, 8);
                  *(v167 - 1) = v169;
                  v170 = __ROR4__(v168, 8);
                  *(v167 - 6) = v170;
                  v171 = __ROR4__(v169, 8);
                  *(v167 - 2) = v171;
                  v172 = __ROR4__(v170, 8);
                  v173 = __ROR4__(v171, 8);
                  *(v167 - 7) = v172;
                  *(v167 - 3) = v173;
                  v148 = __ROR4__(v172, 8);
                  v72 = v549 == (void *)1;
                  v549 = (char *)v549 - 1;
                  Src = v167 + 8;
                  v149 = (unsigned __int8 *)v570;
                  LODWORD(v568) = __ROR4__(v173, 8);
                }
                while ( !v72 );
                v135 = (unsigned int)v548;
              }
              v174 = v535;
              for ( j = 0; j < v135; ++j )
                v138 ^= v535[j];
              if ( v138 == *(_QWORD *)((char *)v543 + v135) )
              {
                v134 = v535;
                dwBytes_4 = v135;
                v174 = 0;
                v176 = 0;
              }
              else
              {
                v134 = (char *)v572;
                v176 = -1073425151;
              }
              if ( v174 )
              {
                v440 = v174;
                v177 = GetProcessHeap();
                HeapFree(v177, 0, v440);
              }
              if ( v176 >= 0 )
              {
                v178 = dwBytes_4;
                v542 = v134;
                v134 = 0;
                v538 = (HMODULE)dwBytes_4;
                v1 = (int)&_ImageBase;
              }
              else
              {
LABEL_350:
                v178 = (unsigned int)v538;
                v1 = -805306367;
              }
              HIDWORD(v568) = v1;
              if ( v134 )
              {
                v179 = GetProcessHeap();
                HeapFree(v179, 0, v134);
              }
              if ( v1 >= 0 )
              {
                v565 = 0;
                HIDWORD(Size) = v542;
                if ( v178 < 4 )
                  goto LABEL_386;
                Src = *(void **)v542;
                v180 = RtlUIntAdd((char *)&Size + 4);
                if ( v180 < 0 )
                  goto LABEL_387;
                v180 = RtlUIntAdd(&v565);
                if ( v180 < 0 )
                  goto LABEL_387;
                if ( v178 - (unsigned int)v565 < 4 )
                  goto LABEL_386;
                v181 = *(_DWORD *)HIDWORD(Size);
                v180 = RtlUIntAdd((char *)&Size + 4);
                if ( v180 < 0 )
                  goto LABEL_387;
                v180 = RtlUIntAdd(&v565);
                if ( v180 < 0 )
                  goto LABEL_387;
                if ( v178 - (unsigned int)v565 < v181 )
                  goto LABEL_386;
                v180 = RtlUIntAdd(&v565);
                if ( v180 < 0 )
                {
LABEL_387:
                  v1 = (unsigned int)&_ImageBase | v180;
                  goto LABEL_388;
                }
                v182 = (HMODULE)HIDWORD(Size);
                if ( (char *)v542 + (int)v538 < (char *)(HIDWORD(Size) + v181)
                  || (unsigned int)v538 + (_DWORD)v542 - v181 - HIDWORD(Size) >= 8 )
                {
LABEL_386:
                  v180 = -1073741762;
                  goto LABEL_387;
                }
                v547 = 0;
                v183 = 0;
                *(_DWORD *)psz = 0;
                v180 = 0;
                if ( HIDWORD(Size) )
                {
                  v180 = RtlUIntAdd(&v538);
                  if ( v180 >= 0 )
                  {
                    v184 = v538;
                    while ( v182 < v184 )
                    {
                      v180 = RtlUIntAdd(&v572);
                      if ( v180 < 0 )
                        goto LABEL_387;
                      if ( v572 > (unsigned int)v538 )
                        goto LABEL_379;
                      v180 = RtlUIntAdd(&v570);
                      if ( v180 < 0 )
                        goto LABEL_387;
                      v517 = v570;
                      v180 = RtlUIntAdd(&dwBytes_4);
                      if ( v180 < 0 )
                        goto LABEL_387;
                      v182 = (HMODULE)dwBytes_4;
                      v184 = v538;
                      if ( dwBytes_4 > (unsigned int)v538 )
                        goto LABEL_379;
                      v547 = (const void **)((char *)v547 + 1);
                    }
                    if ( v182 == v184 )
                    {
                      v182 = (HMODULE)HIDWORD(Size);
                      v183 = *(void **)psz;
                      goto LABEL_376;
                    }
LABEL_379:
                    v180 = -1073741811;
                  }
                  goto LABEL_387;
                }
LABEL_376:
                if ( v181 )
                {
                  *(_DWORD *)v420 = v181;
                  v185 = GetProcessHeap();
                  v183 = HeapAlloc(v185, 8u, *(SIZE_T *)v420);
                  *(_DWORD *)psz = v183;
                  if ( !v183 )
                  {
                    v180 = -1073741801;
                    goto LABEL_384;
                  }
                  v180 = 0;
                }
                if ( v182 )
                {
                  *(_DWORD *)v420 = v181;
                  memcpy(v183, v182, *(size_t *)v420);
                  v183 = *(void **)psz;
                }
                v534 = v183;
                v532 = v547;
LABEL_384:
                if ( v180 < 0 || Src == v532 )
                  goto LABEL_387;
                goto LABEL_386;
              }
LABEL_389:
              if ( v553 )
              {
                v441 = v553;
                v186 = GetProcessHeap();
                HeapFree(v186, 0, v441);
              }
              v187 = v559;
              if ( v559 )
              {
                if ( *((_DWORD *)v559 + 1) )
                {
                  v442 = (void *)*((_DWORD *)v559 + 1);
                  v188 = GetProcessHeap();
                  HeapFree(v188, 0, v442);
                  v187[1] = 0;
                }
                if ( v187[3] )
                {
                  v443 = (void *)v187[3];
                  v189 = GetProcessHeap();
                  HeapFree(v189, 0, v443);
                  v187[3] = 0;
                }
                if ( v187[5] )
                {
                  v444 = (void *)v187[5];
                  v190 = GetProcessHeap();
                  HeapFree(v190, 0, v444);
                  v187[5] = 0;
                }
                v191 = GetProcessHeap();
                HeapFree(v191, 0, v187);
              }
              if ( v537 )
              {
                v445 = v537;
                v192 = GetProcessHeap();
                HeapFree(v192, 0, v445);
              }
              if ( (_DWORD)Size )
              {
                v446 = (void *)Size;
                v193 = GetProcessHeap();
                HeapFree(v193, 0, v446);
              }
              v194 = (_DWORD *)v557;
              if ( v557 )
              {
                if ( *(_DWORD *)(v557 + 4) )
                {
                  v447 = *(void **)(v557 + 4);
                  v195 = GetProcessHeap();
                  HeapFree(v195, 0, v447);
                  v194[1] = 0;
                }
                if ( v194[3] )
                {
                  v448 = (void *)v194[3];
                  v196 = GetProcessHeap();
                  HeapFree(v196, 0, v448);
                  v194[3] = 0;
                }
                if ( v194[5] )
                {
                  v449 = (void *)v194[5];
                  v197 = GetProcessHeap();
                  HeapFree(v197, 0, v449);
                  v194[5] = 0;
                }
                v198 = GetProcessHeap();
                HeapFree(v198, 0, v194);
              }
              v199 = 0;
              if ( v542 )
              {
                v450 = v542;
                v200 = GetProcessHeap();
                HeapFree(v200, 0, v450);
              }
              if ( v1 < 0 )
                goto LABEL_16;
              if ( !v532 )
                goto LABEL_415;
              if ( v534 )
              {
                v202 = *(_DWORD *)v534;
                dwBytes_4 = (unsigned int)v534;
                v1 = RtlUIntAdd(&dwBytes_4);
                HIDWORD(v568) = v1;
                if ( v1 < 0 )
                {
                  v202 = v487;
                  v203 = v491;
                }
                else
                {
                  v203 = v202 != 0 ? (int *)dwBytes_4 : 0;
                }
                if ( v1 >= 0 )
                {
                  if ( v202 != 4 )
                    goto LABEL_63;
                  v201 = *v203;
                  LODWORD(v556) = v201;
LABEL_419:
                  if ( v1 < 0 )
                    goto LABEL_16;
                  if ( v201 == -805306333 )
                  {
                    v201 = -2147024774;
                    LODWORD(v556) = -2147024774;
                  }
                  if ( v201 != -2147024774 )
                  {
                    v1 = v201;
                    HIDWORD(v568) = v201;
                    if ( v201 < 0 )
                      goto LABEL_16;
                  }
                  if ( v532 != (const void **)6 )
                    goto LABEL_415;
                  if ( v534 )
                  {
                    v204 = (unsigned int *)v534;
                    v205 = 0;
                    v564 = v534;
                    while ( 1 )
                    {
                      v572 = *v204;
                      v1 = RtlUIntAdd(&v564);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        break;
                      v1 = RtlUIntAdd(&v564);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        break;
                      v204 = (unsigned int *)v564;
                      if ( ++v205 )
                      {
                        v206 = *(void **)v564;
                        v1 = RtlUIntAdd(&v564);
                        HIDWORD(v568) = v1;
                        if ( v1 >= 0 )
                        {
                          v207 = v206 != 0 ? (unsigned int *)v564 : 0;
                          goto LABEL_440;
                        }
                        break;
                      }
                    }
                    v206 = v486;
                    v207 = v499;
LABEL_440:
                    if ( v1 < 0 )
                    {
                      LODWORD(Size) = v511;
                      v557 = v510;
                    }
                    else
                    {
                      if ( v206 != (void *)8 )
                        goto LABEL_63;
                      v557 = *v207;
                      LODWORD(Size) = v207[1];
                    }
                  }
                  else
                  {
                    v1 = -1073741811;
                    HIDWORD(v568) = -1073741811;
                    LODWORD(Size) = v511;
                    v557 = v510;
                  }
                  if ( v1 < 0 )
                    goto LABEL_16;
                  if ( v534 )
                  {
                    v209 = (unsigned int *)v534;
                    v210 = 0;
                    v564 = v534;
                    while ( 1 )
                    {
                      v572 = *v209;
                      v1 = RtlUIntAdd(&v564);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        break;
                      v1 = RtlUIntAdd(&v564);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        break;
                      v209 = (unsigned int *)v564;
                      if ( (unsigned int)++v210 >= 2 )
                      {
                        v211 = *(void **)v564;
                        v1 = RtlUIntAdd(&v564);
                        HIDWORD(v568) = v1;
                        if ( v1 >= 0 )
                        {
                          v212 = v211 != 0 ? (const void **)v564 : 0;
                          goto LABEL_458;
                        }
                        break;
                      }
                    }
                    v211 = v498;
                    v212 = v497;
LABEL_458:
                    if ( v1 >= 0 )
                    {
                      if ( v211 != (void *)4 )
                        goto LABEL_63;
                      v208 = (unsigned __int8 *)*v212;
                      goto LABEL_448;
                    }
                  }
                  else
                  {
                    v1 = -1073741811;
                    HIDWORD(v568) = -1073741811;
                  }
                  v208 = v516;
LABEL_448:
                  v553 = v208;
                  if ( v1 < 0 )
                    goto LABEL_16;
                  if ( !v534 )
                  {
                    v1 = -1073741811;
                    goto LABEL_64;
                  }
                  v213 = (unsigned int *)v534;
                  v214 = 0;
                  v564 = v534;
                  while ( 1 )
                  {
                    v572 = *v213;
                    v1 = RtlUIntAdd(&v564);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      break;
                    v1 = RtlUIntAdd(&v564);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      break;
                    v213 = (unsigned int *)v564;
                    if ( (unsigned int)++v214 >= 3 )
                    {
                      v215 = *(void **)v564;
                      Src = *(void **)v564;
                      v1 = RtlUIntAdd(&v564);
                      HIDWORD(v568) = v1;
                      if ( v1 >= 0 )
                      {
                        v216 = v215 != 0 ? v564 : 0;
                        goto LABEL_468;
                      }
                      break;
                    }
                  }
                  v216 = v495;
                  Src = v496;
LABEL_468:
                  if ( v1 < 0 )
                    goto LABEL_16;
                  v217 = (unsigned int *)v534;
                  v564 = v534;
                  dwBytes_4 = 0;
                  while ( 1 )
                  {
                    v572 = *v217;
                    v1 = RtlUIntAdd(&v564);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      break;
                    v1 = RtlUIntAdd(&v564);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      break;
                    v217 = (unsigned int *)v564;
                    if ( ++dwBytes_4 >= 4 )
                    {
                      v572 = *(_DWORD *)v564;
                      v1 = RtlUIntAdd(&v564);
                      HIDWORD(v568) = v1;
                      if ( v1 >= 0 )
                      {
                        v218 = v572;
                        v219 = v572 != 0 ? (unsigned int *)v564 : 0;
                        goto LABEL_476;
                      }
                      break;
                    }
                  }
                  v218 = v494;
                  v219 = v493;
LABEL_476:
                  if ( v1 < 0 )
                  {
                    v220 = v492;
                  }
                  else
                  {
                    if ( v218 != 4 )
                      goto LABEL_63;
                    v220 = *v219;
                  }
                  dwBytes_4 = v220;
                  if ( v1 < 0 )
                    goto LABEL_16;
                  v221 = (unsigned int *)v534;
                  v564 = v534;
                  while ( 1 )
                  {
                    v572 = *v221;
                    v1 = RtlUIntAdd(&v564);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      break;
                    v1 = RtlUIntAdd(&v564);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      break;
                    v221 = (unsigned int *)v564;
                    if ( (unsigned int)++v199 >= 5 )
                    {
                      v222 = *(void **)v564;
                      v1 = RtlUIntAdd(&v564);
                      HIDWORD(v568) = v1;
                      if ( v1 >= 0 )
                      {
                        v223 = v222 != 0 ? (void **)v564 : 0;
                        goto LABEL_488;
                      }
                      break;
                    }
                  }
                  v222 = v485;
                  v223 = v490;
LABEL_488:
                  if ( v1 < 0 )
                  {
                    v224 = v574[0];
                  }
                  else
                  {
                    if ( v222 != (void *)4 )
                      goto LABEL_63;
                    v224 = *v223;
                  }
                  if ( v1 < 0 )
                    goto LABEL_16;
                  if ( v540 == (char *)v557 && v539 == (char *)Size )
                  {
                    k = v224;
                    if ( dwBytes_4 <= 4 )
                    {
                      v0 = v554;
                      if ( (unsigned int)Src <= 4 )
                      {
                        *(_DWORD *)v420 = Src;
                        memcpy(v554, v216, *(size_t *)v420);
                        v530 = v553;
                        if ( (_DWORD)v556 )
                        {
                          v1 = v556;
                          HIDWORD(v568) = v556;
                        }
                      }
                      else
                      {
                        v1 = -2147024774;
                        HIDWORD(v568) = -2147024774;
                        v530 = v553;
                      }
                      goto LABEL_17;
                    }
                    v1 = -2147024774;
                    HIDWORD(v568) = -2147024774;
                    v530 = v553;
LABEL_16:
                    v0 = v554;
LABEL_17:
                    v8 = (LPVOID)v567;
                    goto LABEL_18;
                  }
LABEL_415:
                  v1 = -1073425151;
                  goto LABEL_64;
                }
              }
              else
              {
                v1 = -1073741811;
                HIDWORD(v568) = -1073741811;
              }
              v201 = 0;
              goto LABEL_419;
            }
            if ( (char *)dwBytes - (_BYTE *)v563 < v112 )
              goto LABEL_259;
            Src = (void *)v568;
            v111 = RtlUIntAdd(&v568);
            if ( v111 < 0 )
              goto LABEL_312;
            v111 = RtlUIntAdd(&v563);
            if ( v111 < 0 )
              goto LABEL_312;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v563) < 4 )
              goto LABEL_259;
            v113 = *(_DWORD *)v568;
            dwBytes_4 = *(_DWORD *)v568;
            v111 = RtlUIntAdd(&v568);
            if ( v111 < 0 )
              goto LABEL_312;
            v111 = RtlUIntAdd(&v563);
            if ( v111 < 0 )
              goto LABEL_312;
            if ( (char *)dwBytes - (_BYTE *)v563 < v113 )
              goto LABEL_259;
            v549 = (void *)v568;
            v111 = RtlUIntAdd(&v568);
            if ( v111 < 0 )
              goto LABEL_312;
            v111 = RtlUIntAdd(&v563);
            if ( v111 < 0 )
              goto LABEL_312;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v563) < 4 )
              goto LABEL_259;
            *(_DWORD *)psz = *(_DWORD *)v568;
            v111 = RtlUIntAdd(&v568);
            if ( v111 < 0 )
              goto LABEL_312;
            v111 = RtlUIntAdd(&v563);
            if ( v111 < 0 )
              goto LABEL_312;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v563) < *(_DWORD *)psz )
              goto LABEL_259;
            v111 = RtlUIntAdd(&v563);
            if ( v111 < 0 )
              goto LABEL_312;
            if ( dwBytes != v563 || (v114 = v570, (HMODULE)(v570 + v113 + *(_DWORD *)psz + 12) != dwBytes) )
            {
LABEL_259:
              v111 = -1073741762;
              goto LABEL_312;
            }
            *(_DWORD *)v420 = 24;
            v115 = GetProcessHeap();
            v116 = HeapAlloc(v115, 8u, *(SIZE_T *)v420);
            v117 = v116;
            if ( !v116 )
            {
              v111 = -1073741801;
LABEL_302:
              if ( v111 >= 0 )
              {
                v557 = (unsigned int)v110;
                v110 = 0;
              }
              if ( v110 )
              {
                if ( v110[1] )
                {
                  v437 = (void *)v110[1];
                  v130 = GetProcessHeap();
                  HeapFree(v130, 0, v437);
                  v110[1] = 0;
                }
                if ( v110[3] )
                {
                  v438 = (void *)v110[3];
                  v131 = GetProcessHeap();
                  HeapFree(v131, 0, v438);
                  v110[3] = 0;
                }
                if ( v110[5] )
                {
                  v439 = (void *)v110[5];
                  v132 = GetProcessHeap();
                  HeapFree(v132, 0, v439);
                  v110[5] = 0;
                }
                v133 = GetProcessHeap();
                HeapFree(v133, 0, v110);
              }
              goto LABEL_312;
            }
            if ( Src )
            {
              *(_DWORD *)v420 = v114;
              *v116 = v114;
              v118 = GetProcessHeap();
              v119 = HeapAlloc(v118, 8u, *(SIZE_T *)v420);
              if ( !v119 )
              {
LABEL_282:
                v111 = -1073741801;
                goto LABEL_294;
              }
              v117[1] = v119;
              *(_DWORD *)v420 = v114;
              memcpy(v119, Src, *(size_t *)v420);
            }
            else
            {
              *v116 = 0;
              v116[1] = 0;
            }
            if ( v549 )
            {
              v120 = dwBytes_4;
              *(_DWORD *)v420 = dwBytes_4;
              v117[2] = dwBytes_4;
              v121 = GetProcessHeap();
              v122 = HeapAlloc(v121, 8u, *(SIZE_T *)v420);
              if ( !v122 )
                goto LABEL_282;
              v117[3] = v122;
              *(_DWORD *)v420 = v120;
              memcpy(v122, v549, *(size_t *)v420);
            }
            else
            {
              v117[2] = 0;
              v117[3] = 0;
            }
            if ( (_DWORD)v568 )
            {
              v123 = *(LPVOID *)psz;
              *(_DWORD *)v420 = *(_DWORD *)psz;
              v117[4] = *(_DWORD *)psz;
              v124 = GetProcessHeap();
              v125 = HeapAlloc(v124, 8u, *(SIZE_T *)v420);
              if ( !v125 )
                goto LABEL_282;
              v117[5] = v125;
              *(_DWORD *)v420 = v123;
              memcpy(v125, (const void *)v568, *(size_t *)v420);
            }
            else
            {
              v117[4] = 0;
              v117[5] = 0;
            }
            v110 = v117;
            v111 = 0;
            v117 = 0;
LABEL_294:
            if ( v117 )
            {
              if ( v117[1] )
              {
                v434 = (void *)v117[1];
                v126 = GetProcessHeap();
                HeapFree(v126, 0, v434);
                v117[1] = 0;
              }
              if ( v117[3] )
              {
                v435 = (void *)v117[3];
                v127 = GetProcessHeap();
                HeapFree(v127, 0, v435);
                v117[3] = 0;
              }
              if ( v117[5] )
              {
                v436 = (void *)v117[5];
                v128 = GetProcessHeap();
                HeapFree(v128, 0, v436);
                v117[5] = 0;
              }
              v129 = GetProcessHeap();
              HeapFree(v129, 0, v117);
            }
            goto LABEL_302;
          }
          if ( ((v526 + 7) & 0xFFFFFFF8) >= v526 )
          {
            v525 = (v526 + 7) & 0xFFFFFFF8;
            v1 = RtlUIntAdd(&v525);
            v98 = (HMODULE)v525;
            HIDWORD(v568) = v1;
            if ( v1 >= 0 )
              goto LABEL_211;
          }
          else
          {
            v1 = -1073741675;
            HIDWORD(v568) = -1073741675;
          }
          v98 = phModule[1];
LABEL_211:
          *(_DWORD *)psz = v98;
          if ( v1 >= 0 )
          {
            if ( v567 && v38 > 1 )
            {
              v103 = (unsigned int *)v567;
              v549 = 0;
              HIDWORD(v556) = v567;
              while ( 1 )
              {
                v570 = *v103;
                v1 = RtlUIntAdd((char *)&v556 + 4);
                HIDWORD(v568) = v1;
                if ( v1 < 0 )
                  break;
                v1 = RtlUIntAdd((char *)&v556 + 4);
                HIDWORD(v568) = v1;
                if ( v1 < 0 )
                  break;
                v103 = (unsigned int *)HIDWORD(v556);
                v549 = (char *)v549 + 1;
                if ( v549 )
                {
                  v570 = *(_DWORD *)HIDWORD(v556);
                  v1 = RtlUIntAdd((char *)&v556 + 4);
                  HIDWORD(v568) = v1;
                  if ( v1 < 0 )
                    goto LABEL_214;
                  v546 = (_DWORD *)v570;
                  v104 = v38 <= 2;
                  v99 = 0;
                  if ( v104 )
                  {
                    v1 = -1073741811;
                    HIDWORD(v568) = -1073741811;
                    goto LABEL_215;
                  }
                  v105 = (unsigned int *)v567;
                  HIDWORD(v556) = v567;
                  while ( 1 )
                  {
                    v570 = *v105;
                    v1 = RtlUIntAdd((char *)&v556 + 4);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      goto LABEL_214;
                    v1 = RtlUIntAdd((char *)&v556 + 4);
                    HIDWORD(v568) = v1;
                    if ( v1 < 0 )
                      goto LABEL_214;
                    v105 = (unsigned int *)HIDWORD(v556);
                    if ( ++v99 >= 2 )
                    {
                      v1 = RtlUIntAdd((char *)&v556 + 4);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v566 = 4;
                      v1 = RtlUIntAdd(&v566);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd(&v566);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd(&v566);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd(&v566);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd(&v566);
                      HIDWORD(v568) = v1;
                      if ( v1 < 0 )
                        goto LABEL_214;
                      if ( v566 > 0x400000 )
                      {
                        v1 = -2147418113;
                        goto LABEL_388;
                      }
                      v99 = v566;
                      dwBytes = (HMODULE)v566;
                      goto LABEL_215;
                    }
                  }
                }
              }
            }
            else
            {
              v1 = -1073741811;
              HIDWORD(v568) = -1073741811;
            }
          }
          goto LABEL_214;
        }
        v1 = -1073741789;
LABEL_104:
        HIDWORD(v568) = v1;
        goto LABEL_105;
      }
    }
LABEL_501:
    v8 = (LPVOID)v567;
  }
LABEL_75:
  v0 = v554;
LABEL_18:
  if ( v8 )
  {
    v421 = v8;
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v421);
  }
  if ( v534 )
  {
    v422 = v534;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v422);
  }
  if ( v544 )
  {
    v423 = v544;
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v423);
  }
  if ( v551 )
  {
    v424 = v551;
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v424);
  }
  if ( v1 < 0 )
    goto LABEL_3;
  if ( k )
  {
    Src = 0;
    v549 = 0;
    v520 = 0;
    v521 = 0;
    v522 = 0;
    *(_DWORD *)v420 = 160;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, *(SIZE_T *)v420);
    v572 = (unsigned int)v16;
    if ( !v16 )
      goto LABEL_818;
    Src = v16;
    qmemcpy(v16, &unk_1043B4E8, 0xA0u);
    *(_DWORD *)v420 = 8;
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, *(SIZE_T *)v420);
    v570 = (unsigned int)v18;
    if ( !v18 )
      goto LABEL_818;
    *v18 = dword_1043B588;
    v18[1] = dword_1043B58C;
    v549 = v18;
    v19 = __rdtsc();
    v544 = (LPVOID)HIDWORD(v19);
    v551 = (LPVOID)v19;
    dwBytes = 0;
    if ( (int)RtlUIntAdd(v574) < 0 )
      goto LABEL_818;
    if ( (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(v574) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(v574) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(v574) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (v20 = dwBytes,
          *(_DWORD *)v420 = dwBytes,
          v21 = GetProcessHeap(),
          v22 = HeapAlloc(v21, 8u, *(SIZE_T *)v420),
          (v563 = v22) != 0) )
    {
      if ( (int)RtlUIntAdd(v574) >= 0 && v22 + 2 <= (_DWORD *)((char *)v20 + (int)v22) )
      {
        v23 = v574[0];
        *v22 = 4;
        *v23 = 4;
        LODWORD(v556) = v22;
        if ( (int)RtlUIntAdd(v574) >= 0 && (int)RtlUIntAdd(&v556) >= 0 )
        {
          v225 = (_DWORD *)v556;
          if ( (int)RtlUIntAdd(v574) >= 0 && (char *)(v225 + 41) <= (char *)v563 + (int)dwBytes )
          {
            v226 = (const void *)v572;
            *v225 = 160;
            qmemcpy(v574[0], v226, 0xA0u);
            v227 = 0;
            LODWORD(v556) = v563;
            for ( k = 0; (unsigned int)k < 2; k = (char *)k + 1 )
            {
              if ( (int)RtlUIntAdd(v574) < 0 || (int)RtlUIntAdd(&v556) < 0 )
                goto LABEL_808;
              v228 = (_DWORD *)v556;
            }
            if ( (int)RtlUIntAdd(v574) >= 0 )
            {
              v1 = HIDWORD(v568);
              if ( (char *)(v228 + 3) <= (char *)v563 + (int)dwBytes )
              {
                v229 = (_DWORD *)v570;
                v230 = v574[0];
                *v228 = 8;
                *v230 = *v229;
                v230[1] = v229[1];
                LODWORD(v556) = v563;
                do
                {
                  if ( (int)RtlUIntAdd(v574) < 0 || (int)RtlUIntAdd(&v556) < 0 )
                    goto LABEL_808;
                  ++v227;
                }
                while ( v227 < 3 );
                v231 = (_DWORD *)v556;
                if ( (int)RtlUIntAdd(v574) < 0 )
                  goto LABEL_808;
                if ( (char *)(v231 + 3) > (char *)v563 + (int)dwBytes )
                  goto LABEL_808;
                v232 = v574[0];
                v233 = v551;
                *v231 = 8;
                *v232 = v233;
                v232[1] = v544;
                if ( (int)RtlUIntAdd(v574) < 0 )
                  goto LABEL_808;
                v540 = (char *)v574[0];
                if ( (int)RtlUIntAdd(v574) < 0 || (int)RtlUIntAdd(&v540) < 0 )
                  goto LABEL_808;
                v234 = 0;
                v542 = 0;
                v556 = 0LL;
                v537 = 0;
                dwBytes_4 = 0;
                v547 = 0;
                v567 = 0;
                v548 = 0;
                *(_DWORD *)psz = 0;
                v543 = 0;
                v235 = __rdtsc();
                v572 = HIDWORD(v235);
                v574[0] = (void *)v235;
                v524 = 8;
                v236 = RtlUIntAdd(&v524);
                if ( v236 >= 0 )
                {
                  k = (void *)((v524 + 7) & 0xFFFFFFF8);
                  if ( (unsigned int)k >= v524 )
                  {
                    *(_DWORD *)v420 = (v524 + 7) & 0xFFFFFFF8;
                    v237 = GetProcessHeap();
                    v238 = HeapAlloc(v237, 8u, *(SIZE_T *)v420);
                    v565 = v238;
                    if ( v238 )
                    {
                      v553 = (unsigned __int8 *)v238;
                      *v238 = 4;
                      v236 = RtlUIntAdd(&v553);
                      if ( v236 < 0 )
                      {
                        v239 = v565;
                      }
                      else
                      {
                        *(_DWORD *)v553 = dwBytes;
                        v236 = RtlUIntAdd(&v553);
                        v239 = v565;
                        if ( v236 >= 0 )
                        {
                          v240 = (char *)k;
                          *(_DWORD *)v420 = dwBytes;
                          v419 = v563;
                          *(void **)((char *)k + (_DWORD)v565 - 8) = v574[0];
                          v417 = v553;
                          *(_DWORD *)&v240[(_DWORD)v239 - 4] = v572;
                          memcpy(v417, v419, *(size_t *)v420);
                          v542 = v565;
                          v239 = 0;
                          LODWORD(v556) = k;
                        }
                      }
                      if ( v239 )
                      {
                        v451 = v239;
                        v241 = GetProcessHeap();
                        HeapFree(v241, 0, v451);
                      }
                    }
                    else
                    {
                      v236 = -1073741801;
                    }
                  }
                  else
                  {
                    v236 = -1073741675;
                  }
                }
                v242 = (unsigned int)&_ImageBase | v236;
                if ( v242 < 0 )
                  goto LABEL_771;
                HIDWORD(Size) = 0;
                if ( v542 )
                {
                  v244 = v556;
                  if ( (_DWORD)v556
                    && (*(_DWORD *)v420 = v556 + 8,
                        v572 = v556 + 8,
                        v245 = GetProcessHeap(),
                        v246 = (unsigned __int8 *)HeapAlloc(v245, 0, *(SIZE_T *)v420),
                        (v553 = v246) != 0) )
                  {
                    v247 = 0;
                    for ( m = 0; v247 < v244; ++v247 )
                      m ^= *((_BYTE *)v542 + v247);
                    v573 = -1313519016;
                    v574[0] = (void *)-937506025;
                    v539 = (char *)(v244 >> 3);
                    if ( v244 >> 3 )
                    {
                      v559 = (LPVOID)HIWORD(v574[0]);
                      v566 = 19032;
                      v574[0] = (void *)2041282895;
                      v558 = 51991;
                      v544 = v553 + 7;
                      v249 = (unsigned __int8 *)v542 + 2;
                      dwBytes = (HMODULE)HIWORD(v573);
                      v565 = (char *)v542 + 2;
                      v250 = 0;
                      v251 = -1;
                      k = 0;
                      v551 = 0;
                      do
                      {
                        v252 = v249[1] | ((*v249 | ((*(v249 - 1) | (*(v249 - 2) << 8)) << 8)) << 8);
                        v253 = (unsigned __int8 *)v565;
                        v254 = (*((unsigned __int8 *)v565 + 4) | ((*((unsigned __int8 *)v565 + 3) | (v249[2] << 8)) << 8)) << 8;
                        v565 = (char *)v565 + 8;
                        v255 = v253[5] | v254;
                        v256 = v255 ^ v251;
                        LODWORD(v568) = v250 ^ v252 ^ (v256 - v566) ^ 0xC81ECB17;
                        v257 = (__ROR4__(v568, 7) + (_DWORD)dwBytes * __ROR4__(v250 ^ v252 ^ (v256 - v566), 15)) ^ v256;
                        LODWORD(v568) = (v558 * __ROR4__(v257 - 1313519016, 9) - __ROR4__(v257, 10)) ^ v568;
                        v258 = (__ROL4__(v568, 5) + (_DWORD)v559 * __ROL4__(v558 ^ v568, 4)) ^ v257;
                        LODWORD(v568) = (-937506025 - (v258 ^ 0xB1B54A58)) ^ v568;
                        v259 = ((_DWORD)dwBytes * (v568 - v566) - ((unsigned int)v568 >> 6)) ^ v258;
                        v260 = (v566 * (v558 ^ __ROR4__(v259, 15))) ^ v568;
                        v261 = (v558 * ((_DWORD)v559 + __ROR4__(~v260, 3))) ^ v259;
                        LODWORD(v568) = (v261 - v566 + 937506025) ^ v260;
                        v262 = ((_DWORD)dwBytes * ((unsigned int)v559 ^ v568)) ^ __ROR4__(v568, 10) ^ v261;
                        LODWORD(v568) = __ROR4__(v262, 3) ^ (v558 * __ROL4__(v262 ^ v566, 6)) ^ v568;
                        v263 = (v566 * (__ROR4__(v568, 15) - (_DWORD)v559)) ^ v262;
                        LODWORD(v568) = (v263 >> 1) ^ (v566 * ((unsigned int)v559 ^ v263)) ^ v568;
                        LODWORD(v568) = (v263 >> 15) ^ (v566 * __ROL4__(v263 - v558, 3)) ^ v568;
                        v264 = ((_DWORD)dwBytes * (v568 - v558) - ((unsigned int)v568 >> 13)) ^ v263;
                        LODWORD(v568) = __ROR4__(v264, 11) ^ (v558 * __ROR4__(-1313519016 - v264, 9)) ^ v568;
                        v265 = (v568 + 1313519016 - (_DWORD)v559) ^ v264;
                        LODWORD(v568) = (v566 * ((unsigned int)dwBytes ^ v265) - __ROR4__(v265, 7)) ^ v568;
                        v266 = ((_DWORD)dwBytes * __ROL4__((unsigned int)v559 ^ v568, 4) - __ROR4__(v568, 16)) ^ v265;
                        LODWORD(v568) = (__ROR4__(v266, 4) + v558 * __ROR4__(-1313519016 - v266, 10)) ^ v568;
                        v267 = __ROR4__(v568, 9) ^ ((_DWORD)v559 * __ROR4__(v568 + 1313519016, 4)) ^ v266;
                        LODWORD(v568) = (v566 * __ROL4__(v267 ^ 0xC81ECB17, 8) - __ROL4__(v267, 2)) ^ v568;
                        v268 = ((_DWORD)dwBytes * __ROR4__(-937506025 - v568, 11) - __ROR4__(v568, 12)) ^ v267;
                        v269 = (v268 >> 8) ^ (v558 * ((unsigned int)dwBytes ^ v268)) ^ v568;
                        v270 = v544;
                        v271 = v269 ^ v268;
                        v272 = (unsigned int)k ^ v269;
                        v273 = (unsigned int)v551 ^ (int)v574[0] ^ v271;
                        *((char *)v544 - 4) = v272;
                        *v270 = v273;
                        v274 = __ROR4__(v272, 8);
                        *(v270 - 5) = v274;
                        v275 = __ROR4__(v273, 8);
                        *(v270 - 1) = v275;
                        v276 = __ROR4__(v274, 8);
                        *(v270 - 6) = v276;
                        v277 = __ROR4__(v275, 8);
                        *(v270 - 2) = v277;
                        v278 = __ROR4__(v276, 8);
                        v279 = __ROR4__(v277, 8);
                        *(v270 - 7) = v278;
                        *(v270 - 3) = v279;
                        v251 = __ROR4__(v279, 8);
                        v72 = v539-- == (char *)1;
                        v551 = (LPVOID)v255;
                        v249 = (unsigned __int8 *)v565;
                        v544 = v270 + 8;
                        v250 = __ROR4__(v278, 8);
                        LODWORD(v568) = v250;
                        k = (void *)v252;
                      }
                      while ( !v72 );
                      v1 = HIDWORD(v568);
                      v244 = v556;
                      v246 = v553;
                    }
                    *(_QWORD *)&v246[v244] = m;
                    *(_DWORD *)v420 = 24;
                    v280 = GetProcessHeap();
                    v281 = HeapAlloc(v280, 8u, *(SIZE_T *)v420);
                    v282 = v281;
                    v574[0] = v281;
                    if ( v281 )
                    {
                      v283 = v572;
                      *(_DWORD *)v420 = v572;
                      *v281 = v572;
                      v284 = GetProcessHeap();
                      v285 = HeapAlloc(v284, 8u, *(SIZE_T *)v420);
                      if ( v285
                        && (v282[1] = v285,
                            *(_DWORD *)v420 = v283,
                            memcpy(v285, v553, *(size_t *)v420),
                            v282[2] = 160,
                            LODWORD(v452) = 160,
                            v286 = GetProcessHeap(),
                            (v287 = HeapAlloc(v286, 8u, v452)) != 0) )
                      {
                        v282[3] = v287;
                        *(_DWORD *)v420 = 8;
                        qmemcpy(v287, &unk_1043B448, 0xA0u);
                        v282 = v574[0];
                        *((_DWORD *)v574[0] + 4) = 8;
                        v288 = GetProcessHeap();
                        v289 = HeapAlloc(v288, 8u, *(SIZE_T *)v420);
                        if ( v289 )
                        {
                          v282[5] = v289;
                          v243 = 0;
                          *v289 = dword_1043B440;
                          HIDWORD(Size) = v282;
                          v282 = 0;
                          v289[1] = dword_1043B444;
                        }
                        else
                        {
                          v243 = -1073741801;
                        }
                      }
                      else
                      {
                        v243 = -1073741801;
                      }
                      if ( v282 )
                      {
                        if ( v282[1] )
                        {
                          v453 = (void *)v282[1];
                          v290 = GetProcessHeap();
                          HeapFree(v290, 0, v453);
                          v282[1] = 0;
                        }
                        if ( v282[3] )
                        {
                          v454 = (void *)v282[3];
                          v291 = GetProcessHeap();
                          HeapFree(v291, 0, v454);
                          v282[3] = 0;
                        }
                        if ( v282[5] )
                        {
                          v455 = (void *)v282[5];
                          v292 = GetProcessHeap();
                          HeapFree(v292, 0, v455);
                          v282[5] = 0;
                        }
                        v293 = GetProcessHeap();
                        HeapFree(v293, 0, v282);
                      }
                    }
                    else
                    {
                      v243 = -1073741801;
                    }
                    if ( v243 >= 0 )
                    {
                      HIDWORD(v556) = HIDWORD(Size);
                      HIDWORD(Size) = 0;
                    }
                    v456 = v553;
                    v294 = GetProcessHeap();
                    HeapFree(v294, 0, v456);
                    if ( HIDWORD(Size) )
                    {
                      if ( *(_DWORD *)(HIDWORD(Size) + 4) )
                      {
                        v457 = *(void **)(HIDWORD(Size) + 4);
                        v295 = GetProcessHeap();
                        HeapFree(v295, 0, v457);
                        v296 = (_DWORD *)HIDWORD(Size);
                        *(_DWORD *)(HIDWORD(Size) + 4) = 0;
                      }
                      else
                      {
                        v296 = (_DWORD *)HIDWORD(Size);
                      }
                      if ( v296[3] )
                      {
                        v458 = (void *)v296[3];
                        v297 = GetProcessHeap();
                        HeapFree(v297, 0, v458);
                        v296[3] = 0;
                      }
                      if ( v296[5] )
                      {
                        v459 = (void *)v296[5];
                        v298 = GetProcessHeap();
                        HeapFree(v298, 0, v459);
                        v296[5] = 0;
                      }
                      v299 = GetProcessHeap();
                      HeapFree(v299, 0, v296);
                    }
                  }
                  else
                  {
                    v243 = -1073741823;
                  }
                }
                else
                {
                  v243 = -1073741811;
                }
                v242 = (unsigned int)&_ImageBase | v243;
                v234 = (const void **)HIDWORD(v556);
                if ( v242 < 0 )
                  goto LABEL_771;
                v566 = 4;
                v300 = RtlUIntAdd(&v566);
                if ( v300 < 0
                  || (v300 = RtlUIntAdd(&v566), v300 < 0)
                  || (v300 = RtlUIntAdd(&v566), v300 < 0)
                  || (v300 = RtlUIntAdd(&v566), v300 < 0)
                  || (v300 = RtlUIntAdd(&v566), v301 = (void *)v566, v300 < 0) )
                {
                  v301 = v489;
                }
                k = v301;
                if ( v300 >= 0 )
                {
                  *(_DWORD *)v420 = v301;
                  v302 = GetProcessHeap();
                  v303 = HeapAlloc(v302, 8u, *(SIZE_T *)v420);
                  v564 = v303;
                  if ( v303 )
                  {
                    *v303 = *v234;
                    LODWORD(v568) = v303;
                    v300 = RtlUIntAdd(&v568);
                    if ( v300 < 0 )
                      goto LABEL_586;
                    *(_DWORD *)v420 = *v234;
                    memcpy((void *)v568, v234[1], *(size_t *)v420);
                    v300 = RtlUIntAdd(&v568);
                    if ( v300 < 0 )
                      goto LABEL_586;
                    *(_DWORD *)v568 = v234[2];
                    v300 = RtlUIntAdd(&v568);
                    if ( v300 < 0 )
                      goto LABEL_586;
                    *(_DWORD *)v420 = v234[2];
                    memcpy((void *)v568, v234[3], *(size_t *)v420);
                    v300 = RtlUIntAdd(&v568);
                    if ( v300 < 0
                      || (*(_DWORD *)v568 = v234[4], v300 = RtlUIntAdd(&v568), v300 < 0)
                      || (*(_DWORD *)v420 = v234[4],
                          memcpy((void *)v568, v234[5], *(size_t *)v420),
                          v300 = RtlUIntAdd(&v568),
                          v300 < 0) )
                    {
LABEL_586:
                      v304 = v564;
                    }
                    else
                    {
                      v304 = 0;
                      v537 = v564;
                      dwBytes_4 = (unsigned int)k;
                    }
                    if ( v304 )
                    {
                      v460 = v304;
                      v305 = GetProcessHeap();
                      HeapFree(v305, 0, v460);
                    }
                  }
                  else
                  {
                    v300 = -1073741801;
                  }
                }
                v242 = (unsigned int)&_ImageBase | v300;
                if ( v242 < 0 )
                  goto LABEL_771;
                v551 = 0;
                v544 = 0;
                v523 = 8;
                v242 = (unsigned int)&_ImageBase | RtlUIntAdd(&v523);
                if ( v242 < 0 )
                {
LABEL_598:
                  v307 = v567;
LABEL_599:
                  if ( v242 < 0 )
                    goto LABEL_771;
                  *(_DWORD *)v420 = v307;
                  v308 = GetProcessHeap();
                  v309 = (const void **)HeapAlloc(v308, 8u, *(SIZE_T *)v420);
                  if ( v309 )
                  {
                    v547 = v309;
                    v242 = (int)&_ImageBase;
                  }
                  else
                  {
                    v309 = v547;
                    v242 = -805306345;
                  }
                  if ( v242 < 0 )
                    goto LABEL_771;
                  if ( v537 && v309 )
                  {
                    v505 = 0;
                    v503[1] = v309;
                    v504 = (_DWORD *)v567;
                    v503[0] = v537;
                    v503[2] = dwBytes_4;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                    {
                      v242 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))ProcAddress)(
                                                           ProcAddress,
                                                           134,
                                                           v503,
                                                           20,
                                                           0);
                      if ( v242 < 0 )
                      {
                        v314 = v567;
                      }
                      else
                      {
                        v314 = (unsigned int)v504;
                        v567 = (unsigned int)v504;
                      }
                    }
                    else
                    {
                      v312 = GetLastError();
                      v242 = v312;
                      v313 = v312 < 0;
                      if ( v312 > 0 )
                      {
                        v242 = (unsigned __int16)v312 | 0x80070000;
                        v313 = 1;
                      }
                      v314 = v567;
                      if ( !v313 )
                        v242 = -2147467259;
                    }
                    if ( v242 == -805306333 )
                    {
                      v242 = -2147024774;
                      goto LABEL_771;
                    }
                    if ( v242 < 0 )
                      goto LABEL_771;
                    LODWORD(Size) = 0;
                    LODWORD(v568) = 0;
                    v559 = v547;
                    if ( v314 >= 4 )
                    {
                      v553 = (unsigned __int8 *)*v547;
                      v316 = RtlUIntAdd(&v559);
                      if ( v316 < 0 )
                        goto LABEL_694;
                      v316 = RtlUIntAdd(&v568);
                      if ( v316 < 0 )
                        goto LABEL_694;
                      if ( v567 - (unsigned int)v568 >= (unsigned int)v553 )
                      {
                        k = v559;
                        v316 = RtlUIntAdd(&v559);
                        if ( v316 < 0 )
                          goto LABEL_694;
                        v316 = RtlUIntAdd(&v568);
                        if ( v316 < 0 )
                          goto LABEL_694;
                        if ( v567 - (unsigned int)v568 >= 4 )
                        {
                          LODWORD(v556) = *(_DWORD *)v559;
                          v316 = RtlUIntAdd(&v559);
                          if ( v316 < 0 )
                            goto LABEL_694;
                          v316 = RtlUIntAdd(&v568);
                          if ( v316 < 0 )
                            goto LABEL_694;
                          if ( v567 - (unsigned int)v568 >= (unsigned int)v556 )
                          {
                            v551 = v559;
                            v316 = RtlUIntAdd(&v559);
                            if ( v316 < 0 )
                              goto LABEL_694;
                            v316 = RtlUIntAdd(&v568);
                            if ( v316 < 0 )
                              goto LABEL_694;
                            if ( v567 - (unsigned int)v568 >= 4 )
                            {
                              v557 = *(_DWORD *)v559;
                              v316 = RtlUIntAdd(&v559);
                              if ( v316 < 0 )
                                goto LABEL_694;
                              v316 = RtlUIntAdd(&v568);
                              if ( v316 < 0 )
                                goto LABEL_694;
                              if ( v567 - (unsigned int)v568 >= v557 )
                              {
                                v316 = RtlUIntAdd(&v568);
                                if ( v316 < 0 )
                                  goto LABEL_694;
                                if ( v567 == (_DWORD)v568 )
                                {
                                  v317 = v556;
                                  if ( &v553[(_DWORD)v556 + 12 + v557] == (unsigned __int8 *)v567 )
                                  {
                                    *(_DWORD *)v420 = 24;
                                    v318 = GetProcessHeap();
                                    v319 = HeapAlloc(v318, 8u, *(SIZE_T *)v420);
                                    if ( !v319 )
                                    {
                                      v316 = -1073741801;
LABEL_682:
                                      if ( v316 < 0 )
                                      {
                                        v331 = (_DWORD *)Size;
                                      }
                                      else
                                      {
                                        v331 = 0;
                                        v548 = (void *)Size;
                                      }
                                      if ( v331 )
                                      {
                                        if ( v331[1] )
                                        {
                                          v464 = (void *)v331[1];
                                          v332 = GetProcessHeap();
                                          HeapFree(v332, 0, v464);
                                          v331[1] = 0;
                                        }
                                        if ( v331[3] )
                                        {
                                          v465 = (void *)v331[3];
                                          v333 = GetProcessHeap();
                                          HeapFree(v333, 0, v465);
                                          v331[3] = 0;
                                        }
                                        if ( v331[5] )
                                        {
                                          v466 = (void *)v331[5];
                                          v334 = GetProcessHeap();
                                          HeapFree(v334, 0, v466);
                                          v331[5] = 0;
                                        }
                                        v335 = GetProcessHeap();
                                        HeapFree(v335, 0, v331);
                                      }
                                      v234 = (const void **)HIDWORD(v556);
                                      goto LABEL_694;
                                    }
                                    if ( k )
                                    {
                                      *(_DWORD *)v420 = v553;
                                      *v319 = v553;
                                      v320 = GetProcessHeap();
                                      v321 = HeapAlloc(v320, 8u, *(SIZE_T *)v420);
                                      if ( !v321 )
                                      {
LABEL_662:
                                        v316 = -1073741801;
                                        goto LABEL_674;
                                      }
                                      v319[1] = v321;
                                      *(_DWORD *)v420 = v553;
                                      memcpy(v321, k, *(size_t *)v420);
                                    }
                                    else
                                    {
                                      *v319 = 0;
                                      v319[1] = 0;
                                    }
                                    if ( v551 )
                                    {
                                      *(_DWORD *)v420 = v317;
                                      v319[2] = v317;
                                      v322 = GetProcessHeap();
                                      v323 = HeapAlloc(v322, 8u, *(SIZE_T *)v420);
                                      if ( !v323 )
                                        goto LABEL_662;
                                      v319[3] = v323;
                                      *(_DWORD *)v420 = v317;
                                      memcpy(v323, v551, *(size_t *)v420);
                                    }
                                    else
                                    {
                                      v319[2] = 0;
                                      v319[3] = 0;
                                    }
                                    if ( v559 )
                                    {
                                      v324 = v557;
                                      *(_DWORD *)v420 = v557;
                                      v319[4] = v557;
                                      v325 = GetProcessHeap();
                                      v326 = HeapAlloc(v325, 8u, *(SIZE_T *)v420);
                                      if ( !v326 )
                                        goto LABEL_662;
                                      v319[5] = v326;
                                      *(_DWORD *)v420 = v324;
                                      memcpy(v326, v559, *(size_t *)v420);
                                    }
                                    else
                                    {
                                      v319[4] = 0;
                                      v319[5] = 0;
                                    }
                                    LODWORD(Size) = v319;
                                    v316 = 0;
                                    v319 = 0;
LABEL_674:
                                    if ( v319 )
                                    {
                                      if ( v319[1] )
                                      {
                                        v461 = (void *)v319[1];
                                        v327 = GetProcessHeap();
                                        HeapFree(v327, 0, v461);
                                        v319[1] = 0;
                                      }
                                      if ( v319[3] )
                                      {
                                        v462 = (void *)v319[3];
                                        v328 = GetProcessHeap();
                                        HeapFree(v328, 0, v462);
                                        v319[3] = 0;
                                      }
                                      if ( v319[5] )
                                      {
                                        v463 = (void *)v319[5];
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, v463);
                                        v319[5] = 0;
                                      }
                                      v330 = GetProcessHeap();
                                      HeapFree(v330, 0, v319);
                                    }
                                    goto LABEL_682;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v316 = -1073741762;
LABEL_694:
                    v242 = (unsigned int)&_ImageBase | v316;
                    if ( v242 < 0 )
                      goto LABEL_771;
                    dwBytes_4 = 0;
                    v540 = 0;
                    if ( !v548
                      || (v336 = (unsigned __int8 *)*((_DWORD *)v548 + 1), (v572 = (unsigned int)v336) == 0)
                      || (v337 = *(_DWORD *)v548) == 0 )
                    {
                      v242 = -805306355;
                      goto LABEL_771;
                    }
                    v338 = v337 - 8;
                    *(_DWORD *)v420 = v337 - 8;
                    dwBytes = (HMODULE)(v337 - 8);
                    v339 = GetProcessHeap();
                    v340 = (char *)HeapAlloc(v339, 0, *(SIZE_T *)v420);
                    v539 = v340;
                    if ( !v340 )
                      goto LABEL_732;
                    Size = (unsigned int)v340;
                    v341 = 0;
                    v569 = -1419157410;
                    v570 = 133239679;
                    v342 = 0;
                    v544 = v336;
                    v553 = (unsigned __int8 *)(v338 & 7);
                    if ( (v338 & 7) != 0 )
                    {
                      v545 = 0;
                      v343 = 0;
                      do
                      {
                        v344 = *v336++;
                        v345 = v541;
                        if ( v343 >= 4 )
                        {
                          v545 |= v344 << v541;
                        }
                        else
                        {
                          HIDWORD(Size) |= v344 << (v541 - 32);
                          v345 = v541;
                        }
                        ++v343;
                        v541 = v345 - 8;
                        v346 = v553;
                      }
                      while ( v343 < (int)v553 );
                      v1 = HIDWORD(v568);
                      v544 = v336;
                      v347 = HIDWORD(Size) ^ 0x92F65A5;
                      v348 = v545 ^ 0x699A899C;
                      v541 = HIDWORD(Size) ^ 0x92F65A5;
                      v567 = v545 ^ 0x699A899C;
                      LODWORD(v556) = HIDWORD(Size) ^ 0x92F65A5;
                      v557 = v545 ^ 0x699A899C;
                      if ( v553 )
                      {
                        v349 = (_BYTE *)Size;
                        v350 = 0;
                        do
                        {
                          v551 = v349 + 1;
                          if ( v350 >= 4 )
                          {
                            v557 = __ROL4__(v557, 8);
                            v351 = (void *)v557;
                          }
                          else
                          {
                            LODWORD(v556) = __ROL4__(v556, 8);
                            v351 = (void *)v556;
                          }
                          k = v351;
                          ++v350;
                          *v349 = (_BYTE)v351;
                          v346 = v553;
                          v349 = v551;
                        }
                        while ( v350 < (int)v553 );
                        v348 = v567;
                        v347 = v541;
                        LODWORD(Size) = v551;
                        v1 = HIDWORD(v568);
                      }
                      if ( (unsigned int)v346 <= 4 )
                      {
                        v567 = 0;
                        if ( (unsigned int)v346 < 4 )
                          v541 = v347 >> (8 * (4 - (_BYTE)v553)) << (8 * (4 - (_BYTE)v553));
                      }
                      else
                      {
                        v567 = v348 >> (8 * (8 - (_BYTE)v553)) << (8 * (8 - (_BYTE)v553));
                      }
                      v338 = (unsigned int)dwBytes;
                    }
                    else
                    {
                      v567 = 0;
                      v541 = 0;
                    }
                    v551 = (LPVOID)(v338 >> 3);
                    if ( v338 >> 3 )
                    {
                      v352 = v541;
                      v565 = (LPVOID)HIWORD(v570);
                      v566 = 4991;
                      v353 = v567;
                      v564 = (LPVOID)24670;
                      v558 = HIWORD(v569);
                      v354 = (unsigned __int8 *)v544 + 2;
                      k = (void *)(Size + 7);
                      v559 = (char *)v544 + 2;
                      do
                      {
                        v355 = v354[1] | ((*v354 | ((*(v354 - 1) | (*(v354 - 2) << 8)) << 8)) << 8);
                        v356 = v355 ^ v352;
                        v357 = (unsigned __int8 *)v559;
                        v358 = (*((unsigned __int8 *)v559 + 4) | ((*((unsigned __int8 *)v559 + 3) | (v354[2] << 8)) << 8)) << 8;
                        v559 = (char *)v559 + 8;
                        v359 = v357[5] | v358;
                        v567 = v356 ^ v359 ^ v353 ^ 0xAC987321;
                        v360 = (__ROL4__(v567, 10) + v566 * __ROL4__(v567 + 1419157410, 5)) ^ v356;
                        v567 ^= v558 * __ROR4__(v360 + 133239679, 9) - __ROL4__(v360, 2);
                        v361 = ((_DWORD)v564 * (v567 - v566) - (v567 >> 13)) ^ v360;
                        v567 ^= (_DWORD)v565 * __ROL4__(v361 ^ v558, 6) - __ROL4__(v361, 2);
                        v362 = (133239679 - (v567 ^ 0xAB69605E)) ^ v361;
                        v567 ^= (v558 * (v566 ^ v362)) ^ __ROR4__(v362, 6);
                        v363 = (__ROL4__(v567, 2) + (_DWORD)v564 * __ROR4__(v567 + 133239679, 15)) ^ v362;
                        v567 ^= (_DWORD)v565 * __ROR4__(v363 + 1419157410, 14) - __ROL4__(v363, 8);
                        v364 = __ROR4__(v567, 10) ^ (v566 * __ROR4__(v567 ^ 0xAB69605E, 12)) ^ v363;
                        v567 ^= (v364 >> 10) ^ (v558 * (v364 ^ (unsigned int)v565));
                        v365 = ((_DWORD)v565 * ((_DWORD)v564 + __ROR4__(~v567, 5))) ^ v364;
                        v567 ^= (v365 - (_DWORD)v565) ^ 0xAB69605E;
                        v366 = ((v567 >> 2) + v566 * __ROL4__(v567 ^ (unsigned int)v565, 2)) ^ v365;
                        v567 ^= __ROL4__(v366, 7) + v558 * __ROR4__(v366 - 133239679, 6);
                        v367 = ((_DWORD)v564 * (v566 ^ v567) + __ROR4__(v567, 9)) ^ v366;
                        v567 ^= __ROL4__(v367, 7) + (_DWORD)v565 * __ROL4__(v367 ^ v558, 5);
                        v368 = v367 ^ v567 ^ 0xAB69605E ^ 0x7F1137F;
                        v567 ^= v566 * (__ROR4__(v368, 3) - v558);
                        v369 = ((_DWORD)v564 * __ROR4__(v567 - 133239679, 1) - __ROR4__(v567, 6)) ^ v368;
                        v567 ^= __ROL4__(v369, 14) + (_DWORD)v565 * __ROL4__(v369 - 1419157410, 3);
                        v370 = (v566 * __ROL4__(v567 - 1419157410, 15) - __ROR4__(v567, 14)) ^ v369;
                        v567 ^= (v370 >> 3) ^ (v558 * ((unsigned int)v564 ^ v370));
                        v371 = k;
                        v372 = HIDWORD(Size) ^ __ROL4__(v567, 2) ^ ((_DWORD)v564 * __ROL4__(v567 ^ 0x7F1137F, 4)) ^ v370;
                        HIDWORD(Size) = v355;
                        v373 = v545 ^ v567;
                        *((char *)k - 4) = v372;
                        *v371 = v373;
                        v374 = __ROR4__(v372, 8);
                        *(v371 - 5) = v374;
                        v375 = __ROR4__(v373, 8);
                        *(v371 - 1) = v375;
                        v376 = __ROR4__(v374, 8);
                        *(v371 - 6) = v376;
                        v377 = __ROR4__(v375, 8);
                        *(v371 - 2) = v377;
                        v378 = __ROR4__(v376, 8);
                        v379 = __ROR4__(v377, 8);
                        *(v371 - 7) = v378;
                        *(v371 - 3) = v379;
                        v352 = __ROR4__(v378, 8);
                        v353 = __ROR4__(v379, 8);
                        v72 = v551 == (LPVOID)1;
                        v551 = (char *)v551 - 1;
                        v545 = v359;
                        v354 = (unsigned __int8 *)v559;
                        k = v371 + 8;
                      }
                      while ( !v72 );
                      v1 = HIDWORD(v568);
                      v341 = 0;
                      v338 = (unsigned int)dwBytes;
                    }
                    v380 = v539;
                    if ( v338 )
                    {
                      do
                        v342 ^= v539[v341++];
                      while ( v341 < v338 );
                    }
                    if ( v342 == *(_QWORD *)(v338 + v572) )
                    {
                      v381 = v539;
                      v540 = (char *)v338;
                      v380 = 0;
                      dwBytes_4 = (unsigned int)v539;
                      v382 = 0;
                    }
                    else
                    {
                      v382 = -1073425151;
                      v381 = 0;
                    }
                    if ( v380 )
                    {
                      v467 = v380;
                      v383 = GetProcessHeap();
                      HeapFree(v383, 0, v467);
                    }
                    if ( v382 >= 0 )
                    {
                      v384 = v540;
                      v385 = 0;
                      *(_DWORD *)psz = v381;
                      v242 = (int)&_ImageBase;
                      v543 = v540;
                    }
                    else
                    {
LABEL_732:
                      v385 = (void *)dwBytes_4;
                      v242 = -805306367;
                      v384 = (char *)v543;
                    }
                    if ( v385 )
                    {
                      v468 = v385;
                      v386 = GetProcessHeap();
                      HeapFree(v386, 0, v468);
                    }
                    if ( v242 < 0 )
                    {
LABEL_770:
                      v234 = (const void **)HIDWORD(v556);
                      goto LABEL_771;
                    }
                    v545 = 0;
                    v565 = *(LPVOID *)psz;
                    if ( (unsigned int)v384 < 4 )
                      goto LABEL_768;
                    v551 = **(LPVOID **)psz;
                    v387 = RtlUIntAdd(&v565);
                    if ( v387 < 0 )
                      goto LABEL_769;
                    v387 = RtlUIntAdd(&v545);
                    if ( v387 < 0 )
                      goto LABEL_769;
                    if ( (unsigned int)&v384[-v545] < 4 )
                      goto LABEL_768;
                    v388 = *(char **)v565;
                    k = *(void **)v565;
                    v387 = RtlUIntAdd(&v565);
                    if ( v387 < 0 )
                      goto LABEL_769;
                    v387 = RtlUIntAdd(&v545);
                    if ( v387 < 0 )
                      goto LABEL_769;
                    if ( (char *)v543 - v545 < v388 )
                      goto LABEL_768;
                    v387 = RtlUIntAdd(&v545);
                    if ( v387 < 0 )
                    {
LABEL_769:
                      v242 = (unsigned int)&_ImageBase | v387;
                      goto LABEL_770;
                    }
                    if ( (char *)((unsigned int)v543 + *(_DWORD *)psz) < (char *)v565 + (int)v388
                      || (unsigned int)(*(_DWORD *)psz + (_BYTE *)v543 - v388 - (_DWORD)v565) >= 8 )
                    {
LABEL_768:
                      v387 = -1073741762;
                      goto LABEL_769;
                    }
                    LODWORD(Size) = 0;
                    v389 = 0;
                    v557 = 0;
                    v387 = 0;
                    if ( v565 )
                    {
                      v390 = v565;
                      v387 = RtlUIntAdd(&v556);
                      if ( v387 >= 0 )
                      {
                        v391 = (LPVOID)v556;
                        while ( v390 < v391 )
                        {
                          v387 = RtlUIntAdd(v574);
                          if ( v387 < 0 )
                            goto LABEL_769;
                          if ( v574[0] > (void *)v556 )
                            goto LABEL_761;
                          v387 = RtlUIntAdd(&v572);
                          if ( v387 < 0 )
                            goto LABEL_769;
                          v512 = v572;
                          v387 = RtlUIntAdd(&v570);
                          if ( v387 < 0 )
                            goto LABEL_769;
                          v390 = (LPVOID)v570;
                          v391 = (LPVOID)v556;
                          if ( v570 > (unsigned int)v556 )
                            goto LABEL_761;
                          LODWORD(Size) = Size + 1;
                        }
                        if ( v390 == v391 )
                        {
                          v388 = (char *)k;
                          v389 = (void *)v557;
                          goto LABEL_758;
                        }
LABEL_761:
                        v387 = -1073741811;
                      }
                      goto LABEL_769;
                    }
LABEL_758:
                    if ( v388 )
                    {
                      *(_DWORD *)v420 = v388;
                      v392 = GetProcessHeap();
                      v389 = HeapAlloc(v392, 8u, *(SIZE_T *)v420);
                      v557 = (unsigned int)v389;
                      if ( !v389 )
                      {
                        v387 = -1073741801;
                        goto LABEL_766;
                      }
                      v387 = 0;
                    }
                    if ( v565 )
                    {
                      *(_DWORD *)v420 = v388;
                      memcpy(v389, v565, *(size_t *)v420);
                      v389 = (void *)v557;
                    }
                    v522 = v389;
                    v520 = (LPVOID)Size;
LABEL_766:
                    if ( v387 < 0 || v551 == v520 )
                      goto LABEL_769;
                    goto LABEL_768;
                  }
                  v242 = -2147024809;
LABEL_771:
                  if ( v542 )
                  {
                    v469 = v542;
                    v393 = GetProcessHeap();
                    HeapFree(v393, 0, v469);
                  }
                  if ( v234 )
                  {
                    if ( v234[1] )
                    {
                      v470 = (void *)v234[1];
                      v394 = GetProcessHeap();
                      HeapFree(v394, 0, v470);
                      v234[1] = 0;
                    }
                    if ( v234[3] )
                    {
                      v471 = (void *)v234[3];
                      v395 = GetProcessHeap();
                      HeapFree(v395, 0, v471);
                      v234[3] = 0;
                    }
                    if ( v234[5] )
                    {
                      v472 = (void *)v234[5];
                      v396 = GetProcessHeap();
                      HeapFree(v396, 0, v472);
                      v234[5] = 0;
                    }
                    v397 = GetProcessHeap();
                    HeapFree(v397, 0, v234);
                  }
                  if ( v537 )
                  {
                    v473 = v537;
                    v398 = GetProcessHeap();
                    HeapFree(v398, 0, v473);
                  }
                  if ( v547 )
                  {
                    v474 = v547;
                    v399 = GetProcessHeap();
                    HeapFree(v399, 0, v474);
                  }
                  if ( v548 )
                  {
                    if ( *((_DWORD *)v548 + 1) )
                    {
                      v475 = (void *)*((_DWORD *)v548 + 1);
                      v400 = GetProcessHeap();
                      HeapFree(v400, 0, v475);
                      v401 = v548;
                      *((_DWORD *)v548 + 1) = 0;
                    }
                    else
                    {
                      v401 = v548;
                    }
                    if ( v401[3] )
                    {
                      v476 = (void *)v401[3];
                      v402 = GetProcessHeap();
                      HeapFree(v402, 0, v476);
                      v401[3] = 0;
                    }
                    if ( v401[5] )
                    {
                      v477 = (void *)v401[5];
                      v403 = GetProcessHeap();
                      HeapFree(v403, 0, v477);
                      v401[5] = 0;
                    }
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v401);
                  }
                  if ( *(_DWORD *)psz )
                  {
                    v478 = *(void **)psz;
                    v405 = GetProcessHeap();
                    HeapFree(v405, 0, v478);
                  }
                  if ( v242 >= 0 )
                  {
                    v406 = (unsigned int)v520;
                    if ( v520 )
                    {
                      v407 = v522;
                      if ( v522 )
                      {
                        k = v522;
                        if ( (int)RtlUIntAdd(&k) >= 0 && *v407 == 4 && *(*v407 != 0 ? (int *)k : 0) >= 0 && v406 > 1 )
                        {
                          *(_DWORD *)psz = v407;
                          v408 = 0;
                          do
                          {
                            if ( (int)RtlUIntAdd(psz) < 0 )
                              break;
                            if ( (int)RtlUIntAdd(psz) < 0 )
                              break;
                            ++v408;
                          }
                          while ( !v408 );
                          v1 = HIDWORD(v568);
                        }
                      }
                    }
                  }
                  goto LABEL_808;
                }
                if ( ((v523 + 7) & 0xFFFFFFF8) >= v523 )
                {
                  v528 = (v523 + 7) & 0xFFFFFFF8;
                  v242 = RtlUIntAdd(&v528);
                  v306 = v528;
                  if ( v242 >= 0 )
                    goto LABEL_595;
                }
                else
                {
                  v242 = -1073741675;
                }
                v306 = v514;
LABEL_595:
                LODWORD(v556) = v306;
                if ( v242 >= 0 )
                {
                  if ( v563 )
                  {
                    k = 0;
                    v310 = (void **)v563;
                    v565 = v563;
                    while ( 1 )
                    {
                      v574[0] = *v310;
                      v242 = RtlUIntAdd(&v565);
                      if ( v242 < 0 )
                        break;
                      v242 = RtlUIntAdd(&v565);
                      if ( v242 < 0 )
                        break;
                      v310 = (void **)v565;
                      k = (char *)k + 1;
                      if ( k )
                      {
                        v574[0] = *(void **)v565;
                        v242 = RtlUIntAdd(&v565);
                        if ( v242 >= 0 )
                        {
                          v551 = v574[0];
                          v311 = (void **)v563;
                          k = 0;
                          v565 = v563;
                          while ( 1 )
                          {
                            v574[0] = *v311;
                            v242 = RtlUIntAdd(&v565);
                            if ( v242 < 0 )
                              break;
                            v242 = RtlUIntAdd(&v565);
                            if ( v242 < 0 )
                              break;
                            v311 = (void **)v565;
                            k = (char *)k + 1;
                            if ( (unsigned int)k >= 2 )
                            {
                              v574[0] = *(void **)v565;
                              v242 = RtlUIntAdd(&v565);
                              if ( v242 < 0 )
                                goto LABEL_598;
                              v544 = v574[0];
                              v566 = 4;
                              v242 = RtlUIntAdd(&v566);
                              if ( v242 < 0 )
                                goto LABEL_598;
                              v242 = RtlUIntAdd(&v566);
                              if ( v242 < 0 )
                                goto LABEL_598;
                              v242 = RtlUIntAdd(&v566);
                              if ( v242 < 0 )
                                goto LABEL_598;
                              v242 = RtlUIntAdd(&v566);
                              if ( v242 < 0 )
                                goto LABEL_598;
                              v242 = RtlUIntAdd(&v566);
                              v307 = v566;
                              if ( v242 < 0 )
                                goto LABEL_598;
                              if ( v566 > 0x400000 )
                              {
                                v242 = -2147418113;
                                goto LABEL_771;
                              }
                              v567 = v566;
                              goto LABEL_599;
                            }
                          }
                        }
                        goto LABEL_598;
                      }
                    }
                  }
                  else
                  {
                    v242 = -1073741811;
                  }
                }
                goto LABEL_598;
              }
            }
          }
        }
      }
LABEL_808:
      v409 = v563;
    }
    else
    {
LABEL_818:
      v409 = 0;
    }
    if ( v409 )
    {
      v479 = v409;
      v410 = GetProcessHeap();
      HeapFree(v410, 0, v479);
    }
    if ( v522 )
    {
      v480 = v522;
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v480);
    }
    if ( Src )
    {
      v481 = Src;
      v412 = GetProcessHeap();
      HeapFree(v412, 0, v481);
    }
    if ( v549 )
    {
      v482 = v549;
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v482);
    }
  }
  v3 = (int *)v554;
  v0 = 0;
  v2 = (HMODULE)v530;
  hMem = v554;
LABEL_4:
  if ( v0 )
  {
    LocalFree(v0);
    v3 = (int *)hMem;
  }
  if ( v1 >= 0 && v2 == (HMODULE)4 )
    v4 = *v3;
  else
    v4 = v531;
  if ( v3 )
  {
    LocalFree(v3);
    v5 = 0;
    hMem = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v4 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount() )
    return 1;
  return v5;
}
