/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AAE_NXZ @ 0x10333222
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _RtlUIntAdd@12 @ 0x103D7F74 (_RtlUIntAdd@12.c)
 *     _StringCchLengthW@12 @ 0x103D7F99 (_StringCchLengthW@12.c)
 */

bool __thiscall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  HLOCAL v1; // esi
  int v2; // ebx
  HMODULE v3; // edi
  int *v4; // ecx
  int v5; // ebx
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  LPVOID v9; // edx
  HANDLE v10; // eax
  _DWORD *v11; // eax
  HANDLE v12; // eax
  HANDLE v13; // eax
  HANDLE v14; // eax
  HANDLE v15; // eax
  HANDLE v16; // eax
  void *v17; // eax
  HANDLE v18; // eax
  _DWORD *v19; // eax
  unsigned __int64 v20; // kr00_8
  HMODULE v21; // esi
  HANDLE v22; // eax
  _DWORD *v23; // edi
  _DWORD *v24; // eax
  unsigned __int64 v25; // kr08_8
  int v26; // esi
  HANDLE v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // ecx
  _DWORD *v31; // esi
  _DWORD *v32; // eax
  int v33; // eax
  void *v34; // edi
  _DWORD *v35; // ecx
  unsigned int v36; // edi
  _DWORD *v37; // edx
  _DWORD *v38; // eax
  unsigned int v39; // edi
  char *v40; // ecx
  _DWORD *v41; // eax
  _DWORD *v42; // esi
  _DWORD *v43; // eax
  HMODULE v44; // eax
  unsigned int v45; // esi
  unsigned __int64 v46; // kr10_8
  int v47; // ebx
  HANDLE v48; // eax
  unsigned __int8 *v49; // eax
  unsigned __int8 *v50; // esi
  _DWORD *v51; // eax
  HANDLE v52; // eax
  int v53; // ebx
  HANDLE v54; // eax
  unsigned __int8 v55; // cl
  unsigned int i; // edx
  unsigned __int8 *v57; // esi
  int v58; // edx
  int v59; // edi
  char *v60; // eax
  int v61; // esi
  int v62; // eax
  int v63; // edx
  int v64; // eax
  _BYTE *v65; // esi
  int v66; // edx
  unsigned int v67; // eax
  int v68; // eax
  int v69; // edx
  int v70; // eax
  int v71; // edx
  int v72; // eax
  int v73; // edx
  bool v74; // zf
  void *v75; // edi
  HANDLE v76; // eax
  const void **v77; // esi
  HANDLE v78; // eax
  void *v79; // eax
  HANDLE v80; // eax
  void *v81; // eax
  HANDLE v82; // eax
  _DWORD *v83; // eax
  HANDLE v84; // eax
  HANDLE v85; // eax
  HANDLE v86; // eax
  HANDLE v87; // eax
  const void **v88; // edi
  HANDLE v89; // eax
  HANDLE v90; // eax
  HANDLE v91; // eax
  HANDLE v92; // eax
  HANDLE v93; // eax
  int v94; // ebx
  _DWORD *v95; // eax
  HANDLE v96; // eax
  _DWORD *v97; // eax
  LPVOID v98; // eax
  HANDLE v99; // eax
  HMODULE v100; // eax
  unsigned int v101; // edi
  HANDLE v102; // eax
  LPVOID v103; // eax
  LPVOID v104; // ecx
  unsigned int *v105; // ecx
  bool v106; // cc
  unsigned int *v107; // ecx
  signed int LastError; // eax
  bool v109; // sf
  unsigned int v110; // ecx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  _DWORD *v112; // edi
  int v113; // ebx
  unsigned int v114; // esi
  unsigned int v115; // esi
  unsigned int v116; // ebx
  HANDLE v117; // eax
  _DWORD *v118; // eax
  _DWORD *v119; // esi
  HANDLE v120; // eax
  void *v121; // eax
  unsigned int v122; // ebx
  HANDLE v123; // eax
  void *v124; // eax
  LPVOID v125; // ebx
  HANDLE v126; // eax
  void *v127; // eax
  HANDLE v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  HANDLE v132; // eax
  HANDLE v133; // eax
  HANDLE v134; // eax
  HANDLE v135; // eax
  char *v136; // edi
  unsigned int v137; // esi
  HANDLE v138; // eax
  char *v139; // eax
  unsigned __int8 v140; // dl
  int v141; // edi
  char v142; // si
  unsigned __int8 *v143; // eax
  int v144; // eax
  unsigned int v145; // eax
  unsigned int v146; // esi
  int v147; // ecx
  _DWORD *v148; // eax
  const void **v149; // eax
  int v150; // ecx
  unsigned __int8 *v151; // esi
  int v152; // ebx
  int v153; // edi
  int v154; // esi
  unsigned int v155; // esi
  int v156; // esi
  int v157; // esi
  int v158; // esi
  unsigned int v159; // eax
  int v160; // esi
  int v161; // esi
  int v162; // esi
  unsigned int v163; // esi
  int v164; // esi
  _BYTE *v165; // esi
  int v166; // eax
  unsigned int v167; // ecx
  int v168; // eax
  int v169; // ecx
  int v170; // eax
  int v171; // ecx
  int v172; // eax
  int v173; // ecx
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
  unsigned int *v223; // eax
  unsigned int v224; // ecx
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
  char *v239; // eax
  int v240; // ecx
  HANDLE v241; // eax
  int v242; // edi
  int v243; // edi
  unsigned int v244; // edi
  HANDLE v245; // eax
  unsigned __int8 *v246; // esi
  unsigned int v247; // eax
  unsigned __int8 k; // cl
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
  int v272; // eax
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
  unsigned int v301; // eax
  HANDLE v302; // eax
  _DWORD *v303; // eax
  LPVOID v304; // eax
  HANDLE v305; // eax
  unsigned int v306; // eax
  unsigned int v307; // eax
  HANDLE v308; // eax
  const void **v309; // eax
  unsigned int *v310; // ecx
  unsigned int *v311; // ecx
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
  int v351; // ecx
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
  void *v414; // [esp-Ch] [ebp-1C4h]
  void *v415; // [esp-Ch] [ebp-1C4h]
  unsigned __int8 *v416; // [esp-Ch] [ebp-1C4h]
  const void *v417; // [esp-8h] [ebp-1C0h]
  void *v418; // [esp-8h] [ebp-1C0h]
  _BYTE v419[12]; // [esp-4h] [ebp-1BCh]
  void *v420; // [esp-4h] [ebp-1BCh]
  void *v421; // [esp-4h] [ebp-1BCh]
  void *v422; // [esp-4h] [ebp-1BCh]
  void *v423; // [esp-4h] [ebp-1BCh]
  SIZE_T v424; // [esp-4h] [ebp-1BCh]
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
  void *v438; // [esp-4h] [ebp-1BCh]
  char *v439; // [esp-4h] [ebp-1BCh]
  unsigned __int8 *v440; // [esp-4h] [ebp-1BCh]
  void *v441; // [esp-4h] [ebp-1BCh]
  void *v442; // [esp-4h] [ebp-1BCh]
  void *v443; // [esp-4h] [ebp-1BCh]
  void *v444; // [esp-4h] [ebp-1BCh]
  void *v445; // [esp-4h] [ebp-1BCh]
  void *v446; // [esp-4h] [ebp-1BCh]
  void *v447; // [esp-4h] [ebp-1BCh]
  void *v448; // [esp-4h] [ebp-1BCh]
  void *v449; // [esp-4h] [ebp-1BCh]
  void *v450; // [esp-4h] [ebp-1BCh]
  SIZE_T v451; // [esp-4h] [ebp-1BCh]
  void *v452; // [esp-4h] [ebp-1BCh]
  void *v453; // [esp-4h] [ebp-1BCh]
  void *v454; // [esp-4h] [ebp-1BCh]
  unsigned __int8 *v455; // [esp-4h] [ebp-1BCh]
  void *v456; // [esp-4h] [ebp-1BCh]
  void *v457; // [esp-4h] [ebp-1BCh]
  void *v458; // [esp-4h] [ebp-1BCh]
  void *v459; // [esp-4h] [ebp-1BCh]
  void *v460; // [esp-4h] [ebp-1BCh]
  void *v461; // [esp-4h] [ebp-1BCh]
  void *v462; // [esp-4h] [ebp-1BCh]
  void *v463; // [esp-4h] [ebp-1BCh]
  void *v464; // [esp-4h] [ebp-1BCh]
  void *v465; // [esp-4h] [ebp-1BCh]
  char *v466; // [esp-4h] [ebp-1BCh]
  void *v467; // [esp-4h] [ebp-1BCh]
  void *v468; // [esp-4h] [ebp-1BCh]
  void *v469; // [esp-4h] [ebp-1BCh]
  void *v470; // [esp-4h] [ebp-1BCh]
  void *v471; // [esp-4h] [ebp-1BCh]
  void *v472; // [esp-4h] [ebp-1BCh]
  const void **v473; // [esp-4h] [ebp-1BCh]
  void *v474; // [esp-4h] [ebp-1BCh]
  void *v475; // [esp-4h] [ebp-1BCh]
  void *v476; // [esp-4h] [ebp-1BCh]
  void *v477; // [esp-4h] [ebp-1BCh]
  void *v478; // [esp-4h] [ebp-1BCh]
  void *v479; // [esp-4h] [ebp-1BCh]
  void *v480; // [esp-4h] [ebp-1BCh]
  void *v481; // [esp-4h] [ebp-1BCh]
  size_t *v482; // [esp+8h] [ebp-1B0h]
  size_t *v483; // [esp+8h] [ebp-1B0h]
  void *v484; // [esp+Ch] [ebp-1ACh]
  void *v485; // [esp+10h] [ebp-1A8h]
  int v486; // [esp+14h] [ebp-1A4h]
  _DWORD *v487; // [esp+1Ch] [ebp-19Ch]
  unsigned int v488; // [esp+2Ch] [ebp-18Ch]
  unsigned int *v489; // [esp+30h] [ebp-188h]
  int *v490; // [esp+34h] [ebp-184h]
  unsigned int v491; // [esp+38h] [ebp-180h]
  unsigned int *v492; // [esp+3Ch] [ebp-17Ch]
  unsigned int v493; // [esp+40h] [ebp-178h]
  const void *v494; // [esp+44h] [ebp-174h]
  void *v495; // [esp+48h] [ebp-170h]
  const void **v496; // [esp+4Ch] [ebp-16Ch]
  void *v497; // [esp+50h] [ebp-168h]
  unsigned int *v498; // [esp+54h] [ebp-164h]
  _DWORD v499[3]; // [esp+64h] [ebp-154h] BYREF
  HMODULE v500; // [esp+70h] [ebp-148h]
  int v501; // [esp+74h] [ebp-144h]
  _DWORD v502[3]; // [esp+78h] [ebp-140h] BYREF
  _DWORD *v503; // [esp+84h] [ebp-134h]
  int v504; // [esp+88h] [ebp-130h]
  int v505; // [esp+8Ch] [ebp-12Ch]
  int v506; // [esp+90h] [ebp-128h]
  LPVOID lpMem; // [esp+94h] [ebp-124h]
  unsigned int v508; // [esp+98h] [ebp-120h]
  unsigned int v509; // [esp+9Ch] [ebp-11Ch]
  int v510; // [esp+A0h] [ebp-118h]
  unsigned int v511; // [esp+A4h] [ebp-114h]
  unsigned int v512; // [esp+A8h] [ebp-110h]
  unsigned int v513; // [esp+ACh] [ebp-10Ch]
  unsigned int v514; // [esp+B0h] [ebp-108h]
  unsigned __int8 *v515; // [esp+B4h] [ebp-104h]
  unsigned int v516; // [esp+B8h] [ebp-100h]
  unsigned int v517; // [esp+BCh] [ebp-FCh]
  HMODULE phModule[4]; // [esp+C0h] [ebp-F8h] BYREF
  LPVOID v519; // [esp+D0h] [ebp-E8h]
  int v520; // [esp+D4h] [ebp-E4h]
  LPVOID v521; // [esp+D8h] [ebp-E0h]
  unsigned int v522; // [esp+DCh] [ebp-DCh] BYREF
  unsigned int v523; // [esp+E0h] [ebp-D8h] BYREF
  unsigned int v524; // [esp+E4h] [ebp-D4h] BYREF
  unsigned int v525; // [esp+E8h] [ebp-D0h] BYREF
  unsigned int v526; // [esp+ECh] [ebp-CCh] BYREF
  unsigned int v527; // [esp+F0h] [ebp-C8h] BYREF
  HMODULE hModule; // [esp+F4h] [ebp-C4h] BYREF
  unsigned __int8 *v529; // [esp+F8h] [ebp-C0h]
  HLOCAL hMem; // [esp+FCh] [ebp-BCh]
  const void **v531; // [esp+100h] [ebp-B8h]
  int v532; // [esp+104h] [ebp-B4h]
  LPVOID v533; // [esp+108h] [ebp-B0h]
  char *v534; // [esp+10Ch] [ebp-ACh]
  LPVOID v535; // [esp+110h] [ebp-A8h]
  HMODULE v536; // [esp+114h] [ebp-A4h] BYREF
  char *v537; // [esp+118h] [ebp-A0h]
  char *v538; // [esp+11Ch] [ebp-9Ch] BYREF
  int v539; // [esp+120h] [ebp-98h]
  LPVOID v540; // [esp+124h] [ebp-94h]
  void *v541; // [esp+128h] [ebp-90h]
  LPVOID v542; // [esp+12Ch] [ebp-8Ch]
  int v543; // [esp+130h] [ebp-88h] BYREF
  _DWORD *v544; // [esp+134h] [ebp-84h]
  const void **v545; // [esp+138h] [ebp-80h]
  void *v546; // [esp+13Ch] [ebp-7Ch] BYREF
  void *v547; // [esp+140h] [ebp-78h]
  void *Src; // [esp+144h] [ebp-74h] BYREF
  LPVOID v549; // [esp+148h] [ebp-70h]
  size_t Size; // [esp+14Ch] [ebp-6Ch] BYREF
  unsigned __int8 *v551; // [esp+154h] [ebp-64h] BYREF
  void *v552; // [esp+158h] [ebp-60h]
  char *v553; // [esp+15Ch] [ebp-5Ch] BYREF
  SIZE_T v554; // [esp+160h] [ebp-58h] BYREF
  unsigned int v555; // [esp+168h] [ebp-50h]
  int v556; // [esp+16Ch] [ebp-4Ch]
  LPVOID v557; // [esp+170h] [ebp-48h] BYREF
  wchar_t psz[2]; // [esp+174h] [ebp-44h] BYREF
  HMODULE dwBytes; // [esp+178h] [ebp-40h] BYREF
  unsigned int dwBytes_4; // [esp+17Ch] [ebp-3Ch] BYREF
  void *v561; // [esp+180h] [ebp-38h] BYREF
  LPVOID v562; // [esp+184h] [ebp-34h] BYREF
  LPVOID v563; // [esp+188h] [ebp-30h] BYREF
  unsigned int v564; // [esp+18Ch] [ebp-2Ch] BYREF
  unsigned int v565; // [esp+190h] [ebp-28h]
  SIZE_T v566; // [esp+194h] [ebp-24h] BYREF
  int v567; // [esp+19Ch] [ebp-1Ch]
  unsigned int v568; // [esp+1A0h] [ebp-18h] BYREF
  int v569; // [esp+1A4h] [ebp-14h]
  unsigned int v570; // [esp+1A8h] [ebp-10h] BYREF
  int v571; // [esp+1ACh] [ebp-Ch]
  unsigned int v572; // [esp+1B0h] [ebp-8h] BYREF

  hMem = 0;
  v529 = 0;
  HIDWORD(v554) = 0;
  *(_DWORD *)v419 = 4;
  v1 = LocalAlloc(0x40u, *(SIZE_T *)v419);
  v552 = v1;
  if ( !v1 )
  {
    v2 = -2147024882;
LABEL_3:
    v3 = hModule;
    v4 = (int *)hMem;
    goto LABEL_4;
  }
  v542 = 0;
  v549 = 0;
  v505 = 0;
  v572 = 0;
  LODWORD(v554) = 0;
  v506 = 0;
  lpMem = 0;
  v531 = 0;
  v532 = 0;
  v533 = 0;
  *(_DWORD *)v419 = 160;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v419);
  v543 = -1;
  v547 = v8;
  v539 = 56;
  if ( !v8 )
  {
    v9 = lpMem;
    v2 = -1073741801;
    HIDWORD(v566) = -1073741801;
    goto LABEL_19;
  }
  v542 = v8;
  qmemcpy(v8, &unk_1043B4E8, 0xA0u);
  *(_DWORD *)v419 = 8;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, *(SIZE_T *)v419);
  v544 = v11;
  if ( !v11 )
    goto LABEL_14;
  *v11 = dword_1043B588;
  v11[1] = dword_1043B58C;
  v549 = v11;
  v25 = __rdtsc();
  v537 = (char *)HIDWORD(v25);
  v538 = (char *)v25;
  LODWORD(v566) = 0;
  v2 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v566);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v566);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v566);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v566);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  if ( StringCchLengthW((STRSAFE_PCNZWCH)&dwBytes_4, *(size_t *)&v419[4], v482) < 0 )
  {
    v2 = -1073741762;
    goto LABEL_15;
  }
  v2 = RtlUIntAdd(&Src);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v566);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v566);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = RtlUIntAdd(&dwBytes_4);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v566);
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
    goto LABEL_16;
  v26 = v566;
  *(_DWORD *)v419 = v566;
  v27 = GetProcessHeap();
  v565 = (unsigned int)HeapAlloc(v27, 8u, *(SIZE_T *)v419);
  if ( !v565 )
  {
LABEL_14:
    v2 = -1073741801;
LABEL_15:
    HIDWORD(v566) = v2;
LABEL_16:
    v565 = (unsigned int)lpMem;
    goto LABEL_17;
  }
  v28 = 0;
  v564 = 0;
  v2 = RtlUIntAdd(&v570);
  v29 = 0;
  HIDWORD(v566) = v2;
  if ( v2 < 0 )
  {
    v31 = (_DWORD *)v565;
  }
  else
  {
    v30 = v26 + v565;
    v31 = (_DWORD *)v565;
    if ( v565 + 8 > v30 )
    {
LABEL_64:
      v2 = -1073741789;
LABEL_65:
      HIDWORD(v566) = v2;
      goto LABEL_17;
    }
    v32 = (_DWORD *)v570;
    *(_DWORD *)v565 = 4;
    *v32 = 0;
    v28 = 1;
    v564 = 1;
    v29 = 1;
  }
  if ( v2 < 0 )
    goto LABEL_502;
  v555 = 0;
  *(_DWORD *)psz = v31;
  if ( v29 )
  {
    while ( 1 )
    {
      v2 = RtlUIntAdd(&dwBytes_4);
      HIDWORD(v566) = v2;
      if ( v2 < 0 )
        break;
      phModule[2] = (HMODULE)dwBytes_4;
      v2 = RtlUIntAdd(psz);
      HIDWORD(v566) = v2;
      if ( v2 < 0 )
        break;
      v31 = *(_DWORD **)psz;
      if ( ++v555 >= v28 )
        goto LABEL_73;
    }
    v9 = (LPVOID)v565;
  }
  else
  {
LABEL_73:
    v33 = RtlUIntAdd(&v570);
    v9 = (LPVOID)v565;
    v2 = v33;
    HIDWORD(v566) = v33;
    if ( v33 < 0 )
      goto LABEL_76;
    if ( (unsigned int)(v31 + 41) > v565 + (unsigned int)v566 )
    {
      v2 = -1073741789;
      HIDWORD(v566) = -1073741789;
      goto LABEL_76;
    }
    v34 = (void *)v570;
    *v31 = 160;
    qmemcpy(v34, v547, 0xA0u);
    v28 = ++v564;
  }
  if ( v2 >= 0 )
  {
    v563 = (LPVOID)v565;
    v555 = 0;
    if ( v28 )
    {
      do
      {
        v2 = RtlUIntAdd(&dwBytes_4);
        HIDWORD(v566) = v2;
        if ( v2 < 0 )
          goto LABEL_502;
        v517 = dwBytes_4;
        v2 = RtlUIntAdd(&v563);
        HIDWORD(v566) = v2;
        if ( v2 < 0 )
          goto LABEL_502;
      }
      while ( ++v555 < v28 );
    }
    v2 = RtlUIntAdd(&v570);
    HIDWORD(v566) = v2;
    if ( v2 >= 0 )
    {
      if ( (unsigned int)v563 + 12 > (unsigned int)v566 + v565 )
        goto LABEL_64;
      v35 = (_DWORD *)v570;
      v36 = v28 + 1;
      *(_DWORD *)v563 = 8;
      v37 = v544;
      v564 = v36;
      *v35 = *v544;
      v35[1] = v37[1];
      v563 = (LPVOID)v565;
      v555 = 0;
      if ( v36 )
      {
        do
        {
          v2 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_502;
          v514 = dwBytes_4;
          v2 = RtlUIntAdd(&v563);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_502;
        }
        while ( ++v555 < v36 );
      }
      v2 = RtlUIntAdd(&v570);
      HIDWORD(v566) = v2;
      if ( v2 < 0 )
        goto LABEL_502;
      if ( (unsigned int)v563 + 12 > (unsigned int)v566 + v565 )
        goto LABEL_64;
      v38 = (_DWORD *)v570;
      v39 = v36 + 1;
      v40 = v538;
      *(_DWORD *)v563 = 8;
      v564 = v39;
      *v38 = v40;
      v38[1] = v537;
      if ( StringCchLengthW(psz, *(size_t *)&v419[4], v483) < 0 )
      {
        v2 = -1073741762;
        goto LABEL_65;
      }
      v2 = RtlUIntAdd(psz);
      HIDWORD(v566) = v2;
      if ( v2 < 0 )
        goto LABEL_502;
      LODWORD(Size) = 2 * *(_DWORD *)psz;
      if ( !(2 * *(_DWORD *)psz) )
      {
        v2 = -1073741811;
        goto LABEL_105;
      }
      v563 = (LPVOID)v565;
      v555 = 0;
      if ( v39 )
      {
        do
        {
          v2 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_502;
          v512 = dwBytes_4;
          v2 = RtlUIntAdd(&v563);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_502;
        }
        while ( ++v555 < v39 );
      }
      v2 = RtlUIntAdd(&v570);
      HIDWORD(v566) = v2;
      if ( v2 >= 0 )
      {
        if ( (unsigned int)((unsigned int)v563 + Size + 4) <= (unsigned int)v566 + v565 )
        {
          *(_DWORD *)v419 = Size;
          v414 = (void *)v570;
          *(_DWORD *)v563 = Size;
          memcpy(v414, L"PickerRestrictedPolicy-Enabled", *(size_t *)v419);
          v564 = ++v39;
LABEL_106:
          if ( v2 < 0 )
            goto LABEL_502;
          v563 = (LPVOID)v565;
          v555 = 0;
          if ( v39 )
          {
            while ( 1 )
            {
              v2 = RtlUIntAdd(&dwBytes_4);
              HIDWORD(v566) = v2;
              if ( v2 < 0 )
                break;
              v508 = dwBytes_4;
              v2 = RtlUIntAdd(&v563);
              HIDWORD(v566) = v2;
              if ( v2 < 0 )
                break;
              if ( ++v555 >= v39 )
                goto LABEL_111;
            }
          }
          else
          {
LABEL_111:
            v2 = RtlUIntAdd(&v570);
            HIDWORD(v566) = v2;
            if ( v2 >= 0 )
            {
              if ( (unsigned int)v563 + 8 > (unsigned int)v566 + v565 )
                goto LABEL_64;
              v41 = (_DWORD *)v570;
              *(_DWORD *)v563 = 4;
              *v41 = 0;
              v564 = ++v39;
            }
          }
          if ( v2 < 0 )
            goto LABEL_502;
          v555 = 0;
          v42 = (_DWORD *)v565;
          *(_DWORD *)psz = v565;
          if ( v39 )
          {
            while ( 1 )
            {
              v2 = RtlUIntAdd(&dwBytes_4);
              HIDWORD(v566) = v2;
              if ( v2 < 0 )
                break;
              phModule[3] = (HMODULE)dwBytes_4;
              v2 = RtlUIntAdd(psz);
              HIDWORD(v566) = v2;
              if ( v2 < 0 )
                break;
              v42 = *(_DWORD **)psz;
              if ( ++v555 >= v39 )
                goto LABEL_119;
            }
          }
          else
          {
LABEL_119:
            v2 = RtlUIntAdd(&v570);
            HIDWORD(v566) = v2;
            if ( v2 >= 0 )
            {
              if ( (unsigned int)(v42 + 2) > (unsigned int)v566 + v565 )
                goto LABEL_64;
              v43 = (_DWORD *)v570;
              ++v39;
              *v42 = 4;
              *v43 = 4;
              v564 = v39;
            }
          }
          if ( v2 < 0 )
            goto LABEL_502;
          v2 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_134;
          dwBytes = (HMODULE)dwBytes_4;
          v2 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_134;
          v2 = RtlUIntAdd(&dwBytes);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_134;
          v2 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_134;
          v2 = RtlUIntAdd(&dwBytes);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_134;
          v2 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_134;
          v2 = RtlUIntAdd(&dwBytes);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_134;
          v2 = RtlUIntAdd(&dwBytes_4);
          HIDWORD(v566) = v2;
          if ( v2 < 0
            || (v2 = RtlUIntAdd(&dwBytes), HIDWORD(v566) = v2, v2 < 0)
            || (v2 = RtlUIntAdd(&dwBytes_4), HIDWORD(v566) = v2, v2 < 0)
            || (v2 = RtlUIntAdd(&dwBytes), v44 = dwBytes, HIDWORD(v566) = v2, v2 < 0) )
          {
LABEL_134:
            v44 = hModule;
          }
          v547 = v44;
          if ( v2 < 0 )
            goto LABEL_502;
          v45 = 0;
          v551 = 0;
          v557 = 0;
          v535 = 0;
          Src = 0;
          LODWORD(Size) = 0;
          dwBytes = 0;
          v555 = 0;
          v540 = 0;
          v536 = 0;
          v563 = 0;
          v46 = __rdtsc();
          v544 = (_DWORD *)HIDWORD(v46);
          dwBytes_4 = v46;
          v526 = 8;
          v47 = RtlUIntAdd(&v526);
          if ( v47 >= 0 )
          {
            *(_DWORD *)psz = (v526 + 7) & 0xFFFFFFF8;
            if ( *(_DWORD *)psz >= v526 )
            {
              *(_DWORD *)v419 = (v526 + 7) & 0xFFFFFFF8;
              v48 = GetProcessHeap();
              v49 = (unsigned __int8 *)HeapAlloc(v48, 8u, *(SIZE_T *)v419);
              v50 = v49;
              if ( v49 )
              {
                v546 = v49;
                *(_DWORD *)v49 = v39;
                v47 = RtlUIntAdd(&v546);
                if ( v47 >= 0 )
                {
                  *(_DWORD *)v546 = v566;
                  v47 = RtlUIntAdd(&v546);
                  if ( v47 >= 0 )
                  {
                    v51 = *(_DWORD **)psz;
                    *(_DWORD *)v419 = v566;
                    v417 = (const void *)v565;
                    *(_DWORD *)&v50[*(_DWORD *)psz - 8] = dwBytes_4;
                    v415 = v546;
                    *(_DWORD *)((char *)v51 + (_DWORD)v50 - 4) = v544;
                    memcpy(v415, v417, *(size_t *)v419);
                    v551 = v50;
                    v50 = 0;
                    v563 = *(LPVOID *)psz;
                  }
                }
                if ( v50 )
                {
                  v52 = GetProcessHeap();
                  HeapFree(v52, 0, v50);
                }
              }
              else
              {
                v47 = -1073741801;
              }
              v45 = (unsigned int)v563;
            }
            else
            {
              v47 = -1073741675;
            }
          }
          v2 = (unsigned int)&_ImageBase | v47;
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_390;
          v53 = 0;
          v545 = 0;
          if ( v551 )
          {
            if ( v45
              && (*(_DWORD *)v419 = v45 + 8,
                  v544 = (_DWORD *)(v45 + 8),
                  v54 = GetProcessHeap(),
                  (v541 = HeapAlloc(v54, 0, *(SIZE_T *)v419)) != 0) )
            {
              v55 = 0;
              for ( i = 0; i < v45; ++i )
                v55 ^= v551[i];
              v569 = -1313519016;
              v570 = -937506025;
              v534 = (char *)(v45 >> 3);
              if ( v45 >> 3 )
              {
                dwBytes_4 = HIWORD(v570);
                v561 = (void *)19032;
                v556 = 51991;
                v57 = v551 + 2;
                v562 = (LPVOID)HIWORD(v569);
                *(_DWORD *)psz = (char *)v541 + 7;
                v58 = -1;
                v553 = (char *)(v551 + 2);
                HIDWORD(v566) = 0;
                v546 = 0;
                HIDWORD(Size) = 0;
                do
                {
                  v59 = v57[1] | ((*v57 | ((*(v57 - 1) | (*(v57 - 2) << 8)) << 8)) << 8);
                  v60 = v553;
                  v61 = ((unsigned __int8)v553[4] | (((unsigned __int8)v553[3] | (v57[2] << 8)) << 8)) << 8;
                  v553 += 8;
                  v568 = (unsigned __int8)v60[5] | v61;
                  HIDWORD(v566) ^= v59 ^ ((v568 ^ v58) - (_DWORD)v561) ^ 0xC81ECB17;
                  LODWORD(v566) = (__ROR4__(HIDWORD(v566), 7) + (_DWORD)v562 * __ROR4__(HIDWORD(v566) ^ 0xC81ECB17, 15)) ^ v568 ^ v58;
                  HIDWORD(v566) ^= v556 * __ROR4__(v566 - 1313519016, 9) - __ROR4__(v566, 10);
                  v62 = (__ROL4__(HIDWORD(v566), 5) + dwBytes_4 * __ROL4__(HIDWORD(v566) ^ v556, 4)) ^ v566;
                  HIDWORD(v566) ^= -937506025 - (v62 ^ 0xB1B54A58);
                  v63 = ((_DWORD)v562 * (HIDWORD(v566) - (_DWORD)v561) - (HIDWORD(v566) >> 6)) ^ v62;
                  HIDWORD(v566) ^= (_DWORD)v561 * (v556 ^ __ROR4__(v63, 15));
                  LODWORD(v566) = (v556 * (dwBytes_4 + __ROR4__(~HIDWORD(v566), 3))) ^ v63;
                  HIDWORD(v566) ^= v566 - (_DWORD)v561 + 937506025;
                  LODWORD(v566) = ((_DWORD)v562 * (HIDWORD(v566) ^ dwBytes_4)) ^ __ROR4__(HIDWORD(v566), 10) ^ v566;
                  HIDWORD(v566) ^= __ROR4__(v566, 3) ^ (v556 * __ROL4__(v566 ^ (unsigned int)v561, 6));
                  LODWORD(v566) = ((_DWORD)v561 * (__ROR4__(HIDWORD(v566), 15) - dwBytes_4)) ^ v566;
                  HIDWORD(v566) ^= ((unsigned int)v566 >> 1) ^ ((_DWORD)v561 * (v566 ^ dwBytes_4));
                  HIDWORD(v566) ^= ((unsigned int)v566 >> 15) ^ ((_DWORD)v561 * __ROL4__(v566 - v556, 3));
                  LODWORD(v566) = ((_DWORD)v562 * (HIDWORD(v566) - v556) - (HIDWORD(v566) >> 13)) ^ v566;
                  HIDWORD(v566) ^= __ROR4__(v566, 11) ^ (v556 * __ROR4__(-1313519016 - v566, 9));
                  LODWORD(v566) = (HIDWORD(v566) - dwBytes_4 + 1313519016) ^ v566;
                  HIDWORD(v566) ^= (_DWORD)v561 * (v566 ^ (unsigned int)v562) - __ROR4__(v566, 7);
                  LODWORD(v566) = ((_DWORD)v562 * __ROL4__(HIDWORD(v566) ^ dwBytes_4, 4) - __ROR4__(HIDWORD(v566), 16)) ^ v566;
                  HIDWORD(v566) ^= __ROR4__(v566, 4) + v556 * __ROR4__(-1313519016 - v566, 10);
                  LODWORD(v566) = __ROR4__(HIDWORD(v566), 9) ^ (dwBytes_4 * __ROR4__(HIDWORD(v566) + 1313519016, 4)) ^ v566;
                  v64 = ((_DWORD)v561 * __ROL4__(v566 ^ 0xC81ECB17, 8) - __ROL4__(v566, 2)) ^ HIDWORD(v566);
                  LODWORD(v566) = ((_DWORD)v562 * __ROR4__(-937506025 - v64, 11) - __ROR4__(v64, 12)) ^ v566;
                  HIDWORD(v566) = ((unsigned int)v566 >> 8) ^ (v556 * (v566 ^ (unsigned int)v562)) ^ v64;
                  v65 = *(_BYTE **)psz;
                  v66 = HIDWORD(Size) ^ HIDWORD(v566) ^ v566 ^ 0x79AB814F;
                  v67 = (unsigned int)v546 ^ HIDWORD(v566);
                  *(_DWORD *)psz += 8;
                  *(v65 - 4) = (unsigned __int8)v546 ^ BYTE4(v566);
                  *v65 = v66;
                  v68 = __ROR4__(v67, 8);
                  *(v65 - 5) = v68;
                  v69 = __ROR4__(v66, 8);
                  *(v65 - 1) = v69;
                  v70 = __ROR4__(v68, 8);
                  *(v65 - 6) = v70;
                  v71 = __ROR4__(v69, 8);
                  *(v65 - 2) = v71;
                  v72 = __ROR4__(v70, 8);
                  v73 = __ROR4__(v71, 8);
                  *(v65 - 7) = v72;
                  *(v65 - 3) = v73;
                  v58 = __ROR4__(v73, 8);
                  v74 = v534-- == (char *)1;
                  HIDWORD(v566) = __ROR4__(v72, 8);
                  v546 = (void *)v59;
                  HIDWORD(Size) = v568;
                  v57 = (unsigned __int8 *)v553;
                }
                while ( !v74 );
                v45 = (unsigned int)v563;
              }
              v75 = v541;
              *(_QWORD *)((char *)v541 + v45) = v55;
              *(_DWORD *)v419 = 24;
              v76 = GetProcessHeap();
              v77 = (const void **)HeapAlloc(v76, 8u, *(SIZE_T *)v419);
              v568 = (unsigned int)v77;
              if ( v77 )
              {
                *(_DWORD *)v419 = v544;
                *v77 = v544;
                v78 = GetProcessHeap();
                v79 = HeapAlloc(v78, 8u, *(SIZE_T *)v419);
                if ( !v79 )
                  goto LABEL_161;
                v77[1] = v79;
                *(_DWORD *)v419 = v544;
                memcpy(v79, v75, *(size_t *)v419);
                v77[2] = (const void *)160;
                LODWORD(v424) = 160;
                v80 = GetProcessHeap();
                v81 = HeapAlloc(v80, 8u, v424);
                if ( !v81 )
                  goto LABEL_161;
                v77[3] = v81;
                *(_DWORD *)v419 = 8;
                qmemcpy(v81, &unk_1043B448, 0xA0u);
                v77 = (const void **)v568;
                *(_DWORD *)(v568 + 16) = 8;
                v82 = GetProcessHeap();
                v83 = HeapAlloc(v82, 8u, *(SIZE_T *)v419);
                if ( v83 )
                {
                  v77[5] = v83;
                  *v83 = dword_1043B440;
                  v83[1] = dword_1043B444;
                  v545 = v77;
                  v77 = 0;
                }
                else
                {
LABEL_161:
                  v53 = -1073741801;
                }
                if ( v77 )
                {
                  if ( v77[1] )
                  {
                    v425 = (void *)v77[1];
                    v84 = GetProcessHeap();
                    HeapFree(v84, 0, v425);
                    v77[1] = 0;
                  }
                  if ( v77[3] )
                  {
                    v426 = (void *)v77[3];
                    v85 = GetProcessHeap();
                    HeapFree(v85, 0, v426);
                    v77[3] = 0;
                  }
                  if ( v77[5] )
                  {
                    v427 = (void *)v77[5];
                    v86 = GetProcessHeap();
                    HeapFree(v86, 0, v427);
                    v77[5] = 0;
                  }
                  v87 = GetProcessHeap();
                  HeapFree(v87, 0, v77);
                }
              }
              else
              {
                v53 = -1073741801;
              }
              if ( v53 < 0 )
              {
                v88 = v545;
              }
              else
              {
                v88 = 0;
                v557 = v545;
              }
              v428 = v541;
              v89 = GetProcessHeap();
              HeapFree(v89, 0, v428);
              if ( v88 )
              {
                if ( v88[1] )
                {
                  v429 = (void *)v88[1];
                  v90 = GetProcessHeap();
                  HeapFree(v90, 0, v429);
                  v88[1] = 0;
                }
                if ( v88[3] )
                {
                  v430 = (void *)v88[3];
                  v91 = GetProcessHeap();
                  HeapFree(v91, 0, v430);
                  v88[3] = 0;
                }
                if ( v88[5] )
                {
                  v431 = (void *)v88[5];
                  v92 = GetProcessHeap();
                  HeapFree(v92, 0, v431);
                  v88[5] = 0;
                }
                v93 = GetProcessHeap();
                HeapFree(v93, 0, v88);
              }
              v39 = v564;
            }
            else
            {
              v53 = -1073741823;
            }
          }
          else
          {
            v53 = -1073741811;
          }
          v2 = (unsigned int)&_ImageBase | v53;
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_390;
          v564 = 4;
          v94 = RtlUIntAdd(&v564);
          if ( v94 < 0
            || (v94 = RtlUIntAdd(&v564), v94 < 0)
            || (v94 = RtlUIntAdd(&v564), v94 < 0)
            || (v94 = RtlUIntAdd(&v564), v94 < 0)
            || (v94 = RtlUIntAdd(&v564), v95 = (_DWORD *)v564, v94 < 0) )
          {
            v95 = v487;
          }
          v544 = v95;
          if ( v94 >= 0 )
          {
            *(_DWORD *)v419 = v95;
            v96 = GetProcessHeap();
            v97 = HeapAlloc(v96, 8u, *(SIZE_T *)v419);
            v562 = v97;
            if ( v97 )
            {
              v561 = v97;
              *v97 = *(_DWORD *)v557;
              v94 = RtlUIntAdd(&v561);
              if ( v94 < 0 )
                goto LABEL_203;
              *(_DWORD *)v419 = *(_DWORD *)v557;
              memcpy(v561, *((const void **)v557 + 1), *(size_t *)v419);
              v94 = RtlUIntAdd(&v561);
              if ( v94 < 0
                || (*(_DWORD *)v561 = *((_DWORD *)v557 + 2), v94 = RtlUIntAdd(&v561), v94 < 0)
                || (*(_DWORD *)v419 = *((_DWORD *)v557 + 2),
                    memcpy(v561, *((const void **)v557 + 3), *(size_t *)v419),
                    v94 = RtlUIntAdd(&v561),
                    v94 < 0)
                || (*(_DWORD *)v561 = *((_DWORD *)v557 + 4), v94 = RtlUIntAdd(&v561), v94 < 0) )
              {
LABEL_203:
                v98 = v562;
              }
              else
              {
                *(_DWORD *)v419 = *((_DWORD *)v557 + 4);
                memcpy(v561, *((const void **)v557 + 5), *(size_t *)v419);
                v94 = RtlUIntAdd(&v561);
                v98 = v562;
                if ( v94 >= 0 )
                {
                  v535 = v562;
                  v98 = 0;
                  Src = v544;
                }
              }
              if ( v98 )
              {
                v432 = v98;
                v99 = GetProcessHeap();
                HeapFree(v99, 0, v432);
              }
            }
            else
            {
              v94 = -1073741801;
            }
          }
          v2 = (unsigned int)&_ImageBase | v94;
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
            goto LABEL_390;
          v544 = 0;
          v524 = 8;
          v2 = (unsigned int)&_ImageBase | RtlUIntAdd(&v524);
          HIDWORD(v566) = v2;
          if ( v2 < 0 )
          {
LABEL_215:
            v101 = 0;
LABEL_216:
            if ( v2 < 0 )
              goto LABEL_390;
            *(_DWORD *)v419 = v101;
            v102 = GetProcessHeap();
            v103 = HeapAlloc(v102, 8u, *(SIZE_T *)v419);
            if ( v103 )
            {
              v104 = v103;
              LODWORD(Size) = v103;
              v2 = (int)&_ImageBase;
            }
            else
            {
              v2 = -805306345;
              v104 = 0;
            }
            HIDWORD(v566) = v2;
            if ( v2 < 0 )
              goto LABEL_390;
            if ( !v535 || !v104 )
            {
              v2 = -2147024809;
LABEL_389:
              HIDWORD(v566) = v2;
              goto LABEL_390;
            }
            v499[0] = v535;
            v499[2] = Src;
            v499[1] = v104;
            v500 = (HMODULE)v101;
            v501 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
              && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
            {
              v2 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))NtQuerySystemInformation)(
                                                 NtQuerySystemInformation,
                                                 134,
                                                 v499,
                                                 20,
                                                 0);
              HIDWORD(v566) = v2;
              if ( v2 < 0 )
              {
                v110 = (unsigned int)dwBytes;
              }
              else
              {
                v110 = (unsigned int)v500;
                dwBytes = v500;
              }
            }
            else
            {
              LastError = GetLastError();
              v2 = LastError;
              HIDWORD(v566) = LastError;
              v109 = LastError < 0;
              if ( LastError > 0 )
              {
                v2 = (unsigned __int16)LastError | 0x80070000;
                HIDWORD(v566) = v2;
                v109 = 1;
              }
              v110 = (unsigned int)dwBytes;
              if ( !v109 )
              {
                v2 = -2147467259;
                HIDWORD(v566) = -2147467259;
              }
            }
            if ( v2 == -805306333 )
            {
              v2 = -2147024774;
              goto LABEL_389;
            }
            if ( v2 < 0 )
              goto LABEL_390;
            v561 = 0;
            v112 = 0;
            LODWORD(v566) = Size;
            if ( v110 < 4 )
              goto LABEL_260;
            v114 = *(_DWORD *)Size;
            v568 = *(_DWORD *)Size;
            v113 = RtlUIntAdd(&v566);
            if ( v113 < 0 || (v113 = RtlUIntAdd(&v561), v113 < 0) )
            {
LABEL_313:
              v2 = (unsigned int)&_ImageBase | v113;
              HIDWORD(v566) = v2;
              if ( v2 < 0 )
                goto LABEL_390;
              dwBytes_4 = 0;
              v136 = 0;
              v570 = 0;
              if ( !v555 || (v541 = *(void **)(v555 + 4)) == 0 || !*(_DWORD *)v555 )
              {
                v2 = -805306355;
                goto LABEL_389;
              }
              v137 = *(_DWORD *)v555 - 8;
              v546 = (void *)v137;
              *(_DWORD *)v419 = v137;
              v138 = GetProcessHeap();
              v139 = (char *)HeapAlloc(v138, 0, *(SIZE_T *)v419);
              v534 = v139;
              if ( !v139 )
                goto LABEL_351;
              v553 = v139;
              v567 = -1419157410;
              v140 = 0;
              v568 = 133239679;
              v561 = v541;
              v141 = v137 & 7;
              if ( (v137 & 7) != 0 )
              {
                v563 = 0;
                HIDWORD(Size) = 0;
                *(_DWORD *)psz = 0;
                v142 = 56;
                do
                {
                  v143 = (unsigned __int8 *)v561;
                  v561 = (char *)v561 + 1;
                  v144 = *v143;
                  if ( *(int *)psz >= 4 )
                    v563 = (LPVOID)((v144 << v142) | (unsigned int)v563);
                  else
                    HIDWORD(Size) |= v144 << (v142 - 32);
                  v142 -= 8;
                  ++*(_DWORD *)psz;
                }
                while ( *(int *)psz < v141 );
                v145 = HIDWORD(Size) ^ 0x92F65A5;
                v146 = (unsigned int)v563 ^ 0x699A899C;
                LODWORD(v566) = HIDWORD(Size) ^ 0x92F65A5;
                HIDWORD(v566) = (unsigned int)v563 ^ 0x699A899C;
                v147 = 0;
                *(_DWORD *)psz = HIDWORD(Size) ^ 0x92F65A5;
                v545 = (const void **)((unsigned int)v563 ^ 0x699A899C);
                v547 = 0;
                if ( v141 )
                {
                  v148 = v553;
                  do
                  {
                    v544 = (_DWORD *)((char *)v148 + 1);
                    if ( v147 >= 4 )
                    {
                      v545 = (const void **)__ROL4__(v545, 8);
                      v149 = v545;
                    }
                    else
                    {
                      *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                      v149 = *(const void ***)psz;
                    }
                    Src = v149;
                    *v553 = (char)v149;
                    v148 = v544;
                    v147 = (int)v547 + 1;
                    v547 = (void *)v147;
                    v553 = (char *)v544;
                  }
                  while ( v147 < v141 );
                  v146 = HIDWORD(v566);
                  v553 = (char *)v544;
                  v145 = v566;
                }
                if ( (unsigned int)v141 <= 4 )
                {
                  HIDWORD(v566) = 0;
                  if ( (unsigned int)v141 < 4 )
                    LODWORD(v566) = v145 >> (8 * (4 - v141)) << (8 * (4 - v141));
                }
                else
                {
                  HIDWORD(v566) = v146 >> (8 * (8 - v141)) << (8 * (8 - v141));
                }
                v137 = (unsigned int)v546;
              }
              else
              {
                v563 = (LPVOID)-1;
                HIDWORD(Size) = 0;
                v566 = 0LL;
              }
              v547 = (void *)(v137 >> 3);
              if ( v137 >> 3 )
              {
                v564 = HIWORD(v568);
                v556 = 4991;
                v150 = HIDWORD(v566);
                v562 = (LPVOID)24670;
                dwBytes = (HMODULE)HIWORD(v567);
                Src = v553 + 7;
                v151 = (unsigned __int8 *)v561 + 2;
                do
                {
                  v152 = v151[1] | ((*v151 | ((*(v151 - 1) | (*(v151 - 2) << 8)) << 8)) << 8);
                  v153 = v151[5] | ((v151[4] | ((v151[3] | (v151[2] << 8)) << 8)) << 8);
                  v568 = (unsigned int)(v151 + 8);
                  LODWORD(v566) = v152 ^ v566;
                  v154 = v566 ^ v153 ^ v150 ^ 0x7F1137F ^ 0xAB69605E;
                  LODWORD(v566) = (__ROL4__(v154, 10) + v556 * __ROL4__(v154 + 1419157410, 5)) ^ v566;
                  v155 = ((_DWORD)dwBytes * __ROR4__(v566 + 133239679, 9) - __ROL4__(v566, 2)) ^ v154;
                  LODWORD(v566) = ((_DWORD)v562 * (v155 - v556) - (v155 >> 13)) ^ v566;
                  v156 = (v564 * __ROL4__((unsigned int)dwBytes ^ v566, 6) - __ROL4__(v566, 2)) ^ v155;
                  LODWORD(v566) = (133239679 - (v156 ^ 0xAB69605E)) ^ v566;
                  v157 = ((_DWORD)dwBytes * (v566 ^ v556)) ^ __ROR4__(v566, 6) ^ v156;
                  LODWORD(v566) = (__ROL4__(v157, 2) + (_DWORD)v562 * __ROR4__(v157 + 133239679, 15)) ^ v566;
                  v158 = (v564 * __ROR4__(v566 + 1419157410, 14) - __ROL4__(v566, 8)) ^ v157;
                  v159 = __ROR4__(v158, 10) ^ (v556 * __ROR4__(v158 ^ 0xAB69605E, 12)) ^ v566;
                  v160 = (v159 >> 10) ^ ((_DWORD)dwBytes * (v564 ^ v159)) ^ v158;
                  LODWORD(v566) = (v564 * ((_DWORD)v562 + __ROR4__(~v160, 5))) ^ v159;
                  HIDWORD(v566) = v160 ^ (v566 - v564) ^ 0xAB69605E;
                  v161 = ((HIDWORD(v566) >> 2) + v556 * __ROL4__(v564 ^ HIDWORD(v566), 2)) ^ v566;
                  HIDWORD(v566) ^= __ROL4__(v161, 7) + (_DWORD)dwBytes * __ROR4__(v161 - 133239679, 6);
                  v162 = ((_DWORD)v562 * (HIDWORD(v566) ^ v556) + __ROR4__(HIDWORD(v566), 9)) ^ v161;
                  HIDWORD(v566) ^= __ROL4__(v162, 7) + v564 * __ROL4__((unsigned int)dwBytes ^ v162, 5);
                  v163 = v162 ^ HIDWORD(v566) ^ 0xAC987321;
                  HIDWORD(v566) ^= v556 * (__ROR4__(v163, 3) - (_DWORD)dwBytes);
                  v164 = ((_DWORD)v562 * __ROR4__(HIDWORD(v566) - 133239679, 1) - __ROR4__(HIDWORD(v566), 6)) ^ v163;
                  HIDWORD(v566) ^= __ROL4__(v164, 14) + v564 * __ROL4__(v164 - 1419157410, 3);
                  LODWORD(v566) = (v556 * __ROL4__(HIDWORD(v566) - 1419157410, 15) - __ROR4__(HIDWORD(v566), 14)) ^ v164;
                  HIDWORD(v566) ^= ((unsigned int)v566 >> 3) ^ ((_DWORD)dwBytes * ((unsigned int)v562 ^ v566));
                  v165 = Src;
                  v166 = HIDWORD(Size) ^ __ROL4__(HIDWORD(v566), 2) ^ ((_DWORD)v562
                                                                     * __ROL4__(HIDWORD(v566) ^ 0x7F1137F, 4)) ^ v566;
                  HIDWORD(Size) = v152;
                  v167 = (unsigned int)v563 ^ HIDWORD(v566);
                  *((char *)Src - 4) = v166;
                  *v165 = v167;
                  v168 = __ROR4__(v166, 8);
                  *(v165 - 5) = v168;
                  v169 = __ROR4__(v167, 8);
                  *(v165 - 1) = v169;
                  v170 = __ROR4__(v168, 8);
                  *(v165 - 6) = v170;
                  v171 = __ROR4__(v169, 8);
                  *(v165 - 2) = v171;
                  v172 = __ROR4__(v170, 8);
                  v173 = __ROR4__(v171, 8);
                  *(v165 - 7) = v172;
                  *(v165 - 3) = v173;
                  v150 = __ROR4__(v173, 8);
                  v74 = v547 == (void *)1;
                  v547 = (char *)v547 - 1;
                  Src = v165 + 8;
                  v151 = (unsigned __int8 *)v568;
                  LODWORD(v566) = __ROR4__(v172, 8);
                  v563 = (LPVOID)v153;
                }
                while ( !v74 );
                v137 = (unsigned int)v546;
              }
              v174 = v534;
              for ( j = 0; j < v137; ++j )
                v140 ^= v534[j];
              if ( v140 == *(_QWORD *)((char *)v541 + v137) )
              {
                v136 = v534;
                dwBytes_4 = v137;
                v174 = 0;
                v176 = 0;
              }
              else
              {
                v136 = (char *)v570;
                v176 = -1073425151;
              }
              if ( v174 )
              {
                v439 = v174;
                v177 = GetProcessHeap();
                HeapFree(v177, 0, v439);
              }
              if ( v176 >= 0 )
              {
                v178 = dwBytes_4;
                v540 = v136;
                v136 = 0;
                v536 = (HMODULE)dwBytes_4;
                v2 = (int)&_ImageBase;
              }
              else
              {
LABEL_351:
                v178 = (unsigned int)v536;
                v2 = -805306367;
              }
              HIDWORD(v566) = v2;
              if ( v136 )
              {
                v179 = GetProcessHeap();
                HeapFree(v179, 0, v136);
              }
              if ( v2 >= 0 )
              {
                v563 = 0;
                HIDWORD(Size) = v540;
                if ( v178 < 4 )
                  goto LABEL_387;
                Src = *(void **)v540;
                v180 = RtlUIntAdd((char *)&Size + 4);
                if ( v180 < 0 )
                  goto LABEL_388;
                v180 = RtlUIntAdd(&v563);
                if ( v180 < 0 )
                  goto LABEL_388;
                if ( v178 - (unsigned int)v563 < 4 )
                  goto LABEL_387;
                v181 = *(_DWORD *)HIDWORD(Size);
                v180 = RtlUIntAdd((char *)&Size + 4);
                if ( v180 < 0 )
                  goto LABEL_388;
                v180 = RtlUIntAdd(&v563);
                if ( v180 < 0 )
                  goto LABEL_388;
                if ( v178 - (unsigned int)v563 < v181 )
                  goto LABEL_387;
                v180 = RtlUIntAdd(&v563);
                if ( v180 < 0 )
                {
LABEL_388:
                  v2 = (unsigned int)&_ImageBase | v180;
                  goto LABEL_389;
                }
                v182 = (HMODULE)HIDWORD(Size);
                if ( (char *)v540 + (int)v536 < (char *)(HIDWORD(Size) + v181)
                  || (unsigned int)v536 + (_DWORD)v540 - v181 - HIDWORD(Size) >= 8 )
                {
LABEL_387:
                  v180 = -1073741762;
                  goto LABEL_388;
                }
                v545 = 0;
                v183 = 0;
                *(_DWORD *)psz = 0;
                v180 = 0;
                if ( HIDWORD(Size) )
                {
                  v180 = RtlUIntAdd(&v536);
                  if ( v180 >= 0 )
                  {
                    v184 = v536;
                    while ( v182 < v184 )
                    {
                      v180 = RtlUIntAdd(&v570);
                      if ( v180 < 0 )
                        goto LABEL_388;
                      if ( v570 > (unsigned int)v536 )
                        goto LABEL_380;
                      v180 = RtlUIntAdd(&v568);
                      if ( v180 < 0 )
                        goto LABEL_388;
                      v516 = v568;
                      v180 = RtlUIntAdd(&dwBytes_4);
                      if ( v180 < 0 )
                        goto LABEL_388;
                      v182 = (HMODULE)dwBytes_4;
                      v184 = v536;
                      if ( dwBytes_4 > (unsigned int)v536 )
                        goto LABEL_380;
                      v545 = (const void **)((char *)v545 + 1);
                    }
                    if ( v182 == v184 )
                    {
                      v182 = (HMODULE)HIDWORD(Size);
                      v183 = *(void **)psz;
                      goto LABEL_377;
                    }
LABEL_380:
                    v180 = -1073741811;
                  }
                  goto LABEL_388;
                }
LABEL_377:
                if ( v181 )
                {
                  *(_DWORD *)v419 = v181;
                  v185 = GetProcessHeap();
                  v183 = HeapAlloc(v185, 8u, *(SIZE_T *)v419);
                  *(_DWORD *)psz = v183;
                  if ( !v183 )
                  {
                    v180 = -1073741801;
                    goto LABEL_385;
                  }
                  v180 = 0;
                }
                if ( v182 )
                {
                  *(_DWORD *)v419 = v181;
                  memcpy(v183, v182, *(size_t *)v419);
                  v183 = *(void **)psz;
                }
                v533 = v183;
                v531 = v545;
LABEL_385:
                if ( v180 < 0 || Src == v531 )
                  goto LABEL_388;
                goto LABEL_387;
              }
LABEL_390:
              if ( v551 )
              {
                v440 = v551;
                v186 = GetProcessHeap();
                HeapFree(v186, 0, v440);
              }
              v187 = v557;
              if ( v557 )
              {
                if ( *((_DWORD *)v557 + 1) )
                {
                  v441 = (void *)*((_DWORD *)v557 + 1);
                  v188 = GetProcessHeap();
                  HeapFree(v188, 0, v441);
                  v187[1] = 0;
                }
                if ( v187[3] )
                {
                  v442 = (void *)v187[3];
                  v189 = GetProcessHeap();
                  HeapFree(v189, 0, v442);
                  v187[3] = 0;
                }
                if ( v187[5] )
                {
                  v443 = (void *)v187[5];
                  v190 = GetProcessHeap();
                  HeapFree(v190, 0, v443);
                  v187[5] = 0;
                }
                v191 = GetProcessHeap();
                HeapFree(v191, 0, v187);
              }
              if ( v535 )
              {
                v444 = v535;
                v192 = GetProcessHeap();
                HeapFree(v192, 0, v444);
              }
              if ( (_DWORD)Size )
              {
                v445 = (void *)Size;
                v193 = GetProcessHeap();
                HeapFree(v193, 0, v445);
              }
              v194 = (_DWORD *)v555;
              if ( v555 )
              {
                if ( *(_DWORD *)(v555 + 4) )
                {
                  v446 = *(void **)(v555 + 4);
                  v195 = GetProcessHeap();
                  HeapFree(v195, 0, v446);
                  v194[1] = 0;
                }
                if ( v194[3] )
                {
                  v447 = (void *)v194[3];
                  v196 = GetProcessHeap();
                  HeapFree(v196, 0, v447);
                  v194[3] = 0;
                }
                if ( v194[5] )
                {
                  v448 = (void *)v194[5];
                  v197 = GetProcessHeap();
                  HeapFree(v197, 0, v448);
                  v194[5] = 0;
                }
                v198 = GetProcessHeap();
                HeapFree(v198, 0, v194);
              }
              v199 = 0;
              if ( v540 )
              {
                v449 = v540;
                v200 = GetProcessHeap();
                HeapFree(v200, 0, v449);
              }
              if ( v2 < 0 )
                goto LABEL_17;
              if ( !v531 )
                goto LABEL_416;
              if ( v533 )
              {
                v202 = *(_DWORD *)v533;
                dwBytes_4 = (unsigned int)v533;
                v2 = RtlUIntAdd(&dwBytes_4);
                HIDWORD(v566) = v2;
                if ( v2 < 0 )
                {
                  v202 = v486;
                  v203 = v490;
                }
                else
                {
                  v203 = v202 != 0 ? (int *)dwBytes_4 : 0;
                }
                if ( v2 >= 0 )
                {
                  if ( v202 != 4 )
                    goto LABEL_64;
                  v201 = *v203;
                  LODWORD(v554) = v201;
LABEL_420:
                  if ( v2 < 0 )
                    goto LABEL_17;
                  if ( v201 == -805306333 )
                  {
                    v201 = -2147024774;
                    LODWORD(v554) = -2147024774;
                  }
                  if ( v201 != -2147024774 )
                  {
                    v2 = v201;
                    HIDWORD(v566) = v201;
                    if ( v201 < 0 )
                      goto LABEL_17;
                  }
                  if ( v531 != (const void **)6 )
                    goto LABEL_416;
                  if ( v533 )
                  {
                    v204 = (unsigned int *)v533;
                    v205 = 0;
                    v562 = v533;
                    while ( 1 )
                    {
                      v570 = *v204;
                      v2 = RtlUIntAdd(&v562);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        break;
                      v2 = RtlUIntAdd(&v562);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        break;
                      v204 = (unsigned int *)v562;
                      if ( ++v205 )
                      {
                        v206 = *(void **)v562;
                        v2 = RtlUIntAdd(&v562);
                        HIDWORD(v566) = v2;
                        if ( v2 >= 0 )
                        {
                          v207 = v206 != 0 ? (unsigned int *)v562 : 0;
                          goto LABEL_441;
                        }
                        break;
                      }
                    }
                    v206 = v485;
                    v207 = v498;
LABEL_441:
                    if ( v2 < 0 )
                    {
                      LODWORD(Size) = v510;
                      v555 = v509;
                    }
                    else
                    {
                      if ( v206 != (void *)8 )
                        goto LABEL_64;
                      v555 = *v207;
                      LODWORD(Size) = v207[1];
                    }
                  }
                  else
                  {
                    v2 = -1073741811;
                    HIDWORD(v566) = -1073741811;
                    LODWORD(Size) = v510;
                    v555 = v509;
                  }
                  if ( v2 < 0 )
                    goto LABEL_17;
                  if ( v533 )
                  {
                    v209 = (unsigned int *)v533;
                    v210 = 0;
                    v562 = v533;
                    while ( 1 )
                    {
                      v570 = *v209;
                      v2 = RtlUIntAdd(&v562);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        break;
                      v2 = RtlUIntAdd(&v562);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        break;
                      v209 = (unsigned int *)v562;
                      if ( (unsigned int)++v210 >= 2 )
                      {
                        v211 = *(void **)v562;
                        v2 = RtlUIntAdd(&v562);
                        HIDWORD(v566) = v2;
                        if ( v2 >= 0 )
                        {
                          v212 = v211 != 0 ? (const void **)v562 : 0;
                          goto LABEL_459;
                        }
                        break;
                      }
                    }
                    v211 = v497;
                    v212 = v496;
LABEL_459:
                    if ( v2 >= 0 )
                    {
                      if ( v211 != (void *)4 )
                        goto LABEL_64;
                      v208 = (unsigned __int8 *)*v212;
                      goto LABEL_449;
                    }
                  }
                  else
                  {
                    v2 = -1073741811;
                    HIDWORD(v566) = -1073741811;
                  }
                  v208 = v515;
LABEL_449:
                  v551 = v208;
                  if ( v2 < 0 )
                    goto LABEL_17;
                  if ( !v533 )
                  {
                    v2 = -1073741811;
                    goto LABEL_65;
                  }
                  v213 = (unsigned int *)v533;
                  v214 = 0;
                  v562 = v533;
                  while ( 1 )
                  {
                    v570 = *v213;
                    v2 = RtlUIntAdd(&v562);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      break;
                    v2 = RtlUIntAdd(&v562);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      break;
                    v213 = (unsigned int *)v562;
                    if ( (unsigned int)++v214 >= 3 )
                    {
                      v215 = *(void **)v562;
                      Src = *(void **)v562;
                      v2 = RtlUIntAdd(&v562);
                      HIDWORD(v566) = v2;
                      if ( v2 >= 0 )
                      {
                        v216 = v215 != 0 ? v562 : 0;
                        goto LABEL_469;
                      }
                      break;
                    }
                  }
                  v216 = v494;
                  Src = v495;
LABEL_469:
                  if ( v2 < 0 )
                    goto LABEL_17;
                  v217 = (unsigned int *)v533;
                  v562 = v533;
                  dwBytes_4 = 0;
                  while ( 1 )
                  {
                    v570 = *v217;
                    v2 = RtlUIntAdd(&v562);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      break;
                    v2 = RtlUIntAdd(&v562);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      break;
                    v217 = (unsigned int *)v562;
                    if ( ++dwBytes_4 >= 4 )
                    {
                      v570 = *(_DWORD *)v562;
                      v2 = RtlUIntAdd(&v562);
                      HIDWORD(v566) = v2;
                      if ( v2 >= 0 )
                      {
                        v218 = v570;
                        v219 = v570 != 0 ? (unsigned int *)v562 : 0;
                        goto LABEL_477;
                      }
                      break;
                    }
                  }
                  v218 = v493;
                  v219 = v492;
LABEL_477:
                  if ( v2 < 0 )
                  {
                    v220 = v491;
                  }
                  else
                  {
                    if ( v218 != 4 )
                      goto LABEL_64;
                    v220 = *v219;
                  }
                  dwBytes_4 = v220;
                  if ( v2 < 0 )
                    goto LABEL_17;
                  v221 = (unsigned int *)v533;
                  v562 = v533;
                  while ( 1 )
                  {
                    v570 = *v221;
                    v2 = RtlUIntAdd(&v562);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      break;
                    v2 = RtlUIntAdd(&v562);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      break;
                    v221 = (unsigned int *)v562;
                    if ( (unsigned int)++v199 >= 5 )
                    {
                      v222 = *(void **)v562;
                      v2 = RtlUIntAdd(&v562);
                      HIDWORD(v566) = v2;
                      if ( v2 >= 0 )
                      {
                        v223 = v222 != 0 ? (unsigned int *)v562 : 0;
                        goto LABEL_489;
                      }
                      break;
                    }
                  }
                  v222 = v484;
                  v223 = v489;
LABEL_489:
                  if ( v2 < 0 )
                  {
                    v224 = v572;
                  }
                  else
                  {
                    if ( v222 != (void *)4 )
                      goto LABEL_64;
                    v224 = *v223;
                  }
                  if ( v2 < 0 )
                    goto LABEL_17;
                  if ( v538 == (char *)v555 && v537 == (char *)Size )
                  {
                    HIDWORD(v554) = v224;
                    if ( dwBytes_4 <= 4 )
                    {
                      v1 = v552;
                      if ( (unsigned int)Src <= 4 )
                      {
                        *(_DWORD *)v419 = Src;
                        memcpy(v552, v216, *(size_t *)v419);
                        v529 = v551;
                        if ( (_DWORD)v554 )
                        {
                          v2 = v554;
                          HIDWORD(v566) = v554;
                        }
                      }
                      else
                      {
                        v2 = -2147024774;
                        HIDWORD(v566) = -2147024774;
                        v529 = v551;
                      }
                      goto LABEL_18;
                    }
                    v2 = -2147024774;
                    HIDWORD(v566) = -2147024774;
                    v529 = v551;
LABEL_17:
                    v1 = v552;
LABEL_18:
                    v9 = (LPVOID)v565;
                    goto LABEL_19;
                  }
LABEL_416:
                  v2 = -1073425151;
                  goto LABEL_65;
                }
              }
              else
              {
                v2 = -1073741811;
                HIDWORD(v566) = -1073741811;
              }
              v201 = 0;
              goto LABEL_420;
            }
            if ( (char *)dwBytes - (_BYTE *)v561 < v114 )
              goto LABEL_260;
            Src = (void *)v566;
            v113 = RtlUIntAdd(&v566);
            if ( v113 < 0 )
              goto LABEL_313;
            v113 = RtlUIntAdd(&v561);
            if ( v113 < 0 )
              goto LABEL_313;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v561) < 4 )
              goto LABEL_260;
            v115 = *(_DWORD *)v566;
            dwBytes_4 = *(_DWORD *)v566;
            v113 = RtlUIntAdd(&v566);
            if ( v113 < 0 )
              goto LABEL_313;
            v113 = RtlUIntAdd(&v561);
            if ( v113 < 0 )
              goto LABEL_313;
            if ( (char *)dwBytes - (_BYTE *)v561 < v115 )
              goto LABEL_260;
            v547 = (void *)v566;
            v113 = RtlUIntAdd(&v566);
            if ( v113 < 0 )
              goto LABEL_313;
            v113 = RtlUIntAdd(&v561);
            if ( v113 < 0 )
              goto LABEL_313;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v561) < 4 )
              goto LABEL_260;
            *(_DWORD *)psz = *(_DWORD *)v566;
            v113 = RtlUIntAdd(&v566);
            if ( v113 < 0 )
              goto LABEL_313;
            v113 = RtlUIntAdd(&v561);
            if ( v113 < 0 )
              goto LABEL_313;
            if ( (unsigned int)((char *)dwBytes - (_BYTE *)v561) < *(_DWORD *)psz )
              goto LABEL_260;
            v113 = RtlUIntAdd(&v561);
            if ( v113 < 0 )
              goto LABEL_313;
            if ( dwBytes != v561 || (v116 = v568, (HMODULE)(v568 + v115 + *(_DWORD *)psz + 12) != dwBytes) )
            {
LABEL_260:
              v113 = -1073741762;
              goto LABEL_313;
            }
            *(_DWORD *)v419 = 24;
            v117 = GetProcessHeap();
            v118 = HeapAlloc(v117, 8u, *(SIZE_T *)v419);
            v119 = v118;
            if ( !v118 )
            {
              v113 = -1073741801;
LABEL_303:
              if ( v113 >= 0 )
              {
                v555 = (unsigned int)v112;
                v112 = 0;
              }
              if ( v112 )
              {
                if ( v112[1] )
                {
                  v436 = (void *)v112[1];
                  v132 = GetProcessHeap();
                  HeapFree(v132, 0, v436);
                  v112[1] = 0;
                }
                if ( v112[3] )
                {
                  v437 = (void *)v112[3];
                  v133 = GetProcessHeap();
                  HeapFree(v133, 0, v437);
                  v112[3] = 0;
                }
                if ( v112[5] )
                {
                  v438 = (void *)v112[5];
                  v134 = GetProcessHeap();
                  HeapFree(v134, 0, v438);
                  v112[5] = 0;
                }
                v135 = GetProcessHeap();
                HeapFree(v135, 0, v112);
              }
              goto LABEL_313;
            }
            if ( Src )
            {
              *(_DWORD *)v419 = v116;
              *v118 = v116;
              v120 = GetProcessHeap();
              v121 = HeapAlloc(v120, 8u, *(SIZE_T *)v419);
              if ( !v121 )
              {
LABEL_283:
                v113 = -1073741801;
                goto LABEL_295;
              }
              v119[1] = v121;
              *(_DWORD *)v419 = v116;
              memcpy(v121, Src, *(size_t *)v419);
            }
            else
            {
              *v118 = 0;
              v118[1] = 0;
            }
            if ( v547 )
            {
              v122 = dwBytes_4;
              *(_DWORD *)v419 = dwBytes_4;
              v119[2] = dwBytes_4;
              v123 = GetProcessHeap();
              v124 = HeapAlloc(v123, 8u, *(SIZE_T *)v419);
              if ( !v124 )
                goto LABEL_283;
              v119[3] = v124;
              *(_DWORD *)v419 = v122;
              memcpy(v124, v547, *(size_t *)v419);
            }
            else
            {
              v119[2] = 0;
              v119[3] = 0;
            }
            if ( (_DWORD)v566 )
            {
              v125 = *(LPVOID *)psz;
              *(_DWORD *)v419 = *(_DWORD *)psz;
              v119[4] = *(_DWORD *)psz;
              v126 = GetProcessHeap();
              v127 = HeapAlloc(v126, 8u, *(SIZE_T *)v419);
              if ( !v127 )
                goto LABEL_283;
              v119[5] = v127;
              *(_DWORD *)v419 = v125;
              memcpy(v127, (const void *)v566, *(size_t *)v419);
            }
            else
            {
              v119[4] = 0;
              v119[5] = 0;
            }
            v112 = v119;
            v113 = 0;
            v119 = 0;
