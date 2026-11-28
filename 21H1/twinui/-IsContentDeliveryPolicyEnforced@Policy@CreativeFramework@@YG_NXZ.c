/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ @ 0x103EEB6D
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PAW4412@@Z @ 0x103F2E30 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x101533A3 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRest.c)
 *     _RtlUIntAdd@12 @ 0x103D7F74 (_RtlUIntAdd@12.c)
 *     _StringCchLengthW@12 @ 0x103D7F99 (_StringCchLengthW@12.c)
 */

bool CreativeFramework::Policy::IsContentDeliveryPolicyEnforced()
{
  unsigned int v0; // ecx
  HLOCAL v1; // esi
  int v2; // ebx
  HMODULE v3; // edi
  int *v4; // eax
  int v5; // ebx
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  LPVOID v9; // eax
  void *v10; // edi
  HANDLE v11; // eax
  _DWORD *v12; // eax
  unsigned __int64 v13; // kr00_8
  int v14; // edi
  HANDLE v15; // eax
  void *v16; // eax
  HANDLE v17; // eax
  HANDLE v18; // eax
  HANDLE v19; // eax
  HANDLE v20; // eax
  HANDLE v21; // eax
  void *v22; // eax
  HANDLE v23; // eax
  char *v24; // eax
  char *v25; // edi
  unsigned __int64 v26; // kr08_8
  int v27; // esi
  HANDLE v28; // eax
  int *v29; // eax
  int *v30; // edi
  _DWORD *v31; // eax
  unsigned int v32; // esi
  int v33; // eax
  _DWORD *v34; // eax
  int *v35; // edi
  int v36; // eax
  void *v37; // esi
  unsigned int v38; // esi
  int *v39; // edi
  int v40; // eax
  _DWORD *v41; // edx
  unsigned int v42; // esi
  _DWORD *v43; // ecx
  int *v44; // edi
  int v45; // eax
  _DWORD *v46; // eax
  unsigned int v47; // esi
  int v48; // ecx
  int *v49; // edi
  int v50; // eax
  int *v51; // edi
  int v52; // eax
  _DWORD *v53; // eax
  int *v54; // edi
  int v55; // eax
  _DWORD *v56; // eax
  HMODULE v57; // eax
  unsigned int v58; // edi
  unsigned __int64 v59; // kr10_8
  signed int v60; // ebx
  HANDLE v61; // eax
  char *v62; // eax
  char *v63; // edi
  void *v64; // ecx
  int v65; // eax
  HANDLE v66; // eax
  int v67; // ebx
  HANDLE v68; // eax
  char *v69; // ebx
  unsigned __int8 v70; // cl
  unsigned int i; // edx
  unsigned __int8 *v72; // esi
  int v73; // edx
  int v74; // ebx
  int v75; // edi
  unsigned __int8 *v76; // eax
  int v77; // esi
  int v78; // esi
  int v79; // ebx
  int v80; // ebx
  int v81; // ebx
  int v82; // ebx
  int v83; // edx
  int v84; // ebx
  int v85; // ebx
  unsigned int v86; // ebx
  int v87; // ebx
  int v88; // ebx
  int v89; // ebx
  int v90; // ebx
  unsigned int v91; // ebx
  _BYTE *v92; // eax
  int v93; // edx
  unsigned int v94; // ebx
  int v95; // edx
  int v96; // ebx
  int v97; // edx
  int v98; // ebx
  int v99; // edx
  int v100; // ebx
  bool v101; // zf
  HANDLE v102; // eax
  _DWORD *v103; // eax
  _DWORD *v104; // esi
  void *v105; // edi
  HANDLE v106; // eax
  void *v107; // eax
  HANDLE v108; // eax
  void *v109; // eax
  HANDLE v110; // eax
  _DWORD *v111; // eax
  HANDLE v112; // eax
  HANDLE v113; // eax
  HANDLE v114; // eax
  HANDLE v115; // eax
  _DWORD *v116; // esi
  HANDLE v117; // eax
  HANDLE v118; // eax
  HANDLE v119; // eax
  HANDLE v120; // eax
  HANDLE v121; // eax
  unsigned int v122; // edi
  int v123; // edx
  signed int v124; // ebx
  int v125; // eax
  HANDLE v126; // eax
  char *v127; // eax
  char *v128; // edi
  int *v129; // ebx
  unsigned int v130; // ecx
  unsigned int v131; // ebx
  unsigned int v132; // ecx
  unsigned int v133; // ebx
  HANDLE v134; // eax
  HMODULE v135; // eax
  unsigned int v136; // esi
  HANDLE v137; // eax
  void *v138; // eax
  int *v139; // ecx
  int v140; // edi
  int v141; // edi
  int *v142; // ecx
  int v143; // esi
  int v144; // edi
  int v145; // esi
  signed int v146; // eax
  bool v147; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int LastError; // eax
  _DWORD *v150; // edi
  signed int v151; // ebx
  char *v152; // esi
  unsigned int v153; // esi
  void *v154; // ebx
  HANDLE v155; // eax
  _DWORD *v156; // eax
  _DWORD *v157; // esi
  HANDLE v158; // eax
  void *v159; // eax
  int v160; // ebx
  HANDLE v161; // eax
  void *v162; // eax
  unsigned int v163; // ebx
  HANDLE v164; // eax
  void *v165; // eax
  HANDLE v166; // eax
  HANDLE v167; // eax
  HANDLE v168; // eax
  HANDLE v169; // eax
  HANDLE v170; // eax
  HANDLE v171; // eax
  HANDLE v172; // eax
  HANDLE v173; // eax
  _DWORD *v174; // edi
  void *v175; // esi
  int v176; // ebx
  int v177; // edi
  unsigned int v178; // edi
  HANDLE v179; // eax
  void *v180; // eax
  int v181; // ecx
  unsigned __int8 v182; // dl
  int v183; // esi
  unsigned __int8 *v184; // edi
  char v185; // bl
  int v186; // eax
  unsigned __int8 *v187; // ecx
  unsigned int v188; // eax
  unsigned int v189; // ebx
  int v190; // ecx
  _BYTE *v191; // edi
  char v192; // al
  unsigned int v193; // ecx
  unsigned __int8 *v194; // esi
  int v195; // ebx
  int v196; // ecx
  int v197; // edi
  unsigned int v198; // esi
  unsigned int v199; // esi
  int v200; // esi
  int v201; // esi
  int v202; // esi
  unsigned int v203; // eax
  int v204; // esi
  int v205; // esi
  int v206; // esi
  unsigned int v207; // esi
  int v208; // esi
  unsigned int v209; // esi
  int v210; // eax
  unsigned int v211; // ecx
  char *v212; // esi
  int v213; // ecx
  int v214; // eax
  int v215; // ecx
  int v216; // eax
  int v217; // ecx
  int v218; // eax
  unsigned int j; // eax
  int v220; // ebx
  HANDLE v221; // eax
  HANDLE v222; // eax
  signed int v223; // ebx
  unsigned int v224; // edi
  int *v225; // esi
  void *v226; // eax
  unsigned int v227; // eax
  int v228; // eax
  HANDLE v229; // eax
  HANDLE v230; // eax
  _DWORD *v231; // esi
  HANDLE v232; // eax
  HANDLE v233; // eax
  HANDLE v234; // eax
  HANDLE v235; // eax
  HANDLE v236; // eax
  HANDLE v237; // eax
  HANDLE v238; // eax
  HANDLE v239; // eax
  HANDLE v240; // eax
  HANDLE v241; // eax
  HANDLE v242; // eax
  int v243; // eax
  int v244; // esi
  int *v245; // eax
  int v246; // edi
  int v247; // esi
  char **v248; // eax
  char *v249; // eax
  int *v250; // ecx
  int v251; // esi
  int v252; // edi
  int v253; // esi
  void **v254; // eax
  int *v255; // ecx
  int v256; // esi
  int v257; // edi
  int v258; // edi
  const void *v259; // esi
  _DWORD *v260; // ecx
  int v261; // edi
  int v262; // edi
  const void **v263; // eax
  char *v264; // eax
  _DWORD *v265; // ecx
  int v266; // edi
  int v267; // edi
  unsigned int *v268; // eax
  _DWORD *v269; // edi
  const void *v270; // esi
  int *v271; // esi
  unsigned int v272; // edi
  int *v273; // edi
  _DWORD *v274; // edx
  _DWORD *v275; // ecx
  int *v276; // esi
  unsigned int v277; // edi
  _DWORD *v278; // eax
  void *v279; // ecx
  int v280; // esi
  int *v281; // edi
  unsigned __int64 v282; // kr18_8
  signed int v283; // esi
  HANDLE v284; // eax
  _DWORD *v285; // eax
  unsigned int v286; // ecx
  LPVOID v287; // eax
  char *v288; // ecx
  HANDLE v289; // eax
  int v290; // esi
  int v291; // esi
  unsigned int v292; // esi
  HANDLE v293; // eax
  unsigned __int8 v294; // cl
  unsigned int k; // edx
  int v296; // ebx
  int v297; // edx
  unsigned __int8 *v298; // esi
  int v299; // edi
  unsigned int v300; // eax
  int v301; // esi
  int v302; // esi
  int v303; // ebx
  int v304; // ebx
  int v305; // ebx
  int v306; // ebx
  int v307; // edx
  int v308; // ebx
  int v309; // ebx
  unsigned int v310; // ebx
  int v311; // ebx
  int v312; // ebx
  int v313; // ebx
  int v314; // ebx
  unsigned int v315; // ebx
  int v316; // eax
  _BYTE *v317; // edx
  int v318; // ebx
  unsigned int v319; // eax
  unsigned int v320; // ebx
  int v321; // eax
  int v322; // ebx
  int v323; // eax
  int v324; // ebx
  int v325; // eax
  int v326; // ebx
  HANDLE v327; // eax
  _DWORD *v328; // eax
  _DWORD *v329; // edi
  int v330; // esi
  HANDLE v331; // eax
  void *v332; // eax
  HANDLE v333; // eax
  void *v334; // eax
  HANDLE v335; // eax
  _DWORD *v336; // eax
  HANDLE v337; // eax
  HANDLE v338; // eax
  HANDLE v339; // eax
  HANDLE v340; // eax
  HANDLE v341; // eax
  _DWORD *v342; // eax
  HANDLE v343; // eax
  HANDLE v344; // eax
  HANDLE v345; // eax
  HANDLE v346; // eax
  int v347; // edx
  signed int v348; // esi
  void *v349; // eax
  HANDLE v350; // eax
  _DWORD *v351; // eax
  unsigned int v352; // ecx
  unsigned int v353; // ecx
  void *v354; // eax
  HANDLE v355; // eax
  unsigned int v356; // eax
  unsigned int v357; // edi
  HANDLE v358; // eax
  void *v359; // eax
  char *v360; // edi
  void **v361; // ecx
  int v362; // edi
  char *v363; // edi
  signed int v364; // eax
  signed int v365; // eax
  bool v366; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v368; // esi
  int v369; // edi
  unsigned int v370; // edi
  int v371; // esi
  HANDLE v372; // eax
  _DWORD *v373; // eax
  _DWORD *v374; // edi
  HANDLE v375; // eax
  void *v376; // eax
  int v377; // esi
  HANDLE v378; // eax
  void *v379; // eax
  LPVOID v380; // esi
  HANDLE v381; // eax
  void *v382; // eax
  HANDLE v383; // eax
  HANDLE v384; // eax
  HANDLE v385; // eax
  HANDLE v386; // eax
  _DWORD *v387; // edi
  HANDLE v388; // eax
  HANDLE v389; // eax
  HANDLE v390; // eax
  HANDLE v391; // eax
  void *v392; // edi
  int v393; // esi
  unsigned int v394; // esi
  HANDLE v395; // eax
  _BYTE *v396; // eax
  unsigned __int8 v397; // dl
  _BYTE *v398; // ecx
  int v399; // edi
  unsigned int v400; // eax
  int v401; // esi
  unsigned __int8 *v402; // ebx
  int v403; // eax
  unsigned int v404; // eax
  unsigned int v405; // esi
  int m; // ebx
  char v407; // al
  unsigned __int8 *v408; // esi
  int v409; // ecx
  int v410; // ebx
  int v411; // edi
  unsigned int v412; // esi
  unsigned int v413; // esi
  int v414; // esi
  int v415; // esi
  int v416; // esi
  unsigned int v417; // eax
  int v418; // esi
  unsigned int v419; // esi
  int v420; // esi
  int v421; // esi
  int v422; // esi
  unsigned int v423; // esi
  unsigned int v424; // eax
  _BYTE *v425; // esi
  int v426; // eax
  int v427; // ecx
  int v428; // eax
  int v429; // ecx
  int v430; // eax
  int v431; // ecx
  int v432; // eax
  int v433; // ecx
  unsigned int n; // eax
  int v435; // esi
  HANDLE v436; // eax
  HANDLE v437; // eax
  char *v438; // edi
  signed int v439; // esi
  char *v440; // edi
  int *v441; // edi
  int *v442; // eax
  int v443; // eax
  HANDLE v444; // eax
  HANDLE v445; // eax
  _DWORD *v446; // edi
  HANDLE v447; // eax
  HANDLE v448; // eax
  HANDLE v449; // eax
  HANDLE v450; // eax
  HANDLE v451; // eax
  HANDLE v452; // eax
  _DWORD *v453; // edi
  HANDLE v454; // eax
  HANDLE v455; // eax
  HANDLE v456; // eax
  HANDLE v457; // eax
  HANDLE v458; // eax
  unsigned int v459; // edi
  int *v460; // esi
  LPVOID v461; // eax
  HANDLE v462; // eax
  HANDLE v463; // eax
  HANDLE v464; // eax
  HANDLE v465; // eax
  void *v466; // [esp-Ch] [ebp-1CCh]
  void *v467; // [esp-Ch] [ebp-1CCh]
  int *v468; // [esp-Ch] [ebp-1CCh]
  const void *v469; // [esp-8h] [ebp-1C8h]
  const void *v470; // [esp-8h] [ebp-1C8h]
  const void *v471; // [esp-8h] [ebp-1C8h]
  _BYTE v472[12]; // [esp-4h] [ebp-1C4h]
  void *v473; // [esp-4h] [ebp-1C4h]
  void *v474; // [esp-4h] [ebp-1C4h]
  void *v475; // [esp-4h] [ebp-1C4h]
  SIZE_T v476; // [esp-4h] [ebp-1C4h]
  void *v477; // [esp-4h] [ebp-1C4h]
  void *v478; // [esp-4h] [ebp-1C4h]
  void *v479; // [esp-4h] [ebp-1C4h]
  void *v480; // [esp-4h] [ebp-1C4h]
  void *v481; // [esp-4h] [ebp-1C4h]
  void *v482; // [esp-4h] [ebp-1C4h]
  void *v483; // [esp-4h] [ebp-1C4h]
  void *v484; // [esp-4h] [ebp-1C4h]
  void *v485; // [esp-4h] [ebp-1C4h]
  void *v486; // [esp-4h] [ebp-1C4h]
  void *v487; // [esp-4h] [ebp-1C4h]
  void *v488; // [esp-4h] [ebp-1C4h]
  void *v489; // [esp-4h] [ebp-1C4h]
  void *v490; // [esp-4h] [ebp-1C4h]
  void *v491; // [esp-4h] [ebp-1C4h]
  void *v492; // [esp-4h] [ebp-1C4h]
  void *v493; // [esp-4h] [ebp-1C4h]
  void *v494; // [esp-4h] [ebp-1C4h]
  void *v495; // [esp-4h] [ebp-1C4h]
  void *v496; // [esp-4h] [ebp-1C4h]
  void *v497; // [esp-4h] [ebp-1C4h]
  void *v498; // [esp-4h] [ebp-1C4h]
  void *v499; // [esp-4h] [ebp-1C4h]
  int *v500; // [esp-4h] [ebp-1C4h]
  void *v501; // [esp-4h] [ebp-1C4h]
  SIZE_T v502; // [esp-4h] [ebp-1C4h]
  void *v503; // [esp-4h] [ebp-1C4h]
  void *v504; // [esp-4h] [ebp-1C4h]
  void *v505; // [esp-4h] [ebp-1C4h]
  int *v506; // [esp-4h] [ebp-1C4h]
  void *v507; // [esp-4h] [ebp-1C4h]
  void *v508; // [esp-4h] [ebp-1C4h]
  void *v509; // [esp-4h] [ebp-1C4h]
  void *v510; // [esp-4h] [ebp-1C4h]
  void *v511; // [esp-4h] [ebp-1C4h]
  void *v512; // [esp-4h] [ebp-1C4h]
  void *v513; // [esp-4h] [ebp-1C4h]
  void *v514; // [esp-4h] [ebp-1C4h]
  void *v515; // [esp-4h] [ebp-1C4h]
  void *v516; // [esp-4h] [ebp-1C4h]
  void *v517; // [esp-4h] [ebp-1C4h]
  void *v518; // [esp-4h] [ebp-1C4h]
  void *v519; // [esp-4h] [ebp-1C4h]
  void *v520; // [esp-4h] [ebp-1C4h]
  void *v521; // [esp-4h] [ebp-1C4h]
  void *v522; // [esp-4h] [ebp-1C4h]
  void *v523; // [esp-4h] [ebp-1C4h]
  void *v524; // [esp-4h] [ebp-1C4h]
  void *v525; // [esp-4h] [ebp-1C4h]
  void *v526; // [esp-4h] [ebp-1C4h]
  void *v527; // [esp-4h] [ebp-1C4h]
  void *v528; // [esp-4h] [ebp-1C4h]
  void *v529; // [esp-4h] [ebp-1C4h]
  void *v530; // [esp-4h] [ebp-1C4h]
  void *v531; // [esp-4h] [ebp-1C4h]
  size_t *v532; // [esp+8h] [ebp-1B8h]
  size_t *v533; // [esp+8h] [ebp-1B8h]
  int v534; // [esp+Ch] [ebp-1B4h]
  int v535; // [esp+14h] [ebp-1ACh]
  unsigned int v536; // [esp+20h] [ebp-1A0h]
  void *v537; // [esp+24h] [ebp-19Ch]
  unsigned int *v538; // [esp+28h] [ebp-198h]
  int *v539; // [esp+2Ch] [ebp-194h]
  char *v540; // [esp+30h] [ebp-190h]
  const void **v541; // [esp+34h] [ebp-18Ch]
  int v542; // [esp+38h] [ebp-188h]
  const void *v543; // [esp+3Ch] [ebp-184h]
  void *v544; // [esp+40h] [ebp-180h]
  void **v545; // [esp+44h] [ebp-17Ch]
  int v546; // [esp+48h] [ebp-178h]
  char **v547; // [esp+4Ch] [ebp-174h]
  int v548; // [esp+50h] [ebp-170h]
  int v549; // [esp+54h] [ebp-16Ch]
  _DWORD v550[3]; // [esp+64h] [ebp-15Ch] BYREF
  unsigned int v551; // [esp+70h] [ebp-150h]
  int v552; // [esp+74h] [ebp-14Ch]
  _DWORD v553[3]; // [esp+78h] [ebp-148h] BYREF
  unsigned int v554; // [esp+84h] [ebp-13Ch]
  int v555; // [esp+88h] [ebp-138h]
  int v556; // [esp+8Ch] [ebp-134h]
  int v557; // [esp+90h] [ebp-130h]
  void *v558; // [esp+94h] [ebp-12Ch]
  int v559; // [esp+98h] [ebp-128h]
  int v560; // [esp+9Ch] [ebp-124h]
  char *v561; // [esp+A0h] [ebp-120h]
  unsigned int v562; // [esp+A4h] [ebp-11Ch]
  int v563; // [esp+ACh] [ebp-114h]
  int v564; // [esp+B0h] [ebp-110h]
  unsigned int v565; // [esp+B4h] [ebp-10Ch]
  int v566; // [esp+B8h] [ebp-108h]
  char *v567; // [esp+BCh] [ebp-104h]
  int v568; // [esp+C0h] [ebp-100h]
  int v569; // [esp+C4h] [ebp-FCh]
  HMODULE phModule[2]; // [esp+C8h] [ebp-F8h] BYREF
  int v571; // [esp+D0h] [ebp-F0h]
  LPVOID v572; // [esp+D4h] [ebp-ECh]
  int v573; // [esp+D8h] [ebp-E8h]
  LPVOID v574; // [esp+DCh] [ebp-E4h]
  unsigned int v575; // [esp+E0h] [ebp-E0h] BYREF
  unsigned int v576; // [esp+E4h] [ebp-DCh] BYREF
  unsigned int v577; // [esp+E8h] [ebp-D8h] BYREF
  unsigned int v578; // [esp+ECh] [ebp-D4h] BYREF
  unsigned int v579; // [esp+F0h] [ebp-D0h] BYREF
  unsigned int v580; // [esp+F4h] [ebp-CCh] BYREF
  HMODULE hModule; // [esp+F8h] [ebp-C8h] BYREF
  HMODULE v582; // [esp+FCh] [ebp-C4h]
  int v583; // [esp+100h] [ebp-C0h]
  char *v584; // [esp+104h] [ebp-BCh]
  int v585; // [esp+108h] [ebp-B8h]
  LPVOID v586; // [esp+10Ch] [ebp-B4h]
  HLOCAL hMem; // [esp+110h] [ebp-B0h]
  LPVOID v588; // [esp+114h] [ebp-ACh]
  unsigned __int64 v589; // [esp+118h] [ebp-A8h]
  char *v590; // [esp+120h] [ebp-A0h]
  unsigned int v591; // [esp+124h] [ebp-9Ch] BYREF
  LPVOID v592; // [esp+128h] [ebp-98h]
  LPVOID v593; // [esp+12Ch] [ebp-94h]
  unsigned int v594; // [esp+130h] [ebp-90h] BYREF
  LPVOID v595; // [esp+134h] [ebp-8Ch]
  char *v596; // [esp+138h] [ebp-88h] BYREF
  char *v597; // [esp+13Ch] [ebp-84h]
  LPVOID v598; // [esp+140h] [ebp-80h]
  void *Src; // [esp+144h] [ebp-7Ch]
  LPVOID v600; // [esp+148h] [ebp-78h]
  int v601; // [esp+150h] [ebp-70h] BYREF
  unsigned int v602; // [esp+154h] [ebp-6Ch]
  unsigned int v603; // [esp+158h] [ebp-68h]
  void *v604; // [esp+15Ch] [ebp-64h] BYREF
  char *Size; // [esp+160h] [ebp-60h] BYREF
  unsigned int Size_4; // [esp+164h] [ebp-5Ch] BYREF
  void *v607; // [esp+168h] [ebp-58h]
  SIZE_T v608; // [esp+16Ch] [ebp-54h]
  char *v609; // [esp+174h] [ebp-4Ch] BYREF
  unsigned int v610; // [esp+178h] [ebp-48h] BYREF
  void *v611; // [esp+17Ch] [ebp-44h] BYREF
  wchar_t v612[2]; // [esp+180h] [ebp-40h] BYREF
  wchar_t psz[4]; // [esp+184h] [ebp-3Ch] BYREF
  int v614; // [esp+18Ch] [ebp-34h]
  LPVOID lpMem; // [esp+190h] [ebp-30h]
  SIZE_T v616; // [esp+194h] [ebp-2Ch] BYREF
  SIZE_T dwBytes; // [esp+19Ch] [ebp-24h] BYREF
  unsigned int v618; // [esp+1A4h] [ebp-1Ch]
  int v619; // [esp+1A8h] [ebp-18h]
  int v620; // [esp+1ACh] [ebp-14h]
  int v621; // [esp+1B0h] [ebp-10h]
  SIZE_T v622; // [esp+1B4h] [ebp-Ch] BYREF

  v583 = 0;
  hMem = 0;
  v582 = 0;
  v604 = 0;
  *(_DWORD *)v472 = 4;
  v1 = LocalAlloc(0x40u, *(SIZE_T *)v472);
  v607 = v1;
  if ( !v1 )
  {
    v2 = -2147024882;
LABEL_3:
    v3 = hModule;
    v4 = (int *)hMem;
    goto LABEL_4;
  }
  v614 = 0;
  v601 = 0;
  v556 = 0;
  v595 = 0;
  v610 = 0;
  v557 = 0;
  v558 = 0;
  v584 = 0;
  v585 = 0;
  v586 = 0;
  *(_DWORD *)v472 = 160;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v472);
  v594 = -1;
  Src = v8;
  v591 = 56;
  if ( v8 )
  {
    qmemcpy(v8, &unk_1043B4E8, 0xA0u);
    v10 = v8;
    v614 = (int)v8;
    *(_DWORD *)v472 = 8;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, *(SIZE_T *)v472);
    v0 = (unsigned int)v12;
    v593 = v12;
    if ( !v12 )
    {
      v2 = -1073741801;
LABEL_18:
      v618 = v2;
LABEL_19:
      lpMem = v558;
      v1 = v607;
      v9 = v558;
      goto LABEL_41;
    }
    *v12 = dword_1043B588;
    v12[1] = dword_1043B58C;
    v595 = v12;
    v13 = __rdtsc();
    v589 = __PAIR64__(v13, HIDWORD(v13));
    HIDWORD(dwBytes) = 0;
    v2 = RtlUIntAdd(4u, 4, (int *)psz);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = (unsigned int)&_ImageBase | RtlUIntAdd(0, *(int *)psz, (int *)&dwBytes + 1);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = RtlUIntAdd(4u, 160, (int *)psz);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = (unsigned int)&_ImageBase | RtlUIntAdd(HIDWORD(dwBytes), *(int *)psz, (int *)&dwBytes + 1);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = RtlUIntAdd(4u, 8, (int *)psz);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = (unsigned int)&_ImageBase | RtlUIntAdd(HIDWORD(dwBytes), *(int *)psz, (int *)&dwBytes + 1);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = RtlUIntAdd(4u, 8, (int *)psz);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = (unsigned int)&_ImageBase | RtlUIntAdd(HIDWORD(dwBytes), *(int *)psz, (int *)&dwBytes + 1);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    if ( StringCchLengthW(psz, *(size_t *)&v472[4], v532) < 0 )
    {
      v2 = -1073741762;
      goto LABEL_18;
    }
    v2 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&Size);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = (unsigned int)&_ImageBase | RtlUIntAdd(HIDWORD(dwBytes), (int)Size, (int *)&dwBytes + 1);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = RtlUIntAdd(4u, 4, (int *)psz);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = (unsigned int)&_ImageBase | RtlUIntAdd(HIDWORD(dwBytes), *(int *)psz, (int *)&dwBytes + 1);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = RtlUIntAdd(4u, 4, (int *)psz);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v2 = (unsigned int)&_ImageBase | RtlUIntAdd(HIDWORD(dwBytes), *(int *)psz, (int *)&dwBytes + 1);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_19;
    v14 = HIDWORD(dwBytes);
    *(_DWORD *)v472 = HIDWORD(dwBytes);
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, *(SIZE_T *)v472);
    lpMem = v16;
    if ( !v16 )
    {
      v2 = -1073741801;
      v618 = -1073741801;
      lpMem = v558;
      goto LABEL_38;
    }
    v32 = 0;
    LODWORD(v616) = 0;
    v2 = RtlUIntAdd((unsigned int)v16, 4, (int *)&v622);
    v33 = 0;
    v618 = v2;
    if ( v2 < 0 )
    {
      v0 = 4;
    }
    else
    {
      v0 = (unsigned int)lpMem + v14;
      if ( (char *)lpMem + 8 > (char *)lpMem + v14 )
      {
LABEL_69:
        v2 = -1073741789;
LABEL_70:
        v618 = v2;
        goto LABEL_38;
      }
      v34 = (_DWORD *)v622;
      v0 = 4;
      *(_DWORD *)lpMem = 4;
      *v34 = 0;
      v33 = 1;
      v32 = 1;
      LODWORD(v616) = 1;
    }
    if ( v2 < 0 )
      goto LABEL_38;
    HIDWORD(v608) = 0;
    v35 = (int *)lpMem;
    *(_DWORD *)v612 = lpMem;
    if ( v33 )
    {
      do
      {
        v2 = RtlUIntAdd(4u, *v35, (int *)psz);
        v618 = v2;
        if ( v2 < 0 )
        {
          v36 = v571;
        }
        else
        {
          v36 = *(_DWORD *)psz;
          v571 = *(_DWORD *)psz;
        }
        if ( v2 < 0 )
          goto LABEL_38;
        v2 = RtlUIntAdd((unsigned int)v35, v36, (int *)v612);
        v618 = v2;
        if ( v2 < 0 )
          goto LABEL_38;
        v35 = *(int **)v612;
      }
      while ( ++HIDWORD(v608) < v32 );
    }
    v2 = RtlUIntAdd((unsigned int)v35, 4, (int *)&v622);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_38;
    v0 = (unsigned int)lpMem + HIDWORD(dwBytes);
    if ( v35 + 41 > (int *)((char *)lpMem + HIDWORD(dwBytes)) )
      goto LABEL_69;
    v37 = Src;
    *v35 = 160;
    qmemcpy((void *)v622, v37, 0xA0u);
    LODWORD(v616) = v616 + 1;
    v38 = v616;
    HIDWORD(v608) = 0;
    v39 = (int *)lpMem;
    *(_DWORD *)v612 = lpMem;
    if ( (_DWORD)v616 )
    {
      do
      {
        v2 = RtlUIntAdd(4u, *v39, (int *)psz);
        v618 = v2;
        if ( v2 < 0 )
        {
          v40 = v569;
        }
        else
        {
          v40 = *(_DWORD *)psz;
          v569 = *(_DWORD *)psz;
        }
        if ( v2 < 0 )
          goto LABEL_38;
        v2 = RtlUIntAdd((unsigned int)v39, v40, (int *)v612);
        v618 = v2;
        if ( v2 < 0 )
          goto LABEL_38;
        v39 = *(int **)v612;
      }
      while ( ++HIDWORD(v608) < v38 );
    }
    v2 = RtlUIntAdd((unsigned int)v39, 4, (int *)&v622);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_38;
    v0 = (unsigned int)lpMem + HIDWORD(dwBytes);
    if ( v39 + 3 > (int *)((char *)lpMem + HIDWORD(dwBytes)) )
      goto LABEL_69;
    v41 = v593;
    v42 = v38 + 1;
    v43 = (_DWORD *)v622;
    *v39 = 8;
    LODWORD(v616) = v42;
    *v43 = *v41;
    v43[1] = v41[1];
    HIDWORD(v608) = 0;
    v44 = (int *)lpMem;
    *(_DWORD *)v612 = lpMem;
    if ( v42 )
    {
      do
      {
        v2 = RtlUIntAdd(4u, *v44, (int *)psz);
        v618 = v2;
        if ( v2 < 0 )
        {
          v45 = v566;
        }
        else
        {
          v45 = *(_DWORD *)psz;
          v566 = *(_DWORD *)psz;
        }
        if ( v2 < 0 )
          goto LABEL_38;
        v2 = RtlUIntAdd((unsigned int)v44, v45, (int *)v612);
        v618 = v2;
        if ( v2 < 0 )
          goto LABEL_38;
        v44 = *(int **)v612;
      }
      while ( ++HIDWORD(v608) < v42 );
    }
    v2 = RtlUIntAdd((unsigned int)v44, 4, (int *)&v622);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_38;
    v0 = (unsigned int)lpMem + HIDWORD(dwBytes);
    if ( v44 + 3 > (int *)((char *)lpMem + HIDWORD(dwBytes)) )
      goto LABEL_69;
    v46 = (_DWORD *)v622;
    v47 = v42 + 1;
    v48 = HIDWORD(v589);
    *v44 = 8;
    LODWORD(v616) = v47;
    *v46 = v48;
    v46[1] = v589;
    if ( StringCchLengthW(v612, *(size_t *)&v472[4], v533) < 0 )
    {
      v2 = -1073741762;
      goto LABEL_70;
    }
    v2 = RtlUIntAdd(*(unsigned int *)v612, 1, (int *)v612);
    v618 = v2;
    if ( v2 < 0 )
      goto LABEL_38;
    Size = (char *)(2 * *(_DWORD *)v612);
    if ( 2 * *(_DWORD *)v612 )
    {
      HIDWORD(v608) = 0;
      v49 = (int *)lpMem;
      *(_DWORD *)v612 = lpMem;
      if ( v47 )
      {
        do
        {
          v2 = RtlUIntAdd(4u, *v49, (int *)psz);
          v618 = v2;
          if ( v2 < 0 )
          {
            v50 = v564;
          }
          else
          {
            v50 = *(_DWORD *)psz;
            v564 = *(_DWORD *)psz;
          }
          if ( v2 < 0 )
            goto LABEL_38;
          v2 = RtlUIntAdd((unsigned int)v49, v50, (int *)v612);
          v618 = v2;
          if ( v2 < 0 )
            goto LABEL_38;
          v49 = *(int **)v612;
        }
        while ( ++HIDWORD(v608) < v47 );
      }
      v2 = RtlUIntAdd((unsigned int)v49, 4, (int *)&v622);
      v618 = v2;
      if ( v2 < 0 )
        goto LABEL_38;
      v0 = (unsigned int)lpMem + HIDWORD(dwBytes);
      if ( &Size[(int)v49 + 4] <= (char *)lpMem + HIDWORD(dwBytes) )
      {
        *(_DWORD *)v472 = Size;
        v466 = (void *)v622;
        *v49 = (int)Size;
        memcpy(v466, L"ContentDeliveryManager-License-ContentDeliveryAllowed", *(size_t *)v472);
        LODWORD(v616) = ++v47;
        goto LABEL_118;
      }
      v2 = -1073741789;
    }
    else
    {
      v2 = -1073741811;
    }
    v618 = v2;
