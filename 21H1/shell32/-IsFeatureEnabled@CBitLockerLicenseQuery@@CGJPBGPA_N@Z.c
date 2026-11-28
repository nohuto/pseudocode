/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z @ 0x69AF87E2
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF8510 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UAGJPAUINamedPropertyStore@.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF8590 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SGJPA_N@Z @ 0x69AF8727 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SGJPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sl@24 @ 0x69B09C2F (_WPP_SF_Sl@24.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

int __usercall CBitLockerLicenseQuery::IsFeatureEnabled@<eax>(char *a1@<edx>, void *a2@<ecx>, int a3@<edi>)
{
  int v5; // ecx
  char v6; // al
  int v7; // ebx
  HLOCAL v8; // esi
  HMODULE v9; // edi
  int *v10; // eax
  HANDLE ProcessHeap; // eax
  int *v12; // eax
  LPVOID v13; // edx
  HANDLE v14; // eax
  _DWORD *v15; // eax
  HANDLE v16; // eax
  HANDLE v17; // eax
  HANDLE v18; // eax
  HANDLE v19; // eax
  HANDLE v20; // eax
  void *v21; // eax
  HANDLE v22; // eax
  _DWORD *v23; // eax
  void *v24; // edi
  unsigned __int64 v25; // kr00_8
  unsigned int v26; // esi
  HANDLE v27; // eax
  _DWORD *v28; // eax
  _DWORD *v29; // edi
  _DWORD *v30; // eax
  unsigned __int64 v31; // kr08_8
  unsigned int v32; // edi
  unsigned int v33; // eax
  unsigned int v34; // edi
  unsigned int v35; // ecx
  char *v36; // eax
  char *v37; // ecx
  unsigned int v38; // edi
  void *v39; // ecx
  unsigned int v40; // edi
  unsigned int v41; // ecx
  unsigned int v42; // edi
  unsigned int v43; // eax
  int v44; // esi
  HANDLE v45; // eax
  LPVOID v46; // eax
  unsigned int v47; // edi
  char *v48; // ecx
  int *v49; // esi
  int v50; // eax
  _DWORD *v51; // eax
  int v52; // eax
  int v53; // eax
  int *v54; // edi
  int *v55; // esi
  int v56; // eax
  _DWORD *v57; // edx
  unsigned int v58; // edi
  _DWORD *v59; // ecx
  int *v60; // esi
  int v61; // eax
  _DWORD *v62; // eax
  unsigned int v63; // edi
  int v64; // ecx
  int *v65; // esi
  int v66; // eax
  int *v67; // esi
  int v68; // eax
  _DWORD *v69; // eax
  int *v70; // esi
  int v71; // eax
  _DWORD *v72; // eax
  LPVOID v73; // eax
  unsigned int v74; // esi
  unsigned __int64 v75; // kr10_8
  signed int v76; // ebx
  HANDLE v77; // eax
  _DWORD *v78; // eax
  void *v79; // esi
  void *v80; // ecx
  char *v81; // eax
  HANDLE v82; // eax
  int v83; // ebx
  HANDLE v84; // eax
  char *v85; // ebx
  unsigned __int8 v86; // al
  unsigned int i; // ecx
  int v88; // edx
  unsigned __int8 *v89; // esi
  int v90; // ebx
  int v91; // edi
  unsigned __int8 *v92; // ecx
  int v93; // esi
  int v94; // esi
  int v95; // ebx
  int v96; // ebx
  int v97; // ebx
  unsigned int v98; // ebx
  unsigned int v99; // edx
  int v100; // ebx
  unsigned int v101; // ebx
  unsigned int v102; // ebx
  unsigned int v103; // ebx
  unsigned int v104; // ebx
  int v105; // ebx
  int v106; // ebx
  unsigned int v107; // ebx
  _BYTE *v108; // ecx
  unsigned int v109; // edx
  unsigned int v110; // ebx
  int v111; // edx
  int v112; // ebx
  int v113; // edx
  int v114; // ebx
  int v115; // edx
  int v116; // ebx
  bool v117; // zf
  HANDLE v118; // eax
  _DWORD *v119; // eax
  _DWORD *v120; // esi
  unsigned __int8 *v121; // edi
  HANDLE v122; // eax
  void *v123; // eax
  HANDLE v124; // eax
  void *v125; // eax
  HANDLE v126; // eax
  _DWORD *v127; // eax
  HANDLE v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  int *v132; // esi
  HANDLE v133; // eax
  HANDLE v134; // eax
  HANDLE v135; // eax
  HANDLE v136; // eax
  HANDLE v137; // eax
  _DWORD *v138; // esi
  int v139; // edx
  signed int v140; // ebx
  void *v141; // eax
  HANDLE v142; // eax
  _DWORD *v143; // eax
  void *v144; // esi
  int *v145; // ebx
  unsigned int v146; // ecx
  _DWORD *v147; // ebx
  unsigned int v148; // ecx
  _DWORD *v149; // ebx
  HANDLE v150; // eax
  signed int v151; // eax
  unsigned int v152; // ecx
  unsigned int v153; // eax
  unsigned __int8 *v154; // esi
  HANDLE v155; // eax
  void *v156; // eax
  LPVOID v157; // ecx
  int *v158; // ecx
  int v159; // esi
  void *v160; // esi
  int *v161; // ecx
  int v162; // esi
  int v163; // edi
  int v164; // esi
  signed int v165; // eax
  bool v166; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int LastError; // eax
  int v169; // eax
  _DWORD *v170; // edi
  int v171; // ebx
  unsigned int v172; // ebx
  char *v173; // ecx
  unsigned int *v174; // esi
  unsigned int v175; // ecx
  unsigned int v176; // esi
  unsigned int v177; // eax
  unsigned int v178; // esi
  HANDLE v179; // eax
  _DWORD *v180; // esi
  HANDLE v181; // eax
  void *v182; // eax
  unsigned int v183; // ebx
  HANDLE v184; // eax
  void *v185; // eax
  unsigned int v186; // ebx
  HANDLE v187; // eax
  void *v188; // eax
  HANDLE v189; // eax
  HANDLE v190; // eax
  HANDLE v191; // eax
  HANDLE v192; // eax
  HANDLE v193; // eax
  HANDLE v194; // eax
  HANDLE v195; // eax
  HANDLE v196; // eax
  _DWORD *v197; // edi
  void *v198; // esi
  void *v199; // ebx
  int v200; // edi
  unsigned int v201; // edi
  HANDLE v202; // eax
  unsigned __int8 *v203; // eax
  unsigned int v204; // edx
  unsigned __int8 v205; // al
  int v206; // esi
  int v207; // ecx
  unsigned __int8 *v208; // edi
  char v209; // bl
  int v210; // edx
  int v211; // ecx
  unsigned int v212; // ebx
  unsigned int v213; // edx
  unsigned __int8 *v214; // edi
  unsigned __int8 v215; // bl
  unsigned int v216; // edx
  unsigned __int8 *v217; // esi
  int v218; // edi
  int v219; // ebx
  unsigned __int8 *v220; // ecx
  int v221; // esi
  int v222; // esi
  int v223; // ebx
  int v224; // ebx
  unsigned int v225; // ecx
  unsigned int v226; // ebx
  int v227; // ebx
  unsigned int v228; // ebx
  int v229; // ebx
  int v230; // ebx
  int v231; // ebx
  unsigned int v232; // ebx
  int v233; // ebx
  unsigned int v234; // ebx
  _BYTE *v235; // ecx
  unsigned int v236; // ebx
  unsigned int v237; // edx
  int v238; // ebx
  int v239; // edx
  int v240; // ebx
  int v241; // edx
  int v242; // ebx
  int v243; // edx
  void *v244; // ebx
  unsigned int j; // ecx
  int v246; // edi
  HANDLE v247; // eax
  _BYTE *v248; // edi
  HANDLE v249; // eax
  char *v250; // esi
  signed int v251; // ebx
  unsigned int v252; // edi
  char *v253; // ecx
  int *v254; // esi
  void *v255; // eax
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
  unsigned int *v292; // eax
  unsigned int v293; // eax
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
  unsigned int *v308; // eax
  unsigned int v309; // ecx
  unsigned int v310; // esi
  int *v311; // edi
  unsigned __int64 v312; // rax
  signed int v313; // esi
  HANDLE v314; // eax
  _DWORD *v315; // eax
  LPVOID v316; // ecx
  LPVOID v317; // eax
  char *v318; // ecx
  HANDLE v319; // eax
  int v320; // esi
  int v321; // esi
  unsigned int v322; // esi
  HANDLE v323; // eax
  unsigned __int8 v324; // al
  unsigned int k; // ecx
  int v326; // ebx
  int v327; // edx
  unsigned __int8 *v328; // esi
  int v329; // edi
  unsigned int v330; // ecx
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
  _BYTE *v346; // ecx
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
  int *v386; // eax
  unsigned int v387; // edi
  HANDLE v388; // eax
  void *v389; // eax
  void *v390; // ecx
  void *v391; // edi
  unsigned __int8 *v392; // ecx
  int v393; // edi
  int v394; // edi
  signed int v395; // eax
  signed int v396; // eax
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
  int *v411; // edi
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
  int *v424; // edi
  HANDLE v425; // eax
  HANDLE v426; // eax
  HANDLE v427; // eax
  HANDLE v428; // eax
  unsigned __int8 *v429; // esi
  int v430; // edi
  int v431; // edi
  HANDLE v432; // eax
  void *v433; // ecx
  unsigned int v434; // edx
  unsigned __int8 v435; // al
  int v436; // edi
  int v437; // ecx
  unsigned int v438; // ebx
  int v439; // edx
  _BYTE *v440; // ecx
  int m; // ebx
  char v442; // dl
  char *v443; // ecx
  unsigned __int8 *v444; // esi
  unsigned int v445; // ebx
  unsigned int v446; // edx
  int v447; // edi
  int v448; // ebx
  unsigned __int8 *v449; // ecx
  int v450; // esi
  int v451; // esi
  int v452; // ebx
  unsigned int v453; // ebx
  unsigned int v454; // ebx
  int v455; // ebx
  unsigned int v456; // ebx
  int v457; // ebx
  unsigned int v458; // ebx
  unsigned int v459; // ebx
  unsigned int v460; // ebx
  int v461; // ebx
  unsigned int v462; // ebx
  _BYTE *v463; // ecx
  unsigned int v464; // ebx
  unsigned int v465; // edx
  int v466; // ebx
  int v467; // edx
  int v468; // ebx
  int v469; // edx
  int v470; // ebx
  int v471; // edx
  void *v472; // esi
  unsigned int v473; // edx
  LPVOID v474; // edi
  HANDLE v475; // eax
  LPVOID v476; // eax
  char *v477; // edi
  HANDLE v478; // eax
  signed int v479; // esi
  void *v480; // edi
  int *v481; // ecx
  int *v482; // edi
  int *v483; // eax
  int v484; // eax
  HANDLE v485; // eax
  HANDLE v486; // eax
  _DWORD *v487; // edi
  HANDLE v488; // eax
  HANDLE v489; // eax
  HANDLE v490; // eax
  HANDLE v491; // eax
  HANDLE v492; // eax
  HANDLE v493; // eax
  _DWORD *v494; // edi
  HANDLE v495; // eax
  HANDLE v496; // eax
  HANDLE v497; // eax
  HANDLE v498; // eax
  HANDLE v499; // eax
  unsigned int v500; // edi
  int *v501; // esi
  unsigned __int8 *v502; // eax
  HANDLE v503; // eax
  HANDLE v504; // eax
  HANDLE v505; // eax
  HANDLE v506; // eax
  void *v508; // [esp-10h] [ebp-1DCh]
  void *v509; // [esp-10h] [ebp-1DCh]
  void *v510; // [esp-Ch] [ebp-1D8h]
  const void *v511; // [esp-Ch] [ebp-1D8h]
  const void *v512; // [esp-Ch] [ebp-1D8h]
  unsigned __int8 *v513; // [esp-Ch] [ebp-1D8h]
  _BYTE v514[12]; // [esp-8h] [ebp-1D4h]
  SIZE_T v515; // [esp-8h] [ebp-1D4h]
  SIZE_T v516; // [esp-8h] [ebp-1D4h]
  void *v517; // [esp-8h] [ebp-1D4h]
  void *v518; // [esp-8h] [ebp-1D4h]
  void *v519; // [esp-8h] [ebp-1D4h]
  void *v520; // [esp-8h] [ebp-1D4h]
  SIZE_T v521; // [esp-8h] [ebp-1D4h]
  void *v522; // [esp-8h] [ebp-1D4h]
  void *v523; // [esp-8h] [ebp-1D4h]
  void *v524; // [esp-8h] [ebp-1D4h]
  void *v525; // [esp-8h] [ebp-1D4h]
  void *v526; // [esp-8h] [ebp-1D4h]
  void *v527; // [esp-8h] [ebp-1D4h]
  void *v528; // [esp-8h] [ebp-1D4h]
  void *v529; // [esp-8h] [ebp-1D4h]
  void *v530; // [esp-8h] [ebp-1D4h]
  void *v531; // [esp-8h] [ebp-1D4h]
  void *v532; // [esp-8h] [ebp-1D4h]
  void *v533; // [esp-8h] [ebp-1D4h]
  void *v534; // [esp-8h] [ebp-1D4h]
  void *v535; // [esp-8h] [ebp-1D4h]
  void *v536; // [esp-8h] [ebp-1D4h]
  void *v537; // [esp-8h] [ebp-1D4h]
  void *v538; // [esp-8h] [ebp-1D4h]
  void *v539; // [esp-8h] [ebp-1D4h]
  void *v540; // [esp-8h] [ebp-1D4h]
  void *v541; // [esp-8h] [ebp-1D4h]
  void *v542; // [esp-8h] [ebp-1D4h]
  void *v543; // [esp-8h] [ebp-1D4h]
  void *v544; // [esp-8h] [ebp-1D4h]
  void *v545; // [esp-8h] [ebp-1D4h]
  SIZE_T v546; // [esp-8h] [ebp-1D4h]
  void *v547; // [esp-8h] [ebp-1D4h]
  void *v548; // [esp-8h] [ebp-1D4h]
  void *v549; // [esp-8h] [ebp-1D4h]
  void *v550; // [esp-8h] [ebp-1D4h]
  void *v551; // [esp-8h] [ebp-1D4h]
  void *v552; // [esp-8h] [ebp-1D4h]
  void *v553; // [esp-8h] [ebp-1D4h]
  void *v554; // [esp-8h] [ebp-1D4h]
  void *v555; // [esp-8h] [ebp-1D4h]
  void *v556; // [esp-8h] [ebp-1D4h]
  void *v557; // [esp-8h] [ebp-1D4h]
  void *v558; // [esp-8h] [ebp-1D4h]
  void *v559; // [esp-8h] [ebp-1D4h]
  void *v560; // [esp-8h] [ebp-1D4h]
  void *v561; // [esp-8h] [ebp-1D4h]
  void *v562; // [esp-8h] [ebp-1D4h]
  void *v563; // [esp-8h] [ebp-1D4h]
  void *v564; // [esp-8h] [ebp-1D4h]
  void *v565; // [esp-8h] [ebp-1D4h]
  void *v566; // [esp-8h] [ebp-1D4h]
  void *v567; // [esp-8h] [ebp-1D4h]
  void *v568; // [esp-8h] [ebp-1D4h]
  void *v569; // [esp-8h] [ebp-1D4h]
  void *v570; // [esp-8h] [ebp-1D4h]
  void *v571; // [esp-8h] [ebp-1D4h]
  int *v572; // [esp-8h] [ebp-1D4h]
  unsigned __int8 *v573; // [esp-8h] [ebp-1D4h]
  void *v574; // [esp-8h] [ebp-1D4h]
  void *v575; // [esp-8h] [ebp-1D4h]
  size_t *v576; // [esp+4h] [ebp-1C8h]
  size_t *v577; // [esp+4h] [ebp-1C8h]
  unsigned int v578; // [esp+8h] [ebp-1C4h]
  int v579; // [esp+Ch] [ebp-1C0h]
  int *v580; // [esp+10h] [ebp-1BCh]
  int v581; // [esp+14h] [ebp-1B8h]
  void *v582; // [esp+18h] [ebp-1B4h]
  unsigned int v583; // [esp+24h] [ebp-1A8h]
  void *v584; // [esp+28h] [ebp-1A4h]
  void **v585; // [esp+2Ch] [ebp-1A0h]
  int v586; // [esp+30h] [ebp-19Ch]
  unsigned int *v587; // [esp+38h] [ebp-194h]
  int v588; // [esp+3Ch] [ebp-190h]
  const void *v589; // [esp+40h] [ebp-18Ch]
  int v590; // [esp+44h] [ebp-188h]
  void **v591; // [esp+48h] [ebp-184h]
  int v592; // [esp+4Ch] [ebp-180h]
  int v593; // [esp+50h] [ebp-17Ch]
  unsigned int v594[3]; // [esp+60h] [ebp-16Ch] BYREF
  unsigned __int8 *v595; // [esp+6Ch] [ebp-160h]
  int v596; // [esp+70h] [ebp-15Ch]
  unsigned int v597[3]; // [esp+74h] [ebp-158h] BYREF
  _DWORD *v598; // [esp+80h] [ebp-14Ch]
  int v599; // [esp+84h] [ebp-148h]
  unsigned int v600; // [esp+88h] [ebp-144h]
  void *v601; // [esp+8Ch] [ebp-140h]
  int *v602; // [esp+90h] [ebp-13Ch]
  unsigned int v603; // [esp+94h] [ebp-138h]
  int v604; // [esp+98h] [ebp-134h]
  unsigned int v605; // [esp+9Ch] [ebp-130h]
  int *v606; // [esp+A0h] [ebp-12Ch]
  unsigned int v607; // [esp+A4h] [ebp-128h]
  void *v608; // [esp+A8h] [ebp-124h]
  unsigned int v609; // [esp+ACh] [ebp-120h]
  unsigned int v610; // [esp+B0h] [ebp-11Ch]
  unsigned int v611; // [esp+B4h] [ebp-118h]
  unsigned int v612; // [esp+B8h] [ebp-114h]
  HMODULE phModule; // [esp+BCh] [ebp-110h] BYREF
  LPVOID v614; // [esp+C0h] [ebp-10Ch]
  int v615; // [esp+C4h] [ebp-108h]
  LPVOID v616; // [esp+C8h] [ebp-104h]
  int v617; // [esp+CCh] [ebp-100h]
  int v618; // [esp+D0h] [ebp-FCh]
  LPVOID lpMem; // [esp+D4h] [ebp-F8h]
  unsigned int v620; // [esp+D8h] [ebp-F4h] BYREF
  void *v621; // [esp+DCh] [ebp-F0h]
  unsigned int v622; // [esp+E0h] [ebp-ECh] BYREF
  unsigned int v623; // [esp+E4h] [ebp-E8h] BYREF
  unsigned int v624; // [esp+E8h] [ebp-E4h] BYREF
  char *v625; // [esp+ECh] [ebp-E0h]
  unsigned int v626; // [esp+F0h] [ebp-DCh] BYREF
  unsigned int v627; // [esp+F4h] [ebp-D8h] BYREF
  HMODULE hModule; // [esp+F8h] [ebp-D4h] BYREF
  HMODULE v629; // [esp+FCh] [ebp-D0h]
  unsigned int v630; // [esp+100h] [ebp-CCh]
  int v631; // [esp+104h] [ebp-C8h]
  LPVOID v632; // [esp+108h] [ebp-C4h]
  int v633; // [esp+10Ch] [ebp-C0h]
  HLOCAL hMem; // [esp+110h] [ebp-BCh]
  void *Src; // [esp+114h] [ebp-B8h]
  unsigned int v636; // [esp+118h] [ebp-B4h] BYREF
  LPVOID v637; // [esp+11Ch] [ebp-B0h]
  LPVOID v638; // [esp+120h] [ebp-ACh]
  unsigned __int64 v639; // [esp+124h] [ebp-A8h] BYREF
  unsigned int v640; // [esp+12Ch] [ebp-A0h]
  unsigned __int8 *v641; // [esp+130h] [ebp-9Ch]
  unsigned int v642; // [esp+134h] [ebp-98h]
  LPVOID v643; // [esp+138h] [ebp-94h]
  unsigned int v644; // [esp+13Ch] [ebp-90h] BYREF
  LPVOID v645; // [esp+140h] [ebp-8Ch]
  LPVOID v646; // [esp+144h] [ebp-88h]
  LPVOID v647; // [esp+148h] [ebp-84h]
  LPVOID v648; // [esp+14Ch] [ebp-80h]
  LPVOID v649[2]; // [esp+150h] [ebp-7Ch] BYREF
  SIZE_T v650; // [esp+158h] [ebp-74h] BYREF
  void *v651; // [esp+160h] [ebp-6Ch] BYREF
  LPVOID v652; // [esp+164h] [ebp-68h]
  unsigned int Size; // [esp+168h] [ebp-64h] BYREF
  int *Size_4; // [esp+16Ch] [ebp-60h] BYREF
  _DWORD *v655; // [esp+170h] [ebp-5Ch]
  void *v656; // [esp+174h] [ebp-58h]
  int v657; // [esp+178h] [ebp-54h]
  int v658; // [esp+17Ch] [ebp-50h]
  unsigned int v659; // [esp+180h] [ebp-4Ch] BYREF
  LPVOID v660; // [esp+184h] [ebp-48h]
  LPVOID v661; // [esp+188h] [ebp-44h] BYREF
  LPVOID v662; // [esp+18Ch] [ebp-40h] BYREF
  void *v663; // [esp+190h] [ebp-3Ch] BYREF
  unsigned __int8 *v664; // [esp+194h] [ebp-38h]
  unsigned int v665; // [esp+198h] [ebp-34h] BYREF
  wchar_t psz[2]; // [esp+19Ch] [ebp-30h] BYREF
  SIZE_T v667; // [esp+1A0h] [ebp-2Ch] BYREF
  unsigned int dwBytes; // [esp+1A8h] [ebp-24h] BYREF
  unsigned int dwBytes_4; // [esp+1ACh] [ebp-20h] BYREF
  int v670; // [esp+1B0h] [ebp-1Ch]
  unsigned int v671; // [esp+1B4h] [ebp-18h] BYREF
  int v672; // [esp+1B8h] [ebp-14h]
  int v673; // [esp+1BCh] [ebp-10h]
  int v674; // [esp+1C0h] [ebp-Ch]
  SIZE_T v675; // [esp+1C4h] [ebp-8h] BYREF

  hMem = 0;
  v625 = a1;
  v5 = 0;
  Src = a2;
  v6 = 1;
  v633 = 0;
  v621 = 0;
  if ( !a2 )
  {
    v7 = -2147024809;
    goto LABEL_871;
  }
  HIDWORD(v515) = a3;
  v629 = 0;
  v651 = 0;
  LODWORD(v515) = 4;
  v8 = LocalAlloc(0x40u, v515);
  v656 = v8;
  if ( !v8 )
  {
    v7 = -2147024882;
LABEL_5:
    v9 = hModule;
    v10 = (int *)hMem;
    goto LABEL_6;
  }
  v638 = 0;
  v637 = 0;
  v617 = 0;
  LODWORD(v650) = 0;
  v659 = 0;
  v618 = 0;
  lpMem = 0;
  v630 = 0;
  v631 = 0;
  v632 = 0;
  LODWORD(v516) = 160;
  ProcessHeap = GetProcessHeap();
  v12 = (int *)HeapAlloc(ProcessHeap, 8u, v516);
  v644 = -1;
  v7 = -1073741801;
  v642 = (unsigned int)v12;
  v640 = 56;
  if ( !v12 )
  {
    v13 = lpMem;
    dwBytes_4 = -1073741801;
    goto LABEL_18;
  }
  v638 = v12;
  qmemcpy(v12, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v514 = 8;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, *(SIZE_T *)v514);
  v662 = v15;
  if ( !v15 )
    goto LABEL_14;
  *v15 = dword_69D42D58;
  v15[1] = dword_69D42D5C;
  v637 = v15;
  v31 = __rdtsc();
  v639 = __PAIR64__(v31, HIDWORD(v31));
  v7 = RtlUIntAdd(4u, 4, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v673 = v665;
  v32 = v665;
  Size = v665;
  v7 = RtlUIntAdd(4u, 160, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v33 = v665 + v32;
  if ( v665 + v32 < v32 )
    v34 = -1;
  else
    v34 = v665 + v32;
  v7 = v33 < Size ? -805306219 : 0x10000000;
  dwBytes_4 = v7;
  if ( v33 < v673 )
    goto LABEL_541;
  v7 = RtlUIntAdd(4u, 8, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v35 = v665 + v34;
  v660 = (LPVOID)(v665 + v34 < v34 ? -1 : v665 + v34);
  v7 = v35 < v34 ? -805306219 : 0x10000000;
  dwBytes_4 = v7;
  if ( v35 < v34 )
    goto LABEL_541;
  v7 = RtlUIntAdd(4u, 8, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v36 = (char *)v660;
  v37 = (char *)v660 + v665;
  if ( (char *)v660 + v665 < v660 )
  {
    v38 = -1;
    v660 = (LPVOID)-1;
  }
  else
  {
    v38 = (unsigned int)v660 + v665;
    v660 = (char *)v660 + v665;
  }
  v7 = v37 < v36 ? -805306219 : 0x10000000;
  dwBytes_4 = v7;
  if ( v37 < v36 )
    goto LABEL_541;
  if ( StringCchLengthW((STRSAFE_PCNZWCH)&v665, *(size_t *)&v514[4], v576) < 0 )
  {
    v7 = -1073741762;
LABEL_14:
    dwBytes_4 = v7;
LABEL_15:
    dwBytes = (unsigned int)lpMem;
LABEL_16:
    v8 = v656;
LABEL_17:
    v13 = (LPVOID)dwBytes;
    goto LABEL_18;
  }
  v7 = RtlUIntAdd(4u, 2 * v665 + 2, (int *)&Size);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v39 = (void *)(Size + v38);
  if ( Size + v38 < v38 )
  {
    v40 = -1;
    v646 = (LPVOID)-1;
  }
  else
  {
    v40 = Size + v38;
    v646 = v39;
  }
  v7 = v39 < v660 ? -805306219 : 0x10000000;
  dwBytes_4 = v7;
  if ( v39 < v660 )
    goto LABEL_541;
  v7 = RtlUIntAdd(4u, 4, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v41 = v665 + v40;
  v42 = v665 + v40 < v40 ? -1 : v665 + v40;
  v7 = v41 < (unsigned int)v646 ? -805306219 : 0x10000000;
  dwBytes_4 = v7;
  if ( v41 < (unsigned int)v646 )
    goto LABEL_541;
  v7 = RtlUIntAdd(4u, 4, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v43 = v665 + v42;
  if ( v665 + v42 < v42 )
  {
    v44 = -1;
    v658 = -1;
  }
  else
  {
    v44 = v665 + v42;
    v658 = v665 + v42;
  }
  v7 = v43 < v42 ? -805306219 : 0x10000000;
  dwBytes_4 = v7;
  if ( v43 < v42 )
  {
LABEL_541:
    dwBytes = (unsigned int)lpMem;
    v8 = v656;
    goto LABEL_542;
  }
  *(_DWORD *)v514 = v44;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, *(SIZE_T *)v514);
  dwBytes = (unsigned int)v46;
  if ( !v46 )
  {
    v7 = -1073741801;
    goto LABEL_14;
  }
  v47 = 0;
  LODWORD(v667) = 0;
  v7 = RtlUIntAdd((unsigned int)v46, 4, (int *)&v675);
  v48 = (char *)(v44 + dwBytes);
  dwBytes_4 = v7;
  v49 = (int *)dwBytes;
  v50 = 0;
  v649[0] = v48;
  if ( v7 < 0 )
  {
    v649[0] = v48;
  }
  else
  {
    if ( dwBytes + 8 > (unsigned int)v48 )
    {
LABEL_81:
      v7 = -1073741789;
LABEL_82:
      dwBytes_4 = v7;
      goto LABEL_16;
    }
    v51 = (_DWORD *)v675;
    *(_DWORD *)dwBytes = 4;
    *v51 = 0;
    v50 = 1;
    v47 = 1;
    LODWORD(v667) = 1;
  }
  if ( v7 < 0 )
    goto LABEL_540;
  v660 = 0;
  *(_DWORD *)psz = v49;
  if ( !v50 )
  {
LABEL_93:
    v53 = RtlUIntAdd((unsigned int)v49, 4, (int *)&v675);
    v13 = (LPVOID)dwBytes;
    v7 = v53;
    dwBytes_4 = v53;
    if ( v53 >= 0 )
    {
      if ( (unsigned int)(v49 + 41) <= dwBytes + v658 )
      {
        v54 = (int *)v675;
        *v49 = 160;
        qmemcpy(v54, (const void *)v642, 0xA0u);
        v47 = v667 + 1;
        LODWORD(v667) = v667 + 1;
        goto LABEL_99;
      }
      v7 = -1073741789;
      dwBytes_4 = -1073741789;
    }
LABEL_96:
    v8 = v656;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v7 = RtlUIntAdd(4u, *v49, (int *)&v665);
    dwBytes_4 = v7;
    if ( v7 < 0 )
    {
      v52 = v603;
    }
    else
    {
      v52 = v665;
      v603 = v665;
    }
    if ( v7 < 0 )
      break;
    v7 = RtlUIntAdd((unsigned int)v49, v52, (int *)psz);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      break;
    v49 = *(int **)psz;
    v660 = (char *)v660 + 1;
    if ( (unsigned int)v660 >= v47 )
      goto LABEL_93;
  }
  v13 = (LPVOID)dwBytes;
LABEL_99:
  if ( v7 < 0 )
    goto LABEL_96;
  v660 = 0;
  v55 = (int *)dwBytes;
  for ( *(_DWORD *)psz = dwBytes; (unsigned int)v660 < v47; v660 = (char *)v660 + 1 )
  {
    v7 = RtlUIntAdd(4u, *v55, (int *)&v665);
    dwBytes_4 = v7;
    if ( v7 < 0 )
    {
      v56 = v612;
    }
    else
    {
      v56 = v665;
      v612 = v665;
    }
    if ( v7 < 0 )
      goto LABEL_540;
    v7 = RtlUIntAdd((unsigned int)v55, v56, (int *)psz);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      goto LABEL_540;
    v55 = *(int **)psz;
  }
  v7 = RtlUIntAdd((unsigned int)v55, 4, (int *)&v675);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_540;
  if ( v55 + 3 > v649[0] )
    goto LABEL_81;
  v57 = v662;
  v58 = v47 + 1;
  v59 = (_DWORD *)v675;
  *v55 = 8;
  LODWORD(v667) = v58;
  *v59 = *v57;
  v59[1] = v57[1];
  v660 = 0;
  v60 = (int *)dwBytes;
  for ( *(_DWORD *)psz = dwBytes; (unsigned int)v660 < v58; v660 = (char *)v660 + 1 )
  {
    v7 = RtlUIntAdd(4u, *v60, (int *)&v665);
    dwBytes_4 = v7;
    if ( v7 < 0 )
    {
      v61 = v611;
    }
    else
    {
      v61 = v665;
      v611 = v665;
    }
    if ( v7 < 0 )
      goto LABEL_540;
    v7 = RtlUIntAdd((unsigned int)v60, v61, (int *)psz);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      goto LABEL_540;
    v60 = *(int **)psz;
  }
  v7 = RtlUIntAdd((unsigned int)v60, 4, (int *)&v675);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_540;
  if ( v60 + 3 > v649[0] )
    goto LABEL_81;
  v62 = (_DWORD *)v675;
  v63 = v58 + 1;
  v64 = HIDWORD(v639);
  *v60 = 8;
  LODWORD(v667) = v63;
  *v62 = v64;
  v62[1] = v639;
  if ( StringCchLengthW(psz, *(size_t *)&v514[4], v577) < 0 )
  {
    v7 = -1073741762;
    goto LABEL_82;
  }
  v7 = RtlUIntAdd(*(unsigned int *)psz, 1, (int *)psz);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_540;
  Size = 2 * *(_DWORD *)psz;
  if ( !(2 * *(_DWORD *)psz) )
  {
    v7 = -1073741811;
    goto LABEL_134;
  }
  v660 = 0;
  v65 = (int *)dwBytes;
  for ( *(_DWORD *)psz = dwBytes; (unsigned int)v660 < v63; v660 = (char *)v660 + 1 )
  {
    v7 = RtlUIntAdd(4u, *v65, (int *)&v665);
    dwBytes_4 = v7;
    if ( v7 < 0 )
    {
      v66 = v610;
    }
    else
    {
      v66 = v665;
      v610 = v665;
    }
    if ( v7 < 0 )
      goto LABEL_540;
    v7 = RtlUIntAdd((unsigned int)v65, v66, (int *)psz);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      goto LABEL_540;
    v65 = *(int **)psz;
  }
  v7 = RtlUIntAdd((unsigned int)v65, 4, (int *)&v675);
  dwBytes_4 = v7;
  if ( v7 < 0 )
  {
LABEL_540:
    v13 = (LPVOID)dwBytes;
    goto LABEL_96;
  }
  if ( (unsigned int)v65 + Size + 4 > v658 + dwBytes )
  {
    v7 = -1073741789;
LABEL_134:
    dwBytes_4 = v7;
    goto LABEL_135;
  }
  *(_DWORD *)v514 = Size;
  v510 = Src;
  *v65 = Size;
  memcpy((void *)v675, v510, *(size_t *)v514);
  LODWORD(v667) = ++v63;
LABEL_135:
  if ( v7 < 0 )
    goto LABEL_540;
  v660 = 0;
  v67 = (int *)dwBytes;
  *(_DWORD *)psz = dwBytes;
  if ( v63 )
  {
    while ( 1 )
    {
      v7 = RtlUIntAdd(4u, *v67, (int *)&v665);
      dwBytes_4 = v7;
      if ( v7 < 0 )
      {
        v68 = v607;
      }
      else
      {
        v68 = v665;
        v607 = v665;
      }
      if ( v7 < 0 )
        break;
      v7 = RtlUIntAdd((unsigned int)v67, v68, (int *)psz);
      dwBytes_4 = v7;
      if ( v7 < 0 )
        break;
      v67 = *(int **)psz;
      v660 = (char *)v660 + 1;
      if ( (unsigned int)v660 >= v63 )
        goto LABEL_143;
    }
  }
  else
  {
LABEL_143:
    v7 = RtlUIntAdd((unsigned int)v67, 4, (int *)&v675);
    dwBytes_4 = v7;
    if ( v7 >= 0 )
    {
      if ( (unsigned int)(v67 + 2) > v658 + dwBytes )
        goto LABEL_81;
      v69 = (_DWORD *)v675;
      *v67 = 4;
      *v69 = 0;
      LODWORD(v667) = ++v63;
    }
  }
  if ( v7 < 0 )
    goto LABEL_540;
  v660 = 0;
  v70 = (int *)dwBytes;
  *(_DWORD *)psz = dwBytes;
  if ( v63 )
  {
    while ( 1 )
    {
      v7 = RtlUIntAdd(4u, *v70, (int *)&v665);
      dwBytes_4 = v7;
      if ( v7 < 0 )
      {
        v71 = v605;
      }
      else
      {
        v71 = v665;
        v605 = v665;
      }
      if ( v7 < 0 )
        break;
      v7 = RtlUIntAdd((unsigned int)v70, v71, (int *)psz);
      dwBytes_4 = v7;
      if ( v7 < 0 )
        break;
      v70 = *(int **)psz;
      v660 = (char *)v660 + 1;
      if ( (unsigned int)v660 >= v63 )
        goto LABEL_154;
    }
  }
  else
  {
LABEL_154:
    v7 = RtlUIntAdd((unsigned int)v70, 4, (int *)&v675);
    dwBytes_4 = v7;
    if ( v7 >= 0 )
    {
      if ( (unsigned int)(v70 + 2) > v658 + dwBytes )
        goto LABEL_81;
      v72 = (_DWORD *)v675;
      ++v63;
      *v70 = 4;
      *v72 = 4;
      LODWORD(v667) = v63;
    }
  }
  if ( v7 < 0 )
    goto LABEL_540;
  v7 = RtlUIntAdd(4u, 4, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_169;
  v661 = (LPVOID)v665;
  v7 = RtlUIntAdd(4u, 8, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_169;
  v7 = RtlUIntAdd((unsigned int)v661, v665, (int *)&v661);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_169;
  v7 = RtlUIntAdd(4u, 4, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_169;
  v7 = RtlUIntAdd((unsigned int)v661, v665, (int *)&v661);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_169;
  v7 = RtlUIntAdd(4u, 4, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_169;
  v7 = RtlUIntAdd((unsigned int)v661, v665, (int *)&v661);
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_169;
  v7 = RtlUIntAdd(4u, 4, (int *)&v665);
  dwBytes_4 = v7;
  if ( v7 < 0
    || (v7 = RtlUIntAdd((unsigned int)v661, v665, (int *)&v661), dwBytes_4 = v7, v7 < 0)
    || (v7 = RtlUIntAdd(4u, 4, (int *)&v665), dwBytes_4 = v7, v7 < 0)
    || (v7 = RtlUIntAdd((unsigned int)v661, v665, (int *)&v661), v73 = v661, dwBytes_4 = v7, v7 < 0) )
  {
LABEL_169:
    v73 = v621;
  }
  v673 = (int)v73;
  if ( v7 < 0 )
    goto LABEL_540;
  v74 = 0;
  v647 = 0;
  HIDWORD(v650) = 0;
  v652 = 0;
  v662 = 0;
  Size = 0;
  v645 = 0;
  v664 = 0;
  v655 = 0;
  v649[0] = 0;
  v643 = 0;
  v75 = __rdtsc();
  v646 = (LPVOID)HIDWORD(v75);
  v665 = v75;
  v627 = 8;
  v76 = RtlUIntAdd(8u, v658, (int *)&v627);
  if ( v76 >= 0 )
  {
    v660 = (LPVOID)((v627 + 7) & 0xFFFFFFF8);
    if ( (unsigned int)v660 >= v627 )
    {
      *(_DWORD *)v514 = (v627 + 7) & 0xFFFFFFF8;
      v77 = GetProcessHeap();
      v78 = HeapAlloc(v77, 8u, *(SIZE_T *)v514);
      v79 = v78;
      if ( v78 )
      {
        v663 = v78;
        *v78 = v63;
        v76 = RtlUIntAdd((unsigned int)v78, 4, (int *)&v663);
        if ( v76 >= 0 )
        {
          v80 = v663;
          *(_DWORD *)v663 = v658;
          v76 = RtlUIntAdd((unsigned int)v80, 4, (int *)&v663);
          if ( v76 >= 0 )
          {
            v81 = (char *)v660;
            *(_DWORD *)v514 = v658;
            v511 = (const void *)dwBytes;
            *(_DWORD *)((char *)v660 + (_DWORD)v79 - 8) = v665;
            v508 = v663;
            *(_DWORD *)&v81[(_DWORD)v79 - 4] = v646;
            memcpy(v508, v511, *(size_t *)v514);
            v647 = v79;
            v79 = 0;
            HIDWORD(v650) = v660;
          }
        }
        if ( v79 )
        {
          v82 = GetProcessHeap();
          HeapFree(v82, 0, v79);
        }
      }
      else
      {
        v76 = -1073741801;
      }
      v74 = HIDWORD(v650);
    }
    else
    {
      v76 = -1073741675;
    }
  }
  v7 = v76 | 0x10000000;
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_432;
  *(_DWORD *)psz = 0;
  if ( v647 )
  {
    if ( v74
      && (*(_DWORD *)v514 = v74 + 8,
          v641 = (unsigned __int8 *)(v74 + 8),
          v84 = GetProcessHeap(),
          v85 = (char *)HeapAlloc(v84, 0, *(SIZE_T *)v514),
          (v648 = v85) != 0) )
    {
      v86 = 0;
      for ( i = 0; i < v74; ++i )
        v86 ^= *((_BYTE *)v647 + i);
      v674 = -1313519016;
      LODWORD(v675) = -937506025;
      Size_4 = (int *)(v74 >> 3);
      if ( v74 >> 3 )
      {
        HIDWORD(v667) = WORD1(v675);
        v661 = (LPVOID)19032;
        v657 = HIWORD(v674);
        v88 = 0;
        v658 = 51991;
        v660 = 0;
        v89 = (unsigned __int8 *)v647 + 2;
        v642 = (unsigned int)(v85 + 7);
        v90 = -1;
        v646 = 0;
        v665 = 2041282895;
        v663 = (char *)v647 + 2;
        do
        {
          v91 = v89[1] | ((*v89 | ((*(v89 - 1) | (*(v89 - 2) << 8)) << 8)) << 8);
          v92 = (unsigned __int8 *)v663;
          v93 = (*((unsigned __int8 *)v663 + 4) | ((*((unsigned __int8 *)v663 + 3) | (v89[2] << 8)) << 8)) << 8;
          v663 = (char *)v663 + 8;
          v94 = v92[5] | v93;
          v95 = v94 ^ v90;
          dwBytes_4 = v88 ^ v91 ^ (v95 - (_DWORD)v661) ^ 0xC81ECB17;
          v96 = (__ROR4__(dwBytes_4, 7) + v657 * __ROR4__(v88 ^ v91 ^ (v95 - (_DWORD)v661), 15)) ^ v95;
          dwBytes_4 ^= v658 * __ROR4__(v96 - 1313519016, 9) - __ROR4__(v96, 10);
          v97 = (__ROL4__(dwBytes_4, 5) + HIDWORD(v667) * __ROL4__(dwBytes_4 ^ v658, 4)) ^ v96;
          dwBytes_4 ^= -937506025 - (v97 ^ 0xB1B54A58);
          v98 = (v657 * (dwBytes_4 - (_DWORD)v661) - (dwBytes_4 >> 6)) ^ v97;
          v99 = ((_DWORD)v661 * (v658 ^ __ROR4__(v98, 15))) ^ dwBytes_4;
          v100 = (v658 * (HIDWORD(v667) + __ROR4__(~v99, 3))) ^ v98;
          dwBytes_4 = (v100 - (_DWORD)v661 + 937506025) ^ v99;
          v101 = (v657 * (dwBytes_4 ^ HIDWORD(v667))) ^ __ROR4__(dwBytes_4, 10) ^ v100;
          dwBytes_4 ^= __ROR4__(v101, 3) ^ (v658 * __ROL4__((unsigned int)v661 ^ v101, 6));
          v102 = ((_DWORD)v661 * (__ROR4__(dwBytes_4, 15) - HIDWORD(v667))) ^ v101;
          dwBytes_4 ^= (v102 >> 1) ^ ((_DWORD)v661 * (v102 ^ HIDWORD(v667)));
          dwBytes_4 ^= (v102 >> 15) ^ ((_DWORD)v661 * __ROL4__(v102 - v658, 3));
          v103 = (v657 * (dwBytes_4 - v658) - (dwBytes_4 >> 13)) ^ v102;
          dwBytes_4 ^= __ROR4__(v103, 11) ^ (v658 * __ROR4__(-1313519016 - v103, 9));
          v104 = (dwBytes_4 + 1313519016 - HIDWORD(v667)) ^ v103;
          dwBytes_4 ^= (_DWORD)v661 * (v104 ^ v657) - __ROR4__(v104, 7);
          v105 = (v657 * __ROL4__(dwBytes_4 ^ HIDWORD(v667), 4) - __ROR4__(dwBytes_4, 16)) ^ v104;
          dwBytes_4 ^= __ROR4__(v105, 4) + v658 * __ROR4__(-1313519016 - v105, 10);
          v106 = __ROR4__(dwBytes_4, 9) ^ (HIDWORD(v667) * __ROR4__(dwBytes_4 + 1313519016, 4)) ^ v105;
          dwBytes_4 ^= (_DWORD)v661 * __ROL4__(v106 ^ 0xC81ECB17, 8) - __ROL4__(v106, 2);
          v107 = (v657 * __ROR4__(-937506025 - dwBytes_4, 11) - __ROR4__(dwBytes_4, 12)) ^ v106;
          v108 = (_BYTE *)v642;
          dwBytes_4 ^= (v107 >> 8) ^ (v658 * (v657 ^ v107));
          v109 = (unsigned int)v660 ^ dwBytes_4;
          v110 = (unsigned int)v646 ^ dwBytes_4 ^ v665 ^ v107;
          *(_BYTE *)(v642 - 4) = (unsigned __int8)v660 ^ dwBytes_4;
          *v108 = v110;
          v111 = __ROR4__(v109, 8);
          *(v108 - 5) = v111;
          v112 = __ROR4__(v110, 8);
          *(v108 - 1) = v112;
          v113 = __ROR4__(v111, 8);
          *(v108 - 6) = v113;
          v114 = __ROR4__(v112, 8);
          *(v108 - 2) = v114;
          v115 = __ROR4__(v113, 8);
          v116 = __ROR4__(v114, 8);
          *(v108 - 7) = v115;
          *(v108 - 3) = v116;
          v88 = __ROR4__(v115, 8);
          v90 = __ROR4__(v116, 8);
          v117 = Size_4 == (int *)1;
          Size_4 = (int *)((char *)Size_4 - 1);
          v646 = (LPVOID)v94;
          v89 = (unsigned __int8 *)v663;
          v660 = (LPVOID)v91;
          v642 = (unsigned int)(v108 + 8);
        }
        while ( !v117 );
        v74 = HIDWORD(v650);
        v85 = (char *)v648;
      }
      *(_QWORD *)&v85[v74] = v86;
      *(_DWORD *)v514 = 24;
      v118 = GetProcessHeap();
      v119 = HeapAlloc(v118, 8u, *(SIZE_T *)v514);
      v120 = v119;
      v665 = (unsigned int)v119;
      if ( v119 )
      {
        v121 = v641;
        *(_DWORD *)v514 = v641;
        *v119 = v641;
        v122 = GetProcessHeap();
        v123 = HeapAlloc(v122, 8u, *(SIZE_T *)v514);
        if ( !v123 )
          goto LABEL_196;
        v120[1] = v123;
        *(_DWORD *)v514 = v121;
        memcpy(v123, v85, *(size_t *)v514);
        v120[2] = 160;
        LODWORD(v521) = 160;
        v124 = GetProcessHeap();
        v125 = HeapAlloc(v124, 8u, v521);
        if ( !v125 )
          goto LABEL_196;
        v120[3] = v125;
        qmemcpy(v125, &unk_69D42C10, 0xA0u);
        v120 = (_DWORD *)v665;
        *(_DWORD *)v514 = 8;
        *(_DWORD *)(v665 + 16) = 8;
        v126 = GetProcessHeap();
        v127 = HeapAlloc(v126, 8u, *(SIZE_T *)v514);
        if ( v127 )
        {
          v120[5] = v127;
          v83 = 0;
          *v127 = dword_69D42CB0;
          *(_DWORD *)psz = v120;
          v120 = 0;
          v127[1] = dword_69D42CB4;
        }
        else
        {
LABEL_196:
          v83 = -1073741801;
        }
        if ( v120 )
        {
          if ( v120[1] )
          {
            v522 = (void *)v120[1];
            v128 = GetProcessHeap();
            HeapFree(v128, 0, v522);
            v120[1] = 0;
          }
          if ( v120[3] )
          {
            v523 = (void *)v120[3];
            v129 = GetProcessHeap();
            HeapFree(v129, 0, v523);
            v120[3] = 0;
          }
          if ( v120[5] )
          {
            v524 = (void *)v120[5];
            v130 = GetProcessHeap();
            HeapFree(v130, 0, v524);
            v120[5] = 0;
          }
          v131 = GetProcessHeap();
          HeapFree(v131, 0, v120);
        }
      }
      else
      {
        v83 = -1073741801;
      }
      if ( v83 < 0 )
      {
        v132 = *(int **)psz;
      }
      else
      {
        v132 = 0;
        v652 = *(LPVOID *)psz;
      }
      v525 = v648;
      v133 = GetProcessHeap();
      HeapFree(v133, 0, v525);
      if ( v132 )
      {
        if ( v132[1] )
        {
          v526 = (void *)v132[1];
          v134 = GetProcessHeap();
          HeapFree(v134, 0, v526);
          v132[1] = 0;
        }
        if ( v132[3] )
        {
          v527 = (void *)v132[3];
          v135 = GetProcessHeap();
          HeapFree(v135, 0, v527);
          v132[3] = 0;
        }
        if ( v132[5] )
        {
          v528 = (void *)v132[5];
          v136 = GetProcessHeap();
          HeapFree(v136, 0, v528);
          v132[5] = 0;
        }
        v137 = GetProcessHeap();
        HeapFree(v137, 0, v132);
      }
      v63 = v667;
    }
    else
    {
      v83 = -1073741823;
    }
  }
  else
  {
    v83 = -1073741811;
  }
  v7 = v83 | 0x10000000;
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_432;
  v138 = v652;
  v139 = *(_DWORD *)v652;
  LODWORD(v667) = 4;
  v140 = RtlUIntAdd(4u, v139, (int *)&v667);
  if ( v140 < 0
    || (v140 = RtlUIntAdd(v667, 4, (int *)&v667), v140 < 0)
    || (v140 = RtlUIntAdd(v667, v138[2], (int *)&v667), v140 < 0)
    || (v140 = RtlUIntAdd(v667, 4, (int *)&v667), v140 < 0)
    || (v140 = RtlUIntAdd(v667, v138[4], (int *)&v667), v141 = (void *)v667, v140 < 0) )
  {
    v141 = v582;
  }
  v660 = v141;
  if ( v140 >= 0 )
  {
    *(_DWORD *)v514 = v141;
    v142 = GetProcessHeap();
    v143 = HeapAlloc(v142, 8u, *(SIZE_T *)v514);
    v144 = v143;
    if ( v143 )
    {
      dwBytes_4 = (unsigned int)v143;
      *v143 = *(_DWORD *)v652;
      v140 = RtlUIntAdd((unsigned int)v143, 4, (int *)&dwBytes_4);
      if ( v140 >= 0 )
      {
        v145 = (int *)v652;
        *(_DWORD *)v514 = *(_DWORD *)v652;
        memcpy((void *)dwBytes_4, *((const void **)v652 + 1), *(size_t *)v514);
        v140 = RtlUIntAdd(dwBytes_4, *v145, (int *)&dwBytes_4);
        if ( v140 >= 0 )
        {
          v146 = dwBytes_4;
          *(_DWORD *)dwBytes_4 = *((_DWORD *)v652 + 2);
          v140 = RtlUIntAdd(v146, 4, (int *)&dwBytes_4);
          if ( v140 >= 0 )
          {
            v147 = v652;
            *(_DWORD *)v514 = *((_DWORD *)v652 + 2);
            memcpy((void *)dwBytes_4, *((const void **)v652 + 3), *(size_t *)v514);
            v140 = RtlUIntAdd(dwBytes_4, v147[2], (int *)&dwBytes_4);
            if ( v140 >= 0 )
            {
              v148 = dwBytes_4;
              *(_DWORD *)dwBytes_4 = *((_DWORD *)v652 + 4);
              v140 = RtlUIntAdd(v148, 4, (int *)&dwBytes_4);
              if ( v140 >= 0 )
              {
                v149 = v652;
                *(_DWORD *)v514 = *((_DWORD *)v652 + 4);
                memcpy((void *)dwBytes_4, *((const void **)v652 + 5), *(size_t *)v514);
                v140 = RtlUIntAdd(dwBytes_4, v149[4], (int *)&dwBytes_4);
                if ( v140 >= 0 )
                {
                  v662 = v144;
                  v144 = 0;
                  Size = (unsigned int)v660;
                }
              }
            }
          }
        }
      }
      if ( v144 )
      {
        v150 = GetProcessHeap();
        HeapFree(v150, 0, v144);
      }
    }
    else
    {
      v140 = -1073741801;
    }
  }
  v7 = v140 | 0x10000000;
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_432;
  v660 = 0;
  *(_DWORD *)psz = 0;
  v626 = 8;
  v151 = RtlUIntAdd(8u, v673, (int *)&v626);
  v7 = v151 | 0x10000000;
  dwBytes_4 = v151 | 0x10000000;
  if ( v151 >= 0 )
  {
    v152 = (v626 + 7) & 0xFFFFFFF8;
    if ( v152 >= v626 )
    {
      v620 = (v626 + 7) & 0xFFFFFFF8;
      v7 = RtlUIntAdd(v152, 8, (int *)&v620);
      v153 = v620;
      dwBytes_4 = v7;
      if ( v7 >= 0 )
        goto LABEL_246;
    }
    else
    {
      v7 = -1073741675;
      dwBytes_4 = -1073741675;
    }
    v153 = v600;
LABEL_246:
    HIDWORD(v650) = v153;
    if ( v7 >= 0 )
    {
      if ( dwBytes && v63 > 1 )
      {
        v158 = (int *)dwBytes;
        v159 = 0;
        v663 = (void *)dwBytes;
        while ( 1 )
        {
          v641 = (unsigned __int8 *)*v158;
          v7 = RtlUIntAdd((unsigned int)v158, 4, (int *)&v663);
          dwBytes_4 = v7;
          if ( v7 < 0 )
            break;
          v7 = RtlUIntAdd((unsigned int)v663, (int)v641, (int *)&v663);
          dwBytes_4 = v7;
          if ( v7 < 0 )
            break;
          v158 = (int *)v663;
          if ( ++v159 )
          {
            v160 = *(void **)v663;
            v7 = RtlUIntAdd((unsigned int)v663, 4, (int *)&v663);
            dwBytes_4 = v7;
            if ( v7 < 0 )
              break;
            v660 = v160;
            if ( v63 <= 2 )
              goto LABEL_248;
            v161 = (int *)dwBytes;
            v162 = 0;
            v663 = (void *)dwBytes;
            while ( 1 )
            {
              v163 = *v161;
              v7 = RtlUIntAdd((unsigned int)v161, 4, (int *)&v663);
              dwBytes_4 = v7;
              if ( v7 < 0 )
                break;
              v7 = RtlUIntAdd((unsigned int)v663, v163, (int *)&v663);
              dwBytes_4 = v7;
              if ( v7 < 0 )
                break;
              v161 = (int *)v663;
              if ( (unsigned int)++v162 >= 2 )
              {
                v164 = *(_DWORD *)v663;
                v7 = RtlUIntAdd((unsigned int)v663, 4, (int *)&v663);
                dwBytes_4 = v7;
                if ( v7 >= 0 )
                  goto LABEL_266;
                break;
              }
            }
            v164 = *(_DWORD *)psz;
LABEL_266:
            if ( v7 < 0 )
              break;
            LODWORD(v667) = 4;
            v7 = RtlUIntAdd(4u, SHIDWORD(v650), (int *)&v667);
            dwBytes_4 = v7;
            if ( v7 < 0 )
              break;
            v7 = RtlUIntAdd(v667, 4, (int *)&v667);
            dwBytes_4 = v7;
            if ( v7 < 0 )
              break;
            v7 = RtlUIntAdd(v667, (int)v660, (int *)&v667);
            dwBytes_4 = v7;
            if ( v7 < 0 )
              break;
            v7 = RtlUIntAdd(v667, 4, (int *)&v667);
            dwBytes_4 = v7;
            if ( v7 < 0 )
              break;
            v7 = RtlUIntAdd(v667, v164, (int *)&v667);
            dwBytes_4 = v7;
            if ( v7 < 0 )
              break;
            if ( (unsigned int)v667 > 0x400000 )
            {
              v7 = -2147418113;
              goto LABEL_431;
            }
            v154 = (unsigned __int8 *)v667;
            v664 = (unsigned __int8 *)v667;
            goto LABEL_250;
          }
        }
      }
      else
      {
LABEL_248:
        v7 = -1073741811;
        dwBytes_4 = -1073741811;
      }
    }
  }
  v154 = v664;
LABEL_250:
  if ( v7 < 0 )
    goto LABEL_432;
  *(_DWORD *)v514 = v154;
  v155 = GetProcessHeap();
  v156 = HeapAlloc(v155, 8u, *(SIZE_T *)v514);
  if ( v156 )
  {
    v157 = v156;
    v645 = v156;
    v7 = 0x10000000;
  }
  else
  {
    v157 = v645;
    v7 = -805306345;
  }
  dwBytes_4 = v7;
  if ( v7 < 0 )
    goto LABEL_432;
  if ( !v662 || !v157 )
  {
    v7 = -2147024809;
LABEL_431:
    dwBytes_4 = v7;
    goto LABEL_432;
  }
  v596 = 0;
  v594[0] = (unsigned int)v662;
  v594[2] = Size;
  v594[1] = (unsigned int)v157;
  v595 = v154;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( NtQuerySystemInformation )
    {
      v169 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
               NtQuerySystemInformation,
               134,
               v594,
               20,
               0);
      v7 = v169 | 0x10000000;
      dwBytes_4 = v169 | 0x10000000;
      if ( v169 < 0 )
      {
        v154 = v664;
      }
      else
      {
        v154 = v595;
        v664 = v595;
      }
      goto LABEL_293;
    }
    LastError = GetLastError();
    v7 = LastError;
    dwBytes_4 = LastError;
    v166 = LastError < 0;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      dwBytes_4 = v7;
      v166 = 1;
    }
    v154 = v664;
  }
  else
  {
    v165 = GetLastError();
    v7 = v165;
    dwBytes_4 = v165;
    v166 = v165 < 0;
    if ( v165 > 0 )
    {
      v7 = (unsigned __int16)v165 | 0x80070000;
      dwBytes_4 = v7;
      v166 = 1;
    }
  }
  if ( !v166 )
  {
    v7 = -2147467259;
    dwBytes_4 = -2147467259;
  }
LABEL_293:
  if ( v7 == -805306333 )
  {
    v7 = -2147024774;
    goto LABEL_431;
  }
  if ( v7 >= 0 )
  {
    v170 = 0;
    if ( (unsigned int)v154 < 4 )
    {
LABEL_297:
      v171 = -1073741762;
      goto LABEL_350;
    }
    v172 = *(_DWORD *)v645;
    v173 = (char *)v645 + 4;
    if ( (char *)v645 + 4 < v645 )
      goto LABEL_349;
    if ( (unsigned int)(v154 - 4) < v172 )
      goto LABEL_297;
    v174 = (unsigned int *)&v173[v172];
    if ( &v173[v172] < v173 || v172 >= 0xFFFFFFFC )
      goto LABEL_349;
    if ( (unsigned int)&v664[-v172 - 4] < 4 )
      goto LABEL_297;
    v175 = *v174;
    v665 = *v174;
    HIDWORD(v650) = v174 + 1;
    if ( v174 + 1 < v174 )
      goto LABEL_349;
    v176 = v172 + 8;
    if ( v172 + 8 < v172 + 4 )
      goto LABEL_349;
    if ( (unsigned int)&v664[-v176] < v175 )
      goto LABEL_297;
    if ( v175 + HIDWORD(v650) < HIDWORD(v650) || v175 + v176 < v176 )
      goto LABEL_349;
    if ( (unsigned int)&v664[-v175 - v176] < 4 )
      goto LABEL_297;
    Size = *(_DWORD *)(v175 + HIDWORD(v650));
    v673 = v175 + HIDWORD(v650) + 4;
    if ( v673 < v175 + HIDWORD(v650) )
      goto LABEL_349;
    v177 = v175 + v176;
    v178 = v175 + v176 + 4;
    if ( v178 < v177 )
      goto LABEL_349;
    if ( (unsigned int)&v664[-v178] < Size )
      goto LABEL_297;
    v641 = (unsigned __int8 *)(Size + v178);
    if ( Size + v178 < v178 )
    {
LABEL_349:
      v171 = -1073741675;
      goto LABEL_350;
    }
    if ( v664 != v641 || (unsigned __int8 *)(v172 + v175 + Size + 12) != v664 )
      goto LABEL_297;
    *(_DWORD *)v514 = 24;
    v179 = GetProcessHeap();
    v180 = HeapAlloc(v179, 8u, *(SIZE_T *)v514);
    if ( !v180 )
    {
      v171 = -1073741801;
LABEL_339:
      if ( v171 >= 0 )
      {
        v655 = v170;
        v170 = 0;
      }
      if ( v170 )
      {
        if ( v170[1] )
        {
          v532 = (void *)v170[1];
          v193 = GetProcessHeap();
          HeapFree(v193, 0, v532);
          v170[1] = 0;
        }
        if ( v170[3] )
        {
          v533 = (void *)v170[3];
          v194 = GetProcessHeap();
          HeapFree(v194, 0, v533);
          v170[3] = 0;
        }
        if ( v170[5] )
        {
          v534 = (void *)v170[5];
          v195 = GetProcessHeap();
          HeapFree(v195, 0, v534);
          v170[5] = 0;
        }
        v196 = GetProcessHeap();
        HeapFree(v196, 0, v170);
      }
LABEL_350:
      v197 = v655;
      v7 = v171 | 0x10000000;
      dwBytes_4 = v7;
      if ( v7 < 0 )
        goto LABEL_433;
      v198 = 0;
      v642 = 0;
      LODWORD(v675) = 0;
      if ( !v655 || (v199 = (void *)v655[1], (v636 = (unsigned int)v199) == 0) )
      {
        v7 = -805306355;
        dwBytes_4 = -805306355;
        goto LABEL_433;
      }
      v200 = *v655;
      if ( !*v655 )
      {
        v7 = -805306355;
        goto LABEL_431;
      }
      v671 = 0;
      v201 = v200 - 8;
      *(_DWORD *)v514 = v201;
      Size_4 = (int *)v201;
      v202 = GetProcessHeap();
      v203 = (unsigned __int8 *)HeapAlloc(v202, 0, *(SIZE_T *)v514);
      v646 = v203;
      if ( !v203 )
        goto LABEL_390;
      v648 = v199;
      v672 = -1419157410;
      v204 = 0;
      v664 = v203;
      v673 = 133239679;
      v205 = 0;
      v663 = 0;
      v206 = v201 & 7;
      if ( (v201 & 7) != 0 )
      {
        v661 = 0;
        v207 = 0;
        Size = 0;
        v208 = (unsigned __int8 *)v648;
        v209 = 56;
        do
        {
          v210 = *v208++;
          if ( v207 >= 4 )
            v661 = (LPVOID)((v210 << v209) | (unsigned int)v661);
          else
            v663 = (void *)((v210 << (v209 - 32)) | (unsigned int)v663);
          v209 -= 8;
          v207 = Size + 1;
          Size = v207;
        }
        while ( v207 < v206 );
        v648 = v208;
        v201 = (unsigned int)Size_4;
        v211 = 0;
        v212 = (unsigned int)v663 ^ 0x92F65A5;
        v213 = (unsigned int)v661 ^ 0x699A899C;
        v665 = (unsigned int)v663 ^ 0x92F65A5;
        dwBytes_4 = (unsigned int)v661 ^ 0x699A899C;
        *(_DWORD *)psz = (unsigned int)v663 ^ 0x92F65A5;
        HIDWORD(v650) = (unsigned int)v661 ^ 0x699A899C;
        if ( v206 )
        {
          v214 = v664;
          do
          {
            v641 = v214 + 1;
            if ( v211 >= 4 )
            {
              HIDWORD(v650) = __ROL4__(HIDWORD(v650), 8);
              v215 = BYTE4(v650);
            }
            else
            {
              *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
              v215 = psz[0];
            }
            *v214 = v215;
            ++v211;
            v214 = v641;
          }
          while ( v211 < v206 );
          v213 = dwBytes_4;
          v201 = (unsigned int)Size_4;
          v664 = v641;
          v212 = v665;
        }
        if ( (unsigned int)v206 <= 4 )
        {
          dwBytes_4 = 0;
          if ( (unsigned int)v206 < 4 )
            v212 = v212 >> (8 * (4 - v206)) << (8 * (4 - v206));
LABEL_376:
          v660 = (LPVOID)(v201 >> 3);
          if ( v201 >> 3 )
          {
            v657 = HIWORD(v673);
            v667 = 0x605E0000137FLL;
            v216 = dwBytes_4;
            v658 = HIWORD(v672);
            v217 = (unsigned __int8 *)v648 + 2;
            Size = -1399295199;
            v673 = (int)(v664 + 7);
            v664 = (unsigned __int8 *)v648 + 2;
            do
            {
              v218 = v217[1] | ((*v217 | ((*(v217 - 1) | (*(v217 - 2) << 8)) << 8)) << 8);
              v219 = v218 ^ v212;
              v220 = v664;
              v221 = (v664[4] | ((v664[3] | (v217[2] << 8)) << 8)) << 8;
              v664 += 8;
              v222 = v220[5] | v221;
              dwBytes_4 = Size ^ v219 ^ v222 ^ v216;
              v223 = (__ROL4__(dwBytes_4, 10) + v667 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v219;
              dwBytes_4 ^= v658 * __ROR4__(v223 + 133239679, 9) - __ROL4__(v223, 2);
              v224 = (HIDWORD(v667) * (dwBytes_4 - v667) - (dwBytes_4 >> 13)) ^ v223;
              v225 = (v657 * __ROL4__(v658 ^ v224, 6) - __ROL4__(v224, 2)) ^ dwBytes_4;
              v226 = (133239679 - (v225 ^ 0xAB69605E)) ^ v224;
              dwBytes_4 = (v658 * (v226 ^ v667)) ^ __ROR4__(v226, 6) ^ v225;
              v227 = (__ROL4__(dwBytes_4, 2) + HIDWORD(v667) * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v226;
              dwBytes_4 ^= v657 * __ROR4__(v227 + 1419157410, 14) - __ROL4__(v227, 8);
              v228 = __ROR4__(dwBytes_4, 10) ^ (v667 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v227;
              dwBytes_4 ^= (v228 >> 10) ^ (v658 * (v657 ^ v228));
              v229 = (v657 * (HIDWORD(v667) + __ROR4__(~dwBytes_4, 5))) ^ v228;
              dwBytes_4 ^= (v229 - v657) ^ 0xAB69605E;
              v230 = ((dwBytes_4 >> 2) + v667 * __ROL4__(v657 ^ dwBytes_4, 2)) ^ v229;
              dwBytes_4 ^= __ROL4__(v230, 7) + v658 * __ROR4__(v230 - 133239679, 6);
              v231 = (HIDWORD(v667) * (dwBytes_4 ^ v667) + __ROR4__(dwBytes_4, 9)) ^ v230;
              dwBytes_4 ^= __ROL4__(v231, 7) + v657 * __ROL4__(v658 ^ v231, 5);
              v232 = Size ^ dwBytes_4 ^ v231;
              dwBytes_4 ^= v667 * (__ROR4__(v232, 3) - v658);
              v233 = (HIDWORD(v667) * __ROR4__(dwBytes_4 - 133239679, 1) - __ROR4__(dwBytes_4, 6)) ^ v232;
              dwBytes_4 ^= __ROL4__(v233, 14) + v657 * __ROL4__(v233 - 1419157410, 3);
              v234 = (v667 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v233;
              dwBytes_4 ^= (v234 >> 3) ^ (v658 * (v234 ^ HIDWORD(v667)));
              v235 = (_BYTE *)v673;
              v236 = (unsigned int)v663 ^ __ROL4__(dwBytes_4, 2) ^ (HIDWORD(v667) * __ROL4__(dwBytes_4 ^ 0x7F1137F, 4)) ^ v234;
              v663 = (void *)v218;
              v237 = (unsigned int)v661 ^ dwBytes_4;
              *(_BYTE *)(v673 - 4) = v236;
              *v235 = v237;
              v238 = __ROR4__(v236, 8);
              *(v235 - 5) = v238;
              v239 = __ROR4__(v237, 8);
              *(v235 - 1) = v239;
              v240 = __ROR4__(v238, 8);
              *(v235 - 6) = v240;
              v241 = __ROR4__(v239, 8);
              *(v235 - 2) = v241;
              v242 = __ROR4__(v240, 8);
              v243 = __ROR4__(v241, 8);
              *(v235 - 7) = v242;
              *(v235 - 3) = v243;
              v212 = __ROR4__(v242, 8);
              v216 = __ROR4__(v243, 8);
              v117 = v660 == (LPVOID)1;
              v660 = (char *)v660 - 1;
              v661 = (LPVOID)v222;
              v217 = v664;
              v673 = (int)(v235 + 8);
            }
            while ( !v117 );
            v201 = (unsigned int)Size_4;
          }
          v244 = v646;
          for ( j = 0; j < v201; ++j )
            v205 ^= *((_BYTE *)v646 + j);
          if ( v205 != *(_DWORD *)(v201 + v636) || *(_DWORD *)(v201 + v636 + 4) )
          {
            v198 = (void *)v675;
            v246 = -1073425151;
          }
          else
          {
            v198 = v646;
            v642 = v201;
            v246 = v671;
            v244 = 0;
          }
          if ( v244 )
          {
            v247 = GetProcessHeap();
            HeapFree(v247, 0, v244);
          }
          if ( v246 >= 0 )
          {
            v248 = (_BYTE *)v642;
            v7 = 0x10000000;
            v649[0] = v198;
            v198 = 0;
            v643 = (LPVOID)v642;
LABEL_391:
            dwBytes_4 = v7;
            if ( v198 )
            {
              v249 = GetProcessHeap();
              HeapFree(v249, 0, v198);
            }
            if ( v7 < 0 )
              goto LABEL_432;
            v663 = 0;
            v250 = (char *)v649[0];
            *((LPVOID *)&v667 + 1) = v649[0];
            if ( (unsigned int)v248 < 4 )
              goto LABEL_429;
            v641 = *(unsigned __int8 **)v649[0];
            v251 = RtlUIntAdd((unsigned int)v649[0], 4, (int *)&v667 + 1);
            if ( v251 < 0 )
              goto LABEL_430;
            v251 = RtlUIntAdd(0, 4, (int *)&v663);
            if ( v251 < 0 )
              goto LABEL_430;
            if ( (unsigned int)(v248 - (_BYTE *)v663) < 4 )
              goto LABEL_429;
            v252 = *(_DWORD *)HIDWORD(v667);
            v251 = RtlUIntAdd(HIDWORD(v667), 4, (int *)&v667 + 1);
            if ( v251 < 0 )
              goto LABEL_430;
            v251 = RtlUIntAdd((unsigned int)v663, 4, (int *)&v663);
            if ( v251 < 0 )
              goto LABEL_430;
            if ( (_BYTE *)v643 - (_BYTE *)v663 < v252 )
              goto LABEL_429;
            v251 = RtlUIntAdd((unsigned int)v663, v252, (int *)&v663);
            if ( v251 < 0 )
            {
LABEL_430:
              v7 = v251 | 0x10000000;
              goto LABEL_431;
            }
            v253 = &v250[(_DWORD)v643];
            v254 = (int *)HIDWORD(v667);
            if ( (unsigned int)v253 < v252 + HIDWORD(v667)
              || (unsigned int)v649[0] + (unsigned int)v643 - v252 - HIDWORD(v667) >= 8 )
            {
LABEL_429:
              v251 = -1073741762;
              goto LABEL_430;
            }
            v255 = 0;
            v251 = 0;
            *(_DWORD *)psz = 0;
            v648 = 0;
            if ( HIDWORD(v667) )
            {
              v251 = RtlUIntAdd(HIDWORD(v667), v252, (int *)&Size_4);
              if ( v251 >= 0 )
              {
                v256 = Size_4;
                while ( v254 < v256 )
                {
                  v251 = RtlUIntAdd((unsigned int)v254, 4, (int *)&v675);
                  if ( v251 < 0 )
                    goto LABEL_430;
                  if ( (unsigned int)v675 > (unsigned int)Size_4 )
                    goto LABEL_422;
                  v251 = RtlUIntAdd(4u, *v254, (int *)&v671);
                  if ( v251 < 0 )
                  {
                    v257 = v609;
                  }
                  else
                  {
                    v257 = v671;
                    v609 = v671;
                  }
                  if ( v251 < 0 )
                    goto LABEL_430;
                  v251 = RtlUIntAdd((unsigned int)v254, v257, (int *)&v636);
                  if ( v251 < 0 )
                    goto LABEL_430;
                  v254 = (int *)v636;
                  v256 = Size_4;
                  if ( v636 > (unsigned int)Size_4 )
                    goto LABEL_422;
                  ++*(_DWORD *)psz;
                }
                if ( v254 == v256 )
                {
                  v254 = (int *)HIDWORD(v667);
                  v255 = v648;
                  goto LABEL_419;
                }
LABEL_422:
                v251 = -1073741811;
              }
              goto LABEL_430;
            }
LABEL_419:
            if ( v252 )
            {
              *(_DWORD *)v514 = v252;
              v258 = GetProcessHeap();
              v255 = HeapAlloc(v258, 8u, *(SIZE_T *)v514);
              v648 = v255;
              if ( !v255 )
              {
                v251 = -1073741801;
                goto LABEL_427;
              }
              v251 = 0;
            }
            if ( v254 )
            {
              *(_DWORD *)v514 = v252;
              memcpy(v255, v254, *(size_t *)v514);
              v255 = v648;
            }
            v632 = v255;
            v630 = *(_DWORD *)psz;
LABEL_427:
            if ( v251 < 0 || v641 == (unsigned __int8 *)v630 )
              goto LABEL_430;
            goto LABEL_429;
          }
LABEL_390:
          v248 = v643;
          v7 = -805306367;
          goto LABEL_391;
        }
        v204 = v213 >> (8 * (8 - v206)) << (8 * (8 - v206));
      }
      else
      {
        v661 = (LPVOID)-1;
        v212 = 0;
      }
      dwBytes_4 = v204;
      goto LABEL_376;
    }
    if ( v645 == (LPVOID)-4 )
    {
      *v180 = 0;
      v180[1] = 0;
    }
    else
    {
      *(_DWORD *)v514 = v172;
      *v180 = v172;
      v181 = GetProcessHeap();
      v182 = HeapAlloc(v181, 8u, *(SIZE_T *)v514);
      if ( !v182 )
      {
LABEL_319:
        v171 = -1073741801;
        goto LABEL_331;
      }
      v180[1] = v182;
      *(_DWORD *)v514 = v172;
      memcpy(v182, (char *)v645 + 4, *(size_t *)v514);
    }
    if ( HIDWORD(v650) )
    {
      v183 = v665;
      *(_DWORD *)v514 = v665;
      v180[2] = v665;
      v184 = GetProcessHeap();
      v185 = HeapAlloc(v184, 8u, *(SIZE_T *)v514);
      if ( !v185 )
        goto LABEL_319;
      v180[3] = v185;
      *(_DWORD *)v514 = v183;
      memcpy(v185, (const void *)HIDWORD(v650), *(size_t *)v514);
    }
    else
    {
      v180[2] = 0;
      v180[3] = 0;
    }
    if ( v673 )
    {
      v186 = Size;
      *(_DWORD *)v514 = Size;
      v180[4] = Size;
      v187 = GetProcessHeap();
      v188 = HeapAlloc(v187, 8u, *(SIZE_T *)v514);
      if ( !v188 )
        goto LABEL_319;
      v180[5] = v188;
      *(_DWORD *)v514 = v186;
      memcpy(v188, (const void *)v673, *(size_t *)v514);
    }
    else
    {
      v180[4] = 0;
      v180[5] = 0;
    }
    v170 = v180;
    v180 = 0;
    v171 = 0;
LABEL_331:
    if ( v180 )
    {
      if ( v180[1] )
      {
        v529 = (void *)v180[1];
        v189 = GetProcessHeap();
        HeapFree(v189, 0, v529);
        v180[1] = 0;
      }
      if ( v180[3] )
      {
        v530 = (void *)v180[3];
        v190 = GetProcessHeap();
        HeapFree(v190, 0, v530);
        v180[3] = 0;
      }
      if ( v180[5] )
      {
        v531 = (void *)v180[5];
        v191 = GetProcessHeap();
        HeapFree(v191, 0, v531);
        v180[5] = 0;
      }
      v192 = GetProcessHeap();
      HeapFree(v192, 0, v180);
    }
    goto LABEL_339;
  }
LABEL_432:
  v197 = v655;
LABEL_433:
  if ( v647 )
  {
    v535 = v647;
    v259 = GetProcessHeap();
    HeapFree(v259, 0, v535);
  }
  v260 = v652;
  if ( v652 )
  {
    if ( *((_DWORD *)v652 + 1) )
    {
      v536 = (void *)*((_DWORD *)v652 + 1);
      v261 = GetProcessHeap();
      HeapFree(v261, 0, v536);
      v260[1] = 0;
    }
    if ( v260[3] )
    {
      v537 = (void *)v260[3];
      v262 = GetProcessHeap();
      HeapFree(v262, 0, v537);
      v260[3] = 0;
    }
    if ( v260[5] )
    {
      v538 = (void *)v260[5];
      v263 = GetProcessHeap();
      HeapFree(v263, 0, v538);
      v260[5] = 0;
    }
    v264 = GetProcessHeap();
    HeapFree(v264, 0, v260);
  }
  if ( v662 )
  {
    v539 = v662;
    v265 = GetProcessHeap();
    HeapFree(v265, 0, v539);
  }
  if ( v645 )
  {
    v540 = v645;
    v266 = GetProcessHeap();
    HeapFree(v266, 0, v540);
  }
  if ( v197 )
  {
    if ( v197[1] )
    {
      v541 = (void *)v197[1];
      v267 = GetProcessHeap();
      HeapFree(v267, 0, v541);
      v197[1] = 0;
    }
    if ( v197[3] )
    {
      v542 = (void *)v197[3];
      v268 = GetProcessHeap();
      HeapFree(v268, 0, v542);
      v197[3] = 0;
    }
    if ( v197[5] )
    {
      v543 = (void *)v197[5];
      v269 = GetProcessHeap();
      HeapFree(v269, 0, v543);
      v197[5] = 0;
    }
    v270 = GetProcessHeap();
    HeapFree(v270, 0, v197);
  }
  if ( v649[0] )
  {
    v544 = v649[0];
    v271 = GetProcessHeap();
    HeapFree(v271, 0, v544);
  }
  if ( v7 < 0 )
    goto LABEL_16;
  if ( !v630 )
    goto LABEL_459;
  if ( !v632 )
  {
    v7 = -1073741811;
    dwBytes_4 = -1073741811;
LABEL_462:
    v272 = v659;
    goto LABEL_463;
  }
  v273 = *(_DWORD *)v632;
  Size = (unsigned int)v632;
  v7 = RtlUIntAdd((unsigned int)v632, 4, (int *)&Size);
  dwBytes_4 = v7;
  if ( v7 < 0 )
  {
    v273 = v581;
    v274 = v580;
  }
  else
  {
    v274 = v273 != 0 ? (int *)Size : 0;
  }
  if ( v7 < 0 )
    goto LABEL_462;
  if ( v273 != 4 )
    goto LABEL_81;
  v272 = *v274;
  v659 = v272;
LABEL_463:
  if ( v7 < 0 )
    goto LABEL_16;
  if ( v272 == -805306333 )
  {
    v272 = -2147024774;
    v659 = -2147024774;
  }
  if ( v272 != -2147024774 )
  {
    v7 = v272;
    dwBytes_4 = v272;
    if ( v272 < 0 )
      goto LABEL_16;
  }
  if ( v630 != 6 )
    goto LABEL_459;
  if ( v632 )
  {
    HIDWORD(v667) = v632;
    v275 = *(_DWORD *)v632;
    v7 = RtlUIntAdd((unsigned int)v632, 4, (int *)&v667 + 1);
    dwBytes_4 = v7;
    if ( v7 < 0
      || (v7 = RtlUIntAdd(HIDWORD(v667), v275, (int *)&v667 + 1), dwBytes_4 = v7, v7 < 0)
      || (v276 = *(_DWORD *)HIDWORD(v667), v7 = RtlUIntAdd(HIDWORD(v667), 4, (int *)&v667 + 1), dwBytes_4 = v7, v7 < 0) )
    {
      v276 = v579;
      v277 = v593;
    }
    else
    {
      v277 = v276 != 0 ? HIDWORD(v667) : 0;
    }
    if ( v7 < 0 )
    {
      Size_4 = v602;
      v662 = v601;
    }
    else
    {
      if ( v276 != 8 )
        goto LABEL_81;
      v662 = *(LPVOID *)v277;
      Size_4 = *(int **)(v277 + 4);
    }
  }
  else
  {
    v7 = -1073741811;
    dwBytes_4 = -1073741811;
    Size_4 = v602;
    v662 = v601;
  }
  if ( v7 < 0 )
    goto LABEL_16;
  if ( v632 )
  {
    v279 = (int *)v632;
    v280 = 0;
    HIDWORD(v667) = v632;
    while ( 1 )
    {
      v281 = *v279;
      v7 = RtlUIntAdd((unsigned int)v279, 4, (int *)&v667 + 1);
      dwBytes_4 = v7;
      if ( v7 < 0 )
        break;
      v7 = RtlUIntAdd(HIDWORD(v667), v281, (int *)&v667 + 1);
      dwBytes_4 = v7;
      if ( v7 < 0 )
        break;
      v279 = (int *)HIDWORD(v667);
      if ( (unsigned int)++v280 >= 2 )
      {
        v282 = *(_DWORD *)HIDWORD(v667);
        v7 = RtlUIntAdd(HIDWORD(v667), 4, (int *)&v667 + 1);
        dwBytes_4 = v7;
        if ( v7 >= 0 )
        {
          v283 = v282 != 0 ? (void **)HIDWORD(v667) : 0;
          goto LABEL_500;
        }
        break;
      }
    }
    v282 = v592;
    v283 = v591;
LABEL_500:
    if ( v7 >= 0 )
    {
      if ( v282 != 4 )
        goto LABEL_81;
      v278 = *v283;
      goto LABEL_490;
    }
  }
  else
  {
    v7 = -1073741811;
    dwBytes_4 = -1073741811;
  }
  v278 = v608;
LABEL_490:
  v647 = v278;
  if ( v7 < 0 )
    goto LABEL_16;
  if ( !v632 )
  {
    v7 = -1073741811;
    goto LABEL_82;
  }
  v284 = (int *)v632;
  v285 = 0;
  HIDWORD(v667) = v632;
  while ( 1 )
  {
    v286 = *v284;
    v7 = RtlUIntAdd((unsigned int)v284, 4, (int *)&v667 + 1);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      break;
    v7 = RtlUIntAdd(HIDWORD(v667), v286, (int *)&v667 + 1);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      break;
    v284 = (int *)HIDWORD(v667);
    if ( (unsigned int)++v285 >= 3 )
    {
      v287 = *(_DWORD *)HIDWORD(v667);
      v673 = *(_DWORD *)HIDWORD(v667);
      v7 = RtlUIntAdd(HIDWORD(v667), 4, (int *)&v667 + 1);
      dwBytes_4 = v7;
      if ( v7 >= 0 )
      {
        v288 = v287 != 0 ? (const void *)HIDWORD(v667) : 0;
        goto LABEL_510;
      }
      break;
    }
  }
  v288 = v589;
  v673 = v590;
LABEL_510:
  if ( v7 < 0 )
    goto LABEL_16;
  v289 = v632;
  v290 = 0;
  HIDWORD(v667) = v632;
  while ( 1 )
  {
    LODWORD(v675) = *v289;
    v7 = RtlUIntAdd((unsigned int)v289, 4, (int *)&v667 + 1);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      break;
    v7 = RtlUIntAdd(HIDWORD(v667), v675, (int *)&v667 + 1);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      break;
    v289 = (_DWORD *)HIDWORD(v667);
    if ( (unsigned int)++v290 >= 4 )
    {
      v291 = *(_DWORD *)HIDWORD(v667);
      v7 = RtlUIntAdd(HIDWORD(v667), 4, (int *)&v667 + 1);
      dwBytes_4 = v7;
      if ( v7 >= 0 )
      {
        v292 = v291 != 0 ? (unsigned int *)HIDWORD(v667) : 0;
        goto LABEL_518;
      }
      break;
    }
  }
  v291 = v588;
  v292 = v587;
LABEL_518:
  if ( v7 < 0 )
  {
    v293 = v578;
  }
  else
  {
    if ( v291 != 4 )
      goto LABEL_81;
    v293 = *v292;
  }
  Size = v293;
  if ( v7 < 0 )
    goto LABEL_16;
  v294 = v632;
  v295 = 0;
  HIDWORD(v667) = v632;
  while ( 1 )
  {
    LODWORD(v675) = *v294;
    v7 = RtlUIntAdd((unsigned int)v294, 4, (int *)&v667 + 1);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      break;
    v7 = RtlUIntAdd(HIDWORD(v667), v675, (int *)&v667 + 1);
    dwBytes_4 = v7;
    if ( v7 < 0 )
      break;
    v294 = (_DWORD *)HIDWORD(v667);
    if ( (unsigned int)++v295 >= 5 )
    {
      v296 = *(_DWORD *)HIDWORD(v667);
      v7 = RtlUIntAdd(HIDWORD(v667), 4, (int *)&v667 + 1);
      dwBytes_4 = v7;
      if ( v7 >= 0 )
      {
        v297 = v296 != 0 ? (void **)HIDWORD(v667) : 0;
        goto LABEL_530;
      }
      break;
    }
  }
  v296 = v586;
  v297 = v585;
LABEL_530:
  if ( v7 < 0 )
  {
    v298 = (void *)v650;
  }
  else
  {
    if ( v296 != 4 )
      goto LABEL_81;
    v298 = *v297;
  }
  if ( v7 < 0 )
    goto LABEL_16;
  if ( v639 != __PAIR64__((unsigned int)v662, (unsigned int)Size_4) )
  {
LABEL_459:
    v7 = -1073425151;
    goto LABEL_82;
  }
  v651 = v298;
  if ( Size > 4 || (unsigned int)v673 > 4 )
  {
    v7 = -2147024774;
    dwBytes_4 = -2147024774;
    v629 = (HMODULE)v647;
    goto LABEL_16;
  }
  *(_DWORD *)v514 = v673;
  v512 = v288;
  v8 = v656;
  memcpy(v656, v512, *(size_t *)v514);
  v629 = (HMODULE)v647;
LABEL_542:
  if ( v7 < 0 )
    goto LABEL_17;
  v13 = (LPVOID)dwBytes;
  if ( v659 )
  {
    v7 = v659;
    dwBytes_4 = v659;
  }
LABEL_18:
  if ( v13 )
  {
    v517 = v13;
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v517);
  }
  if ( v632 )
  {
    v518 = v632;
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v518);
  }
  if ( v638 )
  {
    v519 = v638;
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v519);
  }
  if ( v637 )
  {
    v520 = v637;
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v520);
  }
  if ( v7 < 0 )
    goto LABEL_5;
  if ( v651 )
  {
    v665 = 0;
    v661 = 0;
    v614 = 0;
    v615 = 0;
    v616 = 0;
    *(_DWORD *)v514 = 160;
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, *(SIZE_T *)v514);
    LODWORD(v675) = v21;
    if ( !v21 )
      goto LABEL_857;
    v665 = (unsigned int)v21;
    qmemcpy(v21, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v514 = 8;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, *(SIZE_T *)v514);
    v671 = (unsigned int)v23;
    if ( !v23 )
      goto LABEL_857;
    v24 = v23;
    *v23 = dword_69D42D58;
    v23[1] = dword_69D42D5C;
    v661 = v23;
    v25 = __rdtsc();
    v641 = (unsigned __int8 *)HIDWORD(v25);
    v636 = v25;
    dwBytes = 0;
    if ( (RtlUIntAdd(4u, 4, (int *)&v650) & 0x80000000) != 0
      || (RtlUIntAdd(0, v650, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 160, (int *)&v650) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v650, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, (int *)&v650) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v650, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, (int *)&v650) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v650, (int *)&dwBytes) & 0x80000000) != 0 )
    {
      v502 = 0;
      goto LABEL_847;
    }
    v26 = dwBytes;
    *(_DWORD *)v514 = dwBytes;
    v27 = GetProcessHeap();
    v28 = HeapAlloc(v27, 8u, *(SIZE_T *)v514);
    v29 = v28;
    v664 = (unsigned __int8 *)v28;
    if ( v28 )
    {
      if ( (RtlUIntAdd((unsigned int)v28, 4, (int *)&v650) & 0x80000000) == 0
        && v29 + 2 <= (_DWORD *)((char *)v29 + v26) )
      {
        v30 = (_DWORD *)v650;
        *v29 = 4;
        *v30 = 4;
        v662 = v29;
        if ( (RtlUIntAdd(4u, *v29, (int *)&v650) & 0x80000000) == 0
          && (RtlUIntAdd((unsigned int)v29, v650, (int *)&v662) & 0x80000000) == 0 )
        {
          v299 = v662;
          if ( (RtlUIntAdd((unsigned int)v662, 4, (int *)&v650) & 0x80000000) == 0
            && v299 + 41 <= (_DWORD *)&v664[dwBytes] )
          {
            v300 = (const void *)v675;
            *v299 = 160;
            qmemcpy((void *)v650, v300, 0xA0u);
            v301 = (int *)v664;
            v302 = 0;
            v662 = v664;
            do
            {
              if ( (RtlUIntAdd(4u, *v301, (int *)&v650) & 0x80000000) != 0
                || (RtlUIntAdd((unsigned int)v301, v650, (int *)&v662) & 0x80000000) != 0 )
              {
                goto LABEL_845;
              }
              v301 = (int *)v662;
              ++v302;
            }
            while ( v302 < 2 );
            if ( (RtlUIntAdd((unsigned int)v662, 4, (int *)&v650) & 0x80000000) == 0 )
            {
              v303 = v664;
              if ( v301 + 3 <= (int *)&v664[dwBytes] )
              {
                v304 = (_DWORD *)v671;
                v305 = (_DWORD *)v650;
                *v301 = 8;
                *v305 = *v304;
                v305[1] = v304[1];
                v306 = v303;
                v307 = 0;
                v662 = v306;
                do
                {
                  if ( (RtlUIntAdd(4u, *v306, (int *)&v650) & 0x80000000) != 0
                    || (RtlUIntAdd((unsigned int)v306, v650, (int *)&v662) & 0x80000000) != 0 )
                  {
                    goto LABEL_845;
                  }
                  v306 = v662;
                  ++v307;
                }
                while ( v307 < 3 );
                if ( (RtlUIntAdd((unsigned int)v662, 4, (int *)&v650) & 0x80000000) != 0 )
                  goto LABEL_845;
                if ( v306 + 3 > (_DWORD *)&v664[dwBytes] )
                  goto LABEL_845;
                v308 = (unsigned int *)v650;
                v309 = v636;
                *v306 = 8;
                *v308 = v309;
                v308[1] = (unsigned int)v641;
                if ( (RtlUIntAdd(4u, 4, (int *)&v650) & 0x80000000) != 0 )
                  goto LABEL_845;
                v310 = v650;
                HIDWORD(v639) = v650;
                if ( (RtlUIntAdd(4u, 8, (int *)&v650) & 0x80000000) != 0
                  || (RtlUIntAdd(v310, v650, (int *)&v639 + 1) & 0x80000000) != 0 )
                {
                  goto LABEL_845;
                }
                v311 = 0;
                v647 = 0;
                v662 = 0;
                v646 = 0;
                Size = 0;
                v663 = 0;
                v655 = 0;
                v660 = 0;
                *(_DWORD *)psz = 0;
                v312 = __rdtsc();
                v642 = (unsigned __int8)v647;
                v650 = (unsigned int)v312;
                LODWORD(v675) = HIDWORD(v312);
                v624 = 8;
                v313 = RtlUIntAdd(8u, dwBytes, (int *)&v624);
                if ( v313 >= 0 )
                {
                  v651 = (void *)((v624 + 7) & 0xFFFFFFF8);
                  if ( (unsigned int)v651 >= v624 )
                  {
                    *(_DWORD *)v514 = (v624 + 7) & 0xFFFFFFF8;
                    v314 = GetProcessHeap();
                    v315 = HeapAlloc(v314, 8u, *(SIZE_T *)v514);
                    v643 = v315;
                    if ( v315 )
                    {
                      v649[0] = v315;
                      *v315 = 4;
                      v313 = RtlUIntAdd((unsigned int)v315, 4, (int *)v649);
                      if ( v313 < 0 )
                      {
                        v317 = v643;
                      }
                      else
                      {
                        v316 = v649[0];
                        *(_DWORD *)v649[0] = dwBytes;
                        v313 = RtlUIntAdd((unsigned int)v316, 4, (int *)v649);
                        v317 = v643;
                        if ( v313 >= 0 )
                        {
                          v318 = (char *)v651;
                          *(_DWORD *)v514 = dwBytes;
                          v513 = v664;
                          *(_DWORD *)((char *)v651 + (_DWORD)v643 - 8) = v650;
                          v509 = v649[0];
                          *(_DWORD *)&v318[(_DWORD)v317 - 4] = v675;
                          memcpy(v509, v513, *(size_t *)v514);
                          v647 = v643;
                          v317 = 0;
                          v662 = v651;
                        }
                      }
                      if ( v317 )
                      {
                        v545 = v317;
                        v319 = GetProcessHeap();
                        HeapFree(v319, 0, v545);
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
                  goto LABEL_811;
                v652 = 0;
                if ( v647 )
                {
                  v322 = (unsigned int)v662;
                  if ( v662
                    && (*(_DWORD *)v514 = (char *)v662 + 8,
                        LODWORD(v650) = (char *)v662 + 8,
                        v323 = GetProcessHeap(),
                        (v649[0] = HeapAlloc(v323, 0, *(SIZE_T *)v514)) != 0) )
                  {
                    v324 = 0;
                    for ( k = 0; k < v322; ++k )
                      v324 ^= *((_BYTE *)v647 + k);
                    v674 = -1313519016;
                    LODWORD(v675) = -937506025;
                    LODWORD(v639) = v322 >> 3;
                    if ( v322 >> 3 )
                    {
                      v326 = -1;
                      HIDWORD(v667) = WORD1(v675);
                      LODWORD(v667) = 19032;
                      v657 = HIWORD(v674);
                      v327 = 0;
                      v658 = 51991;
                      v651 = 0;
                      v328 = (unsigned __int8 *)v647 + 2;
                      v637 = 0;
                      v638 = (char *)v649[0] + 7;
                      v659 = (unsigned int)v647 + 2;
                      do
                      {
                        v329 = v328[1] | ((*v328 | ((*(v328 - 1) | (*(v328 - 2) << 8)) << 8)) << 8);
                        v330 = v659;
                        v331 = (*(unsigned __int8 *)(v659 + 4) | ((*(unsigned __int8 *)(v659 + 3) | (v328[2] << 8)) << 8)) << 8;
                        v659 += 8;
                        v332 = *(unsigned __int8 *)(v330 + 5) | v331;
                        v333 = v332 ^ v326;
                        dwBytes = v327 ^ v329 ^ (v333 - v667) ^ 0xC81ECB17;
                        v334 = (__ROR4__(dwBytes, 7) + v657 * __ROR4__(v327 ^ v329 ^ (v333 - v667), 15)) ^ v333;
                        dwBytes ^= v658 * __ROR4__(v334 - 1313519016, 9) - __ROR4__(v334, 10);
                        v335 = (__ROL4__(dwBytes, 5) + HIDWORD(v667) * __ROL4__(dwBytes ^ v658, 4)) ^ v334;
                        dwBytes ^= -937506025 - (v335 ^ 0xB1B54A58);
                        v336 = (v657 * (dwBytes - v667) - (dwBytes >> 6)) ^ v335;
                        v337 = (v667 * (v658 ^ __ROR4__(v336, 15))) ^ dwBytes;
                        v338 = (v658 * (HIDWORD(v667) + __ROR4__(~v337, 3))) ^ v336;
                        dwBytes = (v338 - v667 + 937506025) ^ v337;
                        v339 = (v657 * (dwBytes ^ HIDWORD(v667))) ^ __ROR4__(dwBytes, 10) ^ v338;
                        dwBytes ^= __ROR4__(v339, 3) ^ (v658 * __ROL4__(v667 ^ v339, 6));
                        v340 = (v667 * (__ROR4__(dwBytes, 15) - HIDWORD(v667))) ^ v339;
                        dwBytes ^= (v340 >> 1) ^ (v667 * (v340 ^ HIDWORD(v667)));
                        dwBytes ^= (v340 >> 15) ^ (v667 * __ROL4__(v340 - v658, 3));
                        v341 = (v657 * (dwBytes - v658) - (dwBytes >> 13)) ^ v340;
                        dwBytes ^= __ROR4__(v341, 11) ^ (v658 * __ROR4__(-1313519016 - v341, 9));
                        v342 = (dwBytes + 1313519016 - HIDWORD(v667)) ^ v341;
                        dwBytes ^= v667 * (v342 ^ v657) - __ROR4__(v342, 7);
                        v343 = (v657 * __ROL4__(dwBytes ^ HIDWORD(v667), 4) - __ROR4__(dwBytes, 16)) ^ v342;
                        dwBytes ^= __ROR4__(v343, 4) + v658 * __ROR4__(-1313519016 - v343, 10);
                        v344 = __ROR4__(dwBytes, 9) ^ (HIDWORD(v667) * __ROR4__(dwBytes + 1313519016, 4)) ^ v343;
                        dwBytes ^= v667 * __ROL4__(v344 ^ 0xC81ECB17, 8) - __ROL4__(v344, 2);
                        v345 = (v657 * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v344;
                        dwBytes ^= (v345 >> 8) ^ (v658 * (v657 ^ v345));
                        v346 = v638;
                        v347 = (unsigned int)v651 ^ dwBytes;
                        v348 = (unsigned int)v637 ^ dwBytes ^ v345 ^ 0x79AB814F;
                        v637 = (LPVOID)v332;
                        v328 = (unsigned __int8 *)v659;
                        *((char *)v638 - 4) = (unsigned __int8)v651 ^ dwBytes;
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
                        v117 = (_DWORD)v639 == 1;
                        LODWORD(v639) = v639 - 1;
                        v651 = (void *)v329;
                        v638 = v346 + 8;
                      }
                      while ( !v117 );
                      v7 = dwBytes_4;
                      v322 = (unsigned int)v662;
                    }
                    *(_QWORD *)((char *)v649[0] + v322) = v324;
                    *(_DWORD *)v514 = 24;
                    v355 = GetProcessHeap();
                    v356 = HeapAlloc(v355, 8u, *(SIZE_T *)v514);
                    v357 = v356;
                    LODWORD(v675) = v356;
                    if ( v356 )
                    {
                      v358 = v650;
                      *(_DWORD *)v514 = v650;
                      *v356 = v650;
                      v359 = GetProcessHeap();
                      v360 = HeapAlloc(v359, 8u, *(SIZE_T *)v514);
                      if ( !v360 )
                        goto LABEL_587;
                      v357[1] = v360;
                      *(_DWORD *)v514 = v358;
                      memcpy(v360, v649[0], *(size_t *)v514);
                      v357[2] = 160;
                      LODWORD(v546) = 160;
                      v361 = GetProcessHeap();
                      v362 = HeapAlloc(v361, 8u, v546);
                      if ( !v362 )
                        goto LABEL_587;
                      v357[3] = v362;
                      *(_DWORD *)v514 = 8;
                      qmemcpy(v362, &unk_69D42C10, 0xA0u);
                      v357 = (_DWORD *)v675;
                      *(_DWORD *)(v675 + 16) = 8;
                      v363 = GetProcessHeap();
                      v364 = HeapAlloc(v363, 8u, *(SIZE_T *)v514);
                      if ( v364 )
                      {
                        v357[5] = v364;
                        v321 = 0;
                        *v364 = dword_69D42CB0;
                        v652 = v357;
                        v357 = 0;
                        v364[1] = dword_69D42CB4;
                      }
                      else
                      {
LABEL_587:
                        v321 = -1073741801;
                      }
                      if ( v357 )
                      {
                        if ( v357[1] )
                        {
                          v547 = (void *)v357[1];
                          v365 = GetProcessHeap();
                          HeapFree(v365, 0, v547);
                          v357[1] = 0;
                        }
                        if ( v357[3] )
                        {
                          v548 = (void *)v357[3];
                          v366 = GetProcessHeap();
                          HeapFree(v366, 0, v548);
                          v357[3] = 0;
                        }
                        if ( v357[5] )
                        {
                          v549 = (void *)v357[5];
                          v367 = GetProcessHeap();
                          HeapFree(v367, 0, v549);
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
                      v311 = (int *)v652;
                      v652 = 0;
                      v642 = (unsigned int)v311;
                    }
                    v550 = v649[0];
                    v369 = GetProcessHeap();
                    HeapFree(v369, 0, v550);
                    v370 = v652;
                    if ( v652 )
                    {
                      if ( *((_DWORD *)v652 + 1) )
                      {
                        v551 = (void *)*((_DWORD *)v652 + 1);
                        v371 = GetProcessHeap();
                        HeapFree(v371, 0, v551);
                        v370 = v652;
                        *((_DWORD *)v652 + 1) = 0;
                      }
                      if ( v370[3] )
                      {
                        v552 = (void *)v370[3];
                        v372 = GetProcessHeap();
                        HeapFree(v372, 0, v552);
                        v370 = v652;
                        *((_DWORD *)v652 + 3) = 0;
                      }
                      if ( v370[5] )
                      {
                        v553 = (void *)v370[5];
                        v373 = GetProcessHeap();
                        HeapFree(v373, 0, v553);
                        v370 = v652;
                        *((_DWORD *)v652 + 5) = 0;
                      }
                      v554 = v370;
                      v374 = GetProcessHeap();
                      HeapFree(v374, 0, v554);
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
                  goto LABEL_811;
                v375 = *v311;
                LODWORD(v667) = 4;
                v376 = RtlUIntAdd(4u, v375, (int *)&v667);
                if ( v376 < 0
                  || (v376 = RtlUIntAdd(v667, 4, (int *)&v667), v376 < 0)
                  || (v376 = RtlUIntAdd(v667, v311[2], (int *)&v667), v376 < 0)
                  || (v376 = RtlUIntAdd(v667, 4, (int *)&v667), v376 < 0)
                  || (v376 = RtlUIntAdd(v667, v311[4], (int *)&v667), v377 = (void *)v667, v376 < 0) )
                {
                  v377 = v584;
                }
                v651 = v377;
                if ( v376 >= 0 )
                {
                  *(_DWORD *)v514 = v377;
                  v378 = GetProcessHeap();
                  v379 = HeapAlloc(v378, 8u, *(SIZE_T *)v514);
                  HIDWORD(v667) = v379;
                  if ( v379 )
                  {
                    *v379 = *v311;
                    dwBytes = (unsigned int)v379;
                    v376 = RtlUIntAdd((unsigned int)v379, 4, (int *)&dwBytes);
                    if ( v376 < 0 )
                      goto LABEL_628;
                    *(_DWORD *)v514 = *v311;
                    memcpy((void *)dwBytes, (const void *)v311[1], *(size_t *)v514);
                    v376 = RtlUIntAdd(dwBytes, *v311, (int *)&dwBytes);
                    if ( v376 < 0 )
                      goto LABEL_628;
                    v380 = dwBytes;
                    *(_DWORD *)dwBytes = v311[2];
                    v376 = RtlUIntAdd(v380, 4, (int *)&dwBytes);
                    if ( v376 < 0 )
                      goto LABEL_628;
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
LABEL_628:
                      v382 = (void *)HIDWORD(v667);
                    }
                    else
                    {
                      v382 = 0;
                      v646 = (LPVOID)HIDWORD(v667);
                      Size = (unsigned int)v651;
                    }
                    if ( v382 )
                    {
                      v555 = v382;
                      v383 = GetProcessHeap();
                      HeapFree(v383, 0, v555);
                    }
                  }
                  else
                  {
                    v376 = -1073741801;
                  }
                }
                v320 = v376 | 0x10000000;
                if ( v320 < 0 )
                  goto LABEL_811;
                v651 = 0;
                v662 = 0;
                v623 = 8;
                v384 = RtlUIntAdd(8u, SHIDWORD(v639), (int *)&v623);
                v320 = v384 | 0x10000000;
                if ( v384 < 0 )
                {
LABEL_640:
                  v387 = (unsigned int)v655;
LABEL_641:
                  if ( v320 < 0 )
                    goto LABEL_811;
                  *(_DWORD *)v514 = v387;
                  v388 = GetProcessHeap();
                  v389 = HeapAlloc(v388, 8u, *(SIZE_T *)v514);
                  if ( v389 )
                  {
                    v390 = v389;
                    v663 = v389;
                    v320 = 0x10000000;
                  }
                  else
                  {
                    v390 = v663;
                    v320 = -805306345;
                  }
                  if ( v320 < 0 )
                    goto LABEL_811;
                  if ( v646 && v390 )
                  {
                    v599 = 0;
                    v597[0] = (unsigned int)v646;
                    v597[2] = Size;
                    v597[1] = (unsigned int)v390;
                    v598 = (_DWORD *)v387;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                    {
                      v399 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                               ProcAddress,
                               134,
                               v597,
                               20,
                               0);
                      v320 = v399 | 0x10000000;
                      if ( v399 >= 0 )
                      {
                        v387 = (unsigned int)v598;
                        v655 = v598;
                      }
                    }
                    else
                    {
                      v396 = GetLastError();
                      v320 = v396;
                      v397 = v396 < 0;
                      if ( v396 > 0 )
                      {
                        v320 = (unsigned __int16)v396 | 0x80070000;
                        v397 = 1;
                      }
                      if ( !v397 )
                        v320 = -2147467259;
                    }
                    if ( v320 == -805306333 )
                    {
                      v320 = -2147024774;
                      goto LABEL_811;
                    }
                    if ( v320 < 0 )
                      goto LABEL_811;
                    Size_4 = 0;
                    if ( v387 < 4 )
                      goto LABEL_679;
                    v401 = *(_DWORD *)v663;
                    v402 = (char *)v663 + 4;
                    if ( (char *)v663 + 4 >= v663 )
                    {
                      if ( v387 - 4 < v401 )
                        goto LABEL_679;
                      v403 = (unsigned int *)&v402[v401];
                      v662 = &v402[v401];
                      if ( &v402[v401] >= v402 && v401 < 0xFFFFFFFC )
                      {
                        if ( (unsigned int)v655 - v401 - 4 < 4 )
                          goto LABEL_679;
                        v404 = *v403;
                        v405 = (unsigned int)(v403 + 1);
                        LODWORD(v675) = v404;
                        if ( v405 >= (unsigned int)v662 )
                        {
                          LODWORD(v650) = v401 + 8;
                          if ( v401 + 8 >= v401 + 4 )
                          {
                            v406 = v650;
                            if ( (unsigned int)((unsigned int)v655 - v650) < v404 )
                              goto LABEL_679;
                            LODWORD(v650) = v405 + v404;
                            if ( v405 + v404 >= v405 && v406 + v404 >= v406 )
                            {
                              if ( (unsigned int)v655 - v406 - v404 < 4 )
                                goto LABEL_679;
                              v407 = *(_DWORD *)v650;
                              v651 = (void *)(v650 + 4);
                              v7 = dwBytes_4;
                              v671 = v407;
                              if ( (int)v650 + 4 >= (unsigned int)v650 )
                              {
                                v408 = v406 + v404;
                                v409 = v406 + v404 + 4;
                                if ( v409 >= v408 )
                                {
                                  if ( (unsigned int)v655 - v409 < v407 )
                                    goto LABEL_679;
                                  LODWORD(v650) = v409 + v407;
                                  if ( v409 + v407 >= v409 )
                                  {
                                    if ( v655 == (_DWORD *)v650 && (_DWORD *)(v407 + v404 + v401 + 12) == v655 )
                                    {
                                      *(_DWORD *)v514 = 24;
                                      v410 = GetProcessHeap();
                                      v411 = (int *)HeapAlloc(v410, 8u, *(SIZE_T *)v514);
                                      if ( !v411 )
                                      {
                                        v400 = -1073741801;
LABEL_721:
                                        if ( v400 < 0 )
                                        {
                                          v424 = Size_4;
                                        }
                                        else
                                        {
                                          v424 = 0;
                                          v660 = Size_4;
                                        }
                                        if ( v424 )
                                        {
                                          if ( v424[1] )
                                          {
                                            v559 = (void *)v424[1];
                                            v425 = GetProcessHeap();
                                            HeapFree(v425, 0, v559);
                                            v424[1] = 0;
                                          }
                                          if ( v424[3] )
                                          {
                                            v560 = (void *)v424[3];
                                            v426 = GetProcessHeap();
                                            HeapFree(v426, 0, v560);
                                            v424[3] = 0;
                                          }
                                          if ( v424[5] )
                                          {
                                            v561 = (void *)v424[5];
                                            v427 = GetProcessHeap();
                                            HeapFree(v427, 0, v561);
                                            v424[5] = 0;
                                          }
                                          v428 = GetProcessHeap();
                                          HeapFree(v428, 0, v424);
                                        }
LABEL_733:
                                        v320 = v400 | 0x10000000;
                                        if ( v320 < 0 )
                                          goto LABEL_811;
                                        v649[0] = 0;
                                        v643 = 0;
                                        if ( !v660
                                          || (v429 = (unsigned __int8 *)*((_DWORD *)v660 + 1),
                                              (LODWORD(v675) = v429) == 0)
                                          || (v430 = *(_DWORD *)v660) == 0 )
                                        {
                                          v320 = -805306355;
                                          goto LABEL_811;
                                        }
                                        v673 = 0;
                                        v431 = v430 - 8;
                                        *(_DWORD *)v514 = v431;
                                        HIDWORD(v639) = v431;
                                        v432 = GetProcessHeap();
                                        v433 = HeapAlloc(v432, 0, *(SIZE_T *)v514);
                                        Size = (unsigned int)v433;
                                        if ( !v433 )
                                          goto LABEL_770;
                                        v434 = 0;
                                        v670 = -1419157410;
                                        v671 = 133239679;
                                        v435 = 0;
                                        v651 = v429;
                                        v648 = v433;
                                        v659 = 0;
                                        v436 = v431 & 7;
                                        if ( v436 )
                                        {
                                          v662 = 0;
                                          v644 = 0;
                                          v437 = 0;
                                          v438 = 0;
                                          do
                                          {
                                            v439 = *v429++;
                                            if ( v437 >= 4 )
                                              v644 |= v439 << v640;
                                            else
                                              v438 |= v439 << (v640 - 32);
                                            v640 -= 8;
                                            v437 = (int)v662 + 1;
                                            v662 = (LPVOID)v437;
                                          }
                                          while ( v437 < v436 );
                                          v440 = v648;
                                          v659 = v438;
                                          v651 = v429;
                                          LODWORD(v650) = 0;
                                          v640 = v438 ^ 0x92F65A5;
                                          dwBytes = v644 ^ 0x699A899C;
                                          v662 = (LPVOID)(v438 ^ 0x92F65A5);
                                          Size_4 = (int *)(v644 ^ 0x699A899C);
                                          for ( m = 0; m < v436; ++m )
                                          {
                                            LODWORD(v650) = v440 + 1;
                                            if ( m >= 4 )
                                            {
                                              Size_4 = (int *)__ROL4__(Size_4, 8);
                                              v442 = (char)Size_4;
                                            }
                                            else
                                            {
                                              v662 = (LPVOID)__ROL4__(v662, 8);
                                              v442 = (char)v662;
                                            }
                                            *v440 = v442;
                                            v440 = (_BYTE *)v650;
                                          }
                                          v7 = dwBytes_4;
                                          v648 = (LPVOID)v650;
                                          if ( (unsigned int)v436 <= 4 )
                                          {
                                            dwBytes = 0;
                                            if ( (unsigned int)v436 < 4 )
                                              v640 = v640 >> (8 * (4 - v436)) << (8 * (4 - v436));
LABEL_756:
                                            v443 = (char *)HIDWORD(v639);
                                            LODWORD(v639) = HIDWORD(v639) >> 3;
                                            if ( HIDWORD(v639) >> 3 )
                                            {
                                              v652 = (LPVOID)4991;
                                              HIDWORD(v667) = 24670;
                                              LODWORD(v667) = HIWORD(v670);
                                              v444 = (unsigned __int8 *)v651 + 2;
                                              v637 = (LPVOID)-1399295199;
                                              v445 = v640;
                                              v657 = HIWORD(v671);
                                              v446 = dwBytes;
                                              v638 = (char *)v648 + 7;
                                              v645 = (char *)v651 + 2;
                                              do
                                              {
                                                v447 = v444[1] | ((*v444 | ((*(v444 - 1) | (*(v444 - 2) << 8)) << 8)) << 8);
                                                v448 = v447 ^ v445;
                                                v449 = (unsigned __int8 *)v645;
                                                v450 = (*((unsigned __int8 *)v645 + 4) | ((*((unsigned __int8 *)v645 + 3) | (v444[2] << 8)) << 8)) << 8;
                                                v645 = (char *)v645 + 8;
                                                v451 = v449[5] | v450;
                                                dwBytes = v448 ^ v451 ^ v446 ^ (unsigned int)v637;
                                                v452 = (__ROL4__(dwBytes, 10)
                                                      + (_DWORD)v652 * __ROL4__(dwBytes + 1419157410, 5)) ^ v448;
                                                dwBytes ^= v667 * __ROR4__(v452 + 133239679, 9) - __ROL4__(v452, 2);
                                                v453 = (HIDWORD(v667) * (dwBytes - (_DWORD)v652) - (dwBytes >> 13)) ^ v452;
                                                dwBytes ^= v657 * __ROL4__(v667 ^ v453, 6) - __ROL4__(v453, 2);
                                                v454 = (133239679 - (dwBytes ^ 0xAB69605E)) ^ v453;
                                                dwBytes ^= (v667 * (v454 ^ (unsigned int)v652)) ^ __ROR4__(v454, 6);
                                                v455 = (__ROL4__(dwBytes, 2)
                                                      + HIDWORD(v667) * __ROR4__(dwBytes + 133239679, 15)) ^ v454;
                                                dwBytes ^= v657 * __ROR4__(v455 + 1419157410, 14) - __ROL4__(v455, 8);
                                                v456 = __ROR4__(dwBytes, 10) ^ ((_DWORD)v652
                                                                              * __ROR4__(dwBytes ^ 0xAB69605E, 12)) ^ v455;
                                                dwBytes ^= (v456 >> 10) ^ (v667 * (v657 ^ v456));
                                                v457 = (v657 * (HIDWORD(v667) + __ROR4__(~dwBytes, 5))) ^ v456;
                                                dwBytes ^= (v457 - v657) ^ 0xAB69605E;
                                                v458 = ((dwBytes >> 2) + (_DWORD)v652 * __ROL4__(v657 ^ dwBytes, 2)) ^ v457;
                                                dwBytes ^= __ROL4__(v458, 7) + v667 * __ROR4__(v458 - 133239679, 6);
                                                v459 = (HIDWORD(v667) * (dwBytes ^ (unsigned int)v652)
                                                      + __ROR4__(dwBytes, 9)) ^ v458;
                                                dwBytes ^= __ROL4__(v459, 7) + v657 * __ROL4__(v667 ^ v459, 5);
                                                v460 = (unsigned int)v637 ^ dwBytes ^ v459;
                                                dwBytes ^= (_DWORD)v652 * (__ROR4__(v460, 3) - v667);
                                                v461 = (HIDWORD(v667) * __ROR4__(dwBytes - 133239679, 1)
                                                      - __ROR4__(dwBytes, 6)) ^ v460;
                                                dwBytes ^= __ROL4__(v461, 14) + v657 * __ROL4__(v461 - 1419157410, 3);
                                                v462 = ((_DWORD)v652 * __ROL4__(dwBytes - 1419157410, 15)
                                                      - __ROR4__(dwBytes, 14)) ^ v461;
                                                dwBytes ^= (v462 >> 3) ^ (v667 * (HIDWORD(v667) ^ v462));
                                                v463 = v638;
                                                v464 = v659 ^ __ROL4__(dwBytes, 2) ^ (HIDWORD(v667)
                                                                                    * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ v462;
                                                v659 = v447;
                                                v465 = v644 ^ dwBytes;
                                                *((char *)v638 - 4) = v464;
                                                *v463 = v465;
                                                v466 = __ROR4__(v464, 8);
                                                *(v463 - 5) = v466;
                                                v467 = __ROR4__(v465, 8);
                                                *(v463 - 1) = v467;
                                                v468 = __ROR4__(v466, 8);
                                                *(v463 - 6) = v468;
                                                v469 = __ROR4__(v467, 8);
                                                *(v463 - 2) = v469;
                                                v470 = __ROR4__(v468, 8);
                                                v471 = __ROR4__(v469, 8);
                                                *(v463 - 7) = v470;
                                                *(v463 - 3) = v471;
                                                v445 = __ROR4__(v470, 8);
                                                v446 = __ROR4__(v471, 8);
                                                v117 = (_DWORD)v639 == 1;
                                                LODWORD(v639) = v639 - 1;
                                                v644 = v451;
                                                v444 = (unsigned __int8 *)v645;
                                                v638 = v463 + 8;
                                              }
                                              while ( !v117 );
                                              v7 = dwBytes_4;
                                              v443 = (char *)HIDWORD(v639);
                                            }
                                            v472 = (void *)Size;
                                            v473 = 0;
                                            if ( v443 )
                                            {
                                              do
                                              {
                                                v435 ^= *(_BYTE *)(v473 + Size);
                                                ++v473;
                                              }
                                              while ( v473 < (unsigned int)v443 );
                                            }
                                            if ( v435 != *(_DWORD *)&v443[v675] || *(_DWORD *)&v443[v675 + 4] )
                                            {
                                              v474 = v649[0];
                                              v673 = -1073425151;
                                            }
                                            else
                                            {
                                              v474 = (LPVOID)Size;
                                              v643 = v443;
                                              v649[0] = (LPVOID)Size;
                                              v472 = 0;
                                            }
                                            if ( v472 )
                                            {
                                              v475 = GetProcessHeap();
                                              HeapFree(v475, 0, v472);
                                            }
                                            if ( v673 >= 0 )
                                            {
                                              *(_DWORD *)psz = v474;
                                              v476 = 0;
                                              v477 = (char *)v643;
                                              v320 = 0x10000000;
                                              HIDWORD(v650) = v643;
LABEL_771:
                                              if ( v476 )
                                              {
                                                v562 = v476;
                                                v478 = GetProcessHeap();
                                                HeapFree(v478, 0, v562);
                                              }
                                              if ( v320 < 0 )
                                                goto LABEL_811;
                                              v644 = 0;
                                              v659 = *(_DWORD *)psz;
                                              if ( (unsigned int)v477 < 4 )
                                                goto LABEL_809;
                                              v636 = **(_DWORD **)psz;
                                              v479 = RtlUIntAdd(*(unsigned int *)psz, 4, (int *)&v659);
                                              if ( v479 < 0 )
                                                goto LABEL_810;
                                              v479 = RtlUIntAdd(0, 4, (int *)&v644);
                                              if ( v479 < 0 )
                                                goto LABEL_810;
                                              if ( (unsigned int)&v477[-v644] < 4 )
                                                goto LABEL_809;
                                              v480 = *(void **)v659;
                                              v651 = *(void **)v659;
                                              v479 = RtlUIntAdd(v659, 4, (int *)&v659);
                                              if ( v479 < 0 )
                                                goto LABEL_810;
                                              v479 = RtlUIntAdd(v644, 4, (int *)&v644);
                                              if ( v479 < 0 )
                                                goto LABEL_810;
                                              if ( HIDWORD(v650) - v644 < (unsigned int)v480 )
                                                goto LABEL_809;
                                              v479 = RtlUIntAdd(v644, (int)v480, (int *)&v644);
                                              if ( v479 < 0 )
                                              {
LABEL_810:
                                                v320 = v479 | 0x10000000;
                                                goto LABEL_811;
                                              }
                                              if ( HIDWORD(v650) + *(_DWORD *)psz < (unsigned int)v480 + v659
                                                || *(_DWORD *)psz + HIDWORD(v650) - (_DWORD)v480 - v659 >= 8 )
                                              {
LABEL_809:
                                                v479 = -1073741762;
                                                goto LABEL_810;
                                              }
                                              v481 = 0;
                                              v479 = 0;
                                              v648 = 0;
                                              Size_4 = 0;
                                              if ( v659 )
                                              {
                                                v482 = (int *)v659;
                                                v479 = RtlUIntAdd(v659, (int)v651, (int *)&v662);
                                                if ( v479 >= 0 )
                                                {
                                                  v483 = (int *)v662;
                                                  while ( v482 < v483 )
                                                  {
                                                    v479 = RtlUIntAdd((unsigned int)v482, 4, (int *)&v650);
                                                    if ( v479 < 0 )
                                                      goto LABEL_810;
                                                    if ( (unsigned int)v650 > (unsigned int)v662 )
                                                      goto LABEL_802;
                                                    v479 = RtlUIntAdd(4u, *v482, (int *)&v675);
                                                    if ( v479 < 0 )
                                                    {
                                                      v484 = v604;
                                                    }
                                                    else
                                                    {
                                                      v484 = v675;
                                                      v604 = v675;
                                                    }
                                                    if ( v479 < 0 )
                                                      goto LABEL_810;
                                                    v479 = RtlUIntAdd((unsigned int)v482, v484, (int *)&v671);
                                                    if ( v479 < 0 )
                                                      goto LABEL_810;
                                                    v482 = (int *)v671;
                                                    v483 = (int *)v662;
                                                    if ( v671 > (unsigned int)v662 )
                                                      goto LABEL_802;
                                                    v648 = (char *)v648 + 1;
                                                  }
                                                  if ( v482 == v483 )
                                                  {
                                                    v480 = v651;
                                                    v481 = Size_4;
                                                    goto LABEL_799;
                                                  }
LABEL_802:
                                                  v479 = -1073741811;
                                                }
                                                goto LABEL_810;
                                              }
LABEL_799:
                                              if ( v480 )
                                              {
                                                *(_DWORD *)v514 = v480;
                                                v485 = GetProcessHeap();
                                                v481 = (int *)HeapAlloc(v485, 8u, *(SIZE_T *)v514);
                                                Size_4 = v481;
                                                if ( !v481 )
                                                {
                                                  v479 = -1073741801;
                                                  goto LABEL_807;
                                                }
                                                v479 = 0;
                                              }
                                              if ( v659 )
                                              {
                                                *(_DWORD *)v514 = v480;
                                                memcpy(v481, (const void *)v659, *(size_t *)v514);
                                                v481 = Size_4;
                                              }
                                              v616 = v481;
                                              v614 = v648;
LABEL_807:
                                              if ( v479 < 0 || (LPVOID)v636 == v614 )
                                                goto LABEL_810;
                                              goto LABEL_809;
                                            }
LABEL_770:
                                            v476 = v649[0];
                                            v320 = -805306367;
                                            v477 = (char *)HIDWORD(v650);
                                            goto LABEL_771;
                                          }
                                          v434 = dwBytes >> (8 * (8 - v436)) << (8 * (8 - v436));
                                        }
                                        else
                                        {
                                          v640 = 0;
                                        }
                                        dwBytes = v434;
                                        goto LABEL_756;
                                      }
                                      if ( v663 == (void *)-4 )
                                      {
                                        *v411 = 0;
                                        v411[1] = 0;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v514 = v401;
                                        *v411 = v401;
                                        v412 = GetProcessHeap();
                                        v413 = HeapAlloc(v412, 8u, *(SIZE_T *)v514);
                                        if ( !v413 )
                                        {
LABEL_701:
                                          v400 = -1073741801;
                                          goto LABEL_713;
                                        }
                                        v411[1] = (int)v413;
                                        *(_DWORD *)v514 = v401;
                                        memcpy(v413, (char *)v663 + 4, *(size_t *)v514);
                                      }
                                      if ( v662 == (LPVOID)-4 )
                                      {
                                        v411[2] = 0;
                                        v411[3] = 0;
                                      }
                                      else
                                      {
                                        v414 = v675;
                                        *(_DWORD *)v514 = v675;
                                        v411[2] = v675;
                                        v415 = GetProcessHeap();
                                        v416 = HeapAlloc(v415, 8u, *(SIZE_T *)v514);
                                        if ( !v416 )
                                          goto LABEL_701;
                                        v411[3] = (int)v416;
                                        *(_DWORD *)v514 = v414;
                                        memcpy(v416, (char *)v662 + 4, *(size_t *)v514);
                                      }
                                      if ( v651 )
                                      {
                                        v417 = v671;
                                        *(_DWORD *)v514 = v671;
                                        v411[4] = v671;
                                        v418 = GetProcessHeap();
                                        v419 = HeapAlloc(v418, 8u, *(SIZE_T *)v514);
                                        if ( !v419 )
                                          goto LABEL_701;
                                        v411[5] = (int)v419;
                                        *(_DWORD *)v514 = v417;
                                        memcpy(v419, v651, *(size_t *)v514);
                                      }
                                      else
                                      {
                                        v411[4] = 0;
                                        v411[5] = 0;
                                      }
                                      Size_4 = v411;
                                      v411 = 0;
                                      v400 = 0;
LABEL_713:
                                      if ( v411 )
                                      {
                                        if ( v411[1] )
                                        {
                                          v556 = (void *)v411[1];
                                          v420 = GetProcessHeap();
                                          HeapFree(v420, 0, v556);
                                          v411[1] = 0;
                                        }
                                        if ( v411[3] )
                                        {
                                          v557 = (void *)v411[3];
                                          v421 = GetProcessHeap();
                                          HeapFree(v421, 0, v557);
                                          v411[3] = 0;
                                        }
                                        if ( v411[5] )
                                        {
                                          v558 = (void *)v411[5];
                                          v422 = GetProcessHeap();
                                          HeapFree(v422, 0, v558);
                                          v411[5] = 0;
                                        }
                                        v423 = GetProcessHeap();
                                        HeapFree(v423, 0, v411);
                                      }
                                      goto LABEL_721;
                                    }
LABEL_679:
                                    v400 = -1073741762;
                                    goto LABEL_733;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v400 = -1073741675;
                    goto LABEL_733;
                  }
                  v320 = -2147024809;
LABEL_811:
                  if ( v647 )
                  {
                    v563 = v647;
                    v486 = GetProcessHeap();
                    HeapFree(v486, 0, v563);
                  }
                  v487 = (_DWORD *)v642;
                  if ( v642 )
                  {
                    if ( *(_DWORD *)(v642 + 4) )
                    {
                      v564 = *(void **)(v642 + 4);
                      v488 = GetProcessHeap();
                      HeapFree(v488, 0, v564);
                      v487[1] = 0;
                    }
                    if ( v487[3] )
                    {
                      v565 = (void *)v487[3];
                      v489 = GetProcessHeap();
                      HeapFree(v489, 0, v565);
                      v487[3] = 0;
                    }
                    if ( v487[5] )
                    {
                      v566 = (void *)v487[5];
                      v490 = GetProcessHeap();
                      HeapFree(v490, 0, v566);
                      v487[5] = 0;
                    }
                    v491 = GetProcessHeap();
                    HeapFree(v491, 0, v487);
                  }
                  if ( v646 )
                  {
                    v567 = v646;
                    v492 = GetProcessHeap();
                    HeapFree(v492, 0, v567);
                  }
                  if ( v663 )
                  {
                    v568 = v663;
                    v493 = GetProcessHeap();
                    HeapFree(v493, 0, v568);
                  }
                  v494 = v660;
                  if ( v660 )
                  {
                    if ( *((_DWORD *)v660 + 1) )
                    {
                      v569 = (void *)*((_DWORD *)v660 + 1);
                      v495 = GetProcessHeap();
                      HeapFree(v495, 0, v569);
                      v494[1] = 0;
                    }
                    if ( v494[3] )
                    {
                      v570 = (void *)v494[3];
                      v496 = GetProcessHeap();
                      HeapFree(v496, 0, v570);
                      v494[3] = 0;
                    }
                    if ( v494[5] )
                    {
                      v571 = (void *)v494[5];
                      v497 = GetProcessHeap();
                      HeapFree(v497, 0, v571);
                      v494[5] = 0;
                    }
                    v498 = GetProcessHeap();
                    HeapFree(v498, 0, v494);
                  }
                  if ( *(_DWORD *)psz )
                  {
                    v572 = *(int **)psz;
                    v499 = GetProcessHeap();
                    HeapFree(v499, 0, v572);
                  }
                  if ( v320 >= 0 )
                  {
                    v500 = (unsigned int)v614;
                    if ( v614 )
                    {
                      v501 = (int *)v616;
                      if ( v616 )
                      {
                        v651 = v616;
                        if ( (RtlUIntAdd((unsigned int)v616, 4, (int *)&v651) & 0x80000000) == 0
                          && *v501 == 4
                          && *(*v501 != 0 ? (int *)v651 : 0) >= 0
                          && v500 > 1 )
                        {
                          *(_DWORD *)psz = v501;
                          if ( (RtlUIntAdd((unsigned int)v501, 4, (int *)psz) & 0x80000000) == 0 )
                            RtlUIntAdd(*(unsigned int *)psz, *v501, (int *)psz);
                          v7 = dwBytes_4;
                        }
                      }
                    }
                  }
                  goto LABEL_845;
                }
                v385 = (v623 + 7) & 0xFFFFFFF8;
                if ( v385 >= v623 )
                {
                  v622 = (v623 + 7) & 0xFFFFFFF8;
                  v320 = RtlUIntAdd(v385, 8, (int *)&v622);
                  v386 = (int *)v622;
                  if ( v320 >= 0 )
                    goto LABEL_637;
                }
                else
                {
                  v320 = -1073741675;
                }
                v386 = v606;
LABEL_637:
                Size_4 = v386;
                if ( v320 >= 0 )
                {
                  if ( v664 )
                  {
                    v659 = (unsigned int)v664;
                    LODWORD(v650) = *(_DWORD *)v664;
                    v320 = RtlUIntAdd((unsigned int)v664, 4, (int *)&v659);
                    if ( v320 >= 0 )
                    {
                      v320 = RtlUIntAdd(v659, v650, (int *)&v659);
                      if ( v320 >= 0 )
                      {
                        v391 = *(void **)v659;
                        v320 = RtlUIntAdd(v659, 4, (int *)&v659);
                        if ( v320 >= 0 )
                        {
                          v651 = v391;
                          v392 = v664;
                          v393 = 0;
                          v659 = (unsigned int)v664;
                          while ( 1 )
                          {
                            LODWORD(v650) = *(_DWORD *)v392;
                            v320 = RtlUIntAdd((unsigned int)v392, 4, (int *)&v659);
                            if ( v320 < 0 )
                              break;
                            v320 = RtlUIntAdd(v659, v650, (int *)&v659);
                            if ( v320 < 0 )
                              break;
                            v392 = (unsigned __int8 *)v659;
                            if ( (unsigned int)++v393 >= 2 )
                            {
                              v394 = *(_DWORD *)v659;
                              v320 = RtlUIntAdd(v659, 4, (int *)&v659);
                              if ( v320 < 0 )
                                goto LABEL_640;
                              LODWORD(v667) = 4;
                              v320 = RtlUIntAdd(4u, (int)Size_4, (int *)&v667);
                              if ( v320 < 0
                                || (v320 = RtlUIntAdd(v667, 4, (int *)&v667), v320 < 0)
                                || (v320 = RtlUIntAdd(v667, (int)v651, (int *)&v667), v320 < 0)
                                || (v320 = RtlUIntAdd(v667, 4, (int *)&v667), v320 < 0)
                                || (v395 = RtlUIntAdd(v667, v394, (int *)&v667), v387 = v667, v320 = v395, v395 < 0) )
                              {
                                v387 = v583;
                                if ( v320 < 0 )
                                  goto LABEL_640;
                              }
                              if ( v387 > 0x400000 )
                              {
                                v320 = -2147418113;
                                goto LABEL_811;
                              }
                              v655 = (_DWORD *)v387;
                              goto LABEL_641;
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
                goto LABEL_640;
              }
            }
          }
        }
      }
LABEL_845:
      v502 = v664;
    }
    else
    {
LABEL_857:
      v502 = 0;
    }
    v24 = v661;
LABEL_847:
    if ( v502 )
    {
      v573 = v502;
      v503 = GetProcessHeap();
      HeapFree(v503, 0, v573);
    }
    if ( v616 )
    {
      v574 = v616;
      v504 = GetProcessHeap();
      HeapFree(v504, 0, v574);
    }
    if ( v665 )
    {
      v575 = (void *)v665;
      v505 = GetProcessHeap();
      HeapFree(v505, 0, v575);
    }
    if ( v24 )
    {
      v506 = GetProcessHeap();
      HeapFree(v506, 0, v24);
    }
  }
  v10 = (int *)v656;
  v8 = 0;
  v9 = v629;
  hMem = v656;
LABEL_6:
  if ( v8 )
  {
    LocalFree(v8);
    v10 = (int *)hMem;
  }
  if ( v7 >= 0 )
  {
    if ( v9 == (HMODULE)4 )
    {
      v5 = *v10;
      v7 = (int)v621;
      v633 = *v10;
      goto LABEL_868;
    }
    goto LABEL_864;
  }
  if ( v7 != -805306316 )
  {
    if ( v7 == -805306139 || v7 == -1073425151 )
    {
      v7 = -1073418201;
    }
    else if ( v7 == -805306306 )
    {
      v7 = -1073418200;
      goto LABEL_865;
    }
    if ( v7 != -2147024774 )
      goto LABEL_865;
LABEL_864:
    v7 = -1073418210;
    goto LABEL_865;
  }
  v7 = -1073418222;
LABEL_865:
  v5 = v633;
LABEL_868:
  if ( v10 )
  {
    LocalFree(v10);
    hMem = 0;
    v5 = v633;
  }
  a1 = v625;
  a2 = Src;
  v6 = 1;
LABEL_871:
  if ( v7 < 0 || !v5 )
    v6 = 0;
  *a1 = v6;
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        11,
        (int)WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v7);
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Sl(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a2, v6);
  }
  return v7;
}