LABEL_295:
            if ( v119 )
            {
              if ( v119[1] )
              {
                v433 = (void *)v119[1];
                v128 = GetProcessHeap();
                HeapFree(v128, 0, v433);
                v119[1] = 0;
              }
              if ( v119[3] )
              {
                v434 = (void *)v119[3];
                v129 = GetProcessHeap();
                HeapFree(v129, 0, v434);
                v119[3] = 0;
              }
              if ( v119[5] )
              {
                v435 = (void *)v119[5];
                v130 = GetProcessHeap();
                HeapFree(v130, 0, v435);
                v119[5] = 0;
              }
              v131 = GetProcessHeap();
              HeapFree(v131, 0, v119);
            }
            goto LABEL_303;
          }
          if ( ((v524 + 7) & 0xFFFFFFF8) >= v524 )
          {
            v527 = (v524 + 7) & 0xFFFFFFF8;
            v2 = RtlUIntAdd(&v527);
            v100 = (HMODULE)v527;
            HIDWORD(v566) = v2;
            if ( v2 >= 0 )
              goto LABEL_212;
          }
          else
          {
            v2 = -1073741675;
            HIDWORD(v566) = -1073741675;
          }
          v100 = phModule[1];
LABEL_212:
          *(_DWORD *)psz = v100;
          if ( v2 >= 0 )
          {
            if ( v565 && v39 > 1 )
            {
              v105 = (unsigned int *)v565;
              v547 = 0;
              v553 = (char *)v565;
              while ( 1 )
              {
                v568 = *v105;
                v2 = RtlUIntAdd(&v553);
                HIDWORD(v566) = v2;
                if ( v2 < 0 )
                  break;
                v2 = RtlUIntAdd(&v553);
                HIDWORD(v566) = v2;
                if ( v2 < 0 )
                  break;
                v105 = (unsigned int *)v553;
                v547 = (char *)v547 + 1;
                if ( v547 )
                {
                  v568 = *(_DWORD *)v553;
                  v2 = RtlUIntAdd(&v553);
                  HIDWORD(v566) = v2;
                  if ( v2 < 0 )
                    goto LABEL_215;
                  v544 = (_DWORD *)v568;
                  v106 = v39 <= 2;
                  v101 = 0;
                  if ( v106 )
                  {
                    v2 = -1073741811;
                    HIDWORD(v566) = -1073741811;
                    goto LABEL_216;
                  }
                  v107 = (unsigned int *)v565;
                  v553 = (char *)v565;
                  while ( 1 )
                  {
                    v568 = *v107;
                    v2 = RtlUIntAdd(&v553);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      goto LABEL_215;
                    v2 = RtlUIntAdd(&v553);
                    HIDWORD(v566) = v2;
                    if ( v2 < 0 )
                      goto LABEL_215;
                    v107 = (unsigned int *)v553;
                    if ( ++v101 >= 2 )
                    {
                      v2 = RtlUIntAdd(&v553);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        goto LABEL_215;
                      v564 = 4;
                      v2 = RtlUIntAdd(&v564);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        goto LABEL_215;
                      v2 = RtlUIntAdd(&v564);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        goto LABEL_215;
                      v2 = RtlUIntAdd(&v564);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        goto LABEL_215;
                      v2 = RtlUIntAdd(&v564);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        goto LABEL_215;
                      v2 = RtlUIntAdd(&v564);
                      HIDWORD(v566) = v2;
                      if ( v2 < 0 )
                        goto LABEL_215;
                      if ( v564 > 0x400000 )
                      {
                        v2 = -2147418113;
                        goto LABEL_389;
                      }
                      v101 = v564;
                      dwBytes = (HMODULE)v564;
                      goto LABEL_216;
                    }
                  }
                }
              }
            }
            else
            {
              v2 = -1073741811;
              HIDWORD(v566) = -1073741811;
            }
          }
          goto LABEL_215;
        }
        v2 = -1073741789;