LABEL_118:
    if ( v2 < 0 )
      goto LABEL_38;
    HIDWORD(v608) = 0;
    v51 = (int *)lpMem;
    *(_DWORD *)v612 = lpMem;
    if ( v47 )
    {
      while ( 1 )
      {
        v2 = RtlUIntAdd(4u, *v51, (int *)psz);
        v618 = v2;
        if ( v2 < 0 )
        {
          v52 = v560;
        }
        else
        {
          v52 = *(_DWORD *)psz;
          v560 = *(_DWORD *)psz;
        }
        if ( v2 < 0 )
          break;
        v2 = RtlUIntAdd((unsigned int)v51, v52, (int *)v612);
        v618 = v2;
        if ( v2 < 0 )
          break;
        v51 = *(int **)v612;
        if ( ++HIDWORD(v608) >= v47 )
          goto LABEL_126;
      }
    }
    else
    {
LABEL_126:
      v2 = RtlUIntAdd((unsigned int)v51, 4, (int *)&v622);
      v618 = v2;
      if ( v2 >= 0 )
      {
        v0 = (unsigned int)lpMem + HIDWORD(dwBytes);
        if ( v51 + 2 > (int *)((char *)lpMem + HIDWORD(dwBytes)) )
          goto LABEL_69;
        v53 = (_DWORD *)v622;
        v0 = 4;
        *v51 = 4;
        *v53 = 0;
        LODWORD(v616) = ++v47;
LABEL_130:
        if ( v2 < 0 )
          goto LABEL_38;
        HIDWORD(v608) = 0;
        v54 = (int *)lpMem;
        *(_DWORD *)v612 = lpMem;
        if ( v47 )
        {
          while ( 1 )
          {
            v2 = RtlUIntAdd(4u, *v54, (int *)psz);
            v618 = v2;
            if ( v2 < 0 )
            {
              v55 = v559;
            }
            else
            {
              v55 = *(_DWORD *)psz;
              v559 = *(_DWORD *)psz;
            }
            if ( v2 < 0 )
              break;
            v2 = RtlUIntAdd((unsigned int)v54, v55, (int *)v612);
            v618 = v2;
            if ( v2 < 0 )
              break;
            v54 = *(int **)v612;
            if ( ++HIDWORD(v608) >= v47 )
              goto LABEL_138;
          }
        }
        else
        {
LABEL_138:
          v2 = RtlUIntAdd((unsigned int)v54, 4, (int *)&v622);
          v618 = v2;
          if ( v2 >= 0 )
          {
            v0 = (unsigned int)lpMem + HIDWORD(dwBytes);
            if ( v54 + 2 > (int *)((char *)lpMem + HIDWORD(dwBytes)) )
              goto LABEL_69;
            v56 = (_DWORD *)v622;
            ++v47;
            v0 = 4;
            *v54 = 4;
            *v56 = 4;
            LODWORD(v616) = v47;
LABEL_142:
            if ( v2 < 0 )
              goto LABEL_38;
            v2 = RtlUIntAdd(4u, 4, (int *)psz);
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_154;
            *(_DWORD *)&psz[2] = *(_DWORD *)psz;
            v2 = RtlUIntAdd(4u, 8, (int *)psz);
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_154;
            v2 = RtlUIntAdd(*(unsigned int *)&psz[2], *(int *)psz, (int *)&psz[2]);
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_154;
            v2 = RtlUIntAdd(4u, 4, (int *)psz);
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_154;
            v2 = RtlUIntAdd(*(unsigned int *)&psz[2], *(int *)psz, (int *)&psz[2]);
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_154;
            v2 = RtlUIntAdd(4u, 4, (int *)psz);
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_154;
            v2 = RtlUIntAdd(*(unsigned int *)&psz[2], *(int *)psz, (int *)&psz[2]);
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_154;
            v2 = RtlUIntAdd(4u, 4, (int *)psz);
            v618 = v2;
            if ( v2 < 0
              || (v2 = RtlUIntAdd(*(unsigned int *)&psz[2], *(int *)psz, (int *)&psz[2]), v618 = v2, v2 < 0)
              || (v2 = RtlUIntAdd(4u, 4, (int *)psz), v618 = v2, v2 < 0)
              || (v2 = RtlUIntAdd(*(unsigned int *)&psz[2], *(int *)psz, (int *)&psz[2]),
                  v57 = *(HMODULE *)&psz[2],
                  v618 = v2,
                  v2 < 0) )
            {
LABEL_154:
              v57 = hModule;
            }
            Src = v57;
            if ( v2 < 0 )
              goto LABEL_38;
            v58 = 0;
            v597 = 0;
            v600 = 0;
            v603 = 0;
            v609 = 0;
            Size = 0;
            v592 = 0;
            LODWORD(dwBytes) = 0;
            LODWORD(v608) = 0;
            *(_DWORD *)v612 = 0;
            v590 = 0;
            v59 = __rdtsc();
            v593 = (LPVOID)HIDWORD(v59);
            *(_DWORD *)psz = v59;
            v580 = 8;
            v60 = RtlUIntAdd(8u, SHIDWORD(dwBytes), (int *)&v580);
            if ( v60 >= 0 )
            {
              v0 = (v580 + 7) & 0xFFFFFFF8;
              HIDWORD(v608) = v0;
              if ( v0 >= v580 )
              {
                *(_DWORD *)v472 = (v580 + 7) & 0xFFFFFFF8;
                v61 = GetProcessHeap();
                v62 = (char *)HeapAlloc(v61, 8u, *(SIZE_T *)v472);
                v63 = v62;
                if ( v62 )
                {
                  v611 = v62;
                  *(_DWORD *)v62 = v47;
                  v60 = RtlUIntAdd((unsigned int)v62, 4, (int *)&v611);
                  if ( v60 >= 0 )
                  {
                    v64 = v611;
                    *(_DWORD *)v611 = HIDWORD(dwBytes);
                    v60 = RtlUIntAdd((unsigned int)v64, 4, (int *)&v611);
                    if ( v60 >= 0 )
                    {
                      v65 = HIDWORD(v608);
                      *(_DWORD *)v472 = HIDWORD(dwBytes);
                      v469 = lpMem;
                      *(_DWORD *)&v63[HIDWORD(v608) - 8] = *(_DWORD *)psz;
                      v467 = v611;
                      *(_DWORD *)&v63[v65 - 4] = v593;
                      memcpy(v467, v469, *(size_t *)v472);
                      v597 = v63;
                      v63 = 0;
                      v600 = (LPVOID)HIDWORD(v608);
                    }
                  }
                  if ( v63 )
                  {
                    v66 = GetProcessHeap();
                    HeapFree(v66, 0, v63);
                  }
                }
                else
                {
                  v60 = -1073741801;
                }
                v58 = (unsigned int)v600;
              }
              else
              {
                v60 = -1073741675;
              }
            }
            v2 = (unsigned int)&_ImageBase | v60;
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_416;
            v602 = 0;
            if ( v597 )
            {
              if ( v58
                && (*(_DWORD *)v472 = v58 + 8,
                    v596 = (char *)(v58 + 8),
                    v68 = GetProcessHeap(),
                    v69 = (char *)HeapAlloc(v68, 0, *(SIZE_T *)v472),
                    (v598 = v69) != 0) )
              {
                v70 = 0;
                for ( i = 0; i < v58; ++i )
                  v70 ^= v597[i];
                v621 = -1313519016;
                LODWORD(v622) = -937506025;
                Size_4 = v58 >> 3;
                if ( v58 >> 3 )
                {
                  v620 = WORD1(v622);
                  HIDWORD(dwBytes) = 51991;
                  HIDWORD(v616) = HIWORD(v621);
                  v72 = (unsigned __int8 *)(v597 + 2);
                  v73 = 0;
                  v588 = v69 + 7;
                  HIDWORD(v608) = 0;
                  v74 = -1;
                  v593 = 0;
                  wcscpy(psz, L"腏禫䩘");
                  v611 = v597 + 2;
                  do
                  {
                    v75 = v72[1] | ((*v72 | ((*(v72 - 1) | (*(v72 - 2) << 8)) << 8)) << 8);
                    v76 = (unsigned __int8 *)v611;
                    v77 = (*((unsigned __int8 *)v611 + 4) | ((*((unsigned __int8 *)v611 + 3) | (v72[2] << 8)) << 8)) << 8;
                    v611 = (char *)v611 + 8;
                    v78 = v76[5] | v77;
                    v79 = v78 ^ v74;
                    v618 = v75 ^ (v79 - *(_DWORD *)&psz[2]) ^ 0xC81ECB17 ^ v73;
                    v80 = (__ROR4__(v618, 7) + HIDWORD(v616) * __ROR4__(v618 ^ 0xC81ECB17, 15)) ^ v79;
                    v618 ^= HIDWORD(dwBytes) * __ROR4__(v80 - 1313519016, 9) - __ROR4__(v80, 10);
                    v81 = (__ROL4__(v618, 5) + v620 * __ROL4__(HIDWORD(dwBytes) ^ v618, 4)) ^ v80;
                    v618 ^= -937506025 - (v81 ^ 0xB1B54A58);
                    v82 = (HIDWORD(v616) * (v618 - *(_DWORD *)&psz[2]) - (v618 >> 6)) ^ v81;
                    v83 = (*(_DWORD *)&psz[2] * (HIDWORD(dwBytes) ^ __ROR4__(v82, 15))) ^ v618;
                    v84 = (HIDWORD(dwBytes) * (v620 + __ROR4__(~v83, 3))) ^ v82;
                    v618 = (v84 - *(_DWORD *)&psz[2] + 937506025) ^ v83;
                    v85 = (HIDWORD(v616) * (v620 ^ v618)) ^ __ROR4__(v618, 10) ^ v84;
                    v618 ^= __ROR4__(v85, 3) ^ (HIDWORD(dwBytes) * __ROL4__(v85 ^ *(_DWORD *)&psz[2], 6));
                    v86 = (*(_DWORD *)&psz[2] * (__ROR4__(v618, 15) - v620)) ^ v85;
                    v618 ^= (v86 >> 1) ^ (*(_DWORD *)&psz[2] * (v620 ^ v86));
                    v618 ^= (v86 >> 15) ^ (*(_DWORD *)&psz[2] * __ROL4__(v86 - HIDWORD(dwBytes), 3));
                    v87 = (HIDWORD(v616) * (v618 - HIDWORD(dwBytes)) - (v618 >> 13)) ^ v86;
                    v618 ^= __ROR4__(v87, 11) ^ (HIDWORD(dwBytes) * __ROR4__(-1313519016 - v87, 9));
                    v88 = (v618 - v620 + 1313519016) ^ v87;
                    v618 ^= *(_DWORD *)&psz[2] * (HIDWORD(v616) ^ v88) - __ROR4__(v88, 7);
                    v89 = (HIDWORD(v616) * __ROL4__(v618 ^ v620, 4) - __ROR4__(v618, 16)) ^ v88;
                    v618 ^= __ROR4__(v89, 4) + HIDWORD(dwBytes) * __ROR4__(-1313519016 - v89, 10);
                    v90 = __ROR4__(v618, 9) ^ (v620 * __ROR4__(v618 + 1313519016, 4)) ^ v89;
                    v618 ^= *(_DWORD *)&psz[2] * __ROL4__(v90 ^ 0xC81ECB17, 8) - __ROL4__(v90, 2);
                    v91 = (HIDWORD(v616) * __ROR4__(-937506025 - v618, 11) - __ROR4__(v618, 12)) ^ v90;
                    v92 = v588;
                    v618 ^= (v91 >> 8) ^ (HIDWORD(dwBytes) * (v91 ^ HIDWORD(v616)));
                    v93 = HIDWORD(v608) ^ v618;
                    v94 = (unsigned int)v593 ^ v618 ^ *(_DWORD *)psz ^ v91;
                    *((char *)v588 - 4) = BYTE4(v608) ^ v618;
                    *v92 = v94;
                    v95 = __ROR4__(v93, 8);
                    *(v92 - 5) = v95;
                    v96 = __ROR4__(v94, 8);
                    *(v92 - 1) = v96;
                    v97 = __ROR4__(v95, 8);
                    *(v92 - 6) = v97;
                    v98 = __ROR4__(v96, 8);
                    *(v92 - 2) = v98;
                    v99 = __ROR4__(v97, 8);
                    v100 = __ROR4__(v98, 8);
                    *(v92 - 7) = v99;
                    *(v92 - 3) = v100;
                    v73 = __ROR4__(v99, 8);
                    v74 = __ROR4__(v100, 8);
                    v101 = Size_4-- == 1;
                    v593 = (LPVOID)v78;
                    v72 = (unsigned __int8 *)v611;
                    HIDWORD(v608) = v75;
                    v588 = v92 + 8;
                  }
                  while ( !v101 );
                  v58 = (unsigned int)v600;
                  v69 = (char *)v598;
                }
                *(_QWORD *)&v69[v58] = v70;
                *(_DWORD *)v472 = 24;
                v102 = GetProcessHeap();
                v103 = HeapAlloc(v102, 8u, *(SIZE_T *)v472);
                v104 = v103;
                *(_DWORD *)psz = v103;
                if ( v103 )
                {
                  v105 = v596;
                  *(_DWORD *)v472 = v596;
                  *v103 = v596;
                  v106 = GetProcessHeap();
                  v107 = HeapAlloc(v106, 8u, *(SIZE_T *)v472);
                  if ( !v107 )
                    goto LABEL_181;
                  v104[1] = v107;
                  *(_DWORD *)v472 = v105;
                  memcpy(v107, v69, *(size_t *)v472);
                  v104[2] = 160;
                  LODWORD(v476) = 160;
                  v108 = GetProcessHeap();
                  v109 = HeapAlloc(v108, 8u, v476);
                  if ( !v109 )
                    goto LABEL_181;
                  v104[3] = v109;
                  qmemcpy(v109, &unk_1043B448, 0xA0u);
                  v104 = *(_DWORD **)psz;
                  *(_DWORD *)v472 = 8;
                  *(_DWORD *)(*(_DWORD *)psz + 16) = 8;
                  v110 = GetProcessHeap();
                  v111 = HeapAlloc(v110, 8u, *(SIZE_T *)v472);
                  if ( v111 )
                  {
                    v104[5] = v111;
                    v67 = 0;
                    *v111 = dword_1043B440;
                    v602 = (unsigned int)v104;
                    v104 = 0;
                    v111[1] = dword_1043B444;
                  }
                  else
                  {
LABEL_181:
                    v67 = -1073741801;
                  }
                  if ( v104 )
                  {
                    if ( v104[1] )
                    {
                      v477 = (void *)v104[1];
                      v112 = GetProcessHeap();
                      HeapFree(v112, 0, v477);
                      v104[1] = 0;
                    }
                    if ( v104[3] )
                    {
                      v478 = (void *)v104[3];
                      v113 = GetProcessHeap();
                      HeapFree(v113, 0, v478);
                      v104[3] = 0;
                    }
                    if ( v104[5] )
                    {
                      v479 = (void *)v104[5];
                      v114 = GetProcessHeap();
                      HeapFree(v114, 0, v479);
                      v104[5] = 0;
                    }
                    v115 = GetProcessHeap();
                    HeapFree(v115, 0, v104);
                  }
                }
                else
                {
                  v67 = -1073741801;
                }
                if ( v67 < 0 )
                {
                  v116 = (_DWORD *)v602;
                }
                else
                {
                  v116 = 0;
                  v603 = v602;
                }
                v480 = v598;
                v117 = GetProcessHeap();
                HeapFree(v117, 0, v480);
                if ( v116 )
                {
                  if ( v116[1] )
                  {
                    v481 = (void *)v116[1];
                    v118 = GetProcessHeap();
                    HeapFree(v118, 0, v481);
                    v116[1] = 0;
                  }
                  if ( v116[3] )
                  {
                    v482 = (void *)v116[3];
                    v119 = GetProcessHeap();
                    HeapFree(v119, 0, v482);
                    v116[3] = 0;
                  }
                  if ( v116[5] )
                  {
                    v483 = (void *)v116[5];
                    v120 = GetProcessHeap();
                    HeapFree(v120, 0, v483);
                    v116[5] = 0;
                  }
                  v121 = GetProcessHeap();
                  HeapFree(v121, 0, v116);
                }
                v47 = v616;
              }
              else
              {
                v67 = -1073741823;
              }
            }
            else
            {
              v67 = -1073741811;
            }
            v2 = (unsigned int)&_ImageBase | v67;
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_416;
            v122 = v603;
            v123 = *(_DWORD *)v603;
            LODWORD(v616) = 4;
            v124 = RtlUIntAdd(4u, v123, (int *)&v616);
            if ( v124 < 0
              || (v124 = RtlUIntAdd(v616, 4, (int *)&v616), v124 < 0)
              || (v124 = RtlUIntAdd(v616, *(_DWORD *)(v122 + 8), (int *)&v616), v124 < 0)
              || (v124 = RtlUIntAdd(v616, 4, (int *)&v616), v124 < 0)
              || (v124 = RtlUIntAdd(v616, *(_DWORD *)(v122 + 16), (int *)&v616), v125 = v616, v124 < 0) )
            {
              v125 = v535;
            }
            HIDWORD(v608) = v125;
            if ( v124 >= 0 )
            {
              *(_DWORD *)v472 = v125;
              v126 = GetProcessHeap();
              v127 = (char *)HeapAlloc(v126, 8u, *(SIZE_T *)v472);
              v128 = v127;
              if ( v127 )
              {
                HIDWORD(dwBytes) = v127;
                *(_DWORD *)v127 = *(_DWORD *)v603;
                v124 = RtlUIntAdd((unsigned int)v127, 4, (int *)&dwBytes + 1);
                if ( v124 >= 0 )
                {
                  v129 = (int *)v603;
                  *(_DWORD *)v472 = *(_DWORD *)v603;
                  memcpy((void *)HIDWORD(dwBytes), *(const void **)(v603 + 4), *(size_t *)v472);
                  v124 = RtlUIntAdd(HIDWORD(dwBytes), *v129, (int *)&dwBytes + 1);
                  if ( v124 >= 0 )
                  {
                    v130 = HIDWORD(dwBytes);
                    *(_DWORD *)HIDWORD(dwBytes) = *(_DWORD *)(v603 + 8);
                    v124 = RtlUIntAdd(v130, 4, (int *)&dwBytes + 1);
                    if ( v124 >= 0 )
                    {
                      v131 = v603;
                      *(_DWORD *)v472 = *(_DWORD *)(v603 + 8);
                      memcpy((void *)HIDWORD(dwBytes), *(const void **)(v603 + 12), *(size_t *)v472);
                      v124 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v131 + 8), (int *)&dwBytes + 1);
                      if ( v124 >= 0 )
                      {
                        v132 = HIDWORD(dwBytes);
                        *(_DWORD *)HIDWORD(dwBytes) = *(_DWORD *)(v603 + 16);
                        v124 = RtlUIntAdd(v132, 4, (int *)&dwBytes + 1);
                        if ( v124 >= 0 )
                        {
                          v133 = v603;
                          *(_DWORD *)v472 = *(_DWORD *)(v603 + 16);
                          memcpy((void *)HIDWORD(dwBytes), *(const void **)(v603 + 20), *(size_t *)v472);
                          v124 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v133 + 16), (int *)&dwBytes + 1);
                          if ( v124 >= 0 )
                          {
                            v609 = v128;
                            v128 = 0;
                            Size = (char *)HIDWORD(v608);
                          }
                        }
                      }
                    }
                  }
                }
                if ( v128 )
                {
                  v134 = GetProcessHeap();
                  HeapFree(v134, 0, v128);
                }
              }
              else
              {
                v124 = -1073741801;
              }
            }
            v2 = (unsigned int)&_ImageBase | v124;
            v618 = v2;
            if ( v2 < 0 )
              goto LABEL_416;
            HIDWORD(v608) = 0;
            v602 = 0;
            v575 = 8;
            v2 = (unsigned int)&_ImageBase | RtlUIntAdd(8u, (int)Src, (int *)&v575);
            v618 = v2;
            if ( v2 < 0 )
            {
LABEL_234:
              v136 = dwBytes;
LABEL_235:
              if ( v2 < 0 )
                goto LABEL_416;
              *(_DWORD *)v472 = v136;
              v137 = GetProcessHeap();
              v138 = HeapAlloc(v137, 8u, *(SIZE_T *)v472);
              if ( v138 )
              {
                v0 = (unsigned int)v138;
                v592 = v138;
                v2 = (int)&_ImageBase;
              }
              else
              {
                v0 = (unsigned int)v592;
                v2 = -805306345;
              }
              v618 = v2;
              if ( v2 < 0 )
                goto LABEL_416;
              if ( !v609 || !v0 )
              {
                v2 = -2147024809;
LABEL_415:
                v618 = v2;
                goto LABEL_416;
              }
              v552 = 0;
              v550[0] = v609;
              v550[2] = Size;
              v550[1] = v0;
              v551 = v136;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule) )
              {
                NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation");
                if ( NtQuerySystemInformation )
                {
                  v2 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))NtQuerySystemInformation)(
                                                     NtQuerySystemInformation,
                                                     134,
                                                     v550,
                                                     20,
                                                     0);
                  v618 = v2;
                  if ( v2 < 0 )
                  {
                    v136 = dwBytes;
                  }
                  else
                  {
                    v136 = v551;
                    LODWORD(dwBytes) = v551;
                  }
