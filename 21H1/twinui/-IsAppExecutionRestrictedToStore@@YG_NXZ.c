/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YG_NXZ @ 0x101AA24A
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _RtlUIntAdd@12 @ 0x103D7F74 (_RtlUIntAdd@12.c)
 *     _StringCchLengthW@12 @ 0x103D7F99 (_StringCchLengthW@12.c)
 */

bool __stdcall IsAppExecutionRestrictedToStore()
{
  HLOCAL v0; // esi
  int v1; // ebx
  HMODULE v2; // edi
  int *v3; // ecx
  int v4; // ebx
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
  char *v59; // eax
  int v60; // esi
  int v61; // eax
  int v62; // edx
  int v63; // eax
  _BYTE *v64; // esi
  int v65; // edx
  unsigned int v66; // eax
  int v67; // eax
  int v68; // edx
  int v69; // eax
  int v70; // edx
  int v71; // eax
  int v72; // edx
  bool v73; // zf
  void *v74; // edi
  HANDLE v75; // eax
  const void **v76; // esi
  HANDLE v77; // eax
  void *v78; // eax
  HANDLE v79; // eax
  void *v80; // eax
  HANDLE v81; // eax
  _DWORD *v82; // eax
  HANDLE v83; // eax
  HANDLE v84; // eax
  HANDLE v85; // eax
  HANDLE v86; // eax
  const void **v87; // edi
  HANDLE v88; // eax
  HANDLE v89; // eax
  HANDLE v90; // eax
  HANDLE v91; // eax
  HANDLE v92; // eax
  int v93; // ebx
  _DWORD *v94; // eax
  HANDLE v95; // eax
  _DWORD *v96; // eax
  LPVOID v97; // eax
  HANDLE v98; // eax
  HMODULE v99; // eax
  unsigned int v100; // edi
  HANDLE v101; // eax
  LPVOID v102; // eax
  LPVOID v103; // ecx
  unsigned int *v104; // ecx
  bool v105; // cc
  unsigned int *v106; // ecx
  signed int LastError; // eax
  bool v108; // sf
  unsigned int v109; // ecx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  _DWORD *v111; // edi
  int v112; // ebx
  unsigned int v113; // esi
  unsigned int v114; // esi
  unsigned int v115; // ebx
  HANDLE v116; // eax
  _DWORD *v117; // eax
  _DWORD *v118; // esi
  HANDLE v119; // eax
  void *v120; // eax
  unsigned int v121; // ebx
  HANDLE v122; // eax
  void *v123; // eax
  LPVOID v124; // ebx
  HANDLE v125; // eax
  void *v126; // eax
  HANDLE v127; // eax
  HANDLE v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  HANDLE v132; // eax
  HANDLE v133; // eax
  HANDLE v134; // eax
  char *v135; // edi
  unsigned int v136; // esi
  HANDLE v137; // eax
  char *v138; // eax
  unsigned __int8 v139; // dl
  int v140; // edi
  char v141; // si
  unsigned __int8 *v142; // eax
  int v143; // eax
  unsigned int v144; // eax
  unsigned int v145; // esi
  int v146; // ecx
  _DWORD *v147; // eax
  const void **v148; // eax
  int v149; // ecx
  unsigned __int8 *v150; // esi
  int v151; // ebx
  int v152; // edi
  int v153; // esi
  unsigned int v154; // esi
  int v155; // esi
  int v156; // esi
  int v157; // esi
  unsigned int v158; // eax
  int v159; // esi
  int v160; // esi
  int v161; // esi
  unsigned int v162; // esi
  int v163; // esi
  _BYTE *v164; // esi
  int v165; // eax
  unsigned int v166; // ecx
  int v167; // eax
  int v168; // ecx
  int v169; // eax
  int v170; // ecx
  int v171; // eax
  int v172; // ecx
  char *v173; // ecx
  unsigned int j; // eax
  int v175; // esi
  HANDLE v176; // eax
  unsigned int v177; // esi
  HANDLE v178; // eax
  int v179; // ebx
  unsigned int v180; // edi
  HMODULE v181; // esi
  void *v182; // ecx
  HMODULE v183; // eax
  HANDLE v184; // eax
  HANDLE v185; // eax
  _DWORD *v186; // esi
  HANDLE v187; // eax
  HANDLE v188; // eax
  HANDLE v189; // eax
  HANDLE v190; // eax
  HANDLE v191; // eax
  HANDLE v192; // eax
  _DWORD *v193; // edi
  HANDLE v194; // eax
  HANDLE v195; // eax
  HANDLE v196; // eax
  HANDLE v197; // eax
  int v198; // esi
  HANDLE v199; // eax
  int v200; // eax
  int v201; // edi
  int *v202; // eax
  unsigned int *v203; // ecx
  int v204; // edi
  void *v205; // edi
  unsigned int *v206; // eax
  unsigned __int8 *v207; // eax
  unsigned int *v208; // ecx
  int v209; // edi
  void *v210; // edi
  const void **v211; // eax
  unsigned int *v212; // ecx
  int v213; // edi
  void *v214; // edi
  const void *v215; // edi
  unsigned int *v216; // ecx
  unsigned int v217; // ecx
  unsigned int *v218; // eax
  unsigned int v219; // eax
  unsigned int *v220; // ecx
  void *v221; // esi
  unsigned int *v222; // eax
  unsigned int v223; // ecx
  _DWORD *v224; // edi
  const void *v225; // esi
  unsigned int v226; // esi
  _DWORD *v227; // edi
  _DWORD *v228; // edx
  _DWORD *v229; // ecx
  _DWORD *v230; // esi
  _DWORD *v231; // eax
  LPVOID v232; // ecx
  const void **v233; // esi
  unsigned __int64 v234; // kr18_8
  int v235; // edi
  HANDLE v236; // eax
  _DWORD *v237; // eax
  char *v238; // eax
  int v239; // ecx
  HANDLE v240; // eax
  int v241; // edi
  int v242; // edi
  unsigned int v243; // edi
  HANDLE v244; // eax
  unsigned __int8 *v245; // esi
  unsigned int v246; // eax
  unsigned __int8 k; // cl
  unsigned __int8 *v248; // esi
  int v249; // edx
  int v250; // ebx
  int v251; // edi
  unsigned __int8 *v252; // eax
  int v253; // esi
  int v254; // esi
  int v255; // ebx
  int v256; // ebx
  int v257; // ebx
  int v258; // ebx
  int v259; // edx
  int v260; // ebx
  int v261; // ebx
  unsigned int v262; // ebx
  int v263; // ebx
  int v264; // ebx
  int v265; // ebx
  int v266; // ebx
  unsigned int v267; // ebx
  int v268; // eax
  _BYTE *v269; // edx
  int v270; // ebx
  int v271; // eax
  unsigned int v272; // ebx
  int v273; // eax
  int v274; // ebx
  int v275; // eax
  int v276; // ebx
  int v277; // eax
  int v278; // ebx
  HANDLE v279; // eax
  _DWORD *v280; // eax
  _DWORD *v281; // esi
  unsigned int v282; // edi
  HANDLE v283; // eax
  void *v284; // eax
  HANDLE v285; // eax
  void *v286; // eax
  HANDLE v287; // eax
  _DWORD *v288; // eax
  HANDLE v289; // eax
  HANDLE v290; // eax
  HANDLE v291; // eax
  HANDLE v292; // eax
  HANDLE v293; // eax
  HANDLE v294; // eax
  _DWORD *v295; // esi
  HANDLE v296; // eax
  HANDLE v297; // eax
  HANDLE v298; // eax
  int v299; // edi
  unsigned int v300; // eax
  HANDLE v301; // eax
  _DWORD *v302; // eax
  LPVOID v303; // eax
  HANDLE v304; // eax
  unsigned int v305; // eax
  unsigned int v306; // eax
  HANDLE v307; // eax
  const void **v308; // eax
  unsigned int *v309; // ecx
  unsigned int *v310; // ecx
  signed int v311; // eax
  bool v312; // sf
  unsigned int v313; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v315; // edi
  int v316; // edi
  HANDLE v317; // eax
  _DWORD *v318; // esi
  HANDLE v319; // eax
  void *v320; // eax
  HANDLE v321; // eax
  void *v322; // eax
  unsigned int v323; // edi
  HANDLE v324; // eax
  void *v325; // eax
  HANDLE v326; // eax
  HANDLE v327; // eax
  HANDLE v328; // eax
  HANDLE v329; // eax
  _DWORD *v330; // esi
  HANDLE v331; // eax
  HANDLE v332; // eax
  HANDLE v333; // eax
  HANDLE v334; // eax
  unsigned __int8 *v335; // edi
  int v336; // eax
  unsigned int v337; // esi
  HANDLE v338; // eax
  char *v339; // eax
  unsigned int v340; // eax
  unsigned __int8 v341; // dl
  int v342; // ebx
  int v343; // esi
  int v344; // ecx
  unsigned __int8 *v345; // ecx
  unsigned int v346; // edi
  unsigned int v347; // esi
  _BYTE *v348; // ebx
  int v349; // edi
  int v350; // ecx
  int v351; // ebx
  unsigned int v352; // ecx
  unsigned __int8 *v353; // esi
  int v354; // edi
  int v355; // ebx
  unsigned __int8 *v356; // eax
  int v357; // esi
  int v358; // esi
  int v359; // ebx
  int v360; // ebx
  unsigned int v361; // ebx
  int v362; // ebx
  unsigned int v363; // ebx
  int v364; // ebx
  int v365; // ebx
  int v366; // ebx
  unsigned int v367; // ebx
  int v368; // ebx
  unsigned int v369; // ebx
  _BYTE *v370; // eax
  int v371; // ebx
  int v372; // ecx
  int v373; // ebx
  int v374; // ecx
  int v375; // ebx
  int v376; // ecx
  int v377; // ebx
  int v378; // ecx
  char *v379; // ecx
  char *v380; // edi
  int v381; // esi
  HANDLE v382; // eax
  char *v383; // esi
  void *v384; // eax
  HANDLE v385; // eax
  int v386; // edi
  char *v387; // esi
  void *v388; // edx
  LPVOID v389; // esi
  LPVOID v390; // eax
  HANDLE v391; // eax
  HANDLE v392; // eax
  HANDLE v393; // eax
  HANDLE v394; // eax
  HANDLE v395; // eax
  HANDLE v396; // eax
  HANDLE v397; // eax
  HANDLE v398; // eax
  HANDLE v399; // eax
  _DWORD *v400; // esi
  HANDLE v401; // eax
  HANDLE v402; // eax
  HANDLE v403; // eax
  HANDLE v404; // eax
  unsigned int v405; // esi
  _DWORD *v406; // edi
  int v407; // esi
  void *v408; // eax
  HANDLE v409; // eax
  HANDLE v410; // eax
  HANDLE v411; // eax
  HANDLE v412; // eax
  void *v413; // [esp-Ch] [ebp-1C4h]
  void *v414; // [esp-Ch] [ebp-1C4h]
  unsigned __int8 *v415; // [esp-Ch] [ebp-1C4h]
  const void *v416; // [esp-8h] [ebp-1C0h]
  void *v417; // [esp-8h] [ebp-1C0h]
  _BYTE v418[12]; // [esp-4h] [ebp-1BCh]
  void *v419; // [esp-4h] [ebp-1BCh]
  void *v420; // [esp-4h] [ebp-1BCh]
  void *v421; // [esp-4h] [ebp-1BCh]
  void *v422; // [esp-4h] [ebp-1BCh]
  SIZE_T v423; // [esp-4h] [ebp-1BCh]
  void *v424; // [esp-4h] [ebp-1BCh]
  void *v425; // [esp-4h] [ebp-1BCh]
  void *v426; // [esp-4h] [ebp-1BCh]
  void *v427; // [esp-4h] [ebp-1BCh]
  void *v428; // [esp-4h] [ebp-1BCh]
  void *v429; // [esp-4h] [ebp-1BCh]
  void *v430; // [esp-4h] [ebp-1BCh]
  void *v431; // [esp-4h] [ebp-1BCh]
  void *v432; // [esp-4h] [ebp-1BCh]
  void *v433; // [esp-4h] [ebp-1BCh]
  void *v434; // [esp-4h] [ebp-1BCh]
  void *v435; // [esp-4h] [ebp-1BCh]
  void *v436; // [esp-4h] [ebp-1BCh]
  void *v437; // [esp-4h] [ebp-1BCh]
  char *v438; // [esp-4h] [ebp-1BCh]
  unsigned __int8 *v439; // [esp-4h] [ebp-1BCh]
  void *v440; // [esp-4h] [ebp-1BCh]
  void *v441; // [esp-4h] [ebp-1BCh]
  void *v442; // [esp-4h] [ebp-1BCh]
  void *v443; // [esp-4h] [ebp-1BCh]
  void *v444; // [esp-4h] [ebp-1BCh]
  void *v445; // [esp-4h] [ebp-1BCh]
  void *v446; // [esp-4h] [ebp-1BCh]
  void *v447; // [esp-4h] [ebp-1BCh]
  void *v448; // [esp-4h] [ebp-1BCh]
  void *v449; // [esp-4h] [ebp-1BCh]
  SIZE_T v450; // [esp-4h] [ebp-1BCh]
  void *v451; // [esp-4h] [ebp-1BCh]
  void *v452; // [esp-4h] [ebp-1BCh]
  void *v453; // [esp-4h] [ebp-1BCh]
  unsigned __int8 *v454; // [esp-4h] [ebp-1BCh]
  void *v455; // [esp-4h] [ebp-1BCh]
  void *v456; // [esp-4h] [ebp-1BCh]
  void *v457; // [esp-4h] [ebp-1BCh]
  void *v458; // [esp-4h] [ebp-1BCh]
  void *v459; // [esp-4h] [ebp-1BCh]
  void *v460; // [esp-4h] [ebp-1BCh]
  void *v461; // [esp-4h] [ebp-1BCh]
  void *v462; // [esp-4h] [ebp-1BCh]
  void *v463; // [esp-4h] [ebp-1BCh]
  void *v464; // [esp-4h] [ebp-1BCh]
  char *v465; // [esp-4h] [ebp-1BCh]
  void *v466; // [esp-4h] [ebp-1BCh]
  void *v467; // [esp-4h] [ebp-1BCh]
  void *v468; // [esp-4h] [ebp-1BCh]
  void *v469; // [esp-4h] [ebp-1BCh]
  void *v470; // [esp-4h] [ebp-1BCh]
  void *v471; // [esp-4h] [ebp-1BCh]
  const void **v472; // [esp-4h] [ebp-1BCh]
  void *v473; // [esp-4h] [ebp-1BCh]
  void *v474; // [esp-4h] [ebp-1BCh]
  void *v475; // [esp-4h] [ebp-1BCh]
  void *v476; // [esp-4h] [ebp-1BCh]
  void *v477; // [esp-4h] [ebp-1BCh]
  void *v478; // [esp-4h] [ebp-1BCh]
  void *v479; // [esp-4h] [ebp-1BCh]
  void *v480; // [esp-4h] [ebp-1BCh]
  size_t *v481; // [esp+8h] [ebp-1B0h]
  size_t *v482; // [esp+8h] [ebp-1B0h]
  void *v483; // [esp+Ch] [ebp-1ACh]
  void *v484; // [esp+10h] [ebp-1A8h]
  int v485; // [esp+14h] [ebp-1A4h]
  _DWORD *v486; // [esp+1Ch] [ebp-19Ch]
  unsigned int v487; // [esp+2Ch] [ebp-18Ch]
  unsigned int *v488; // [esp+30h] [ebp-188h]
  int *v489; // [esp+34h] [ebp-184h]
  unsigned int v490; // [esp+38h] [ebp-180h]
  unsigned int *v491; // [esp+3Ch] [ebp-17Ch]
  unsigned int v492; // [esp+40h] [ebp-178h]
  const void *v493; // [esp+44h] [ebp-174h]
  void *v494; // [esp+48h] [ebp-170h]
  const void **v495; // [esp+4Ch] [ebp-16Ch]
  void *v496; // [esp+50h] [ebp-168h]
  unsigned int *v497; // [esp+54h] [ebp-164h]
  _DWORD v498[3]; // [esp+64h] [ebp-154h] BYREF
  HMODULE v499; // [esp+70h] [ebp-148h]
  int v500; // [esp+74h] [ebp-144h]
  _DWORD v501[3]; // [esp+78h] [ebp-140h] BYREF
  _DWORD *v502; // [esp+84h] [ebp-134h]
  int v503; // [esp+88h] [ebp-130h]
  int v504; // [esp+8Ch] [ebp-12Ch]
  int v505; // [esp+90h] [ebp-128h]
  LPVOID lpMem; // [esp+94h] [ebp-124h]
  unsigned int v507; // [esp+98h] [ebp-120h]
  unsigned int v508; // [esp+9Ch] [ebp-11Ch]
  int v509; // [esp+A0h] [ebp-118h]
  unsigned int v510; // [esp+A4h] [ebp-114h]
  unsigned int v511; // [esp+A8h] [ebp-110h]
  unsigned int v512; // [esp+ACh] [ebp-10Ch]
  unsigned int v513; // [esp+B0h] [ebp-108h]
  unsigned __int8 *v514; // [esp+B4h] [ebp-104h]
  unsigned int v515; // [esp+B8h] [ebp-100h]
  unsigned int v516; // [esp+BCh] [ebp-FCh]
  HMODULE phModule[4]; // [esp+C0h] [ebp-F8h] BYREF
  LPVOID v518; // [esp+D0h] [ebp-E8h]
  int v519; // [esp+D4h] [ebp-E4h]
  LPVOID v520; // [esp+D8h] [ebp-E0h]
  unsigned int v521; // [esp+DCh] [ebp-DCh] BYREF
  unsigned int v522; // [esp+E0h] [ebp-D8h] BYREF
  unsigned int v523; // [esp+E4h] [ebp-D4h] BYREF
  unsigned int v524; // [esp+E8h] [ebp-D0h] BYREF
  unsigned int v525; // [esp+ECh] [ebp-CCh] BYREF
  unsigned int v526; // [esp+F0h] [ebp-C8h] BYREF
  HMODULE hModule; // [esp+F4h] [ebp-C4h] BYREF
  unsigned __int8 *v528; // [esp+F8h] [ebp-C0h]
  HLOCAL hMem; // [esp+FCh] [ebp-BCh]
  const void **v530; // [esp+100h] [ebp-B8h]
  int v531; // [esp+104h] [ebp-B4h]
  LPVOID v532; // [esp+108h] [ebp-B0h]
  char *v533; // [esp+10Ch] [ebp-ACh]
  LPVOID v534; // [esp+110h] [ebp-A8h]
  HMODULE v535; // [esp+114h] [ebp-A4h] BYREF
  char *v536; // [esp+118h] [ebp-A0h]
  char *v537; // [esp+11Ch] [ebp-9Ch] BYREF
  int v538; // [esp+120h] [ebp-98h]
  LPVOID v539; // [esp+124h] [ebp-94h]
  void *v540; // [esp+128h] [ebp-90h]
  LPVOID v541; // [esp+12Ch] [ebp-8Ch]
  int v542; // [esp+130h] [ebp-88h] BYREF
  _DWORD *v543; // [esp+134h] [ebp-84h]
  const void **v544; // [esp+138h] [ebp-80h]
  void *v545; // [esp+13Ch] [ebp-7Ch] BYREF
  void *v546; // [esp+140h] [ebp-78h]
  void *Src; // [esp+144h] [ebp-74h] BYREF
  LPVOID v548; // [esp+148h] [ebp-70h]
  size_t Size; // [esp+14Ch] [ebp-6Ch] BYREF
  unsigned __int8 *v550; // [esp+154h] [ebp-64h] BYREF
  void *v551; // [esp+158h] [ebp-60h]
  char *v552; // [esp+15Ch] [ebp-5Ch] BYREF
  SIZE_T v553; // [esp+160h] [ebp-58h] BYREF
  unsigned int v554; // [esp+168h] [ebp-50h]
  int v555; // [esp+16Ch] [ebp-4Ch]
  LPVOID v556; // [esp+170h] [ebp-48h] BYREF
  wchar_t psz[2]; // [esp+174h] [ebp-44h] BYREF
  HMODULE dwBytes; // [esp+178h] [ebp-40h] BYREF
  unsigned int dwBytes_4; // [esp+17Ch] [ebp-3Ch] BYREF
  void *v560; // [esp+180h] [ebp-38h] BYREF
  LPVOID v561; // [esp+184h] [ebp-34h] BYREF
  LPVOID v562; // [esp+188h] [ebp-30h] BYREF
  unsigned int v563; // [esp+18Ch] [ebp-2Ch] BYREF
  unsigned int v564; // [esp+190h] [ebp-28h]
  SIZE_T v565; // [esp+194h] [ebp-24h] BYREF
  int v566; // [esp+19Ch] [ebp-1Ch]
  unsigned int v567; // [esp+1A0h] [ebp-18h] BYREF
  int v568; // [esp+1A4h] [ebp-14h]
  unsigned int v569; // [esp+1A8h] [ebp-10h] BYREF
  int v570; // [esp+1ACh] [ebp-Ch]
  unsigned int v571; // [esp+1B0h] [ebp-8h] BYREF

  hMem = 0;
  v528 = 0;
  HIDWORD(v553) = 0;
  *(_DWORD *)v418 = 4;
  v0 = LocalAlloc(0x40u, *(SIZE_T *)v418);
  v551 = v0;
  if ( !v0 )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = hModule;
    v3 = (int *)hMem;
    goto LABEL_4;
  }
  v541 = 0;
  v548 = 0;
  v504 = 0;
  v571 = 0;
  LODWORD(v553) = 0;
  v505 = 0;
  lpMem = 0;
  v530 = 0;
  v531 = 0;
  v532 = 0;
  *(_DWORD *)v418 = 160;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v418);
  v542 = -1;
  v546 = v7;
  v538 = 56;
  if ( !v7 )
  {
    v8 = lpMem;
    v1 = -1073741801;
    HIDWORD(v565) = -1073741801;
    goto LABEL_19;
  }
  v541 = v7;
  qmemcpy(v7, &unk_1043B4E8, 0xA0u);
  *(_DWORD *)v418 = 8;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, *(SIZE_T *)v418);
  v543 = v10;
  if ( !v10 )
    goto LABEL_14;
  *v10 = dword_1043B588;
  v10[1] = dword_1043B58C;
  v548 = v10;
  v24 = __rdtsc();
  v536 = (char *)HIDWORD(v24);
  v537 = (char *)v24;
  LODWORD(v565) = 0;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v565);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v565);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v565);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v565);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  if ( StringCchLengthW((STRSAFE_PCNZWCH)&dwBytes_4, *(size_t *)&v418[4], v481) < 0 )
  {
    v1 = -1073741762;
    goto LABEL_15;
  }
  v1 = RtlUIntAdd(&Src);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v565);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v565);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v565);
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
    goto LABEL_16;
  v25 = v565;
  *(_DWORD *)v418 = v565;
  v26 = GetProcessHeap();
  v564 = (unsigned int)HeapAlloc(v26, 8u, *(SIZE_T *)v418);
  if ( !v564 )
  {
LABEL_14:
    v1 = -1073741801;
LABEL_15:
    HIDWORD(v565) = v1;
LABEL_16:
    v564 = (unsigned int)lpMem;
    goto LABEL_17;
  }
  v27 = 0;
  v563 = 0;
  v1 = RtlUIntAdd(&v569);
  v28 = 0;
  HIDWORD(v565) = v1;
  if ( v1 < 0 )
  {
    v30 = (_DWORD *)v564;
  }
  else
  {
    v29 = v25 + v564;
    v30 = (_DWORD *)v564;
    if ( v564 + 8 > v29 )
    {
LABEL_64:
      v1 = -1073741789;
LABEL_65:
      HIDWORD(v565) = v1;
      goto LABEL_17;
    }
    v31 = (_DWORD *)v569;
    *(_DWORD *)v564 = 4;
    *v31 = 0;
    v27 = 1;
    v563 = 1;
    v28 = 1;
  }
  if ( v1 < 0 )
    goto LABEL_502;
  v554 = 0;
  *(_DWORD *)psz = v30;
  if ( v28 )
  {
    while ( 1 )
    {
      v1 = RtlUIntAdd(&dwBytes_4);
      HIDWORD(v565) = v1;
      if ( v1 < 0 )
        break;
      phModule[2] = (HMODULE)dwBytes_4;
      v1 = RtlUIntAdd(psz);
      HIDWORD(v565) = v1;
      if ( v1 < 0 )
        break;
      v30 = *(_DWORD **)psz;
      if ( ++v554 >= v27 )
        goto LABEL_73;
    }
    v8 = (LPVOID)v564;
  }
  else
  {
LABEL_73:
    v32 = RtlUIntAdd(&v569);
    v8 = (LPVOID)v564;
    v1 = v32;
    HIDWORD(v565) = v32;
    if ( v32 < 0 )
      goto LABEL_76;
    if ( (unsigned int)(v30 + 41) > v564 + (unsigned int)v565 )
    {
      v1 = -1073741789;
      HIDWORD(v565) = -1073741789;
      goto LABEL_76;
    }
    v33 = (void *)v569;
    *v30 = 160;
    qmemcpy(v33, v546, 0xA0u);
    v27 = ++v563;
  }
  if ( v1 >= 0 )
  {
    v562 = (LPVOID)v564;
    v554 = 0;
    if ( v27 )
    {
      do
      {
        v1 = RtlUIntAdd(&dwBytes_4);
        HIDWORD(v565) = v1;
        if ( v1 < 0 )
          goto LABEL_502;
        v516 = dwBytes_4;
        v1 = RtlUIntAdd(&v562);
        HIDWORD(v565) = v1;
        if ( v1 < 0 )
          goto LABEL_502;
      }
      while ( ++v554 < v27 );
    }
    v1 = RtlUIntAdd(&v569);
    HIDWORD(v565) = v1;
    if ( v1 >= 0 )
    {
      if ( (unsigned int)v562 + 12 > (unsigned int)v565 + v564 )
        goto LABEL_64;
      v34 = (_DWORD *)v569;
      v35 = v27 + 1;
      *(_DWORD *)v562 = 8;
      v36 = v543;
      v563 = v35;
      *v34 = *v543;
      v34[1] = v36[1];
      v562 = (LPVOID)v564;
      v554 = 0;
      if ( v35 )
      {
        do
        {
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_502;
          v513 = dwBytes_4;
          v1 = RtlUIntAdd(&v562);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_502;
        }
        while ( ++v554 < v35 );
      }
      v1 = RtlUIntAdd(&v569);
      HIDWORD(v565) = v1;
      if ( v1 < 0 )
        goto LABEL_502;
      if ( (unsigned int)v562 + 12 > (unsigned int)v565 + v564 )
        goto LABEL_64;
      v37 = (_DWORD *)v569;
      v38 = v35 + 1;
      v39 = v537;
      *(_DWORD *)v562 = 8;
      v563 = v38;
      *v37 = v39;
      v37[1] = v536;
      if ( StringCchLengthW(psz, *(size_t *)&v418[4], v482) < 0 )
      {
        v1 = -1073741762;
        goto LABEL_65;
      }
      v1 = RtlUIntAdd(psz);
      HIDWORD(v565) = v1;
      if ( v1 < 0 )
        goto LABEL_502;
      LODWORD(Size) = 2 * *(_DWORD *)psz;
      if ( !(2 * *(_DWORD *)psz) )
      {
        v1 = -1073741811;
        goto LABEL_105;
      }
      v562 = (LPVOID)v564;
      v554 = 0;
      if ( v38 )
      {
        do
        {
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_502;
          v511 = dwBytes_4;
          v1 = RtlUIntAdd(&v562);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_502;
        }
        while ( ++v554 < v38 );
      }
      v1 = RtlUIntAdd(&v569);
      HIDWORD(v565) = v1;
      if ( v1 >= 0 )
      {
        if ( (unsigned int)((unsigned int)v562 + Size + 4) <= (unsigned int)v565 + v564 )
        {
          *(_DWORD *)v418 = Size;
          v413 = (void *)v569;
          *(_DWORD *)v562 = Size;
          memcpy(v413, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", *(size_t *)v418);
          v563 = ++v38;
LABEL_106:
          if ( v1 < 0 )
            goto LABEL_502;
          v562 = (LPVOID)v564;
          v554 = 0;
          if ( v38 )
          {
            while ( 1 )
            {
              v1 = RtlUIntAdd(&dwBytes_4);
              HIDWORD(v565) = v1;
              if ( v1 < 0 )
                break;
              v507 = dwBytes_4;
              v1 = RtlUIntAdd(&v562);
              HIDWORD(v565) = v1;
              if ( v1 < 0 )
                break;
              if ( ++v554 >= v38 )
                goto LABEL_111;
            }
          }
          else
          {
LABEL_111:
            v1 = RtlUIntAdd(&v569);
            HIDWORD(v565) = v1;
            if ( v1 >= 0 )
            {
              if ( (unsigned int)v562 + 8 > (unsigned int)v565 + v564 )
                goto LABEL_64;
              v40 = (_DWORD *)v569;
              *(_DWORD *)v562 = 4;
              *v40 = 0;
              v563 = ++v38;
            }
          }
          if ( v1 < 0 )
            goto LABEL_502;
          v554 = 0;
          v41 = (_DWORD *)v564;
          *(_DWORD *)psz = v564;
          if ( v38 )
          {
            while ( 1 )
            {
              v1 = RtlUIntAdd(&dwBytes_4);
              HIDWORD(v565) = v1;
              if ( v1 < 0 )
                break;
              phModule[3] = (HMODULE)dwBytes_4;
              v1 = RtlUIntAdd(psz);
              HIDWORD(v565) = v1;
              if ( v1 < 0 )
                break;
              v41 = *(_DWORD **)psz;
              if ( ++v554 >= v38 )
                goto LABEL_119;
            }
          }
          else
          {
LABEL_119:
            v1 = RtlUIntAdd(&v569);
            HIDWORD(v565) = v1;
            if ( v1 >= 0 )
            {
              if ( (unsigned int)(v41 + 2) > (unsigned int)v565 + v564 )
                goto LABEL_64;
              v42 = (_DWORD *)v569;
              ++v38;
              *v41 = 4;
              *v42 = 4;
              v563 = v38;
            }
          }
          if ( v1 < 0 )
            goto LABEL_502;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_134;
          dwBytes = (HMODULE)dwBytes_4;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_134;
          v1 = RtlUIntAdd(&dwBytes);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_134;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_134;
          v1 = RtlUIntAdd(&dwBytes);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_134;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_134;
          v1 = RtlUIntAdd(&dwBytes);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_134;
          v1 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v565) = v1;
          if ( v1 < 0
            || (v1 = RtlUIntAdd(&dwBytes), HIDWORD(v565) = v1, v1 < 0)
            || (v1 = RtlUIntAdd(&dwBytes_4), HIDWORD(v565) = v1, v1 < 0)
            || (v1 = RtlUIntAdd(&dwBytes), v43 = dwBytes, HIDWORD(v565) = v1, v1 < 0) )
          {
LABEL_134:
            v43 = hModule;
          }
          v546 = v43;
          if ( v1 < 0 )
            goto LABEL_502;
          v44 = 0;
          v550 = 0;
          v556 = 0;
          v534 = 0;
          Src = 0;
          LODWORD(Size) = 0;
          dwBytes = 0;
          v554 = 0;
          v539 = 0;
          v535 = 0;
          v562 = 0;
          v45 = __rdtsc();
          v543 = (_DWORD *)HIDWORD(v45);
          dwBytes_4 = v45;
          v525 = 8;
          v46 = RtlUIntAdd(&v525);
          if ( v46 >= 0 )
          {
            *(_DWORD *)psz = (v525 + 7) & 0xFFFFFFF8;
            if ( *(_DWORD *)psz >= v525 )
            {
              *(_DWORD *)v418 = (v525 + 7) & 0xFFFFFFF8;
              v47 = GetProcessHeap();
              v48 = (unsigned __int8 *)HeapAlloc(v47, 8u, *(SIZE_T *)v418);
              v49 = v48;
              if ( v48 )
              {
                v545 = v48;
                *(_DWORD *)v48 = v38;
                v46 = RtlUIntAdd(&v545);
                if ( v46 >= 0 )
                {
                  *(_DWORD *)v545 = v565;
                  v46 = RtlUIntAdd(&v545);
                  if ( v46 >= 0 )
                  {
                    v50 = *(_DWORD **)psz;
                    *(_DWORD *)v418 = v565;
                    v416 = (const void *)v564;
                    *(_DWORD *)&v49[*(_DWORD *)psz - 8] = dwBytes_4;
                    v414 = v545;
                    *(_DWORD *)((char *)v50 + (_DWORD)v49 - 4) = v543;
                    memcpy(v414, v416, *(size_t *)v418);
                    v550 = v49;
                    v49 = 0;
                    v562 = *(LPVOID *)psz;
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
              v44 = (unsigned int)v562;
            }
            else
            {
              v46 = -1073741675;
            }
          }
          v1 = (unsigned int)&_ImageBase | v46;
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_390;
          v52 = 0;
          v544 = 0;
          if ( v550 )
          {
            if ( v44
              && (*(_DWORD *)v418 = v44 + 8,
                  v543 = (_DWORD *)(v44 + 8),
                  v53 = GetProcessHeap(),
                  (v540 = HeapAlloc(v53, 0, *(SIZE_T *)v418)) != 0) )
            {
              v54 = 0;
              for ( i = 0; i < v44; ++i )
                v54 ^= v550[i];
              v568 = -1313519016;
              v569 = -937506025;
              v533 = (char *)(v44 >> 3);
              if ( v44 >> 3 )
              {
                dwBytes_4 = HIWORD(v569);
                v560 = (void *)19032;
                v555 = 51991;
                v56 = v550 + 2;
                v561 = (LPVOID)HIWORD(v568);
                *(_DWORD *)psz = (char *)v540 + 7;
                v57 = -1;
                v552 = (char *)(v550 + 2);
                HIDWORD(v565) = 0;
                v545 = 0;
                HIDWORD(Size) = 0;
                do
                {
                  v58 = v56[1] | ((*v56 | ((*(v56 - 1) | (*(v56 - 2) << 8)) << 8)) << 8);
                  v59 = v552;
                  v60 = ((unsigned __int8)v552[4] | (((unsigned __int8)v552[3] | (v56[2] << 8)) << 8)) << 8;
                  v552 += 8;
                  v567 = (unsigned __int8)v59[5] | v60;
                  HIDWORD(v565) ^= v58 ^ ((v567 ^ v57) - (_DWORD)v560) ^ 0xC81ECB17;
                  LODWORD(v565) = (__ROR4__(HIDWORD(v565), 7) + (_DWORD)v561 * __ROR4__(HIDWORD(v565) ^ 0xC81ECB17, 15)) ^ v567 ^ v57;
                  HIDWORD(v565) ^= v555 * __ROR4__(v565 - 1313519016, 9) - __ROR4__(v565, 10);
                  v61 = (__ROL4__(HIDWORD(v565), 5) + dwBytes_4 * __ROL4__(HIDWORD(v565) ^ v555, 4)) ^ v565;
                  HIDWORD(v565) ^= -937506025 - (v61 ^ 0xB1B54A58);
                  v62 = ((_DWORD)v561 * (HIDWORD(v565) - (_DWORD)v560) - (HIDWORD(v565) >> 6)) ^ v61;
                  HIDWORD(v565) ^= (_DWORD)v560 * (v555 ^ __ROR4__(v62, 15));
                  LODWORD(v565) = (v555 * (dwBytes_4 + __ROR4__(~HIDWORD(v565), 3))) ^ v62;
                  HIDWORD(v565) ^= v565 - (_DWORD)v560 + 937506025;
                  LODWORD(v565) = ((_DWORD)v561 * (HIDWORD(v565) ^ dwBytes_4)) ^ __ROR4__(HIDWORD(v565), 10) ^ v565;
                  HIDWORD(v565) ^= __ROR4__(v565, 3) ^ (v555 * __ROL4__(v565 ^ (unsigned int)v560, 6));
                  LODWORD(v565) = ((_DWORD)v560 * (__ROR4__(HIDWORD(v565), 15) - dwBytes_4)) ^ v565;
                  HIDWORD(v565) ^= ((unsigned int)v565 >> 1) ^ ((_DWORD)v560 * (v565 ^ dwBytes_4));
                  HIDWORD(v565) ^= ((unsigned int)v565 >> 15) ^ ((_DWORD)v560 * __ROL4__(v565 - v555, 3));
                  LODWORD(v565) = ((_DWORD)v561 * (HIDWORD(v565) - v555) - (HIDWORD(v565) >> 13)) ^ v565;
                  HIDWORD(v565) ^= __ROR4__(v565, 11) ^ (v555 * __ROR4__(-1313519016 - v565, 9));
                  LODWORD(v565) = (HIDWORD(v565) - dwBytes_4 + 1313519016) ^ v565;
                  HIDWORD(v565) ^= (_DWORD)v560 * (v565 ^ (unsigned int)v561) - __ROR4__(v565, 7);
                  LODWORD(v565) = ((_DWORD)v561 * __ROL4__(HIDWORD(v565) ^ dwBytes_4, 4) - __ROR4__(HIDWORD(v565), 16)) ^ v565;
                  HIDWORD(v565) ^= __ROR4__(v565, 4) + v555 * __ROR4__(-1313519016 - v565, 10);
                  LODWORD(v565) = __ROR4__(HIDWORD(v565), 9) ^ (dwBytes_4 * __ROR4__(HIDWORD(v565) + 1313519016, 4)) ^ v565;
                  v63 = ((_DWORD)v560 * __ROL4__(v565 ^ 0xC81ECB17, 8) - __ROL4__(v565, 2)) ^ HIDWORD(v565);
                  LODWORD(v565) = ((_DWORD)v561 * __ROR4__(-937506025 - v63, 11) - __ROR4__(v63, 12)) ^ v565;
                  HIDWORD(v565) = ((unsigned int)v565 >> 8) ^ (v555 * (v565 ^ (unsigned int)v561)) ^ v63;
                  v64 = *(_BYTE **)psz;
                  v65 = HIDWORD(Size) ^ HIDWORD(v565) ^ v565 ^ 0x79AB814F;
                  v66 = (unsigned int)v545 ^ HIDWORD(v565);
                  *(_DWORD *)psz += 8;
                  *(v64 - 4) = (unsigned __int8)v545 ^ BYTE4(v565);
                  *v64 = v65;
                  v67 = __ROR4__(v66, 8);
                  *(v64 - 5) = v67;
                  v68 = __ROR4__(v65, 8);
                  *(v64 - 1) = v68;
                  v69 = __ROR4__(v67, 8);
                  *(v64 - 6) = v69;
                  v70 = __ROR4__(v68, 8);
                  *(v64 - 2) = v70;
                  v71 = __ROR4__(v69, 8);
                  v72 = __ROR4__(v70, 8);
                  *(v64 - 7) = v71;
                  *(v64 - 3) = v72;
                  v57 = __ROR4__(v72, 8);
                  v73 = v533-- == (char *)1;
                  HIDWORD(v565) = __ROR4__(v71, 8);
                  v545 = (void *)v58;
                  HIDWORD(Size) = v567;
                  v56 = (unsigned __int8 *)v552;
                }
                while ( !v73 );
                v44 = (unsigned int)v562;
              }
              v74 = v540;
              *(_QWORD *)((char *)v540 + v44) = v54;
              *(_DWORD *)v418 = 24;
              v75 = GetProcessHeap();
              v76 = (const void **)HeapAlloc(v75, 8u, *(SIZE_T *)v418);
              v567 = (unsigned int)v76;
              if ( v76 )
              {
                *(_DWORD *)v418 = v543;
                *v76 = v543;
                v77 = GetProcessHeap();
                v78 = HeapAlloc(v77, 8u, *(SIZE_T *)v418);
                if ( !v78 )
                  goto LABEL_161;
                v76[1] = v78;
                *(_DWORD *)v418 = v543;
                memcpy(v78, v74, *(size_t *)v418);
                v76[2] = (const void *)160;
                LODWORD(v423) = 160;
                v79 = GetProcessHeap();
                v80 = HeapAlloc(v79, 8u, v423);
                if ( !v80 )
                  goto LABEL_161;
                v76[3] = v80;
                *(_DWORD *)v418 = 8;
                qmemcpy(v80, &unk_1043B448, 0xA0u);
                v76 = (const void **)v567;
                *(_DWORD *)(v567 + 16) = 8;
                v81 = GetProcessHeap();
                v82 = HeapAlloc(v81, 8u, *(SIZE_T *)v418);
                if ( v82 )
                {
                  v76[5] = v82;
                  *v82 = dword_1043B440;
                  v82[1] = dword_1043B444;
                  v544 = v76;
                  v76 = 0;
                }
                else
                {
LABEL_161:
                  v52 = -1073741801;
                }
                if ( v76 )
                {
                  if ( v76[1] )
                  {
                    v424 = (void *)v76[1];
                    v83 = GetProcessHeap();
                    HeapFree(v83, 0, v424);
                    v76[1] = 0;
                  }
                  if ( v76[3] )
                  {
                    v425 = (void *)v76[3];
                    v84 = GetProcessHeap();
                    HeapFree(v84, 0, v425);
                    v76[3] = 0;
                  }
                  if ( v76[5] )
                  {
                    v426 = (void *)v76[5];
                    v85 = GetProcessHeap();
                    HeapFree(v85, 0, v426);
                    v76[5] = 0;
                  }
                  v86 = GetProcessHeap();
                  HeapFree(v86, 0, v76);
                }
              }
              else
              {
                v52 = -1073741801;
              }
              if ( v52 < 0 )
              {
                v87 = v544;
              }
              else
              {
                v87 = 0;
                v556 = v544;
              }
              v427 = v540;
              v88 = GetProcessHeap();
              HeapFree(v88, 0, v427);
              if ( v87 )
              {
                if ( v87[1] )
                {
                  v428 = (void *)v87[1];
                  v89 = GetProcessHeap();
                  HeapFree(v89, 0, v428);
                  v87[1] = 0;
                }
                if ( v87[3] )
                {
                  v429 = (void *)v87[3];
                  v90 = GetProcessHeap();
                  HeapFree(v90, 0, v429);
                  v87[3] = 0;
                }
                if ( v87[5] )
                {
                  v430 = (void *)v87[5];
                  v91 = GetProcessHeap();
                  HeapFree(v91, 0, v430);
                  v87[5] = 0;
                }
                v92 = GetProcessHeap();
                HeapFree(v92, 0, v87);
              }
              v38 = v563;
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
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_390;
          v563 = 4;
          v93 = RtlUIntAdd(&v563);
          if ( v93 < 0
            || (v93 = RtlUIntAdd(&v563), v93 < 0)
            || (v93 = RtlUIntAdd(&v563), v93 < 0)
            || (v93 = RtlUIntAdd(&v563), v93 < 0)
            || (v93 = RtlUIntAdd(&v563), v94 = (_DWORD *)v563, v93 < 0) )
          {
            v94 = v486;
          }
          v543 = v94;
          if ( v93 >= 0 )
          {
            *(_DWORD *)v418 = v94;
            v95 = GetProcessHeap();
            v96 = HeapAlloc(v95, 8u, *(SIZE_T *)v418);
            v561 = v96;
            if ( v96 )
            {
              v560 = v96;
              *v96 = *(_DWORD *)v556;
              v93 = RtlUIntAdd(&v560);
              if ( v93 < 0 )
                goto LABEL_203;
              *(_DWORD *)v418 = *(_DWORD *)v556;
              memcpy(v560, *((const void **)v556 + 1), *(size_t *)v418);
              v93 = RtlUIntAdd(&v560);
              if ( v93 < 0
                || (*(_DWORD *)v560 = *((_DWORD *)v556 + 2), v93 = RtlUIntAdd(&v560), v93 < 0)
                || (*(_DWORD *)v418 = *((_DWORD *)v556 + 2),
                    memcpy(v560, *((const void **)v556 + 3), *(size_t *)v418),
                    v93 = RtlUIntAdd(&v560),
                    v93 < 0)
                || (*(_DWORD *)v560 = *((_DWORD *)v556 + 4), v93 = RtlUIntAdd(&v560), v93 < 0) )
              {
LABEL_203:
                v97 = v561;
              }
              else
              {
                *(_DWORD *)v418 = *((_DWORD *)v556 + 4);
                memcpy(v560, *((const void **)v556 + 5), *(size_t *)v418);
                v93 = RtlUIntAdd(&v560);
                v97 = v561;
                if ( v93 >= 0 )
                {
                  v534 = v561;
                  v97 = 0;
                  Src = v543;
                }
              }
              if ( v97 )
              {
                v431 = v97;
                v98 = GetProcessHeap();
                HeapFree(v98, 0, v431);
              }
            }
            else
            {
              v93 = -1073741801;
            }
          }
          v1 = (unsigned int)&_ImageBase | v93;
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
            goto LABEL_390;
          v543 = 0;
          v523 = 8;
          v1 = (unsigned int)&_ImageBase | RtlUIntAdd(&v523);
          HIDWORD(v565) = v1;
          if ( v1 < 0 )
          {
LABEL_215:
            v100 = 0;
LABEL_216:
            if ( v1 < 0 )
              goto LABEL_390;
            *(_DWORD *)v418 = v100;
            v101 = GetProcessHeap();
            v102 = HeapAlloc(v101, 8u, *(SIZE_T *)v418);
            if ( v102 )
            {
              v103 = v102;
              LODWORD(Size) = v102;
              v1 = (int)&_ImageBase;
            }
            else
            {
              v1 = -805306345;
              v103 = 0;
            }
            HIDWORD(v565) = v1;
            if ( v1 < 0 )
              goto LABEL_390;
            if ( !v534 || !v103 )
            {
              v1 = -2147024809;
LABEL_389:
              HIDWORD(v565) = v1;
              goto LABEL_390;
            }
            v498[0] = v534;
            v498[2] = Src;
            v498[1] = v103;
            v499 = (HMODULE)v100;
            v500 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
              && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
            {
              v1 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))NtQuerySystemInformation)(
                                                 NtQuerySystemInformation,
                                                 134,
                                                 v498,
                                                 20,
                                                 0);
              HIDWORD(v565) = v1;
              if ( v1 < 0 )
              {
                v109 = (unsigned int)dwBytes;
              }
              else
              {
                v109 = (unsigned int)v499;
                dwBytes = v499;
              }
            }
            else
            {
              LastError = GetLastError();
              v1 = LastError;
              HIDWORD(v565) = LastError;
              v108 = LastError < 0;
              if ( LastError > 0 )
              {
                v1 = (unsigned __int16)LastError | 0x80070000;
                HIDWORD(v565) = v1;
                v108 = 1;
              }
              v109 = (unsigned int)dwBytes;
              if ( !v108 )
              {
                v1 = -2147467259;
                HIDWORD(v565) = -2147467259;
              }
            }
            if ( v1 == -805306333 )
            {
              v1 = -2147024774;
              goto LABEL_389;
            }
            if ( v1 < 0 )
              goto LABEL_390;
            v560 = 0;
            v111 = 0;
            LODWORD(v565) = Size;
            if ( v109 < 4 )
              goto LABEL_260;
            v113 = *(_DWORD *)Size;
            v567 = *(_DWORD *)Size;
            v112 = RtlUIntAdd(&v565);
            if ( v112 < 0 || (v112 = RtlUIntAdd(&v560), v112 < 0) )
            {
LABEL_313:
              v1 = (unsigned int)&_ImageBase | v112;
              HIDWORD(v565) = v1;
              if ( v1 < 0 )
                goto LABEL_390;
              dwBytes_4 = 0;
              v135 = 0;
              v569 = 0;
              if ( !v554 || (v540 = *(void **)(v554 + 4)) == 0 || !*(_DWORD *)v554 )
              {
                v1 = -805306355;
                goto LABEL_389;
              }
              v136 = *(_DWORD *)v554 - 8;
              v545 = (void *)v136;
              *(_DWORD *)v418 = v136;
              v137 = GetProcessHeap();
              v138 = (char *)HeapAlloc(v137, 0, *(SIZE_T *)v418);
              v533 = v138;
              if ( !v138 )
                goto LABEL_351;
              v552 = v138;
              v566 = -1419157410;
              v139 = 0;
              v567 = 133239679;
              v560 = v540;
              v140 = v136 & 7;
              if ( (v136 & 7) != 0 )
              {
                v562 = 0;
                HIDWORD(Size) = 0;
                *(_DWORD *)psz = 0;
                v141 = 56;
                do
                {
                  v142 = (unsigned __int8 *)v560;
                  v560 = (char *)v560 + 1;
                  v143 = *v142;
                  if ( *(int *)psz >= 4 )
                    v562 = (LPVOID)((v143 << v141) | (unsigned int)v562);
                  else
                    HIDWORD(Size) |= v143 << (v141 - 32);
                  v141 -= 8;
                  ++*(_DWORD *)psz;
                }
                while ( *(int *)psz < v140 );
                v144 = HIDWORD(Size) ^ 0x92F65A5;
                v145 = (unsigned int)v562 ^ 0x699A899C;
                LODWORD(v565) = HIDWORD(Size) ^ 0x92F65A5;
                HIDWORD(v565) = (unsigned int)v562 ^ 0x699A899C;
                v146 = 0;
                *(_DWORD *)psz = HIDWORD(Size) ^ 0x92F65A5;
                v544 = (const void **)((unsigned int)v562 ^ 0x699A899C);
                v546 = 0;
                if ( v140 )
                {
                  v147 = v552;
                  do
                  {
                    v543 = (_DWORD *)((char *)v147 + 1);
                    if ( v146 >= 4 )
                    {
                      v544 = (const void **)__ROL4__(v544, 8);
                      v148 = v544;
                    }
                    else
                    {
                      *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                      v148 = *(const void ***)psz;
                    }
                    Src = v148;
                    *v552 = (char)v148;
                    v147 = v543;
                    v146 = (int)v546 + 1;
                    v546 = (void *)v146;
                    v552 = (char *)v543;
                  }
                  while ( v146 < v140 );
                  v145 = HIDWORD(v565);
                  v552 = (char *)v543;
                  v144 = v565;
                }
                if ( (unsigned int)v140 <= 4 )
                {
                  HIDWORD(v565) = 0;
                  if ( (unsigned int)v140 < 4 )
                    LODWORD(v565) = v144 >> (8 * (4 - v140)) << (8 * (4 - v140));
                }
                else
                {
                  HIDWORD(v565) = v145 >> (8 * (8 - v140)) << (8 * (8 - v140));
                }
                v136 = (unsigned int)v545;
              }
              else
              {
                v562 = (LPVOID)-1;
                HIDWORD(Size) = 0;
                v565 = 0LL;
              }
              v546 = (void *)(v136 >> 3);
              if ( v136 >> 3 )
              {
                v563 = HIWORD(v567);
                v555 = 4991;
                v149 = HIDWORD(v565);
                v561 = (LPVOID)24670;
                dwBytes = (HMODULE)HIWORD(v566);
                Src = v552 + 7;
                v150 = (unsigned __int8 *)v560 + 2;
                do
                {
                  v151 = v150[1] | ((*v150 | ((*(v150 - 1) | (*(v150 - 2) << 8)) << 8)) << 8);
                  v152 = v150[5] | ((v150[4] | ((v150[3] | (v150[2] << 8)) << 8)) << 8);
                  v567 = (unsigned int)(v150 + 8);
                  LODWORD(v565) = v151 ^ v565;
                  v153 = v565 ^ v152 ^ v149 ^ 0x7F1137F ^ 0xAB69605E;
                  LODWORD(v565) = (__ROL4__(v153, 10) + v555 * __ROL4__(v153 + 1419157410, 5)) ^ v565;
                  v154 = ((_DWORD)dwBytes * __ROR4__(v565 + 133239679, 9) - __ROL4__(v565, 2)) ^ v153;
                  LODWORD(v565) = ((_DWORD)v561 * (v154 - v555) - (v154 >> 13)) ^ v565;
                  v155 = (v563 * __ROL4__((unsigned int)dwBytes ^ v565, 6) - __ROL4__(v565, 2)) ^ v154;
                  LODWORD(v565) = (133239679 - (v155 ^ 0xAB69605E)) ^ v565;
                  v156 = ((_DWORD)dwBytes * (v565 ^ v555)) ^ __ROR4__(v565, 6) ^ v155;
                  LODWORD(v565) = (__ROL4__(v156, 2) + (_DWORD)v561 * __ROR4__(v156 + 133239679, 15)) ^ v565;
                  v157 = (v563 * __ROR4__(v565 + 1419157410, 14) - __ROL4__(v565, 8)) ^ v156;
                  v158 = __ROR4__(v157, 10) ^ (v555 * __ROR4__(v157 ^ 0xAB69605E, 12)) ^ v565;
                  v159 = (v158 >> 10) ^ ((_DWORD)dwBytes * (v563 ^ v158)) ^ v157;
                  LODWORD(v565) = (v563 * ((_DWORD)v561 + __ROR4__(~v159, 5))) ^ v158;
                  HIDWORD(v565) = v159 ^ (v565 - v563) ^ 0xAB69605E;
                  v160 = ((HIDWORD(v565) >> 2) + v555 * __ROL4__(v563 ^ HIDWORD(v565), 2)) ^ v565;
                  HIDWORD(v565) ^= __ROL4__(v160, 7) + (_DWORD)dwBytes * __ROR4__(v160 - 133239679, 6);
                  v161 = ((_DWORD)v561 * (HIDWORD(v565) ^ v555) + __ROR4__(HIDWORD(v565), 9)) ^ v160;
                  HIDWORD(v565) ^= __ROL4__(v161, 7) + v563 * __ROL4__((unsigned int)dwBytes ^ v161, 5);
                  v162 = v161 ^ HIDWORD(v565) ^ 0xAC987321;
                  HIDWORD(v565) ^= v555 * (__ROR4__(v162, 3) - (_DWORD)dwBytes);
                  v163 = ((_DWORD)v561 * __ROR4__(HIDWORD(v565) - 133239679, 1) - __ROR4__(HIDWORD(v565), 6)) ^ v162;
                  HIDWORD(v565) ^= __ROL4__(v163, 14) + v563 * __ROL4__(v163 - 1419157410, 3);
                  LODWORD(v565) = (v555 * __ROL4__(HIDWORD(v565) - 1419157410, 15) - __ROR4__(HIDWORD(v565), 14)) ^ v163;
                  HIDWORD(v565) ^= ((unsigned int)v565 >> 3) ^ ((_DWORD)dwBytes * ((unsigned int)v561 ^ v565));
                  v164 = Src;
                  v165 = HIDWORD(Size) ^ __ROL4__(HIDWORD(v565), 2) ^ ((_DWORD)v561
                                                                     * __ROL4__(HIDWORD(v565) ^ 0x7F1137F, 4)) ^ v565;
                  HIDWORD(Size) = v151;
                  v166 = (unsigned int)v562 ^ HIDWORD(v565);
                  *((char *)Src - 4) = v165;
                  *v164 = v166;
                  v167 = __ROR4__(v165, 8);
                  *(v164 - 5) = v167;
                  v168 = __ROR4__(v166, 8);
                  *(v164 - 1) = v168;
                  v169 = __ROR4__(v167, 8);
                  *(v164 - 6) = v169;
                  v170 = __ROR4__(v168, 8);
                  *(v164 - 2) = v170;
                  v171 = __ROR4__(v169, 8);
                  v172 = __ROR4__(v170, 8);
                  *(v164 - 7) = v171;
                  *(v164 - 3) = v172;
                  v149 = __ROR4__(v172, 8);
                  v73 = v546 == (void *)1;
                  v546 = (char *)v546 - 1;
                  Src = v164 + 8;
                  v150 = (unsigned __int8 *)v567;
                  LODWORD(v565) = __ROR4__(v171, 8);
                  v562 = (LPVOID)v152;
                }
                while ( !v73 );
                v136 = (unsigned int)v545;
              }
              v173 = v533;
              for ( j = 0; j < v136; ++j )
                v139 ^= v533[j];
              if ( v139 == *(_QWORD *)((char *)v540 + v136) )
              {
                v135 = v533;
                dwBytes_4 = v136;
                v173 = 0;
                v175 = 0;
              }
              else
              {
                v135 = (char *)v569;
                v175 = -1073425151;
              }
              if ( v173 )
              {
                v438 = v173;
                v176 = GetProcessHeap();
                HeapFree(v176, 0, v438);
              }
              if ( v175 >= 0 )
              {
                v177 = dwBytes_4;
                v539 = v135;
                v135 = 0;
                v535 = (HMODULE)dwBytes_4;
                v1 = (int)&_ImageBase;
              }
              else
              {
LABEL_351:
                v177 = (unsigned int)v535;
                v1 = -805306367;
              }
              HIDWORD(v565) = v1;
              if ( v135 )
              {
                v178 = GetProcessHeap();
                HeapFree(v178, 0, v135);
              }
              if ( v1 >= 0 )
              {
                v562 = 0;
                HIDWORD(Size) = v539;
                if ( v177 < 4 )
                  goto LABEL_387;
                Src = *(void **)v539;
                v179 = RtlUIntAdd((char *)&Size + 4);
                if ( v179 < 0 )
                  goto LABEL_388;
                v179 = RtlUIntAdd(&v562);
                if ( v179 < 0 )
                  goto LABEL_388;
                if ( v177 - (unsigned int)v562 < 4 )
                  goto LABEL_387;
                v180 = *(_DWORD *)HIDWORD(Size);
                v179 = RtlUIntAdd((char *)&Size + 4);
                if ( v179 < 0 )
                  goto LABEL_388;
                v179 = RtlUIntAdd(&v562);
                if ( v179 < 0 )
                  goto LABEL_388;
                if ( v177 - (unsigned int)v562 < v180 )
                  goto LABEL_387;
                v179 = RtlUIntAdd(&v562);
                if ( v179 < 0 )
                {
LABEL_388:
                  v1 = (unsigned int)&_ImageBase | v179;
                  goto LABEL_389;
                }
                v181 = (HMODULE)HIDWORD(Size);
                if ( (char *)v539 + (int)v535 < (char *)(HIDWORD(Size) + v180)
                  || (unsigned int)v535 + (_DWORD)v539 - v180 - HIDWORD(Size) >= 8 )
                {
LABEL_387:
                  v179 = -1073741762;
                  goto LABEL_388;
                }
                v544 = 0;
                v182 = 0;
                *(_DWORD *)psz = 0;
                v179 = 0;
                if ( HIDWORD(Size) )
                {
                  v179 = RtlUIntAdd(&v535);
                  if ( v179 >= 0 )
                  {
                    v183 = v535;
                    while ( v181 < v183 )
                    {
                      v179 = RtlUIntAdd(&v569);
                      if ( v179 < 0 )
                        goto LABEL_388;
                      if ( v569 > (unsigned int)v535 )
                        goto LABEL_380;
                      v179 = RtlUIntAdd(&v567);
                      if ( v179 < 0 )
                        goto LABEL_388;
                      v515 = v567;
                      v179 = RtlUIntAdd(&dwBytes_4);
                      if ( v179 < 0 )
                        goto LABEL_388;
                      v181 = (HMODULE)dwBytes_4;
                      v183 = v535;
                      if ( dwBytes_4 > (unsigned int)v535 )
                        goto LABEL_380;
                      v544 = (const void **)((char *)v544 + 1);
                    }
                    if ( v181 == v183 )
                    {
                      v181 = (HMODULE)HIDWORD(Size);
                      v182 = *(void **)psz;
                      goto LABEL_377;
                    }
LABEL_380:
                    v179 = -1073741811;
                  }
                  goto LABEL_388;
                }
LABEL_377:
                if ( v180 )
                {
                  *(_DWORD *)v418 = v180;
                  v184 = GetProcessHeap();
                  v182 = HeapAlloc(v184, 8u, *(SIZE_T *)v418);
                  *(_DWORD *)psz = v182;
                  if ( !v182 )
                  {
                    v179 = -1073741801;
                    goto LABEL_385;
                  }
                  v179 = 0;
                }
                if ( v181 )
                {
                  *(_DWORD *)v418 = v180;
                  memcpy(v182, v181, *(size_t *)v418);
                  v182 = *(void **)psz;
                }
                v532 = v182;
                v530 = v544;
LABEL_385:
                if ( v179 < 0 || Src == v530 )
                  goto LABEL_388;
                goto LABEL_387;
              }
LABEL_390:
              if ( v550 )
              {
                v439 = v550;
                v185 = GetProcessHeap();
                HeapFree(v185, 0, v439);
              }
              v186 = v556;
              if ( v556 )
              {
                if ( *((_DWORD *)v556 + 1) )
                {
                  v440 = (void *)*((_DWORD *)v556 + 1);
                  v187 = GetProcessHeap();
                  HeapFree(v187, 0, v440);
                  v186[1] = 0;
                }
                if ( v186[3] )
                {
                  v441 = (void *)v186[3];
                  v188 = GetProcessHeap();
                  HeapFree(v188, 0, v441);
                  v186[3] = 0;
                }
                if ( v186[5] )
                {
                  v442 = (void *)v186[5];
                  v189 = GetProcessHeap();
                  HeapFree(v189, 0, v442);
                  v186[5] = 0;
                }
                v190 = GetProcessHeap();
                HeapFree(v190, 0, v186);
              }
              if ( v534 )
              {
                v443 = v534;
                v191 = GetProcessHeap();
                HeapFree(v191, 0, v443);
              }
              if ( (_DWORD)Size )
              {
                v444 = (void *)Size;
                v192 = GetProcessHeap();
                HeapFree(v192, 0, v444);
              }
              v193 = (_DWORD *)v554;
              if ( v554 )
              {
                if ( *(_DWORD *)(v554 + 4) )
                {
                  v445 = *(void **)(v554 + 4);
                  v194 = GetProcessHeap();
                  HeapFree(v194, 0, v445);
                  v193[1] = 0;
                }
                if ( v193[3] )
                {
                  v446 = (void *)v193[3];
                  v195 = GetProcessHeap();
                  HeapFree(v195, 0, v446);
                  v193[3] = 0;
                }
                if ( v193[5] )
                {
                  v447 = (void *)v193[5];
                  v196 = GetProcessHeap();
                  HeapFree(v196, 0, v447);
                  v193[5] = 0;
                }
                v197 = GetProcessHeap();
                HeapFree(v197, 0, v193);
              }
              v198 = 0;
              if ( v539 )
              {
                v448 = v539;
                v199 = GetProcessHeap();
                HeapFree(v199, 0, v448);
              }
              if ( v1 < 0 )
                goto LABEL_17;
              if ( !v530 )
                goto LABEL_416;
              if ( v532 )
              {
                v201 = *(_DWORD *)v532;
                dwBytes_4 = (unsigned int)v532;
                v1 = RtlUIntAdd(&dwBytes_4);
                HIDWORD(v565) = v1;
                if ( v1 < 0 )
                {
                  v201 = v485;
                  v202 = v489;
                }
                else
                {
                  v202 = v201 != 0 ? (int *)dwBytes_4 : 0;
                }
                if ( v1 >= 0 )
                {
                  if ( v201 != 4 )
                    goto LABEL_64;
                  v200 = *v202;
                  LODWORD(v553) = v200;
LABEL_420:
                  if ( v1 < 0 )
                    goto LABEL_17;
                  if ( v200 == -805306333 )
                  {
                    v200 = -2147024774;
                    LODWORD(v553) = -2147024774;
                  }
                  if ( v200 != -2147024774 )
                  {
                    v1 = v200;
                    HIDWORD(v565) = v200;
                    if ( v200 < 0 )
                      goto LABEL_17;
                  }
                  if ( v530 != (const void **)6 )
                    goto LABEL_416;
                  if ( v532 )
                  {
                    v203 = (unsigned int *)v532;
                    v204 = 0;
                    v561 = v532;
                    while ( 1 )
                    {
                      v569 = *v203;
                      v1 = RtlUIntAdd(&v561);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        break;
                      v1 = RtlUIntAdd(&v561);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        break;
                      v203 = (unsigned int *)v561;
                      if ( ++v204 )
                      {
                        v205 = *(void **)v561;
                        v1 = RtlUIntAdd(&v561);
                        HIDWORD(v565) = v1;
                        if ( v1 >= 0 )
                        {
                          v206 = v205 != 0 ? (unsigned int *)v561 : 0;
                          goto LABEL_441;
                        }
                        break;
                      }
                    }
                    v205 = v484;
                    v206 = v497;
LABEL_441:
                    if ( v1 < 0 )
                    {
                      LODWORD(Size) = v509;
                      v554 = v508;
                    }
                    else
                    {
                      if ( v205 != (void *)8 )
                        goto LABEL_64;
                      v554 = *v206;
                      LODWORD(Size) = v206[1];
                    }
                  }
                  else
                  {
                    v1 = -1073741811;
                    HIDWORD(v565) = -1073741811;
                    LODWORD(Size) = v509;
                    v554 = v508;
                  }
                  if ( v1 < 0 )
                    goto LABEL_17;
                  if ( v532 )
                  {
                    v208 = (unsigned int *)v532;
                    v209 = 0;
                    v561 = v532;
                    while ( 1 )
                    {
                      v569 = *v208;
                      v1 = RtlUIntAdd(&v561);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        break;
                      v1 = RtlUIntAdd(&v561);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        break;
                      v208 = (unsigned int *)v561;
                      if ( (unsigned int)++v209 >= 2 )
                      {
                        v210 = *(void **)v561;
                        v1 = RtlUIntAdd(&v561);
                        HIDWORD(v565) = v1;
                        if ( v1 >= 0 )
                        {
                          v211 = v210 != 0 ? (const void **)v561 : 0;
                          goto LABEL_459;
                        }
                        break;
                      }
                    }
                    v210 = v496;
                    v211 = v495;
LABEL_459:
                    if ( v1 >= 0 )
                    {
                      if ( v210 != (void *)4 )
                        goto LABEL_64;
                      v207 = (unsigned __int8 *)*v211;
                      goto LABEL_449;
                    }
                  }
                  else
                  {
                    v1 = -1073741811;
                    HIDWORD(v565) = -1073741811;
                  }
                  v207 = v514;
LABEL_449:
                  v550 = v207;
                  if ( v1 < 0 )
                    goto LABEL_17;
                  if ( !v532 )
                  {
                    v1 = -1073741811;
                    goto LABEL_65;
                  }
                  v212 = (unsigned int *)v532;
                  v213 = 0;
                  v561 = v532;
                  while ( 1 )
                  {
                    v569 = *v212;
                    v1 = RtlUIntAdd(&v561);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      break;
                    v1 = RtlUIntAdd(&v561);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      break;
                    v212 = (unsigned int *)v561;
                    if ( (unsigned int)++v213 >= 3 )
                    {
                      v214 = *(void **)v561;
                      Src = *(void **)v561;
                      v1 = RtlUIntAdd(&v561);
                      HIDWORD(v565) = v1;
                      if ( v1 >= 0 )
                      {
                        v215 = v214 != 0 ? v561 : 0;
                        goto LABEL_469;
                      }
                      break;
                    }
                  }
                  v215 = v493;
                  Src = v494;
LABEL_469:
                  if ( v1 < 0 )
                    goto LABEL_17;
                  v216 = (unsigned int *)v532;
                  v561 = v532;
                  dwBytes_4 = 0;
                  while ( 1 )
                  {
                    v569 = *v216;
                    v1 = RtlUIntAdd(&v561);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      break;
                    v1 = RtlUIntAdd(&v561);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      break;
                    v216 = (unsigned int *)v561;
                    if ( ++dwBytes_4 >= 4 )
                    {
                      v569 = *(_DWORD *)v561;
                      v1 = RtlUIntAdd(&v561);
                      HIDWORD(v565) = v1;
                      if ( v1 >= 0 )
                      {
                        v217 = v569;
                        v218 = v569 != 0 ? (unsigned int *)v561 : 0;
                        goto LABEL_477;
                      }
                      break;
                    }
                  }
                  v217 = v492;
                  v218 = v491;
LABEL_477:
                  if ( v1 < 0 )
                  {
                    v219 = v490;
                  }
                  else
                  {
                    if ( v217 != 4 )
                      goto LABEL_64;
                    v219 = *v218;
                  }
                  dwBytes_4 = v219;
                  if ( v1 < 0 )
                    goto LABEL_17;
                  v220 = (unsigned int *)v532;
                  v561 = v532;
                  while ( 1 )
                  {
                    v569 = *v220;
                    v1 = RtlUIntAdd(&v561);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      break;
                    v1 = RtlUIntAdd(&v561);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      break;
                    v220 = (unsigned int *)v561;
                    if ( (unsigned int)++v198 >= 5 )
                    {
                      v221 = *(void **)v561;
                      v1 = RtlUIntAdd(&v561);
                      HIDWORD(v565) = v1;
                      if ( v1 >= 0 )
                      {
                        v222 = v221 != 0 ? (unsigned int *)v561 : 0;
                        goto LABEL_489;
                      }
                      break;
                    }
                  }
                  v221 = v483;
                  v222 = v488;
LABEL_489:
                  if ( v1 < 0 )
                  {
                    v223 = v571;
                  }
                  else
                  {
                    if ( v221 != (void *)4 )
                      goto LABEL_64;
                    v223 = *v222;
                  }
                  if ( v1 < 0 )
                    goto LABEL_17;
                  if ( v537 == (char *)v554 && v536 == (char *)Size )
                  {
                    HIDWORD(v553) = v223;
                    if ( dwBytes_4 <= 4 )
                    {
                      v0 = v551;
                      if ( (unsigned int)Src <= 4 )
                      {
                        *(_DWORD *)v418 = Src;
                        memcpy(v551, v215, *(size_t *)v418);
                        v528 = v550;
                        if ( (_DWORD)v553 )
                        {
                          v1 = v553;
                          HIDWORD(v565) = v553;
                        }
                      }
                      else
                      {
                        v1 = -2147024774;
                        HIDWORD(v565) = -2147024774;
                        v528 = v550;
                      }
                      goto LABEL_18;
                    }
                    v1 = -2147024774;
                    HIDWORD(v565) = -2147024774;
                    v528 = v550;
LABEL_17:
                    v0 = v551;
LABEL_18:
                    v8 = (LPVOID)v564;
                    goto LABEL_19;
                  }
LABEL_416:
                  v1 = -1073425151;
                  goto LABEL_65;
                }
              }
              else
              {
                v1 = -1073741811;
                HIDWORD(v565) = -1073741811;
              }
              v200 = 0;
              goto LABEL_420;
            }
            if ( (char *)dwBytes - (_BYTE *)v560 < v113 )
              goto LABEL_260;
            Src = (void *)v565;
            v112 = RtlUIntAdd(&v565);
            if ( v112 < 0 )
              goto LABEL_313;
            v112 = RtlUIntAdd(&v560);
            if ( v112 < 0 )
              goto LABEL_313;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v560) < 4 )
              goto LABEL_260;
            v114 = *(_DWORD *)v565;
            dwBytes_4 = *(_DWORD *)v565;
            v112 = RtlUIntAdd(&v565);
            if ( v112 < 0 )
              goto LABEL_313;
            v112 = RtlUIntAdd(&v560);
            if ( v112 < 0 )
              goto LABEL_313;
            if ( (char *)dwBytes - (_BYTE *)v560 < v114 )
              goto LABEL_260;
            v546 = (void *)v565;
            v112 = RtlUIntAdd(&v565);
            if ( v112 < 0 )
              goto LABEL_313;
            v112 = RtlUIntAdd(&v560);
            if ( v112 < 0 )
              goto LABEL_313;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v560) < 4 )
              goto LABEL_260;
            *(_DWORD *)psz = *(_DWORD *)v565;
            v112 = RtlUIntAdd(&v565);
            if ( v112 < 0 )
              goto LABEL_313;
            v112 = RtlUIntAdd(&v560);
            if ( v112 < 0 )
              goto LABEL_313;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v560) < *(_DWORD *)psz )
              goto LABEL_260;
            v112 = RtlUIntAdd(&v560);
            if ( v112 < 0 )
              goto LABEL_313;
            if ( dwBytes != v560 || (v115 = v567, (HMODULE)(v567 + v114 + *(_DWORD *)psz + 12) != dwBytes) )
            {
LABEL_260:
              v112 = -1073741762;
              goto LABEL_313;
            }
            *(_DWORD *)v418 = 24;
            v116 = GetProcessHeap();
            v117 = HeapAlloc(v116, 8u, *(SIZE_T *)v418);
            v118 = v117;
            if ( !v117 )
            {
              v112 = -1073741801;
LABEL_303:
              if ( v112 >= 0 )
              {
                v554 = (unsigned int)v111;
                v111 = 0;
              }
              if ( v111 )
              {
                if ( v111[1] )
                {
                  v435 = (void *)v111[1];
                  v131 = GetProcessHeap();
                  HeapFree(v131, 0, v435);
                  v111[1] = 0;
                }
                if ( v111[3] )
                {
                  v436 = (void *)v111[3];
                  v132 = GetProcessHeap();
                  HeapFree(v132, 0, v436);
                  v111[3] = 0;
                }
                if ( v111[5] )
                {
                  v437 = (void *)v111[5];
                  v133 = GetProcessHeap();
                  HeapFree(v133, 0, v437);
                  v111[5] = 0;
                }
                v134 = GetProcessHeap();
                HeapFree(v134, 0, v111);
              }
              goto LABEL_313;
            }
            if ( Src )
            {
              *(_DWORD *)v418 = v115;
              *v117 = v115;
              v119 = GetProcessHeap();
              v120 = HeapAlloc(v119, 8u, *(SIZE_T *)v418);
              if ( !v120 )
              {
LABEL_283:
                v112 = -1073741801;
                goto LABEL_295;
              }
              v118[1] = v120;
              *(_DWORD *)v418 = v115;
              memcpy(v120, Src, *(size_t *)v418);
            }
            else
            {
              *v117 = 0;
              v117[1] = 0;
            }
            if ( v546 )
            {
              v121 = dwBytes_4;
              *(_DWORD *)v418 = dwBytes_4;
              v118[2] = dwBytes_4;
              v122 = GetProcessHeap();
              v123 = HeapAlloc(v122, 8u, *(SIZE_T *)v418);
              if ( !v123 )
                goto LABEL_283;
              v118[3] = v123;
              *(_DWORD *)v418 = v121;
              memcpy(v123, v546, *(size_t *)v418);
            }
            else
            {
              v118[2] = 0;
              v118[3] = 0;
            }
            if ( (_DWORD)v565 )
            {
              v124 = *(LPVOID *)psz;
              *(_DWORD *)v418 = *(_DWORD *)psz;
              v118[4] = *(_DWORD *)psz;
              v125 = GetProcessHeap();
              v126 = HeapAlloc(v125, 8u, *(SIZE_T *)v418);
              if ( !v126 )
                goto LABEL_283;
              v118[5] = v126;
              *(_DWORD *)v418 = v124;
              memcpy(v126, (const void *)v565, *(size_t *)v418);
            }
            else
            {
              v118[4] = 0;
              v118[5] = 0;
            }
            v111 = v118;
            v112 = 0;
            v118 = 0;
LABEL_295:
            if ( v118 )
            {
              if ( v118[1] )
              {
                v432 = (void *)v118[1];
                v127 = GetProcessHeap();
                HeapFree(v127, 0, v432);
                v118[1] = 0;
              }
              if ( v118[3] )
              {
                v433 = (void *)v118[3];
                v128 = GetProcessHeap();
                HeapFree(v128, 0, v433);
                v118[3] = 0;
              }
              if ( v118[5] )
              {
                v434 = (void *)v118[5];
                v129 = GetProcessHeap();
                HeapFree(v129, 0, v434);
                v118[5] = 0;
              }
              v130 = GetProcessHeap();
              HeapFree(v130, 0, v118);
            }
            goto LABEL_303;
          }
          if ( ((v523 + 7) & 0xFFFFFFF8) >= v523 )
          {
            v526 = (v523 + 7) & 0xFFFFFFF8;
            v1 = RtlUIntAdd(&v526);
            v99 = (HMODULE)v526;
            HIDWORD(v565) = v1;
            if ( v1 >= 0 )
              goto LABEL_212;
          }
          else
          {
            v1 = -1073741675;
            HIDWORD(v565) = -1073741675;
          }
          v99 = phModule[1];