LABEL_105:
        HIDWORD(v566) = v2;
        goto LABEL_106;
      }
    }
LABEL_502:
    v9 = (LPVOID)v565;
  }
LABEL_76:
  v1 = v552;
LABEL_19:
  if ( v9 )
  {
    v420 = v9;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v420);
  }
  if ( v533 )
  {
    v421 = v533;
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v421);
  }
  if ( v542 )
  {
    v422 = v542;
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v422);
  }
  if ( v549 )
  {
    v423 = v549;
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v423);
  }
  if ( v2 < 0 )
    goto LABEL_3;
  if ( HIDWORD(v554) )
  {
    Src = 0;
    v547 = 0;
    v519 = 0;
    v520 = 0;
    v521 = 0;
    *(_DWORD *)v419 = 160;
    v16 = GetProcessHeap();
    v17 = HeapAlloc(v16, 8u, *(SIZE_T *)v419);
    v570 = (unsigned int)v17;
    if ( !v17 )
      goto LABEL_819;
    Src = v17;
    qmemcpy(v17, &unk_1043B4E8, 0xA0u);
    *(_DWORD *)v419 = 8;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, *(SIZE_T *)v419);
    v568 = (unsigned int)v19;
    if ( !v19 )
      goto LABEL_819;
    *v19 = dword_1043B588;
    v19[1] = dword_1043B58C;
    v547 = v19;
    v20 = __rdtsc();
    v542 = (LPVOID)HIDWORD(v20);
    v549 = (LPVOID)v20;
    dwBytes = 0;
    if ( (int)RtlUIntAdd(&v572) < 0 )
      goto LABEL_819;
    if ( (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(&v572) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(&v572) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (int)RtlUIntAdd(&v572) >= 0
      && (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) == 0
      && (v21 = dwBytes,
          *(_DWORD *)v419 = dwBytes,
          v22 = GetProcessHeap(),
          v23 = HeapAlloc(v22, 8u, *(SIZE_T *)v419),
          (v561 = v23) != 0) )
    {
      if ( (int)RtlUIntAdd(&v572) >= 0 && v23 + 2 <= (_DWORD *)((char *)v21 + (int)v23) )
      {
        v24 = (_DWORD *)v572;
        *v23 = 4;
        *v24 = 4;
        LODWORD(v554) = v23;
        if ( (int)RtlUIntAdd(&v572) >= 0 && (int)RtlUIntAdd(&v554) >= 0 )
        {
          v225 = (_DWORD *)v554;
          if ( (int)RtlUIntAdd(&v572) >= 0 && (char *)(v225 + 41) <= (char *)v561 + (int)dwBytes )
          {
            v226 = (const void *)v570;
            *v225 = 160;
            qmemcpy((void *)v572, v226, 0xA0u);
            v227 = 0;
            v554 = (unsigned int)v561;
            do
            {
              if ( (int)RtlUIntAdd(&v572) < 0 || (int)RtlUIntAdd(&v554) < 0 )
                goto LABEL_809;
              v228 = (_DWORD *)v554;
              ++HIDWORD(v554);
            }
            while ( HIDWORD(v554) < 2 );
            if ( (int)RtlUIntAdd(&v572) >= 0 )
            {
              v2 = HIDWORD(v566);
              if ( (char *)(v228 + 3) <= (char *)v561 + (int)dwBytes )
              {
                v229 = (_DWORD *)v568;
                v230 = (_DWORD *)v572;
                *v228 = 8;
                *v230 = *v229;
                v230[1] = v229[1];
                LODWORD(v554) = v561;
                do
                {
                  if ( (int)RtlUIntAdd(&v572) < 0 || (int)RtlUIntAdd(&v554) < 0 )
                    goto LABEL_809;
                  ++v227;
                }
                while ( v227 < 3 );
                v231 = (_DWORD *)v554;
                if ( (int)RtlUIntAdd(&v572) < 0 )
                  goto LABEL_809;
                if ( (char *)(v231 + 3) > (char *)v561 + (int)dwBytes )
                  goto LABEL_809;
                v232 = (_DWORD *)v572;
                v233 = v549;
                *v231 = 8;
                *v232 = v233;
                v232[1] = v542;
                if ( (int)RtlUIntAdd(&v572) < 0 )
                  goto LABEL_809;
                v538 = (char *)v572;
                if ( (int)RtlUIntAdd(&v572) < 0 || (int)RtlUIntAdd(&v538) < 0 )
                  goto LABEL_809;
                v234 = 0;
                v540 = 0;
                LODWORD(v554) = 0;
                v535 = 0;
                dwBytes_4 = 0;
                v545 = 0;
                v565 = 0;
                v546 = 0;
                *(_DWORD *)psz = 0;
                v541 = 0;
                v553 = 0;
                v235 = __rdtsc();
                v570 = HIDWORD(v235);
                v572 = v235;
                v523 = 8;
                v236 = RtlUIntAdd(&v523);
                if ( v236 >= 0 )
                {
                  HIDWORD(v554) = (v523 + 7) & 0xFFFFFFF8;
                  if ( HIDWORD(v554) >= v523 )
                  {
                    *(_DWORD *)v419 = (v523 + 7) & 0xFFFFFFF8;
                    v237 = GetProcessHeap();
                    v238 = HeapAlloc(v237, 8u, *(SIZE_T *)v419);
                    v563 = v238;
                    if ( v238 )
                    {
                      v551 = (unsigned __int8 *)v238;
                      *v238 = 4;
                      v236 = RtlUIntAdd(&v551);
                      if ( v236 < 0 )
                      {
                        v239 = (char *)v563;
                      }
                      else
                      {
                        *(_DWORD *)v551 = dwBytes;
                        v236 = RtlUIntAdd(&v551);
                        v239 = (char *)v563;
                        if ( v236 >= 0 )
                        {
                          v240 = HIDWORD(v554);
                          *(_DWORD *)v419 = dwBytes;
                          v418 = v561;
                          *(_DWORD *)((char *)v563 + HIDWORD(v554) - 8) = v572;
                          v416 = v551;
                          *(_DWORD *)&v239[v240 - 4] = v570;
                          memcpy(v416, v418, *(size_t *)v419);
                          v540 = v563;
                          v239 = 0;
                          LODWORD(v554) = HIDWORD(v554);
                        }
                      }
                      if ( v239 )
                      {
                        v450 = v239;
                        v241 = GetProcessHeap();
                        HeapFree(v241, 0, v450);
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
                  goto LABEL_772;
                HIDWORD(Size) = 0;
                if ( v540 )
                {
                  v244 = v554;
                  if ( (_DWORD)v554
                    && (*(_DWORD *)v419 = v554 + 8,
                        v570 = v554 + 8,
                        v245 = GetProcessHeap(),
                        v246 = (unsigned __int8 *)HeapAlloc(v245, 0, *(SIZE_T *)v419),
                        (v551 = v246) != 0) )
                  {
                    v247 = 0;
                    for ( k = 0; v247 < v244; ++v247 )
                      k ^= *((_BYTE *)v540 + v247);
                    v571 = -1313519016;
                    v572 = -937506025;
                    v537 = (char *)(v244 >> 3);
                    if ( v244 >> 3 )
                    {
                      v557 = (LPVOID)HIWORD(v572);
                      v564 = 19032;
                      v572 = 2041282895;
                      v556 = 51991;
                      v542 = v551 + 7;
                      v249 = (unsigned __int8 *)v540 + 2;
                      dwBytes = (HMODULE)HIWORD(v571);
                      v563 = (char *)v540 + 2;
                      v250 = 0;
                      v251 = -1;
                      HIDWORD(v554) = 0;
                      v549 = 0;
                      do
                      {
                        v252 = v249[1] | ((*v249 | ((*(v249 - 1) | (*(v249 - 2) << 8)) << 8)) << 8);
                        v253 = (unsigned __int8 *)v563;
                        v254 = (*((unsigned __int8 *)v563 + 4) | ((*((unsigned __int8 *)v563 + 3) | (v249[2] << 8)) << 8)) << 8;
                        v563 = (char *)v563 + 8;
                        v255 = v253[5] | v254;
                        v256 = v255 ^ v251;
                        LODWORD(v566) = v250 ^ v252 ^ (v256 - v564) ^ 0xC81ECB17;
                        v257 = (__ROR4__(v566, 7) + (_DWORD)dwBytes * __ROR4__(v250 ^ v252 ^ (v256 - v564), 15)) ^ v256;
                        LODWORD(v566) = (v556 * __ROR4__(v257 - 1313519016, 9) - __ROR4__(v257, 10)) ^ v566;
                        v258 = (__ROL4__(v566, 5) + (_DWORD)v557 * __ROL4__(v556 ^ v566, 4)) ^ v257;
                        LODWORD(v566) = (-937506025 - (v258 ^ 0xB1B54A58)) ^ v566;
                        v259 = ((_DWORD)dwBytes * (v566 - v564) - ((unsigned int)v566 >> 6)) ^ v258;
                        v260 = (v564 * (v556 ^ __ROR4__(v259, 15))) ^ v566;
                        v261 = (v556 * ((_DWORD)v557 + __ROR4__(~v260, 3))) ^ v259;
                        LODWORD(v566) = (v261 - v564 + 937506025) ^ v260;
                        v262 = ((_DWORD)dwBytes * ((unsigned int)v557 ^ v566)) ^ __ROR4__(v566, 10) ^ v261;
                        LODWORD(v566) = __ROR4__(v262, 3) ^ (v556 * __ROL4__(v262 ^ v564, 6)) ^ v566;
                        v263 = (v564 * (__ROR4__(v566, 15) - (_DWORD)v557)) ^ v262;
                        LODWORD(v566) = (v263 >> 1) ^ (v564 * ((unsigned int)v557 ^ v263)) ^ v566;
                        LODWORD(v566) = (v263 >> 15) ^ (v564 * __ROL4__(v263 - v556, 3)) ^ v566;
                        v264 = ((_DWORD)dwBytes * (v566 - v556) - ((unsigned int)v566 >> 13)) ^ v263;
                        LODWORD(v566) = __ROR4__(v264, 11) ^ (v556 * __ROR4__(-1313519016 - v264, 9)) ^ v566;
                        v265 = (v566 + 1313519016 - (_DWORD)v557) ^ v264;
                        LODWORD(v566) = (v564 * ((unsigned int)dwBytes ^ v265) - __ROR4__(v265, 7)) ^ v566;
                        v266 = ((_DWORD)dwBytes * __ROL4__((unsigned int)v557 ^ v566, 4) - __ROR4__(v566, 16)) ^ v265;
                        LODWORD(v566) = (__ROR4__(v266, 4) + v556 * __ROR4__(-1313519016 - v266, 10)) ^ v566;
                        v267 = __ROR4__(v566, 9) ^ ((_DWORD)v557 * __ROR4__(v566 + 1313519016, 4)) ^ v266;
                        LODWORD(v566) = (v564 * __ROL4__(v267 ^ 0xC81ECB17, 8) - __ROL4__(v267, 2)) ^ v566;
                        v268 = ((_DWORD)dwBytes * __ROR4__(-937506025 - v566, 11) - __ROR4__(v566, 12)) ^ v267;
                        v269 = (v268 >> 8) ^ (v556 * ((unsigned int)dwBytes ^ v268)) ^ v566;
                        v270 = v542;
                        v271 = v269 ^ v268;
                        v272 = HIDWORD(v554) ^ v269;
                        v273 = (unsigned int)v549 ^ v572 ^ v271;
                        *((char *)v542 - 4) = v272;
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
                        v74 = v537-- == (char *)1;
                        v549 = (LPVOID)v255;
                        v249 = (unsigned __int8 *)v563;
                        v542 = v270 + 8;
                        v250 = __ROR4__(v278, 8);
                        LODWORD(v566) = v250;
                        HIDWORD(v554) = v252;
                      }
                      while ( !v74 );
                      v2 = HIDWORD(v566);
                      v244 = v554;
                      v246 = v551;
                    }
                    *(_QWORD *)&v246[v244] = k;
                    *(_DWORD *)v419 = 24;
                    v280 = GetProcessHeap();
                    v281 = HeapAlloc(v280, 8u, *(SIZE_T *)v419);
                    v282 = v281;
                    v572 = (unsigned int)v281;
                    if ( v281 )
                    {
                      v283 = v570;
                      *(_DWORD *)v419 = v570;
                      *v281 = v570;
                      v284 = GetProcessHeap();
                      v285 = HeapAlloc(v284, 8u, *(SIZE_T *)v419);
                      if ( v285
                        && (v282[1] = v285,
                            *(_DWORD *)v419 = v283,
                            memcpy(v285, v551, *(size_t *)v419),
                            v282[2] = 160,
                            LODWORD(v451) = 160,
                            v286 = GetProcessHeap(),
                            (v287 = HeapAlloc(v286, 8u, v451)) != 0) )
                      {
                        v282[3] = v287;
                        *(_DWORD *)v419 = 8;
                        qmemcpy(v287, &unk_1043B448, 0xA0u);
                        v282 = (_DWORD *)v572;
                        *(_DWORD *)(v572 + 16) = 8;
                        v288 = GetProcessHeap();
                        v289 = HeapAlloc(v288, 8u, *(SIZE_T *)v419);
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
                          v452 = (void *)v282[1];
                          v290 = GetProcessHeap();
                          HeapFree(v290, 0, v452);
                          v282[1] = 0;
                        }
                        if ( v282[3] )
                        {
                          v453 = (void *)v282[3];
                          v291 = GetProcessHeap();
                          HeapFree(v291, 0, v453);
                          v282[3] = 0;
                        }
                        if ( v282[5] )
                        {
                          v454 = (void *)v282[5];
                          v292 = GetProcessHeap();
                          HeapFree(v292, 0, v454);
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
                      v553 = (char *)HIDWORD(Size);
                      HIDWORD(Size) = 0;
                    }
                    v455 = v551;
                    v294 = GetProcessHeap();
                    HeapFree(v294, 0, v455);
                    if ( HIDWORD(Size) )
                    {
                      if ( *(_DWORD *)(HIDWORD(Size) + 4) )
                      {
                        v456 = *(void **)(HIDWORD(Size) + 4);
                        v295 = GetProcessHeap();
                        HeapFree(v295, 0, v456);
                        v296 = (_DWORD *)HIDWORD(Size);
                        *(_DWORD *)(HIDWORD(Size) + 4) = 0;
                      }
                      else
                      {
                        v296 = (_DWORD *)HIDWORD(Size);
                      }
                      if ( v296[3] )
                      {
                        v457 = (void *)v296[3];
                        v297 = GetProcessHeap();
                        HeapFree(v297, 0, v457);
                        v296[3] = 0;
                      }
                      if ( v296[5] )
                      {
                        v458 = (void *)v296[5];
                        v298 = GetProcessHeap();
                        HeapFree(v298, 0, v458);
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
                v234 = (const void **)v553;
                if ( v242 < 0 )
                  goto LABEL_772;
                v564 = 4;
                v300 = RtlUIntAdd(&v564);
                if ( v300 < 0
                  || (v300 = RtlUIntAdd(&v564), v300 < 0)
                  || (v300 = RtlUIntAdd(&v564), v300 < 0)
                  || (v300 = RtlUIntAdd(&v564), v300 < 0)
                  || (v300 = RtlUIntAdd(&v564), v301 = v564, v300 < 0) )
                {
                  v301 = v488;
                }
                HIDWORD(v554) = v301;
                if ( v300 >= 0 )
                {
                  *(_DWORD *)v419 = v301;
                  v302 = GetProcessHeap();
                  v303 = HeapAlloc(v302, 8u, *(SIZE_T *)v419);
                  v562 = v303;
                  if ( v303 )
                  {
                    *v303 = *v234;
                    LODWORD(v566) = v303;
                    v300 = RtlUIntAdd(&v566);
                    if ( v300 < 0 )
                      goto LABEL_587;
                    *(_DWORD *)v419 = *v234;
                    memcpy((void *)v566, v234[1], *(size_t *)v419);
                    v300 = RtlUIntAdd(&v566);
                    if ( v300 < 0 )
                      goto LABEL_587;
                    *(_DWORD *)v566 = v234[2];
                    v300 = RtlUIntAdd(&v566);
                    if ( v300 < 0 )
                      goto LABEL_587;
                    *(_DWORD *)v419 = v234[2];
                    memcpy((void *)v566, v234[3], *(size_t *)v419);
                    v300 = RtlUIntAdd(&v566);
                    if ( v300 < 0
                      || (*(_DWORD *)v566 = v234[4], v300 = RtlUIntAdd(&v566), v300 < 0)
                      || (*(_DWORD *)v419 = v234[4],
                          memcpy((void *)v566, v234[5], *(size_t *)v419),
                          v300 = RtlUIntAdd(&v566),
                          v300 < 0) )
                    {
LABEL_587:
                      v304 = v562;
                    }
                    else
                    {
                      v304 = 0;
                      v535 = v562;
                      dwBytes_4 = HIDWORD(v554);
                    }
                    if ( v304 )
                    {
                      v459 = v304;
                      v305 = GetProcessHeap();
                      HeapFree(v305, 0, v459);
                    }
                  }
                  else
                  {
                    v300 = -1073741801;
                  }
                }
                v242 = (unsigned int)&_ImageBase | v300;
                if ( v242 < 0 )
                  goto LABEL_772;
                v549 = 0;
                v542 = 0;
                v522 = 8;
                v242 = (unsigned int)&_ImageBase | RtlUIntAdd(&v522);
                if ( v242 < 0 )
                {
LABEL_599:
                  v307 = v565;
LABEL_600:
                  if ( v242 < 0 )
                    goto LABEL_772;
                  *(_DWORD *)v419 = v307;
                  v308 = GetProcessHeap();
                  v309 = (const void **)HeapAlloc(v308, 8u, *(SIZE_T *)v419);
                  if ( v309 )
                  {
                    v545 = v309;
                    v242 = (int)&_ImageBase;
                  }
                  else
                  {
                    v309 = v545;
                    v242 = -805306345;
                  }
                  if ( v242 < 0 )
                    goto LABEL_772;
                  if ( v535 && v309 )
                  {
                    v504 = 0;
                    v502[1] = v309;
                    v503 = (_DWORD *)v565;
                    v502[0] = v535;
                    v502[2] = dwBytes_4;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                    {
                      v242 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))ProcAddress)(
                                                           ProcAddress,
                                                           134,
                                                           v502,
                                                           20,
                                                           0);
                      if ( v242 < 0 )
                      {
                        v314 = v565;
                      }
                      else
                      {
                        v314 = (unsigned int)v503;
                        v565 = (unsigned int)v503;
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
                      v314 = v565;
                      if ( !v313 )
                        v242 = -2147467259;
                    }
                    if ( v242 == -805306333 )
                    {
                      v242 = -2147024774;
                      goto LABEL_772;
                    }
                    if ( v242 < 0 )
                      goto LABEL_772;
                    LODWORD(Size) = 0;
                    LODWORD(v566) = 0;
                    v557 = v545;
                    if ( v314 >= 4 )
                    {
                      v551 = (unsigned __int8 *)*v545;
                      v316 = RtlUIntAdd(&v557);
                      if ( v316 < 0 )
                        goto LABEL_695;
                      v316 = RtlUIntAdd(&v566);
                      if ( v316 < 0 )
                        goto LABEL_695;
                      if ( v565 - (unsigned int)v566 >= (unsigned int)v551 )
                      {
                        HIDWORD(v554) = v557;
                        v316 = RtlUIntAdd(&v557);
                        if ( v316 < 0 )
                          goto LABEL_695;
                        v316 = RtlUIntAdd(&v566);
                        if ( v316 < 0 )
                          goto LABEL_695;
                        if ( v565 - (unsigned int)v566 >= 4 )
                        {
                          LODWORD(v554) = *(_DWORD *)v557;
                          v316 = RtlUIntAdd(&v557);
                          if ( v316 < 0 )
                            goto LABEL_695;
                          v316 = RtlUIntAdd(&v566);
                          if ( v316 < 0 )
                            goto LABEL_695;
                          if ( v565 - (unsigned int)v566 >= (unsigned int)v554 )
                          {
                            v549 = v557;
                            v316 = RtlUIntAdd(&v557);
                            if ( v316 < 0 )
                              goto LABEL_695;
                            v316 = RtlUIntAdd(&v566);
                            if ( v316 < 0 )
                              goto LABEL_695;
                            if ( v565 - (unsigned int)v566 >= 4 )
                            {
                              v555 = *(_DWORD *)v557;
                              v316 = RtlUIntAdd(&v557);
                              if ( v316 < 0 )
                                goto LABEL_695;
                              v316 = RtlUIntAdd(&v566);
                              if ( v316 < 0 )
                                goto LABEL_695;
                              if ( v565 - (unsigned int)v566 >= v555 )
                              {
                                v316 = RtlUIntAdd(&v566);
                                if ( v316 < 0 )
                                  goto LABEL_695;
                                if ( v565 == (_DWORD)v566 )
                                {
                                  v317 = v554;
                                  if ( &v551[(_DWORD)v554 + 12 + v555] == (unsigned __int8 *)v565 )
                                  {
                                    *(_DWORD *)v419 = 24;
                                    v318 = GetProcessHeap();
                                    v319 = HeapAlloc(v318, 8u, *(SIZE_T *)v419);
                                    if ( !v319 )
                                    {
                                      v316 = -1073741801;
LABEL_683:
                                      if ( v316 < 0 )
                                      {
                                        v331 = (_DWORD *)Size;
                                      }
                                      else
                                      {
                                        v331 = 0;
                                        v546 = (void *)Size;
                                      }
                                      if ( v331 )
                                      {
                                        if ( v331[1] )
                                        {
                                          v463 = (void *)v331[1];
                                          v332 = GetProcessHeap();
                                          HeapFree(v332, 0, v463);
                                          v331[1] = 0;
                                        }
                                        if ( v331[3] )
                                        {
                                          v464 = (void *)v331[3];
                                          v333 = GetProcessHeap();
                                          HeapFree(v333, 0, v464);
                                          v331[3] = 0;
                                        }
                                        if ( v331[5] )
                                        {
                                          v465 = (void *)v331[5];
                                          v334 = GetProcessHeap();
                                          HeapFree(v334, 0, v465);
                                          v331[5] = 0;
                                        }
                                        v335 = GetProcessHeap();
                                        HeapFree(v335, 0, v331);
                                      }
                                      v234 = (const void **)v553;
                                      goto LABEL_695;
                                    }
                                    if ( HIDWORD(v554) )
                                    {
                                      *(_DWORD *)v419 = v551;
                                      *v319 = v551;
                                      v320 = GetProcessHeap();
                                      v321 = HeapAlloc(v320, 8u, *(SIZE_T *)v419);
                                      if ( !v321 )
                                      {
LABEL_663:
                                        v316 = -1073741801;
                                        goto LABEL_675;
                                      }
                                      v319[1] = v321;
                                      *(_DWORD *)v419 = v551;
                                      memcpy(v321, (const void *)HIDWORD(v554), *(size_t *)v419);
                                    }
                                    else
                                    {
                                      *v319 = 0;
                                      v319[1] = 0;
                                    }
                                    if ( v549 )
                                    {
                                      *(_DWORD *)v419 = v317;
                                      v319[2] = v317;
                                      v322 = GetProcessHeap();
                                      v323 = HeapAlloc(v322, 8u, *(SIZE_T *)v419);
                                      if ( !v323 )
                                        goto LABEL_663;
                                      v319[3] = v323;
                                      *(_DWORD *)v419 = v317;
                                      memcpy(v323, v549, *(size_t *)v419);
                                    }
                                    else
                                    {
                                      v319[2] = 0;
                                      v319[3] = 0;
                                    }
                                    if ( v557 )
                                    {
                                      v324 = v555;
                                      *(_DWORD *)v419 = v555;
                                      v319[4] = v555;
                                      v325 = GetProcessHeap();
                                      v326 = HeapAlloc(v325, 8u, *(SIZE_T *)v419);
                                      if ( !v326 )
                                        goto LABEL_663;
                                      v319[5] = v326;
                                      *(_DWORD *)v419 = v324;
                                      memcpy(v326, v557, *(size_t *)v419);
                                    }
                                    else
                                    {
                                      v319[4] = 0;
                                      v319[5] = 0;
                                    }
                                    LODWORD(Size) = v319;
                                    v316 = 0;
                                    v319 = 0;
LABEL_675:
                                    if ( v319 )
                                    {
                                      if ( v319[1] )
                                      {
                                        v460 = (void *)v319[1];
                                        v327 = GetProcessHeap();
                                        HeapFree(v327, 0, v460);
                                        v319[1] = 0;
                                      }
                                      if ( v319[3] )
                                      {
                                        v461 = (void *)v319[3];
                                        v328 = GetProcessHeap();
                                        HeapFree(v328, 0, v461);
                                        v319[3] = 0;
                                      }
                                      if ( v319[5] )
                                      {
                                        v462 = (void *)v319[5];
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, v462);
                                        v319[5] = 0;
                                      }
                                      v330 = GetProcessHeap();
                                      HeapFree(v330, 0, v319);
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
                    v316 = -1073741762;
LABEL_695:
                    v242 = (unsigned int)&_ImageBase | v316;
                    if ( v242 < 0 )
                      goto LABEL_772;
                    dwBytes_4 = 0;
                    v538 = 0;
                    if ( !v546
                      || (v336 = (unsigned __int8 *)*((_DWORD *)v546 + 1), (v570 = (unsigned int)v336) == 0)
                      || (v337 = *(_DWORD *)v546) == 0 )
                    {
                      v242 = -805306355;
                      goto LABEL_772;
                    }
                    v338 = v337 - 8;
                    *(_DWORD *)v419 = v337 - 8;
                    dwBytes = (HMODULE)(v337 - 8);
                    v339 = GetProcessHeap();
                    v340 = (char *)HeapAlloc(v339, 0, *(SIZE_T *)v419);
                    v537 = v340;
                    if ( !v340 )
                      goto LABEL_733;
                    Size = (unsigned int)v340;
                    v341 = 0;
                    v567 = -1419157410;
                    v568 = 133239679;
                    v342 = 0;
                    v542 = v336;
                    v551 = (unsigned __int8 *)(v338 & 7);
                    if ( (v338 & 7) != 0 )
                    {
                      v543 = 0;
                      v343 = 0;
                      do
                      {
                        v344 = *v336++;
                        v345 = v539;
                        if ( v343 >= 4 )
                        {
                          v543 |= v344 << v539;
                        }
                        else
                        {
                          HIDWORD(Size) |= v344 << (v539 - 32);
                          v345 = v539;
                        }
                        ++v343;
                        v539 = v345 - 8;
                        v346 = v551;
                      }
                      while ( v343 < (int)v551 );
                      v2 = HIDWORD(v566);
                      v542 = v336;
                      v347 = HIDWORD(Size) ^ 0x92F65A5;
                      v348 = v543 ^ 0x699A899C;
                      v539 = HIDWORD(Size) ^ 0x92F65A5;
                      v565 = v543 ^ 0x699A899C;
                      LODWORD(v554) = HIDWORD(Size) ^ 0x92F65A5;
                      v555 = v543 ^ 0x699A899C;
                      if ( v551 )
                      {
                        v349 = (_BYTE *)Size;
                        v350 = 0;
                        do
                        {
                          v549 = v349 + 1;
                          if ( v350 >= 4 )
                          {
                            v555 = __ROL4__(v555, 8);
                            v351 = v555;
                          }
                          else
                          {
                            LODWORD(v554) = __ROL4__(v554, 8);
                            v351 = v554;
                          }
                          HIDWORD(v554) = v351;
                          ++v350;
                          *v349 = v351;
                          v346 = v551;
                          v349 = v549;
                        }
                        while ( v350 < (int)v551 );
                        v348 = v565;
                        v347 = v539;
                        LODWORD(Size) = v549;
                        v2 = HIDWORD(v566);
                      }
                      if ( (unsigned int)v346 <= 4 )
                      {
                        v565 = 0;
                        if ( (unsigned int)v346 < 4 )
                          v539 = v347 >> (8 * (4 - (_BYTE)v551)) << (8 * (4 - (_BYTE)v551));
                      }
                      else
                      {
                        v565 = v348 >> (8 * (8 - (_BYTE)v551)) << (8 * (8 - (_BYTE)v551));
                      }
                      v338 = (unsigned int)dwBytes;
                    }
                    else
                    {
                      v565 = 0;
                      v539 = 0;
                    }
                    v549 = (LPVOID)(v338 >> 3);
                    if ( v338 >> 3 )
                    {
                      v352 = v539;
                      v563 = (LPVOID)HIWORD(v568);
                      v564 = 4991;
                      v353 = v565;
                      v562 = (LPVOID)24670;
                      v556 = HIWORD(v567);
                      v354 = (unsigned __int8 *)v542 + 2;
                      HIDWORD(v554) = Size + 7;
                      v557 = (char *)v542 + 2;
                      do
                      {
                        v355 = v354[1] | ((*v354 | ((*(v354 - 1) | (*(v354 - 2) << 8)) << 8)) << 8);
                        v356 = v355 ^ v352;
                        v357 = (unsigned __int8 *)v557;
                        v358 = (*((unsigned __int8 *)v557 + 4) | ((*((unsigned __int8 *)v557 + 3) | (v354[2] << 8)) << 8)) << 8;
                        v557 = (char *)v557 + 8;
                        v359 = v357[5] | v358;
                        v565 = v356 ^ v359 ^ v353 ^ 0xAC987321;
                        v360 = (__ROL4__(v565, 10) + v564 * __ROL4__(v565 + 1419157410, 5)) ^ v356;
                        v565 ^= v556 * __ROR4__(v360 + 133239679, 9) - __ROL4__(v360, 2);
                        v361 = ((_DWORD)v562 * (v565 - v564) - (v565 >> 13)) ^ v360;
                        v565 ^= (_DWORD)v563 * __ROL4__(v361 ^ v556, 6) - __ROL4__(v361, 2);
                        v362 = (133239679 - (v565 ^ 0xAB69605E)) ^ v361;
                        v565 ^= (v556 * (v564 ^ v362)) ^ __ROR4__(v362, 6);
                        v363 = (__ROL4__(v565, 2) + (_DWORD)v562 * __ROR4__(v565 + 133239679, 15)) ^ v362;
                        v565 ^= (_DWORD)v563 * __ROR4__(v363 + 1419157410, 14) - __ROL4__(v363, 8);
                        v364 = __ROR4__(v565, 10) ^ (v564 * __ROR4__(v565 ^ 0xAB69605E, 12)) ^ v363;
                        v565 ^= (v364 >> 10) ^ (v556 * (v364 ^ (unsigned int)v563));
                        v365 = ((_DWORD)v563 * ((_DWORD)v562 + __ROR4__(~v565, 5))) ^ v364;
                        v565 ^= (v365 - (_DWORD)v563) ^ 0xAB69605E;
                        v366 = ((v565 >> 2) + v564 * __ROL4__(v565 ^ (unsigned int)v563, 2)) ^ v365;
                        v565 ^= __ROL4__(v366, 7) + v556 * __ROR4__(v366 - 133239679, 6);
                        v367 = ((_DWORD)v562 * (v565 ^ v564) + __ROR4__(v565, 9)) ^ v366;
                        v565 ^= __ROL4__(v367, 7) + (_DWORD)v563 * __ROL4__(v367 ^ v556, 5);
                        v368 = v367 ^ v565 ^ 0xAB69605E ^ 0x7F1137F;
                        v565 ^= v564 * (__ROR4__(v368, 3) - v556);
                        v369 = ((_DWORD)v562 * __ROR4__(v565 - 133239679, 1) - __ROR4__(v565, 6)) ^ v368;
                        v565 ^= __ROL4__(v369, 14) + (_DWORD)v563 * __ROL4__(v369 - 1419157410, 3);
                        v370 = (v564 * __ROL4__(v565 - 1419157410, 15) - __ROR4__(v565, 14)) ^ v369;
                        v565 ^= (v370 >> 3) ^ (v556 * ((unsigned int)v562 ^ v370));
                        v371 = (_BYTE *)HIDWORD(v554);
                        v372 = HIDWORD(Size) ^ __ROL4__(v565, 2) ^ ((_DWORD)v562 * __ROL4__(v565 ^ 0x7F1137F, 4)) ^ v370;
                        HIDWORD(Size) = v355;
                        v373 = v543 ^ v565;
                        *(_BYTE *)(HIDWORD(v554) - 4) = v372;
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
                        v74 = v549 == (LPVOID)1;
                        v549 = (char *)v549 - 1;
                        v543 = v359;
                        v354 = (unsigned __int8 *)v557;
                        HIDWORD(v554) = v371 + 8;
                      }
                      while ( !v74 );
                      v2 = HIDWORD(v566);
                      v341 = 0;
                      v338 = (unsigned int)dwBytes;
                    }
                    v380 = v537;
                    if ( v338 )
                    {
                      do
                        v342 ^= v537[v341++];
                      while ( v341 < v338 );
                    }
                    if ( v342 == *(_QWORD *)(v338 + v570) )
                    {
                      v381 = v537;
                      v538 = (char *)v338;
                      v380 = 0;
                      dwBytes_4 = (unsigned int)v537;
                      v382 = 0;
                    }
                    else
                    {
                      v382 = -1073425151;
                      v381 = 0;
                    }
                    if ( v380 )
                    {
                      v466 = v380;
                      v383 = GetProcessHeap();
                      HeapFree(v383, 0, v466);
                    }
                    if ( v382 >= 0 )
                    {
                      v384 = v538;
                      v385 = 0;
                      *(_DWORD *)psz = v381;
                      v242 = (int)&_ImageBase;
                      v541 = v538;
                    }
                    else
                    {
LABEL_733:
                      v385 = (void *)dwBytes_4;
                      v242 = -805306367;
                      v384 = (char *)v541;
                    }
                    if ( v385 )
                    {
                      v467 = v385;
                      v386 = GetProcessHeap();
                      HeapFree(v386, 0, v467);
                    }
                    if ( v242 < 0 )
                    {
LABEL_771:
                      v234 = (const void **)v553;
                      goto LABEL_772;
                    }
                    v543 = 0;
                    v563 = *(LPVOID *)psz;
                    if ( (unsigned int)v384 < 4 )
                      goto LABEL_769;
                    v549 = **(LPVOID **)psz;
                    v387 = RtlUIntAdd(&v563);
                    if ( v387 < 0 )
                      goto LABEL_770;
                    v387 = RtlUIntAdd(&v543);
                    if ( v387 < 0 )
                      goto LABEL_770;
                    if ( (unsigned int)&v384[-v543] < 4 )
                      goto LABEL_769;
                    v388 = *(char **)v563;
                    HIDWORD(v554) = *(_DWORD *)v563;
                    v387 = RtlUIntAdd(&v563);
                    if ( v387 < 0 )
                      goto LABEL_770;
                    v387 = RtlUIntAdd(&v543);
                    if ( v387 < 0 )
                      goto LABEL_770;
                    if ( (char *)v541 - v543 < v388 )
                      goto LABEL_769;
                    v387 = RtlUIntAdd(&v543);
                    if ( v387 < 0 )
                    {
LABEL_770:
                      v242 = (unsigned int)&_ImageBase | v387;
                      goto LABEL_771;
                    }
                    if ( (char *)((unsigned int)v541 + *(_DWORD *)psz) < (char *)v563 + (int)v388
                      || (unsigned int)(*(_DWORD *)psz + (_BYTE *)v541 - v388 - (_DWORD)v563) >= 8 )
                    {
LABEL_769:
                      v387 = -1073741762;
                      goto LABEL_770;
                    }
                    LODWORD(Size) = 0;
                    v389 = 0;
                    v555 = 0;
                    v387 = 0;
                    if ( v563 )
                    {
                      v390 = v563;
                      v387 = RtlUIntAdd(&v554);
                      if ( v387 >= 0 )
                      {
                        v391 = (LPVOID)v554;
                        while ( v390 < v391 )
                        {
                          v387 = RtlUIntAdd(&v572);
                          if ( v387 < 0 )
                            goto LABEL_770;
                          if ( v572 > (unsigned int)v554 )
                            goto LABEL_762;
                          v387 = RtlUIntAdd(&v570);
                          if ( v387 < 0 )
                            goto LABEL_770;
                          v511 = v570;
                          v387 = RtlUIntAdd(&v568);
                          if ( v387 < 0 )
                            goto LABEL_770;
                          v390 = (LPVOID)v568;
                          v391 = (LPVOID)v554;
                          if ( v568 > (unsigned int)v554 )
                            goto LABEL_762;
                          LODWORD(Size) = Size + 1;
                        }
                        if ( v390 == v391 )
                        {
                          v388 = (char *)HIDWORD(v554);
                          v389 = (void *)v555;
                          goto LABEL_759;
                        }
LABEL_762:
                        v387 = -1073741811;
                      }
                      goto LABEL_770;
                    }
LABEL_759:
                    if ( v388 )
                    {
                      *(_DWORD *)v419 = v388;
                      v392 = GetProcessHeap();
                      v389 = HeapAlloc(v392, 8u, *(SIZE_T *)v419);
                      v555 = (unsigned int)v389;
                      if ( !v389 )
                      {
                        v387 = -1073741801;
                        goto LABEL_767;
                      }
                      v387 = 0;
                    }
                    if ( v563 )
                    {
                      *(_DWORD *)v419 = v388;
                      memcpy(v389, v563, *(size_t *)v419);
                      v389 = (void *)v555;
                    }
                    v521 = v389;
                    v519 = (LPVOID)Size;
LABEL_767:
                    if ( v387 < 0 || v549 == v519 )
                      goto LABEL_770;
                    goto LABEL_769;
                  }
                  v242 = -2147024809;
LABEL_772:
                  if ( v540 )
                  {
                    v468 = v540;
                    v393 = GetProcessHeap();
                    HeapFree(v393, 0, v468);
                  }
                  if ( v234 )
                  {
                    if ( v234[1] )
                    {
                      v469 = (void *)v234[1];
                      v394 = GetProcessHeap();
                      HeapFree(v394, 0, v469);
                      v234[1] = 0;
                    }
                    if ( v234[3] )
                    {
                      v470 = (void *)v234[3];
                      v395 = GetProcessHeap();
                      HeapFree(v395, 0, v470);
                      v234[3] = 0;
                    }
                    if ( v234[5] )
                    {
                      v471 = (void *)v234[5];
                      v396 = GetProcessHeap();
                      HeapFree(v396, 0, v471);
                      v234[5] = 0;
                    }
                    v397 = GetProcessHeap();
                    HeapFree(v397, 0, v234);
                  }
                  if ( v535 )
                  {
                    v472 = v535;
                    v398 = GetProcessHeap();
                    HeapFree(v398, 0, v472);
                  }
                  if ( v545 )
                  {
                    v473 = v545;
                    v399 = GetProcessHeap();
                    HeapFree(v399, 0, v473);
                  }
                  if ( v546 )
                  {
                    if ( *((_DWORD *)v546 + 1) )
                    {
                      v474 = (void *)*((_DWORD *)v546 + 1);
                      v400 = GetProcessHeap();
                      HeapFree(v400, 0, v474);
                      v401 = v546;
                      *((_DWORD *)v546 + 1) = 0;
                    }
                    else
                    {
                      v401 = v546;
                    }
                    if ( v401[3] )
                    {
                      v475 = (void *)v401[3];
                      v402 = GetProcessHeap();
                      HeapFree(v402, 0, v475);
                      v401[3] = 0;
                    }
                    if ( v401[5] )
                    {
                      v476 = (void *)v401[5];
                      v403 = GetProcessHeap();
                      HeapFree(v403, 0, v476);
                      v401[5] = 0;
                    }
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v401);
                  }
                  if ( *(_DWORD *)psz )
                  {
                    v477 = *(void **)psz;
                    v405 = GetProcessHeap();
                    HeapFree(v405, 0, v477);
                  }
                  if ( v242 >= 0 )
                  {
                    v406 = (unsigned int)v519;
                    if ( v519 )
                    {
                      v407 = v521;
                      if ( v521 )
                      {
                        HIDWORD(v554) = v521;
                        if ( (int)RtlUIntAdd((char *)&v554 + 4) >= 0
                          && *v407 == 4
                          && *(*v407 != 0 ? (int *)HIDWORD(v554) : 0) >= 0
                          && v406 > 1 )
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
                          v2 = HIDWORD(v566);
                        }
                      }
                    }
                  }
                  goto LABEL_809;
                }
                if ( ((v522 + 7) & 0xFFFFFFF8) >= v522 )
                {
                  v525 = (v522 + 7) & 0xFFFFFFF8;
                  v242 = RtlUIntAdd(&v525);
                  v306 = v525;
                  if ( v242 >= 0 )
                    goto LABEL_596;
                }
                else
                {
                  v242 = -1073741675;
                }
                v306 = v513;
LABEL_596:
                LODWORD(v554) = v306;
                if ( v242 >= 0 )
                {
                  if ( v561 )
                  {
                    HIDWORD(v554) = 0;
                    v310 = (unsigned int *)v561;
                    v563 = v561;
                    while ( 1 )
                    {
                      v572 = *v310;
                      v242 = RtlUIntAdd(&v563);
                      if ( v242 < 0 )
                        break;
                      v242 = RtlUIntAdd(&v563);
                      if ( v242 < 0 )
                        break;
                      v310 = (unsigned int *)v563;
                      if ( ++HIDWORD(v554) )
                      {
                        v572 = *(_DWORD *)v563;
                        v242 = RtlUIntAdd(&v563);
                        if ( v242 >= 0 )
                        {
                          v549 = (LPVOID)v572;
                          v311 = (unsigned int *)v561;
                          HIDWORD(v554) = 0;
                          v563 = v561;
                          while ( 1 )
                          {
                            v572 = *v311;
                            v242 = RtlUIntAdd(&v563);
                            if ( v242 < 0 )
                              break;
                            v242 = RtlUIntAdd(&v563);
                            if ( v242 < 0 )
                              break;
                            v311 = (unsigned int *)v563;
                            if ( ++HIDWORD(v554) >= 2u )
                            {
                              v572 = *(_DWORD *)v563;
                              v242 = RtlUIntAdd(&v563);
                              if ( v242 < 0 )
                                goto LABEL_599;
                              v542 = (LPVOID)v572;
                              v564 = 4;
                              v242 = RtlUIntAdd(&v564);
                              if ( v242 < 0 )
                                goto LABEL_599;
                              v242 = RtlUIntAdd(&v564);
                              if ( v242 < 0 )
                                goto LABEL_599;
                              v242 = RtlUIntAdd(&v564);
                              if ( v242 < 0 )
                                goto LABEL_599;
                              v242 = RtlUIntAdd(&v564);
                              if ( v242 < 0 )
                                goto LABEL_599;
                              v242 = RtlUIntAdd(&v564);
                              v307 = v564;
                              if ( v242 < 0 )
                                goto LABEL_599;
                              if ( v564 > 0x400000 )
                              {
                                v242 = -2147418113;
                                goto LABEL_772;
                              }
                              v565 = v564;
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
                    v242 = -1073741811;
                  }
                }
                goto LABEL_599;
              }
            }
          }
        }
      }
LABEL_809:
      v409 = v561;
    }
    else
    {
LABEL_819:
      v409 = 0;
    }
    if ( v409 )
    {
      v478 = v409;
      v410 = GetProcessHeap();
      HeapFree(v410, 0, v478);
    }
    if ( v521 )
    {
      v479 = v521;
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v479);
    }
    if ( Src )
    {
      v480 = Src;
      v412 = GetProcessHeap();
      HeapFree(v412, 0, v480);
    }
    if ( v547 )
    {
      v481 = v547;
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v481);
    }
  }
  v4 = (int *)v552;
  v1 = 0;
  v3 = (HMODULE)v529;
  hMem = v552;
LABEL_4:
  if ( v1 )
  {
    LocalFree(v1);
    v4 = (int *)hMem;
  }
  if ( v2 >= 0 && v3 == (HMODULE)4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v4 )
    LocalFree(v4);
  return v5 != 0;
}