LABEL_278:
                  if ( v2 == -805306333 )
                  {
                    v2 = -2147024774;
                    goto LABEL_415;
                  }
                  if ( v2 < 0 )
                  {
LABEL_416:
                    v174 = (_DWORD *)v608;
LABEL_417:
                    if ( v597 )
                    {
                      v491 = v597;
                      v230 = GetProcessHeap();
                      HeapFree(v230, 0, v491);
                    }
                    v231 = (_DWORD *)v603;
                    if ( v603 )
                    {
                      if ( *(_DWORD *)(v603 + 4) )
                      {
                        v492 = *(void **)(v603 + 4);
                        v232 = GetProcessHeap();
                        HeapFree(v232, 0, v492);
                        v231[1] = 0;
                      }
                      if ( v231[3] )
                      {
                        v493 = (void *)v231[3];
                        v233 = GetProcessHeap();
                        HeapFree(v233, 0, v493);
                        v231[3] = 0;
                      }
                      if ( v231[5] )
                      {
                        v494 = (void *)v231[5];
                        v234 = GetProcessHeap();
                        HeapFree(v234, 0, v494);
                        v231[5] = 0;
                      }
                      v235 = GetProcessHeap();
                      HeapFree(v235, 0, v231);
                    }
                    if ( v609 )
                    {
                      v495 = v609;
                      v236 = GetProcessHeap();
                      HeapFree(v236, 0, v495);
                    }
                    if ( v592 )
                    {
                      v496 = v592;
                      v237 = GetProcessHeap();
                      HeapFree(v237, 0, v496);
                    }
                    if ( v174 )
                    {
                      if ( v174[1] )
                      {
                        v497 = (void *)v174[1];
                        v238 = GetProcessHeap();
                        HeapFree(v238, 0, v497);
                        v174[1] = 0;
                      }
                      if ( v174[3] )
                      {
                        v498 = (void *)v174[3];
                        v239 = GetProcessHeap();
                        HeapFree(v239, 0, v498);
                        v174[3] = 0;
                      }
                      if ( v174[5] )
                      {
                        v499 = (void *)v174[5];
                        v240 = GetProcessHeap();
                        HeapFree(v240, 0, v499);
                        v174[5] = 0;
                      }
                      v241 = GetProcessHeap();
                      HeapFree(v241, 0, v174);
                    }
                    if ( *(_DWORD *)v612 )
                    {
                      v500 = *(int **)v612;
                      v242 = GetProcessHeap();
                      HeapFree(v242, 0, v500);
                    }
                    if ( v2 < 0 )
                      goto LABEL_38;
                    if ( !v584 )
                      goto LABEL_443;
                    if ( v586 )
                    {
                      v244 = *(_DWORD *)v586;
                      Size = (char *)v586;
                      v2 = RtlUIntAdd((unsigned int)v586, 4, (int *)&Size);
                      v618 = v2;
                      if ( v2 < 0 )
                      {
                        v244 = v549;
                        v245 = v539;
                      }
                      else
                      {
                        v245 = v244 != 0 ? (int *)Size : 0;
                      }
                      if ( v2 >= 0 )
                      {
                        if ( v244 != 4 )
                          goto LABEL_69;
                        v243 = *v245;
                        v610 = v243;
LABEL_447:
                        if ( v2 < 0 )
                          goto LABEL_38;
                        if ( v243 == -805306333 )
                        {
                          v243 = -2147024774;
                          v610 = -2147024774;
                        }
                        if ( v243 != -2147024774 )
                        {
                          v2 = v243;
                          v618 = v243;
                          if ( v243 < 0 )
                            goto LABEL_38;
                        }
                        if ( v584 != (char *)6 )
                          goto LABEL_443;
                        if ( v586 )
                        {
                          HIDWORD(v616) = v586;
                          v246 = *(_DWORD *)v586;
                          v2 = RtlUIntAdd((unsigned int)v586, 4, (int *)&v616 + 1);
                          v618 = v2;
                          if ( v2 < 0
                            || (v2 = RtlUIntAdd(HIDWORD(v616), v246, (int *)&v616 + 1), v618 = v2, v2 < 0)
                            || (v247 = *(_DWORD *)HIDWORD(v616),
                                v2 = RtlUIntAdd(HIDWORD(v616), 4, (int *)&v616 + 1),
                                v618 = v2,
                                v2 < 0) )
                          {
                            v247 = v548;
                            v248 = v547;
                          }
                          else
                          {
                            v248 = v247 != 0 ? (char **)HIDWORD(v616) : 0;
                          }
                          if ( v2 < 0 )
                          {
                            Size_4 = v562;
                            v609 = v561;
                          }
                          else
                          {
                            if ( v247 != 8 )
                              goto LABEL_69;
                            v609 = *v248;
                            v0 = (unsigned int)v248[1];
                            Size_4 = v0;
                          }
                        }
                        else
                        {
                          v2 = -1073741811;
                          v0 = (unsigned int)v561;
                          v618 = -1073741811;
                          Size_4 = v562;
                          v609 = v561;
                        }
                        if ( v2 < 0 )
                          goto LABEL_38;
                        if ( v586 )
                        {
                          v250 = (int *)v586;
                          v251 = 0;
                          HIDWORD(v616) = v586;
                          while ( 1 )
                          {
                            v252 = *v250;
                            v2 = RtlUIntAdd((unsigned int)v250, 4, (int *)&v616 + 1);
                            v618 = v2;
                            if ( v2 < 0 )
                              break;
                            v2 = RtlUIntAdd(HIDWORD(v616), v252, (int *)&v616 + 1);
                            v618 = v2;
                            if ( v2 < 0 )
                              break;
                            v250 = (int *)HIDWORD(v616);
                            if ( (unsigned int)++v251 >= 2 )
                            {
                              v253 = *(_DWORD *)HIDWORD(v616);
                              v2 = RtlUIntAdd(HIDWORD(v616), 4, (int *)&v616 + 1);
                              v618 = v2;
                              if ( v2 >= 0 )
                              {
                                v254 = v253 != 0 ? (void **)HIDWORD(v616) : 0;
                                goto LABEL_484;
                              }
                              break;
                            }
                          }
                          v253 = v546;
                          v254 = v545;
LABEL_484:
                          if ( v2 >= 0 )
                          {
                            if ( v253 != 4 )
                              goto LABEL_69;
                            v249 = (char *)*v254;
                            goto LABEL_474;
                          }
                        }
                        else
                        {
                          v2 = -1073741811;
                          v618 = -1073741811;
                        }
                        v249 = v567;
LABEL_474:
                        v597 = v249;
                        if ( v2 < 0 )
                          goto LABEL_38;
                        if ( !v586 )
                        {
                          v2 = -1073741811;
                          goto LABEL_70;
                        }
                        v255 = (int *)v586;
                        v256 = 0;
                        HIDWORD(v616) = v586;
                        while ( 1 )
                        {
                          v257 = *v255;
                          v2 = RtlUIntAdd((unsigned int)v255, 4, (int *)&v616 + 1);
                          v618 = v2;
                          if ( v2 < 0 )
                            break;
                          v2 = RtlUIntAdd(HIDWORD(v616), v257, (int *)&v616 + 1);
                          v618 = v2;
                          if ( v2 < 0 )
                            break;
                          v255 = (int *)HIDWORD(v616);
                          if ( (unsigned int)++v256 >= 3 )
                          {
                            v258 = *(_DWORD *)HIDWORD(v616);
                            Src = (void *)*(_DWORD *)HIDWORD(v616);
                            v2 = RtlUIntAdd(HIDWORD(v616), 4, (int *)&v616 + 1);
                            v618 = v2;
                            if ( v2 >= 0 )
                            {
                              v259 = v258 != 0 ? (const void *)HIDWORD(v616) : 0;
                              goto LABEL_494;
                            }
                            break;
                          }
                        }
                        v259 = v543;
                        Src = v544;
LABEL_494:
                        if ( v2 < 0 )
                          goto LABEL_38;
                        v260 = v586;
                        v261 = 0;
                        HIDWORD(v616) = v586;
                        while ( 1 )
                        {
                          LODWORD(v622) = *v260;
                          v2 = RtlUIntAdd((unsigned int)v260, 4, (int *)&v616 + 1);
                          v618 = v2;
                          if ( v2 < 0 )
                            break;
                          v2 = RtlUIntAdd(HIDWORD(v616), v622, (int *)&v616 + 1);
                          v618 = v2;
                          if ( v2 < 0 )
                            break;
                          v260 = (_DWORD *)HIDWORD(v616);
                          if ( (unsigned int)++v261 >= 4 )
                          {
                            v262 = *(_DWORD *)HIDWORD(v616);
                            v2 = RtlUIntAdd(HIDWORD(v616), 4, (int *)&v616 + 1);
                            v618 = v2;
                            if ( v2 >= 0 )
                            {
                              v263 = v262 != 0 ? (const void **)HIDWORD(v616) : 0;
                              goto LABEL_502;
                            }
                            break;
                          }
                        }
                        v262 = v542;
                        v263 = v541;
LABEL_502:
                        if ( v2 < 0 )
                        {
                          v264 = v540;
                        }
                        else
                        {
                          if ( v262 != 4 )
                            goto LABEL_69;
                          v264 = (char *)*v263;
                        }
                        Size = v264;
                        if ( v2 < 0 )
                          goto LABEL_38;
                        v265 = v586;
                        v266 = 0;
                        HIDWORD(v616) = v586;
                        while ( 1 )
                        {
                          LODWORD(v622) = *v265;
                          v2 = RtlUIntAdd((unsigned int)v265, 4, (int *)&v616 + 1);
                          v618 = v2;
                          if ( v2 < 0 )
                            break;
                          v2 = RtlUIntAdd(HIDWORD(v616), v622, (int *)&v616 + 1);
                          v618 = v2;
                          if ( v2 < 0 )
                            break;
                          v265 = (_DWORD *)HIDWORD(v616);
                          if ( (unsigned int)++v266 >= 5 )
                          {
                            v267 = *(_DWORD *)HIDWORD(v616);
                            v2 = RtlUIntAdd(HIDWORD(v616), 4, (int *)&v616 + 1);
                            v618 = v2;
                            if ( v2 >= 0 )
                            {
                              v268 = v267 != 0 ? (unsigned int *)HIDWORD(v616) : 0;
                              goto LABEL_514;
                            }
                            break;
                          }
                        }
                        v267 = v534;
                        v268 = v538;
LABEL_514:
                        if ( v2 < 0 )
                        {
                          v0 = v601;
                        }
                        else
                        {
                          if ( v267 != 4 )
                            goto LABEL_69;
                          v0 = *v268;
                        }
                        if ( v2 < 0 )
                          goto LABEL_38;
                        if ( v589 != __PAIR64__((unsigned int)v609, Size_4) )
                        {
LABEL_443:
                          v2 = -1073425151;
                          goto LABEL_70;
                        }
                        v604 = (void *)v0;
                        if ( (unsigned int)Size <= 4 )
                        {
                          if ( (unsigned int)Src <= 4 )
                          {
                            *(_DWORD *)v472 = Src;
                            v470 = v259;
                            v1 = v607;
                            memcpy(v607, v470, *(size_t *)v472);
                            v582 = (HMODULE)v597;
                            if ( v610 )
                            {
                              v2 = v610;
                              v618 = v610;
                            }
                            goto LABEL_39;
                          }
                          v2 = -2147024774;
                          v618 = -2147024774;
                          v582 = (HMODULE)v597;
                        }
                        else
                        {
                          v0 = (unsigned int)v597;
                          v2 = -2147024774;
                          v618 = -2147024774;
                          v582 = (HMODULE)v597;
                        }
LABEL_38:
                        v1 = v607;
LABEL_39:
                        v9 = lpMem;
                        goto LABEL_40;
                      }
                    }
                    else
                    {
                      v2 = -1073741811;
                      v618 = -1073741811;
                    }
                    v243 = v610;
                    goto LABEL_447;
                  }
                  v150 = 0;
                  HIDWORD(dwBytes) = 0;
                  *(_DWORD *)&psz[2] = v592;
                  if ( v136 >= 4 )
                  {
                    v152 = *(char **)v592;
                    v596 = *(char **)v592;
                    v151 = RtlUIntAdd((unsigned int)v592, 4, (int *)&psz[2]);
                    if ( v151 < 0 )
                      goto LABEL_335;
                    v151 = RtlUIntAdd(0, 4, (int *)&dwBytes + 1);
                    if ( v151 < 0 )
                      goto LABEL_335;
                    if ( (int)dwBytes - HIDWORD(dwBytes) >= (unsigned int)v152 )
                    {
                      Size = *(char **)&psz[2];
                      v151 = RtlUIntAdd(*(unsigned int *)&psz[2], (int)v152, (int *)&psz[2]);
                      if ( v151 < 0 )
                        goto LABEL_335;
                      v151 = RtlUIntAdd(HIDWORD(dwBytes), (int)v152, (int *)&dwBytes + 1);
                      if ( v151 < 0 )
                        goto LABEL_335;
                      if ( (unsigned int)(dwBytes - HIDWORD(dwBytes)) >= 4 )
                      {
                        v153 = **(_DWORD **)&psz[2];
                        *(_DWORD *)psz = **(_DWORD **)&psz[2];
                        v151 = RtlUIntAdd(*(unsigned int *)&psz[2], 4, (int *)&psz[2]);
                        if ( v151 < 0 )
                          goto LABEL_335;
                        v151 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                        if ( v151 < 0 )
                          goto LABEL_335;
                        if ( (int)dwBytes - HIDWORD(dwBytes) >= v153 )
                        {
                          Src = *(void **)&psz[2];
                          v151 = RtlUIntAdd(*(unsigned int *)&psz[2], v153, (int *)&psz[2]);
                          if ( v151 < 0 )
                            goto LABEL_335;
                          v151 = RtlUIntAdd(HIDWORD(dwBytes), v153, (int *)&dwBytes + 1);
                          if ( v151 < 0 )
                            goto LABEL_335;
                          if ( (unsigned int)(dwBytes - HIDWORD(dwBytes)) >= 4 )
                          {
                            v602 = **(_DWORD **)&psz[2];
                            v151 = RtlUIntAdd(*(unsigned int *)&psz[2], 4, (int *)&psz[2]);
                            if ( v151 < 0 )
                              goto LABEL_335;
                            v151 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                            if ( v151 < 0 )
                              goto LABEL_335;
                            v0 = v602;
                            if ( (int)dwBytes - HIDWORD(dwBytes) >= v602 )
                            {
                              v151 = RtlUIntAdd(HIDWORD(dwBytes), v602, (int *)&dwBytes + 1);
                              if ( v151 < 0 )
                                goto LABEL_335;
                              if ( (_DWORD)dwBytes == HIDWORD(dwBytes) )
                              {
                                v154 = v596;
                                v0 = v602;
                                if ( &v596[v153 + 12 + v602] == (char *)dwBytes )
                                {
                                  *(_DWORD *)v472 = 24;
                                  v155 = GetProcessHeap();
                                  v156 = HeapAlloc(v155, 8u, *(SIZE_T *)v472);
                                  v157 = v156;
                                  if ( !v156 )
                                  {
                                    v151 = -1073741801;
LABEL_325:
                                    if ( v151 >= 0 )
                                    {
                                      LODWORD(v608) = v150;
                                      v150 = 0;
                                    }
                                    if ( v150 )
                                    {
                                      if ( v150[1] )
                                      {
                                        v487 = (void *)v150[1];
                                        v170 = GetProcessHeap();
                                        HeapFree(v170, 0, v487);
                                        v150[1] = 0;
                                      }
                                      if ( v150[3] )
                                      {
                                        v488 = (void *)v150[3];
                                        v171 = GetProcessHeap();
                                        HeapFree(v171, 0, v488);
                                        v150[3] = 0;
                                      }
                                      if ( v150[5] )
                                      {
                                        v489 = (void *)v150[5];
                                        v172 = GetProcessHeap();
                                        HeapFree(v172, 0, v489);
                                        v150[5] = 0;
                                      }
                                      v173 = GetProcessHeap();
                                      HeapFree(v173, 0, v150);
                                    }
                                    goto LABEL_335;
                                  }
                                  if ( Size )
                                  {
                                    *(_DWORD *)v472 = v154;
                                    *v156 = v154;
                                    v158 = GetProcessHeap();
                                    v159 = HeapAlloc(v158, 8u, *(SIZE_T *)v472);
                                    if ( !v159 )
                                    {
LABEL_305:
                                      v151 = -1073741801;
                                      goto LABEL_317;
                                    }
                                    v157[1] = v159;
                                    *(_DWORD *)v472 = v154;
                                    memcpy(v159, Size, *(size_t *)v472);
                                  }
                                  else
                                  {
                                    *v156 = 0;
                                    v156[1] = 0;
                                  }
                                  if ( Src )
                                  {
                                    v160 = *(_DWORD *)psz;
                                    *(_DWORD *)v472 = *(_DWORD *)psz;
                                    v157[2] = *(_DWORD *)psz;
                                    v161 = GetProcessHeap();
                                    v162 = HeapAlloc(v161, 8u, *(SIZE_T *)v472);
                                    if ( !v162 )
                                      goto LABEL_305;
                                    v157[3] = v162;
                                    *(_DWORD *)v472 = v160;
                                    memcpy(v162, Src, *(size_t *)v472);
                                  }
                                  else
                                  {
                                    v157[2] = 0;
                                    v157[3] = 0;
                                  }
                                  if ( *(_DWORD *)&psz[2] )
                                  {
                                    v163 = v602;
                                    *(_DWORD *)v472 = v602;
                                    v157[4] = v602;
                                    v164 = GetProcessHeap();
                                    v165 = HeapAlloc(v164, 8u, *(SIZE_T *)v472);
                                    if ( !v165 )
                                      goto LABEL_305;
                                    v157[5] = v165;
                                    *(_DWORD *)v472 = v163;
                                    memcpy(v165, *(const void **)&psz[2], *(size_t *)v472);
                                  }
                                  else
                                  {
                                    v157[4] = 0;
                                    v157[5] = 0;
                                  }
                                  v150 = v157;
                                  v157 = 0;
                                  v151 = 0;
LABEL_317:
                                  if ( v157 )
                                  {
                                    if ( v157[1] )
                                    {
                                      v484 = (void *)v157[1];
                                      v166 = GetProcessHeap();
                                      HeapFree(v166, 0, v484);
                                      v157[1] = 0;
                                    }
                                    if ( v157[3] )
                                    {
                                      v485 = (void *)v157[3];
                                      v167 = GetProcessHeap();
                                      HeapFree(v167, 0, v485);
                                      v157[3] = 0;
                                    }
                                    if ( v157[5] )
                                    {
                                      v486 = (void *)v157[5];
                                      v168 = GetProcessHeap();
                                      HeapFree(v168, 0, v486);
                                      v157[5] = 0;
                                    }
                                    v169 = GetProcessHeap();
                                    HeapFree(v169, 0, v157);
                                  }
                                  goto LABEL_325;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v151 = -1073741762;
LABEL_335:
                  v174 = (_DWORD *)v608;
                  v2 = (unsigned int)&_ImageBase | v151;
                  v618 = v2;
                  if ( v2 < 0 )
                    goto LABEL_417;
                  v175 = 0;
                  LODWORD(v622) = 0;
                  v588 = 0;
                  if ( !(_DWORD)v608 || (v176 = *(_DWORD *)(v608 + 4), (*(_DWORD *)psz = v176) == 0) )
                  {
                    v2 = -805306355;
                    v618 = -805306355;
                    goto LABEL_417;
                  }
                  v177 = *(_DWORD *)v608;
                  if ( !*(_DWORD *)v608 )
                  {
                    v2 = -805306355;
                    goto LABEL_415;
                  }
                  v593 = 0;
                  v178 = v177 - 8;
                  *(_DWORD *)v472 = v178;
                  Size_4 = v178;
                  v179 = GetProcessHeap();
                  v180 = HeapAlloc(v179, 0, *(SIZE_T *)v472);
                  HIDWORD(v608) = v180;
                  if ( !v180 )
                    goto LABEL_374;
                  v598 = v180;
                  v619 = -1419157410;
                  v181 = 0;
                  HIDWORD(v616) = v176;
                  v620 = 133239679;
                  v182 = 0;
                  v183 = v178 & 7;
                  if ( (v178 & 7) != 0 )
                  {
                    LODWORD(dwBytes) = 0;
                    v611 = 0;
                    Size = 0;
                    v184 = (unsigned __int8 *)HIDWORD(v616);
                    v185 = 56;
                    do
                    {
                      v186 = *v184++;
                      if ( v181 >= 4 )
                        LODWORD(dwBytes) = (v186 << v185) | dwBytes;
                      else
                        v611 = (void *)((v186 << (v185 - 32)) | (unsigned int)v611);
                      v185 -= 8;
                      v181 = (int)(Size + 1);
                      Size = (char *)v181;
                    }
                    while ( v181 < v183 );
                    v187 = v184;
                    v178 = Size_4;
                    HIDWORD(v616) = v187;
                    v188 = (unsigned int)v611 ^ 0x92F65A5;
                    v189 = dwBytes ^ 0x699A899C;
                    v618 = (unsigned int)v611 ^ 0x92F65A5;
                    v190 = 0;
                    HIDWORD(dwBytes) = dwBytes ^ 0x699A899C;
                    v602 = (unsigned int)v611 ^ 0x92F65A5;
                    v600 = (LPVOID)(dwBytes ^ 0x699A899C);
                    if ( v183 )
                    {
                      v191 = v598;
                      do
                      {
                        v596 = v191 + 1;
                        if ( v190 >= 4 )
                        {
                          v600 = (LPVOID)__ROL4__(v600, 8);
                          v192 = (char)v600;
                        }
                        else
                        {
                          v602 = __ROL4__(v602, 8);
                          v192 = v602;
                        }
                        *v191 = v192;
                        ++v190;
                        v191 = v596;
                      }
                      while ( v190 < v183 );
                      v189 = HIDWORD(dwBytes);
                      v178 = Size_4;
                      v598 = v596;
                      v188 = v618;
                    }
                    if ( (unsigned int)v183 <= 4 )
                    {
                      HIDWORD(dwBytes) = 0;
                      if ( (unsigned int)v183 < 4 )
                        v618 = v188 >> (8 * (4 - v183)) << (8 * (4 - v183));
                    }
                    else
                    {
                      HIDWORD(dwBytes) = v189 >> (8 * (8 - v183)) << (8 * (8 - v183));
                    }
                    v176 = HIDWORD(v616);
                  }
                  else
                  {
                    dwBytes = 0xFFFFFFFFLL;
                    v611 = 0;
                    v618 = 0;
                  }
                  Src = (void *)(v178 >> 3);
                  if ( v178 >> 3 )
                  {
                    HIDWORD(v616) = HIWORD(v620);
                    v620 = 4991;
                    v193 = v618;
                    wcscpy(&psz[2], L"恞");
                    LODWORD(v616) = HIWORD(v619);
                    Size = (char *)v598 + 7;
                    v194 = (unsigned __int8 *)(v176 + 2);
                    do
                    {
                      v195 = v194[1] | ((*v194 | ((*(v194 - 1) | (*(v194 - 2) << 8)) << 8)) << 8);
                      v196 = v195 ^ v193;
                      v197 = v194[5] | ((v194[4] | ((v194[3] | (v194[2] << 8)) << 8)) << 8);
                      v596 = (char *)(v194 + 8);
                      v198 = v196 ^ v197 ^ HIDWORD(dwBytes) ^ 0xAC987321;
                      v618 = (__ROL4__(v198, 10) + v620 * __ROL4__(v198 + 1419157410, 5)) ^ v196;
                      v199 = (v616 * __ROR4__(v618 + 133239679, 9) - __ROL4__(v618, 2)) ^ v198;
                      v618 ^= *(_DWORD *)&psz[2] * (v199 - v620) - (v199 >> 13);
                      v200 = (HIDWORD(v616) * __ROL4__(v616 ^ v618, 6) - __ROL4__(v618, 2)) ^ v199;
                      v618 ^= 133239679 - (v200 ^ 0xAB69605E);
                      v201 = (v616 * (v620 ^ v618)) ^ __ROR4__(v618, 6) ^ v200;
                      v618 ^= __ROL4__(v201, 2) + *(_DWORD *)&psz[2] * __ROR4__(v201 + 133239679, 15);
                      v202 = (HIDWORD(v616) * __ROR4__(v618 + 1419157410, 14) - __ROL4__(v618, 8)) ^ v201;
                      v203 = __ROR4__(v202, 10) ^ (v620 * __ROR4__(v202 ^ 0xAB69605E, 12)) ^ v618;
                      v204 = (v203 >> 10) ^ (v616 * (HIDWORD(v616) ^ v203)) ^ v202;
                      v618 = (HIDWORD(v616) * (*(_DWORD *)&psz[2] + __ROR4__(~v204, 5))) ^ v203;
                      HIDWORD(dwBytes) = v204 ^ (v618 - HIDWORD(v616)) ^ 0xAB69605E;
                      v205 = ((HIDWORD(dwBytes) >> 2) + v620 * __ROL4__(HIDWORD(v616) ^ HIDWORD(dwBytes), 2)) ^ v618;
                      HIDWORD(dwBytes) ^= __ROL4__(v205, 7) + v616 * __ROR4__(v205 - 133239679, 6);
                      v206 = (*(_DWORD *)&psz[2] * (v620 ^ HIDWORD(dwBytes)) + __ROR4__(HIDWORD(dwBytes), 9)) ^ v205;
                      HIDWORD(dwBytes) ^= __ROL4__(v206, 7) + HIDWORD(v616) * __ROL4__(v616 ^ v206, 5);
                      v207 = v206 ^ HIDWORD(dwBytes) ^ 0xAC987321;
                      HIDWORD(dwBytes) ^= v620 * (__ROR4__(v207, 3) - v616);
                      v208 = (*(_DWORD *)&psz[2] * __ROR4__(HIDWORD(dwBytes) - 133239679, 1)
                            - __ROR4__(HIDWORD(dwBytes), 6)) ^ v207;
                      HIDWORD(dwBytes) ^= __ROL4__(v208, 14) + HIDWORD(v616) * __ROL4__(v208 - 1419157410, 3);
                      v209 = (v620 * __ROL4__(HIDWORD(dwBytes) - 1419157410, 15) - __ROR4__(HIDWORD(dwBytes), 14)) ^ v208;
                      HIDWORD(dwBytes) ^= (v209 >> 3) ^ (v616 * (*(_DWORD *)&psz[2] ^ v209));
                      v210 = dwBytes ^ HIDWORD(dwBytes);
                      v211 = (unsigned int)v611 ^ __ROL4__(HIDWORD(dwBytes), 2) ^ (*(_DWORD *)&psz[2]
                                                                                 * __ROL4__(
                                                                                     HIDWORD(dwBytes) ^ 0x7F1137F,
                                                                                     4)) ^ v209;
                      v618 = v211;
                      v212 = Size;
                      v611 = (void *)v195;
                      LODWORD(dwBytes) = v197;
                      *(Size - 4) = v211;
                      *v212 = v210;
                      v213 = __ROR4__(v211, 8);
                      *(v212 - 5) = v213;
                      v214 = __ROR4__(v210, 8);
                      *(v212 - 1) = v214;
                      v215 = __ROR4__(v213, 8);
                      *(v212 - 6) = v215;
                      v216 = __ROR4__(v214, 8);
                      *(v212 - 2) = v216;
                      v217 = __ROR4__(v215, 8);
                      v218 = __ROR4__(v216, 8);
                      *(v212 - 7) = v217;
                      *(v212 - 3) = v218;
                      v193 = __ROR4__(v217, 8);
                      v101 = Src == (void *)1;
                      Src = (char *)Src - 1;
                      Size = v212 + 8;
                      v194 = (unsigned __int8 *)v596;
                      HIDWORD(dwBytes) = __ROR4__(v218, 8);
                    }
                    while ( !v101 );
                    v178 = Size_4;
                  }
                  v0 = HIDWORD(v608);
                  for ( j = 0; j < v178; ++j )
                    v182 ^= *(_BYTE *)(j + HIDWORD(v608));
                  if ( v182 == *(_QWORD *)(v178 + *(_DWORD *)psz) )
                  {
                    v220 = (int)v593;
                    v175 = (void *)HIDWORD(v608);
                    v0 = 0;
                  }
                  else
                  {
                    v175 = v588;
                    v220 = -1073425151;
                    v178 = v622;
                  }
                  if ( v0 )
                  {
                    v490 = (void *)v0;
                    v221 = GetProcessHeap();
                    HeapFree(v221, 0, v490);
                  }
                  if ( v220 >= 0 )
                  {
                    *(_DWORD *)v612 = v175;
                    v2 = (int)&_ImageBase;
                    v175 = 0;
                    v590 = (char *)v178;
                  }
                  else
                  {
LABEL_374:
                    v178 = (unsigned int)v590;
                    v2 = -805306367;
                  }
                  v618 = v2;
                  if ( v175 )
                  {
                    v222 = GetProcessHeap();
                    HeapFree(v222, 0, v175);
                  }
                  if ( v2 < 0 )
                    goto LABEL_416;
                  v611 = 0;
                  v0 = *(_DWORD *)v612;
                  HIDWORD(v616) = *(_DWORD *)v612;
                  if ( v178 < 4 )
                    goto LABEL_413;
                  Size = **(char ***)v612;
                  v223 = RtlUIntAdd(*(unsigned int *)v612, 4, (int *)&v616 + 1);
                  if ( v223 < 0 )
                    goto LABEL_414;
                  v223 = RtlUIntAdd(0, 4, (int *)&v611);
                  if ( v223 < 0 )
                    goto LABEL_414;
                  if ( v178 - (unsigned int)v611 < 4 )
                    goto LABEL_413;
                  v224 = *(_DWORD *)HIDWORD(v616);
                  v223 = RtlUIntAdd(HIDWORD(v616), 4, (int *)&v616 + 1);
                  if ( v223 < 0 )
                    goto LABEL_414;
                  v223 = RtlUIntAdd((unsigned int)v611, 4, (int *)&v611);
                  if ( v223 < 0 )
                    goto LABEL_414;
                  v0 = (unsigned int)v611;
                  if ( v590 - (_BYTE *)v611 < v224 )
                    goto LABEL_413;
                  v223 = RtlUIntAdd((unsigned int)v611, v224, (int *)&v611);
                  if ( v223 < 0 )
                  {
LABEL_414:
                    v2 = (unsigned int)&_ImageBase | v223;
                    goto LABEL_415;
                  }
                  v225 = (int *)HIDWORD(v616);
                  v0 = HIDWORD(v616) + v224;
                  if ( (unsigned int)&v590[*(_DWORD *)v612] < HIDWORD(v616) + v224
                    || (unsigned int)&v590[-HIDWORD(v616) - v224 + *(_DWORD *)v612] >= 8 )
                  {
LABEL_413:
                    v223 = -1073741762;
                    goto LABEL_414;
                  }
                  v226 = 0;
                  v223 = 0;
                  v602 = 0;
                  v598 = 0;
                  if ( HIDWORD(v616) )
                  {
                    v223 = RtlUIntAdd(HIDWORD(v616), v224, (int *)&Size_4);
                    if ( v223 >= 0 )
                    {
                      v227 = Size_4;
                      while ( (unsigned int)v225 < v227 )
                      {
                        v223 = RtlUIntAdd((unsigned int)v225, 4, (int *)&v622);
                        if ( v223 < 0 )
                          goto LABEL_414;
                        if ( (unsigned int)v622 > Size_4 )
                          goto LABEL_406;
                        v223 = RtlUIntAdd(4u, *v225, (int *)&v596);
                        if ( v223 < 0 )
                        {
                          v228 = v568;
                        }
                        else
                        {
                          v228 = (int)v596;
                          v568 = (int)v596;
                        }
                        if ( v223 < 0 )
                          goto LABEL_414;
                        v223 = RtlUIntAdd((unsigned int)v225, v228, (int *)psz);
                        if ( v223 < 0 )
                          goto LABEL_414;
                        v225 = *(int **)psz;
                        v227 = Size_4;
                        if ( *(_DWORD *)psz > Size_4 )
                          goto LABEL_406;
                        ++v602;
                      }
                      if ( v225 == (int *)v227 )
                      {
                        v225 = (int *)HIDWORD(v616);
                        v226 = v598;
                        goto LABEL_403;
                      }
LABEL_406:
                      v223 = -1073741811;
                    }
                    goto LABEL_414;
                  }
LABEL_403:
                  if ( v224 )
                  {
                    *(_DWORD *)v472 = v224;
                    v229 = GetProcessHeap();
                    v226 = HeapAlloc(v229, 8u, *(SIZE_T *)v472);
                    v598 = v226;
                    if ( !v226 )
                    {
                      v223 = -1073741801;
                      goto LABEL_411;
                    }
                    v223 = 0;
                  }
                  if ( v225 )
                  {
                    *(_DWORD *)v472 = v224;
                    memcpy(v226, v225, *(size_t *)v472);
                    v226 = v598;
                  }
                  v586 = v226;
                  v584 = (char *)v602;
LABEL_411:
                  if ( v223 < 0 || Size == v584 )
                    goto LABEL_414;
                  goto LABEL_413;
                }
                LastError = GetLastError();
                v2 = LastError;
                v618 = LastError;
                v147 = LastError < 0;
                if ( LastError > 0 )
                {
                  v2 = (unsigned __int16)LastError | 0x80070000;
                  v618 = v2;
                  v147 = 1;
                }
                v136 = dwBytes;
              }
              else
              {
                v146 = GetLastError();
                v2 = v146;
                v618 = v146;
                v147 = v146 < 0;
                if ( v146 > 0 )
                {
                  v2 = (unsigned __int16)v146 | 0x80070000;
                  v618 = v2;
                  v147 = 1;
                }
              }
              if ( !v147 )
              {
                v2 = -2147467259;
                v618 = -2147467259;
              }
              goto LABEL_278;
            }
            v0 = (v575 + 7) & 0xFFFFFFF8;
            if ( v0 >= v575 )
            {
              v579 = (v575 + 7) & 0xFFFFFFF8;
              v2 = RtlUIntAdd(v0, 8, (int *)&v579);
              v135 = (HMODULE)v579;
              v618 = v2;
              if ( v2 >= 0 )
                goto LABEL_231;
            }
            else
            {
              v2 = -1073741675;
              v618 = -1073741675;
            }
            v135 = phModule[1];
LABEL_231:
            v600 = v135;
            if ( v2 >= 0 )
            {
              if ( lpMem && v47 > 1 )
              {
                v139 = (int *)lpMem;
                v140 = 0;
                v611 = lpMem;
                while ( 1 )
                {
                  v596 = (char *)*v139;
                  v2 = RtlUIntAdd((unsigned int)v139, 4, (int *)&v611);
                  v618 = v2;
                  if ( v2 < 0 )
                    break;
                  v2 = RtlUIntAdd((unsigned int)v611, (int)v596, (int *)&v611);
                  v618 = v2;
                  if ( v2 < 0 )
                    break;
                  v139 = (int *)v611;
                  if ( ++v140 )
                  {
                    v141 = *(_DWORD *)v611;
                    v2 = RtlUIntAdd((unsigned int)v611, 4, (int *)&v611);
                    v618 = v2;
                    if ( v2 < 0 )
                      goto LABEL_234;
                    HIDWORD(v608) = v141;
                    if ( v47 <= 2 )
                      goto LABEL_233;
                    v142 = (int *)lpMem;
                    v143 = 0;
                    v611 = lpMem;
                    while ( 1 )
                    {
                      v144 = *v142;
                      v2 = RtlUIntAdd((unsigned int)v142, 4, (int *)&v611);
                      v618 = v2;
                      if ( v2 < 0 )
                        break;
                      v2 = RtlUIntAdd((unsigned int)v611, v144, (int *)&v611);
                      v618 = v2;
                      if ( v2 < 0 )
                        break;
                      v142 = (int *)v611;
                      if ( (unsigned int)++v143 >= 2 )
                      {
                        v145 = *(_DWORD *)v611;
                        v2 = RtlUIntAdd((unsigned int)v611, 4, (int *)&v611);
                        v618 = v2;
                        if ( v2 >= 0 )
                          goto LABEL_251;
                        break;
                      }
                    }
                    v145 = v602;
LABEL_251:
                    if ( v2 < 0 )
                      goto LABEL_234;
                    LODWORD(v616) = 4;
                    v2 = RtlUIntAdd(4u, (int)v600, (int *)&v616);
                    v618 = v2;
                    if ( v2 < 0 )
                      goto LABEL_234;
                    v2 = RtlUIntAdd(v616, 4, (int *)&v616);
                    v618 = v2;
                    if ( v2 < 0 )
                      goto LABEL_234;
                    v2 = RtlUIntAdd(v616, SHIDWORD(v608), (int *)&v616);
                    v618 = v2;
                    if ( v2 < 0 )
                      goto LABEL_234;
                    v2 = RtlUIntAdd(v616, 4, (int *)&v616);
                    v618 = v2;
                    if ( v2 < 0 )
                      goto LABEL_234;
                    v2 = RtlUIntAdd(v616, v145, (int *)&v616);
                    v618 = v2;
                    if ( v2 < 0 )
                      goto LABEL_234;
                    if ( (unsigned int)v616 > 0x400000 )
                    {
                      v2 = -2147418113;
                      goto LABEL_415;
                    }
                    v136 = v616;
                    LODWORD(dwBytes) = v616;
                    goto LABEL_235;
                  }
                }
              }
              else
              {
LABEL_233:
                v2 = -1073741811;
                v618 = -1073741811;
              }
            }
            goto LABEL_234;
          }
        }
        v0 = 4;
        goto LABEL_142;
      }
    }
    v0 = 4;
    goto LABEL_130;
  }
  v9 = v558;
  v2 = -1073741801;
  v618 = -1073741801;