LABEL_212:
          *(_DWORD *)psz = v99;
          if ( v1 >= 0 )
          {
            if ( v564 && v38 > 1 )
            {
              v104 = (unsigned int *)v564;
              v546 = 0;
              v552 = (char *)v564;
              while ( 1 )
              {
                v567 = *v104;
                v1 = RtlUIntAdd(&v552);
                HIDWORD(v565) = v1;
                if ( v1 < 0 )
                  break;
                v1 = RtlUIntAdd(&v552);
                HIDWORD(v565) = v1;
                if ( v1 < 0 )
                  break;
                v104 = (unsigned int *)v552;
                v546 = (char *)v546 + 1;
                if ( v546 )
                {
                  v567 = *(_DWORD *)v552;
                  v1 = RtlUIntAdd(&v552);
                  HIDWORD(v565) = v1;
                  if ( v1 < 0 )
                    goto LABEL_215;
                  v543 = (_DWORD *)v567;
                  v105 = v38 <= 2;
                  v100 = 0;
                  if ( v105 )
                  {
                    v1 = -1073741811;
                    HIDWORD(v565) = -1073741811;
                    goto LABEL_216;
                  }
                  v106 = (unsigned int *)v564;
                  v552 = (char *)v564;
                  while ( 1 )
                  {
                    v567 = *v106;
                    v1 = RtlUIntAdd(&v552);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      goto LABEL_215;
                    v1 = RtlUIntAdd(&v552);
                    HIDWORD(v565) = v1;
                    if ( v1 < 0 )
                      goto LABEL_215;
                    v106 = (unsigned int *)v552;
                    if ( ++v100 >= 2 )
                    {
                      v1 = RtlUIntAdd(&v552);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        goto LABEL_215;
                      v563 = 4;
                      v1 = RtlUIntAdd(&v563);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        goto LABEL_215;
                      v1 = RtlUIntAdd(&v563);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        goto LABEL_215;
                      v1 = RtlUIntAdd(&v563);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        goto LABEL_215;
                      v1 = RtlUIntAdd(&v563);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        goto LABEL_215;
                      v1 = RtlUIntAdd(&v563);
                      HIDWORD(v565) = v1;
                      if ( v1 < 0 )
                        goto LABEL_215;
                      if ( v563 > 0x400000 )
                      {
                        v1 = -2147418113;
                        goto LABEL_389;
                      }
                      v100 = v563;
                      dwBytes = (HMODULE)v563;
                      goto LABEL_216;
                    }
                  }
                }
              }
            }
            else
            {
              v1 = -1073741811;
              HIDWORD(v565) = -1073741811;
            }
          }
          goto LABEL_215;
        }
        v1 = -1073741789;
