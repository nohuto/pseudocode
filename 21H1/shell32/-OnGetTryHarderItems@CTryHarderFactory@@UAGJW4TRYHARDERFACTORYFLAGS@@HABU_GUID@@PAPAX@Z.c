/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z @ 0x69A87240
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AAEJPAUIObjectCollection@@HPAH@Z @ 0x69A8C180 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AAEJPAUIObjectCollection@@HPAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AAEJPAUIObjectCollection@@HH@Z @ 0x69A8C316 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AAEJPAUIObjectCollection@@HH@Z.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

int __userpurge CTryHarderFactory::OnGetTryHarderItems@<eax>(
        int a1@<esi>,
        CTryHarderFactory *a2,
        char a3,
        int a4,
        unsigned int a5,
        _DWORD *a6)
{
  _DWORD *v6; // edi
  int v7; // ebx
  HLOCAL v8; // esi
  int v9; // ebx
  HMODULE v10; // edi
  int *v11; // ecx
  HANDLE ProcessHeap; // eax
  void *v13; // eax
  LPVOID v14; // edx
  HANDLE v15; // eax
  _DWORD *v16; // eax
  HANDLE v17; // eax
  HANDLE v18; // eax
  HANDLE v19; // eax
  HANDLE v20; // eax
  HANDLE v21; // eax
  void *v22; // eax
  HANDLE v23; // eax
  _DWORD *v24; // eax
  void *v25; // edi
  unsigned __int64 v26; // kr00_8
  unsigned int v27; // esi
  HANDLE v28; // eax
  _DWORD *v29; // eax
  _DWORD *v30; // edi
  _DWORD *v31; // eax
  unsigned __int64 v32; // kr08_8
  unsigned int v33; // edi
  unsigned int v34; // eax
  unsigned int v35; // edi
  unsigned int v36; // ecx
  char *v37; // eax
  char *v38; // ecx
  unsigned int v39; // edi
  void *v40; // ecx
  unsigned int v41; // edi
  unsigned int v42; // ecx
  unsigned int v43; // edi
  unsigned int v44; // eax
  int v45; // esi
  HANDLE v46; // eax
  LPVOID v47; // eax
  unsigned int v48; // edi
  char *v49; // ecx
  LPVOID *v50; // esi
  int v51; // eax
  _DWORD *v52; // eax
  int v53; // eax
  int v54; // eax
  void *v55; // edi
  LPVOID *v56; // esi
  int v57; // eax
  _DWORD *v58; // edx
  unsigned int v59; // edi
  _DWORD *v60; // ecx
  LPVOID *v61; // esi
  int v62; // eax
  unsigned int *v63; // eax
  unsigned int v64; // edi
  unsigned int v65; // ecx
  LPVOID *v66; // esi
  int v67; // eax
  LPVOID *v68; // esi
  int v69; // eax
  _DWORD *v70; // eax
  LPVOID *v71; // esi
  int v72; // eax
  _DWORD *v73; // eax
  int v74; // eax
  unsigned int v75; // esi
  unsigned __int64 v76; // kr10_8
  signed int v77; // ebx
  HANDLE v78; // eax
  _DWORD *v79; // eax
  void *v80; // esi
  void *v81; // ecx
  char *v82; // eax
  HANDLE v83; // eax
  int v84; // ebx
  HANDLE v85; // eax
  char *v86; // ebx
  unsigned __int8 v87; // cl
  unsigned int m; // edx
  int v89; // edx
  unsigned __int8 *v90; // esi
  int v91; // ebx
  int v92; // edi
  unsigned __int8 *v93; // eax
  int v94; // esi
  int v95; // esi
  int v96; // ebx
  int v97; // ebx
  int v98; // ebx
  unsigned int v99; // ebx
  unsigned int v100; // edx
  int v101; // ebx
  unsigned int v102; // ebx
  unsigned int v103; // ebx
  unsigned int v104; // ebx
  unsigned int v105; // ebx
  int v106; // ebx
  int v107; // ebx
  unsigned int v108; // ebx
  _BYTE *v109; // eax
  unsigned int v110; // edx
  unsigned int v111; // ebx
  int v112; // edx
  int v113; // ebx
  int v114; // edx
  int v115; // ebx
  int v116; // edx
  int v117; // ebx
  bool v118; // zf
  HANDLE v119; // eax
  _DWORD *v120; // eax
  _DWORD *v121; // esi
  unsigned int v122; // edi
  HANDLE v123; // eax
  void *v124; // eax
  HANDLE v125; // eax
  void *v126; // eax
  HANDLE v127; // eax
  _DWORD *v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  HANDLE v132; // eax
  LPVOID *v133; // esi
  HANDLE v134; // eax
  HANDLE v135; // eax
  HANDLE v136; // eax
  HANDLE v137; // eax
  HANDLE v138; // eax
  _DWORD *v139; // esi
  int v140; // edx
  signed int v141; // ebx
  void *v142; // eax
  HANDLE v143; // eax
  _DWORD *v144; // eax
  void *v145; // esi
  int *v146; // ebx
  unsigned int v147; // ecx
  _DWORD *v148; // ebx
  unsigned int v149; // ecx
  _DWORD *v150; // ebx
  HANDLE v151; // eax
  signed int v152; // eax
  unsigned int v153; // ecx
  HMODULE v154; // eax
  unsigned __int8 *v155; // esi
  HANDLE v156; // eax
  void *v157; // eax
  LPVOID v158; // ecx
  int *v159; // ecx
  int v160; // esi
  void *v161; // esi
  int *v162; // ecx
  int v163; // esi
  int v164; // edi
  LPVOID *v165; // esi
  signed int v166; // eax
  bool v167; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v169; // eax
  int v170; // eax
  _DWORD *v171; // edi
  int v172; // ebx
  unsigned int v173; // ebx
  char *v174; // ecx
  unsigned int *v175; // esi
  unsigned int v176; // ecx
  unsigned int v177; // esi
  unsigned int v178; // eax
  unsigned int v179; // esi
  HANDLE v180; // eax
  _DWORD *v181; // esi
  HANDLE v182; // eax
  void *v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // eax
  void *v186; // eax
  int v187; // ebx
  HANDLE v188; // eax
  void *v189; // eax
  HANDLE v190; // eax
  HANDLE v191; // eax
  HANDLE v192; // eax
  HANDLE v193; // eax
  HANDLE v194; // eax
  HANDLE v195; // eax
  HANDLE v196; // eax
  HANDLE v197; // eax
  _DWORD *v198; // edi
  void *v199; // esi
  void *v200; // ebx
  int v201; // edi
  unsigned int v202; // edi
  HANDLE v203; // eax
  unsigned __int8 *v204; // eax
  int v205; // ecx
  unsigned __int8 v206; // dl
  int v207; // esi
  unsigned __int8 *v208; // edi
  char v209; // bl
  int v210; // eax
  unsigned __int8 *v211; // eax
  unsigned int v212; // eax
  unsigned int v213; // ebx
  int v214; // ecx
  unsigned __int8 *v215; // edi
  unsigned __int8 v216; // bl
  unsigned int v217; // ecx
  unsigned __int8 *v218; // esi
  int v219; // edi
  int v220; // ebx
  unsigned __int8 *v221; // eax
  int v222; // esi
  int v223; // esi
  int v224; // ebx
  int v225; // ebx
  unsigned int v226; // eax
  unsigned int v227; // ebx
  int v228; // ebx
  unsigned int v229; // ebx
  int v230; // ebx
  int v231; // ebx
  int v232; // ebx
  unsigned int v233; // ebx
  int v234; // ebx
  unsigned int v235; // ebx
  _BYTE *v236; // eax
  unsigned int v237; // ebx
  unsigned int v238; // ecx
  int v239; // ebx
  int v240; // ecx
  int v241; // ebx
  int v242; // ecx
  int v243; // ebx
  int v244; // ecx
  LPVOID v245; // ecx
  unsigned int n; // eax
  int v247; // ebx
  HANDLE v248; // eax
  HANDLE v249; // eax
  LPVOID v250; // esi
  signed int v251; // ebx
  unsigned int v252; // edi
  unsigned int v253; // ecx
  int *v254; // esi
  LPVOID *v255; // eax
  int *v256; // eax
  int v257; // eax
  HANDLE v258; // eax
  HANDLE v259; // eax
  _DWORD *v260; // esi
  HANDLE v261; // eax
  HANDLE v262; // eax
  HANDLE v263; // eax
  HANDLE v264; // eax
  HANDLE v265; // eax
  HANDLE v266; // eax
  HANDLE v267; // eax
  HANDLE v268; // eax
  HANDLE v269; // eax
  HANDLE v270; // eax
  HANDLE v271; // eax
  int v272; // eax
  int v273; // esi
  int *v274; // eax
  int v275; // edi
  int v276; // esi
  int v277; // eax
  void *v278; // eax
  int *v279; // ecx
  int v280; // esi
  int v281; // edi
  int v282; // esi
  void **v283; // eax
  int *v284; // ecx
  int v285; // esi
  int v286; // edi
  int v287; // edi
  const void *v288; // esi
  _DWORD *v289; // ecx
  int v290; // edi
  int v291; // edi
  int *v292; // eax
  int v293; // eax
  _DWORD *v294; // ecx
  int v295; // edi
  int v296; // edi
  void **v297; // eax
  void *v298; // ecx
  _DWORD *v299; // edi
  const void *v300; // esi
  int *v301; // esi
  unsigned int v302; // edi
  unsigned __int8 *v303; // edi
  _DWORD *v304; // edx
  _DWORD *v305; // ecx
  _DWORD *v306; // esi
  unsigned int v307; // edi
  _DWORD *v308; // eax
  void *v309; // ecx
  unsigned int v310; // esi
  int *v311; // edi
  unsigned __int64 v312; // rax
  signed int v313; // esi
  HANDLE v314; // eax
  char *v315; // eax
  LPVOID v316; // ecx
  char *v317; // eax
  char *v318; // ecx
  HANDLE v319; // eax
  int v320; // esi
  int v321; // esi
  unsigned int v322; // esi
  HANDLE v323; // eax
  unsigned __int8 v324; // cl
  unsigned int i; // edx
  int v326; // ebx
  int v327; // edx
  LPVOID *v328; // esi
  int v329; // edi
  LPVOID *v330; // eax
  int v331; // esi
  int v332; // esi
  int v333; // ebx
  int v334; // ebx
  int v335; // ebx
  int v336; // ebx
  int v337; // edx
  int v338; // ebx
  unsigned int v339; // ebx
  unsigned int v340; // ebx
  unsigned int v341; // ebx
  unsigned int v342; // ebx
  int v343; // ebx
  int v344; // ebx
  unsigned int v345; // ebx
  _BYTE *v346; // eax
  unsigned int v347; // edx
  unsigned int v348; // ebx
  int v349; // edx
  int v350; // ebx
  int v351; // edx
  int v352; // ebx
  int v353; // edx
  int v354; // ebx
  HANDLE v355; // eax
  _DWORD *v356; // eax
  _DWORD *v357; // edi
  int v358; // esi
  HANDLE v359; // eax
  void *v360; // eax
  HANDLE v361; // eax
  void *v362; // eax
  HANDLE v363; // eax
  _DWORD *v364; // eax
  HANDLE v365; // eax
  HANDLE v366; // eax
  HANDLE v367; // eax
  HANDLE v368; // eax
  HANDLE v369; // eax
  _DWORD *v370; // eax
  HANDLE v371; // eax
  HANDLE v372; // eax
  HANDLE v373; // eax
  HANDLE v374; // eax
  int v375; // edx
  signed int v376; // esi
  void *v377; // eax
  HANDLE v378; // eax
  _DWORD *v379; // eax
  unsigned int v380; // ecx
  unsigned int v381; // ecx
  void *v382; // eax
  HANDLE v383; // eax
  signed int v384; // eax
  unsigned int v385; // ecx
  char *v386; // eax
  unsigned int v387; // edi
  HANDLE v388; // eax
  void *v389; // eax
  void *v390; // ecx
  void *v391; // edi
  unsigned __int8 *v392; // ecx
  int v393; // edi
  LPVOID v394; // edi
  signed int v395; // eax
  signed int LastError; // eax
  bool v397; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v399; // eax
  int v400; // esi
  unsigned int v401; // esi
  char *v402; // ecx
  unsigned int *v403; // edx
  unsigned int v404; // ecx
  unsigned int v405; // edx
  unsigned int v406; // edi
  unsigned int v407; // edx
  unsigned int v408; // eax
  unsigned int v409; // edi
  HANDLE v410; // eax
  char *v411; // edi
  HANDLE v412; // eax
  void *v413; // eax
  int v414; // esi
  HANDLE v415; // eax
  void *v416; // eax
  unsigned int v417; // esi
  HANDLE v418; // eax
  void *v419; // eax
  HANDLE v420; // eax
  HANDLE v421; // eax
  HANDLE v422; // eax
  HANDLE v423; // eax
  char *v424; // edi
  HANDLE v425; // eax
  HANDLE v426; // eax
  HANDLE v427; // eax
  HANDLE v428; // eax
  unsigned __int8 *v429; // esi
  int v430; // edi
  unsigned int v431; // edi
  HANDLE v432; // eax
  void *v433; // eax
  unsigned __int8 v434; // dl
  int v435; // edi
  int j; // ebx
  int v437; // eax
  _BYTE *v438; // ecx
  int k; // ebx
  char v440; // al
  unsigned int v441; // esi
  char *v442; // ecx
  unsigned __int8 *v443; // esi
  unsigned int v444; // ebx
  unsigned int v445; // ecx
  int v446; // edi
  int v447; // ebx
  unsigned __int8 *v448; // eax
  int v449; // esi
  int v450; // esi
  int v451; // ebx
  unsigned int v452; // ebx
  unsigned int v453; // ebx
  int v454; // ebx
  unsigned int v455; // ebx
  int v456; // ebx
  unsigned int v457; // ebx
  unsigned int v458; // ebx
  unsigned int v459; // ebx
  int v460; // ebx
  unsigned int v461; // ebx
  _BYTE *v462; // eax
  unsigned int v463; // ebx
  unsigned int v464; // ecx
  int v465; // ebx
  int v466; // ecx
  int v467; // ebx
  int v468; // ecx
  int v469; // ebx
  int v470; // ecx
  void *v471; // esi
  unsigned int v472; // eax
  char *v473; // edi
  HANDLE v474; // eax
  char *v475; // eax
  char *v476; // edi
  HANDLE v477; // eax
  signed int v478; // esi
  LPVOID v479; // edi
  char *v480; // ecx
  int *v481; // edi
  int *v482; // eax
  int v483; // eax
  HANDLE v484; // eax
  HANDLE v485; // eax
  _DWORD *v486; // edi
  HANDLE v487; // eax
  HANDLE v488; // eax
  HANDLE v489; // eax
  HANDLE v490; // eax
  HANDLE v491; // eax
  HANDLE v492; // eax
  _DWORD *v493; // edi
  HANDLE v494; // eax
  HANDLE v495; // eax
  HANDLE v496; // eax
  HANDLE v497; // eax
  HANDLE v498; // eax
  unsigned int v499; // edi
  int *v500; // esi
  unsigned __int8 *v501; // eax
  HANDLE v502; // eax
  HANDLE v503; // eax
  HANDLE v504; // eax
  HANDLE v505; // eax
  CTryHarderFactory *v506; // ecx
  void *v508; // [esp-10h] [ebp-1E0h]
  void *v509; // [esp-10h] [ebp-1E0h]
  void *v510; // [esp-10h] [ebp-1E0h]
  const void *v511; // [esp-Ch] [ebp-1DCh]
  const void *v512; // [esp-Ch] [ebp-1DCh]
  unsigned __int8 *v513; // [esp-Ch] [ebp-1DCh]
  _BYTE v514[12]; // [esp-8h] [ebp-1D8h]
  SIZE_T v515; // [esp-8h] [ebp-1D8h]
  SIZE_T v516; // [esp-8h] [ebp-1D8h]
  void *v517; // [esp-8h] [ebp-1D8h]
  void *v518; // [esp-8h] [ebp-1D8h]
  void *v519; // [esp-8h] [ebp-1D8h]
  void *v520; // [esp-8h] [ebp-1D8h]
  SIZE_T v521; // [esp-8h] [ebp-1D8h]
  void *v522; // [esp-8h] [ebp-1D8h]
  void *v523; // [esp-8h] [ebp-1D8h]
  void *v524; // [esp-8h] [ebp-1D8h]
  void *v525; // [esp-8h] [ebp-1D8h]
  void *v526; // [esp-8h] [ebp-1D8h]
  void *v527; // [esp-8h] [ebp-1D8h]
  void *v528; // [esp-8h] [ebp-1D8h]
  void *v529; // [esp-8h] [ebp-1D8h]
  void *v530; // [esp-8h] [ebp-1D8h]
  void *v531; // [esp-8h] [ebp-1D8h]
  void *v532; // [esp-8h] [ebp-1D8h]
  void *v533; // [esp-8h] [ebp-1D8h]
  void *v534; // [esp-8h] [ebp-1D8h]
  void *v535; // [esp-8h] [ebp-1D8h]
  void *v536; // [esp-8h] [ebp-1D8h]
  void *v537; // [esp-8h] [ebp-1D8h]
  void *v538; // [esp-8h] [ebp-1D8h]
  void *v539; // [esp-8h] [ebp-1D8h]
  void *v540; // [esp-8h] [ebp-1D8h]
  void *v541; // [esp-8h] [ebp-1D8h]
  void *v542; // [esp-8h] [ebp-1D8h]
  void *v543; // [esp-8h] [ebp-1D8h]
  void *v544; // [esp-8h] [ebp-1D8h]
  void *v545; // [esp-8h] [ebp-1D8h]
  void *v546; // [esp-8h] [ebp-1D8h]
  SIZE_T v547; // [esp-8h] [ebp-1D8h]
  void *v548; // [esp-8h] [ebp-1D8h]
  void *v549; // [esp-8h] [ebp-1D8h]
  void *v550; // [esp-8h] [ebp-1D8h]
  void *v551; // [esp-8h] [ebp-1D8h]
  void *v552; // [esp-8h] [ebp-1D8h]
  void *v553; // [esp-8h] [ebp-1D8h]
  void *v554; // [esp-8h] [ebp-1D8h]
  void *v555; // [esp-8h] [ebp-1D8h]
  void *v556; // [esp-8h] [ebp-1D8h]
  void *v557; // [esp-8h] [ebp-1D8h]
  void *v558; // [esp-8h] [ebp-1D8h]
  void *v559; // [esp-8h] [ebp-1D8h]
  void *v560; // [esp-8h] [ebp-1D8h]
  void *v561; // [esp-8h] [ebp-1D8h]
  void *v562; // [esp-8h] [ebp-1D8h]
  void *v563; // [esp-8h] [ebp-1D8h]
  void *v564; // [esp-8h] [ebp-1D8h]
  void *v565; // [esp-8h] [ebp-1D8h]
  void *v566; // [esp-8h] [ebp-1D8h]
  void *v567; // [esp-8h] [ebp-1D8h]
  void *v568; // [esp-8h] [ebp-1D8h]
  void *v569; // [esp-8h] [ebp-1D8h]
  void *v570; // [esp-8h] [ebp-1D8h]
  void *v571; // [esp-8h] [ebp-1D8h]
  void *v572; // [esp-8h] [ebp-1D8h]
  LPVOID *v573; // [esp-8h] [ebp-1D8h]
  unsigned __int8 *v574; // [esp-8h] [ebp-1D8h]
  void *v575; // [esp-8h] [ebp-1D8h]
  void *v576; // [esp-8h] [ebp-1D8h]
  const struct _GUID *v577; // [esp+0h] [ebp-1D0h]
  void **v578; // [esp+4h] [ebp-1CCh]
  size_t *v579; // [esp+4h] [ebp-1CCh]
  size_t *v580; // [esp+4h] [ebp-1CCh]
  int v581; // [esp+8h] [ebp-1C8h]
  void *v582; // [esp+Ch] [ebp-1C4h]
  unsigned int v583; // [esp+18h] [ebp-1B8h]
  void *v584; // [esp+1Ch] [ebp-1B4h]
  void **v585; // [esp+20h] [ebp-1B0h]
  int v586; // [esp+24h] [ebp-1ACh]
  int *v587; // [esp+2Ch] [ebp-1A4h]
  int v588; // [esp+30h] [ebp-1A0h]
  const void *v589; // [esp+34h] [ebp-19Ch]
  int v590; // [esp+38h] [ebp-198h]
  void **v591; // [esp+3Ch] [ebp-194h]
  int v592; // [esp+40h] [ebp-190h]
  int v593; // [esp+44h] [ebp-18Ch]
  int v594; // [esp+48h] [ebp-188h]
  int *v595; // [esp+4Ch] [ebp-184h]
  int v596; // [esp+50h] [ebp-180h]
  unsigned int v597[3]; // [esp+60h] [ebp-170h] BYREF
  unsigned __int8 *v598; // [esp+6Ch] [ebp-164h]
  int v599; // [esp+70h] [ebp-160h]
  unsigned int v600[3]; // [esp+74h] [ebp-15Ch] BYREF
  unsigned int v601; // [esp+80h] [ebp-150h]
  int v602; // [esp+84h] [ebp-14Ch]
  unsigned int v603; // [esp+88h] [ebp-148h]
  HMODULE phModule[2]; // [esp+8Ch] [ebp-144h] BYREF
  void *v605; // [esp+94h] [ebp-13Ch]
  char *v606; // [esp+98h] [ebp-138h]
  unsigned int v607; // [esp+9Ch] [ebp-134h]
  CTryHarderFactory *v608; // [esp+A0h] [ebp-130h]
  unsigned int v609; // [esp+A4h] [ebp-12Ch]
  unsigned int v610; // [esp+A8h] [ebp-128h]
  int v611; // [esp+ACh] [ebp-124h]
  unsigned int v612; // [esp+B0h] [ebp-120h]
  char *v613; // [esp+B4h] [ebp-11Ch]
  unsigned int v614; // [esp+B8h] [ebp-118h]
  void *v615; // [esp+BCh] [ebp-114h]
  unsigned int v616; // [esp+C0h] [ebp-110h]
  LPVOID v617; // [esp+C4h] [ebp-10Ch]
  int v618; // [esp+C8h] [ebp-108h]
  LPVOID v619; // [esp+CCh] [ebp-104h]
  int v620; // [esp+D0h] [ebp-100h]
  int v621; // [esp+D4h] [ebp-FCh]
  LPVOID lpMem; // [esp+D8h] [ebp-F8h]
  unsigned int v623; // [esp+DCh] [ebp-F4h]
  unsigned int v624; // [esp+E0h] [ebp-F0h] BYREF
  unsigned int v625; // [esp+E4h] [ebp-ECh] BYREF
  int v626; // [esp+E8h] [ebp-E8h]
  unsigned int v627; // [esp+ECh] [ebp-E4h] BYREF
  unsigned int v628; // [esp+F0h] [ebp-E0h] BYREF
  unsigned int v629; // [esp+F4h] [ebp-DCh] BYREF
  unsigned int v630; // [esp+F8h] [ebp-D8h] BYREF
  int v631; // [esp+FCh] [ebp-D4h] BYREF
  HMODULE hModule; // [esp+100h] [ebp-D0h] BYREF
  HMODULE v633; // [esp+104h] [ebp-CCh]
  _DWORD *v634; // [esp+108h] [ebp-C8h]
  char *v635; // [esp+10Ch] [ebp-C4h]
  int v636; // [esp+110h] [ebp-C0h]
  LPVOID v637; // [esp+114h] [ebp-BCh]
  HLOCAL hMem; // [esp+118h] [ebp-B8h]
  unsigned int v639; // [esp+11Ch] [ebp-B4h] BYREF
  LPVOID v640; // [esp+120h] [ebp-B0h]
  char *v641; // [esp+124h] [ebp-ACh]
  LPVOID v642; // [esp+128h] [ebp-A8h]
  LPVOID v643; // [esp+12Ch] [ebp-A4h]
  LPVOID v644; // [esp+130h] [ebp-A0h]
  unsigned int v645; // [esp+134h] [ebp-9Ch]
  unsigned int v646; // [esp+138h] [ebp-98h] BYREF
  LPVOID v647; // [esp+13Ch] [ebp-94h]
  int v648; // [esp+140h] [ebp-90h]
  char *v649; // [esp+144h] [ebp-8Ch]
  LPVOID v650; // [esp+148h] [ebp-88h]
  LPVOID v651; // [esp+14Ch] [ebp-84h]
  LPVOID Src[2]; // [esp+150h] [ebp-80h] BYREF
  SIZE_T v653; // [esp+158h] [ebp-78h] BYREF
  LPVOID v654; // [esp+160h] [ebp-70h]
  void *v655; // [esp+164h] [ebp-6Ch] BYREF
  char *v656; // [esp+168h] [ebp-68h] BYREF
  size_t Size; // [esp+16Ch] [ebp-64h] BYREF
  void *v658; // [esp+174h] [ebp-5Ch]
  LPVOID v659; // [esp+178h] [ebp-58h]
  LPVOID v660; // [esp+17Ch] [ebp-54h] BYREF
  int v661; // [esp+180h] [ebp-50h]
  unsigned int v662; // [esp+184h] [ebp-4Ch] BYREF
  LPVOID v663; // [esp+188h] [ebp-48h] BYREF
  void *v664; // [esp+18Ch] [ebp-44h] BYREF
  unsigned __int8 *v665; // [esp+190h] [ebp-40h]
  unsigned int v666; // [esp+194h] [ebp-3Ch] BYREF
  wchar_t psz[2]; // [esp+198h] [ebp-38h] BYREF
  SIZE_T v668; // [esp+19Ch] [ebp-34h] BYREF
  unsigned int dwBytes; // [esp+1A4h] [ebp-2Ch] BYREF
  unsigned int dwBytes_4; // [esp+1A8h] [ebp-28h] BYREF
  struct IObjectCollection *v671; // [esp+1ACh] [ebp-24h] BYREF
  int v672; // [esp+1B0h] [ebp-20h]
  int v673; // [esp+1B4h] [ebp-1Ch]
  unsigned int v674; // [esp+1B8h] [ebp-18h] BYREF
  int v675; // [esp+1BCh] [ebp-14h]
  int v676; // [esp+1C0h] [ebp-10h]
  int v677; // [esp+1C4h] [ebp-Ch]
  SIZE_T v678; // [esp+1C8h] [ebp-8h] BYREF

  v6 = a6;
  v608 = a2;
  v623 = a5;
  *a6 = 0;
  v634 = a6;
  v7 = CEnumerableObjectCollection::CreateInstance(&v671, v577, v578);
  v626 = v7;
  if ( v7 >= 0 )
  {
    HIDWORD(v515) = a1;
    if ( (a3 & 1) == 0 )
      goto LABEL_874;
    hMem = 0;
    v631 = 0;
    v633 = 0;
    v655 = 0;
    LODWORD(v515) = 4;
    v8 = LocalAlloc(0x40u, v515);
    v658 = v8;
    if ( !v8 )
    {
      v9 = -2147024882;
LABEL_5:
      v10 = hModule;
      v11 = (int *)hMem;
      goto LABEL_6;
    }
    v640 = 0;
    v644 = 0;
    v620 = 0;
    LODWORD(v653) = 0;
    v662 = 0;
    v621 = 0;
    lpMem = 0;
    v635 = 0;
    v636 = 0;
    v637 = 0;
    LODWORD(v516) = 160;
    ProcessHeap = GetProcessHeap();
    v13 = HeapAlloc(ProcessHeap, 8u, v516);
    v646 = -1;
    v9 = -1073741801;
    v651 = v13;
    v645 = 56;
    if ( !v13 )
    {
      v14 = lpMem;
      dwBytes_4 = -1073741801;
LABEL_18:
      if ( v14 )
      {
        v517 = v14;
        v17 = GetProcessHeap();
        HeapFree(v17, 0, v517);
      }
      if ( v637 )
      {
        v518 = v637;
        v18 = GetProcessHeap();
        HeapFree(v18, 0, v518);
      }
      if ( v640 )
      {
        v519 = v640;
        v19 = GetProcessHeap();
        HeapFree(v19, 0, v519);
      }
      if ( v644 )
      {
        v520 = v644;
        v20 = GetProcessHeap();
        HeapFree(v20, 0, v520);
      }
      if ( v9 < 0 )
        goto LABEL_5;
      if ( !v655 )
      {
LABEL_853:
        v11 = (int *)v658;
        v8 = 0;
        v10 = v633;
        hMem = v658;
LABEL_6:
        if ( v8 )
        {
          LocalFree(v8);
          v11 = (int *)hMem;
        }
        if ( v9 >= 0 )
        {
          if ( v10 == (HMODULE)4 )
          {
            v9 = v631;
            v672 = *v11;
            goto LABEL_865;
          }
        }
        else
        {
          switch ( v9 )
          {
            case -805306316:
              v9 = -1073418222;
LABEL_865:
              if ( v11 )
              {
                LocalFree(v11);
                hMem = 0;
              }
              if ( v9 >= 0 && v672 )
              {
                v7 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v608, v671, a4, &v631);
                if ( v7 < 0 )
                {
LABEL_876:
                  ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))v671->lpVtbl->Release)(
                    v671->lpVtbl->Release,
                    v671);
                  return v7;
                }
                if ( v631 < a4 )
                  v7 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v506, v671, a4, v631);
              }
              else
              {
                v7 = v626;
              }
              v6 = v634;
LABEL_874:
              if ( v7 >= 0 )
                v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, unsigned int, _DWORD *))v671->lpVtbl->QueryInterface)(
                       v671->lpVtbl->QueryInterface,
                       v671,
                       v623,
                       v6);
              goto LABEL_876;
            case -805306139:
            case -1073425151:
              v9 = -1073418201;
              break;
            case -805306306:
              v9 = -1073418200;
              goto LABEL_865;
          }
          if ( v9 != -2147024774 )
            goto LABEL_865;
        }
        v9 = -1073418210;
        goto LABEL_865;
      }
      v666 = 0;
      v663 = 0;
      v617 = 0;
      v618 = 0;
      v619 = 0;
      *(_DWORD *)v514 = 160;
      v21 = GetProcessHeap();
      v22 = HeapAlloc(v21, 8u, *(SIZE_T *)v514);
      LODWORD(v678) = v22;
      if ( !v22 )
        goto LABEL_855;
      v666 = (unsigned int)v22;
      qmemcpy(v22, &unk_69D42CB8, 0xA0u);
      *(_DWORD *)v514 = 8;
      v23 = GetProcessHeap();
      v24 = HeapAlloc(v23, 8u, *(SIZE_T *)v514);
      v674 = (unsigned int)v24;
      if ( !v24 )
        goto LABEL_855;
      v25 = v24;
      *v24 = dword_69D42D58;
      v24[1] = dword_69D42D5C;
      v663 = v24;
      v26 = __rdtsc();
      v644 = (LPVOID)HIDWORD(v26);
      v655 = (void *)v26;
      dwBytes = 0;
      if ( (RtlUIntAdd(4u, 4, (int *)&v653) & 0x80000000) != 0
        || (RtlUIntAdd(0, v653, (int *)&dwBytes) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 160, (int *)&v653) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes, v653, (int *)&dwBytes) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)&v653) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes, v653, (int *)&dwBytes) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)&v653) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes, v653, (int *)&dwBytes) & 0x80000000) != 0 )
      {
        v501 = 0;
        goto LABEL_845;
      }
      v27 = dwBytes;
      *(_DWORD *)v514 = dwBytes;
      v28 = GetProcessHeap();
      v29 = HeapAlloc(v28, 8u, *(SIZE_T *)v514);
      v30 = v29;
      v665 = (unsigned __int8 *)v29;
      if ( v29 )
      {
        if ( (RtlUIntAdd((unsigned int)v29, 4, (int *)&v653) & 0x80000000) == 0
          && v30 + 2 <= (_DWORD *)((char *)v30 + v27) )
        {
          v31 = (_DWORD *)v653;
          *v30 = 4;
          *v31 = 4;
          v660 = v30;
          if ( (RtlUIntAdd(4u, *v30, (int *)&v653) & 0x80000000) == 0
            && (RtlUIntAdd((unsigned int)v30, v653, (int *)&v660) & 0x80000000) == 0 )
          {
            v299 = v660;
            if ( (RtlUIntAdd((unsigned int)v660, 4, (int *)&v653) & 0x80000000) == 0
              && v299 + 41 <= (_DWORD *)&v665[dwBytes] )
            {
              v300 = (const void *)v678;
              *v299 = 160;
              qmemcpy((void *)v653, v300, 0xA0u);
              v301 = (int *)v665;
              v302 = 0;
              v660 = v665;
              do
              {
                if ( (RtlUIntAdd(4u, *v301, (int *)&v653) & 0x80000000) != 0
                  || (RtlUIntAdd((unsigned int)v301, v653, (int *)&v660) & 0x80000000) != 0 )
                {
                  goto LABEL_843;
                }
                v301 = (int *)v660;
                ++v302;
              }
              while ( v302 < 2 );
              if ( (RtlUIntAdd((unsigned int)v660, 4, (int *)&v653) & 0x80000000) == 0 )
              {
                v303 = v665;
                if ( v301 + 3 <= (int *)&v665[dwBytes] )
                {
                  v304 = (_DWORD *)v674;
                  v305 = (_DWORD *)v653;
                  *v301 = 8;
                  *v305 = *v304;
                  v305[1] = v304[1];
                  v306 = v303;
                  v307 = 0;
                  v660 = v306;
                  do
                  {
                    if ( (RtlUIntAdd(4u, *v306, (int *)&v653) & 0x80000000) != 0
                      || (RtlUIntAdd((unsigned int)v306, v653, (int *)&v660) & 0x80000000) != 0 )
                    {
                      goto LABEL_843;
                    }
                    v306 = v660;
                    ++v307;
                  }
                  while ( v307 < 3 );
                  if ( (RtlUIntAdd((unsigned int)v660, 4, (int *)&v653) & 0x80000000) != 0 )
                    goto LABEL_843;
                  if ( v306 + 3 > (_DWORD *)&v665[dwBytes] )
                    goto LABEL_843;
                  v308 = (_DWORD *)v653;
                  v309 = v655;
                  *v306 = 8;
                  *v308 = v309;
                  v308[1] = v644;
                  if ( (RtlUIntAdd(4u, 4, (int *)&v653) & 0x80000000) != 0 )
                    goto LABEL_843;
                  v310 = v653;
                  v639 = v653;
                  if ( (RtlUIntAdd(4u, 8, (int *)&v653) & 0x80000000) != 0
                    || (RtlUIntAdd(v310, v653, (int *)&v639) & 0x80000000) != 0 )
                  {
                    goto LABEL_843;
                  }
                  v311 = 0;
                  v650 = 0;
                  v660 = 0;
                  v643 = 0;
                  Size = 0LL;
                  v664 = 0;
                  v659 = 0;
                  *(_DWORD *)psz = 0;
                  v312 = __rdtsc();
                  v642 = (LPVOID)(unsigned __int8)v650;
                  v653 = (unsigned int)v312;
                  LODWORD(v678) = HIDWORD(v312);
                  v625 = 8;
                  v313 = RtlUIntAdd(8u, dwBytes, (int *)&v625);
                  if ( v313 >= 0 )
                  {
                    v655 = (void *)((v625 + 7) & 0xFFFFFFF8);
                    if ( (unsigned int)v655 >= v625 )
                    {
                      *(_DWORD *)v514 = (v625 + 7) & 0xFFFFFFF8;
                      v314 = GetProcessHeap();
                      v315 = (char *)HeapAlloc(v314, 8u, *(SIZE_T *)v514);
                      v649 = v315;
                      if ( v315 )
                      {
                        Src[0] = v315;
                        *(_DWORD *)v315 = 4;
                        v313 = RtlUIntAdd((unsigned int)v315, 4, (int *)Src);
                        if ( v313 < 0 )
                        {
                          v317 = v649;
                        }
                        else
                        {
                          v316 = Src[0];
                          *(_DWORD *)Src[0] = dwBytes;
                          v313 = RtlUIntAdd((unsigned int)v316, 4, (int *)Src);
                          v317 = v649;
                          if ( v313 >= 0 )
                          {
                            v318 = (char *)v655;
                            *(_DWORD *)v514 = dwBytes;
                            v513 = v665;
                            *(_DWORD *)((char *)v655 + (_DWORD)v649 - 8) = v653;
                            v510 = Src[0];
                            *(_DWORD *)&v318[(_DWORD)v317 - 4] = v678;
                            memcpy(v510, v513, *(size_t *)v514);
                            v650 = v649;
                            v317 = 0;
                            v660 = v655;
                          }
                        }
                        if ( v317 )
                        {
                          v546 = v317;
                          v319 = GetProcessHeap();
                          HeapFree(v319, 0, v546);
                        }
                      }
                      else
                      {
                        v313 = -1073741801;
                      }
                    }
                    else
                    {
                      v313 = -1073741675;
                    }
                  }
                  v320 = v313 | 0x10000000;
                  if ( v320 < 0 )
                    goto LABEL_809;
                  v654 = 0;
                  if ( v650 )
                  {
                    v322 = (unsigned int)v660;
                    if ( v660
                      && (*(_DWORD *)v514 = (char *)v660 + 8,
                          LODWORD(v653) = (char *)v660 + 8,
                          v323 = GetProcessHeap(),
                          (Src[0] = HeapAlloc(v323, 0, *(SIZE_T *)v514)) != 0) )
                    {
                      v324 = 0;
                      for ( i = 0; i < v322; ++i )
                        v324 ^= *((_BYTE *)v650 + i);
                      v677 = -1313519016;
                      LODWORD(v678) = -937506025;
                      v641 = (char *)(v322 >> 3);
                      if ( v322 >> 3 )
                      {
                        v326 = -1;
                        HIDWORD(v668) = WORD1(v678);
                        LODWORD(v668) = 19032;
                        v676 = HIWORD(v677);
                        v327 = 0;
                        v661 = 51991;
                        v655 = 0;
                        v328 = (LPVOID *)((char *)v650 + 2);
                        v644 = 0;
                        v640 = (char *)Src[0] + 7;
                        v662 = (unsigned int)v650 + 2;
                        do
                        {
                          v329 = *((unsigned __int8 *)v328 + 1) | ((*(unsigned __int8 *)v328 | ((*((unsigned __int8 *)v328
                                                                                                 - 1) | (*((unsigned __int8 *)v328 - 2) << 8)) << 8)) << 8);
                          v330 = (LPVOID *)v662;
                          v331 = (*(unsigned __int8 *)(v662 + 4) | ((*(unsigned __int8 *)(v662 + 3) | (*((unsigned __int8 *)v328 + 2) << 8)) << 8)) << 8;
                          v662 += 8;
                          v332 = *((unsigned __int8 *)v330 + 5) | v331;
                          v333 = v332 ^ v326;
                          dwBytes = v327 ^ v329 ^ (v333 - v668) ^ 0xC81ECB17;
                          v334 = (__ROR4__(dwBytes, 7) + v676 * __ROR4__(v327 ^ v329 ^ (v333 - v668), 15)) ^ v333;
                          dwBytes ^= v661 * __ROR4__(v334 - 1313519016, 9) - __ROR4__(v334, 10);
                          v335 = (__ROL4__(dwBytes, 5) + HIDWORD(v668) * __ROL4__(dwBytes ^ v661, 4)) ^ v334;
                          dwBytes ^= -937506025 - (v335 ^ 0xB1B54A58);
                          v336 = (v676 * (dwBytes - v668) - (dwBytes >> 6)) ^ v335;
                          v337 = (v668 * (v661 ^ __ROR4__(v336, 15))) ^ dwBytes;
                          v338 = (v661 * (HIDWORD(v668) + __ROR4__(~v337, 3))) ^ v336;
                          dwBytes = (v338 - v668 + 937506025) ^ v337;
                          v339 = (v676 * (dwBytes ^ HIDWORD(v668))) ^ __ROR4__(dwBytes, 10) ^ v338;
                          dwBytes ^= __ROR4__(v339, 3) ^ (v661 * __ROL4__(v668 ^ v339, 6));
                          v340 = (v668 * (__ROR4__(dwBytes, 15) - HIDWORD(v668))) ^ v339;
                          dwBytes ^= (v340 >> 1) ^ (v668 * (v340 ^ HIDWORD(v668)));
                          dwBytes ^= (v340 >> 15) ^ (v668 * __ROL4__(v340 - v661, 3));
                          v341 = (v676 * (dwBytes - v661) - (dwBytes >> 13)) ^ v340;
                          dwBytes ^= __ROR4__(v341, 11) ^ (v661 * __ROR4__(-1313519016 - v341, 9));
                          v342 = (dwBytes + 1313519016 - HIDWORD(v668)) ^ v341;
                          dwBytes ^= v668 * (v342 ^ v676) - __ROR4__(v342, 7);
                          v343 = (v676 * __ROL4__(dwBytes ^ HIDWORD(v668), 4) - __ROR4__(dwBytes, 16)) ^ v342;
                          dwBytes ^= __ROR4__(v343, 4) + v661 * __ROR4__(-1313519016 - v343, 10);
                          v344 = __ROR4__(dwBytes, 9) ^ (HIDWORD(v668) * __ROR4__(dwBytes + 1313519016, 4)) ^ v343;
                          dwBytes ^= v668 * __ROL4__(v344 ^ 0xC81ECB17, 8) - __ROL4__(v344, 2);
                          v345 = (v676 * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v344;
                          dwBytes ^= (v345 >> 8) ^ (v661 * (v345 ^ v676));
                          v346 = v640;
                          v347 = (unsigned int)v655 ^ dwBytes;
                          v348 = (unsigned int)v644 ^ dwBytes ^ v345 ^ 0x79AB814F;
                          v644 = (LPVOID)v332;
                          v328 = (LPVOID *)v662;
                          *((char *)v640 - 4) = (unsigned __int8)v655 ^ dwBytes;
                          *v346 = v348;
                          v349 = __ROR4__(v347, 8);
                          *(v346 - 5) = v349;
                          v350 = __ROR4__(v348, 8);
                          *(v346 - 1) = v350;
                          v351 = __ROR4__(v349, 8);
                          *(v346 - 6) = v351;
                          v352 = __ROR4__(v350, 8);
                          *(v346 - 2) = v352;
                          v353 = __ROR4__(v351, 8);
                          v354 = __ROR4__(v352, 8);
                          *(v346 - 7) = v353;
                          *(v346 - 3) = v354;
                          v327 = __ROR4__(v353, 8);
                          v326 = __ROR4__(v354, 8);
                          v118 = v641-- == (char *)1;
                          v655 = (void *)v329;
                          v640 = v346 + 8;
                        }
                        while ( !v118 );
                        v9 = dwBytes_4;
                        v322 = (unsigned int)v660;
                      }
                      *(_QWORD *)((char *)Src[0] + v322) = v324;
                      *(_DWORD *)v514 = 24;
                      v355 = GetProcessHeap();
                      v356 = HeapAlloc(v355, 8u, *(SIZE_T *)v514);
                      v357 = v356;
                      LODWORD(v678) = v356;
                      if ( v356 )
                      {
                        v358 = v653;
                        *(_DWORD *)v514 = v653;
                        *v356 = v653;
                        v359 = GetProcessHeap();
                        v360 = HeapAlloc(v359, 8u, *(SIZE_T *)v514);
                        if ( !v360 )
                          goto LABEL_586;
                        v357[1] = v360;
                        *(_DWORD *)v514 = v358;
                        memcpy(v360, Src[0], *(size_t *)v514);
                        v357[2] = 160;
                        LODWORD(v547) = 160;
                        v361 = GetProcessHeap();
                        v362 = HeapAlloc(v361, 8u, v547);
                        if ( !v362 )
                          goto LABEL_586;
                        v357[3] = v362;
                        *(_DWORD *)v514 = 8;
                        qmemcpy(v362, &unk_69D42C10, 0xA0u);
                        v357 = (_DWORD *)v678;
                        *(_DWORD *)(v678 + 16) = 8;
                        v363 = GetProcessHeap();
                        v364 = HeapAlloc(v363, 8u, *(SIZE_T *)v514);
                        if ( v364 )
                        {
                          v357[5] = v364;
                          v321 = 0;
                          *v364 = dword_69D42CB0;
                          v654 = v357;
                          v357 = 0;
                          v364[1] = dword_69D42CB4;
                        }
                        else
                        {
LABEL_586:
                          v321 = -1073741801;
                        }
                        if ( v357 )
                        {
                          if ( v357[1] )
                          {
                            v548 = (void *)v357[1];
                            v365 = GetProcessHeap();
                            HeapFree(v365, 0, v548);
                            v357[1] = 0;
                          }
                          if ( v357[3] )
                          {
                            v549 = (void *)v357[3];
                            v366 = GetProcessHeap();
                            HeapFree(v366, 0, v549);
                            v357[3] = 0;
                          }
                          if ( v357[5] )
                          {
                            v550 = (void *)v357[5];
                            v367 = GetProcessHeap();
                            HeapFree(v367, 0, v550);
                            v357[5] = 0;
                          }
                          v368 = GetProcessHeap();
                          HeapFree(v368, 0, v357);
                        }
                      }
                      else
                      {
                        v321 = -1073741801;
                      }
                      if ( v321 < 0 )
                      {
                        v311 = (int *)v642;
                      }
                      else
                      {
                        v311 = (int *)v654;
                        v654 = 0;
                        v642 = v311;
                      }
                      v551 = Src[0];
                      v369 = GetProcessHeap();
                      HeapFree(v369, 0, v551);
                      v370 = v654;
                      if ( v654 )
                      {
                        if ( *((_DWORD *)v654 + 1) )
                        {
                          v552 = (void *)*((_DWORD *)v654 + 1);
                          v371 = GetProcessHeap();
                          HeapFree(v371, 0, v552);
                          v370 = v654;
                          *((_DWORD *)v654 + 1) = 0;
                        }
                        if ( v370[3] )
                        {
                          v553 = (void *)v370[3];
                          v372 = GetProcessHeap();
                          HeapFree(v372, 0, v553);
                          v370 = v654;
                          *((_DWORD *)v654 + 3) = 0;
                        }
                        if ( v370[5] )
                        {
                          v554 = (void *)v370[5];
                          v373 = GetProcessHeap();
                          HeapFree(v373, 0, v554);
                          v370 = v654;
                          *((_DWORD *)v654 + 5) = 0;
                        }
                        v555 = v370;
                        v374 = GetProcessHeap();
                        HeapFree(v374, 0, v555);
                      }
                    }
                    else
                    {
                      v321 = -1073741823;
                    }
                  }
                  else
                  {
                    v321 = -1073741811;
                  }
                  v320 = v321 | 0x10000000;
                  if ( v320 < 0 )
                    goto LABEL_809;
                  v375 = *v311;
                  LODWORD(v668) = 4;
                  v376 = RtlUIntAdd(4u, v375, (int *)&v668);
                  if ( v376 < 0
                    || (v376 = RtlUIntAdd(v668, 4, (int *)&v668), v376 < 0)
                    || (v376 = RtlUIntAdd(v668, v311[2], (int *)&v668), v376 < 0)
                    || (v376 = RtlUIntAdd(v668, 4, (int *)&v668), v376 < 0)
                    || (v376 = RtlUIntAdd(v668, v311[4], (int *)&v668), v377 = (void *)v668, v376 < 0) )
                  {
                    v377 = v584;
                  }
                  v655 = v377;
                  if ( v376 >= 0 )
                  {
                    *(_DWORD *)v514 = v377;
                    v378 = GetProcessHeap();
                    v379 = HeapAlloc(v378, 8u, *(SIZE_T *)v514);
                    HIDWORD(v668) = v379;
                    if ( v379 )
                    {
                      *v379 = *v311;
                      dwBytes = (unsigned int)v379;
                      v376 = RtlUIntAdd((unsigned int)v379, 4, (int *)&dwBytes);
                      if ( v376 < 0 )
                        goto LABEL_627;
                      *(_DWORD *)v514 = *v311;
                      memcpy((void *)dwBytes, (const void *)v311[1], *(size_t *)v514);
                      v376 = RtlUIntAdd(dwBytes, *v311, (int *)&dwBytes);
                      if ( v376 < 0 )
                        goto LABEL_627;
                      v380 = dwBytes;
                      *(_DWORD *)dwBytes = v311[2];
                      v376 = RtlUIntAdd(v380, 4, (int *)&dwBytes);
                      if ( v376 < 0 )
                        goto LABEL_627;
                      *(_DWORD *)v514 = v311[2];
                      memcpy((void *)dwBytes, (const void *)v311[3], *(size_t *)v514);
                      v376 = RtlUIntAdd(dwBytes, v311[2], (int *)&dwBytes);
                      if ( v376 < 0
                        || (v381 = dwBytes,
                            *(_DWORD *)dwBytes = v311[4],
                            v376 = RtlUIntAdd(v381, 4, (int *)&dwBytes),
                            v376 < 0)
                        || (*(_DWORD *)v514 = v311[4],
                            memcpy((void *)dwBytes, (const void *)v311[5], *(size_t *)v514),
                            v376 = RtlUIntAdd(dwBytes, v311[4], (int *)&dwBytes),
                            v376 < 0) )
                      {
LABEL_627:
                        v382 = (void *)HIDWORD(v668);
                      }
                      else
                      {
                        v382 = 0;
                        v643 = (LPVOID)HIDWORD(v668);
                        LODWORD(Size) = v655;
                      }
                      if ( v382 )
                      {
                        v556 = v382;
                        v383 = GetProcessHeap();
                        HeapFree(v383, 0, v556);
                      }
                    }
                    else
                    {
                      v376 = -1073741801;
                    }
                  }
                  v320 = v376 | 0x10000000;
                  if ( v320 < 0 )
                    goto LABEL_809;
                  v655 = 0;
                  v660 = 0;
                  v628 = 8;
                  v384 = RtlUIntAdd(8u, v639, (int *)&v628);
                  v320 = v384 | 0x10000000;
                  if ( v384 < 0 )
                  {
LABEL_639:
                    v387 = HIDWORD(Size);
LABEL_640:
                    if ( v320 < 0 )
                      goto LABEL_809;
                    *(_DWORD *)v514 = v387;
                    v388 = GetProcessHeap();
                    v389 = HeapAlloc(v388, 8u, *(SIZE_T *)v514);
                    if ( v389 )
                    {
                      v390 = v389;
                      v664 = v389;
                      v320 = 0x10000000;
                    }
                    else
                    {
                      v390 = v664;
                      v320 = -805306345;
                    }
                    if ( v320 < 0 )
                      goto LABEL_809;
                    if ( v643 && v390 )
                    {
                      v602 = 0;
                      v600[0] = (unsigned int)v643;
                      v600[2] = Size;
                      v600[1] = (unsigned int)v390;
                      v601 = v387;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                      {
                        v399 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                 ProcAddress,
                                 134,
                                 v600,
                                 20,
                                 0);
                        v320 = v399 | 0x10000000;
                        if ( v399 >= 0 )
                        {
                          v387 = v601;
                          HIDWORD(Size) = v601;
                        }
                      }
                      else
                      {
                        LastError = GetLastError();
                        v320 = LastError;
                        v397 = LastError < 0;
                        if ( LastError > 0 )
                        {
                          v320 = (unsigned __int16)LastError | 0x80070000;
                          v397 = 1;
                        }
                        if ( !v397 )
                          v320 = -2147467259;
                      }
                      if ( v320 == -805306333 )
                      {
                        v320 = -2147024774;
                        goto LABEL_809;
                      }
                      if ( v320 < 0 )
                        goto LABEL_809;
                      v656 = 0;
                      if ( v387 < 4 )
                        goto LABEL_678;
                      v401 = *(_DWORD *)v664;
                      v402 = (char *)v664 + 4;
                      if ( (char *)v664 + 4 >= v664 )
                      {
                        if ( v387 - 4 < v401 )
                          goto LABEL_678;
                        v403 = (unsigned int *)&v402[v401];
                        v660 = &v402[v401];
                        if ( &v402[v401] >= v402 && v401 < 0xFFFFFFFC )
                        {
                          if ( HIDWORD(Size) - (v401 + 4) < 4 )
                            goto LABEL_678;
                          v404 = *v403;
                          v405 = (unsigned int)(v403 + 1);
                          LODWORD(v678) = v404;
                          if ( v405 >= (unsigned int)v660 )
                          {
                            LODWORD(v653) = v401 + 8;
                            if ( v401 + 8 >= v401 + 4 )
                            {
                              v406 = v653;
                              if ( HIDWORD(Size) - (int)v653 < v404 )
                                goto LABEL_678;
                              LODWORD(v653) = v405 + v404;
                              if ( v405 + v404 >= v405 && v406 + v404 >= v406 )
                              {
                                if ( HIDWORD(Size) - (v406 + v404) < 4 )
                                  goto LABEL_678;
                                v407 = *(_DWORD *)v653;
                                v655 = (void *)(v653 + 4);
                                v9 = dwBytes_4;
                                v674 = v407;
                                if ( (int)v653 + 4 >= (unsigned int)v653 )
                                {
                                  v408 = v406 + v404;
                                  v409 = v406 + v404 + 4;
                                  if ( v409 >= v408 )
                                  {
                                    if ( HIDWORD(Size) - v409 < v407 )
                                      goto LABEL_678;
                                    LODWORD(v653) = v409 + v407;
                                    if ( v409 + v407 >= v409 )
                                    {
                                      if ( HIDWORD(Size) == (_DWORD)v653 && v407 + v404 + v401 + 12 == HIDWORD(Size) )
                                      {
                                        *(_DWORD *)v514 = 24;
                                        v410 = GetProcessHeap();
                                        v411 = (char *)HeapAlloc(v410, 8u, *(SIZE_T *)v514);
                                        if ( !v411 )
                                        {
                                          v400 = -1073741801;
LABEL_720:
                                          if ( v400 < 0 )
                                          {
                                            v424 = v656;
                                          }
                                          else
                                          {
                                            v424 = 0;
                                            v659 = v656;
                                          }
                                          if ( v424 )
                                          {
                                            if ( *((_DWORD *)v424 + 1) )
                                            {
                                              v560 = (void *)*((_DWORD *)v424 + 1);
                                              v425 = GetProcessHeap();
                                              HeapFree(v425, 0, v560);
                                              *((_DWORD *)v424 + 1) = 0;
                                            }
                                            if ( *((_DWORD *)v424 + 3) )
                                            {
                                              v561 = (void *)*((_DWORD *)v424 + 3);
                                              v426 = GetProcessHeap();
                                              HeapFree(v426, 0, v561);
                                              *((_DWORD *)v424 + 3) = 0;
                                            }
                                            if ( *((_DWORD *)v424 + 5) )
                                            {
                                              v562 = (void *)*((_DWORD *)v424 + 5);
                                              v427 = GetProcessHeap();
                                              HeapFree(v427, 0, v562);
                                              *((_DWORD *)v424 + 5) = 0;
                                            }
                                            v428 = GetProcessHeap();
                                            HeapFree(v428, 0, v424);
                                          }
LABEL_732:
                                          v320 = v400 | 0x10000000;
                                          if ( v320 < 0 )
                                            goto LABEL_809;
                                          v649 = 0;
                                          v651 = 0;
                                          if ( !v659
                                            || (v429 = (unsigned __int8 *)*((_DWORD *)v659 + 1),
                                                (LODWORD(v678) = v429) == 0)
                                            || (v430 = *(_DWORD *)v659) == 0 )
                                          {
                                            v320 = -805306355;
                                            goto LABEL_809;
                                          }
                                          v648 = 0;
                                          v431 = v430 - 8;
                                          *(_DWORD *)v514 = v431;
                                          v639 = v431;
                                          v432 = GetProcessHeap();
                                          v433 = HeapAlloc(v432, 0, *(SIZE_T *)v514);
                                          LODWORD(Size) = v433;
                                          if ( !v433 )
                                            goto LABEL_768;
                                          v655 = v429;
                                          v673 = -1419157410;
                                          v434 = 0;
                                          v674 = 133239679;
                                          Src[0] = v433;
                                          v435 = v431 & 7;
                                          if ( v435 )
                                          {
                                            v646 = 0;
                                            LODWORD(v653) = 0;
                                            v662 = 0;
                                            for ( j = 0; j < v435; ++j )
                                            {
                                              v437 = *v429++;
                                              if ( j >= 4 )
                                                v646 |= v437 << v645;
                                              else
                                                v662 |= v437 << (v645 - 32);
                                              v645 -= 8;
                                            }
                                            v438 = Src[0];
                                            v655 = v429;
                                            LODWORD(v653) = 0;
                                            v645 = v662 ^ 0x92F65A5;
                                            dwBytes = v646 ^ 0x699A899C;
                                            v660 = (LPVOID)(v662 ^ 0x92F65A5);
                                            v656 = (char *)(v646 ^ 0x699A899C);
                                            for ( k = 0; k < v435; ++k )
                                            {
                                              LODWORD(v653) = v438 + 1;
                                              if ( k >= 4 )
                                              {
                                                v656 = (char *)__ROL4__(v656, 8);
                                                v440 = (char)v656;
                                              }
                                              else
                                              {
                                                v660 = (LPVOID)__ROL4__(v660, 8);
                                                v440 = (char)v660;
                                              }
                                              *v438 = v440;
                                              v438 = (_BYTE *)v653;
                                            }
                                            v9 = dwBytes_4;
                                            Src[0] = (LPVOID)v653;
                                            if ( (unsigned int)v435 > 4 )
                                            {
                                              dwBytes = dwBytes >> (8 * (8 - v435)) << (8 * (8 - v435));
                                              goto LABEL_755;
                                            }
                                            dwBytes = 0;
                                            if ( (unsigned int)v435 >= 4 )
                                            {
LABEL_755:
                                              v442 = (char *)v639;
                                              v641 = (char *)(v639 >> 3);
                                              if ( v639 >> 3 )
                                              {
                                                v654 = (LPVOID)4991;
                                                HIDWORD(v668) = 24670;
                                                LODWORD(v668) = HIWORD(v673);
                                                v443 = (unsigned __int8 *)v655 + 2;
                                                v644 = (LPVOID)-1399295199;
                                                v444 = v645;
                                                v676 = HIWORD(v674);
                                                v445 = dwBytes;
                                                v640 = (char *)Src[0] + 7;
                                                v647 = (char *)v655 + 2;
                                                do
                                                {
                                                  v446 = v443[1] | ((*v443 | ((*(v443 - 1) | (*(v443 - 2) << 8)) << 8)) << 8);
                                                  v447 = v446 ^ v444;
                                                  v448 = (unsigned __int8 *)v647;
                                                  v449 = (*((unsigned __int8 *)v647 + 4) | ((*((unsigned __int8 *)v647
                                                                                             + 3) | (v443[2] << 8)) << 8)) << 8;
                                                  v647 = (char *)v647 + 8;
                                                  v450 = v448[5] | v449;
                                                  dwBytes = v447 ^ v450 ^ v445 ^ (unsigned int)v644;
                                                  v451 = (__ROL4__(dwBytes, 10)
                                                        + (_DWORD)v654 * __ROL4__(dwBytes + 1419157410, 5)) ^ v447;
                                                  dwBytes ^= v668 * __ROR4__(v451 + 133239679, 9) - __ROL4__(v451, 2);
                                                  v452 = (HIDWORD(v668) * (dwBytes - (_DWORD)v654) - (dwBytes >> 13)) ^ v451;
                                                  dwBytes ^= v676 * __ROL4__(v452 ^ v668, 6) - __ROL4__(v452, 2);
                                                  v453 = (133239679 - (dwBytes ^ 0xAB69605E)) ^ v452;
                                                  dwBytes ^= (v668 * (v453 ^ (unsigned int)v654)) ^ __ROR4__(v453, 6);
                                                  v454 = (__ROL4__(dwBytes, 2)
                                                        + HIDWORD(v668) * __ROR4__(dwBytes + 133239679, 15)) ^ v453;
                                                  dwBytes ^= v676 * __ROR4__(v454 + 1419157410, 14) - __ROL4__(v454, 8);
                                                  v455 = __ROR4__(dwBytes, 10) ^ ((_DWORD)v654
                                                                                * __ROR4__(dwBytes ^ 0xAB69605E, 12)) ^ v454;
                                                  dwBytes ^= (v455 >> 10) ^ (v668 * (v455 ^ v676));
                                                  v456 = (v676 * (HIDWORD(v668) + __ROR4__(~dwBytes, 5))) ^ v455;
                                                  dwBytes ^= (v456 - v676) ^ 0xAB69605E;
                                                  v457 = ((dwBytes >> 2) + (_DWORD)v654 * __ROL4__(v676 ^ dwBytes, 2)) ^ v456;
                                                  dwBytes ^= __ROL4__(v457, 7) + v668 * __ROR4__(v457 - 133239679, 6);
                                                  v458 = (HIDWORD(v668) * (dwBytes ^ (unsigned int)v654)
                                                        + __ROR4__(dwBytes, 9)) ^ v457;
                                                  dwBytes ^= __ROL4__(v458, 7) + v676 * __ROL4__(v668 ^ v458, 5);
                                                  v459 = dwBytes ^ (unsigned int)v644 ^ v458;
                                                  dwBytes ^= (_DWORD)v654 * (__ROR4__(v459, 3) - v668);
                                                  v460 = (HIDWORD(v668) * __ROR4__(dwBytes - 133239679, 1)
                                                        - __ROR4__(dwBytes, 6)) ^ v459;
                                                  dwBytes ^= __ROL4__(v460, 14) + v676 * __ROL4__(v460 - 1419157410, 3);
                                                  v461 = ((_DWORD)v654 * __ROL4__(dwBytes - 1419157410, 15)
                                                        - __ROR4__(dwBytes, 14)) ^ v460;
                                                  dwBytes ^= (v461 >> 3) ^ (v668 * (HIDWORD(v668) ^ v461));
                                                  v462 = v640;
                                                  v463 = v662 ^ __ROL4__(dwBytes, 2) ^ (HIDWORD(v668)
                                                                                      * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ v461;
                                                  v662 = v446;
                                                  v464 = v646 ^ dwBytes;
                                                  *((char *)v640 - 4) = v463;
                                                  *v462 = v464;
                                                  v465 = __ROR4__(v463, 8);
                                                  *(v462 - 5) = v465;
                                                  v466 = __ROR4__(v464, 8);
                                                  *(v462 - 1) = v466;
                                                  v467 = __ROR4__(v465, 8);
                                                  *(v462 - 6) = v467;
                                                  v468 = __ROR4__(v466, 8);
                                                  *(v462 - 2) = v468;
                                                  v469 = __ROR4__(v467, 8);
                                                  v470 = __ROR4__(v468, 8);
                                                  *(v462 - 7) = v469;
                                                  *(v462 - 3) = v470;
                                                  v444 = __ROR4__(v469, 8);
                                                  v445 = __ROR4__(v470, 8);
                                                  v118 = v641-- == (char *)1;
                                                  v646 = v450;
                                                  v443 = (unsigned __int8 *)v647;
                                                  v640 = v462 + 8;
                                                }
                                                while ( !v118 );
                                                v9 = dwBytes_4;
                                                v442 = (char *)v639;
                                              }
                                              v471 = (void *)Size;
                                              v472 = 0;
                                              if ( v442 )
                                              {
                                                do
                                                {
                                                  v434 ^= *(_BYTE *)(v472 + Size);
                                                  ++v472;
                                                }
                                                while ( v472 < (unsigned int)v442 );
                                              }
                                              if ( v434 == *(_QWORD *)&v442[v678] )
                                              {
                                                v473 = (char *)Size;
                                                v651 = v442;
                                                v649 = (char *)Size;
                                                v471 = 0;
                                              }
                                              else
                                              {
                                                v473 = v649;
                                                v648 = -1073425151;
                                              }
                                              if ( v471 )
                                              {
                                                v474 = GetProcessHeap();
                                                HeapFree(v474, 0, v471);
                                              }
                                              if ( v648 >= 0 )
                                              {
                                                *(_DWORD *)psz = v473;
                                                v475 = 0;
                                                v476 = (char *)v651;
                                                v320 = 0x10000000;
                                                HIDWORD(v653) = v651;
LABEL_769:
                                                if ( v475 )
                                                {
                                                  v563 = v475;
                                                  v477 = GetProcessHeap();
                                                  HeapFree(v477, 0, v563);
                                                }
                                                if ( v320 < 0 )
                                                  goto LABEL_809;
                                                v646 = 0;
                                                v662 = *(_DWORD *)psz;
                                                if ( (unsigned int)v476 < 4 )
                                                  goto LABEL_807;
                                                v644 = **(LPVOID **)psz;
                                                v478 = RtlUIntAdd(*(unsigned int *)psz, 4, (int *)&v662);
                                                if ( v478 < 0 )
                                                  goto LABEL_808;
                                                v478 = RtlUIntAdd(0, 4, (int *)&v646);
                                                if ( v478 < 0 )
                                                  goto LABEL_808;
                                                if ( (unsigned int)&v476[-v646] < 4 )
                                                  goto LABEL_807;
                                                v479 = *(LPVOID *)v662;
                                                v655 = *(void **)v662;
                                                v478 = RtlUIntAdd(v662, 4, (int *)&v662);
                                                if ( v478 < 0 )
                                                  goto LABEL_808;
                                                v478 = RtlUIntAdd(v646, 4, (int *)&v646);
                                                if ( v478 < 0 )
                                                  goto LABEL_808;
                                                if ( HIDWORD(v653) - v646 < (unsigned int)v479 )
                                                  goto LABEL_807;
                                                v478 = RtlUIntAdd(v646, (int)v479, (int *)&v646);
                                                if ( v478 < 0 )
                                                {
LABEL_808:
                                                  v320 = v478 | 0x10000000;
                                                  goto LABEL_809;
                                                }
                                                if ( HIDWORD(v653) + *(_DWORD *)psz < (unsigned int)v479 + v662
                                                  || *(_DWORD *)psz + HIDWORD(v653) - v662 - (unsigned int)v479 >= 8 )
                                                {
LABEL_807:
                                                  v478 = -1073741762;
                                                  goto LABEL_808;
                                                }
                                                v480 = 0;
                                                v478 = 0;
                                                v645 = 0;
                                                v656 = 0;
                                                if ( v662 )
                                                {
                                                  v481 = (int *)v662;
                                                  v478 = RtlUIntAdd(v662, (int)v655, (int *)&v660);
                                                  if ( v478 >= 0 )
                                                  {
                                                    v482 = (int *)v660;
                                                    while ( v481 < v482 )
                                                    {
                                                      v478 = RtlUIntAdd((unsigned int)v481, 4, (int *)&v653);
                                                      if ( v478 < 0 )
                                                        goto LABEL_808;
                                                      if ( (unsigned int)v653 > (unsigned int)v660 )
                                                        goto LABEL_800;
                                                      v478 = RtlUIntAdd(4u, *v481, (int *)&v678);
                                                      if ( v478 < 0 )
                                                      {
                                                        v483 = v611;
                                                      }
                                                      else
                                                      {
                                                        v483 = v678;
                                                        v611 = v678;
                                                      }
                                                      if ( v478 < 0 )
                                                        goto LABEL_808;
                                                      v478 = RtlUIntAdd((unsigned int)v481, v483, (int *)&v674);
                                                      if ( v478 < 0 )
                                                        goto LABEL_808;
                                                      v481 = (int *)v674;
                                                      v482 = (int *)v660;
                                                      if ( v674 > (unsigned int)v660 )
                                                        goto LABEL_800;
                                                      ++v645;
                                                    }
                                                    if ( v481 == v482 )
                                                    {
                                                      v479 = v655;
                                                      v480 = v656;
                                                      goto LABEL_797;
                                                    }
LABEL_800:
                                                    v478 = -1073741811;
                                                  }
                                                  goto LABEL_808;
                                                }
LABEL_797:
                                                if ( v479 )
                                                {
                                                  *(_DWORD *)v514 = v479;
                                                  v484 = GetProcessHeap();
                                                  v480 = (char *)HeapAlloc(v484, 8u, *(SIZE_T *)v514);
                                                  v656 = v480;
                                                  if ( !v480 )
                                                  {
                                                    v478 = -1073741801;
                                                    goto LABEL_805;
                                                  }
                                                  v478 = 0;
                                                }
                                                if ( v662 )
                                                {
                                                  *(_DWORD *)v514 = v479;
                                                  memcpy(v480, (const void *)v662, *(size_t *)v514);
                                                  v480 = v656;
                                                }
                                                v619 = v480;
                                                v617 = (LPVOID)v645;
LABEL_805:
                                                if ( v478 < 0 || v644 == v617 )
                                                  goto LABEL_808;
                                                goto LABEL_807;
                                              }
LABEL_768:
                                              v475 = v649;
                                              v320 = -805306367;
                                              v476 = (char *)HIDWORD(v653);
                                              goto LABEL_769;
                                            }
                                            v441 = v645 >> (8 * (4 - v435)) << (8 * (4 - v435));
                                          }
                                          else
                                          {
                                            v662 = 0;
                                            dwBytes = 0;
                                            v441 = 0;
                                          }
                                          v645 = v441;
                                          goto LABEL_755;
                                        }
                                        if ( v664 == (void *)-4 )
                                        {
                                          *(_DWORD *)v411 = 0;
                                          *((_DWORD *)v411 + 1) = 0;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v514 = v401;
                                          *(_DWORD *)v411 = v401;
                                          v412 = GetProcessHeap();
                                          v413 = HeapAlloc(v412, 8u, *(SIZE_T *)v514);
                                          if ( !v413 )
                                          {
LABEL_700:
                                            v400 = -1073741801;
                                            goto LABEL_712;
                                          }
                                          *((_DWORD *)v411 + 1) = v413;
                                          *(_DWORD *)v514 = v401;
                                          memcpy(v413, (char *)v664 + 4, *(size_t *)v514);
                                        }
                                        if ( v660 == (LPVOID)-4 )
                                        {
                                          *((_DWORD *)v411 + 2) = 0;
                                          *((_DWORD *)v411 + 3) = 0;
                                        }
                                        else
                                        {
                                          v414 = v678;
                                          *(_DWORD *)v514 = v678;
                                          *((_DWORD *)v411 + 2) = v678;
                                          v415 = GetProcessHeap();
                                          v416 = HeapAlloc(v415, 8u, *(SIZE_T *)v514);
                                          if ( !v416 )
                                            goto LABEL_700;
                                          *((_DWORD *)v411 + 3) = v416;
                                          *(_DWORD *)v514 = v414;
                                          memcpy(v416, (char *)v660 + 4, *(size_t *)v514);
                                        }
                                        if ( v655 )
                                        {
                                          v417 = v674;
                                          *(_DWORD *)v514 = v674;
                                          *((_DWORD *)v411 + 4) = v674;
                                          v418 = GetProcessHeap();
                                          v419 = HeapAlloc(v418, 8u, *(SIZE_T *)v514);
                                          if ( !v419 )
                                            goto LABEL_700;
                                          *((_DWORD *)v411 + 5) = v419;
                                          *(_DWORD *)v514 = v417;
                                          memcpy(v419, v655, *(size_t *)v514);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v411 + 4) = 0;
                                          *((_DWORD *)v411 + 5) = 0;
                                        }
                                        v656 = v411;
                                        v411 = 0;
                                        v400 = 0;
LABEL_712:
                                        if ( v411 )
                                        {
                                          if ( *((_DWORD *)v411 + 1) )
                                          {
                                            v557 = (void *)*((_DWORD *)v411 + 1);
                                            v420 = GetProcessHeap();
                                            HeapFree(v420, 0, v557);
                                            *((_DWORD *)v411 + 1) = 0;
                                          }
                                          if ( *((_DWORD *)v411 + 3) )
                                          {
                                            v558 = (void *)*((_DWORD *)v411 + 3);
                                            v421 = GetProcessHeap();
                                            HeapFree(v421, 0, v558);
                                            *((_DWORD *)v411 + 3) = 0;
                                          }
                                          if ( *((_DWORD *)v411 + 5) )
                                          {
                                            v559 = (void *)*((_DWORD *)v411 + 5);
                                            v422 = GetProcessHeap();
                                            HeapFree(v422, 0, v559);
                                            *((_DWORD *)v411 + 5) = 0;
                                          }
                                          v423 = GetProcessHeap();
                                          HeapFree(v423, 0, v411);
                                        }
                                        goto LABEL_720;
                                      }
LABEL_678:
                                      v400 = -1073741762;
                                      goto LABEL_732;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v400 = -1073741675;
                      goto LABEL_732;
                    }
                    v320 = -2147024809;
LABEL_809:
                    if ( v650 )
                    {
                      v564 = v650;
                      v485 = GetProcessHeap();
                      HeapFree(v485, 0, v564);
                    }
                    v486 = v642;
                    if ( v642 )
                    {
                      if ( *((_DWORD *)v642 + 1) )
                      {
                        v565 = (void *)*((_DWORD *)v642 + 1);
                        v487 = GetProcessHeap();
                        HeapFree(v487, 0, v565);
                        v486[1] = 0;
                      }
                      if ( v486[3] )
                      {
                        v566 = (void *)v486[3];
                        v488 = GetProcessHeap();
                        HeapFree(v488, 0, v566);
                        v486[3] = 0;
                      }
                      if ( v486[5] )
                      {
                        v567 = (void *)v486[5];
                        v489 = GetProcessHeap();
                        HeapFree(v489, 0, v567);
                        v486[5] = 0;
                      }
                      v490 = GetProcessHeap();
                      HeapFree(v490, 0, v486);
                    }
                    if ( v643 )
                    {
                      v568 = v643;
                      v491 = GetProcessHeap();
                      HeapFree(v491, 0, v568);
                    }
                    if ( v664 )
                    {
                      v569 = v664;
                      v492 = GetProcessHeap();
                      HeapFree(v492, 0, v569);
                    }
                    v493 = v659;
                    if ( v659 )
                    {
                      if ( *((_DWORD *)v659 + 1) )
                      {
                        v570 = (void *)*((_DWORD *)v659 + 1);
                        v494 = GetProcessHeap();
                        HeapFree(v494, 0, v570);
                        v493[1] = 0;
                      }
                      if ( v493[3] )
                      {
                        v571 = (void *)v493[3];
                        v495 = GetProcessHeap();
                        HeapFree(v495, 0, v571);
                        v493[3] = 0;
                      }
                      if ( v493[5] )
                      {
                        v572 = (void *)v493[5];
                        v496 = GetProcessHeap();
                        HeapFree(v496, 0, v572);
                        v493[5] = 0;
                      }
                      v497 = GetProcessHeap();
                      HeapFree(v497, 0, v493);
                    }
                    if ( *(_DWORD *)psz )
                    {
                      v573 = *(LPVOID **)psz;
                      v498 = GetProcessHeap();
                      HeapFree(v498, 0, v573);
                    }
                    if ( v320 >= 0 )
                    {
                      v499 = (unsigned int)v617;
                      if ( v617 )
                      {
                        v500 = (int *)v619;
                        if ( v619 )
                        {
                          v655 = v619;
                          if ( (RtlUIntAdd((unsigned int)v619, 4, (int *)&v655) & 0x80000000) == 0
                            && *v500 == 4
                            && *(*v500 != 0 ? (int *)v655 : 0) >= 0
                            && v499 > 1 )
                          {
                            *(_DWORD *)psz = v500;
                            if ( (RtlUIntAdd((unsigned int)v500, 4, (int *)psz) & 0x80000000) == 0 )
                              RtlUIntAdd(*(unsigned int *)psz, *v500, (int *)psz);
                            v9 = dwBytes_4;
                          }
                        }
                      }
                    }
                    goto LABEL_843;
                  }
                  v385 = (v628 + 7) & 0xFFFFFFF8;
                  if ( v385 >= v628 )
                  {
                    v627 = (v628 + 7) & 0xFFFFFFF8;
                    v320 = RtlUIntAdd(v385, 8, (int *)&v627);
                    v386 = (char *)v627;
                    if ( v320 >= 0 )
                      goto LABEL_636;
                  }
                  else
                  {
                    v320 = -1073741675;
                  }
                  v386 = v613;
LABEL_636:
                  v656 = v386;
                  if ( v320 >= 0 )
                  {
                    if ( v665 )
                    {
                      v662 = (unsigned int)v665;
                      LODWORD(v653) = *(_DWORD *)v665;
                      v320 = RtlUIntAdd((unsigned int)v665, 4, (int *)&v662);
                      if ( v320 >= 0 )
                      {
                        v320 = RtlUIntAdd(v662, v653, (int *)&v662);
                        if ( v320 >= 0 )
                        {
                          v391 = *(void **)v662;
                          v320 = RtlUIntAdd(v662, 4, (int *)&v662);
                          if ( v320 >= 0 )
                          {
                            v655 = v391;
                            v392 = v665;
                            v393 = 0;
                            v662 = (unsigned int)v665;
                            while ( 1 )
                            {
                              LODWORD(v653) = *(_DWORD *)v392;
                              v320 = RtlUIntAdd((unsigned int)v392, 4, (int *)&v662);
                              if ( v320 < 0 )
                                break;
                              v320 = RtlUIntAdd(v662, v653, (int *)&v662);
                              if ( v320 < 0 )
                                break;
                              v392 = (unsigned __int8 *)v662;
                              if ( (unsigned int)++v393 >= 2 )
                              {
                                v394 = *(LPVOID *)v662;
                                v320 = RtlUIntAdd(v662, 4, (int *)&v662);
                                if ( v320 < 0 )
                                  goto LABEL_639;
                                LODWORD(v668) = 4;
                                v320 = RtlUIntAdd(4u, (int)v656, (int *)&v668);
                                if ( v320 < 0
                                  || (v320 = RtlUIntAdd(v668, 4, (int *)&v668), v320 < 0)
                                  || (v320 = RtlUIntAdd(v668, (int)v655, (int *)&v668), v320 < 0)
                                  || (v320 = RtlUIntAdd(v668, 4, (int *)&v668), v320 < 0)
                                  || (v395 = RtlUIntAdd(v668, (int)v394, (int *)&v668),
                                      v387 = v668,
                                      v320 = v395,
                                      v395 < 0) )
                                {
                                  v387 = v583;
                                  if ( v320 < 0 )
                                    goto LABEL_639;
                                }
                                if ( v387 > 0x400000 )
                                {
                                  v320 = -2147418113;
                                  goto LABEL_809;
                                }
                                HIDWORD(Size) = v387;
                                goto LABEL_640;
                              }
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v320 = -1073741811;
                    }
                  }
                  goto LABEL_639;
                }
              }
            }
          }
        }
LABEL_843:
        v501 = v665;
      }
      else
      {
LABEL_855:
        v501 = 0;
      }
      v25 = v663;
LABEL_845:
      if ( v501 )
      {
        v574 = v501;
        v502 = GetProcessHeap();
        HeapFree(v502, 0, v574);
      }
      if ( v619 )
      {
        v575 = v619;
        v503 = GetProcessHeap();
        HeapFree(v503, 0, v575);
      }
      if ( v666 )
      {
        v576 = (void *)v666;
        v504 = GetProcessHeap();
        HeapFree(v504, 0, v576);
      }
      if ( v25 )
      {
        v505 = GetProcessHeap();
        HeapFree(v505, 0, v25);
      }
      goto LABEL_853;
    }
    v640 = v13;
    qmemcpy(v13, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v514 = 8;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, *(SIZE_T *)v514);
    v642 = v16;
    if ( !v16 )
      goto LABEL_14;
    *v16 = dword_69D42D58;
    v16[1] = dword_69D42D5C;
    v644 = v16;
    v32 = __rdtsc();
    v641 = (char *)HIDWORD(v32);
    v639 = v32;
    v9 = RtlUIntAdd(4u, 4, (int *)&v666);
    dwBytes_4 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
    v648 = v666;
    v33 = v666;
    LODWORD(Size) = v666;
    v9 = RtlUIntAdd(4u, 160, (int *)&v666);
    dwBytes_4 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
    v34 = v666 + v33;
    if ( v666 + v33 < v33 )
      v35 = -1;
    else
      v35 = v666 + v33;
    v9 = v34 < (unsigned int)Size ? -805306219 : 0x10000000;
    dwBytes_4 = v9;
    if ( v34 < v648 )
      goto LABEL_540;
    v9 = RtlUIntAdd(4u, 8, (int *)&v666);
    dwBytes_4 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
    v36 = v666 + v35;
    v659 = (LPVOID)(v666 + v35 < v35 ? -1 : v666 + v35);
    v9 = v36 < v35 ? -805306219 : 0x10000000;
    dwBytes_4 = v9;
    if ( v36 < v35 )
      goto LABEL_540;
    v9 = RtlUIntAdd(4u, 8, (int *)&v666);
    dwBytes_4 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
    v37 = (char *)v659;
    v38 = (char *)v659 + v666;
    if ( (char *)v659 + v666 < v659 )
    {
      v39 = -1;
      v659 = (LPVOID)-1;
    }
    else
    {
      v39 = (unsigned int)v659 + v666;
      v659 = (char *)v659 + v666;
    }
    v9 = v38 < v37 ? -805306219 : 0x10000000;
    dwBytes_4 = v9;
    if ( v38 < v37 )
      goto LABEL_540;
    if ( StringCchLengthW((STRSAFE_PCNZWCH)&v666, *(size_t *)&v514[4], v579) < 0 )
    {
      v9 = -1073741762;
LABEL_14:
      dwBytes_4 = v9;
LABEL_15:
      dwBytes = (unsigned int)lpMem;
LABEL_16:
      v8 = v658;
LABEL_17:
      v14 = (LPVOID)dwBytes;
      goto LABEL_18;
    }
    v9 = RtlUIntAdd(4u, 2 * v666 + 2, (int *)&Size);
    dwBytes_4 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
    v40 = (void *)(Size + v39);
    if ( (unsigned int)Size + v39 < v39 )
    {
      v41 = -1;
      v643 = (LPVOID)-1;
    }
    else
    {
      v41 = Size + v39;
      v643 = v40;
    }
    v9 = v40 < v659 ? -805306219 : 0x10000000;
    dwBytes_4 = v9;
    if ( v40 < v659 )
      goto LABEL_540;
    v9 = RtlUIntAdd(4u, 4, (int *)&v666);
    dwBytes_4 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
    v42 = v666 + v41;
    v43 = v666 + v41 < v41 ? -1 : v666 + v41;
    v9 = v42 < (unsigned int)v643 ? -805306219 : 0x10000000;
    dwBytes_4 = v9;
    if ( v42 < (unsigned int)v643 )
      goto LABEL_540;
    v9 = RtlUIntAdd(4u, 4, (int *)&v666);
    dwBytes_4 = v9;
    if ( v9 < 0 )
      goto LABEL_15;
    v44 = v666 + v43;
    if ( v666 + v43 < v43 )
    {
      v45 = -1;
      v661 = -1;
    }
    else
    {
      v45 = v666 + v43;
      v661 = v666 + v43;
    }
    v9 = v44 < v43 ? -805306219 : 0x10000000;
    dwBytes_4 = v9;
    if ( v44 < v43 )
    {
LABEL_540:
      dwBytes = (unsigned int)lpMem;
      v8 = v658;
      goto LABEL_541;
    }
    *(_DWORD *)v514 = v45;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, *(SIZE_T *)v514);
    dwBytes = (unsigned int)v47;
    if ( !v47 )
    {
      v9 = -1073741801;
      goto LABEL_14;
    }
    v48 = 0;
    LODWORD(v668) = 0;
    v9 = RtlUIntAdd((unsigned int)v47, 4, (int *)&v678);
    v49 = (char *)(v45 + dwBytes);
    dwBytes_4 = v9;
    v50 = (LPVOID *)dwBytes;
    v51 = 0;
    Src[0] = v49;
    if ( v9 < 0 )
    {
      Src[0] = v49;
    }
    else
    {
      if ( dwBytes + 8 > (unsigned int)v49 )
      {
LABEL_81:
        v9 = -1073741789;
LABEL_82:
        dwBytes_4 = v9;
        goto LABEL_16;
      }
      v52 = (_DWORD *)v678;
      *(_DWORD *)dwBytes = 4;
      *v52 = 0;
      v48 = 1;
      LODWORD(v668) = 1;
      v51 = 1;
    }
    if ( v9 < 0 )
      goto LABEL_539;
    v659 = 0;
    *(_DWORD *)psz = v50;
    if ( v51 )
    {
      while ( 1 )
      {
        v9 = RtlUIntAdd(4u, (int)*v50, (int *)&v666);
        dwBytes_4 = v9;
        if ( v9 < 0 )
        {
          v53 = v607;
        }
        else
        {
          v53 = v666;
          v607 = v666;
        }
        if ( v9 < 0 )
          break;
        v9 = RtlUIntAdd((unsigned int)v50, v53, (int *)psz);
        dwBytes_4 = v9;
        if ( v9 < 0 )
          break;
        v50 = *(LPVOID **)psz;
        v659 = (char *)v659 + 1;
        if ( (unsigned int)v659 >= v48 )
          goto LABEL_93;
      }
      v14 = (LPVOID)dwBytes;
    }
    else
    {
LABEL_93:
      v54 = RtlUIntAdd((unsigned int)v50, 4, (int *)&v678);
      v14 = (LPVOID)dwBytes;
      v9 = v54;
      dwBytes_4 = v54;
      if ( v54 < 0 )
        goto LABEL_96;
      if ( (unsigned int)(v50 + 41) > dwBytes + v661 )
      {
        v9 = -1073741789;
        dwBytes_4 = -1073741789;
        goto LABEL_96;
      }
      v55 = (void *)v678;
      *v50 = (LPVOID)160;
      qmemcpy(v55, v651, 0xA0u);
      v48 = v668 + 1;
      LODWORD(v668) = v668 + 1;
    }
    if ( v9 >= 0 )
    {
      v659 = 0;
      v56 = (LPVOID *)dwBytes;
      for ( *(_DWORD *)psz = dwBytes; (unsigned int)v659 < v48; v659 = (char *)v659 + 1 )
      {
        v9 = RtlUIntAdd(4u, (int)*v56, (int *)&v666);
        dwBytes_4 = v9;
        if ( v9 < 0 )
        {
          v57 = v603;
        }
        else
        {
          v57 = v666;
          v603 = v666;
        }
        if ( v9 < 0 )
          goto LABEL_539;
        v9 = RtlUIntAdd((unsigned int)v56, v57, (int *)psz);
        dwBytes_4 = v9;
        if ( v9 < 0 )
          goto LABEL_539;
        v56 = *(LPVOID **)psz;
      }
      v9 = RtlUIntAdd((unsigned int)v56, 4, (int *)&v678);
      dwBytes_4 = v9;
      if ( v9 >= 0 )
      {
        if ( v56 + 3 > Src[0] )
          goto LABEL_81;
        v58 = v642;
        v59 = v48 + 1;
        v60 = (_DWORD *)v678;
        *v56 = (LPVOID)8;
        LODWORD(v668) = v59;
        *v60 = *v58;
        v60[1] = v58[1];
        v659 = 0;
        v61 = (LPVOID *)dwBytes;
        for ( *(_DWORD *)psz = dwBytes; (unsigned int)v659 < v59; v659 = (char *)v659 + 1 )
        {
          v9 = RtlUIntAdd(4u, (int)*v61, (int *)&v666);
          dwBytes_4 = v9;
          if ( v9 < 0 )
          {
            v62 = v614;
          }
          else
          {
            v62 = v666;
            v614 = v666;
          }
          if ( v9 < 0 )
            goto LABEL_539;
          v9 = RtlUIntAdd((unsigned int)v61, v62, (int *)psz);
          dwBytes_4 = v9;
          if ( v9 < 0 )
            goto LABEL_539;
          v61 = *(LPVOID **)psz;
        }
        v9 = RtlUIntAdd((unsigned int)v61, 4, (int *)&v678);
        dwBytes_4 = v9;
        if ( v9 < 0 )
          goto LABEL_539;
        if ( v61 + 3 > Src[0] )
          goto LABEL_81;
        v63 = (unsigned int *)v678;
        v64 = v59 + 1;
        v65 = v639;
        *v61 = (LPVOID)8;
        LODWORD(v668) = v64;
        *v63 = v65;
        v63[1] = (unsigned int)v641;
        if ( StringCchLengthW(psz, *(size_t *)&v514[4], v580) < 0 )
        {
          v9 = -1073741762;
          goto LABEL_82;
        }
        v9 = RtlUIntAdd(*(unsigned int *)psz, 1, (int *)psz);
        dwBytes_4 = v9;
        if ( v9 < 0 )
          goto LABEL_539;
        LODWORD(Size) = 2 * *(_DWORD *)psz;
        if ( !(2 * *(_DWORD *)psz) )
        {
          v9 = -1073741811;
          goto LABEL_134;
        }
        v659 = 0;
        v66 = (LPVOID *)dwBytes;
        for ( *(_DWORD *)psz = dwBytes; (unsigned int)v659 < v64; v659 = (char *)v659 + 1 )
        {
          v9 = RtlUIntAdd(4u, (int)*v66, (int *)&v666);
          dwBytes_4 = v9;
          if ( v9 < 0 )
          {
            v67 = v612;
          }
          else
          {
            v67 = v666;
            v612 = v666;
          }
          if ( v9 < 0 )
            goto LABEL_539;
          v9 = RtlUIntAdd((unsigned int)v66, v67, (int *)psz);
          dwBytes_4 = v9;
          if ( v9 < 0 )
            goto LABEL_539;
          v66 = *(LPVOID **)psz;
        }
        v9 = RtlUIntAdd((unsigned int)v66, 4, (int *)&v678);
        dwBytes_4 = v9;
        if ( v9 >= 0 )
        {
          if ( (unsigned int)((unsigned int)v66 + Size + 4) <= v661 + dwBytes )
          {
            *(_DWORD *)v514 = Size;
            v508 = (void *)v678;
            *v66 = (LPVOID)Size;
            memcpy(v508, L"shell32-license-GroupPolicy-TryHarderPinned", *(size_t *)v514);
            LODWORD(v668) = ++v64;
LABEL_135:
            if ( v9 < 0 )
              goto LABEL_539;
            v659 = 0;
            v68 = (LPVOID *)dwBytes;
            *(_DWORD *)psz = dwBytes;
            if ( v64 )
            {
              while ( 1 )
              {
                v9 = RtlUIntAdd(4u, (int)*v68, (int *)&v666);
                dwBytes_4 = v9;
                if ( v9 < 0 )
                {
                  v69 = v610;
                }
                else
                {
                  v69 = v666;
                  v610 = v666;
                }
                if ( v9 < 0 )
                  break;
                v9 = RtlUIntAdd((unsigned int)v68, v69, (int *)psz);
                dwBytes_4 = v9;
                if ( v9 < 0 )
                  break;
                v68 = *(LPVOID **)psz;
                v659 = (char *)v659 + 1;
                if ( (unsigned int)v659 >= v64 )
                  goto LABEL_143;
              }
            }
            else
            {
LABEL_143:
              v9 = RtlUIntAdd((unsigned int)v68, 4, (int *)&v678);
              dwBytes_4 = v9;
              if ( v9 >= 0 )
              {
                if ( (unsigned int)(v68 + 2) > v661 + dwBytes )
                  goto LABEL_81;
                v70 = (_DWORD *)v678;
                *v68 = (LPVOID)4;
                *v70 = 0;
                LODWORD(v668) = ++v64;
              }
            }
            if ( v9 < 0 )
              goto LABEL_539;
            v659 = 0;
            v71 = (LPVOID *)dwBytes;
            *(_DWORD *)psz = dwBytes;
            if ( v64 )
            {
              while ( 1 )
              {
                v9 = RtlUIntAdd(4u, (int)*v71, (int *)&v666);
                dwBytes_4 = v9;
                if ( v9 < 0 )
                {
                  v72 = v609;
                }
                else
                {
                  v72 = v666;
                  v609 = v666;
                }
                if ( v9 < 0 )
                  break;
                v9 = RtlUIntAdd((unsigned int)v71, v72, (int *)psz);
                dwBytes_4 = v9;
                if ( v9 < 0 )
                  break;
                v71 = *(LPVOID **)psz;
                v659 = (char *)v659 + 1;
                if ( (unsigned int)v659 >= v64 )
                  goto LABEL_154;
              }
            }
            else
            {
LABEL_154:
              v9 = RtlUIntAdd((unsigned int)v71, 4, (int *)&v678);
              dwBytes_4 = v9;
              if ( v9 >= 0 )
              {
                if ( (unsigned int)(v71 + 2) > v661 + dwBytes )
                  goto LABEL_81;
                v73 = (_DWORD *)v678;
                ++v64;
                *v71 = (LPVOID)4;
                *v73 = 4;
                LODWORD(v668) = v64;
              }
            }
            if ( v9 < 0 )
              goto LABEL_539;
            v9 = RtlUIntAdd(4u, 4, (int *)&v666);
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_169;
            v663 = (LPVOID)v666;
            v9 = RtlUIntAdd(4u, 8, (int *)&v666);
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_169;
            v9 = RtlUIntAdd((unsigned int)v663, v666, (int *)&v663);
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_169;
            v9 = RtlUIntAdd(4u, 4, (int *)&v666);
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_169;
            v9 = RtlUIntAdd((unsigned int)v663, v666, (int *)&v663);
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_169;
            v9 = RtlUIntAdd(4u, 4, (int *)&v666);
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_169;
            v9 = RtlUIntAdd((unsigned int)v663, v666, (int *)&v663);
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_169;
            v9 = RtlUIntAdd(4u, 4, (int *)&v666);
            dwBytes_4 = v9;
            if ( v9 < 0
              || (v9 = RtlUIntAdd((unsigned int)v663, v666, (int *)&v663), dwBytes_4 = v9, v9 < 0)
              || (v9 = RtlUIntAdd(4u, 4, (int *)&v666), dwBytes_4 = v9, v9 < 0)
              || (v9 = RtlUIntAdd((unsigned int)v663, v666, (int *)&v663), v74 = (int)v663, dwBytes_4 = v9, v9 < 0) )
            {
LABEL_169:
              v74 = v623;
            }
            v648 = v74;
            if ( v9 < 0 )
              goto LABEL_539;
            v75 = 0;
            v650 = 0;
            HIDWORD(v653) = 0;
            v654 = 0;
            v660 = 0;
            Size = 0LL;
            v647 = 0;
            v665 = 0;
            Src[0] = 0;
            v649 = 0;
            v76 = __rdtsc();
            v651 = (LPVOID)HIDWORD(v76);
            v666 = v76;
            v629 = 8;
            v77 = RtlUIntAdd(8u, v661, (int *)&v629);
            if ( v77 >= 0 )
            {
              v659 = (LPVOID)((v629 + 7) & 0xFFFFFFF8);
              if ( (unsigned int)v659 >= v629 )
              {
                *(_DWORD *)v514 = (v629 + 7) & 0xFFFFFFF8;
                v78 = GetProcessHeap();
                v79 = HeapAlloc(v78, 8u, *(SIZE_T *)v514);
                v80 = v79;
                if ( v79 )
                {
                  v664 = v79;
                  *v79 = v64;
                  v77 = RtlUIntAdd((unsigned int)v79, 4, (int *)&v664);
                  if ( v77 >= 0 )
                  {
                    v81 = v664;
                    *(_DWORD *)v664 = v661;
                    v77 = RtlUIntAdd((unsigned int)v81, 4, (int *)&v664);
                    if ( v77 >= 0 )
                    {
                      v82 = (char *)v659;
                      *(_DWORD *)v514 = v661;
                      v511 = (const void *)dwBytes;
                      *(_DWORD *)((char *)v659 + (_DWORD)v80 - 8) = v666;
                      v509 = v664;
                      *(_DWORD *)&v82[(_DWORD)v80 - 4] = v651;
                      memcpy(v509, v511, *(size_t *)v514);
                      v650 = v80;
                      v80 = 0;
                      HIDWORD(v653) = v659;
                    }
                  }
                  if ( v80 )
                  {
                    v83 = GetProcessHeap();
                    HeapFree(v83, 0, v80);
                  }
                }
                else
                {
                  v77 = -1073741801;
                }
                v75 = HIDWORD(v653);
              }
              else
              {
                v77 = -1073741675;
              }
            }
            v9 = v77 | 0x10000000;
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_430;
            *(_DWORD *)psz = 0;
            if ( v650 )
            {
              if ( v75
                && (*(_DWORD *)v514 = v75 + 8,
                    v674 = v75 + 8,
                    v85 = GetProcessHeap(),
                    v86 = (char *)HeapAlloc(v85, 0, *(SIZE_T *)v514),
                    (v651 = v86) != 0) )
              {
                v87 = 0;
                for ( m = 0; m < v75; ++m )
                  v87 ^= *((_BYTE *)v650 + m);
                v677 = -1313519016;
                LODWORD(v678) = -937506025;
                v656 = (char *)(v75 >> 3);
                if ( v75 >> 3 )
                {
                  HIDWORD(v668) = WORD1(v678);
                  v663 = (LPVOID)19032;
                  v676 = HIWORD(v677);
                  v89 = 0;
                  v661 = 51991;
                  v659 = 0;
                  v90 = (unsigned __int8 *)v650 + 2;
                  v642 = v86 + 7;
                  v91 = -1;
                  v643 = 0;
                  v666 = 2041282895;
                  v664 = (char *)v650 + 2;
                  do
                  {
                    v92 = v90[1] | ((*v90 | ((*(v90 - 1) | (*(v90 - 2) << 8)) << 8)) << 8);
                    v93 = (unsigned __int8 *)v664;
                    v94 = (*((unsigned __int8 *)v664 + 4) | ((*((unsigned __int8 *)v664 + 3) | (v90[2] << 8)) << 8)) << 8;
                    v664 = (char *)v664 + 8;
                    v95 = v93[5] | v94;
                    v96 = v95 ^ v91;
                    dwBytes_4 = v89 ^ v92 ^ (v96 - (_DWORD)v663) ^ 0xC81ECB17;
                    v97 = (__ROR4__(dwBytes_4, 7) + v676 * __ROR4__(v89 ^ v92 ^ (v96 - (_DWORD)v663), 15)) ^ v96;
                    dwBytes_4 ^= v661 * __ROR4__(v97 - 1313519016, 9) - __ROR4__(v97, 10);
                    v98 = (__ROL4__(dwBytes_4, 5) + HIDWORD(v668) * __ROL4__(dwBytes_4 ^ v661, 4)) ^ v97;
                    dwBytes_4 ^= -937506025 - (v98 ^ 0xB1B54A58);
                    v99 = (v676 * (dwBytes_4 - (_DWORD)v663) - (dwBytes_4 >> 6)) ^ v98;
                    v100 = ((_DWORD)v663 * (v661 ^ __ROR4__(v99, 15))) ^ dwBytes_4;
                    v101 = (v661 * (HIDWORD(v668) + __ROR4__(~v100, 3))) ^ v99;
                    dwBytes_4 = (v101 - (_DWORD)v663 + 937506025) ^ v100;
                    v102 = (v676 * (dwBytes_4 ^ HIDWORD(v668))) ^ __ROR4__(dwBytes_4, 10) ^ v101;
                    dwBytes_4 ^= __ROR4__(v102, 3) ^ (v661 * __ROL4__((unsigned int)v663 ^ v102, 6));
                    v103 = ((_DWORD)v663 * (__ROR4__(dwBytes_4, 15) - HIDWORD(v668))) ^ v102;
                    dwBytes_4 ^= (v103 >> 1) ^ ((_DWORD)v663 * (v103 ^ HIDWORD(v668)));
                    dwBytes_4 ^= (v103 >> 15) ^ ((_DWORD)v663 * __ROL4__(v103 - v661, 3));
                    v104 = (v676 * (dwBytes_4 - v661) - (dwBytes_4 >> 13)) ^ v103;
                    dwBytes_4 ^= __ROR4__(v104, 11) ^ (v661 * __ROR4__(-1313519016 - v104, 9));
                    v105 = (dwBytes_4 + 1313519016 - HIDWORD(v668)) ^ v104;
                    dwBytes_4 ^= (_DWORD)v663 * (v105 ^ v676) - __ROR4__(v105, 7);
                    v106 = (v676 * __ROL4__(dwBytes_4 ^ HIDWORD(v668), 4) - __ROR4__(dwBytes_4, 16)) ^ v105;
                    dwBytes_4 ^= __ROR4__(v106, 4) + v661 * __ROR4__(-1313519016 - v106, 10);
                    v107 = __ROR4__(dwBytes_4, 9) ^ (HIDWORD(v668) * __ROR4__(dwBytes_4 + 1313519016, 4)) ^ v106;
                    dwBytes_4 ^= (_DWORD)v663 * __ROL4__(v107 ^ 0xC81ECB17, 8) - __ROL4__(v107, 2);
                    v108 = (v676 * __ROR4__(-937506025 - dwBytes_4, 11) - __ROR4__(dwBytes_4, 12)) ^ v107;
                    v109 = v642;
                    dwBytes_4 ^= (v108 >> 8) ^ (v661 * (v676 ^ v108));
                    v110 = (unsigned int)v659 ^ dwBytes_4;
                    v111 = (unsigned int)v643 ^ dwBytes_4 ^ v666 ^ v108;
                    *((char *)v642 - 4) = (unsigned __int8)v659 ^ dwBytes_4;
                    *v109 = v111;
                    v112 = __ROR4__(v110, 8);
                    *(v109 - 5) = v112;
                    v113 = __ROR4__(v111, 8);
                    *(v109 - 1) = v113;
                    v114 = __ROR4__(v112, 8);
                    *(v109 - 6) = v114;
                    v115 = __ROR4__(v113, 8);
                    *(v109 - 2) = v115;
                    v116 = __ROR4__(v114, 8);
                    v117 = __ROR4__(v115, 8);
                    *(v109 - 7) = v116;
                    *(v109 - 3) = v117;
                    v89 = __ROR4__(v116, 8);
                    v91 = __ROR4__(v117, 8);
                    v118 = v656-- == (char *)1;
                    v643 = (LPVOID)v95;
                    v90 = (unsigned __int8 *)v664;
                    v659 = (LPVOID)v92;
                    v642 = v109 + 8;
                  }
                  while ( !v118 );
                  v75 = HIDWORD(v653);
                  v86 = (char *)v651;
                }
                *(_QWORD *)&v86[v75] = v87;
                *(_DWORD *)v514 = 24;
                v119 = GetProcessHeap();
                v120 = HeapAlloc(v119, 8u, *(SIZE_T *)v514);
                v121 = v120;
                v666 = (unsigned int)v120;
                if ( v120 )
                {
                  v122 = v674;
                  *(_DWORD *)v514 = v674;
                  *v120 = v674;
                  v123 = GetProcessHeap();
                  v124 = HeapAlloc(v123, 8u, *(SIZE_T *)v514);
                  if ( !v124 )
                    goto LABEL_196;
                  v121[1] = v124;
                  *(_DWORD *)v514 = v122;
                  memcpy(v124, v86, *(size_t *)v514);
                  v121[2] = 160;
                  LODWORD(v521) = 160;
                  v125 = GetProcessHeap();
                  v126 = HeapAlloc(v125, 8u, v521);
                  if ( !v126 )
                    goto LABEL_196;
                  v121[3] = v126;
                  qmemcpy(v126, &unk_69D42C10, 0xA0u);
                  v121 = (_DWORD *)v666;
                  *(_DWORD *)v514 = 8;
                  *(_DWORD *)(v666 + 16) = 8;
                  v127 = GetProcessHeap();
                  v128 = HeapAlloc(v127, 8u, *(SIZE_T *)v514);
                  if ( v128 )
                  {
                    v121[5] = v128;
                    v84 = 0;
                    *v128 = dword_69D42CB0;
                    *(_DWORD *)psz = v121;
                    v121 = 0;
                    v128[1] = dword_69D42CB4;
                  }
                  else
                  {
LABEL_196:
                    v84 = -1073741801;
                  }
                  if ( v121 )
                  {
                    if ( v121[1] )
                    {
                      v522 = (void *)v121[1];
                      v129 = GetProcessHeap();
                      HeapFree(v129, 0, v522);
                      v121[1] = 0;
                    }
                    if ( v121[3] )
                    {
                      v523 = (void *)v121[3];
                      v130 = GetProcessHeap();
                      HeapFree(v130, 0, v523);
                      v121[3] = 0;
                    }
                    if ( v121[5] )
                    {
                      v524 = (void *)v121[5];
                      v131 = GetProcessHeap();
                      HeapFree(v131, 0, v524);
                      v121[5] = 0;
                    }
                    v132 = GetProcessHeap();
                    HeapFree(v132, 0, v121);
                  }
                }
                else
                {
                  v84 = -1073741801;
                }
                if ( v84 < 0 )
                {
                  v133 = *(LPVOID **)psz;
                }
                else
                {
                  v133 = 0;
                  v654 = *(LPVOID *)psz;
                }
                v525 = v651;
                v134 = GetProcessHeap();
                HeapFree(v134, 0, v525);
                if ( v133 )
                {
                  if ( v133[1] )
                  {
                    v526 = v133[1];
                    v135 = GetProcessHeap();
                    HeapFree(v135, 0, v526);
                    v133[1] = 0;
                  }
                  if ( v133[3] )
                  {
                    v527 = v133[3];
                    v136 = GetProcessHeap();
                    HeapFree(v136, 0, v527);
                    v133[3] = 0;
                  }
                  if ( v133[5] )
                  {
                    v528 = v133[5];
                    v137 = GetProcessHeap();
                    HeapFree(v137, 0, v528);
                    v133[5] = 0;
                  }
                  v138 = GetProcessHeap();
                  HeapFree(v138, 0, v133);
                }
                v64 = v668;
              }
              else
              {
                v84 = -1073741823;
              }
            }
            else
            {
              v84 = -1073741811;
            }
            v9 = v84 | 0x10000000;
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_430;
            v139 = v654;
            v140 = *(_DWORD *)v654;
            LODWORD(v668) = 4;
            v141 = RtlUIntAdd(4u, v140, (int *)&v668);
            if ( v141 < 0
              || (v141 = RtlUIntAdd(v668, 4, (int *)&v668), v141 < 0)
              || (v141 = RtlUIntAdd(v668, v139[2], (int *)&v668), v141 < 0)
              || (v141 = RtlUIntAdd(v668, 4, (int *)&v668), v141 < 0)
              || (v141 = RtlUIntAdd(v668, v139[4], (int *)&v668), v142 = (void *)v668, v141 < 0) )
            {
              v142 = v582;
            }
            v651 = v142;
            if ( v141 >= 0 )
            {
              *(_DWORD *)v514 = v142;
              v143 = GetProcessHeap();
              v144 = HeapAlloc(v143, 8u, *(SIZE_T *)v514);
              v145 = v144;
              if ( v144 )
              {
                dwBytes_4 = (unsigned int)v144;
                *v144 = *(_DWORD *)v654;
                v141 = RtlUIntAdd((unsigned int)v144, 4, (int *)&dwBytes_4);
                if ( v141 >= 0 )
                {
                  v146 = (int *)v654;
                  *(_DWORD *)v514 = *(_DWORD *)v654;
                  memcpy((void *)dwBytes_4, *((const void **)v654 + 1), *(size_t *)v514);
                  v141 = RtlUIntAdd(dwBytes_4, *v146, (int *)&dwBytes_4);
                  if ( v141 >= 0 )
                  {
                    v147 = dwBytes_4;
                    *(_DWORD *)dwBytes_4 = *((_DWORD *)v654 + 2);
                    v141 = RtlUIntAdd(v147, 4, (int *)&dwBytes_4);
                    if ( v141 >= 0 )
                    {
                      v148 = v654;
                      *(_DWORD *)v514 = *((_DWORD *)v654 + 2);
                      memcpy((void *)dwBytes_4, *((const void **)v654 + 3), *(size_t *)v514);
                      v141 = RtlUIntAdd(dwBytes_4, v148[2], (int *)&dwBytes_4);
                      if ( v141 >= 0 )
                      {
                        v149 = dwBytes_4;
                        *(_DWORD *)dwBytes_4 = *((_DWORD *)v654 + 4);
                        v141 = RtlUIntAdd(v149, 4, (int *)&dwBytes_4);
                        if ( v141 >= 0 )
                        {
                          v150 = v654;
                          *(_DWORD *)v514 = *((_DWORD *)v654 + 4);
                          memcpy((void *)dwBytes_4, *((const void **)v654 + 5), *(size_t *)v514);
                          v141 = RtlUIntAdd(dwBytes_4, v150[4], (int *)&dwBytes_4);
                          if ( v141 >= 0 )
                          {
                            v660 = v145;
                            v145 = 0;
                            LODWORD(Size) = v651;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v145 )
                {
                  v151 = GetProcessHeap();
                  HeapFree(v151, 0, v145);
                }
              }
              else
              {
                v141 = -1073741801;
              }
            }
            v9 = v141 | 0x10000000;
            dwBytes_4 = v9;
            if ( v9 < 0 )
              goto LABEL_430;
            v651 = 0;
            *(_DWORD *)psz = 0;
            v630 = 8;
            v152 = RtlUIntAdd(8u, v648, (int *)&v630);
            v9 = v152 | 0x10000000;
            dwBytes_4 = v152 | 0x10000000;
            if ( v152 < 0 )
            {
LABEL_249:
              v155 = v665;
LABEL_250:
              if ( v9 < 0 )
                goto LABEL_430;
              *(_DWORD *)v514 = v155;
              v156 = GetProcessHeap();
              v157 = HeapAlloc(v156, 8u, *(SIZE_T *)v514);
              if ( v157 )
              {
                v158 = v157;
                v647 = v157;
                v9 = 0x10000000;
              }
              else
              {
                v158 = v647;
                v9 = -805306345;
              }
              dwBytes_4 = v9;
              if ( v9 < 0 )
                goto LABEL_430;
              if ( !v660 || !v158 )
              {
                v9 = -2147024809;
LABEL_429:
                dwBytes_4 = v9;
                goto LABEL_430;
              }
              v599 = 0;
              v597[0] = (unsigned int)v660;
              v597[2] = Size;
              v597[1] = (unsigned int)v158;
              v598 = v155;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule) )
              {
                NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation");
                if ( NtQuerySystemInformation )
                {
                  v170 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                           NtQuerySystemInformation,
                           134,
                           v597,
                           20,
                           0);
                  v9 = v170 | 0x10000000;
                  dwBytes_4 = v170 | 0x10000000;
                  if ( v170 < 0 )
                  {
                    v155 = v665;
                  }
                  else
                  {
                    v155 = v598;
                    v665 = v598;
                  }
                  goto LABEL_293;
                }
                v169 = GetLastError();
                v9 = v169;
                dwBytes_4 = v169;
                v167 = v169 < 0;
                if ( v169 > 0 )
                {
                  v9 = (unsigned __int16)v169 | 0x80070000;
                  dwBytes_4 = v9;
                  v167 = 1;
                }
                v155 = v665;
              }
              else
              {
                v166 = GetLastError();
                v9 = v166;
                dwBytes_4 = v166;
                v167 = v166 < 0;
                if ( v166 > 0 )
                {
                  v9 = (unsigned __int16)v166 | 0x80070000;
                  dwBytes_4 = v9;
                  v167 = 1;
                }
              }
              if ( !v167 )
              {
                v9 = -2147467259;
                dwBytes_4 = -2147467259;
              }
LABEL_293:
              if ( v9 == -805306333 )
              {
                v9 = -2147024774;
                goto LABEL_429;
              }
              if ( v9 < 0 )
              {
LABEL_430:
                v198 = (_DWORD *)HIDWORD(Size);
LABEL_431:
                if ( v650 )
                {
                  v536 = v650;
                  v259 = GetProcessHeap();
                  HeapFree(v259, 0, v536);
                }
                v260 = v654;
                if ( v654 )
                {
                  if ( *((_DWORD *)v654 + 1) )
                  {
                    v537 = (void *)*((_DWORD *)v654 + 1);
                    v261 = GetProcessHeap();
                    HeapFree(v261, 0, v537);
                    v260[1] = 0;
                  }
                  if ( v260[3] )
                  {
                    v538 = (void *)v260[3];
                    v262 = GetProcessHeap();
                    HeapFree(v262, 0, v538);
                    v260[3] = 0;
                  }
                  if ( v260[5] )
                  {
                    v539 = (void *)v260[5];
                    v263 = GetProcessHeap();
                    HeapFree(v263, 0, v539);
                    v260[5] = 0;
                  }
                  v264 = GetProcessHeap();
                  HeapFree(v264, 0, v260);
                }
                if ( v660 )
                {
                  v540 = v660;
                  v265 = GetProcessHeap();
                  HeapFree(v265, 0, v540);
                }
                if ( v647 )
                {
                  v541 = v647;
                  v266 = GetProcessHeap();
                  HeapFree(v266, 0, v541);
                }
                if ( v198 )
                {
                  if ( v198[1] )
                  {
                    v542 = (void *)v198[1];
                    v267 = GetProcessHeap();
                    HeapFree(v267, 0, v542);
                    v198[1] = 0;
                  }
                  if ( v198[3] )
                  {
                    v543 = (void *)v198[3];
                    v268 = GetProcessHeap();
                    HeapFree(v268, 0, v543);
                    v198[3] = 0;
                  }
                  if ( v198[5] )
                  {
                    v544 = (void *)v198[5];
                    v269 = GetProcessHeap();
                    HeapFree(v269, 0, v544);
                    v198[5] = 0;
                  }
                  v270 = GetProcessHeap();
                  HeapFree(v270, 0, v198);
                }
                if ( Src[0] )
                {
                  v545 = Src[0];
                  v271 = GetProcessHeap();
                  HeapFree(v271, 0, v545);
                }
                if ( v9 < 0 )
                  goto LABEL_16;
                if ( !v635 )
                  goto LABEL_457;
                if ( v637 )
                {
                  v273 = *(_DWORD *)v637;
                  LODWORD(Size) = v637;
                  v9 = RtlUIntAdd((unsigned int)v637, 4, (int *)&Size);
                  dwBytes_4 = v9;
                  if ( v9 < 0 )
                  {
                    v273 = v596;
                    v274 = v595;
                  }
                  else
                  {
                    v274 = v273 != 0 ? (int *)Size : 0;
                  }
                  if ( v9 >= 0 )
                  {
                    if ( v273 != 4 )
                      goto LABEL_81;
                    v272 = *v274;
                    v662 = v272;
LABEL_461:
                    if ( v9 < 0 )
                      goto LABEL_16;
                    if ( v272 == -805306333 )
                    {
                      v272 = -2147024774;
                      v662 = -2147024774;
                    }
                    if ( v272 != -2147024774 )
                    {
                      v9 = v272;
                      dwBytes_4 = v272;
                      if ( v272 < 0 )
                        goto LABEL_16;
                    }
                    if ( v635 != (char *)6 )
                      goto LABEL_457;
                    if ( v637 )
                    {
                      HIDWORD(v668) = v637;
                      v275 = *(_DWORD *)v637;
                      v9 = RtlUIntAdd((unsigned int)v637, 4, (int *)&v668 + 1);
                      dwBytes_4 = v9;
                      if ( v9 < 0
                        || (v9 = RtlUIntAdd(HIDWORD(v668), v275, (int *)&v668 + 1), dwBytes_4 = v9, v9 < 0)
                        || (v276 = *(_DWORD *)HIDWORD(v668),
                            v9 = RtlUIntAdd(HIDWORD(v668), 4, (int *)&v668 + 1),
                            dwBytes_4 = v9,
                            v9 < 0) )
                      {
                        v276 = v594;
                        v277 = v593;
                      }
                      else
                      {
                        v277 = v276 != 0 ? HIDWORD(v668) : 0;
                      }
                      if ( v9 < 0 )
                      {
                        v656 = v606;
                        v660 = v605;
                      }
                      else
                      {
                        if ( v276 != 8 )
                          goto LABEL_81;
                        v660 = *(LPVOID *)v277;
                        v656 = *(char **)(v277 + 4);
                      }
                    }
                    else
                    {
                      v9 = -1073741811;
                      dwBytes_4 = -1073741811;
                      v656 = v606;
                      v660 = v605;
                    }
                    if ( v9 < 0 )
                      goto LABEL_16;
                    if ( v637 )
                    {
                      v279 = (int *)v637;
                      v280 = 0;
                      HIDWORD(v668) = v637;
                      while ( 1 )
                      {
                        v281 = *v279;
                        v9 = RtlUIntAdd((unsigned int)v279, 4, (int *)&v668 + 1);
                        dwBytes_4 = v9;
                        if ( v9 < 0 )
                          break;
                        v9 = RtlUIntAdd(HIDWORD(v668), v281, (int *)&v668 + 1);
                        dwBytes_4 = v9;
                        if ( v9 < 0 )
                          break;
                        v279 = (int *)HIDWORD(v668);
                        if ( (unsigned int)++v280 >= 2 )
                        {
                          v282 = *(_DWORD *)HIDWORD(v668);
                          v9 = RtlUIntAdd(HIDWORD(v668), 4, (int *)&v668 + 1);
                          dwBytes_4 = v9;
                          if ( v9 >= 0 )
                          {
                            v283 = v282 != 0 ? (void **)HIDWORD(v668) : 0;
                            goto LABEL_498;
                          }
                          break;
                        }
                      }
                      v282 = v592;
                      v283 = v591;
LABEL_498:
                      if ( v9 >= 0 )
                      {
                        if ( v282 != 4 )
                          goto LABEL_81;
                        v278 = *v283;
                        goto LABEL_488;
                      }
                    }
                    else
                    {
                      v9 = -1073741811;
                      dwBytes_4 = -1073741811;
                    }
                    v278 = v615;
LABEL_488:
                    v650 = v278;
                    if ( v9 < 0 )
                      goto LABEL_16;
                    if ( !v637 )
                    {
                      v9 = -1073741811;
                      goto LABEL_82;
                    }
                    v284 = (int *)v637;
                    v285 = 0;
                    HIDWORD(v668) = v637;
                    while ( 1 )
                    {
                      v286 = *v284;
                      v9 = RtlUIntAdd((unsigned int)v284, 4, (int *)&v668 + 1);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v9 = RtlUIntAdd(HIDWORD(v668), v286, (int *)&v668 + 1);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v284 = (int *)HIDWORD(v668);
                      if ( (unsigned int)++v285 >= 3 )
                      {
                        v287 = *(_DWORD *)HIDWORD(v668);
                        v648 = *(_DWORD *)HIDWORD(v668);
                        v9 = RtlUIntAdd(HIDWORD(v668), 4, (int *)&v668 + 1);
                        dwBytes_4 = v9;
                        if ( v9 >= 0 )
                        {
                          v288 = v287 != 0 ? (const void *)HIDWORD(v668) : 0;
                          goto LABEL_508;
                        }
                        break;
                      }
                    }
                    v288 = v589;
                    v648 = v590;
LABEL_508:
                    if ( v9 < 0 )
                      goto LABEL_16;
                    v289 = v637;
                    v290 = 0;
                    HIDWORD(v668) = v637;
                    while ( 1 )
                    {
                      LODWORD(v678) = *v289;
                      v9 = RtlUIntAdd((unsigned int)v289, 4, (int *)&v668 + 1);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v9 = RtlUIntAdd(HIDWORD(v668), v678, (int *)&v668 + 1);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v289 = (_DWORD *)HIDWORD(v668);
                      if ( (unsigned int)++v290 >= 4 )
                      {
                        v291 = *(_DWORD *)HIDWORD(v668);
                        v9 = RtlUIntAdd(HIDWORD(v668), 4, (int *)&v668 + 1);
                        dwBytes_4 = v9;
                        if ( v9 >= 0 )
                        {
                          v292 = v291 != 0 ? (int *)HIDWORD(v668) : 0;
                          goto LABEL_516;
                        }
                        break;
                      }
                    }
                    v291 = v588;
                    v292 = v587;
LABEL_516:
                    if ( v9 < 0 )
                    {
                      v293 = v581;
                    }
                    else
                    {
                      if ( v291 != 4 )
                        goto LABEL_81;
                      v293 = *v292;
                    }
                    LODWORD(Size) = v293;
                    if ( v9 < 0 )
                      goto LABEL_16;
                    v294 = v637;
                    v295 = 0;
                    HIDWORD(v668) = v637;
                    while ( 1 )
                    {
                      LODWORD(v678) = *v294;
                      v9 = RtlUIntAdd((unsigned int)v294, 4, (int *)&v668 + 1);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v9 = RtlUIntAdd(HIDWORD(v668), v678, (int *)&v668 + 1);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v294 = (_DWORD *)HIDWORD(v668);
                      if ( (unsigned int)++v295 >= 5 )
                      {
                        v296 = *(_DWORD *)HIDWORD(v668);
                        v9 = RtlUIntAdd(HIDWORD(v668), 4, (int *)&v668 + 1);
                        dwBytes_4 = v9;
                        if ( v9 >= 0 )
                        {
                          v297 = v296 != 0 ? (void **)HIDWORD(v668) : 0;
                          goto LABEL_528;
                        }
                        break;
                      }
                    }
                    v296 = v586;
                    v297 = v585;
LABEL_528:
                    if ( v9 < 0 )
                    {
                      v298 = (void *)v653;
                    }
                    else
                    {
                      if ( v296 != 4 )
                        goto LABEL_81;
                      v298 = *v297;
                    }
                    if ( v9 < 0 )
                      goto LABEL_16;
                    if ( (LPVOID)v639 != v660 || v641 != v656 )
                    {
LABEL_457:
                      v9 = -1073425151;
                      goto LABEL_82;
                    }
                    v655 = v298;
                    if ( (unsigned int)Size > 4 || (unsigned int)v648 > 4 )
                    {
                      v9 = -2147024774;
                      dwBytes_4 = -2147024774;
                      v633 = (HMODULE)v650;
                      goto LABEL_16;
                    }
                    *(_DWORD *)v514 = v648;
                    v512 = v288;
                    v8 = v658;
                    memcpy(v658, v512, *(size_t *)v514);
                    v633 = (HMODULE)v650;
LABEL_541:
                    if ( v9 >= 0 )
                    {
                      v14 = (LPVOID)dwBytes;
                      if ( v662 )
                      {
                        v9 = v662;
                        dwBytes_4 = v662;
                      }
                      goto LABEL_18;
                    }
                    goto LABEL_17;
                  }
                }
                else
                {
                  v9 = -1073741811;
                  dwBytes_4 = -1073741811;
                }
                v272 = v662;
                goto LABEL_461;
              }
              v171 = 0;
              if ( (unsigned int)v155 < 4 )
                goto LABEL_297;
              v173 = *(_DWORD *)v647;
              v174 = (char *)v647 + 4;
              if ( (char *)v647 + 4 >= v647 )
              {
                if ( (unsigned int)(v155 - 4) < v173 )
                  goto LABEL_297;
                v175 = (unsigned int *)&v174[v173];
                if ( &v174[v173] >= v174 && v173 < 0xFFFFFFFC )
                {
                  if ( (unsigned int)&v665[-v173 - 4] < 4 )
                    goto LABEL_297;
                  v176 = *v175;
                  v666 = *v175;
                  HIDWORD(v653) = v175 + 1;
                  if ( v175 + 1 >= v175 )
                  {
                    v177 = v173 + 8;
                    if ( v173 + 8 >= v173 + 4 )
                    {
                      if ( (unsigned int)&v665[-v177] < v176 )
                        goto LABEL_297;
                      if ( v176 + HIDWORD(v653) >= HIDWORD(v653) && v176 + v177 >= v177 )
                      {
                        if ( (unsigned int)&v665[-v176 - v177] < 4 )
                          goto LABEL_297;
                        LODWORD(Size) = *(_DWORD *)(v176 + HIDWORD(v653));
                        v648 = v176 + HIDWORD(v653) + 4;
                        if ( v648 >= v176 + HIDWORD(v653) )
                        {
                          v178 = v176 + v177;
                          v179 = v176 + v177 + 4;
                          if ( v179 >= v178 )
                          {
                            if ( (unsigned int)&v665[-v179] < (unsigned int)Size )
                              goto LABEL_297;
                            v674 = Size + v179;
                            if ( (unsigned int)Size + v179 >= v179 )
                            {
                              if ( v665 == (unsigned __int8 *)v674
                                && (unsigned __int8 *)(v173 + v176 + Size + 12) == v665 )
                              {
                                *(_DWORD *)v514 = 24;
                                v180 = GetProcessHeap();
                                v181 = HeapAlloc(v180, 8u, *(SIZE_T *)v514);
                                if ( !v181 )
                                {
                                  v172 = -1073741801;
LABEL_339:
                                  if ( v172 >= 0 )
                                  {
                                    HIDWORD(Size) = v171;
                                    v171 = 0;
                                  }
                                  if ( v171 )
                                  {
                                    if ( v171[1] )
                                    {
                                      v532 = (void *)v171[1];
                                      v194 = GetProcessHeap();
                                      HeapFree(v194, 0, v532);
                                      v171[1] = 0;
                                    }
                                    if ( v171[3] )
                                    {
                                      v533 = (void *)v171[3];
                                      v195 = GetProcessHeap();
                                      HeapFree(v195, 0, v533);
                                      v171[3] = 0;
                                    }
                                    if ( v171[5] )
                                    {
                                      v534 = (void *)v171[5];
                                      v196 = GetProcessHeap();
                                      HeapFree(v196, 0, v534);
                                      v171[5] = 0;
                                    }
                                    v197 = GetProcessHeap();
                                    HeapFree(v197, 0, v171);
                                  }
                                  goto LABEL_350;
                                }
                                if ( v647 == (LPVOID)-4 )
                                {
                                  *v181 = 0;
                                  v181[1] = 0;
                                }
                                else
                                {
                                  *(_DWORD *)v514 = v173;
                                  *v181 = v173;
                                  v182 = GetProcessHeap();
                                  v183 = HeapAlloc(v182, 8u, *(SIZE_T *)v514);
                                  if ( !v183 )
                                  {
LABEL_319:
                                    v172 = -1073741801;
                                    goto LABEL_331;
                                  }
                                  v181[1] = v183;
                                  *(_DWORD *)v514 = v173;
                                  memcpy(v183, (char *)v647 + 4, *(size_t *)v514);
                                }
                                if ( HIDWORD(v653) )
                                {
                                  v184 = v666;
                                  *(_DWORD *)v514 = v666;
                                  v181[2] = v666;
                                  v185 = GetProcessHeap();
                                  v186 = HeapAlloc(v185, 8u, *(SIZE_T *)v514);
                                  if ( !v186 )
                                    goto LABEL_319;
                                  v181[3] = v186;
                                  *(_DWORD *)v514 = v184;
                                  memcpy(v186, (const void *)HIDWORD(v653), *(size_t *)v514);
                                }
                                else
                                {
                                  v181[2] = 0;
                                  v181[3] = 0;
                                }
                                if ( v648 )
                                {
                                  v187 = Size;
                                  *(_DWORD *)v514 = Size;
                                  v181[4] = Size;
                                  v188 = GetProcessHeap();
                                  v189 = HeapAlloc(v188, 8u, *(SIZE_T *)v514);
                                  if ( !v189 )
                                    goto LABEL_319;
                                  v181[5] = v189;
                                  *(_DWORD *)v514 = v187;
                                  memcpy(v189, (const void *)v648, *(size_t *)v514);
                                }
                                else
                                {
                                  v181[4] = 0;
                                  v181[5] = 0;
                                }
                                v171 = v181;
                                v181 = 0;
                                v172 = 0;
LABEL_331:
                                if ( v181 )
                                {
                                  if ( v181[1] )
                                  {
                                    v529 = (void *)v181[1];
                                    v190 = GetProcessHeap();
                                    HeapFree(v190, 0, v529);
                                    v181[1] = 0;
                                  }
                                  if ( v181[3] )
                                  {
                                    v530 = (void *)v181[3];
                                    v191 = GetProcessHeap();
                                    HeapFree(v191, 0, v530);
                                    v181[3] = 0;
                                  }
                                  if ( v181[5] )
                                  {
                                    v531 = (void *)v181[5];
                                    v192 = GetProcessHeap();
                                    HeapFree(v192, 0, v531);
                                    v181[5] = 0;
                                  }
                                  v193 = GetProcessHeap();
                                  HeapFree(v193, 0, v181);
                                }
                                goto LABEL_339;
                              }
LABEL_297:
                              v172 = -1073741762;
LABEL_350:
                              v198 = (_DWORD *)HIDWORD(Size);
                              v9 = v172 | 0x10000000;
                              dwBytes_4 = v9;
                              if ( v9 < 0 )
                                goto LABEL_431;
                              v199 = 0;
                              LODWORD(v678) = 0;
                              v642 = 0;
                              if ( !HIDWORD(Size) || (v200 = *(void **)(HIDWORD(Size) + 4), (v659 = v200) == 0) )
                              {
                                v9 = -805306355;
                                dwBytes_4 = -805306355;
                                goto LABEL_431;
                              }
                              v201 = *(_DWORD *)HIDWORD(Size);
                              if ( !*(_DWORD *)HIDWORD(Size) )
                              {
                                v9 = -805306355;
                                goto LABEL_429;
                              }
                              v643 = 0;
                              v202 = v201 - 8;
                              *(_DWORD *)v514 = v202;
                              v656 = (char *)v202;
                              v203 = GetProcessHeap();
                              v204 = (unsigned __int8 *)HeapAlloc(v203, 0, *(SIZE_T *)v514);
                              v651 = v204;
                              if ( !v204 )
                                goto LABEL_388;
                              HIDWORD(v653) = v200;
                              v675 = -1419157410;
                              v205 = 0;
                              v665 = v204;
                              v676 = 133239679;
                              v206 = 0;
                              v664 = 0;
                              v207 = v202 & 7;
                              if ( (v202 & 7) != 0 )
                              {
                                LODWORD(Size) = 0;
                                v663 = 0;
                                v208 = (unsigned __int8 *)HIDWORD(v653);
                                v209 = 56;
                                do
                                {
                                  v210 = *v208++;
                                  if ( v205 >= 4 )
                                    v663 = (LPVOID)((v210 << v209) | (unsigned int)v663);
                                  else
                                    v664 = (void *)((v210 << (v209 - 32)) | (unsigned int)v664);
                                  v209 -= 8;
                                  v205 = Size + 1;
                                  LODWORD(Size) = v205;
                                }
                                while ( v205 < v207 );
                                v211 = v208;
                                v202 = (unsigned int)v656;
                                HIDWORD(v653) = v211;
                                v212 = (unsigned int)v663 ^ 0x699A899C;
                                v213 = (unsigned int)v664 ^ 0x92F65A5;
                                HIDWORD(v668) = (unsigned int)v663 ^ 0x699A899C;
                                v214 = 0;
                                v666 = (unsigned int)v664 ^ 0x92F65A5;
                                *(_DWORD *)psz = (unsigned int)v664 ^ 0x92F65A5;
                                if ( v207 )
                                {
                                  v215 = v665;
                                  do
                                  {
                                    v674 = (unsigned int)(v215 + 1);
                                    if ( v214 >= 4 )
                                    {
                                      HIDWORD(v668) = __ROL4__(HIDWORD(v668), 8);
                                      v216 = BYTE4(v668);
                                    }
                                    else
                                    {
                                      *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                                      v216 = psz[0];
                                    }
                                    *v215 = v216;
                                    ++v214;
                                    v215 = (unsigned __int8 *)v674;
                                  }
                                  while ( v214 < v207 );
                                  v202 = (unsigned int)v656;
                                  v665 = (unsigned __int8 *)v674;
                                  v213 = v666;
                                }
                                if ( (unsigned int)v207 <= 4 )
                                {
                                  dwBytes_4 = 0;
                                  if ( (unsigned int)v207 < 4 )
                                    v213 = v213 >> (8 * (4 - v207)) << (8 * (4 - v207));
                                }
                                else
                                {
                                  dwBytes_4 = v212 >> (8 * (8 - v207)) << (8 * (8 - v207));
                                }
                              }
                              else
                              {
                                v663 = (LPVOID)-1;
                                v213 = 0;
                                dwBytes_4 = 0;
                              }
                              v648 = v202 >> 3;
                              if ( v202 >> 3 )
                              {
                                v676 = HIWORD(v676);
                                v668 = 0x605E0000137FLL;
                                v217 = dwBytes_4;
                                v661 = HIWORD(v675);
                                v218 = (unsigned __int8 *)(HIDWORD(v653) + 2);
                                v674 = -1399295199;
                                LODWORD(Size) = v665 + 7;
                                v665 = (unsigned __int8 *)(HIDWORD(v653) + 2);
                                do
                                {
                                  v219 = v218[1] | ((*v218 | ((*(v218 - 1) | (*(v218 - 2) << 8)) << 8)) << 8);
                                  v220 = v219 ^ v213;
                                  v221 = v665;
                                  v222 = (v665[4] | ((v665[3] | (v218[2] << 8)) << 8)) << 8;
                                  v665 += 8;
                                  v223 = v221[5] | v222;
                                  dwBytes_4 = v220 ^ v223 ^ v217 ^ 0xAC987321;
                                  v224 = (__ROL4__(dwBytes_4, 10) + v668 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v220;
                                  dwBytes_4 ^= v661 * __ROR4__(v224 + 133239679, 9) - __ROL4__(v224, 2);
                                  v225 = (HIDWORD(v668) * (dwBytes_4 - v668) - (dwBytes_4 >> 13)) ^ v224;
                                  v226 = (v676 * __ROL4__(v661 ^ v225, 6) - __ROL4__(v225, 2)) ^ dwBytes_4;
                                  v227 = (133239679 - (v226 ^ 0xAB69605E)) ^ v225;
                                  dwBytes_4 = (v661 * (v227 ^ v668)) ^ __ROR4__(v227, 6) ^ v226;
                                  v228 = (__ROL4__(dwBytes_4, 2) + HIDWORD(v668) * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v227;
                                  dwBytes_4 ^= v676 * __ROR4__(v228 + 1419157410, 14) - __ROL4__(v228, 8);
                                  v229 = __ROR4__(dwBytes_4, 10) ^ (v668 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v228;
                                  dwBytes_4 ^= (v229 >> 10) ^ (v661 * (v676 ^ v229));
                                  v230 = (v676 * (HIDWORD(v668) + __ROR4__(~dwBytes_4, 5))) ^ v229;
                                  dwBytes_4 ^= (v230 - v676) ^ 0xAB69605E;
                                  v231 = ((dwBytes_4 >> 2) + v668 * __ROL4__(v676 ^ dwBytes_4, 2)) ^ v230;
                                  dwBytes_4 ^= __ROL4__(v231, 7) + v661 * __ROR4__(v231 - 133239679, 6);
                                  v232 = (HIDWORD(v668) * (dwBytes_4 ^ v668) + __ROR4__(dwBytes_4, 9)) ^ v231;
                                  dwBytes_4 ^= __ROL4__(v232, 7) + v676 * __ROL4__(v661 ^ v232, 5);
                                  v233 = dwBytes_4 ^ v674 ^ v232;
                                  dwBytes_4 ^= v668 * (__ROR4__(v233, 3) - v661);
                                  v234 = (HIDWORD(v668) * __ROR4__(dwBytes_4 - 133239679, 1) - __ROR4__(dwBytes_4, 6)) ^ v233;
                                  dwBytes_4 ^= __ROL4__(v234, 14) + v676 * __ROL4__(v234 - 1419157410, 3);
                                  v235 = (v668 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v234;
                                  dwBytes_4 ^= (v235 >> 3) ^ (v661 * (v235 ^ HIDWORD(v668)));
                                  v236 = (_BYTE *)Size;
                                  v237 = (unsigned int)v664 ^ __ROL4__(dwBytes_4, 2) ^ (HIDWORD(v668)
                                                                                      * __ROL4__(
                                                                                          dwBytes_4 ^ 0x7F1137F,
                                                                                          4)) ^ v235;
                                  v664 = (void *)v219;
                                  v238 = (unsigned int)v663 ^ dwBytes_4;
                                  *(_BYTE *)(Size - 4) = v237;
                                  *v236 = v238;
                                  v239 = __ROR4__(v237, 8);
                                  *(v236 - 5) = v239;
                                  v240 = __ROR4__(v238, 8);
                                  *(v236 - 1) = v240;
                                  v241 = __ROR4__(v239, 8);
                                  *(v236 - 6) = v241;
                                  v242 = __ROR4__(v240, 8);
                                  *(v236 - 2) = v242;
                                  v243 = __ROR4__(v241, 8);
                                  v244 = __ROR4__(v242, 8);
                                  *(v236 - 7) = v243;
                                  *(v236 - 3) = v244;
                                  v213 = __ROR4__(v243, 8);
                                  v217 = __ROR4__(v244, 8);
                                  v118 = v648-- == 1;
                                  v663 = (LPVOID)v223;
                                  v218 = v665;
                                  LODWORD(Size) = v236 + 8;
                                }
                                while ( !v118 );
                                v202 = (unsigned int)v656;
                              }
                              v245 = v651;
                              for ( n = 0; n < v202; ++n )
                                v206 ^= *((_BYTE *)v651 + n);
                              if ( v206 == *(_QWORD *)((char *)v659 + v202) )
                              {
                                v247 = (int)v643;
                                v199 = v651;
                                v245 = 0;
                              }
                              else
                              {
                                v199 = v642;
                                v247 = -1073425151;
                                v202 = v678;
                              }
                              if ( v245 )
                              {
                                v535 = v245;
                                v248 = GetProcessHeap();
                                HeapFree(v248, 0, v535);
                              }
                              if ( v247 >= 0 )
                              {
                                Src[0] = v199;
                                v9 = 0x10000000;
                                v199 = 0;
                                v649 = (char *)v202;
                              }
                              else
                              {
LABEL_388:
                                v202 = (unsigned int)v649;
                                v9 = -805306367;
                              }
                              dwBytes_4 = v9;
                              if ( v199 )
                              {
                                v249 = GetProcessHeap();
                                HeapFree(v249, 0, v199);
                              }
                              if ( v9 < 0 )
                                goto LABEL_430;
                              v664 = 0;
                              v250 = Src[0];
                              *((LPVOID *)&v668 + 1) = Src[0];
                              if ( v202 < 4 )
                                goto LABEL_427;
                              LODWORD(Size) = *(_DWORD *)Src[0];
                              v251 = RtlUIntAdd((unsigned int)Src[0], 4, (int *)&v668 + 1);
                              if ( v251 < 0 )
                                goto LABEL_428;
                              v251 = RtlUIntAdd(0, 4, (int *)&v664);
                              if ( v251 < 0 )
                                goto LABEL_428;
                              if ( v202 - (unsigned int)v664 < 4 )
                                goto LABEL_427;
                              v252 = *(_DWORD *)HIDWORD(v668);
                              v251 = RtlUIntAdd(HIDWORD(v668), 4, (int *)&v668 + 1);
                              if ( v251 < 0 )
                                goto LABEL_428;
                              v251 = RtlUIntAdd((unsigned int)v664, 4, (int *)&v664);
                              if ( v251 < 0 )
                                goto LABEL_428;
                              if ( v649 - (_BYTE *)v664 < v252 )
                                goto LABEL_427;
                              v251 = RtlUIntAdd((unsigned int)v664, v252, (int *)&v664);
                              if ( v251 < 0 )
                              {
LABEL_428:
                                v9 = v251 | 0x10000000;
                                goto LABEL_429;
                              }
                              v253 = (unsigned int)v250 + (_DWORD)v649;
                              v254 = (int *)HIDWORD(v668);
                              if ( v253 < v252 + HIDWORD(v668)
                                || (unsigned int)Src[0] + (unsigned int)&v649[-v252 - HIDWORD(v668)] >= 8 )
                              {
LABEL_427:
                                v251 = -1073741762;
                                goto LABEL_428;
                              }
                              v255 = 0;
                              v251 = 0;
                              v649 = 0;
                              *(_DWORD *)psz = 0;
                              if ( HIDWORD(v668) )
                              {
                                v251 = RtlUIntAdd(HIDWORD(v668), v252, (int *)&v656);
                                if ( v251 >= 0 )
                                {
                                  v256 = (int *)v656;
                                  while ( v254 < v256 )
                                  {
                                    v251 = RtlUIntAdd((unsigned int)v254, 4, (int *)&v678);
                                    if ( v251 < 0 )
                                      goto LABEL_428;
                                    if ( (unsigned int)v678 > (unsigned int)v656 )
                                      goto LABEL_420;
                                    v251 = RtlUIntAdd(4u, *v254, (int *)&v674);
                                    if ( v251 < 0 )
                                    {
                                      v257 = v616;
                                    }
                                    else
                                    {
                                      v257 = v674;
                                      v616 = v674;
                                    }
                                    if ( v251 < 0 )
                                      goto LABEL_428;
                                    v251 = RtlUIntAdd((unsigned int)v254, v257, (int *)&v666);
                                    if ( v251 < 0 )
                                      goto LABEL_428;
                                    v254 = (int *)v666;
                                    v256 = (int *)v656;
                                    if ( v666 > (unsigned int)v656 )
                                      goto LABEL_420;
                                    ++v649;
                                  }
                                  if ( v254 == v256 )
                                  {
                                    v254 = (int *)HIDWORD(v668);
                                    v255 = *(LPVOID **)psz;
                                    goto LABEL_417;
                                  }
LABEL_420:
                                  v251 = -1073741811;
                                }
                                goto LABEL_428;
                              }
LABEL_417:
                              if ( v252 )
                              {
                                *(_DWORD *)v514 = v252;
                                v258 = GetProcessHeap();
                                v255 = (LPVOID *)HeapAlloc(v258, 8u, *(SIZE_T *)v514);
                                *(_DWORD *)psz = v255;
                                if ( !v255 )
                                {
                                  v251 = -1073741801;
                                  goto LABEL_425;
                                }
                                v251 = 0;
                              }
                              if ( v254 )
                              {
                                *(_DWORD *)v514 = v252;
                                memcpy(v255, v254, *(size_t *)v514);
                                v255 = *(LPVOID **)psz;
                              }
                              v637 = v255;
                              v635 = v649;
LABEL_425:
                              if ( v251 < 0 || (char *)Size == v635 )
                                goto LABEL_428;
                              goto LABEL_427;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v172 = -1073741675;
              goto LABEL_350;
            }
            v153 = (v630 + 7) & 0xFFFFFFF8;
            if ( v153 >= v630 )
            {
              v624 = (v630 + 7) & 0xFFFFFFF8;
              v9 = RtlUIntAdd(v153, 8, (int *)&v624);
              v154 = (HMODULE)v624;
              dwBytes_4 = v9;
              if ( v9 >= 0 )
                goto LABEL_246;
            }
            else
            {
              v9 = -1073741675;
              dwBytes_4 = -1073741675;
            }
            v154 = phModule[1];
LABEL_246:
            HIDWORD(v653) = v154;
            if ( v9 >= 0 )
            {
              if ( dwBytes && v64 > 1 )
              {
                v159 = (int *)dwBytes;
                v160 = 0;
                v664 = (void *)dwBytes;
                while ( 1 )
                {
                  v674 = *v159;
                  v9 = RtlUIntAdd((unsigned int)v159, 4, (int *)&v664);
                  dwBytes_4 = v9;
                  if ( v9 < 0 )
                    break;
                  v9 = RtlUIntAdd((unsigned int)v664, v674, (int *)&v664);
                  dwBytes_4 = v9;
                  if ( v9 < 0 )
                    break;
                  v159 = (int *)v664;
                  if ( ++v160 )
                  {
                    v161 = *(void **)v664;
                    v9 = RtlUIntAdd((unsigned int)v664, 4, (int *)&v664);
                    dwBytes_4 = v9;
                    if ( v9 < 0 )
                      goto LABEL_249;
                    v651 = v161;
                    if ( v64 <= 2 )
                      goto LABEL_248;
                    v162 = (int *)dwBytes;
                    v163 = 0;
                    v664 = (void *)dwBytes;
                    while ( 1 )
                    {
                      v164 = *v162;
                      v9 = RtlUIntAdd((unsigned int)v162, 4, (int *)&v664);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v9 = RtlUIntAdd((unsigned int)v664, v164, (int *)&v664);
                      dwBytes_4 = v9;
                      if ( v9 < 0 )
                        break;
                      v162 = (int *)v664;
                      if ( (unsigned int)++v163 >= 2 )
                      {
                        v165 = *(LPVOID **)v664;
                        v9 = RtlUIntAdd((unsigned int)v664, 4, (int *)&v664);
                        dwBytes_4 = v9;
                        if ( v9 >= 0 )
                          goto LABEL_266;
                        break;
                      }
                    }
                    v165 = *(LPVOID **)psz;
LABEL_266:
                    if ( v9 < 0 )
                      goto LABEL_249;
                    LODWORD(v668) = 4;
                    v9 = RtlUIntAdd(4u, SHIDWORD(v653), (int *)&v668);
                    dwBytes_4 = v9;
                    if ( v9 < 0 )
                      goto LABEL_249;
                    v9 = RtlUIntAdd(v668, 4, (int *)&v668);
                    dwBytes_4 = v9;
                    if ( v9 < 0 )
                      goto LABEL_249;
                    v9 = RtlUIntAdd(v668, (int)v651, (int *)&v668);
                    dwBytes_4 = v9;
                    if ( v9 < 0 )
                      goto LABEL_249;
                    v9 = RtlUIntAdd(v668, 4, (int *)&v668);
                    dwBytes_4 = v9;
                    if ( v9 < 0 )
                      goto LABEL_249;
                    v9 = RtlUIntAdd(v668, (int)v165, (int *)&v668);
                    dwBytes_4 = v9;
                    if ( v9 < 0 )
                      goto LABEL_249;
                    if ( (unsigned int)v668 > 0x400000 )
                    {
                      v9 = -2147418113;
                      goto LABEL_429;
                    }
                    v155 = (unsigned __int8 *)v668;
                    v665 = (unsigned __int8 *)v668;
                    goto LABEL_250;
                  }
                }
              }
              else
              {
LABEL_248:
                v9 = -1073741811;
                dwBytes_4 = -1073741811;
              }
            }
            goto LABEL_249;
          }
          v9 = -1073741789;
LABEL_134:
          dwBytes_4 = v9;
          goto LABEL_135;
        }
      }
LABEL_539:
      v14 = (LPVOID)dwBytes;
    }
LABEL_96:
    v8 = v658;
    goto LABEL_18;
  }
  return v7;
}