LABEL_40:
  v10 = (void *)v614;
LABEL_41:
  if ( v9 )
  {
    v473 = v9;
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v473);
  }
  if ( v586 )
  {
    v474 = v586;
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v474);
  }
  if ( v10 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v10);
  }
  if ( v595 )
  {
    v475 = v595;
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v475);
  }
  if ( v2 < 0 )
    goto LABEL_3;
  if ( v604 )
  {
    memset(psz, 0, sizeof(psz));
    v572 = 0;
    v573 = 0;
    v574 = 0;
    *(_DWORD *)v472 = 160;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, *(SIZE_T *)v472);
    LODWORD(v622) = v22;
    if ( !v22 )
      goto LABEL_841;
    *(_DWORD *)psz = v22;
    qmemcpy(v22, &unk_1043B4E8, 0xA0u);
    *(_DWORD *)v472 = 8;
    v23 = GetProcessHeap();
    v24 = (char *)HeapAlloc(v23, 8u, *(SIZE_T *)v472);
    v596 = v24;
    if ( !v24 )
      goto LABEL_841;
    v25 = v24;
    *(_DWORD *)v24 = dword_1043B588;
    *((_DWORD *)v24 + 1) = dword_1043B58C;
    *(_DWORD *)&psz[2] = v24;
    v26 = __rdtsc();
    v595 = (LPVOID)HIDWORD(v26);
    v604 = (void *)v26;
    LODWORD(dwBytes) = 0;
    if ( (RtlUIntAdd(4u, 4, &v601) & 0x80000000) != 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(0, v601, (int *)&dwBytes)) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 160, &v601) & 0x80000000) != 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(dwBytes, v601, (int *)&dwBytes)) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, &v601) & 0x80000000) != 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(dwBytes, v601, (int *)&dwBytes)) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, &v601) & 0x80000000) != 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(dwBytes, v601, (int *)&dwBytes)) & 0x80000000) != 0 )
    {
      v461 = 0;
      goto LABEL_831;
    }
    v27 = dwBytes;
    *(_DWORD *)v472 = dwBytes;
    v28 = GetProcessHeap();
    v29 = (int *)HeapAlloc(v28, 8u, *(SIZE_T *)v472);
    v30 = v29;
    lpMem = v29;
    if ( v29 )
    {
      if ( (RtlUIntAdd((unsigned int)v29, 4, &v601) & 0x80000000) == 0 )
      {
        v0 = (unsigned int)v30 + v27;
        if ( v30 + 2 <= (int *)((char *)v30 + v27) )
        {
          v31 = (_DWORD *)v601;
          *v30 = 4;
          *v31 = 4;
          v609 = (char *)v30;
          if ( (RtlUIntAdd(4u, *v30, &v601) & 0x80000000) == 0
            && (RtlUIntAdd((unsigned int)v30, v601, (int *)&v609) & 0x80000000) == 0 )
          {
            v269 = v609;
            if ( (RtlUIntAdd((unsigned int)v609, 4, &v601) & 0x80000000) == 0 )
            {
              v0 = (unsigned int)lpMem + dwBytes;
              if ( v269 + 41 <= (_DWORD *)((char *)lpMem + (unsigned int)dwBytes) )
              {
                v270 = (const void *)v622;
                *v269 = 160;
                qmemcpy((void *)v601, v270, 0xA0u);
                v271 = (int *)lpMem;
                v272 = 0;
                v609 = (char *)lpMem;
                do
                {
                  if ( (RtlUIntAdd(4u, *v271, &v601) & 0x80000000) != 0
                    || (RtlUIntAdd((unsigned int)v271, v601, (int *)&v609) & 0x80000000) != 0 )
                  {
                    goto LABEL_829;
                  }
                  v271 = (int *)v609;
                  ++v272;
                }
                while ( v272 < 2 );
                if ( (RtlUIntAdd((unsigned int)v609, 4, &v601) & 0x80000000) == 0 )
                {
                  v273 = (int *)lpMem;
                  v0 = (unsigned int)lpMem + dwBytes;
                  if ( v271 + 3 <= (int *)((char *)lpMem + (unsigned int)dwBytes) )
                  {
                    v274 = v596;
                    v275 = (_DWORD *)v601;
                    *v271 = 8;
                    *v275 = *v274;
                    v275[1] = v274[1];
                    v276 = v273;
                    v277 = 0;
                    v609 = (char *)v276;
                    do
                    {
                      if ( (RtlUIntAdd(4u, *v276, &v601) & 0x80000000) != 0
                        || (RtlUIntAdd((unsigned int)v276, v601, (int *)&v609) & 0x80000000) != 0 )
                      {
                        goto LABEL_829;
                      }
                      v276 = (int *)v609;
                      ++v277;
                    }
                    while ( v277 < 3 );
                    if ( (RtlUIntAdd((unsigned int)v609, 4, &v601) & 0x80000000) != 0 )
                      goto LABEL_829;
                    v0 = (unsigned int)lpMem + dwBytes;
                    if ( v276 + 3 > (int *)((char *)lpMem + (unsigned int)dwBytes) )
                      goto LABEL_829;
                    v278 = (_DWORD *)v601;
                    v279 = v604;
                    *v276 = 8;
                    *v278 = v279;
                    v278[1] = v595;
                    if ( (RtlUIntAdd(4u, 4, &v601) & 0x80000000) != 0 )
                      goto LABEL_829;
                    v280 = v601;
                    Size = (char *)v601;
                    if ( (RtlUIntAdd(4u, 8, &v601) & 0x80000000) != 0
                      || (RtlUIntAdd(v280, v601, (int *)&Size) & 0x80000000) != 0 )
                    {
                      goto LABEL_829;
                    }
                    v281 = 0;
                    v597 = 0;
                    v609 = 0;
                    v593 = 0;
                    Src = 0;
                    v600 = 0;
                    v608 = 0LL;
                    v611 = 0;
                    v590 = 0;
                    v588 = 0;
                    v282 = __rdtsc();
                    LODWORD(v622) = HIDWORD(v282);
                    v601 = v282;
                    v578 = 8;
                    v283 = RtlUIntAdd(8u, dwBytes, (int *)&v578);
                    if ( v283 >= 0 )
                    {
                      v0 = (v578 + 7) & 0xFFFFFFF8;
                      v604 = (void *)v0;
                      if ( v0 >= v578 )
                      {
                        *(_DWORD *)v472 = (v578 + 7) & 0xFFFFFFF8;
                        v284 = GetProcessHeap();
                        v285 = HeapAlloc(v284, 8u, *(SIZE_T *)v472);
                        v592 = v285;
                        if ( v285 )
                        {
                          *(_DWORD *)v612 = v285;
                          *v285 = 4;
                          v283 = RtlUIntAdd((unsigned int)v285, 4, (int *)v612);
                          if ( v283 < 0 )
                          {
                            v287 = v592;
                          }
                          else
                          {
                            v286 = *(_DWORD *)v612;
                            **(_DWORD **)v612 = dwBytes;
                            v283 = RtlUIntAdd(v286, 4, (int *)v612);
                            v287 = v592;
                            if ( v283 >= 0 )
                            {
                              v288 = (char *)v604;
                              *(_DWORD *)v472 = dwBytes;
                              v471 = lpMem;
                              *(_DWORD *)((char *)v604 + (_DWORD)v592 - 8) = v601;
                              v468 = *(int **)v612;
                              *(_DWORD *)&v288[(_DWORD)v287 - 4] = v622;
                              memcpy(v468, v471, *(size_t *)v472);
                              v0 = (unsigned int)v604;
                              v597 = (char *)v592;
                              v287 = 0;
                              v609 = (char *)v604;
                            }
                          }
                          if ( v287 )
                          {
                            v501 = v287;
                            v289 = GetProcessHeap();
                            HeapFree(v289, 0, v501);
                          }
                        }
                        else
                        {
                          v283 = -1073741801;
                        }
                      }
                      else
                      {
                        v283 = -1073741675;
                      }
                    }
                    v290 = (unsigned int)&_ImageBase | v283;
                    if ( v290 < 0 )
                      goto LABEL_795;
                    v603 = 0;
                    if ( v597 )
                    {
                      v292 = (unsigned int)v609;
                      if ( v609
                        && (*(_DWORD *)v472 = v609 + 8,
                            v601 = (int)(v609 + 8),
                            v293 = GetProcessHeap(),
                            (*(_DWORD *)v612 = HeapAlloc(v293, 0, *(SIZE_T *)v472)) != 0) )
                      {
                        v294 = 0;
                        for ( k = 0; k < v292; ++k )
                          v294 ^= v597[k];
                        v621 = -1313519016;
                        LODWORD(v622) = -937506025;
                        HIDWORD(v589) = v292 >> 3;
                        if ( v292 >> 3 )
                        {
                          v296 = -1;
                          HIDWORD(v616) = WORD1(v622);
                          LODWORD(v616) = 19032;
                          v620 = HIWORD(v621);
                          v297 = 0;
                          LODWORD(dwBytes) = 51991;
                          v604 = 0;
                          v298 = (unsigned __int8 *)(v597 + 2);
                          v595 = 0;
                          LODWORD(v589) = *(_DWORD *)v612 + 7;
                          v610 = (unsigned int)(v597 + 2);
                          do
                          {
                            v299 = v298[1] | ((*v298 | ((*(v298 - 1) | (*(v298 - 2) << 8)) << 8)) << 8);
                            v300 = v610;
                            v301 = (*(unsigned __int8 *)(v610 + 4) | ((*(unsigned __int8 *)(v610 + 3) | (v298[2] << 8)) << 8)) << 8;
                            v610 += 8;
                            v302 = *(unsigned __int8 *)(v300 + 5) | v301;
                            v303 = v302 ^ v296;
                            v614 = v297 ^ v299 ^ (v303 - v616) ^ 0xC81ECB17;
                            v304 = (__ROR4__(v614, 7) + v620 * __ROR4__(v297 ^ v299 ^ (v303 - v616), 15)) ^ v303;
                            v614 ^= dwBytes * __ROR4__(v304 - 1313519016, 9) - __ROR4__(v304, 10);
                            v305 = (__ROL4__(v614, 5) + HIDWORD(v616) * __ROL4__(dwBytes ^ v614, 4)) ^ v304;
                            v614 ^= -937506025 - (v305 ^ 0xB1B54A58);
                            v306 = (v620 * (v614 - v616) - ((unsigned int)v614 >> 6)) ^ v305;
                            v307 = (v616 * (dwBytes ^ __ROR4__(v306, 15))) ^ v614;
                            v308 = (dwBytes * (HIDWORD(v616) + __ROR4__(~v307, 3))) ^ v306;
                            v614 = (v308 + 937506025 - v616) ^ v307;
                            v309 = (v620 * (HIDWORD(v616) ^ v614)) ^ __ROR4__(v614, 10) ^ v308;
                            v614 ^= __ROR4__(v309, 3) ^ (dwBytes * __ROL4__(v616 ^ v309, 6));
                            v310 = (v616 * (__ROR4__(v614, 15) - HIDWORD(v616))) ^ v309;
                            v614 ^= (v310 >> 1) ^ (v616 * (HIDWORD(v616) ^ v310));
                            v614 ^= (v310 >> 15) ^ (v616 * __ROL4__(v310 - dwBytes, 3));
                            v311 = (v620 * (v614 - dwBytes) - ((unsigned int)v614 >> 13)) ^ v310;
                            v614 ^= __ROR4__(v311, 11) ^ (dwBytes * __ROR4__(-1313519016 - v311, 9));
                            v312 = (v614 + 1313519016 - HIDWORD(v616)) ^ v311;
                            v614 ^= v616 * (v620 ^ v312) - __ROR4__(v312, 7);
                            v313 = (v620 * __ROL4__(HIDWORD(v616) ^ v614, 4) - __ROR4__(v614, 16)) ^ v312;
                            v614 ^= __ROR4__(v313, 4) + dwBytes * __ROR4__(-1313519016 - v313, 10);
                            v314 = __ROR4__(v614, 9) ^ (HIDWORD(v616) * __ROR4__(v614 + 1313519016, 4)) ^ v313;
                            v614 ^= v616 * __ROL4__(v314 ^ 0xC81ECB17, 8) - __ROL4__(v314, 2);
                            v315 = (v620 * __ROR4__(-937506025 - v614, 11) - __ROR4__(v614, 12)) ^ v314;
                            v316 = (v315 >> 8) ^ (dwBytes * (v620 ^ v315)) ^ v614;
                            v317 = (_BYTE *)v589;
                            v318 = v316 ^ v315;
                            v319 = (unsigned int)v604 ^ v316;
                            v604 = (void *)v299;
                            v320 = (unsigned int)v595 ^ v318 ^ 0x79AB814F;
                            *(_BYTE *)(v589 - 4) = v319;
                            *v317 = v320;
                            v321 = __ROR4__(v319, 8);
                            *(v317 - 5) = v321;
                            v322 = __ROR4__(v320, 8);
                            *(v317 - 1) = v322;
                            v323 = __ROR4__(v321, 8);
                            *(v317 - 6) = v323;
                            v324 = __ROR4__(v322, 8);
                            *(v317 - 2) = v324;
                            v325 = __ROR4__(v323, 8);
                            v326 = __ROR4__(v324, 8);
                            *(v317 - 7) = v325;
                            *(v317 - 3) = v326;
                            v296 = __ROR4__(v326, 8);
                            v101 = HIDWORD(v589)-- == 1;
                            v595 = (LPVOID)v302;
                            v298 = (unsigned __int8 *)v610;
                            LODWORD(v589) = v317 + 8;
                            v297 = __ROR4__(v325, 8);
                            v614 = v297;
                          }
                          while ( !v101 );
                          v2 = v618;
                          v292 = (unsigned int)v609;
                        }
                        *(_QWORD *)(*(_DWORD *)v612 + v292) = v294;
                        *(_DWORD *)v472 = 24;
                        v327 = GetProcessHeap();
                        v328 = HeapAlloc(v327, 8u, *(SIZE_T *)v472);
                        v329 = v328;
                        LODWORD(v622) = v328;
                        if ( v328 )
                        {
                          v330 = v601;
                          *(_DWORD *)v472 = v601;
                          *v328 = v601;
                          v331 = GetProcessHeap();
                          v332 = HeapAlloc(v331, 8u, *(SIZE_T *)v472);
                          if ( !v332 )
                            goto LABEL_568;
                          v329[1] = v332;
                          *(_DWORD *)v472 = v330;
                          memcpy(v332, *(const void **)v612, *(size_t *)v472);
                          v329[2] = 160;
                          LODWORD(v502) = 160;
                          v333 = GetProcessHeap();
                          v334 = HeapAlloc(v333, 8u, v502);
                          if ( !v334 )
                            goto LABEL_568;
                          v329[3] = v334;
                          *(_DWORD *)v472 = 8;
                          qmemcpy(v334, &unk_1043B448, 0xA0u);
                          v329 = (_DWORD *)v622;
                          *(_DWORD *)(v622 + 16) = 8;
                          v335 = GetProcessHeap();
                          v336 = HeapAlloc(v335, 8u, *(SIZE_T *)v472);
                          if ( v336 )
                          {
                            v329[5] = v336;
                            v291 = 0;
                            *v336 = dword_1043B440;
                            v603 = (unsigned int)v329;
                            v329 = 0;
                            v336[1] = dword_1043B444;
                          }
                          else
                          {
LABEL_568:
                            v291 = -1073741801;
                          }
                          if ( v329 )
                          {
                            if ( v329[1] )
                            {
                              v503 = (void *)v329[1];
                              v337 = GetProcessHeap();
                              HeapFree(v337, 0, v503);
                              v329[1] = 0;
                            }
                            if ( v329[3] )
                            {
                              v504 = (void *)v329[3];
                              v338 = GetProcessHeap();
                              HeapFree(v338, 0, v504);
                              v329[3] = 0;
                            }
                            if ( v329[5] )
                            {
                              v505 = (void *)v329[5];
                              v339 = GetProcessHeap();
                              HeapFree(v339, 0, v505);
                              v329[5] = 0;
                            }
                            v340 = GetProcessHeap();
                            HeapFree(v340, 0, v329);
                          }
                        }
                        else
                        {
                          v291 = -1073741801;
                        }
                        if ( v291 < 0 )
                        {
                          v281 = (int *)v588;
                        }
                        else
                        {
                          v281 = (int *)v603;
                          v603 = 0;
                          v588 = v281;
                        }
                        v506 = *(int **)v612;
                        v341 = GetProcessHeap();
                        HeapFree(v341, 0, v506);
                        v342 = (_DWORD *)v603;
                        if ( v603 )
                        {
                          if ( *(_DWORD *)(v603 + 4) )
                          {
                            v507 = *(void **)(v603 + 4);
                            v343 = GetProcessHeap();
                            HeapFree(v343, 0, v507);
                            v342 = (_DWORD *)v603;
                            *(_DWORD *)(v603 + 4) = 0;
                          }
                          if ( v342[3] )
                          {
                            v508 = (void *)v342[3];
                            v344 = GetProcessHeap();
                            HeapFree(v344, 0, v508);
                            v342 = (_DWORD *)v603;
                            *(_DWORD *)(v603 + 12) = 0;
                          }
                          if ( v342[5] )
                          {
                            v509 = (void *)v342[5];
                            v345 = GetProcessHeap();
                            HeapFree(v345, 0, v509);
                            v342 = (_DWORD *)v603;
                            *(_DWORD *)(v603 + 20) = 0;
                          }
                          v510 = v342;
                          v346 = GetProcessHeap();
                          HeapFree(v346, 0, v510);
                        }
                      }
                      else
                      {
                        v291 = -1073741823;
                      }
                    }
                    else
                    {
                      v291 = -1073741811;
                    }
                    v290 = (unsigned int)&_ImageBase | v291;
                    if ( v290 < 0 )
                      goto LABEL_795;
                    v347 = *v281;
                    LODWORD(v616) = 4;
                    v348 = RtlUIntAdd(4u, v347, (int *)&v616);
                    if ( v348 < 0
                      || (v348 = RtlUIntAdd(v616, 4, (int *)&v616), v348 < 0)
                      || (v348 = RtlUIntAdd(v616, v281[2], (int *)&v616), v348 < 0)
                      || (v348 = RtlUIntAdd(v616, 4, (int *)&v616), v348 < 0)
                      || (v348 = RtlUIntAdd(v616, v281[4], (int *)&v616), v349 = (void *)v616, v348 < 0) )
                    {
                      v349 = v537;
                    }
                    v604 = v349;
                    if ( v348 >= 0 )
                    {
                      *(_DWORD *)v472 = v349;
                      v350 = GetProcessHeap();
                      v351 = HeapAlloc(v350, 8u, *(SIZE_T *)v472);
                      v0 = (unsigned int)v351;
                      HIDWORD(v616) = v351;
                      if ( v351 )
                      {
                        *v351 = *v281;
                        LODWORD(dwBytes) = v351;
                        v348 = RtlUIntAdd((unsigned int)v351, 4, (int *)&dwBytes);
                        if ( v348 < 0 )
                          goto LABEL_609;
                        *(_DWORD *)v472 = *v281;
                        memcpy((void *)dwBytes, (const void *)v281[1], *(size_t *)v472);
                        v348 = RtlUIntAdd(dwBytes, *v281, (int *)&dwBytes);
                        if ( v348 < 0 )
                          goto LABEL_609;
                        v352 = dwBytes;
                        *(_DWORD *)dwBytes = v281[2];
                        v348 = RtlUIntAdd(v352, 4, (int *)&dwBytes);
                        if ( v348 < 0 )
                          goto LABEL_609;
                        *(_DWORD *)v472 = v281[2];
                        memcpy((void *)dwBytes, (const void *)v281[3], *(size_t *)v472);
                        v348 = RtlUIntAdd(dwBytes, v281[2], (int *)&dwBytes);
                        if ( v348 < 0
                          || (v353 = dwBytes,
                              *(_DWORD *)dwBytes = v281[4],
                              v348 = RtlUIntAdd(v353, 4, (int *)&dwBytes),
                              v348 < 0)
                          || (*(_DWORD *)v472 = v281[4],
                              memcpy((void *)dwBytes, (const void *)v281[5], *(size_t *)v472),
                              v348 = RtlUIntAdd(dwBytes, v281[4], (int *)&dwBytes),
                              v348 < 0) )
                        {
LABEL_609:
                          v354 = (void *)HIDWORD(v616);
                        }
                        else
                        {
                          v354 = 0;
                          v593 = (LPVOID)HIDWORD(v616);
                          v0 = (unsigned int)v604;
                          Src = v604;
                        }
                        if ( v354 )
                        {
                          v511 = v354;
                          v355 = GetProcessHeap();
                          HeapFree(v355, 0, v511);
                        }
                      }
                      else
                      {
                        v348 = -1073741801;
                      }
                    }
                    v290 = (unsigned int)&_ImageBase | v348;
                    if ( v290 < 0 )
                      goto LABEL_795;
                    v604 = 0;
                    v609 = 0;
                    v577 = 8;
                    v290 = (unsigned int)&_ImageBase | RtlUIntAdd(8u, (int)Size, (int *)&v577);
                    if ( v290 < 0 )
                    {
LABEL_621:
                      v357 = v608;
LABEL_622:
                      if ( v290 < 0 )
                        goto LABEL_795;
                      *(_DWORD *)v472 = v357;
                      v358 = GetProcessHeap();
                      v359 = HeapAlloc(v358, 8u, *(SIZE_T *)v472);
                      if ( v359 )
                      {
                        v0 = (unsigned int)v359;
                        v600 = v359;
                        v290 = (int)&_ImageBase;
                      }
                      else
                      {
                        v0 = (unsigned int)v600;
                        v290 = -805306345;
                      }
                      if ( v290 < 0 )
                        goto LABEL_795;
                      if ( v593 && v0 )
                      {
                        v555 = 0;
                        v553[0] = v593;
                        v553[2] = Src;
                        v553[1] = v0;
                        v554 = v357;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                        {
                          v290 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))ProcAddress)(
                                                               ProcAddress,
                                                               134,
                                                               v553,
                                                               20,
                                                               0);
                          if ( v290 >= 0 )
                          {
                            v357 = v554;
                            LODWORD(v608) = v554;
                          }
                        }
                        else
                        {
                          v365 = GetLastError();
                          v290 = v365;
                          v366 = v365 < 0;
                          if ( v365 > 0 )
                          {
                            v290 = (unsigned __int16)v365 | 0x80070000;
                            v366 = 1;
                          }
                          if ( !v366 )
                            v290 = -2147467259;
                        }
                        if ( v290 == -805306333 )
                        {
                          v290 = -2147024774;
                          goto LABEL_795;
                        }
                        if ( v290 < 0 )
                          goto LABEL_795;
                        Size_4 = 0;
                        LODWORD(dwBytes) = 0;
                        HIDWORD(dwBytes) = v600;
                        if ( v357 >= 4 )
                        {
                          v369 = *(_DWORD *)v600;
                          v601 = *(_DWORD *)v600;
                          v368 = RtlUIntAdd((unsigned int)v600, 4, (int *)&dwBytes + 1);
                          if ( v368 < 0 )
                            goto LABEL_714;
                          v368 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                          if ( v368 < 0 )
                            goto LABEL_714;
                          if ( (int)v608 - (int)dwBytes >= (unsigned int)v369 )
                          {
                            v604 = (void *)HIDWORD(dwBytes);
                            v368 = RtlUIntAdd(HIDWORD(dwBytes), v369, (int *)&dwBytes + 1);
                            if ( v368 < 0 )
                              goto LABEL_714;
                            v368 = RtlUIntAdd(dwBytes, v369, (int *)&dwBytes);
                            if ( v368 < 0 )
                              goto LABEL_714;
                            if ( (unsigned int)(v608 - dwBytes) >= 4 )
                            {
                              v370 = *(_DWORD *)HIDWORD(dwBytes);
                              LODWORD(v622) = *(_DWORD *)HIDWORD(dwBytes);
                              v368 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                              if ( v368 < 0 )
                                goto LABEL_714;
                              v368 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                              if ( v368 < 0 )
                                goto LABEL_714;
                              if ( (int)v608 - (int)dwBytes >= v370 )
                              {
                                v595 = (LPVOID)HIDWORD(dwBytes);
                                v368 = RtlUIntAdd(HIDWORD(dwBytes), v370, (int *)&dwBytes + 1);
                                if ( v368 < 0 )
                                  goto LABEL_714;
                                v368 = RtlUIntAdd(dwBytes, v370, (int *)&dwBytes);
                                if ( v368 < 0 )
                                  goto LABEL_714;
                                if ( (unsigned int)(v608 - dwBytes) >= 4 )
                                {
                                  v609 = (char *)*(_DWORD *)HIDWORD(dwBytes);
                                  v368 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                                  if ( v368 < 0 )
                                    goto LABEL_714;
                                  v368 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  if ( v368 < 0 )
                                    goto LABEL_714;
                                  v0 = (unsigned int)v609;
                                  if ( (int)v608 - (int)dwBytes >= (unsigned int)v609 )
                                  {
                                    v368 = RtlUIntAdd(dwBytes, (int)v609, (int *)&dwBytes);
                                    if ( v368 < 0 )
                                      goto LABEL_714;
                                    v0 = v608;
                                    if ( (_DWORD)v608 == (_DWORD)dwBytes )
                                    {
                                      v371 = v601;
                                      if ( &v609[v370 + 12 + v601] == (char *)v608 )
                                      {
                                        *(_DWORD *)v472 = 24;
                                        v372 = GetProcessHeap();
                                        v373 = HeapAlloc(v372, 8u, *(SIZE_T *)v472);
                                        v374 = v373;
                                        if ( !v373 )
                                        {
                                          v368 = -1073741801;
LABEL_703:
                                          if ( v368 < 0 )
                                          {
                                            v387 = (_DWORD *)Size_4;
                                          }
                                          else
                                          {
                                            v387 = 0;
                                            HIDWORD(v608) = Size_4;
                                          }
                                          if ( v387 )
                                          {
                                            if ( v387[1] )
                                            {
                                              v515 = (void *)v387[1];
                                              v388 = GetProcessHeap();
                                              HeapFree(v388, 0, v515);
                                              v387[1] = 0;
                                            }
                                            if ( v387[3] )
                                            {
                                              v516 = (void *)v387[3];
                                              v389 = GetProcessHeap();
                                              HeapFree(v389, 0, v516);
                                              v387[3] = 0;
                                            }
                                            if ( v387[5] )
                                            {
                                              v517 = (void *)v387[5];
                                              v390 = GetProcessHeap();
                                              HeapFree(v390, 0, v517);
                                              v387[5] = 0;
                                            }
                                            v391 = GetProcessHeap();
                                            HeapFree(v391, 0, v387);
                                          }
                                          goto LABEL_714;
                                        }
                                        if ( v604 )
                                        {
                                          *(_DWORD *)v472 = v371;
                                          *v373 = v371;
                                          v375 = GetProcessHeap();
                                          v376 = HeapAlloc(v375, 8u, *(SIZE_T *)v472);
                                          if ( !v376 )
                                          {
LABEL_683:
                                            v368 = -1073741801;
                                            goto LABEL_695;
                                          }
                                          v374[1] = v376;
                                          *(_DWORD *)v472 = v371;
                                          memcpy(v376, v604, *(size_t *)v472);
                                        }
                                        else
                                        {
                                          *v373 = 0;
                                          v373[1] = 0;
                                        }
                                        if ( v595 )
                                        {
                                          v377 = v622;
                                          *(_DWORD *)v472 = v622;
                                          v374[2] = v622;
                                          v378 = GetProcessHeap();
                                          v379 = HeapAlloc(v378, 8u, *(SIZE_T *)v472);
                                          if ( !v379 )
                                            goto LABEL_683;
                                          v374[3] = v379;
                                          *(_DWORD *)v472 = v377;
                                          memcpy(v379, v595, *(size_t *)v472);
                                        }
                                        else
                                        {
                                          v374[2] = 0;
                                          v374[3] = 0;
                                        }
                                        if ( HIDWORD(dwBytes) )
                                        {
                                          v380 = v609;
                                          *(_DWORD *)v472 = v609;
                                          v374[4] = v609;
                                          v381 = GetProcessHeap();
                                          v382 = HeapAlloc(v381, 8u, *(SIZE_T *)v472);
                                          if ( !v382 )
                                            goto LABEL_683;
                                          v374[5] = v382;
                                          *(_DWORD *)v472 = v380;
                                          memcpy(v382, (const void *)HIDWORD(dwBytes), *(size_t *)v472);
                                        }
                                        else
                                        {
                                          v374[4] = 0;
                                          v374[5] = 0;
                                        }
                                        Size_4 = (unsigned int)v374;
                                        v374 = 0;
                                        v368 = 0;
LABEL_695:
                                        if ( v374 )
                                        {
                                          if ( v374[1] )
                                          {
                                            v512 = (void *)v374[1];
                                            v383 = GetProcessHeap();
                                            HeapFree(v383, 0, v512);
                                            v374[1] = 0;
                                          }
                                          if ( v374[3] )
                                          {
                                            v513 = (void *)v374[3];
                                            v384 = GetProcessHeap();
                                            HeapFree(v384, 0, v513);
                                            v374[3] = 0;
                                          }
                                          if ( v374[5] )
                                          {
                                            v514 = (void *)v374[5];
                                            v385 = GetProcessHeap();
                                            HeapFree(v385, 0, v514);
                                            v374[5] = 0;
                                          }
                                          v386 = GetProcessHeap();
                                          HeapFree(v386, 0, v374);
                                        }
                                        goto LABEL_703;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v368 = -1073741762;
LABEL_714:
                        v290 = (unsigned int)&_ImageBase | v368;
                        if ( v290 < 0 )
                          goto LABEL_795;
                        v0 = HIDWORD(v608);
                        v392 = 0;
                        Size = 0;
                        Src = 0;
                        if ( !HIDWORD(v608)
                          || (HIDWORD(v589) = *(_DWORD *)(HIDWORD(v608) + 4)) == 0
                          || (v393 = *(_DWORD *)HIDWORD(v608)) == 0 )
                        {
                          v290 = -805306355;
                          goto LABEL_795;
                        }
                        v596 = 0;
                        v394 = v393 - 8;
                        *(_DWORD *)v472 = v394;
                        *(_DWORD *)v612 = v394;
                        v395 = GetProcessHeap();
                        v396 = HeapAlloc(v395, 0, *(SIZE_T *)v472);
                        LODWORD(v589) = v396;
                        if ( !v396 )
                          goto LABEL_754;
                        v621 = -1419157410;
                        v397 = 0;
                        LODWORD(v622) = 133239679;
                        v602 = HIDWORD(v589);
                        v398 = v396;
                        v598 = v396;
                        v399 = v394 & 7;
                        if ( (v394 & 7) != 0 )
                        {
                          v594 = 0;
                          v400 = 0;
                          v401 = 0;
                          v610 = 0;
                          if ( v399 )
                          {
                            v402 = (unsigned __int8 *)v602;
                            do
                            {
                              v403 = *v402++;
                              if ( v401 >= 4 )
                                v594 |= v403 << v591;
                              else
                                v610 |= v403 << (v591 - 32);
                              v591 -= 8;
                              ++v401;
                            }
                            while ( v401 < v399 );
                            v398 = v598;
                            v400 = v610;
                            v602 = (unsigned int)v402;
                            v2 = v618;
                          }
                          v404 = v400 ^ 0x92F65A5;
                          v601 = 0;
                          v405 = v594 ^ 0x699A899C;
                          HIDWORD(dwBytes) = v404;
                          LODWORD(dwBytes) = v594 ^ 0x699A899C;
                          v609 = (char *)v404;
                          Size_4 = v594 ^ 0x699A899C;
                          if ( v399 )
                          {
                            for ( m = v601; m < v399; ++m )
                            {
                              v601 = (int)(v398 + 1);
                              if ( m >= 4 )
                              {
                                Size_4 = __ROL4__(Size_4, 8);
                                v407 = Size_4;
                              }
                              else
                              {
                                v609 = (char *)__ROL4__(v609, 8);
                                v407 = (char)v609;
                              }
                              *v398 = v407;
                              v398 = (_BYTE *)v601;
                            }
                            v2 = v618;
                            v405 = dwBytes;
                            v598 = (LPVOID)v601;
                            v404 = HIDWORD(dwBytes);
                          }
                          if ( (unsigned int)v399 <= 4 )
                          {
                            LODWORD(dwBytes) = 0;
                            if ( (unsigned int)v399 < 4 )
                              HIDWORD(dwBytes) = v404 >> (8 * (4 - v399)) << (8 * (4 - v399));
                          }
                          else
                          {
                            LODWORD(dwBytes) = v405 >> (8 * (8 - v399)) << (8 * (8 - v399));
                          }
                          v394 = *(_DWORD *)v612;
                        }
                        else
                        {
                          v610 = 0;
                          dwBytes = 0LL;
                        }
                        v595 = (LPVOID)(v394 >> 3);
                        if ( v394 >> 3 )
                        {
                          v616 = 0x137F0000605ELL;
                          v620 = HIWORD(v621);
                          v603 = WORD1(v622);
                          v408 = (unsigned __int8 *)(v602 + 2);
                          v409 = dwBytes;
                          v601 = -1399295199;
                          v604 = (char *)v598 + 7;
                          do
                          {
                            v410 = v408[1] | ((*v408 | ((*(v408 - 1) | (*(v408 - 2) << 8)) << 8)) << 8);
                            v411 = v408[5] | ((v408[4] | ((v408[3] | (v408[2] << 8)) << 8)) << 8);
                            LODWORD(v622) = v408 + 8;
                            HIDWORD(dwBytes) ^= v410;
                            v412 = HIDWORD(dwBytes) ^ v411 ^ v409 ^ 0x7F1137F ^ 0xAB69605E;
                            HIDWORD(dwBytes) ^= __ROL4__(v412, 10) + HIDWORD(v616) * __ROL4__(v412 + 1419157410, 5);
                            v413 = (v620 * __ROR4__(HIDWORD(dwBytes) + 133239679, 9) - __ROL4__(HIDWORD(dwBytes), 2)) ^ v412;
                            HIDWORD(dwBytes) ^= v616 * (v413 - HIDWORD(v616)) - (v413 >> 13);
                            v414 = (v603 * __ROL4__(HIDWORD(dwBytes) ^ v620, 6) - __ROL4__(HIDWORD(dwBytes), 2)) ^ v413;
                            HIDWORD(dwBytes) ^= 133239679 - (v414 ^ 0xAB69605E);
                            v415 = (v620 * (HIDWORD(v616) ^ HIDWORD(dwBytes))) ^ __ROR4__(HIDWORD(dwBytes), 6) ^ v414;
                            HIDWORD(dwBytes) ^= __ROL4__(v415, 2) + v616 * __ROR4__(v415 + 133239679, 15);
                            v416 = (v603 * __ROR4__(HIDWORD(dwBytes) + 1419157410, 14) - __ROL4__(HIDWORD(dwBytes), 8)) ^ v415;
                            v417 = __ROR4__(v416, 10) ^ (HIDWORD(v616) * __ROR4__(v416 ^ 0xAB69605E, 12)) ^ HIDWORD(dwBytes);
                            v418 = (v417 >> 10) ^ (v620 * (v417 ^ v603)) ^ v416;
                            HIDWORD(dwBytes) = (v603 * (v616 + __ROR4__(~v418, 5))) ^ v417;
                            LODWORD(dwBytes) = v418 ^ (HIDWORD(dwBytes) - v603) ^ 0xAB69605E;
                            v419 = (((unsigned int)dwBytes >> 2) + HIDWORD(v616) * __ROL4__(dwBytes ^ v603, 2)) ^ HIDWORD(dwBytes);
                            LODWORD(dwBytes) = (__ROL4__(v419, 7) + v620 * __ROR4__(v419 - 133239679, 6)) ^ dwBytes;
                            v420 = (v616 * (dwBytes ^ HIDWORD(v616)) + __ROR4__(dwBytes, 9)) ^ v419;
                            LODWORD(dwBytes) = (__ROL4__(v420, 7) + v603 * __ROL4__(v420 ^ v620, 5)) ^ dwBytes;
                            v421 = v601 ^ dwBytes ^ v420;
                            LODWORD(dwBytes) = (HIDWORD(v616) * (__ROR4__(v421, 3) - v620)) ^ dwBytes;
                            v422 = (v616 * __ROR4__(dwBytes - 133239679, 1) - __ROR4__(dwBytes, 6)) ^ v421;
                            LODWORD(dwBytes) = (__ROL4__(v422, 14) + v603 * __ROL4__(v422 - 1419157410, 3)) ^ dwBytes;
                            v423 = (HIDWORD(v616) * __ROL4__(dwBytes - 1419157410, 15) - __ROR4__(dwBytes, 14)) ^ v422;
                            LODWORD(dwBytes) = (v423 >> 3) ^ (v620 * (v423 ^ v616)) ^ dwBytes;
                            v424 = v423;
                            v425 = v604;
                            v426 = v610 ^ __ROL4__(dwBytes, 2) ^ (v616 * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ v424;
                            v427 = v594 ^ dwBytes;
                            v610 = v410;
                            *((char *)v604 - 4) = v426;
                            *v425 = v427;
                            v428 = __ROR4__(v426, 8);
                            *(v425 - 5) = v428;
                            v429 = __ROR4__(v427, 8);
                            *(v425 - 1) = v429;
                            v430 = __ROR4__(v428, 8);
                            *(v425 - 6) = v430;
                            v431 = __ROR4__(v429, 8);
                            *(v425 - 2) = v431;
                            v432 = __ROR4__(v430, 8);
                            v433 = __ROR4__(v431, 8);
                            *(v425 - 7) = v432;
                            *(v425 - 3) = v433;
                            v409 = __ROR4__(v433, 8);
                            v101 = v595 == (LPVOID)1;
                            v595 = (char *)v595 - 1;
                            v604 = v425 + 8;
                            v408 = (unsigned __int8 *)v622;
                            HIDWORD(dwBytes) = __ROR4__(v432, 8);
                            v594 = v411;
                          }
                          while ( !v101 );
                          v2 = v618;
                          v394 = *(_DWORD *)v612;
                        }
                        v0 = v589;
                        for ( n = 0; n < v394; ++n )
                          v397 ^= *(_BYTE *)(n + v589);
                        if ( v397 == *(_QWORD *)(v394 + HIDWORD(v589)) )
                        {
                          v392 = (void *)v589;
                          Size = (char *)v394;
                          v435 = (int)v596;
                          v0 = 0;
                        }
                        else
                        {
                          v392 = Src;
                          v435 = -1073425151;
                        }
                        if ( v0 )
                        {
                          v518 = (void *)v0;
                          v436 = GetProcessHeap();
                          HeapFree(v436, 0, v518);
                        }
                        if ( v435 >= 0 )
                        {
                          v290 = (int)&_ImageBase;
                          v611 = v392;
                          v392 = 0;
                          v590 = Size;
                        }
                        else
                        {
LABEL_754:
                          v290 = -805306367;
                        }
                        if ( v392 )
                        {
                          v437 = GetProcessHeap();
                          HeapFree(v437, 0, v392);
                        }
                        if ( v290 < 0 )
                          goto LABEL_795;
                        v594 = 0;
                        v438 = v590;
                        v0 = (unsigned int)v611;
                        v610 = (unsigned int)v611;
                        if ( (unsigned int)v590 < 4 )
                          goto LABEL_793;
                        v595 = *(LPVOID *)v611;
                        v439 = RtlUIntAdd((unsigned int)v611, 4, (int *)&v610);
                        if ( v439 < 0 )
                          goto LABEL_794;
                        v439 = RtlUIntAdd(0, 4, (int *)&v594);
                        if ( v439 < 0 )
                          goto LABEL_794;
                        if ( (unsigned int)&v438[-v594] < 4 )
                          goto LABEL_793;
                        v440 = *(char **)v610;
                        v604 = *(void **)v610;
                        v439 = RtlUIntAdd(v610, 4, (int *)&v610);
                        if ( v439 < 0 )
                          goto LABEL_794;
                        v439 = RtlUIntAdd(v594, 4, (int *)&v594);
                        if ( v439 < 0 )
                          goto LABEL_794;
                        v0 = v594;
                        if ( &v590[-v594] < v440 )
                          goto LABEL_793;
                        v439 = RtlUIntAdd(v594, (int)v440, (int *)&v594);
                        if ( v439 < 0 )
                        {
LABEL_794:
                          v290 = (unsigned int)&_ImageBase | v439;
                          goto LABEL_795;
                        }
                        v0 = (unsigned int)&v440[v610];
                        if ( (char *)v611 + (int)v590 < &v440[v610] || (unsigned int)v611 + v590 - v440 - v610 >= 8 )
                        {
LABEL_793:
                          v439 = -1073741762;
                          goto LABEL_794;
                        }
                        v0 = 0;
                        v439 = 0;
                        v598 = 0;
                        Size_4 = 0;
                        if ( v610 )
                        {
                          v441 = (int *)v610;
                          v439 = RtlUIntAdd(v610, (int)v604, (int *)&v609);
                          if ( v439 >= 0 )
                          {
                            v442 = (int *)v609;
                            while ( v441 < v442 )
                            {
                              v439 = RtlUIntAdd((unsigned int)v441, 4, &v601);
                              if ( v439 < 0 )
                                goto LABEL_794;
                              if ( v601 > (unsigned int)v609 )
                                goto LABEL_786;
                              v439 = RtlUIntAdd(4u, *v441, (int *)&v622);
                              if ( v439 < 0 )
                              {
                                v443 = v563;
                              }
                              else
                              {
                                v443 = v622;
                                v563 = v622;
                              }
                              if ( v439 < 0 )
                                goto LABEL_794;
                              v439 = RtlUIntAdd((unsigned int)v441, v443, (int *)&v596);
                              if ( v439 < 0 )
                                goto LABEL_794;
                              v441 = (int *)v596;
                              v442 = (int *)v609;
                              if ( v596 > v609 )
                                goto LABEL_786;
                              v598 = (char *)v598 + 1;
                            }
                            if ( v441 == v442 )
                            {
                              v440 = (char *)v604;
                              v0 = Size_4;
                              goto LABEL_783;
                            }
LABEL_786:
                            v439 = -1073741811;
                          }
                          goto LABEL_794;
                        }
LABEL_783:
                        if ( v440 )
                        {
                          *(_DWORD *)v472 = v440;
                          v444 = GetProcessHeap();
                          v0 = (unsigned int)HeapAlloc(v444, 8u, *(SIZE_T *)v472);
                          Size_4 = v0;
                          if ( !v0 )
                          {
                            v439 = -1073741801;
                            goto LABEL_791;
                          }
                          v439 = 0;
                        }
                        if ( v610 )
                        {
                          *(_DWORD *)v472 = v440;
                          memcpy((void *)v0, (const void *)v610, *(size_t *)v472);
                          v0 = Size_4;
                        }
                        v574 = (LPVOID)v0;
                        v572 = v598;
LABEL_791:
                        if ( v439 < 0 || v595 == v572 )
                          goto LABEL_794;
                        goto LABEL_793;
                      }
                      v290 = -2147024809;
LABEL_795:
                      if ( v597 )
                      {
                        v519 = v597;
                        v445 = GetProcessHeap();
                        HeapFree(v445, 0, v519);
                      }
                      v446 = v588;
                      if ( v588 )
                      {
                        if ( *((_DWORD *)v588 + 1) )
                        {
                          v520 = (void *)*((_DWORD *)v588 + 1);
                          v447 = GetProcessHeap();
                          HeapFree(v447, 0, v520);
                          v446[1] = 0;
                        }
                        if ( v446[3] )
                        {
                          v521 = (void *)v446[3];
                          v448 = GetProcessHeap();
                          HeapFree(v448, 0, v521);
                          v446[3] = 0;
                        }
                        if ( v446[5] )
                        {
                          v522 = (void *)v446[5];
                          v449 = GetProcessHeap();
                          HeapFree(v449, 0, v522);
                          v446[5] = 0;
                        }
                        v450 = GetProcessHeap();
                        HeapFree(v450, 0, v446);
                      }
                      if ( v593 )
                      {
                        v523 = v593;
                        v451 = GetProcessHeap();
                        HeapFree(v451, 0, v523);
                      }
                      if ( v600 )
                      {
                        v524 = v600;
                        v452 = GetProcessHeap();
                        HeapFree(v452, 0, v524);
                      }
                      v453 = (_DWORD *)HIDWORD(v608);
                      if ( HIDWORD(v608) )
                      {
                        if ( *(_DWORD *)(HIDWORD(v608) + 4) )
                        {
                          v525 = *(void **)(HIDWORD(v608) + 4);
                          v454 = GetProcessHeap();
                          HeapFree(v454, 0, v525);
                          v453[1] = 0;
                        }
                        if ( v453[3] )
                        {
                          v526 = (void *)v453[3];
                          v455 = GetProcessHeap();
                          HeapFree(v455, 0, v526);
                          v453[3] = 0;
                        }
                        if ( v453[5] )
                        {
                          v527 = (void *)v453[5];
                          v456 = GetProcessHeap();
                          HeapFree(v456, 0, v527);
                          v453[5] = 0;
                        }
                        v457 = GetProcessHeap();
                        HeapFree(v457, 0, v453);
                      }
                      if ( v611 )
                      {
                        v528 = v611;
                        v458 = GetProcessHeap();
                        HeapFree(v458, 0, v528);
                      }
                      if ( v290 >= 0 )
                      {
                        v459 = (unsigned int)v572;
                        if ( v572 )
                        {
                          v460 = (int *)v574;
                          if ( v574 )
                          {
                            v604 = v574;
                            if ( (RtlUIntAdd((unsigned int)v574, 4, (int *)&v604) & 0x80000000) == 0 )
                            {
                              v0 = 4;
                              if ( *v460 == 4 && *(*v460 != 0 ? (int *)v604 : 0) >= 0 && v459 > 1 )
                              {
                                v591 = (unsigned int)v460;
                                if ( (RtlUIntAdd((unsigned int)v460, 4, (int *)&v591) & 0x80000000) == 0 )
                                  RtlUIntAdd(v591, *v460, (int *)&v591);
                                v2 = v618;
                              }
                            }
                          }
                        }
                      }
                      goto LABEL_829;
                    }
                    v0 = (v577 + 7) & 0xFFFFFFF8;
                    if ( v0 >= v577 )
                    {
                      v576 = (v577 + 7) & 0xFFFFFFF8;
                      v290 = RtlUIntAdd(v0, 8, (int *)&v576);
                      v356 = v576;
                      if ( v290 >= 0 )
                        goto LABEL_618;
                    }
                    else
                    {
                      v290 = -1073741675;
                    }
                    v356 = v565;
LABEL_618:
                    Size_4 = v356;
                    if ( v290 >= 0 )
                    {
                      if ( lpMem )
                      {
                        v610 = (unsigned int)lpMem;
                        v601 = *(_DWORD *)lpMem;
                        v290 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&v610);
                        if ( v290 >= 0 )
                        {
                          v290 = RtlUIntAdd(v610, v601, (int *)&v610);
                          if ( v290 >= 0 )
                          {
                            v360 = *(char **)v610;
                            v290 = RtlUIntAdd(v610, 4, (int *)&v610);
                            if ( v290 >= 0 )
                            {
                              v604 = v360;
                              v361 = (void **)lpMem;
                              v362 = 0;
                              v610 = (unsigned int)lpMem;
                              while ( 1 )
                              {
                                v601 = (int)*v361;
                                v290 = RtlUIntAdd((unsigned int)v361, 4, (int *)&v610);
                                if ( v290 < 0 )
                                  break;
                                v290 = RtlUIntAdd(v610, v601, (int *)&v610);
                                if ( v290 < 0 )
                                  break;
                                v361 = (void **)v610;
                                if ( (unsigned int)++v362 >= 2 )
                                {
                                  v363 = *(char **)v610;
                                  v290 = RtlUIntAdd(v610, 4, (int *)&v610);
                                  if ( v290 < 0 )
                                    goto LABEL_621;
                                  LODWORD(v616) = 4;
                                  v290 = RtlUIntAdd(4u, Size_4, (int *)&v616);
                                  if ( v290 < 0
                                    || (v290 = RtlUIntAdd(v616, 4, (int *)&v616), v290 < 0)
                                    || (v290 = RtlUIntAdd(v616, (int)v604, (int *)&v616), v290 < 0)
                                    || (v290 = RtlUIntAdd(v616, 4, (int *)&v616), v290 < 0)
                                    || (v364 = RtlUIntAdd(v616, (int)v363, (int *)&v616),
                                        v357 = v616,
                                        v290 = v364,
                                        v364 < 0) )
                                  {
                                    v357 = v536;
                                    if ( v290 < 0 )
                                      goto LABEL_621;
                                  }
                                  if ( v357 > 0x400000 )
                                  {
                                    v290 = -2147418113;
                                    goto LABEL_795;
                                  }
                                  LODWORD(v608) = v357;
                                  goto LABEL_622;
                                }
                              }
                            }
                          }
                        }
                      }
                      else
                      {
                        v290 = -1073741811;
                      }
                    }
                    goto LABEL_621;
                  }
                }
              }
            }
          }
        }
      }
LABEL_829:
      v461 = lpMem;
    }
    else
    {
LABEL_841:
      v461 = 0;
    }
    v25 = *(char **)&psz[2];
LABEL_831:
    if ( v461 )
    {
      v529 = v461;
      v462 = GetProcessHeap();
      HeapFree(v462, 0, v529);
    }
    if ( v574 )
    {
      v530 = v574;
      v463 = GetProcessHeap();
      HeapFree(v463, 0, v530);
    }
    if ( *(_DWORD *)psz )
    {
      v531 = *(void **)psz;
      v464 = GetProcessHeap();
      HeapFree(v464, 0, v531);
    }
    if ( v25 )
    {
      v465 = GetProcessHeap();
      HeapFree(v465, 0, v25);
    }
  }
  v4 = (int *)v607;
  v1 = 0;
  v3 = v582;
  hMem = v607;
LABEL_4:
  if ( v1 )
  {
    LocalFree(v1);
    v4 = (int *)hMem;
  }
  if ( v2 >= 0 && v3 == (HMODULE)4 )
    v5 = *v4;
  else
    v5 = v583;
  if ( v4 )
  {
    LocalFree(v4);
    hMem = 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v0);
  return v5 != 3 && v5 != 4 && v5 != 5;
}