LABEL_105:
        HIDWORD(v565) = v1;
        goto LABEL_106;
      }
    }
LABEL_502:
    v8 = (LPVOID)v564;
  }
LABEL_76:
  v0 = v551;
LABEL_19:
  if ( v8 )
  {
    v419 = v8;
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v419);
  }
  if ( v532 )
  {
    v420 = v532;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v420);
  }
  if ( v541 )
  {
    v421 = v541;
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v421);
  }
  if ( v548 )
  {
    v422 = v548;
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v422);
  }
  if ( v1 < 0 )
    goto LABEL_3;
  if ( HIDWORD(v553) )
  {
    Src = 0;
    v546 = 0;
    v518 = 0;
    v519 = 0;
    v520 = 0;
    *(_DWORD *)v418 = 160;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, *(SIZE_T *)v418);
    v569 = (unsigned int)v16;
    if ( !v16 )
      goto LABEL_819;
    Src = v16;
    qmemcpy(v16, &unk_1043B4E8, 0xA0u);
    *(_DWORD *)v418 = 8;
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, *(SIZE_T *)v418);
    v567 = (unsigned int)v18;
    if ( !v18 )
      goto LABEL_819;
    *v18 = dword_1043B588;
    v18[1] = dword_1043B58C;
    v546 = v18;
    v19 = __rdtsc();
    v541 = (LPVOID)HIDWORD(v19);
    v548 = (LPVOID)v19;
    dwBytes = 0;
    if ( (int)RtlUIntAdd(&v571) < 0 )
      goto LABEL_819;
    if ( (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(&v571) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(&v571) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(&v571) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (v20 = dwBytes,
          *(_DWORD *)v418 = dwBytes,
          v21 = GetProcessHeap(),
          v22 = HeapAlloc(v21, 8u, *(SIZE_T *)v418),
          (v560 = v22) != 0) )
    {
      if ( (int)RtlUIntAdd(&v571) >= 0 && v22 + 2 <= (_DWORD *)((char *)v20 + (int)v22) )
      {
        v23 = (_DWORD *)v571;
        *v22 = 4;
        *v23 = 4;
        LODWORD(v553) = v22;
        if ( (int)RtlUIntAdd(&v571) >= 0 && (int)RtlUIntAdd(&v553) >= 0 )
        {
          v224 = (_DWORD *)v553;
          if ( (int)RtlUIntAdd(&v571) >= 0 && (char *)(v224 + 41) <= (char *)v560 + (int)dwBytes )
          {
            v225 = (const void *)v569;
            *v224 = 160;
            qmemcpy((void *)v571, v225, 0xA0u);
            v226 = 0;
            v553 = (unsigned int)v560;
            do
            {
              if ( (int)RtlUIntAdd(&v571) < 0 || (int)RtlUIntAdd(&v553) < 0 )
                goto LABEL_809;
              v227 = (_DWORD *)v553;
              ++HIDWORD(v553);
            }
            while ( HIDWORD(v553) < 2 );
            if ( (int)RtlUIntAdd(&v571) >= 0 )
            {
              v1 = HIDWORD(v565);
              if ( (char *)(v227 + 3) <= (char *)v560 + (int)dwBytes )
              {
                v228 = (_DWORD *)v567;
                v229 = (_DWORD *)v571;
                *v227 = 8;
                *v229 = *v228;
                v229[1] = v228[1];
                LODWORD(v553) = v560;
                do
                {
                  if ( (int)RtlUIntAdd(&v571) < 0 || (int)RtlUIntAdd(&v553) < 0 )
                    goto LABEL_809;
                  ++v226;
                }
                while ( v226 < 3 );
                v230 = (_DWORD *)v553;
                if ( (int)RtlUIntAdd(&v571) < 0 )
                  goto LABEL_809;
                if ( (char *)(v230 + 3) > (char *)v560 + (int)dwBytes )
                  goto LABEL_809;
                v231 = (_DWORD *)v571;
                v232 = v548;
                *v230 = 8;
                *v231 = v232;
                v231[1] = v541;
                if ( (int)RtlUIntAdd(&v571) < 0 )
                  goto LABEL_809;
                v537 = (char *)v571;
                if ( (int)RtlUIntAdd(&v571) < 0 || (int)RtlUIntAdd(&v537) < 0 )
                  goto LABEL_809;
                v233 = 0;
                v539 = 0;
                LODWORD(v553) = 0;
                v534 = 0;
                dwBytes_4 = 0;
                v544 = 0;
                v564 = 0;
                v545 = 0;
                *(_DWORD *)psz = 0;
                v540 = 0;
                v552 = 0;
                v234 = __rdtsc();
                v569 = HIDWORD(v234);
                v571 = v234;
                v522 = 8;
                v235 = RtlUIntAdd(&v522);
                if ( v235 >= 0 )
                {
                  HIDWORD(v553) = (v522 + 7) & 0xFFFFFFF8;
                  if ( HIDWORD(v553) >= v522 )
                  {
                    *(_DWORD *)v418 = (v522 + 7) & 0xFFFFFFF8;
                    v236 = GetProcessHeap();
                    v237 = HeapAlloc(v236, 8u, *(SIZE_T *)v418);
                    v562 = v237;
                    if ( v237 )
                    {
                      v550 = (unsigned __int8 *)v237;
                      *v237 = 4;
                      v235 = RtlUIntAdd(&v550);
                      if ( v235 < 0 )
                      {
                        v238 = (char *)v562;
                      }
                      else
                      {
                        *(_DWORD *)v550 = dwBytes;
                        v235 = RtlUIntAdd(&v550);
                        v238 = (char *)v562;
                        if ( v235 >= 0 )
                        {
                          v239 = HIDWORD(v553);
                          *(_DWORD *)v418 = dwBytes;
                          v417 = v560;
                          *(_DWORD *)((char *)v562 + HIDWORD(v553) - 8) = v571;
                          v415 = v550;
                          *(_DWORD *)&v238[v239 - 4] = v569;
                          memcpy(v415, v417, *(size_t *)v418);
                          v539 = v562;
                          v238 = 0;
                          LODWORD(v553) = HIDWORD(v553);
                        }
                      }
                      if ( v238 )
                      {
                        v449 = v238;
                        v240 = GetProcessHeap();
                        HeapFree(v240, 0, v449);
                      }
                    }
                    else
                    {
                      v235 = -1073741801;
                    }
                  }
                  else
                  {
                    v235 = -1073741675;
                  }
                }
                v241 = (unsigned int)&_ImageBase | v235;
                if ( v241 < 0 )
                  goto LABEL_772;
                HIDWORD(Size) = 0;
                if ( v539 )
                {
                  v243 = v553;
                  if ( (_DWORD)v553
                    && (*(_DWORD *)v418 = v553 + 8,
                        v569 = v553 + 8,
                        v244 = GetProcessHeap(),
                        v245 = (unsigned __int8 *)HeapAlloc(v244, 0, *(SIZE_T *)v418),
                        (v550 = v245) != 0) )
                  {
                    v246 = 0;
                    for ( k = 0; v246 < v243; ++v246 )
                      k ^= *((_BYTE *)v539 + v246);
                    v570 = -1313519016;
                    v571 = -937506025;
                    v536 = (char *)(v243 >> 3);
                    if ( v243 >> 3 )
                    {
                      v556 = (LPVOID)HIWORD(v571);
                      v563 = 19032;
                      v571 = 2041282895;
                      v555 = 51991;
                      v541 = v550 + 7;
                      v248 = (unsigned __int8 *)v539 + 2;
                      dwBytes = (HMODULE)HIWORD(v570);
                      v562 = (char *)v539 + 2;
                      v249 = 0;
                      v250 = -1;
                      HIDWORD(v553) = 0;
                      v548 = 0;
                      do
                      {
                        v251 = v248[1] | ((*v248 | ((*(v248 - 1) | (*(v248 - 2) << 8)) << 8)) << 8);
                        v252 = (unsigned __int8 *)v562;
                        v253 = (*((unsigned __int8 *)v562 + 4) | ((*((unsigned __int8 *)v562 + 3) | (v248[2] << 8)) << 8)) << 8;
                        v562 = (char *)v562 + 8;
                        v254 = v252[5] | v253;
                        v255 = v254 ^ v250;
                        LODWORD(v565) = v249 ^ v251 ^ (v255 - v563) ^ 0xC81ECB17;
                        v256 = (__ROR4__(v565, 7) + (_DWORD)dwBytes * __ROR4__(v249 ^ v251 ^ (v255 - v563), 15)) ^ v255;
                        LODWORD(v565) = (v555 * __ROR4__(v256 - 1313519016, 9) - __ROR4__(v256, 10)) ^ v565;
                        v257 = (__ROL4__(v565, 5) + (_DWORD)v556 * __ROL4__(v555 ^ v565, 4)) ^ v256;
                        LODWORD(v565) = (-937506025 - (v257 ^ 0xB1B54A58)) ^ v565;
                        v258 = ((_DWORD)dwBytes * (v565 - v563) - ((unsigned int)v565 >> 6)) ^ v257;
                        v259 = (v563 * (v555 ^ __ROR4__(v258, 15))) ^ v565;
                        v260 = (v555 * ((_DWORD)v556 + __ROR4__(~v259, 3))) ^ v258;
                        LODWORD(v565) = (v260 - v563 + 937506025) ^ v259;
                        v261 = ((_DWORD)dwBytes * ((unsigned int)v556 ^ v565)) ^ __ROR4__(v565, 10) ^ v260;
                        LODWORD(v565) = __ROR4__(v261, 3) ^ (v555 * __ROL4__(v261 ^ v563, 6)) ^ v565;
                        v262 = (v563 * (__ROR4__(v565, 15) - (_DWORD)v556)) ^ v261;
                        LODWORD(v565) = (v262 >> 1) ^ (v563 * ((unsigned int)v556 ^ v262)) ^ v565;
                        LODWORD(v565) = (v262 >> 15) ^ (v563 * __ROL4__(v262 - v555, 3)) ^ v565;
                        v263 = ((_DWORD)dwBytes * (v565 - v555) - ((unsigned int)v565 >> 13)) ^ v262;
                        LODWORD(v565) = __ROR4__(v263, 11) ^ (v555 * __ROR4__(-1313519016 - v263, 9)) ^ v565;
                        v264 = (v565 + 1313519016 - (_DWORD)v556) ^ v263;
                        LODWORD(v565) = (v563 * ((unsigned int)dwBytes ^ v264) - __ROR4__(v264, 7)) ^ v565;
                        v265 = ((_DWORD)dwBytes * __ROL4__((unsigned int)v556 ^ v565, 4) - __ROR4__(v565, 16)) ^ v264;
                        LODWORD(v565) = (__ROR4__(v265, 4) + v555 * __ROR4__(-1313519016 - v265, 10)) ^ v565;
                        v266 = __ROR4__(v565, 9) ^ ((_DWORD)v556 * __ROR4__(v565 + 1313519016, 4)) ^ v265;
                        LODWORD(v565) = (v563 * __ROL4__(v266 ^ 0xC81ECB17, 8) - __ROL4__(v266, 2)) ^ v565;
                        v267 = ((_DWORD)dwBytes * __ROR4__(-937506025 - v565, 11) - __ROR4__(v565, 12)) ^ v266;
                        v268 = (v267 >> 8) ^ (v555 * ((unsigned int)dwBytes ^ v267)) ^ v565;
                        v269 = v541;
                        v270 = v268 ^ v267;
                        v271 = HIDWORD(v553) ^ v268;
                        v272 = (unsigned int)v548 ^ v571 ^ v270;
                        *((char *)v541 - 4) = v271;
                        *v269 = v272;
                        v273 = __ROR4__(v271, 8);
                        *(v269 - 5) = v273;
                        v274 = __ROR4__(v272, 8);
                        *(v269 - 1) = v274;
                        v275 = __ROR4__(v273, 8);
                        *(v269 - 6) = v275;
                        v276 = __ROR4__(v274, 8);
                        *(v269 - 2) = v276;
                        v277 = __ROR4__(v275, 8);
                        v278 = __ROR4__(v276, 8);
                        *(v269 - 7) = v277;
                        *(v269 - 3) = v278;
                        v250 = __ROR4__(v278, 8);
                        v73 = v536-- == (char *)1;
                        v548 = (LPVOID)v254;
                        v248 = (unsigned __int8 *)v562;
                        v541 = v269 + 8;
                        v249 = __ROR4__(v277, 8);
                        LODWORD(v565) = v249;
                        HIDWORD(v553) = v251;
                      }
                      while ( !v73 );
                      v1 = HIDWORD(v565);
                      v243 = v553;
                      v245 = v550;
                    }
                    *(_QWORD *)&v245[v243] = k;
                    *(_DWORD *)v418 = 24;
                    v279 = GetProcessHeap();
                    v280 = HeapAlloc(v279, 8u, *(SIZE_T *)v418);
                    v281 = v280;
                    v571 = (unsigned int)v280;
                    if ( v280 )
                    {
                      v282 = v569;
                      *(_DWORD *)v418 = v569;
                      *v280 = v569;
                      v283 = GetProcessHeap();
                      v284 = HeapAlloc(v283, 8u, *(SIZE_T *)v418);
                      if ( v284
                        && (v281[1] = v284,
                            *(_DWORD *)v418 = v282,
                            memcpy(v284, v550, *(size_t *)v418),
                            v281[2] = 160,
                            LODWORD(v450) = 160,
                            v285 = GetProcessHeap(),
                            (v286 = HeapAlloc(v285, 8u, v450)) != 0) )
                      {
                        v281[3] = v286;
                        *(_DWORD *)v418 = 8;
                        qmemcpy(v286, &unk_1043B448, 0xA0u);
                        v281 = (_DWORD *)v571;
                        *(_DWORD *)(v571 + 16) = 8;
                        v287 = GetProcessHeap();
                        v288 = HeapAlloc(v287, 8u, *(SIZE_T *)v418);
                        if ( v288 )
                        {
                          v281[5] = v288;
                          v242 = 0;
                          *v288 = dword_1043B440;
                          HIDWORD(Size) = v281;
                          v281 = 0;
                          v288[1] = dword_1043B444;
                        }
                        else
                        {
                          v242 = -1073741801;
                        }
                      }
                      else
                      {
                        v242 = -1073741801;
                      }
                      if ( v281 )
                      {
                        if ( v281[1] )
                        {
                          v451 = (void *)v281[1];
                          v289 = GetProcessHeap();
                          HeapFree(v289, 0, v451);
                          v281[1] = 0;
                        }
                        if ( v281[3] )
                        {
                          v452 = (void *)v281[3];
                          v290 = GetProcessHeap();
                          HeapFree(v290, 0, v452);
                          v281[3] = 0;
                        }
                        if ( v281[5] )
                        {
                          v453 = (void *)v281[5];
                          v291 = GetProcessHeap();
                          HeapFree(v291, 0, v453);
                          v281[5] = 0;
                        }
                        v292 = GetProcessHeap();
                        HeapFree(v292, 0, v281);
                      }
                    }
                    else
                    {
                      v242 = -1073741801;
                    }
                    if ( v242 >= 0 )
                    {
                      v552 = (char *)HIDWORD(Size);
                      HIDWORD(Size) = 0;
                    }
                    v454 = v550;
                    v293 = GetProcessHeap();
                    HeapFree(v293, 0, v454);
                    if ( HIDWORD(Size) )
                    {
                      if ( *(_DWORD *)(HIDWORD(Size) + 4) )
                      {
                        v455 = *(void **)(HIDWORD(Size) + 4);
                        v294 = GetProcessHeap();
                        HeapFree(v294, 0, v455);
                        v295 = (_DWORD *)HIDWORD(Size);
                        *(_DWORD *)(HIDWORD(Size) + 4) = 0;
                      }
                      else
                      {
                        v295 = (_DWORD *)HIDWORD(Size);
                      }
                      if ( v295[3] )
                      {
                        v456 = (void *)v295[3];
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v456);
                        v295[3] = 0;
                      }
                      if ( v295[5] )
                      {
                        v457 = (void *)v295[5];
                        v297 = GetProcessHeap();
                        HeapFree(v297, 0, v457);
                        v295[5] = 0;
                      }
                      v298 = GetProcessHeap();
                      HeapFree(v298, 0, v295);
                    }
                  }
                  else
                  {
                    v242 = -1073741823;
                  }
                }
                else
                {
                  v242 = -1073741811;
                }
                v241 = (unsigned int)&_ImageBase | v242;
                v233 = (const void **)v552;
                if ( v241 < 0 )
                  goto LABEL_772;
                v563 = 4;
                v299 = RtlUIntAdd(&v563);
                if ( v299 < 0
                  || (v299 = RtlUIntAdd(&v563), v299 < 0)
                  || (v299 = RtlUIntAdd(&v563), v299 < 0)
                  || (v299 = RtlUIntAdd(&v563), v299 < 0)
                  || (v299 = RtlUIntAdd(&v563), v300 = v563, v299 < 0) )
                {
                  v300 = v487;
                }
                HIDWORD(v553) = v300;
                if ( v299 >= 0 )
                {
                  *(_DWORD *)v418 = v300;
                  v301 = GetProcessHeap();
                  v302 = HeapAlloc(v301, 8u, *(SIZE_T *)v418);
                  v561 = v302;
                  if ( v302 )
                  {
                    *v302 = *v233;
                    LODWORD(v565) = v302;
                    v299 = RtlUIntAdd(&v565);
                    if ( v299 < 0 )
                      goto LABEL_587;
                    *(_DWORD *)v418 = *v233;
                    memcpy((void *)v565, v233[1], *(size_t *)v418);
                    v299 = RtlUIntAdd(&v565);
                    if ( v299 < 0 )
                      goto LABEL_587;
                    *(_DWORD *)v565 = v233[2];
                    v299 = RtlUIntAdd(&v565);
                    if ( v299 < 0 )
                      goto LABEL_587;
                    *(_DWORD *)v418 = v233[2];
                    memcpy((void *)v565, v233[3], *(size_t *)v418);
                    v299 = RtlUIntAdd(&v565);
                    if ( v299 < 0
                      || (*(_DWORD *)v565 = v233[4], v299 = RtlUIntAdd(&v565), v299 < 0)
                      || (*(_DWORD *)v418 = v233[4],
                          memcpy((void *)v565, v233[5], *(size_t *)v418),
                          v299 = RtlUIntAdd(&v565),
                          v299 < 0) )
                    {
LABEL_587:
                      v303 = v561;
                    }
                    else
                    {
                      v303 = 0;
                      v534 = v561;
                      dwBytes_4 = HIDWORD(v553);
                    }
                    if ( v303 )
                    {
                      v458 = v303;
                      v304 = GetProcessHeap();
                      HeapFree(v304, 0, v458);
                    }
                  }
                  else
                  {
                    v299 = -1073741801;
                  }
                }
                v241 = (unsigned int)&_ImageBase | v299;
                if ( v241 < 0 )
                  goto LABEL_772;
                v548 = 0;
                v541 = 0;
                v521 = 8;
                v241 = (unsigned int)&_ImageBase | RtlUIntAdd(&v521);
                if ( v241 < 0 )
                {
LABEL_599:
                  v306 = v564;
LABEL_600:
                  if ( v241 < 0 )
                    goto LABEL_772;
                  *(_DWORD *)v418 = v306;
                  v307 = GetProcessHeap();
                  v308 = (const void **)HeapAlloc(v307, 8u, *(SIZE_T *)v418);
                  if ( v308 )
                  {
                    v544 = v308;
                    v241 = (int)&_ImageBase;
                  }
                  else
                  {
                    v308 = v544;
                    v241 = -805306345;
                  }
                  if ( v241 < 0 )
                    goto LABEL_772;
                  if ( v534 && v308 )
                  {
                    v503 = 0;
                    v501[1] = v308;
                    v502 = (_DWORD *)v564;
                    v501[0] = v534;
                    v501[2] = dwBytes_4;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                    {
                      v241 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))ProcAddress)(
                                                           ProcAddress,
                                                           134,
                                                           v501,
                                                           20,
                                                           0);
                      if ( v241 < 0 )
                      {
                        v313 = v564;
                      }
                      else
                      {
                        v313 = (unsigned int)v502;
                        v564 = (unsigned int)v502;
                      }
                    }
                    else
                    {
                      v311 = GetLastError();
                      v241 = v311;
                      v312 = v311 < 0;
                      if ( v311 > 0 )
                      {
                        v241 = (unsigned __int16)v311 | 0x80070000;
                        v312 = 1;
                      }
                      v313 = v564;
                      if ( !v312 )
                        v241 = -2147467259;
                    }
                    if ( v241 == -805306333 )
                    {
                      v241 = -2147024774;
                      goto LABEL_772;
                    }
                    if ( v241 < 0 )
                      goto LABEL_772;
                    LODWORD(Size) = 0;
                    LODWORD(v565) = 0;
                    v556 = v544;
                    if ( v313 >= 4 )
                    {
                      v550 = (unsigned __int8 *)*v544;
                      v315 = RtlUIntAdd(&v556);
                      if ( v315 < 0 )
                        goto LABEL_695;
                      v315 = RtlUIntAdd(&v565);
                      if ( v315 < 0 )
                        goto LABEL_695;
                      if ( v564 - (unsigned int)v565 >= (unsigned int)v550 )
                      {
                        HIDWORD(v553) = v556;
                        v315 = RtlUIntAdd(&v556);
                        if ( v315 < 0 )
                          goto LABEL_695;
                        v315 = RtlUIntAdd(&v565);
                        if ( v315 < 0 )
                          goto LABEL_695;
                        if ( v564 - (unsigned int)v565 >= 4 )
                        {
                          LODWORD(v553) = *(_DWORD *)v556;
                          v315 = RtlUIntAdd(&v556);
                          if ( v315 < 0 )
                            goto LABEL_695;
                          v315 = RtlUIntAdd(&v565);
                          if ( v315 < 0 )
                            goto LABEL_695;
                          if ( v564 - (unsigned int)v565 >= (unsigned int)v553 )
                          {
                            v548 = v556;
                            v315 = RtlUIntAdd(&v556);
                            if ( v315 < 0 )
                              goto LABEL_695;
                            v315 = RtlUIntAdd(&v565);
                            if ( v315 < 0 )
                              goto LABEL_695;
                            if ( v564 - (unsigned int)v565 >= 4 )
                            {
                              v554 = *(_DWORD *)v556;
                              v315 = RtlUIntAdd(&v556);
                              if ( v315 < 0 )
                                goto LABEL_695;
                              v315 = RtlUIntAdd(&v565);
                              if ( v315 < 0 )
                                goto LABEL_695;
                              if ( v564 - (unsigned int)v565 >= v554 )
                              {
                                v315 = RtlUIntAdd(&v565);
                                if ( v315 < 0 )
                                  goto LABEL_695;
                                if ( v564 == (_DWORD)v565 )
                                {
                                  v316 = v553;
                                  if ( &v550[(_DWORD)v553 + 12 + v554] == (unsigned __int8 *)v564 )
                                  {
                                    *(_DWORD *)v418 = 24;
                                    v317 = GetProcessHeap();
                                    v318 = HeapAlloc(v317, 8u, *(SIZE_T *)v418);
                                    if ( !v318 )
                                    {
                                      v315 = -1073741801;
LABEL_683:
                                      if ( v315 < 0 )
                                      {
                                        v330 = (_DWORD *)Size;
                                      }
                                      else
                                      {
                                        v330 = 0;
                                        v545 = (void *)Size;
                                      }
                                      if ( v330 )
                                      {
                                        if ( v330[1] )
                                        {
                                          v462 = (void *)v330[1];
                                          v331 = GetProcessHeap();
                                          HeapFree(v331, 0, v462);
                                          v330[1] = 0;
                                        }
                                        if ( v330[3] )
                                        {
                                          v463 = (void *)v330[3];
                                          v332 = GetProcessHeap();
                                          HeapFree(v332, 0, v463);
                                          v330[3] = 0;
                                        }
                                        if ( v330[5] )
                                        {
                                          v464 = (void *)v330[5];
                                          v333 = GetProcessHeap();
                                          HeapFree(v333, 0, v464);
                                          v330[5] = 0;
                                        }
                                        v334 = GetProcessHeap();
                                        HeapFree(v334, 0, v330);
                                      }
                                      v233 = (const void **)v552;
                                      goto LABEL_695;
                                    }
                                    if ( HIDWORD(v553) )
                                    {
                                      *(_DWORD *)v418 = v550;
                                      *v318 = v550;
                                      v319 = GetProcessHeap();
                                      v320 = HeapAlloc(v319, 8u, *(SIZE_T *)v418);
                                      if ( !v320 )
                                      {
LABEL_663:
                                        v315 = -1073741801;
                                        goto LABEL_675;
                                      }
                                      v318[1] = v320;
                                      *(_DWORD *)v418 = v550;
                                      memcpy(v320, (const void *)HIDWORD(v553), *(size_t *)v418);
                                    }
                                    else
                                    {
                                      *v318 = 0;
                                      v318[1] = 0;
                                    }
                                    if ( v548 )
                                    {
                                      *(_DWORD *)v418 = v316;
                                      v318[2] = v316;
                                      v321 = GetProcessHeap();
                                      v322 = HeapAlloc(v321, 8u, *(SIZE_T *)v418);
                                      if ( !v322 )
                                        goto LABEL_663;
                                      v318[3] = v322;
                                      *(_DWORD *)v418 = v316;
                                      memcpy(v322, v548, *(size_t *)v418);
                                    }
                                    else
                                    {
                                      v318[2] = 0;
                                      v318[3] = 0;
                                    }
                                    if ( v556 )
                                    {
                                      v323 = v554;
                                      *(_DWORD *)v418 = v554;
                                      v318[4] = v554;
                                      v324 = GetProcessHeap();
                                      v325 = HeapAlloc(v324, 8u, *(SIZE_T *)v418);
                                      if ( !v325 )
                                        goto LABEL_663;
                                      v318[5] = v325;
                                      *(_DWORD *)v418 = v323;
                                      memcpy(v325, v556, *(size_t *)v418);
                                    }
                                    else
                                    {
                                      v318[4] = 0;
                                      v318[5] = 0;
                                    }
                                    LODWORD(Size) = v318;
                                    v315 = 0;
                                    v318 = 0;
LABEL_675:
                                    if ( v318 )
                                    {
                                      if ( v318[1] )
                                      {
                                        v459 = (void *)v318[1];
                                        v326 = GetProcessHeap();
                                        HeapFree(v326, 0, v459);
                                        v318[1] = 0;
                                      }
                                      if ( v318[3] )
                                      {
                                        v460 = (void *)v318[3];
                                        v327 = GetProcessHeap();
                                        HeapFree(v327, 0, v460);
                                        v318[3] = 0;
                                      }
                                      if ( v318[5] )
                                      {
                                        v461 = (void *)v318[5];
                                        v328 = GetProcessHeap();
                                        HeapFree(v328, 0, v461);
                                        v318[5] = 0;
                                      }
                                      v329 = GetProcessHeap();
                                      HeapFree(v329, 0, v318);
                                    }
                                    goto LABEL_683;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v315 = -1073741762;
LABEL_695:
                    v241 = (unsigned int)&_ImageBase | v315;
                    if ( v241 < 0 )
                      goto LABEL_772;
                    dwBytes_4 = 0;
                    v537 = 0;
                    if ( !v545
                      || (v335 = (unsigned __int8 *)*((_DWORD *)v545 + 1), (v569 = (unsigned int)v335) == 0)
                      || (v336 = *(_DWORD *)v545) == 0 )
                    {
                      v241 = -805306355;
                      goto LABEL_772;
                    }
                    v337 = v336 - 8;
                    *(_DWORD *)v418 = v336 - 8;
                    dwBytes = (HMODULE)(v336 - 8);
                    v338 = GetProcessHeap();
                    v339 = (char *)HeapAlloc(v338, 0, *(SIZE_T *)v418);
                    v536 = v339;
                    if ( !v339 )
                      goto LABEL_733;
                    Size = (unsigned int)v339;
                    v340 = 0;
                    v566 = -1419157410;
                    v567 = 133239679;
                    v341 = 0;
                    v541 = v335;
                    v550 = (unsigned __int8 *)(v337 & 7);
                    if ( (v337 & 7) != 0 )
                    {
                      v542 = 0;
                      v342 = 0;
                      do
                      {
                        v343 = *v335++;
                        v344 = v538;
                        if ( v342 >= 4 )
                        {
                          v542 |= v343 << v538;
                        }
                        else
                        {
                          HIDWORD(Size) |= v343 << (v538 - 32);
                          v344 = v538;
                        }
                        ++v342;
                        v538 = v344 - 8;
                        v345 = v550;
                      }
                      while ( v342 < (int)v550 );
                      v1 = HIDWORD(v565);
                      v541 = v335;
                      v346 = HIDWORD(Size) ^ 0x92F65A5;
                      v347 = v542 ^ 0x699A899C;
                      v538 = HIDWORD(Size) ^ 0x92F65A5;
                      v564 = v542 ^ 0x699A899C;
                      LODWORD(v553) = HIDWORD(Size) ^ 0x92F65A5;
                      v554 = v542 ^ 0x699A899C;
                      if ( v550 )
                      {
                        v348 = (_BYTE *)Size;
                        v349 = 0;
                        do
                        {
                          v548 = v348 + 1;
                          if ( v349 >= 4 )
                          {
                            v554 = __ROL4__(v554, 8);
                            v350 = v554;
                          }
                          else
                          {
                            LODWORD(v553) = __ROL4__(v553, 8);
                            v350 = v553;
                          }
                          HIDWORD(v553) = v350;
                          ++v349;
                          *v348 = v350;
                          v345 = v550;
                          v348 = v548;
                        }
                        while ( v349 < (int)v550 );
                        v347 = v564;
                        v346 = v538;
                        LODWORD(Size) = v548;
                        v1 = HIDWORD(v565);
                      }
                      if ( (unsigned int)v345 <= 4 )
                      {
                        v564 = 0;
                        if ( (unsigned int)v345 < 4 )
                          v538 = v346 >> (8 * (4 - (_BYTE)v550)) << (8 * (4 - (_BYTE)v550));
                      }
                      else
                      {
                        v564 = v347 >> (8 * (8 - (_BYTE)v550)) << (8 * (8 - (_BYTE)v550));
                      }
                      v337 = (unsigned int)dwBytes;
                    }
                    else
                    {
                      v564 = 0;
                      v538 = 0;
                    }
                    v548 = (LPVOID)(v337 >> 3);
                    if ( v337 >> 3 )
                    {
                      v351 = v538;
                      v562 = (LPVOID)HIWORD(v567);
                      v563 = 4991;
                      v352 = v564;
                      v561 = (LPVOID)24670;
                      v555 = HIWORD(v566);
                      v353 = (unsigned __int8 *)v541 + 2;
                      HIDWORD(v553) = Size + 7;
                      v556 = (char *)v541 + 2;
                      do
                      {
                        v354 = v353[1] | ((*v353 | ((*(v353 - 1) | (*(v353 - 2) << 8)) << 8)) << 8);
                        v355 = v354 ^ v351;
                        v356 = (unsigned __int8 *)v556;
                        v357 = (*((unsigned __int8 *)v556 + 4) | ((*((unsigned __int8 *)v556 + 3) | (v353[2] << 8)) << 8)) << 8;
                        v556 = (char *)v556 + 8;
                        v358 = v356[5] | v357;
                        v564 = v355 ^ v358 ^ v352 ^ 0xAC987321;
                        v359 = (__ROL4__(v564, 10) + v563 * __ROL4__(v564 + 1419157410, 5)) ^ v355;
                        v564 ^= v555 * __ROR4__(v359 + 133239679, 9) - __ROL4__(v359, 2);
                        v360 = ((_DWORD)v561 * (v564 - v563) - (v564 >> 13)) ^ v359;
                        v564 ^= (_DWORD)v562 * __ROL4__(v360 ^ v555, 6) - __ROL4__(v360, 2);
                        v361 = (133239679 - (v564 ^ 0xAB69605E)) ^ v360;
                        v564 ^= (v555 * (v563 ^ v361)) ^ __ROR4__(v361, 6);
                        v362 = (__ROL4__(v564, 2) + (_DWORD)v561 * __ROR4__(v564 + 133239679, 15)) ^ v361;
                        v564 ^= (_DWORD)v562 * __ROR4__(v362 + 1419157410, 14) - __ROL4__(v362, 8);
                        v363 = __ROR4__(v564, 10) ^ (v563 * __ROR4__(v564 ^ 0xAB69605E, 12)) ^ v362;
                        v564 ^= (v363 >> 10) ^ (v555 * (v363 ^ (unsigned int)v562));
                        v364 = ((_DWORD)v562 * ((_DWORD)v561 + __ROR4__(~v564, 5))) ^ v363;
                        v564 ^= (v364 - (_DWORD)v562) ^ 0xAB69605E;
                        v365 = ((v564 >> 2) + v563 * __ROL4__(v564 ^ (unsigned int)v562, 2)) ^ v364;
                        v564 ^= __ROL4__(v365, 7) + v555 * __ROR4__(v365 - 133239679, 6);
                        v366 = ((_DWORD)v561 * (v564 ^ v563) + __ROR4__(v564, 9)) ^ v365;
                        v564 ^= __ROL4__(v366, 7) + (_DWORD)v562 * __ROL4__(v366 ^ v555, 5);
                        v367 = v366 ^ v564 ^ 0xAB69605E ^ 0x7F1137F;
                        v564 ^= v563 * (__ROR4__(v367, 3) - v555);
                        v368 = ((_DWORD)v561 * __ROR4__(v564 - 133239679, 1) - __ROR4__(v564, 6)) ^ v367;
                        v564 ^= __ROL4__(v368, 14) + (_DWORD)v562 * __ROL4__(v368 - 1419157410, 3);
                        v369 = (v563 * __ROL4__(v564 - 1419157410, 15) - __ROR4__(v564, 14)) ^ v368;
                        v564 ^= (v369 >> 3) ^ (v555 * ((unsigned int)v561 ^ v369));
                        v370 = (_BYTE *)HIDWORD(v553);
                        v371 = HIDWORD(Size) ^ __ROL4__(v564, 2) ^ ((_DWORD)v561 * __ROL4__(v564 ^ 0x7F1137F, 4)) ^ v369;
                        HIDWORD(Size) = v354;
                        v372 = v542 ^ v564;
                        *(_BYTE *)(HIDWORD(v553) - 4) = v371;
                        *v370 = v372;
                        v373 = __ROR4__(v371, 8);
                        *(v370 - 5) = v373;
                        v374 = __ROR4__(v372, 8);
                        *(v370 - 1) = v374;
                        v375 = __ROR4__(v373, 8);
                        *(v370 - 6) = v375;
                        v376 = __ROR4__(v374, 8);
                        *(v370 - 2) = v376;
                        v377 = __ROR4__(v375, 8);
                        v378 = __ROR4__(v376, 8);
                        *(v370 - 7) = v377;
                        *(v370 - 3) = v378;
                        v351 = __ROR4__(v377, 8);
                        v352 = __ROR4__(v378, 8);
                        v73 = v548 == (LPVOID)1;
                        v548 = (char *)v548 - 1;
                        v542 = v358;
                        v353 = (unsigned __int8 *)v556;
                        HIDWORD(v553) = v370 + 8;
                      }
                      while ( !v73 );
                      v1 = HIDWORD(v565);
                      v340 = 0;
                      v337 = (unsigned int)dwBytes;
                    }
                    v379 = v536;
                    if ( v337 )
                    {
                      do
                        v341 ^= v536[v340++];
                      while ( v340 < v337 );
                    }
                    if ( v341 == *(_QWORD *)(v337 + v569) )
                    {
                      v380 = v536;
                      v537 = (char *)v337;
                      v379 = 0;
                      dwBytes_4 = (unsigned int)v536;
                      v381 = 0;
                    }
                    else
                    {
                      v381 = -1073425151;
                      v380 = 0;
                    }
                    if ( v379 )
                    {
                      v465 = v379;
                      v382 = GetProcessHeap();
                      HeapFree(v382, 0, v465);
                    }
                    if ( v381 >= 0 )
                    {
                      v383 = v537;
                      v384 = 0;
                      *(_DWORD *)psz = v380;
                      v241 = (int)&_ImageBase;
                      v540 = v537;
                    }
                    else
                    {
LABEL_733:
                      v384 = (void *)dwBytes_4;
                      v241 = -805306367;
                      v383 = (char *)v540;
                    }
                    if ( v384 )
                    {
                      v466 = v384;
                      v385 = GetProcessHeap();
                      HeapFree(v385, 0, v466);
                    }
                    if ( v241 < 0 )
                    {
LABEL_771:
                      v233 = (const void **)v552;
                      goto LABEL_772;
                    }
                    v542 = 0;
                    v562 = *(LPVOID *)psz;
                    if ( (unsigned int)v383 < 4 )
                      goto LABEL_769;
                    v548 = **(LPVOID **)psz;
                    v386 = RtlUIntAdd(&v562);
                    if ( v386 < 0 )
                      goto LABEL_770;
                    v386 = RtlUIntAdd(&v542);
                    if ( v386 < 0 )
                      goto LABEL_770;
                    if ( (unsigned int)&v383[-v542] < 4 )
                      goto LABEL_769;
                    v387 = *(char **)v562;
                    HIDWORD(v553) = *(_DWORD *)v562;
                    v386 = RtlUIntAdd(&v562);
                    if ( v386 < 0 )
                      goto LABEL_770;
                    v386 = RtlUIntAdd(&v542);
                    if ( v386 < 0 )
                      goto LABEL_770;
                    if ( (char *)v540 - v542 < v387 )
                      goto LABEL_769;
                    v386 = RtlUIntAdd(&v542);
                    if ( v386 < 0 )
                    {
LABEL_770:
                      v241 = (unsigned int)&_ImageBase | v386;
                      goto LABEL_771;
                    }
                    if ( (char *)((unsigned int)v540 + *(_DWORD *)psz) < (char *)v562 + (int)v387
                      || (unsigned int)(*(_DWORD *)psz + (_BYTE *)v540 - v387 - (_DWORD)v562) >= 8 )
                    {
LABEL_769:
                      v386 = -1073741762;
                      goto LABEL_770;
                    }
                    LODWORD(Size) = 0;
                    v388 = 0;
                    v554 = 0;
                    v386 = 0;
                    if ( v562 )
                    {
                      v389 = v562;
                      v386 = RtlUIntAdd(&v553);
                      if ( v386 >= 0 )
                      {
                        v390 = (LPVOID)v553;
                        while ( v389 < v390 )
                        {
                          v386 = RtlUIntAdd(&v571);
                          if ( v386 < 0 )
                            goto LABEL_770;
                          if ( v571 > (unsigned int)v553 )
                            goto LABEL_762;
                          v386 = RtlUIntAdd(&v569);
                          if ( v386 < 0 )
                            goto LABEL_770;
                          v510 = v569;
                          v386 = RtlUIntAdd(&v567);
                          if ( v386 < 0 )
                            goto LABEL_770;
                          v389 = (LPVOID)v567;
                          v390 = (LPVOID)v553;
                          if ( v567 > (unsigned int)v553 )
                            goto LABEL_762;
                          LODWORD(Size) = Size + 1;
                        }
                        if ( v389 == v390 )
                        {
                          v387 = (char *)HIDWORD(v553);
                          v388 = (void *)v554;
                          goto LABEL_759;
                        }
LABEL_762:
                        v386 = -1073741811;
                      }
                      goto LABEL_770;
                    }
LABEL_759:
                    if ( v387 )
                    {
                      *(_DWORD *)v418 = v387;
                      v391 = GetProcessHeap();
                      v388 = HeapAlloc(v391, 8u, *(SIZE_T *)v418);
                      v554 = (unsigned int)v388;
                      if ( !v388 )
                      {
                        v386 = -1073741801;
                        goto LABEL_767;
                      }
                      v386 = 0;
                    }
                    if ( v562 )
                    {
                      *(_DWORD *)v418 = v387;
                      memcpy(v388, v562, *(size_t *)v418);
                      v388 = (void *)v554;
                    }
                    v520 = v388;
                    v518 = (LPVOID)Size;
LABEL_767:
                    if ( v386 < 0 || v548 == v518 )
                      goto LABEL_770;
                    goto LABEL_769;
                  }
                  v241 = -2147024809;
LABEL_772:
                  if ( v539 )
                  {
                    v467 = v539;
                    v392 = GetProcessHeap();
                    HeapFree(v392, 0, v467);
                  }
                  if ( v233 )
                  {
                    if ( v233[1] )
                    {
                      v468 = (void *)v233[1];
                      v393 = GetProcessHeap();
                      HeapFree(v393, 0, v468);
                      v233[1] = 0;
                    }
                    if ( v233[3] )
                    {
                      v469 = (void *)v233[3];
                      v394 = GetProcessHeap();
                      HeapFree(v394, 0, v469);
                      v233[3] = 0;
                    }
                    if ( v233[5] )
                    {
                      v470 = (void *)v233[5];
                      v395 = GetProcessHeap();
                      HeapFree(v395, 0, v470);
                      v233[5] = 0;
                    }
                    v396 = GetProcessHeap();
                    HeapFree(v396, 0, v233);
                  }
                  if ( v534 )
                  {
                    v471 = v534;
                    v397 = GetProcessHeap();
                    HeapFree(v397, 0, v471);
                  }
                  if ( v544 )
                  {
                    v472 = v544;
                    v398 = GetProcessHeap();
                    HeapFree(v398, 0, v472);
                  }
                  if ( v545 )
                  {
                    if ( *((_DWORD *)v545 + 1) )
                    {
                      v473 = (void *)*((_DWORD *)v545 + 1);
                      v399 = GetProcessHeap();
                      HeapFree(v399, 0, v473);
                      v400 = v545;
                      *((_DWORD *)v545 + 1) = 0;
                    }
                    else
                    {
                      v400 = v545;
                    }
                    if ( v400[3] )
                    {
                      v474 = (void *)v400[3];
                      v401 = GetProcessHeap();
                      HeapFree(v401, 0, v474);
                      v400[3] = 0;
                    }
                    if ( v400[5] )
                    {
                      v475 = (void *)v400[5];
                      v402 = GetProcessHeap();
                      HeapFree(v402, 0, v475);
                      v400[5] = 0;
                    }
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v400);
                  }
                  if ( *(_DWORD *)psz )
                  {
                    v476 = *(void **)psz;
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v476);
                  }
                  if ( v241 >= 0 )
                  {
                    v405 = (unsigned int)v518;
                    if ( v518 )
                    {
                      v406 = v520;
                      if ( v520 )
                      {
                        HIDWORD(v553) = v520;
                        if ( (int)RtlUIntAdd((char *)&v553 + 4) >= 0
                          && *v406 == 4
                          && *(*v406 != 0 ? (int *)HIDWORD(v553) : 0) >= 0
                          && v405 > 1 )
                        {
                          *(_DWORD *)psz = v406;
                          v407 = 0;
                          do
                          {
                            if ( (int)RtlUIntAdd(psz) < 0 )
                              break;
                            if ( (int)RtlUIntAdd(psz) < 0 )
                              break;
                            ++v407;
                          }
                          while ( !v407 );
                          v1 = HIDWORD(v565);
                        }
                      }
                    }
                  }
                  goto LABEL_809;
                }
                if ( ((v521 + 7) & 0xFFFFFFF8) >= v521 )
                {
                  v524 = (v521 + 7) & 0xFFFFFFF8;
                  v241 = RtlUIntAdd(&v524);
                  v305 = v524;
                  if ( v241 >= 0 )
                    goto LABEL_596;
                }
                else
                {
                  v241 = -1073741675;
                }
                v305 = v512;
LABEL_596:
                LODWORD(v553) = v305;
                if ( v241 >= 0 )
                {
                  if ( v560 )
                  {
                    HIDWORD(v553) = 0;
                    v309 = (unsigned int *)v560;
                    v562 = v560;
                    while ( 1 )
                    {
                      v571 = *v309;
                      v241 = RtlUIntAdd(&v562);
                      if ( v241 < 0 )
                        break;
                      v241 = RtlUIntAdd(&v562);
                      if ( v241 < 0 )
                        break;
                      v309 = (unsigned int *)v562;
                      if ( ++HIDWORD(v553) )
                      {
                        v571 = *(_DWORD *)v562;
                        v241 = RtlUIntAdd(&v562);
                        if ( v241 >= 0 )
                        {
                          v548 = (LPVOID)v571;
                          v310 = (unsigned int *)v560;
                          HIDWORD(v553) = 0;
                          v562 = v560;
                          while ( 1 )
                          {
                            v571 = *v310;
                            v241 = RtlUIntAdd(&v562);
                            if ( v241 < 0 )
                              break;
                            v241 = RtlUIntAdd(&v562);
                            if ( v241 < 0 )
                              break;
                            v310 = (unsigned int *)v562;
                            if ( ++HIDWORD(v553) >= 2u )
                            {
                              v571 = *(_DWORD *)v562;
                              v241 = RtlUIntAdd(&v562);
                              if ( v241 < 0 )
                                goto LABEL_599;
                              v541 = (LPVOID)v571;
                              v563 = 4;
                              v241 = RtlUIntAdd(&v563);
                              if ( v241 < 0 )
                                goto LABEL_599;
                              v241 = RtlUIntAdd(&v563);
                              if ( v241 < 0 )
                                goto LABEL_599;
                              v241 = RtlUIntAdd(&v563);
                              if ( v241 < 0 )
                                goto LABEL_599;
                              v241 = RtlUIntAdd(&v563);
                              if ( v241 < 0 )
                                goto LABEL_599;
                              v241 = RtlUIntAdd(&v563);
                              v306 = v563;
                              if ( v241 < 0 )
                                goto LABEL_599;
                              if ( v563 > 0x400000 )
                              {
                                v241 = -2147418113;
                                goto LABEL_772;
                              }
                              v564 = v563;
                              goto LABEL_600;
                            }
                          }
                        }
                        goto LABEL_599;
                      }
                    }
                  }
                  else
                  {
                    v241 = -1073741811;
                  }
                }
                goto LABEL_599;
              }
            }
          }
        }
      }
LABEL_809:
      v408 = v560;
    }
    else
    {
LABEL_819:
      v408 = 0;
    }
    if ( v408 )
    {
      v477 = v408;
      v409 = GetProcessHeap();
      HeapFree(v409, 0, v477);
    }
    if ( v520 )
    {
      v478 = v520;
      v410 = GetProcessHeap();
      HeapFree(v410, 0, v478);
    }
    if ( Src )
    {
      v479 = Src;
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v479);
    }
    if ( v546 )
    {
      v480 = v546;
      v412 = GetProcessHeap();
      HeapFree(v412, 0, v480);
    }
  }
  v3 = (int *)v551;
  v0 = 0;
  v2 = (HMODULE)v528;
  hMem = v551;
LABEL_4:
  if ( v0 )
  {
    LocalFree(v0);
    v3 = (int *)hMem;
  }
  if ( v1 >= 0 && v2 == (HMODULE)4 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v3 )
    LocalFree(v3);
  return v4 == 1;
}
