/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z @ 0x69C6725A
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z @ 0x69933647 (-s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CG_NXZ @ 0x69C6B64F (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CG_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CG_NXZ @ 0x69C6B718 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CG_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

int __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(_DWORD *a1, void *a2)
{
  int v2; // ebx
  _DWORD *v3; // edx
  int v4; // ecx
  HLOCAL v5; // esi
  int v6; // ebx
  HMODULE v7; // edi
  int *v8; // eax
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  LPVOID v11; // edx
  HANDLE v12; // eax
  char *v13; // eax
  HANDLE v14; // eax
  HANDLE v15; // eax
  HANDLE v16; // eax
  HANDLE v17; // eax
  HANDLE v18; // eax
  void *v19; // eax
  HANDLE v20; // eax
  _DWORD *v21; // eax
  unsigned __int64 v22; // kr00_8
  _DWORD *v23; // esi
  HANDLE v24; // eax
  int *v25; // eax
  int *v26; // edi
  char *v27; // eax
  unsigned __int64 v28; // kr08_8
  unsigned int v29; // edi
  unsigned int v30; // eax
  unsigned int v31; // edi
  unsigned int v32; // ecx
  char *v33; // eax
  char *v34; // ecx
  unsigned int v35; // edi
  unsigned int v36; // ecx
  unsigned int v37; // edi
  unsigned int v38; // ecx
  unsigned int v39; // edi
  unsigned int v40; // eax
  int v41; // esi
  HANDLE v42; // eax
  LPVOID v43; // eax
  unsigned int v44; // edi
  void *v45; // ecx
  int *v46; // esi
  int v47; // eax
  _DWORD *v48; // eax
  int v49; // eax
  signed int v50; // eax
  void *v51; // edi
  int *v52; // eax
  int v53; // eax
  char *v54; // edx
  unsigned int v55; // edi
  int v56; // ecx
  int *v57; // eax
  int v58; // eax
  char **v59; // eax
  unsigned int v60; // edi
  int *v61; // eax
  int v62; // eax
  int *v63; // eax
  int v64; // eax
  _DWORD *v65; // eax
  int *v66; // esi
  int v67; // eax
  _DWORD *v68; // eax
  HMODULE v69; // eax
  unsigned int v70; // esi
  unsigned __int64 v71; // rax
  signed int v72; // ebx
  HANDLE v73; // eax
  _DWORD *v74; // eax
  void *v75; // esi
  void *v76; // ecx
  char *v77; // eax
  HANDLE v78; // eax
  int v79; // ebx
  HANDLE v80; // eax
  unsigned __int8 v81; // al
  unsigned int j; // ecx
  unsigned __int8 *v83; // esi
  int v84; // edx
  int v85; // edi
  unsigned int v86; // ecx
  int v87; // esi
  unsigned int v88; // ecx
  int v89; // edx
  int v90; // ecx
  int *v91; // esi
  unsigned int v92; // edx
  unsigned int v93; // ecx
  int v94; // ecx
  int v95; // edx
  int v96; // ecx
  int v97; // edx
  int v98; // ecx
  int v99; // edx
  bool v100; // zf
  void *v101; // edi
  HANDLE v102; // eax
  _DWORD *v103; // esi
  HANDLE v104; // eax
  void *v105; // eax
  HANDLE v106; // eax
  void *v107; // eax
  HANDLE v108; // eax
  _DWORD *v109; // eax
  HANDLE v110; // eax
  HANDLE v111; // eax
  HANDLE v112; // eax
  HANDLE v113; // eax
  _DWORD *v114; // esi
  HANDLE v115; // eax
  HANDLE v116; // eax
  HANDLE v117; // eax
  HANDLE v118; // eax
  HANDLE v119; // eax
  _DWORD *v120; // esi
  int v121; // edx
  signed int v122; // ebx
  unsigned int v123; // eax
  HANDLE v124; // eax
  _DWORD *v125; // eax
  _DWORD *v126; // esi
  int *v127; // ebx
  unsigned int v128; // ecx
  _DWORD *v129; // ebx
  unsigned int v130; // ecx
  _DWORD *v131; // ebx
  HANDLE v132; // eax
  signed int v133; // eax
  unsigned int v134; // ecx
  HMODULE v135; // eax
  unsigned int v136; // esi
  HANDLE v137; // eax
  void *v138; // eax
  LPVOID v139; // ecx
  _DWORD *v140; // ecx
  int v141; // esi
  int v142; // esi
  int *v143; // ecx
  int v144; // esi
  int v145; // edi
  int v146; // esi
  void *v147; // edi
  signed int v148; // eax
  bool v149; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int LastError; // eax
  int v152; // eax
  _DWORD *v153; // edi
  int v154; // ebx
  unsigned int v155; // ebx
  char *v156; // ecx
  unsigned int *v157; // esi
  unsigned int v158; // ecx
  unsigned int v159; // esi
  unsigned int v160; // eax
  unsigned int v161; // esi
  HANDLE v162; // eax
  _DWORD *v163; // esi
  HANDLE v164; // eax
  void *v165; // eax
  unsigned int v166; // ebx
  HANDLE v167; // eax
  void *v168; // eax
  int v169; // ebx
  HANDLE v170; // eax
  void *v171; // eax
  HANDLE v172; // eax
  HANDLE v173; // eax
  HANDLE v174; // eax
  HANDLE v175; // eax
  HANDLE v176; // eax
  HANDLE v177; // eax
  HANDLE v178; // eax
  HANDLE v179; // eax
  void *v180; // edi
  unsigned int v181; // esi
  HANDLE v182; // eax
  char *v183; // eax
  unsigned __int8 v184; // al
  unsigned __int8 *v185; // edx
  int v186; // edi
  char v187; // si
  int v188; // edx
  int v189; // ecx
  unsigned int v190; // edx
  unsigned int v191; // esi
  unsigned int v192; // edx
  int *v193; // edx
  unsigned int v194; // edx
  unsigned __int8 *v195; // esi
  int v196; // edi
  int v197; // esi
  unsigned int v198; // ecx
  int v199; // esi
  int v200; // esi
  int v201; // ecx
  int *v202; // edi
  unsigned int v203; // ecx
  unsigned int v204; // edx
  int v205; // ecx
  int v206; // edx
  int v207; // ecx
  int v208; // edx
  int v209; // ecx
  int v210; // edx
  char *v211; // edi
  unsigned int k; // ecx
  int v213; // esi
  HANDLE v214; // eax
  _BYTE *v215; // esi
  HANDLE v216; // eax
  signed int v217; // ebx
  unsigned int v218; // edi
  int *v219; // esi
  int *v220; // ecx
  int *v221; // eax
  int v222; // eax
  HANDLE v223; // eax
  HANDLE v224; // eax
  _DWORD *v225; // esi
  HANDLE v226; // eax
  HANDLE v227; // eax
  HANDLE v228; // eax
  HANDLE v229; // eax
  HANDLE v230; // eax
  HANDLE v231; // eax
  _DWORD *v232; // edi
  HANDLE v233; // eax
  HANDLE v234; // eax
  HANDLE v235; // eax
  HANDLE v236; // eax
  int v237; // esi
  HANDLE v238; // eax
  int v239; // eax
  int v240; // edi
  int *v241; // eax
  int v242; // edi
  unsigned int *v243; // eax
  int v244; // eax
  _DWORD *v245; // ecx
  int v246; // edi
  int v247; // edi
  int *v248; // eax
  _DWORD *v249; // ecx
  int v250; // edi
  int v251; // edi
  const void *v252; // edi
  _DWORD *v253; // ecx
  int v254; // ecx
  unsigned int *v255; // eax
  unsigned int v256; // eax
  _DWORD *v257; // ecx
  int v258; // esi
  char **v259; // eax
  char *v260; // ecx
  _DWORD *v261; // edi
  const void *v262; // esi
  int *v263; // edi
  int v264; // esi
  _DWORD *v265; // edx
  char *v266; // ecx
  int *v267; // edi
  _DWORD *v268; // esi
  int v269; // edi
  char *v270; // eax
  LPVOID v271; // ecx
  unsigned int v272; // esi
  LPVOID v273; // esi
  unsigned __int64 v274; // kr10_8
  signed int v275; // edi
  HANDLE v276; // eax
  _DWORD *v277; // eax
  unsigned int v278; // ecx
  char *v279; // eax
  int v280; // ecx
  HANDLE v281; // eax
  int v282; // edi
  int v283; // edi
  unsigned int v284; // edi
  HANDLE v285; // eax
  unsigned int v286; // ecx
  unsigned __int8 n; // al
  unsigned __int8 *v288; // esi
  int v289; // edx
  int v290; // ebx
  int v291; // edi
  unsigned __int8 *v292; // ecx
  int v293; // esi
  int v294; // esi
  int v295; // ebx
  int v296; // ebx
  int v297; // ebx
  unsigned int v298; // ebx
  unsigned int v299; // edx
  int v300; // ebx
  unsigned int v301; // ebx
  unsigned int v302; // ebx
  unsigned int v303; // ebx
  unsigned int v304; // ebx
  int v305; // ebx
  int v306; // ebx
  unsigned int v307; // ebx
  _BYTE *v308; // ecx
  unsigned int v309; // edx
  unsigned int v310; // ebx
  int v311; // edx
  int v312; // ebx
  int v313; // edx
  int v314; // ebx
  int v315; // edx
  int v316; // ebx
  HANDLE v317; // eax
  _DWORD *v318; // eax
  _DWORD *v319; // esi
  char *v320; // edi
  HANDLE v321; // eax
  void *v322; // eax
  HANDLE v323; // eax
  void *v324; // eax
  HANDLE v325; // eax
  _DWORD *v326; // eax
  HANDLE v327; // eax
  HANDLE v328; // eax
  HANDLE v329; // eax
  HANDLE v330; // eax
  HANDLE v331; // eax
  HANDLE v332; // eax
  _DWORD *v333; // esi
  HANDLE v334; // eax
  HANDLE v335; // eax
  HANDLE v336; // eax
  int v337; // edx
  signed int v338; // edi
  unsigned int v339; // eax
  HANDLE v340; // eax
  _DWORD *v341; // eax
  unsigned int v342; // ecx
  unsigned int v343; // ecx
  unsigned int v344; // eax
  HANDLE v345; // eax
  signed int v346; // eax
  unsigned int v347; // ecx
  unsigned int v348; // eax
  unsigned int v349; // esi
  HANDLE v350; // eax
  LPVOID v351; // eax
  unsigned int v352; // ecx
  int v353; // esi
  void **v354; // ecx
  int v355; // esi
  int v356; // esi
  signed int v357; // eax
  signed int v358; // eax
  bool v359; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v361; // eax
  int v362; // edi
  unsigned int v363; // edi
  unsigned int v364; // ecx
  unsigned int *v365; // edx
  unsigned int v366; // ecx
  unsigned int v367; // edx
  char *v368; // esi
  unsigned int v369; // edx
  char *v370; // eax
  unsigned int v371; // esi
  HANDLE v372; // eax
  _DWORD *v373; // esi
  HANDLE v374; // eax
  void *v375; // eax
  int v376; // edi
  HANDLE v377; // eax
  void *v378; // eax
  unsigned int v379; // edi
  HANDLE v380; // eax
  void *v381; // eax
  HANDLE v382; // eax
  HANDLE v383; // eax
  HANDLE v384; // eax
  HANDLE v385; // eax
  _DWORD *v386; // esi
  HANDLE v387; // eax
  HANDLE v388; // eax
  HANDLE v389; // eax
  HANDLE v390; // eax
  unsigned __int8 *v391; // edi
  unsigned int v392; // esi
  HANDLE v393; // eax
  char *v394; // eax
  unsigned int v395; // edx
  unsigned __int8 v396; // al
  int v397; // ebx
  int v398; // esi
  unsigned int v399; // ecx
  unsigned int v400; // ecx
  unsigned int v401; // edi
  unsigned int v402; // esi
  _BYTE *v403; // ebx
  int v404; // edi
  unsigned int v405; // ecx
  unsigned __int8 *v406; // esi
  unsigned int v407; // ebx
  unsigned int v408; // edx
  int v409; // edi
  int v410; // ebx
  unsigned __int8 *v411; // ecx
  int v412; // esi
  int v413; // esi
  int v414; // ebx
  int v415; // ebx
  unsigned int v416; // ebx
  int v417; // ebx
  unsigned int v418; // ebx
  int v419; // ebx
  int v420; // ebx
  int v421; // ebx
  unsigned int v422; // ebx
  int v423; // ebx
  unsigned int v424; // ebx
  _BYTE *v425; // ecx
  unsigned int v426; // ebx
  int v427; // edx
  int v428; // ebx
  int v429; // edx
  int v430; // ebx
  int v431; // edx
  int v432; // ebx
  int v433; // edx
  char *v434; // ecx
  char *v435; // edi
  int v436; // esi
  HANDLE v437; // eax
  char *v438; // esi
  void *v439; // eax
  HANDLE v440; // eax
  signed int v441; // edi
  char *v442; // esi
  void *v443; // edx
  int *v444; // esi
  unsigned int v445; // eax
  int v446; // eax
  HANDLE v447; // eax
  HANDLE v448; // eax
  _DWORD *v449; // esi
  HANDLE v450; // eax
  HANDLE v451; // eax
  HANDLE v452; // eax
  HANDLE v453; // eax
  HANDLE v454; // eax
  HANDLE v455; // eax
  HANDLE v456; // eax
  _DWORD *v457; // esi
  HANDLE v458; // eax
  HANDLE v459; // eax
  HANDLE v460; // eax
  HANDLE v461; // eax
  unsigned int v462; // esi
  int *v463; // edi
  unsigned int v464; // eax
  HANDLE v465; // eax
  HANDLE v466; // eax
  HANDLE v467; // eax
  HANDLE v468; // eax
  void *v470; // [esp-Ch] [ebp-1D4h]
  void *v471; // [esp-Ch] [ebp-1D4h]
  void *v472; // [esp-8h] [ebp-1D0h]
  const void *v473; // [esp-8h] [ebp-1D0h]
  const void *v474; // [esp-8h] [ebp-1D0h]
  _BYTE v475[12]; // [esp-4h] [ebp-1CCh]
  void *v476; // [esp-4h] [ebp-1CCh]
  void *v477; // [esp-4h] [ebp-1CCh]
  void *v478; // [esp-4h] [ebp-1CCh]
  void *v479; // [esp-4h] [ebp-1CCh]
  SIZE_T v480; // [esp-4h] [ebp-1CCh]
  void *v481; // [esp-4h] [ebp-1CCh]
  void *v482; // [esp-4h] [ebp-1CCh]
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
  void *v494; // [esp-4h] [ebp-1CCh]
  void *v495; // [esp-4h] [ebp-1CCh]
  void *v496; // [esp-4h] [ebp-1CCh]
  void *v497; // [esp-4h] [ebp-1CCh]
  void *v498; // [esp-4h] [ebp-1CCh]
  void *v499; // [esp-4h] [ebp-1CCh]
  void *v500; // [esp-4h] [ebp-1CCh]
  void *v501; // [esp-4h] [ebp-1CCh]
  void *v502; // [esp-4h] [ebp-1CCh]
  SIZE_T v503; // [esp-4h] [ebp-1CCh]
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
  char *v518; // [esp-4h] [ebp-1CCh]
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
  int *v529; // [esp-4h] [ebp-1CCh]
  void *v530; // [esp-4h] [ebp-1CCh]
  void *v531; // [esp-4h] [ebp-1CCh]
  void *v532; // [esp-4h] [ebp-1CCh]
  void *v533; // [esp-4h] [ebp-1CCh]
  size_t *v534; // [esp+8h] [ebp-1C0h]
  size_t *v535; // [esp+8h] [ebp-1C0h]
  unsigned int v536; // [esp+Ch] [ebp-1BCh]
  int v537; // [esp+10h] [ebp-1B8h]
  int *v538; // [esp+14h] [ebp-1B4h]
  int v539; // [esp+18h] [ebp-1B0h]
  unsigned int v540; // [esp+1Ch] [ebp-1ACh]
  unsigned int v541; // [esp+28h] [ebp-1A0h]
  unsigned int v542; // [esp+2Ch] [ebp-19Ch]
  char **v543; // [esp+30h] [ebp-198h]
  int v544; // [esp+34h] [ebp-194h]
  unsigned int *v545; // [esp+3Ch] [ebp-18Ch]
  int v546; // [esp+40h] [ebp-188h]
  const void *v547; // [esp+44h] [ebp-184h]
  int v548; // [esp+48h] [ebp-180h]
  int *v549; // [esp+4Ch] [ebp-17Ch]
  int v550; // [esp+50h] [ebp-178h]
  unsigned int *v551; // [esp+54h] [ebp-174h]
  unsigned int v552[3]; // [esp+64h] [ebp-164h] BYREF
  unsigned int v553; // [esp+70h] [ebp-158h]
  int v554; // [esp+74h] [ebp-154h]
  unsigned int v555[3]; // [esp+78h] [ebp-150h] BYREF
  unsigned int v556; // [esp+84h] [ebp-144h]
  int v557; // [esp+88h] [ebp-140h]
  unsigned int v558; // [esp+8Ch] [ebp-13Ch]
  unsigned int v559; // [esp+90h] [ebp-138h]
  int *v560; // [esp+94h] [ebp-134h]
  int v561; // [esp+9Ch] [ebp-12Ch]
  unsigned int v562; // [esp+A0h] [ebp-128h]
  unsigned int v563; // [esp+A4h] [ebp-124h]
  unsigned int v564; // [esp+A8h] [ebp-120h]
  int v565; // [esp+ACh] [ebp-11Ch]
  unsigned int v566; // [esp+B0h] [ebp-118h]
  HMODULE phModule[2]; // [esp+B4h] [ebp-114h] BYREF
  unsigned int v568; // [esp+BCh] [ebp-10Ch]
  unsigned int v569; // [esp+C0h] [ebp-108h]
  unsigned int v570; // [esp+C4h] [ebp-104h]
  int *v571; // [esp+C8h] [ebp-100h]
  int v572; // [esp+CCh] [ebp-FCh]
  LPVOID v573; // [esp+D0h] [ebp-F8h]
  int v574; // [esp+D4h] [ebp-F4h]
  int v575; // [esp+D8h] [ebp-F0h]
  LPVOID lpMem; // [esp+DCh] [ebp-ECh]
  unsigned int v577; // [esp+E0h] [ebp-E8h] BYREF
  unsigned int v578; // [esp+E4h] [ebp-E4h] BYREF
  unsigned int v579; // [esp+E8h] [ebp-E0h] BYREF
  unsigned int v580; // [esp+ECh] [ebp-DCh] BYREF
  unsigned int v581; // [esp+F0h] [ebp-D8h] BYREF
  _DWORD *v582; // [esp+F4h] [ebp-D4h]
  unsigned int v583; // [esp+F8h] [ebp-D0h] BYREF
  HMODULE hModule; // [esp+FCh] [ebp-CCh] BYREF
  HLOCAL hMem; // [esp+100h] [ebp-C8h]
  HMODULE v586; // [esp+104h] [ebp-C4h]
  LPVOID v587; // [esp+108h] [ebp-C0h]
  int v588; // [esp+10Ch] [ebp-BCh]
  LPVOID v589; // [esp+110h] [ebp-B8h]
  int v590; // [esp+114h] [ebp-B4h]
  char *v591; // [esp+118h] [ebp-B0h]
  char *v592; // [esp+11Ch] [ebp-ACh]
  char *v593; // [esp+120h] [ebp-A8h] BYREF
  unsigned int v594; // [esp+124h] [ebp-A4h]
  LPVOID v595; // [esp+128h] [ebp-A0h]
  unsigned int v596; // [esp+12Ch] [ebp-9Ch] BYREF
  void *Src; // [esp+130h] [ebp-98h]
  LPVOID v598; // [esp+134h] [ebp-94h]
  void *v599; // [esp+138h] [ebp-90h]
  SIZE_T dwBytes; // [esp+13Ch] [ebp-8Ch] BYREF
  LPVOID v601[2]; // [esp+144h] [ebp-84h] BYREF
  char *v602; // [esp+14Ch] [ebp-7Ch] BYREF
  int v603; // [esp+150h] [ebp-78h]
  SIZE_T v604; // [esp+154h] [ebp-74h] BYREF
  LPVOID v605; // [esp+15Ch] [ebp-6Ch]
  void *v606; // [esp+160h] [ebp-68h] BYREF
  LPVOID v607; // [esp+164h] [ebp-64h]
  unsigned int Size; // [esp+168h] [ebp-60h]
  int Size_4; // [esp+16Ch] [ebp-5Ch] BYREF
  LPVOID v610; // [esp+170h] [ebp-58h] BYREF
  void *v611; // [esp+174h] [ebp-54h]
  unsigned int m; // [esp+178h] [ebp-50h] BYREF
  LPVOID i; // [esp+17Ch] [ebp-4Ch]
  wchar_t psz[2]; // [esp+180h] [ebp-48h] BYREF
  unsigned int v615; // [esp+184h] [ebp-44h]
  unsigned int v616; // [esp+188h] [ebp-40h] BYREF
  int v617; // [esp+18Ch] [ebp-3Ch]
  _DWORD *v618; // [esp+190h] [ebp-38h] BYREF
  unsigned int v619; // [esp+194h] [ebp-34h] BYREF
  LPVOID v620; // [esp+198h] [ebp-30h] BYREF
  unsigned int v621; // [esp+19Ch] [ebp-2Ch] BYREF
  unsigned int v622; // [esp+1A0h] [ebp-28h] BYREF
  unsigned int v623; // [esp+1A4h] [ebp-24h] BYREF
  unsigned int v624; // [esp+1A8h] [ebp-20h]
  unsigned int v625; // [esp+1ACh] [ebp-1Ch]
  int v626; // [esp+1B0h] [ebp-18h]
  unsigned int v627; // [esp+1B4h] [ebp-14h] BYREF
  int v628; // [esp+1B8h] [ebp-10h]
  SIZE_T v629; // [esp+1BCh] [ebp-Ch] BYREF

  v2 = 0;
  Src = a2;
  v3 = a1;
  v582 = a1;
  hMem = 0;
  v590 = 0;
  if ( !Src )
  {
    v4 = -2147024809;
    goto LABEL_880;
  }
  v586 = 0;
  Size_4 = 0;
  *(_DWORD *)v475 = 4;
  v5 = LocalAlloc(0x40u, *(SIZE_T *)v475);
  v611 = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
LABEL_5:
    v7 = hModule;
    v8 = (int *)hMem;
    goto LABEL_6;
  }
  v595 = 0;
  v598 = 0;
  v574 = 0;
  v602 = 0;
  m = 0;
  v575 = 0;
  lpMem = 0;
  v587 = 0;
  v588 = 0;
  v589 = 0;
  *(_DWORD *)v475 = 160;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v475);
  v596 = -1;
  v6 = -1073741801;
  LODWORD(dwBytes) = v10;
  v594 = 56;
  if ( !v10 )
  {
    v11 = lpMem;
    v625 = -1073741801;
    goto LABEL_19;
  }
  v595 = v10;
  qmemcpy(v10, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v475 = 8;
  v12 = GetProcessHeap();
  v13 = (char *)HeapAlloc(v12, 8u, *(SIZE_T *)v475);
  v591 = v13;
  if ( !v13 )
    goto LABEL_15;
  *(_DWORD *)v13 = dword_69D42D58;
  *((_DWORD *)v13 + 1) = dword_69D42D5C;
  v598 = v13;
  v28 = __rdtsc();
  v592 = (char *)HIDWORD(v28);
  v593 = (char *)v28;
  v6 = RtlUIntAdd(4u, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_16;
  v599 = (void *)v619;
  v29 = v619;
  LODWORD(v604) = v619;
  v6 = RtlUIntAdd(4u, 160, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_16;
  v30 = v619 + v29;
  if ( v619 + v29 < v29 )
    v31 = -1;
  else
    v31 = v619 + v29;
  v6 = v30 < (unsigned int)v604 ? -805306219 : 0x10000000;
  v625 = v6;
  if ( v30 < (unsigned int)v599 )
    goto LABEL_546;
  v6 = RtlUIntAdd(4u, 8, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_16;
  v32 = v619 + v31;
  i = (LPVOID)(v619 + v31 < v31 ? -1 : v619 + v31);
  v6 = v32 < v31 ? -805306219 : 0x10000000;
  v625 = v6;
  if ( v32 < v31 )
    goto LABEL_546;
  v6 = RtlUIntAdd(4u, 8, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_16;
  v33 = (char *)i;
  v34 = (char *)i + v619;
  if ( (char *)i + v619 < i )
  {
    v35 = -1;
    i = (LPVOID)-1;
  }
  else
  {
    v35 = (unsigned int)i + v619;
    i = (char *)i + v619;
  }
  v6 = v34 < v33 ? -805306219 : 0x10000000;
  v625 = v6;
  if ( v34 < v33 )
    goto LABEL_546;
  if ( StringCchLengthW((STRSAFE_PCNZWCH)&v619, *(size_t *)&v475[4], v534) < 0 )
  {
    v6 = -1073741762;
LABEL_15:
    v625 = v6;
LABEL_16:
    v624 = (unsigned int)lpMem;
LABEL_17:
    v5 = v611;
LABEL_18:
    v11 = (LPVOID)v624;
    goto LABEL_19;
  }
  v6 = RtlUIntAdd(4u, 2 * v619 + 2, (int *)&v604);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_16;
  v36 = v604 + v35;
  if ( (unsigned int)v604 + v35 < v35 )
  {
    v37 = -1;
    Size = -1;
  }
  else
  {
    v37 = v604 + v35;
    Size = v36;
  }
  v6 = v36 < (unsigned int)i ? -805306219 : 0x10000000;
  v625 = v6;
  if ( v36 < (unsigned int)i )
    goto LABEL_546;
  v6 = RtlUIntAdd(4u, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_16;
  v38 = v619 + v37;
  v39 = v619 + v37 < v37 ? -1 : v619 + v37;
  v6 = v38 < Size ? -805306219 : 0x10000000;
  v625 = v6;
  if ( v38 < Size )
    goto LABEL_546;
  v6 = RtlUIntAdd(4u, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_16;
  v40 = v619 + v39;
  if ( v619 + v39 < v39 )
  {
    v41 = -1;
    v617 = -1;
  }
  else
  {
    v41 = v619 + v39;
    v617 = v619 + v39;
  }
  v6 = v40 < v39 ? -805306219 : 0x10000000;
  v625 = v6;
  if ( v40 < v39 )
  {
LABEL_546:
    v624 = (unsigned int)lpMem;
    v5 = v611;
    goto LABEL_547;
  }
  *(_DWORD *)v475 = v41;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, *(SIZE_T *)v475);
  v624 = (unsigned int)v43;
  if ( !v43 )
  {
    v6 = -1073741801;
    goto LABEL_15;
  }
  v44 = 0;
  v622 = 0;
  v6 = RtlUIntAdd((unsigned int)v43, 4, (int *)&v629);
  v45 = (void *)(v41 + v624);
  v625 = v6;
  v46 = (int *)v624;
  v47 = 0;
  v605 = v45;
  if ( v6 < 0 )
  {
    v605 = v45;
  }
  else
  {
    if ( v624 + 8 > (unsigned int)v45 )
    {
LABEL_82:
      v6 = -1073741789;
LABEL_83:
      v625 = v6;
      goto LABEL_17;
    }
    v48 = (_DWORD *)v629;
    *(_DWORD *)v624 = 4;
    *v48 = 0;
    v44 = 1;
    v622 = 1;
    v47 = 1;
  }
  if ( v6 < 0 )
    goto LABEL_545;
  i = 0;
  *(_DWORD *)psz = v46;
  if ( !v47 )
  {
LABEL_94:
    v50 = RtlUIntAdd((unsigned int)v46, 4, (int *)&v629);
    v11 = (LPVOID)v624;
    v6 = v50;
    v625 = v50;
    if ( v50 >= 0 )
    {
      if ( (unsigned int)(v46 + 41) <= v624 + v617 )
      {
        v51 = (void *)v629;
        *v46 = 160;
        qmemcpy(v51, (const void *)dwBytes, 0xA0u);
        v44 = ++v622;
        goto LABEL_100;
      }
      v6 = -1073741789;
      v625 = -1073741789;
    }
LABEL_97:
    v5 = v611;
    goto LABEL_19;
  }
  while ( 1 )
  {
    v6 = RtlUIntAdd(4u, *v46, (int *)&v619);
    v625 = v6;
    if ( v6 < 0 )
    {
      v49 = v569;
    }
    else
    {
      v49 = v619;
      v569 = v619;
    }
    if ( v6 < 0 )
      break;
    v6 = RtlUIntAdd((unsigned int)v46, v49, (int *)psz);
    v625 = v6;
    if ( v6 < 0 )
      break;
    v46 = *(int **)psz;
    i = (char *)i + 1;
    if ( (unsigned int)i >= v44 )
      goto LABEL_94;
  }
  v11 = (LPVOID)v624;
LABEL_100:
  if ( v6 < 0 )
    goto LABEL_97;
  v52 = (int *)v624;
  v620 = (LPVOID)v624;
  for ( i = 0; (unsigned int)i < v44; v52 = (int *)v620 )
  {
    v6 = RtlUIntAdd(4u, *v52, (int *)&v619);
    v625 = v6;
    if ( v6 < 0 )
    {
      v53 = v568;
    }
    else
    {
      v53 = v619;
      v568 = v619;
    }
    if ( v6 < 0 )
      goto LABEL_545;
    v6 = RtlUIntAdd((unsigned int)v620, v53, (int *)&v620);
    v625 = v6;
    if ( v6 < 0 )
      goto LABEL_545;
    i = (char *)i + 1;
  }
  v6 = RtlUIntAdd((unsigned int)v52, 4, (int *)&v629);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_545;
  if ( (char *)v620 + 12 > v605 )
    goto LABEL_82;
  v54 = v591;
  v55 = v44 + 1;
  *(_DWORD *)v620 = 8;
  v56 = v629;
  v622 = v55;
  *(_DWORD *)v629 = *(_DWORD *)v54;
  *(_DWORD *)(v56 + 4) = *((_DWORD *)v54 + 1);
  v57 = (int *)v624;
  v620 = (LPVOID)v624;
  for ( i = 0; (unsigned int)i < v55; v57 = (int *)v620 )
  {
    v6 = RtlUIntAdd(4u, *v57, (int *)&v619);
    v625 = v6;
    if ( v6 < 0 )
    {
      v58 = v564;
    }
    else
    {
      v58 = v619;
      v564 = v619;
    }
    if ( v6 < 0 )
      goto LABEL_545;
    v6 = RtlUIntAdd((unsigned int)v620, v58, (int *)&v620);
    v625 = v6;
    if ( v6 < 0 )
      goto LABEL_545;
    i = (char *)i + 1;
  }
  v6 = RtlUIntAdd((unsigned int)v57, 4, (int *)&v629);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_545;
  if ( (char *)v620 + 12 > v605 )
    goto LABEL_82;
  v59 = (char **)v629;
  v60 = v55 + 1;
  *(_DWORD *)v620 = 8;
  v622 = v60;
  *v59 = v593;
  v59[1] = v592;
  if ( StringCchLengthW(psz, *(size_t *)&v475[4], v535) < 0 )
  {
    v6 = -1073741762;
    goto LABEL_83;
  }
  v6 = RtlUIntAdd(*(unsigned int *)psz, 1, (int *)psz);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_545;
  Size = 2 * *(_DWORD *)psz;
  if ( !(2 * *(_DWORD *)psz) )
  {
    v6 = -1073741811;
    goto LABEL_135;
  }
  v61 = (int *)v624;
  v620 = (LPVOID)v624;
  for ( i = 0; (unsigned int)i < v60; v61 = (int *)v620 )
  {
    v6 = RtlUIntAdd(4u, *v61, (int *)&v619);
    v625 = v6;
    if ( v6 < 0 )
    {
      v62 = v562;
    }
    else
    {
      v62 = v619;
      v562 = v619;
    }
    if ( v6 < 0 )
      goto LABEL_545;
    v6 = RtlUIntAdd((unsigned int)v620, v62, (int *)&v620);
    v625 = v6;
    if ( v6 < 0 )
      goto LABEL_545;
    i = (char *)i + 1;
  }
  v6 = RtlUIntAdd((unsigned int)v61, 4, (int *)&v629);
  v625 = v6;
  if ( v6 < 0 )
  {
LABEL_545:
    v11 = (LPVOID)v624;
    goto LABEL_97;
  }
  if ( (unsigned int)v620 + Size + 4 > v617 + v624 )
  {
    v6 = -1073741789;
LABEL_135:
    v625 = v6;
    goto LABEL_136;
  }
  *(_DWORD *)v475 = Size;
  v472 = Src;
  *(_DWORD *)v620 = Size;
  memcpy((void *)v629, v472, *(size_t *)v475);
  v622 = ++v60;
LABEL_136:
  if ( v6 < 0 )
    goto LABEL_545;
  v63 = (int *)v624;
  v620 = (LPVOID)v624;
  i = 0;
  if ( v60 )
  {
    while ( 1 )
    {
      v6 = RtlUIntAdd(4u, *v63, (int *)&v619);
      v625 = v6;
      if ( v6 < 0 )
      {
        v64 = v558;
      }
      else
      {
        v64 = v619;
        v558 = v619;
      }
      if ( v6 < 0 )
        break;
      v6 = RtlUIntAdd((unsigned int)v620, v64, (int *)&v620);
      v625 = v6;
      if ( v6 < 0 )
        break;
      v63 = (int *)v620;
      i = (char *)i + 1;
      if ( (unsigned int)i >= v60 )
        goto LABEL_144;
    }
  }
  else
  {
LABEL_144:
    v6 = RtlUIntAdd((unsigned int)v63, 4, (int *)&v629);
    v625 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)v620 + 8 > v617 + v624 )
        goto LABEL_82;
      v65 = (_DWORD *)v629;
      *(_DWORD *)v620 = 4;
      *v65 = 0;
      v622 = ++v60;
    }
  }
  if ( v6 < 0 )
    goto LABEL_545;
  i = 0;
  v66 = (int *)v624;
  *(_DWORD *)psz = v624;
  if ( v60 )
  {
    while ( 1 )
    {
      v6 = RtlUIntAdd(4u, *v66, (int *)&v619);
      v625 = v6;
      if ( v6 < 0 )
      {
        v67 = v570;
      }
      else
      {
        v67 = v619;
        v570 = v619;
      }
      if ( v6 < 0 )
        break;
      v6 = RtlUIntAdd((unsigned int)v66, v67, (int *)psz);
      v625 = v6;
      if ( v6 < 0 )
        break;
      v66 = *(int **)psz;
      i = (char *)i + 1;
      if ( (unsigned int)i >= v60 )
        goto LABEL_155;
    }
  }
  else
  {
LABEL_155:
    v6 = RtlUIntAdd((unsigned int)v66, 4, (int *)&v629);
    v625 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)(v66 + 2) > v617 + v624 )
        goto LABEL_82;
      v68 = (_DWORD *)v629;
      ++v60;
      *v66 = 4;
      *v68 = 4;
      v622 = v60;
    }
  }
  if ( v6 < 0 )
    goto LABEL_545;
  v6 = RtlUIntAdd(4u, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_170;
  v618 = (_DWORD *)v619;
  v6 = RtlUIntAdd(4u, 8, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_170;
  v6 = RtlUIntAdd((unsigned int)v618, v619, (int *)&v618);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_170;
  v6 = RtlUIntAdd(4u, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_170;
  v6 = RtlUIntAdd((unsigned int)v618, v619, (int *)&v618);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_170;
  v6 = RtlUIntAdd(4u, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_170;
  v6 = RtlUIntAdd((unsigned int)v618, v619, (int *)&v618);
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_170;
  v6 = RtlUIntAdd(4u, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0
    || (v6 = RtlUIntAdd((unsigned int)v618, v619, (int *)&v618), v625 = v6, v6 < 0)
    || (v6 = RtlUIntAdd(4u, 4, (int *)&v619), v625 = v6, v6 < 0)
    || (v6 = RtlUIntAdd((unsigned int)v618, v619, (int *)&v618), v69 = (HMODULE)v618, v625 = v6, v6 < 0) )
  {
LABEL_170:
    v69 = hModule;
  }
  v599 = v69;
  if ( v6 < 0 )
    goto LABEL_545;
  v70 = 0;
  v603 = 0;
  v607 = 0;
  v618 = 0;
  LODWORD(v604) = 0;
  v620 = 0;
  v615 = 0;
  Size = 0;
  v601[0] = 0;
  v71 = __rdtsc();
  v610 = (LPVOID)(unsigned __int8)v603;
  v619 = v71;
  dwBytes = HIDWORD(v71);
  v581 = 8;
  v72 = RtlUIntAdd(8u, v617, (int *)&v581);
  if ( v72 >= 0 )
  {
    i = (LPVOID)((v581 + 7) & 0xFFFFFFF8);
    if ( (unsigned int)i >= v581 )
    {
      *(_DWORD *)v475 = (v581 + 7) & 0xFFFFFFF8;
      v73 = GetProcessHeap();
      v74 = HeapAlloc(v73, 8u, *(SIZE_T *)v475);
      v75 = v74;
      if ( v74 )
      {
        v606 = v74;
        *v74 = v60;
        v72 = RtlUIntAdd((unsigned int)v74, 4, (int *)&v606);
        if ( v72 >= 0 )
        {
          v76 = v606;
          *(_DWORD *)v606 = v617;
          v72 = RtlUIntAdd((unsigned int)v76, 4, (int *)&v606);
          if ( v72 >= 0 )
          {
            v77 = (char *)i;
            *(_DWORD *)v475 = v617;
            v473 = (const void *)v624;
            *(_DWORD *)((char *)i + (_DWORD)v75 - 8) = v619;
            v470 = v606;
            *(_DWORD *)&v77[(_DWORD)v75 - 4] = dwBytes;
            memcpy(v470, v473, *(size_t *)v475);
            v603 = (int)v75;
            v75 = 0;
            v610 = i;
          }
        }
        if ( v75 )
        {
          v78 = GetProcessHeap();
          HeapFree(v78, 0, v75);
        }
      }
      else
      {
        v72 = -1073741801;
      }
      v70 = (unsigned int)v610;
    }
    else
    {
      v72 = -1073741675;
    }
  }
  v6 = v72 | 0x10000000;
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_435;
  v79 = 0;
  v605 = 0;
  if ( v603 )
  {
    if ( v70
      && (*(_DWORD *)v475 = v70 + 8,
          LODWORD(dwBytes) = v70 + 8,
          v80 = GetProcessHeap(),
          (v606 = HeapAlloc(v80, 0, *(SIZE_T *)v475)) != 0) )
    {
      v81 = 0;
      for ( j = 0; j < v70; ++j )
        v81 ^= *(_BYTE *)(j + v603);
      v628 = -1313519016;
      LODWORD(v629) = -937506025;
      v591 = (char *)(v70 >> 3);
      if ( v70 >> 3 )
      {
        v619 = WORD1(v629);
        HIDWORD(v604) = 19032;
        v617 = 51991;
        v627 = 2041282895;
        v83 = (unsigned __int8 *)(v603 + 2);
        v621 = HIWORD(v628);
        *(_DWORD *)psz = (char *)v606 + 7;
        v84 = -1;
        v616 = v603 + 2;
        v625 = 0;
        i = 0;
        Src = 0;
        do
        {
          v85 = v83[1] | ((*v83 | ((*(v83 - 1) | (*(v83 - 2) << 8)) << 8)) << 8);
          v86 = v616;
          v87 = (*(unsigned __int8 *)(v616 + 4) | ((*(unsigned __int8 *)(v616 + 3) | (v83[2] << 8)) << 8)) << 8;
          v616 += 8;
          LODWORD(v629) = *(unsigned __int8 *)(v86 + 5) | v87;
          v625 ^= v85 ^ ((v629 ^ v84) - HIDWORD(v604)) ^ 0xC81ECB17;
          v623 = (__ROR4__(v625, 7) + v621 * __ROR4__(v625 ^ 0xC81ECB17, 15)) ^ v629 ^ v84;
          v625 ^= v617 * __ROR4__(v623 - 1313519016, 9) - __ROR4__(v623, 10);
          v88 = (__ROL4__(v625, 5) + v619 * __ROL4__(v625 ^ v617, 4)) ^ v623;
          v625 ^= -937506025 - (v88 ^ 0xB1B54A58);
          v89 = (v621 * (v625 - HIDWORD(v604)) - (v625 >> 6)) ^ v88;
          v625 ^= HIDWORD(v604) * (v617 ^ __ROR4__(v89, 15));
          v623 = (v617 * (v619 + __ROR4__(~v625, 3))) ^ v89;
          v625 ^= v623 - HIDWORD(v604) + 937506025;
          v623 ^= (v621 * (v625 ^ v619)) ^ __ROR4__(v625, 10);
          v625 ^= __ROR4__(v623, 3) ^ (v617 * __ROL4__(HIDWORD(v604) ^ v623, 6));
          v623 ^= HIDWORD(v604) * (__ROR4__(v625, 15) - v619);
          v625 ^= (v623 >> 1) ^ (HIDWORD(v604) * (v623 ^ v619));
          v625 ^= (v623 >> 15) ^ (HIDWORD(v604) * __ROL4__(v623 - v617, 3));
          v623 ^= v621 * (v625 - v617) - (v625 >> 13);
          v625 ^= __ROR4__(v623, 11) ^ (v617 * __ROR4__(-1313519016 - v623, 9));
          v623 ^= v625 + 1313519016 - v619;
          v625 ^= HIDWORD(v604) * (v623 ^ v621) - __ROR4__(v623, 7);
          v623 ^= v621 * __ROL4__(v625 ^ v619, 4) - __ROR4__(v625, 16);
          v625 ^= __ROR4__(v623, 4) + v617 * __ROR4__(-1313519016 - v623, 10);
          v623 ^= __ROR4__(v625, 9) ^ (v619 * __ROR4__(v625 + 1313519016, 4));
          v90 = (HIDWORD(v604) * __ROL4__(v623 ^ 0xC81ECB17, 8) - __ROL4__(v623, 2)) ^ v625;
          v623 ^= v621 * __ROR4__(-937506025 - v90, 11) - __ROR4__(v90, 12);
          v625 = (v623 >> 8) ^ (v617 * (v623 ^ v621)) ^ v90;
          v91 = *(int **)psz;
          v92 = (unsigned int)Src ^ v625 ^ v623 ^ v627;
          v93 = (unsigned int)i ^ v625;
          *(_DWORD *)psz += 8;
          *((_BYTE *)v91 - 4) = (unsigned __int8)i ^ v625;
          *(_BYTE *)v91 = v92;
          v94 = __ROR4__(v93, 8);
          *((_BYTE *)v91 - 5) = v94;
          v95 = __ROR4__(v92, 8);
          *((_BYTE *)v91 - 1) = v95;
          v96 = __ROR4__(v94, 8);
          *((_BYTE *)v91 - 6) = v96;
          v97 = __ROR4__(v95, 8);
          *((_BYTE *)v91 - 2) = v97;
          v98 = __ROR4__(v96, 8);
          v99 = __ROR4__(v97, 8);
          *((_BYTE *)v91 - 7) = v98;
          *((_BYTE *)v91 - 3) = v99;
          v84 = __ROR4__(v99, 8);
          v100 = v591-- == (char *)1;
          Src = (void *)v629;
          v83 = (unsigned __int8 *)v616;
          v625 = __ROR4__(v98, 8);
          i = (LPVOID)v85;
        }
        while ( !v100 );
        v70 = (unsigned int)v610;
      }
      v101 = v606;
      *(_QWORD *)((char *)v606 + v70) = v81;
      *(_DWORD *)v475 = 24;
      v102 = GetProcessHeap();
      v103 = HeapAlloc(v102, 8u, *(SIZE_T *)v475);
      LODWORD(v629) = v103;
      if ( v103 )
      {
        *(_DWORD *)v475 = dwBytes;
        *v103 = dwBytes;
        v104 = GetProcessHeap();
        v105 = HeapAlloc(v104, 8u, *(SIZE_T *)v475);
        if ( !v105 )
          goto LABEL_197;
        v103[1] = v105;
        *(_DWORD *)v475 = dwBytes;
        memcpy(v105, v101, *(size_t *)v475);
        v103[2] = 160;
        LODWORD(v480) = 160;
        v106 = GetProcessHeap();
        v107 = HeapAlloc(v106, 8u, v480);
        if ( !v107 )
          goto LABEL_197;
        v103[3] = v107;
        *(_DWORD *)v475 = 8;
        qmemcpy(v107, &unk_69D42C10, 0xA0u);
        v103 = (_DWORD *)v629;
        *(_DWORD *)(v629 + 16) = 8;
        v108 = GetProcessHeap();
        v109 = HeapAlloc(v108, 8u, *(SIZE_T *)v475);
        v101 = v606;
        if ( v109 )
        {
          v103[5] = v109;
          *v109 = dword_69D42CB0;
          v109[1] = dword_69D42CB4;
          v605 = v103;
          v103 = 0;
        }
        else
        {
LABEL_197:
          v79 = -1073741801;
        }
        if ( v103 )
        {
          if ( v103[1] )
          {
            v481 = (void *)v103[1];
            v110 = GetProcessHeap();
            HeapFree(v110, 0, v481);
            v103[1] = 0;
          }
          if ( v103[3] )
          {
            v482 = (void *)v103[3];
            v111 = GetProcessHeap();
            HeapFree(v111, 0, v482);
            v103[3] = 0;
          }
          if ( v103[5] )
          {
            v483 = (void *)v103[5];
            v112 = GetProcessHeap();
            HeapFree(v112, 0, v483);
            v103[5] = 0;
          }
          v113 = GetProcessHeap();
          HeapFree(v113, 0, v103);
        }
      }
      else
      {
        v79 = -1073741801;
      }
      if ( v79 < 0 )
      {
        v114 = v605;
      }
      else
      {
        v114 = 0;
        v607 = v605;
      }
      v115 = GetProcessHeap();
      HeapFree(v115, 0, v101);
      if ( v114 )
      {
        if ( v114[1] )
        {
          v484 = (void *)v114[1];
          v116 = GetProcessHeap();
          HeapFree(v116, 0, v484);
          v114[1] = 0;
        }
        if ( v114[3] )
        {
          v485 = (void *)v114[3];
          v117 = GetProcessHeap();
          HeapFree(v117, 0, v485);
          v114[3] = 0;
        }
        if ( v114[5] )
        {
          v486 = (void *)v114[5];
          v118 = GetProcessHeap();
          HeapFree(v118, 0, v486);
          v114[5] = 0;
        }
        v119 = GetProcessHeap();
        HeapFree(v119, 0, v114);
      }
      v60 = v622;
    }
    else
    {
      v79 = -1073741823;
    }
  }
  else
  {
    v79 = -1073741811;
  }
  v6 = v79 | 0x10000000;
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_435;
  v120 = v607;
  v121 = *(_DWORD *)v607;
  v622 = 4;
  v122 = RtlUIntAdd(4u, v121, (int *)&v622);
  if ( v122 < 0
    || (v122 = RtlUIntAdd(v622, 4, (int *)&v622), v122 < 0)
    || (v122 = RtlUIntAdd(v622, v120[2], (int *)&v622), v122 < 0)
    || (v122 = RtlUIntAdd(v622, 4, (int *)&v622), v122 < 0)
    || (v122 = RtlUIntAdd(v622, v120[4], (int *)&v622), v123 = v622, v122 < 0) )
  {
    v123 = v540;
  }
  LODWORD(dwBytes) = v123;
  if ( v122 >= 0 )
  {
    *(_DWORD *)v475 = v123;
    v124 = GetProcessHeap();
    v125 = HeapAlloc(v124, 8u, *(SIZE_T *)v475);
    v126 = v125;
    if ( v125 )
    {
      v623 = (unsigned int)v125;
      *v125 = *(_DWORD *)v607;
      v122 = RtlUIntAdd((unsigned int)v125, 4, (int *)&v623);
      if ( v122 >= 0 )
      {
        v127 = (int *)v607;
        *(_DWORD *)v475 = *(_DWORD *)v607;
        memcpy((void *)v623, *((const void **)v607 + 1), *(size_t *)v475);
        v122 = RtlUIntAdd(v623, *v127, (int *)&v623);
        if ( v122 >= 0 )
        {
          v128 = v623;
          *(_DWORD *)v623 = *((_DWORD *)v607 + 2);
          v122 = RtlUIntAdd(v128, 4, (int *)&v623);
          if ( v122 >= 0 )
          {
            v129 = v607;
            *(_DWORD *)v475 = *((_DWORD *)v607 + 2);
            memcpy((void *)v623, *((const void **)v607 + 3), *(size_t *)v475);
            v122 = RtlUIntAdd(v623, v129[2], (int *)&v623);
            if ( v122 >= 0 )
            {
              v130 = v623;
              *(_DWORD *)v623 = *((_DWORD *)v607 + 4);
              v122 = RtlUIntAdd(v130, 4, (int *)&v623);
              if ( v122 >= 0 )
              {
                v131 = v607;
                *(_DWORD *)v475 = *((_DWORD *)v607 + 4);
                memcpy((void *)v623, *((const void **)v607 + 5), *(size_t *)v475);
                v122 = RtlUIntAdd(v623, v131[4], (int *)&v623);
                if ( v122 >= 0 )
                {
                  v618 = v126;
                  v126 = 0;
                  LODWORD(v604) = dwBytes;
                }
              }
            }
          }
        }
      }
      if ( v126 )
      {
        v132 = GetProcessHeap();
        HeapFree(v132, 0, v126);
      }
    }
    else
    {
      v122 = -1073741801;
    }
  }
  v6 = v122 | 0x10000000;
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_435;
  LODWORD(dwBytes) = 0;
  *(_DWORD *)psz = 0;
  v580 = 8;
  v133 = RtlUIntAdd(8u, (int)v599, (int *)&v580);
  v6 = v133 | 0x10000000;
  v625 = v133 | 0x10000000;
  if ( v133 >= 0 )
  {
    v134 = (v580 + 7) & 0xFFFFFFF8;
    if ( v134 >= v580 )
    {
      v579 = (v580 + 7) & 0xFFFFFFF8;
      v6 = RtlUIntAdd(v134, 8, (int *)&v579);
      v135 = (HMODULE)v579;
      v625 = v6;
      if ( v6 >= 0 )
        goto LABEL_247;
    }
    else
    {
      v6 = -1073741675;
      v625 = -1073741675;
    }
    v135 = phModule[1];
LABEL_247:
    v605 = v135;
    if ( v6 >= 0 )
    {
      if ( v624 && v60 > 1 )
      {
        v140 = (_DWORD *)v624;
        v141 = 0;
        v616 = v624;
        while ( 1 )
        {
          LODWORD(v629) = *v140;
          v6 = RtlUIntAdd((unsigned int)v140, 4, (int *)&v616);
          v625 = v6;
          if ( v6 < 0 )
            break;
          v6 = RtlUIntAdd(v616, v629, (int *)&v616);
          v625 = v6;
          if ( v6 < 0 )
            break;
          v140 = (_DWORD *)v616;
          if ( ++v141 )
          {
            v142 = *(_DWORD *)v616;
            v6 = RtlUIntAdd(v616, 4, (int *)&v616);
            v625 = v6;
            if ( v6 < 0 )
              break;
            LODWORD(dwBytes) = v142;
            if ( v60 <= 2 )
              goto LABEL_249;
            v143 = (int *)v624;
            v144 = 0;
            v616 = v624;
            while ( 1 )
            {
              v145 = *v143;
              v6 = RtlUIntAdd((unsigned int)v143, 4, (int *)&v616);
              v625 = v6;
              if ( v6 < 0 )
                break;
              v6 = RtlUIntAdd(v616, v145, (int *)&v616);
              v625 = v6;
              if ( v6 < 0 )
                break;
              v143 = (int *)v616;
              if ( (unsigned int)++v144 >= 2 )
              {
                v146 = *(_DWORD *)v616;
                v6 = RtlUIntAdd(v616, 4, (int *)&v616);
                v625 = v6;
                if ( v6 >= 0 )
                  goto LABEL_267;
                break;
              }
            }
            v146 = *(_DWORD *)psz;
LABEL_267:
            if ( v6 < 0 )
              break;
            v622 = 4;
            v6 = RtlUIntAdd(4u, (int)v605, (int *)&v622);
            v625 = v6;
            if ( v6 < 0 )
              break;
            v6 = RtlUIntAdd(v622, 4, (int *)&v622);
            v625 = v6;
            if ( v6 < 0 )
              break;
            v6 = RtlUIntAdd(v622, dwBytes, (int *)&v622);
            v625 = v6;
            if ( v6 < 0 )
              break;
            v6 = RtlUIntAdd(v622, 4, (int *)&v622);
            v625 = v6;
            if ( v6 < 0 )
              break;
            v6 = RtlUIntAdd(v622, v146, (int *)&v622);
            v625 = v6;
            if ( v6 < 0 )
              break;
            if ( v622 > 0x400000 )
            {
              v6 = -2147418113;
              goto LABEL_434;
            }
            v136 = v622;
            v615 = v622;
            goto LABEL_251;
          }
        }
      }
      else
      {
LABEL_249:
        v6 = -1073741811;
        v625 = -1073741811;
      }
    }
  }
  v136 = v615;
LABEL_251:
  if ( v6 < 0 )
    goto LABEL_435;
  *(_DWORD *)v475 = v136;
  v137 = GetProcessHeap();
  v138 = HeapAlloc(v137, 8u, *(SIZE_T *)v475);
  if ( v138 )
  {
    v139 = v138;
    v620 = v138;
    v6 = 0x10000000;
  }
  else
  {
    v139 = v620;
    v6 = -805306345;
  }
  v147 = v618;
  v625 = v6;
  if ( v6 < 0 )
    goto LABEL_436;
  if ( !v618 || !v139 )
  {
    v6 = -2147024809;
LABEL_296:
    v625 = v6;
    goto LABEL_436;
  }
  v554 = 0;
  v552[2] = v604;
  v552[0] = (unsigned int)v618;
  v552[1] = (unsigned int)v139;
  v553 = v136;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule) )
  {
    NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation");
    if ( NtQuerySystemInformation )
    {
      v152 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
               NtQuerySystemInformation,
               134,
               v552,
               20,
               0);
      v6 = v152 | 0x10000000;
      v625 = v152 | 0x10000000;
      if ( v152 < 0 )
      {
        v136 = v615;
      }
      else
      {
        v136 = v553;
        v615 = v553;
      }
      goto LABEL_294;
    }
    LastError = GetLastError();
    v6 = LastError;
    v625 = LastError;
    v149 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v625 = v6;
      v149 = 1;
    }
    v136 = v615;
  }
  else
  {
    v148 = GetLastError();
    v6 = v148;
    v625 = v148;
    v149 = v148 < 0;
    if ( v148 > 0 )
    {
      v6 = (unsigned __int16)v148 | 0x80070000;
      v625 = v6;
      v149 = 1;
    }
  }
  if ( !v149 )
  {
    v6 = -2147467259;
    v625 = -2147467259;
  }
LABEL_294:
  if ( v6 == -805306333 )
  {
    v6 = -2147024774;
    goto LABEL_296;
  }
  if ( v6 >= 0 )
  {
    v153 = 0;
    if ( v136 < 4 )
    {
LABEL_299:
      v154 = -1073741762;
      goto LABEL_352;
    }
    v155 = *(_DWORD *)v620;
    v156 = (char *)v620 + 4;
    if ( (char *)v620 + 4 < v620 )
      goto LABEL_351;
    if ( v136 - 4 < v155 )
      goto LABEL_299;
    v157 = (unsigned int *)&v156[v155];
    if ( &v156[v155] < v156 || v155 >= 0xFFFFFFFC )
      goto LABEL_351;
    if ( v615 - (v155 + 4) < 4 )
      goto LABEL_299;
    v158 = *v157;
    v627 = *v157;
    v606 = v157 + 1;
    if ( v157 + 1 < v157 )
      goto LABEL_351;
    v159 = v155 + 8;
    if ( v155 + 8 < v155 + 4 )
      goto LABEL_351;
    if ( v615 - v159 < v158 )
      goto LABEL_299;
    if ( (char *)v606 + v158 < v606 || v158 + v159 < v159 )
      goto LABEL_351;
    if ( v615 - (v158 + v159) < 4 )
      goto LABEL_299;
    LODWORD(v604) = *(_DWORD *)((char *)v606 + v158);
    v599 = (char *)v606 + v158 + 4;
    if ( v599 < (char *)v606 + v158 )
      goto LABEL_351;
    v160 = v158 + v159;
    v161 = v158 + v159 + 4;
    if ( v161 < v160 )
      goto LABEL_351;
    if ( v615 - v161 < (unsigned int)v604 )
      goto LABEL_299;
    LODWORD(v629) = v604 + v161;
    if ( (unsigned int)v604 + v161 < v161 )
    {
LABEL_351:
      v154 = -1073741675;
      goto LABEL_352;
    }
    if ( v615 != (_DWORD)v629 || v155 + v158 + (_DWORD)v604 + 12 != v615 )
      goto LABEL_299;
    *(_DWORD *)v475 = 24;
    v162 = GetProcessHeap();
    v163 = HeapAlloc(v162, 8u, *(SIZE_T *)v475);
    if ( !v163 )
    {
      v154 = -1073741801;
LABEL_341:
      if ( v154 >= 0 )
      {
        Size = (unsigned int)v153;
        v153 = 0;
      }
      if ( v153 )
      {
        if ( v153[1] )
        {
          v490 = (void *)v153[1];
          v176 = GetProcessHeap();
          HeapFree(v176, 0, v490);
          v153[1] = 0;
        }
        if ( v153[3] )
        {
          v491 = (void *)v153[3];
          v177 = GetProcessHeap();
          HeapFree(v177, 0, v491);
          v153[3] = 0;
        }
        if ( v153[5] )
        {
          v492 = (void *)v153[5];
          v178 = GetProcessHeap();
          HeapFree(v178, 0, v492);
          v153[5] = 0;
        }
        v179 = GetProcessHeap();
        HeapFree(v179, 0, v153);
      }
LABEL_352:
      v6 = v154 | 0x10000000;
      v625 = v6;
      if ( v6 < 0 )
      {
LABEL_435:
        v147 = v618;
        goto LABEL_436;
      }
      Src = 0;
      v180 = 0;
      v619 = 0;
      if ( !Size || (i = *(LPVOID *)(Size + 4)) == 0 || !*(_DWORD *)Size )
      {
        v6 = -805306355;
LABEL_434:
        v625 = v6;
        goto LABEL_435;
      }
      v181 = *(_DWORD *)Size - 8;
      v606 = (void *)v181;
      *(_DWORD *)v475 = v181;
      v182 = GetProcessHeap();
      v183 = (char *)HeapAlloc(v182, 0, *(SIZE_T *)v475);
      v591 = v183;
      if ( v183 )
      {
        v616 = (unsigned int)v183;
        v628 = -1419157410;
        v615 = 0;
        LODWORD(v629) = 133239679;
        v184 = 0;
        v185 = (unsigned __int8 *)i;
        v621 = (unsigned int)i;
        v186 = v181 & 7;
        if ( (v181 & 7) != 0 )
        {
          v610 = 0;
          *(_DWORD *)psz = 0;
          v187 = 56;
          while ( 1 )
          {
            ++v621;
            v188 = *v185;
            if ( *(int *)psz >= 4 )
              v610 = (LPVOID)((v188 << v187) | (unsigned int)v610);
            else
              v615 |= v188 << (v187 - 32);
            v187 -= 8;
            ++*(_DWORD *)psz;
            if ( *(int *)psz >= v186 )
              break;
            v185 = (unsigned __int8 *)v621;
          }
          v189 = 0;
          v190 = v615 ^ 0x92F65A5;
          v191 = (unsigned int)v610 ^ 0x699A899C;
          v623 = v615 ^ 0x92F65A5;
          v625 = (unsigned int)v610 ^ 0x699A899C;
          *(_DWORD *)psz = v615 ^ 0x92F65A5;
          v605 = (LPVOID)((unsigned int)v610 ^ 0x699A899C);
          v599 = 0;
          if ( v186 )
          {
            v192 = v616;
            do
            {
              LODWORD(dwBytes) = v192 + 1;
              if ( v189 >= 4 )
              {
                v605 = (LPVOID)__ROL4__(v605, 8);
                v193 = (int *)v605;
              }
              else
              {
                *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                v193 = *(int **)psz;
              }
              LODWORD(v604) = v193;
              *(_BYTE *)v616 = (_BYTE)v193;
              v192 = dwBytes;
              v189 = (int)v599 + 1;
              v599 = (void *)v189;
              v616 = dwBytes;
            }
            while ( v189 < v186 );
            v191 = v625;
            v190 = v623;
            v616 = dwBytes;
          }
          if ( (unsigned int)v186 <= 4 )
          {
            v625 = 0;
            if ( (unsigned int)v186 < 4 )
              v623 = v190 >> (8 * (4 - v186)) << (8 * (4 - v186));
          }
          else
          {
            v625 = v191 >> (8 * (8 - v186)) << (8 * (8 - v186));
          }
          v181 = (unsigned int)v606;
        }
        else
        {
          v610 = (LPVOID)-1;
          v625 = 0;
          v623 = 0;
        }
        v599 = (void *)(v181 >> 3);
        if ( v181 >> 3 )
        {
          v622 = WORD1(v629);
          LODWORD(v629) = 4991;
          v194 = v625;
          v617 = HIWORD(v628);
          v195 = (unsigned __int8 *)(v621 + 2);
          v604 = 0x605EAC987321LL;
          *(_DWORD *)psz = v616 + 7;
          v616 = v621 + 2;
          do
          {
            v196 = v195[1] | ((*v195 | ((*(v195 - 1) | (*(v195 - 2) << 8)) << 8)) << 8);
            v197 = v195[2] << 8;
            v627 = v196;
            v198 = v616;
            v199 = (*(unsigned __int8 *)(v616 + 4) | ((*(unsigned __int8 *)(v616 + 3) | v197) << 8)) << 8;
            v616 += 8;
            v200 = *(unsigned __int8 *)(v198 + 5) | v199;
            v625 = v604 ^ v196 ^ v623 ^ v200 ^ v194;
            v623 ^= v196;
            v623 ^= __ROL4__(v625, 10) + v629 * __ROL4__(v625 + 1419157410, 5);
            v625 ^= v617 * __ROR4__(v623 + 133239679, 9) - __ROL4__(v623, 2);
            v623 ^= HIDWORD(v604) * (v625 - v629) - (v625 >> 13);
            v201 = (v622 * __ROL4__(v617 ^ v623, 6) - __ROL4__(v623, 2)) ^ v625;
            v623 ^= 133239679 - (v201 ^ 0xAB69605E);
            v625 = (v617 * (v629 ^ v623)) ^ __ROR4__(v623, 6) ^ v201;
            v623 ^= __ROL4__(v625, 2) + HIDWORD(v604) * __ROR4__(v625 + 133239679, 15);
            v625 ^= v622 * __ROR4__(v623 + 1419157410, 14) - __ROL4__(v623, 8);
            v623 ^= __ROR4__(v625, 10) ^ (v629 * __ROR4__(v625 ^ 0xAB69605E, 12));
            v625 ^= (v623 >> 10) ^ (v617 * (v622 ^ v623));
            v623 ^= v622 * (HIDWORD(v604) + __ROR4__(~v625, 5));
            v625 ^= (v623 - v622) ^ 0xAB69605E;
            v623 ^= (v625 >> 2) + v629 * __ROL4__(v622 ^ v625, 2);
            v625 ^= __ROL4__(v623, 7) + v617 * __ROR4__(v623 - 133239679, 6);
            v623 ^= HIDWORD(v604) * (v629 ^ v625) + __ROR4__(v625, 9);
            v625 ^= __ROL4__(v623, 7) + v622 * __ROL4__(v617 ^ v623, 5);
            v623 ^= v625 ^ v604;
            v625 ^= v629 * (__ROR4__(v623, 3) - v617);
            v623 ^= HIDWORD(v604) * __ROR4__(v625 - 133239679, 1) - __ROR4__(v625, 6);
            v625 ^= __ROL4__(v623, 14) + v622 * __ROL4__(v623 - 1419157410, 3);
            v202 = *(int **)psz;
            v623 ^= v629 * __ROL4__(v625 - 1419157410, 15) - __ROR4__(v625, 14);
            v625 ^= (v623 >> 3) ^ (v617 * (v623 ^ HIDWORD(v604)));
            v203 = v615 ^ __ROL4__(v625, 2) ^ (HIDWORD(v604) * __ROL4__(v625 ^ 0x7F1137F, 4)) ^ v623;
            v204 = (unsigned int)v610 ^ v625;
            *(_BYTE *)(*(_DWORD *)psz - 4) = v203;
            *(_BYTE *)v202 = v204;
            v205 = __ROR4__(v203, 8);
            *((_BYTE *)v202 - 5) = v205;
            v206 = __ROR4__(v204, 8);
            *((_BYTE *)v202 - 1) = v206;
            v207 = __ROR4__(v205, 8);
            *((_BYTE *)v202 - 6) = v207;
            v208 = __ROR4__(v206, 8);
            *((_BYTE *)v202 - 2) = v208;
            v209 = __ROR4__(v207, 8);
            v210 = __ROR4__(v208, 8);
            *((_BYTE *)v202 - 7) = v209;
            *((_BYTE *)v202 - 3) = v210;
            v623 = __ROR4__(v209, 8);
            v194 = __ROR4__(v210, 8);
            v615 = v627;
            v610 = (LPVOID)v200;
            *(_DWORD *)psz += 8;
            v100 = v599 == (void *)1;
            v599 = (char *)v599 - 1;
            v195 = (unsigned __int8 *)v616;
          }
          while ( !v100 );
          v181 = (unsigned int)v606;
        }
        v211 = v591;
        for ( k = 0; k < v181; ++k )
          v184 ^= v591[k];
        if ( v184 != *(_DWORD *)((char *)i + v181) || *(_DWORD *)((char *)i + v181 + 4) )
        {
          v213 = -1073425151;
        }
        else
        {
          Src = v591;
          v211 = 0;
          v619 = v181;
          v213 = 0;
        }
        if ( v211 )
        {
          v214 = GetProcessHeap();
          HeapFree(v214, 0, v211);
        }
        if ( v213 >= 0 )
        {
          v180 = 0;
          v215 = (_BYTE *)v619;
          v6 = 0x10000000;
          HIDWORD(dwBytes) = Src;
          v601[0] = (LPVOID)v619;
LABEL_394:
          v625 = v6;
          if ( v180 )
          {
            v216 = GetProcessHeap();
            HeapFree(v216, 0, v180);
          }
          if ( v6 < 0 )
            goto LABEL_435;
          v610 = 0;
          v616 = HIDWORD(dwBytes);
          if ( (unsigned int)v215 < 4 )
            goto LABEL_432;
          LODWORD(v604) = *(_DWORD *)HIDWORD(dwBytes);
          v217 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&v616);
          if ( v217 < 0 )
            goto LABEL_433;
          v217 = RtlUIntAdd(0, 4, (int *)&v610);
          if ( v217 < 0 )
            goto LABEL_433;
          if ( (unsigned int)(v215 - (_BYTE *)v610) < 4 )
            goto LABEL_432;
          v218 = *(_DWORD *)v616;
          v217 = RtlUIntAdd(v616, 4, (int *)&v616);
          if ( v217 < 0 )
            goto LABEL_433;
          v217 = RtlUIntAdd((unsigned int)v610, 4, (int *)&v610);
          if ( v217 < 0 )
            goto LABEL_433;
          if ( v215 - (_BYTE *)v610 < v218 )
            goto LABEL_432;
          v217 = RtlUIntAdd((unsigned int)v610, v218, (int *)&v610);
          if ( v217 < 0 )
          {
LABEL_433:
            v6 = v217 | 0x10000000;
            goto LABEL_434;
          }
          v219 = (int *)v616;
          if ( (char *)v601[0] + HIDWORD(dwBytes) < (LPVOID)(v218 + v616)
            || (char *)v601[0] + HIDWORD(dwBytes) - v616 - v218 >= (LPVOID)8 )
          {
LABEL_432:
            v217 = -1073741762;
            goto LABEL_433;
          }
          v605 = 0;
          v220 = 0;
          *(_DWORD *)psz = 0;
          v217 = 0;
          if ( v616 )
          {
            v217 = RtlUIntAdd(v616, v218, (int *)v601);
            if ( v217 >= 0 )
            {
              v221 = (int *)v601[0];
              while ( v219 < v221 )
              {
                v217 = RtlUIntAdd((unsigned int)v219, 4, (int *)&v629);
                if ( v217 < 0 )
                  goto LABEL_433;
                if ( (LPVOID)v629 > v601[0] )
                  goto LABEL_425;
                v217 = RtlUIntAdd(4u, *v219, (int *)&v627);
                if ( v217 < 0 )
                {
                  v222 = v566;
                }
                else
                {
                  v222 = v627;
                  v566 = v627;
                }
                if ( v217 < 0 )
                  goto LABEL_433;
                v217 = RtlUIntAdd((unsigned int)v219, v222, (int *)&v619);
                if ( v217 < 0 )
                  goto LABEL_433;
                v219 = (int *)v619;
                v221 = (int *)v601[0];
                if ( (LPVOID)v619 > v601[0] )
                  goto LABEL_425;
                v605 = (char *)v605 + 1;
              }
              if ( v219 == v221 )
              {
                v219 = (int *)v616;
                v220 = *(int **)psz;
                goto LABEL_422;
              }
LABEL_425:
              v217 = -1073741811;
            }
            goto LABEL_433;
          }
LABEL_422:
          if ( v218 )
          {
            *(_DWORD *)v475 = v218;
            v223 = GetProcessHeap();
            v220 = (int *)HeapAlloc(v223, 8u, *(SIZE_T *)v475);
            *(_DWORD *)psz = v220;
            if ( !v220 )
            {
              v217 = -1073741801;
              goto LABEL_430;
            }
            v217 = 0;
          }
          if ( v219 )
          {
            *(_DWORD *)v475 = v218;
            memcpy(v220, v219, *(size_t *)v475);
            v220 = *(int **)psz;
          }
          v589 = v220;
          v587 = v605;
LABEL_430:
          if ( v217 < 0 || (LPVOID)v604 == v587 )
            goto LABEL_433;
          goto LABEL_432;
        }
        v180 = Src;
      }
      v215 = v601[0];
      v6 = -805306367;
      goto LABEL_394;
    }
    if ( v620 == (LPVOID)-4 )
    {
      *v163 = 0;
      v163[1] = 0;
    }
    else
    {
      *(_DWORD *)v475 = v155;
      *v163 = v155;
      v164 = GetProcessHeap();
      v165 = HeapAlloc(v164, 8u, *(SIZE_T *)v475);
      if ( !v165 )
      {
LABEL_321:
        v154 = -1073741801;
        goto LABEL_333;
      }
      v163[1] = v165;
      *(_DWORD *)v475 = v155;
      memcpy(v165, (char *)v620 + 4, *(size_t *)v475);
    }
    if ( v606 )
    {
      v166 = v627;
      *(_DWORD *)v475 = v627;
      v163[2] = v627;
      v167 = GetProcessHeap();
      v168 = HeapAlloc(v167, 8u, *(SIZE_T *)v475);
      if ( !v168 )
        goto LABEL_321;
      v163[3] = v168;
      *(_DWORD *)v475 = v166;
      memcpy(v168, v606, *(size_t *)v475);
    }
    else
    {
      v163[2] = 0;
      v163[3] = 0;
    }
    if ( v599 )
    {
      v169 = v604;
      *(_DWORD *)v475 = v604;
      v163[4] = v604;
      v170 = GetProcessHeap();
      v171 = HeapAlloc(v170, 8u, *(SIZE_T *)v475);
      if ( !v171 )
        goto LABEL_321;
      v163[5] = v171;
      *(_DWORD *)v475 = v169;
      memcpy(v171, v599, *(size_t *)v475);
    }
    else
    {
      v163[4] = 0;
      v163[5] = 0;
    }
    v153 = v163;
    v154 = 0;
    v163 = 0;
LABEL_333:
    if ( v163 )
    {
      if ( v163[1] )
      {
        v487 = (void *)v163[1];
        v172 = GetProcessHeap();
        HeapFree(v172, 0, v487);
        v163[1] = 0;
      }
      if ( v163[3] )
      {
        v488 = (void *)v163[3];
        v173 = GetProcessHeap();
        HeapFree(v173, 0, v488);
        v163[3] = 0;
      }
      if ( v163[5] )
      {
        v489 = (void *)v163[5];
        v174 = GetProcessHeap();
        HeapFree(v174, 0, v489);
        v163[5] = 0;
      }
      v175 = GetProcessHeap();
      HeapFree(v175, 0, v163);
    }
    goto LABEL_341;
  }
LABEL_436:
  if ( v603 )
  {
    v493 = (void *)v603;
    v224 = GetProcessHeap();
    HeapFree(v224, 0, v493);
  }
  v225 = v607;
  if ( v607 )
  {
    if ( *((_DWORD *)v607 + 1) )
    {
      v494 = (void *)*((_DWORD *)v607 + 1);
      v226 = GetProcessHeap();
      HeapFree(v226, 0, v494);
      v225[1] = 0;
    }
    if ( v225[3] )
    {
      v495 = (void *)v225[3];
      v227 = GetProcessHeap();
      HeapFree(v227, 0, v495);
      v225[3] = 0;
    }
    if ( v225[5] )
    {
      v496 = (void *)v225[5];
      v228 = GetProcessHeap();
      HeapFree(v228, 0, v496);
      v225[5] = 0;
    }
    v229 = GetProcessHeap();
    HeapFree(v229, 0, v225);
  }
  if ( v147 )
  {
    v230 = GetProcessHeap();
    HeapFree(v230, 0, v147);
  }
  if ( v620 )
  {
    v497 = v620;
    v231 = GetProcessHeap();
    HeapFree(v231, 0, v497);
  }
  v232 = (_DWORD *)Size;
  if ( Size )
  {
    if ( *(_DWORD *)(Size + 4) )
    {
      v498 = *(void **)(Size + 4);
      v233 = GetProcessHeap();
      HeapFree(v233, 0, v498);
      v232[1] = 0;
    }
    if ( v232[3] )
    {
      v499 = (void *)v232[3];
      v234 = GetProcessHeap();
      HeapFree(v234, 0, v499);
      v232[3] = 0;
    }
    if ( v232[5] )
    {
      v500 = (void *)v232[5];
      v235 = GetProcessHeap();
      HeapFree(v235, 0, v500);
      v232[5] = 0;
    }
    v236 = GetProcessHeap();
    HeapFree(v236, 0, v232);
  }
  v237 = 0;
  if ( HIDWORD(dwBytes) )
  {
    v501 = (void *)HIDWORD(dwBytes);
    v238 = GetProcessHeap();
    HeapFree(v238, 0, v501);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  if ( !v587 )
    goto LABEL_462;
  if ( !v589 )
  {
    v6 = -1073741811;
    v625 = -1073741811;
LABEL_465:
    v239 = 0;
    goto LABEL_466;
  }
  v240 = *(_DWORD *)v589;
  v619 = (unsigned int)v589;
  v6 = RtlUIntAdd((unsigned int)v589, 4, (int *)&v619);
  v625 = v6;
  if ( v6 < 0 )
  {
    v240 = v539;
    v241 = v538;
  }
  else
  {
    v241 = v240 != 0 ? (int *)v619 : 0;
  }
  if ( v6 < 0 )
    goto LABEL_465;
  if ( v240 != 4 )
    goto LABEL_82;
  v239 = *v241;
  m = v239;
LABEL_466:
  if ( v6 < 0 )
    goto LABEL_17;
  if ( v239 == -805306333 )
  {
    v239 = -2147024774;
    m = -2147024774;
  }
  if ( v239 != -2147024774 )
  {
    v6 = v239;
    v625 = v239;
    if ( v239 < 0 )
      goto LABEL_17;
  }
  if ( v587 != (LPVOID)6 )
    goto LABEL_462;
  if ( v589 )
  {
    v621 = (unsigned int)v589;
    LODWORD(v629) = *(_DWORD *)v589;
    v6 = RtlUIntAdd((unsigned int)v589, 4, (int *)&v621);
    v625 = v6;
    if ( v6 < 0
      || (v6 = RtlUIntAdd(v621, v629, (int *)&v621), v625 = v6, v6 < 0)
      || (v242 = *(_DWORD *)v621, v6 = RtlUIntAdd(v621, 4, (int *)&v621), v625 = v6, v6 < 0) )
    {
      v242 = v537;
      v243 = v551;
    }
    else
    {
      v243 = v242 != 0 ? (unsigned int *)v621 : 0;
    }
    if ( v6 < 0 )
    {
      v601[0] = v560;
      Size = v559;
    }
    else
    {
      if ( v242 != 8 )
        goto LABEL_82;
      Size = *v243;
      v601[0] = (LPVOID)v243[1];
    }
  }
  else
  {
    v6 = -1073741811;
    v625 = -1073741811;
    v601[0] = v560;
    Size = v559;
  }
  if ( v6 < 0 )
    goto LABEL_17;
  if ( v589 )
  {
    v245 = v589;
    v246 = 0;
    v621 = (unsigned int)v589;
    while ( 1 )
    {
      LODWORD(v629) = *v245;
      v6 = RtlUIntAdd((unsigned int)v245, 4, (int *)&v621);
      v625 = v6;
      if ( v6 < 0 )
        break;
      v6 = RtlUIntAdd(v621, v629, (int *)&v621);
      v625 = v6;
      if ( v6 < 0 )
        break;
      v245 = (_DWORD *)v621;
      if ( (unsigned int)++v246 >= 2 )
      {
        v247 = *(_DWORD *)v621;
        v6 = RtlUIntAdd(v621, 4, (int *)&v621);
        v625 = v6;
        if ( v6 >= 0 )
        {
          v248 = v247 != 0 ? (int *)v621 : 0;
          goto LABEL_503;
        }
        break;
      }
    }
    v247 = v550;
    v248 = v549;
LABEL_503:
    if ( v6 >= 0 )
    {
      if ( v247 != 4 )
        goto LABEL_82;
      v244 = *v248;
      goto LABEL_493;
    }
  }
  else
  {
    v6 = -1073741811;
    v625 = -1073741811;
  }
  v244 = v565;
LABEL_493:
  v603 = v244;
  if ( v6 < 0 )
    goto LABEL_17;
  if ( !v589 )
  {
    v6 = -1073741811;
    goto LABEL_83;
  }
  v249 = v589;
  v250 = 0;
  v621 = (unsigned int)v589;
  while ( 1 )
  {
    LODWORD(v629) = *v249;
    v6 = RtlUIntAdd((unsigned int)v249, 4, (int *)&v621);
    v625 = v6;
    if ( v6 < 0 )
      break;
    v6 = RtlUIntAdd(v621, v629, (int *)&v621);
    v625 = v6;
    if ( v6 < 0 )
      break;
    v249 = (_DWORD *)v621;
    if ( (unsigned int)++v250 >= 3 )
    {
      v251 = *(_DWORD *)v621;
      LODWORD(v604) = *(_DWORD *)v621;
      v6 = RtlUIntAdd(v621, 4, (int *)&v621);
      v625 = v6;
      if ( v6 >= 0 )
      {
        v252 = v251 != 0 ? (const void *)v621 : 0;
        goto LABEL_513;
      }
      break;
    }
  }
  v252 = v547;
  LODWORD(v604) = v548;
LABEL_513:
  if ( v6 < 0 )
    goto LABEL_17;
  v253 = v589;
  v621 = (unsigned int)v589;
  v619 = 0;
  while ( 1 )
  {
    LODWORD(v629) = *v253;
    v6 = RtlUIntAdd((unsigned int)v253, 4, (int *)&v621);
    v625 = v6;
    if ( v6 < 0 )
      break;
    v6 = RtlUIntAdd(v621, v629, (int *)&v621);
    v625 = v6;
    if ( v6 < 0 )
      break;
    v253 = (_DWORD *)v621;
    if ( ++v619 >= 4 )
    {
      LODWORD(v629) = *(_DWORD *)v621;
      v6 = RtlUIntAdd(v621, 4, (int *)&v621);
      v625 = v6;
      if ( v6 >= 0 )
      {
        v254 = v629;
        v255 = (_DWORD)v629 != 0 ? (unsigned int *)v621 : 0;
        goto LABEL_521;
      }
      break;
    }
  }
  v254 = v546;
  v255 = v545;
LABEL_521:
  if ( v6 < 0 )
  {
    v256 = v536;
  }
  else
  {
    if ( v254 != 4 )
      goto LABEL_82;
    v256 = *v255;
  }
  v619 = v256;
  if ( v6 < 0 )
    goto LABEL_17;
  v257 = v589;
  v621 = (unsigned int)v589;
  while ( 1 )
  {
    LODWORD(v629) = *v257;
    v6 = RtlUIntAdd((unsigned int)v257, 4, (int *)&v621);
    v625 = v6;
    if ( v6 < 0 )
      break;
    v6 = RtlUIntAdd(v621, v629, (int *)&v621);
    v625 = v6;
    if ( v6 < 0 )
      break;
    v257 = (_DWORD *)v621;
    if ( (unsigned int)++v237 >= 5 )
    {
      v258 = *(_DWORD *)v621;
      v6 = RtlUIntAdd(v621, 4, (int *)&v621);
      v625 = v6;
      if ( v6 >= 0 )
      {
        v259 = v258 != 0 ? (char **)v621 : 0;
        goto LABEL_533;
      }
      break;
    }
  }
  v258 = v544;
  v259 = v543;
LABEL_533:
  if ( v6 < 0 )
  {
    v260 = v602;
  }
  else
  {
    if ( v258 != 4 )
      goto LABEL_82;
    v260 = *v259;
  }
  if ( v6 < 0 )
    goto LABEL_17;
  if ( v593 != (char *)Size || v592 != v601[0] )
  {
LABEL_462:
    v6 = -1073425151;
    goto LABEL_83;
  }
  Size_4 = (int)v260;
  if ( v619 > 4 )
  {
    v6 = -2147024774;
    v625 = -2147024774;
    v586 = (HMODULE)v603;
    goto LABEL_17;
  }
  v5 = v611;
  if ( (unsigned int)v604 > 4 )
  {
    v6 = -2147024774;
    v625 = -2147024774;
    v586 = (HMODULE)v603;
    goto LABEL_18;
  }
  *(_DWORD *)v475 = v604;
  memcpy(v611, v252, *(size_t *)v475);
  v586 = (HMODULE)v603;
LABEL_547:
  if ( v6 < 0 )
    goto LABEL_18;
  v11 = (LPVOID)v624;
  if ( m )
  {
    v6 = m;
    v625 = m;
  }
LABEL_19:
  if ( v11 )
  {
    v476 = v11;
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v476);
  }
  if ( v589 )
  {
    v477 = v589;
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v477);
  }
  if ( v595 )
  {
    v478 = v595;
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v478);
  }
  if ( v598 )
  {
    v479 = v598;
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v479);
  }
  if ( v6 < 0 )
    goto LABEL_5;
  if ( Size_4 )
  {
    v599 = 0;
    LODWORD(dwBytes) = 0;
    v571 = 0;
    v572 = 0;
    v573 = 0;
    *(_DWORD *)v475 = 160;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, *(SIZE_T *)v475);
    LODWORD(v629) = v19;
    if ( !v19 )
      goto LABEL_866;
    v599 = v19;
    qmemcpy(v19, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v475 = 8;
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, *(SIZE_T *)v475);
    v627 = (unsigned int)v21;
    if ( !v21 )
      goto LABEL_866;
    *v21 = dword_69D42D58;
    v21[1] = dword_69D42D5C;
    LODWORD(dwBytes) = v21;
    v22 = __rdtsc();
    v595 = (LPVOID)HIDWORD(v22);
    v598 = (LPVOID)v22;
    v618 = 0;
    if ( (RtlUIntAdd(4u, 4, (int *)&v602) & 0x80000000) != 0 )
      goto LABEL_866;
    if ( (RtlUIntAdd(0, (int)v602, (int *)&v618) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 160, (int *)&v602) & 0x80000000) == 0
      && (RtlUIntAdd((unsigned int)v618, (int)v602, (int *)&v618) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 8, (int *)&v602) & 0x80000000) == 0
      && (RtlUIntAdd((unsigned int)v618, (int)v602, (int *)&v618) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 8, (int *)&v602) & 0x80000000) == 0
      && (RtlUIntAdd((unsigned int)v618, (int)v602, (int *)&v618) & 0x80000000) == 0
      && (v23 = v618,
          *(_DWORD *)v475 = v618,
          v24 = GetProcessHeap(),
          v25 = (int *)HeapAlloc(v24, 8u, *(SIZE_T *)v475),
          v26 = v25,
          (v615 = (unsigned int)v25) != 0) )
    {
      if ( (RtlUIntAdd((unsigned int)v25, 4, (int *)&v602) & 0x80000000) == 0
        && v26 + 2 <= (_DWORD *)((char *)v23 + (int)v26) )
      {
        v27 = v602;
        *v26 = 4;
        *(_DWORD *)v27 = 4;
        m = (unsigned int)v26;
        if ( (RtlUIntAdd(4u, *v26, (int *)&v602) & 0x80000000) == 0
          && (RtlUIntAdd((unsigned int)v26, (int)v602, (int *)&m) & 0x80000000) == 0 )
        {
          v261 = (_DWORD *)m;
          if ( (RtlUIntAdd(m, 4, (int *)&v602) & 0x80000000) == 0 && v261 + 41 <= (_DWORD *)((char *)v618 + v615) )
          {
            v262 = (const void *)v629;
            *v261 = 160;
            qmemcpy(v602, v262, 0xA0u);
            v263 = (int *)v615;
            v264 = 0;
            m = v615;
            for ( Size_4 = 0; (unsigned int)Size_4 < 2; ++Size_4 )
            {
              if ( (RtlUIntAdd(4u, *v263, (int *)&v602) & 0x80000000) != 0
                || (RtlUIntAdd((unsigned int)v263, (int)v602, (int *)&m) & 0x80000000) != 0 )
              {
                goto LABEL_856;
              }
              v263 = (int *)m;
            }
            if ( (RtlUIntAdd(m, 4, (int *)&v602) & 0x80000000) == 0 )
            {
              v6 = v625;
              if ( v263 + 3 <= (_DWORD *)((char *)v618 + v615) )
              {
                v265 = (_DWORD *)v627;
                v266 = v602;
                *v263 = 8;
                *(_DWORD *)v266 = *v265;
                *((_DWORD *)v266 + 1) = v265[1];
                v267 = (int *)v615;
                for ( m = v615; ; v267 = (int *)m )
                {
                  if ( (RtlUIntAdd(4u, *v267, (int *)&v602) & 0x80000000) != 0
                    || (RtlUIntAdd((unsigned int)v267, (int)v602, (int *)&m) & 0x80000000) != 0 )
                  {
                    goto LABEL_856;
                  }
                  if ( (unsigned int)++v264 >= 3 )
                    break;
                }
                v268 = (_DWORD *)m;
                if ( (RtlUIntAdd(m, 4, (int *)&v602) & 0x80000000) != 0 )
                  goto LABEL_856;
                v269 = (int)v618;
                if ( v268 + 3 > (_DWORD *)((char *)v618 + v615) )
                  goto LABEL_856;
                v270 = v602;
                v271 = v598;
                *v268 = 8;
                *(_DWORD *)v270 = v271;
                *((_DWORD *)v270 + 1) = v595;
                if ( (RtlUIntAdd(4u, 4, (int *)&v602) & 0x80000000) != 0 )
                  goto LABEL_856;
                v272 = (unsigned int)v602;
                v593 = v602;
                if ( (RtlUIntAdd(4u, 8, (int *)&v602) & 0x80000000) != 0
                  || (RtlUIntAdd(v272, (int)v602, (int *)&v593) & 0x80000000) != 0 )
                {
                  goto LABEL_856;
                }
                v273 = 0;
                HIDWORD(v604) = 0;
                m = 0;
                i = 0;
                v619 = 0;
                v616 = 0;
                v624 = 0;
                v606 = 0;
                *(_DWORD *)psz = 0;
                Src = 0;
                v605 = 0;
                v274 = __rdtsc();
                LODWORD(v629) = HIDWORD(v274);
                v602 = (char *)v274;
                v578 = 8;
                v275 = RtlUIntAdd(8u, v269, (int *)&v578);
                if ( v275 >= 0 )
                {
                  Size_4 = (v578 + 7) & 0xFFFFFFF8;
                  if ( Size_4 >= v578 )
                  {
                    *(_DWORD *)v475 = (v578 + 7) & 0xFFFFFFF8;
                    v276 = GetProcessHeap();
                    v277 = HeapAlloc(v276, 8u, *(SIZE_T *)v475);
                    v603 = (int)v277;
                    if ( v277 )
                    {
                      HIDWORD(dwBytes) = v277;
                      *v277 = 4;
                      v275 = RtlUIntAdd((unsigned int)v277, 4, (int *)&dwBytes + 1);
                      if ( v275 < 0 )
                      {
                        v279 = (char *)v603;
                      }
                      else
                      {
                        v278 = HIDWORD(dwBytes);
                        *(_DWORD *)HIDWORD(dwBytes) = v618;
                        v275 = RtlUIntAdd(v278, 4, (int *)&dwBytes + 1);
                        v279 = (char *)v603;
                        if ( v275 >= 0 )
                        {
                          v280 = Size_4;
                          *(_DWORD *)v475 = v618;
                          v474 = (const void *)v615;
                          *(_DWORD *)(v603 + Size_4 - 8) = v602;
                          v471 = (void *)HIDWORD(dwBytes);
                          *(_DWORD *)&v279[v280 - 4] = v629;
                          memcpy(v471, v474, *(size_t *)v475);
                          HIDWORD(v604) = v603;
                          v279 = 0;
                          m = Size_4;
                        }
                      }
                      if ( v279 )
                      {
                        v502 = v279;
                        v281 = GetProcessHeap();
                        HeapFree(v281, 0, v502);
                      }
                    }
                    else
                    {
                      v275 = -1073741801;
                    }
                  }
                  else
                  {
                    v275 = -1073741675;
                  }
                }
                v282 = v275 | 0x10000000;
                if ( v282 < 0 )
                  goto LABEL_821;
                v610 = 0;
                if ( HIDWORD(v604) )
                {
                  v284 = m;
                  if ( m
                    && (*(_DWORD *)v475 = m + 8,
                        v602 = (char *)(m + 8),
                        v285 = GetProcessHeap(),
                        (HIDWORD(dwBytes) = HeapAlloc(v285, 0, *(SIZE_T *)v475)) != 0) )
                  {
                    v286 = 0;
                    for ( n = 0; v286 < v284; ++v286 )
                      n ^= *(_BYTE *)(v286 + HIDWORD(v604));
                    v628 = -1313519016;
                    LODWORD(v629) = -937506025;
                    v592 = (char *)(v284 >> 3);
                    if ( v284 >> 3 )
                    {
                      v621 = WORD1(v629);
                      v622 = 19032;
                      v617 = 51991;
                      v595 = (LPVOID)(HIDWORD(dwBytes) + 7);
                      v288 = (unsigned __int8 *)(HIDWORD(v604) + 2);
                      v607 = (LPVOID)HIWORD(v628);
                      v620 = (LPVOID)(HIDWORD(v604) + 2);
                      v289 = 0;
                      v290 = -1;
                      Size_4 = 0;
                      v598 = 0;
                      do
                      {
                        v291 = v288[1] | ((*v288 | ((*(v288 - 1) | (*(v288 - 2) << 8)) << 8)) << 8);
                        v292 = (unsigned __int8 *)v620;
                        v293 = (*((unsigned __int8 *)v620 + 4) | ((*((unsigned __int8 *)v620 + 3) | (v288[2] << 8)) << 8)) << 8;
                        v620 = (char *)v620 + 8;
                        v294 = v292[5] | v293;
                        v295 = v294 ^ v290;
                        v623 = v289 ^ v291 ^ (v295 - v622) ^ 0xC81ECB17;
                        v296 = (__ROR4__(v623, 7) + (_DWORD)v607 * __ROR4__(v289 ^ v291 ^ (v295 - v622), 15)) ^ v295;
                        v623 ^= v617 * __ROR4__(v296 - 1313519016, 9) - __ROR4__(v296, 10);
                        v297 = (__ROL4__(v623, 5) + v621 * __ROL4__(v623 ^ v617, 4)) ^ v296;
                        v623 ^= -937506025 - (v297 ^ 0xB1B54A58);
                        v298 = ((_DWORD)v607 * (v623 - v622) - (v623 >> 6)) ^ v297;
                        v299 = (v622 * (v617 ^ __ROR4__(v298, 15))) ^ v623;
                        v300 = (v617 * (v621 + __ROR4__(~v299, 3))) ^ v298;
                        v623 = (v300 - v622 + 937506025) ^ v299;
                        v301 = ((_DWORD)v607 * (v623 ^ v621)) ^ __ROR4__(v623, 10) ^ v300;
                        v623 ^= __ROR4__(v301, 3) ^ (v617 * __ROL4__(v622 ^ v301, 6));
                        v302 = (v622 * (__ROR4__(v623, 15) - v621)) ^ v301;
                        v623 ^= (v302 >> 1) ^ (v622 * (v302 ^ v621));
                        v623 ^= (v302 >> 15) ^ (v622 * __ROL4__(v302 - v617, 3));
                        v303 = ((_DWORD)v607 * (v623 - v617) - (v623 >> 13)) ^ v302;
                        v623 ^= __ROR4__(v303, 11) ^ (v617 * __ROR4__(-1313519016 - v303, 9));
                        v304 = (v623 + 1313519016 - v621) ^ v303;
                        v623 ^= v622 * (v304 ^ (unsigned int)v607) - __ROR4__(v304, 7);
                        v305 = ((_DWORD)v607 * __ROL4__(v623 ^ v621, 4) - __ROR4__(v623, 16)) ^ v304;
                        v623 ^= __ROR4__(v305, 4) + v617 * __ROR4__(-1313519016 - v305, 10);
                        v306 = __ROR4__(v623, 9) ^ (v621 * __ROR4__(v623 + 1313519016, 4)) ^ v305;
                        v623 ^= v622 * __ROL4__(v306 ^ 0xC81ECB17, 8) - __ROL4__(v306, 2);
                        v307 = ((_DWORD)v607 * __ROR4__(-937506025 - v623, 11) - __ROR4__(v623, 12)) ^ v306;
                        v308 = v595;
                        v623 ^= (v307 >> 8) ^ (v617 * (v307 ^ (unsigned int)v607));
                        v309 = Size_4 ^ v623;
                        v310 = (unsigned int)v598 ^ v623 ^ v307 ^ 0xB1B54A58 ^ 0xC81ECB17;
                        *((char *)v595 - 4) = Size_4 ^ v623;
                        *v308 = v310;
                        v311 = __ROR4__(v309, 8);
                        *(v308 - 5) = v311;
                        v312 = __ROR4__(v310, 8);
                        *(v308 - 1) = v312;
                        v313 = __ROR4__(v311, 8);
                        *(v308 - 6) = v313;
                        v314 = __ROR4__(v312, 8);
                        *(v308 - 2) = v314;
                        v315 = __ROR4__(v313, 8);
                        v316 = __ROR4__(v314, 8);
                        *(v308 - 7) = v315;
                        *(v308 - 3) = v316;
                        v289 = __ROR4__(v315, 8);
                        v290 = __ROR4__(v316, 8);
                        v100 = v592-- == (char *)1;
                        v598 = (LPVOID)v294;
                        v288 = (unsigned __int8 *)v620;
                        Size_4 = v291;
                        v595 = v308 + 8;
                      }
                      while ( !v100 );
                      v6 = v625;
                      v284 = m;
                    }
                    *(_QWORD *)(HIDWORD(dwBytes) + v284) = n;
                    *(_DWORD *)v475 = 24;
                    v317 = GetProcessHeap();
                    v318 = HeapAlloc(v317, 8u, *(SIZE_T *)v475);
                    v319 = v318;
                    LODWORD(v629) = v318;
                    if ( v318 )
                    {
                      v320 = v602;
                      *(_DWORD *)v475 = v602;
                      *v318 = v602;
                      v321 = GetProcessHeap();
                      v322 = HeapAlloc(v321, 8u, *(SIZE_T *)v475);
                      if ( v322
                        && (v319[1] = v322,
                            *(_DWORD *)v475 = v320,
                            memcpy(v322, (const void *)HIDWORD(dwBytes), *(size_t *)v475),
                            v319[2] = 160,
                            LODWORD(v503) = 160,
                            v323 = GetProcessHeap(),
                            (v324 = HeapAlloc(v323, 8u, v503)) != 0) )
                      {
                        v319[3] = v324;
                        *(_DWORD *)v475 = 8;
                        qmemcpy(v324, &unk_69D42C10, 0xA0u);
                        v319 = (_DWORD *)v629;
                        *(_DWORD *)(v629 + 16) = 8;
                        v325 = GetProcessHeap();
                        v326 = HeapAlloc(v325, 8u, *(SIZE_T *)v475);
                        if ( v326 )
                        {
                          v319[5] = v326;
                          v283 = 0;
                          *v326 = dword_69D42CB0;
                          v610 = v319;
                          v319 = 0;
                          v326[1] = dword_69D42CB4;
                        }
                        else
                        {
                          v283 = -1073741801;
                        }
                      }
                      else
                      {
                        v283 = -1073741801;
                      }
                      if ( v319 )
                      {
                        if ( v319[1] )
                        {
                          v504 = (void *)v319[1];
                          v327 = GetProcessHeap();
                          HeapFree(v327, 0, v504);
                          v319[1] = 0;
                        }
                        if ( v319[3] )
                        {
                          v505 = (void *)v319[3];
                          v328 = GetProcessHeap();
                          HeapFree(v328, 0, v505);
                          v319[3] = 0;
                        }
                        if ( v319[5] )
                        {
                          v506 = (void *)v319[5];
                          v329 = GetProcessHeap();
                          HeapFree(v329, 0, v506);
                          v319[5] = 0;
                        }
                        v330 = GetProcessHeap();
                        HeapFree(v330, 0, v319);
                      }
                    }
                    else
                    {
                      v283 = -1073741801;
                    }
                    if ( v283 >= 0 )
                    {
                      v605 = v610;
                      v610 = 0;
                    }
                    v507 = (void *)HIDWORD(dwBytes);
                    v331 = GetProcessHeap();
                    HeapFree(v331, 0, v507);
                    if ( v610 )
                    {
                      if ( *((_DWORD *)v610 + 1) )
                      {
                        v508 = (void *)*((_DWORD *)v610 + 1);
                        v332 = GetProcessHeap();
                        HeapFree(v332, 0, v508);
                        v333 = v610;
                        *((_DWORD *)v610 + 1) = 0;
                      }
                      else
                      {
                        v333 = v610;
                      }
                      if ( v333[3] )
                      {
                        v509 = (void *)v333[3];
                        v334 = GetProcessHeap();
                        HeapFree(v334, 0, v509);
                        v333[3] = 0;
                      }
                      if ( v333[5] )
                      {
                        v510 = (void *)v333[5];
                        v335 = GetProcessHeap();
                        HeapFree(v335, 0, v510);
                        v333[5] = 0;
                      }
                      v336 = GetProcessHeap();
                      HeapFree(v336, 0, v333);
                    }
                    v273 = v605;
                  }
                  else
                  {
                    v283 = -1073741823;
                  }
                }
                else
                {
                  v283 = -1073741811;
                }
                v282 = v283 | 0x10000000;
                if ( v282 < 0 )
                  goto LABEL_821;
                v337 = *(_DWORD *)v273;
                v622 = 4;
                v338 = RtlUIntAdd(4u, v337, (int *)&v622);
                if ( v338 < 0
                  || (v338 = RtlUIntAdd(v622, 4, (int *)&v622), v338 < 0)
                  || (v338 = RtlUIntAdd(v622, *((_DWORD *)v273 + 2), (int *)&v622), v338 < 0)
                  || (v338 = RtlUIntAdd(v622, 4, (int *)&v622), v338 < 0)
                  || (v338 = RtlUIntAdd(v622, *((_DWORD *)v273 + 4), (int *)&v622), v339 = v622, v338 < 0) )
                {
                  v339 = v542;
                }
                Size_4 = v339;
                if ( v338 >= 0 )
                {
                  *(_DWORD *)v475 = v339;
                  v340 = GetProcessHeap();
                  v341 = HeapAlloc(v340, 8u, *(SIZE_T *)v475);
                  v621 = (unsigned int)v341;
                  if ( v341 )
                  {
                    *v341 = *(_DWORD *)v273;
                    v618 = v341;
                    v338 = RtlUIntAdd((unsigned int)v341, 4, (int *)&v618);
                    if ( v338 < 0 )
                      goto LABEL_636;
                    *(_DWORD *)v475 = *(_DWORD *)v273;
                    memcpy(v618, *((const void **)v273 + 1), *(size_t *)v475);
                    v338 = RtlUIntAdd((unsigned int)v618, *(_DWORD *)v273, (int *)&v618);
                    if ( v338 < 0 )
                      goto LABEL_636;
                    v342 = (unsigned int)v618;
                    *v618 = *((_DWORD *)v273 + 2);
                    v338 = RtlUIntAdd(v342, 4, (int *)&v618);
                    if ( v338 < 0 )
                      goto LABEL_636;
                    *(_DWORD *)v475 = *((_DWORD *)v273 + 2);
                    memcpy(v618, *((const void **)v273 + 3), *(size_t *)v475);
                    v338 = RtlUIntAdd((unsigned int)v618, *((_DWORD *)v273 + 2), (int *)&v618);
                    if ( v338 < 0
                      || (v343 = (unsigned int)v618,
                          *v618 = *((_DWORD *)v273 + 4),
                          v338 = RtlUIntAdd(v343, 4, (int *)&v618),
                          v338 < 0)
                      || (*(_DWORD *)v475 = *((_DWORD *)v273 + 4),
                          memcpy(v618, *((const void **)v273 + 5), *(size_t *)v475),
                          v338 = RtlUIntAdd((unsigned int)v618, *((_DWORD *)v273 + 4), (int *)&v618),
                          v338 < 0) )
                    {
LABEL_636:
                      v344 = v621;
                    }
                    else
                    {
                      v344 = 0;
                      i = (LPVOID)v621;
                      v619 = Size_4;
                    }
                    if ( v344 )
                    {
                      v511 = (void *)v344;
                      v345 = GetProcessHeap();
                      HeapFree(v345, 0, v511);
                    }
                  }
                  else
                  {
                    v338 = -1073741801;
                  }
                }
                v282 = v338 | 0x10000000;
                if ( v282 < 0 )
                  goto LABEL_821;
                Size_4 = 0;
                m = 0;
                v577 = 8;
                v346 = RtlUIntAdd(8u, (int)v593, (int *)&v577);
                v282 = v346 | 0x10000000;
                if ( v346 < 0 )
                {
LABEL_648:
                  v349 = v624;
LABEL_649:
                  if ( v282 < 0 )
                    goto LABEL_821;
                  *(_DWORD *)v475 = v349;
                  v350 = GetProcessHeap();
                  v351 = HeapAlloc(v350, 8u, *(SIZE_T *)v475);
                  if ( v351 )
                  {
                    v352 = (unsigned int)v351;
                    v616 = (unsigned int)v351;
                    v282 = 0x10000000;
                  }
                  else
                  {
                    v352 = v616;
                    v282 = -805306345;
                  }
                  if ( v282 < 0 )
                    goto LABEL_821;
                  if ( i && v352 )
                  {
                    v557 = 0;
                    v555[0] = (unsigned int)i;
                    v555[2] = v619;
                    v555[1] = v352;
                    v556 = v349;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                    {
                      v361 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                               ProcAddress,
                               134,
                               v555,
                               20,
                               0);
                      v282 = v361 | 0x10000000;
                      if ( v361 >= 0 )
                      {
                        v349 = v556;
                        v624 = v556;
                      }
                    }
                    else
                    {
                      v358 = GetLastError();
                      v282 = v358;
                      v359 = v358 < 0;
                      if ( v358 > 0 )
                      {
                        v282 = (unsigned __int16)v358 | 0x80070000;
                        v359 = 1;
                      }
                      if ( !v359 )
                        v282 = -2147467259;
                    }
                    if ( v282 == -805306333 )
                    {
                      v282 = -2147024774;
                      goto LABEL_821;
                    }
                    if ( v282 < 0 )
                      goto LABEL_821;
                    Size = 0;
                    if ( v349 < 4 )
                      goto LABEL_687;
                    v363 = *(_DWORD *)v616;
                    v364 = v616 + 4;
                    if ( v616 + 4 >= v616 )
                    {
                      if ( v349 - 4 < v363 )
                        goto LABEL_687;
                      v365 = (unsigned int *)(v363 + v364);
                      m = v363 + v364;
                      if ( v363 + v364 >= v364 && v363 < 0xFFFFFFFC )
                      {
                        if ( v624 - (v363 + 4) < 4 )
                          goto LABEL_687;
                        v366 = *v365;
                        v367 = (unsigned int)(v365 + 1);
                        LODWORD(v629) = v366;
                        if ( v367 >= m )
                        {
                          v602 = (char *)(v363 + 8);
                          if ( v363 + 8 >= v363 + 4 )
                          {
                            v368 = v602;
                            if ( v624 - (unsigned int)v602 < v366 )
                              goto LABEL_687;
                            v602 = (char *)(v367 + v366);
                            if ( v367 + v366 >= v367 && &v368[v366] >= v368 )
                            {
                              if ( v624 - (unsigned int)&v368[v366] < 4 )
                                goto LABEL_687;
                              v369 = *(_DWORD *)v602;
                              Size_4 = (int)(v602 + 4);
                              v6 = v625;
                              v627 = v369;
                              if ( v602 + 4 >= v602 )
                              {
                                v370 = &v368[v366];
                                v371 = (unsigned int)&v368[v366 + 4];
                                if ( v371 >= (unsigned int)v370 )
                                {
                                  if ( v624 - v371 < v369 )
                                    goto LABEL_687;
                                  v602 = (char *)(v371 + v369);
                                  if ( v371 + v369 >= v371 )
                                  {
                                    if ( (char *)v624 == v602 && v369 + v366 + v363 + 12 == v624 )
                                    {
                                      *(_DWORD *)v475 = 24;
                                      v372 = GetProcessHeap();
                                      v373 = HeapAlloc(v372, 8u, *(SIZE_T *)v475);
                                      if ( !v373 )
                                      {
                                        v362 = -1073741801;
LABEL_729:
                                        if ( v362 < 0 )
                                        {
                                          v386 = (_DWORD *)Size;
                                        }
                                        else
                                        {
                                          v386 = 0;
                                          v606 = (void *)Size;
                                        }
                                        if ( v386 )
                                        {
                                          if ( v386[1] )
                                          {
                                            v515 = (void *)v386[1];
                                            v387 = GetProcessHeap();
                                            HeapFree(v387, 0, v515);
                                            v386[1] = 0;
                                          }
                                          if ( v386[3] )
                                          {
                                            v516 = (void *)v386[3];
                                            v388 = GetProcessHeap();
                                            HeapFree(v388, 0, v516);
                                            v386[3] = 0;
                                          }
                                          if ( v386[5] )
                                          {
                                            v517 = (void *)v386[5];
                                            v389 = GetProcessHeap();
                                            HeapFree(v389, 0, v517);
                                            v386[5] = 0;
                                          }
                                          v390 = GetProcessHeap();
                                          HeapFree(v390, 0, v386);
                                        }
                                        goto LABEL_741;
                                      }
                                      if ( v616 == -4 )
                                      {
                                        *v373 = 0;
                                        v373[1] = 0;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v475 = v363;
                                        *v373 = v363;
                                        v374 = GetProcessHeap();
                                        v375 = HeapAlloc(v374, 8u, *(SIZE_T *)v475);
                                        if ( !v375 )
                                        {
LABEL_709:
                                          v362 = -1073741801;
                                          goto LABEL_721;
                                        }
                                        v373[1] = v375;
                                        *(_DWORD *)v475 = v363;
                                        memcpy(v375, (const void *)(v616 + 4), *(size_t *)v475);
                                      }
                                      if ( m == -4 )
                                      {
                                        v373[2] = 0;
                                        v373[3] = 0;
                                      }
                                      else
                                      {
                                        v376 = v629;
                                        *(_DWORD *)v475 = v629;
                                        v373[2] = v629;
                                        v377 = GetProcessHeap();
                                        v378 = HeapAlloc(v377, 8u, *(SIZE_T *)v475);
                                        if ( !v378 )
                                          goto LABEL_709;
                                        v373[3] = v378;
                                        *(_DWORD *)v475 = v376;
                                        memcpy(v378, (const void *)(m + 4), *(size_t *)v475);
                                      }
                                      if ( Size_4 )
                                      {
                                        v379 = v627;
                                        *(_DWORD *)v475 = v627;
                                        v373[4] = v627;
                                        v380 = GetProcessHeap();
                                        v381 = HeapAlloc(v380, 8u, *(SIZE_T *)v475);
                                        if ( !v381 )
                                          goto LABEL_709;
                                        v373[5] = v381;
                                        *(_DWORD *)v475 = v379;
                                        memcpy(v381, (const void *)Size_4, *(size_t *)v475);
                                      }
                                      else
                                      {
                                        v373[4] = 0;
                                        v373[5] = 0;
                                      }
                                      Size = (unsigned int)v373;
                                      v362 = 0;
                                      v373 = 0;
LABEL_721:
                                      if ( v373 )
                                      {
                                        if ( v373[1] )
                                        {
                                          v512 = (void *)v373[1];
                                          v382 = GetProcessHeap();
                                          HeapFree(v382, 0, v512);
                                          v373[1] = 0;
                                        }
                                        if ( v373[3] )
                                        {
                                          v513 = (void *)v373[3];
                                          v383 = GetProcessHeap();
                                          HeapFree(v383, 0, v513);
                                          v373[3] = 0;
                                        }
                                        if ( v373[5] )
                                        {
                                          v514 = (void *)v373[5];
                                          v384 = GetProcessHeap();
                                          HeapFree(v384, 0, v514);
                                          v373[5] = 0;
                                        }
                                        v385 = GetProcessHeap();
                                        HeapFree(v385, 0, v373);
                                      }
                                      goto LABEL_729;
                                    }
LABEL_687:
                                    v362 = -1073741762;
LABEL_741:
                                    v282 = v362 | 0x10000000;
                                    if ( v282 < 0 )
                                      goto LABEL_821;
                                    LODWORD(v604) = 0;
                                    v619 = 0;
                                    if ( !v606
                                      || (v391 = (unsigned __int8 *)*((_DWORD *)v606 + 1), (LODWORD(v629) = v391) == 0)
                                      || !*(_DWORD *)v606 )
                                    {
                                      v282 = -805306355;
                                      goto LABEL_821;
                                    }
                                    v392 = *(_DWORD *)v606 - 8;
                                    HIDWORD(dwBytes) = v392;
                                    *(_DWORD *)v475 = v392;
                                    v393 = GetProcessHeap();
                                    v394 = (char *)HeapAlloc(v393, 0, *(SIZE_T *)v475);
                                    v593 = v394;
                                    if ( !v394 )
                                      goto LABEL_780;
                                    v601[0] = v394;
                                    v395 = 0;
                                    v626 = -1419157410;
                                    v627 = 133239679;
                                    v396 = 0;
                                    v595 = v391;
                                    v603 = v392 & 7;
                                    v620 = 0;
                                    if ( (v392 & 7) != 0 )
                                    {
                                      v596 = 0;
                                      v397 = 0;
                                      do
                                      {
                                        v398 = *v391++;
                                        v399 = v594;
                                        if ( v397 >= 4 )
                                        {
                                          v596 |= v398 << v594;
                                        }
                                        else
                                        {
                                          v620 = (LPVOID)((v398 << (v594 - 32)) | (unsigned int)v620);
                                          v399 = v594;
                                        }
                                        ++v397;
                                        v594 = v399 - 8;
                                        v400 = v603;
                                      }
                                      while ( v397 < v603 );
                                      v6 = v625;
                                      v595 = v391;
                                      v401 = (unsigned int)v620 ^ 0x92F65A5;
                                      v402 = v596 ^ 0x699A899C;
                                      v594 = (unsigned int)v620 ^ 0x92F65A5;
                                      v624 = v596 ^ 0x699A899C;
                                      m = (unsigned int)v620 ^ 0x92F65A5;
                                      Size = v596 ^ 0x699A899C;
                                      if ( v603 )
                                      {
                                        v403 = v601[0];
                                        v404 = 0;
                                        do
                                        {
                                          v598 = v403 + 1;
                                          if ( v404 >= 4 )
                                          {
                                            Size = __ROL4__(Size, 8);
                                            v405 = Size;
                                          }
                                          else
                                          {
                                            m = __ROL4__(m, 8);
                                            v405 = m;
                                          }
                                          Size_4 = v405;
                                          ++v404;
                                          *v403 = v405;
                                          v400 = v603;
                                          v403 = v598;
                                        }
                                        while ( v404 < v603 );
                                        v402 = v624;
                                        v401 = v594;
                                        v601[0] = v598;
                                        v6 = v625;
                                      }
                                      if ( v400 <= 4 )
                                      {
                                        v624 = 0;
                                        if ( v400 < 4 )
                                          v594 = v401 >> (8 * (4 - v603)) << (8 * (4 - v603));
                                      }
                                      else
                                      {
                                        v624 = v402 >> (8 * (8 - v603)) << (8 * (8 - v603));
                                      }
                                      v392 = HIDWORD(dwBytes);
                                    }
                                    else
                                    {
                                      v624 = 0;
                                      v594 = 0;
                                    }
                                    v592 = (char *)(v392 >> 3);
                                    if ( v392 >> 3 )
                                    {
                                      v622 = 4991;
                                      v621 = 24670;
                                      v617 = HIWORD(v626);
                                      v406 = (unsigned __int8 *)v595 + 2;
                                      Size_4 = -1399295199;
                                      v407 = v594;
                                      v607 = (LPVOID)HIWORD(v627);
                                      v408 = v624;
                                      v598 = (char *)v601[0] + 7;
                                      v610 = (char *)v595 + 2;
                                      do
                                      {
                                        v409 = v406[1] | ((*v406 | ((*(v406 - 1) | (*(v406 - 2) << 8)) << 8)) << 8);
                                        v410 = v409 ^ v407;
                                        v411 = (unsigned __int8 *)v610;
                                        v412 = (*((unsigned __int8 *)v610 + 4) | ((*((unsigned __int8 *)v610 + 3) | (v406[2] << 8)) << 8)) << 8;
                                        v610 = (char *)v610 + 8;
                                        v413 = v411[5] | v412;
                                        v624 = v410 ^ v413 ^ v408 ^ Size_4;
                                        v414 = (__ROL4__(v624, 10) + v622 * __ROL4__(v624 + 1419157410, 5)) ^ v410;
                                        v624 ^= v617 * __ROR4__(v414 + 133239679, 9) - __ROL4__(v414, 2);
                                        v415 = (v621 * (v624 - v622) - (v624 >> 13)) ^ v414;
                                        v624 ^= (_DWORD)v607 * __ROL4__(v617 ^ v415, 6) - __ROL4__(v415, 2);
                                        v416 = (133239679 - (v624 ^ 0xAB69605E)) ^ v415;
                                        v624 ^= (v617 * (v416 ^ v622)) ^ __ROR4__(v416, 6);
                                        v417 = (__ROL4__(v624, 2) + v621 * __ROR4__(v624 + 133239679, 15)) ^ v416;
                                        v624 ^= (_DWORD)v607 * __ROR4__(v417 + 1419157410, 14) - __ROL4__(v417, 8);
                                        v418 = __ROR4__(v624, 10) ^ (v622 * __ROR4__(v624 ^ 0xAB69605E, 12)) ^ v417;
                                        v624 ^= (v418 >> 10) ^ (v617 * ((unsigned int)v607 ^ v418));
                                        v419 = ((_DWORD)v607 * (v621 + __ROR4__(~v624, 5))) ^ v418;
                                        v624 ^= (v419 - (_DWORD)v607) ^ 0xAB69605E;
                                        v420 = ((v624 >> 2) + v622 * __ROL4__((unsigned int)v607 ^ v624, 2)) ^ v419;
                                        v624 ^= __ROL4__(v420, 7) + v617 * __ROR4__(v420 - 133239679, 6);
                                        v421 = (v621 * (v624 ^ v622) + __ROR4__(v624, 9)) ^ v420;
                                        v624 ^= __ROL4__(v421, 7) + (_DWORD)v607 * __ROL4__(v617 ^ v421, 5);
                                        v422 = v624 ^ Size_4 ^ v421;
                                        v624 ^= v622 * (__ROR4__(v422, 3) - v617);
                                        v423 = (v621 * __ROR4__(v624 - 133239679, 1) - __ROR4__(v624, 6)) ^ v422;
                                        v624 ^= __ROL4__(v423, 14) + (_DWORD)v607 * __ROL4__(v423 - 1419157410, 3);
                                        v424 = (v622 * __ROL4__(v624 - 1419157410, 15) - __ROR4__(v624, 14)) ^ v423;
                                        v624 ^= (v424 >> 3) ^ (v617 * (v621 ^ v424));
                                        v425 = v598;
                                        v426 = (unsigned int)v620 ^ __ROL4__(v624, 2) ^ (v621
                                                                                       * __ROL4__(v624 ^ 0x7F1137F, 4)) ^ v424;
                                        v620 = (LPVOID)v409;
                                        v427 = v596 ^ v624;
                                        *((char *)v598 - 4) = v426;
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
                                        v407 = __ROR4__(v432, 8);
                                        v408 = __ROR4__(v433, 8);
                                        v100 = v592-- == (char *)1;
                                        v596 = v413;
                                        v406 = (unsigned __int8 *)v610;
                                        v598 = v425 + 8;
                                      }
                                      while ( !v100 );
                                      v6 = v625;
                                      v395 = 0;
                                      v392 = HIDWORD(dwBytes);
                                    }
                                    v434 = v593;
                                    if ( v392 )
                                    {
                                      do
                                        v396 ^= v593[v395++];
                                      while ( v395 < v392 );
                                    }
                                    if ( v396 != *(_DWORD *)(v392 + v629) || *(_DWORD *)(v392 + v629 + 4) )
                                    {
                                      v436 = -1073425151;
                                      v435 = 0;
                                    }
                                    else
                                    {
                                      v435 = v593;
                                      v619 = v392;
                                      v434 = 0;
                                      LODWORD(v604) = v593;
                                      v436 = 0;
                                    }
                                    if ( v434 )
                                    {
                                      v518 = v434;
                                      v437 = GetProcessHeap();
                                      HeapFree(v437, 0, v518);
                                    }
                                    if ( v436 >= 0 )
                                    {
                                      v438 = (char *)v619;
                                      v439 = 0;
                                      *(_DWORD *)psz = v435;
                                      v282 = 0x10000000;
                                      Src = (void *)v619;
                                    }
                                    else
                                    {
LABEL_780:
                                      v439 = (void *)v604;
                                      v282 = -805306367;
                                      v438 = (char *)Src;
                                    }
                                    if ( v439 )
                                    {
                                      v519 = v439;
                                      v440 = GetProcessHeap();
                                      HeapFree(v440, 0, v519);
                                    }
                                    if ( v282 < 0 )
                                      goto LABEL_821;
                                    v596 = 0;
                                    v620 = *(LPVOID *)psz;
                                    if ( (unsigned int)v438 < 4 )
                                      goto LABEL_819;
                                    v598 = **(LPVOID **)psz;
                                    v441 = RtlUIntAdd(*(unsigned int *)psz, 4, (int *)&v620);
                                    if ( v441 < 0 )
                                      goto LABEL_820;
                                    v441 = RtlUIntAdd(0, 4, (int *)&v596);
                                    if ( v441 < 0 )
                                      goto LABEL_820;
                                    if ( (unsigned int)&v438[-v596] < 4 )
                                      goto LABEL_819;
                                    v442 = *(char **)v620;
                                    Size_4 = *(_DWORD *)v620;
                                    v441 = RtlUIntAdd((unsigned int)v620, 4, (int *)&v620);
                                    if ( v441 < 0 )
                                      goto LABEL_820;
                                    v441 = RtlUIntAdd(v596, 4, (int *)&v596);
                                    if ( v441 < 0 )
                                      goto LABEL_820;
                                    if ( (char *)Src - v596 < v442 )
                                      goto LABEL_819;
                                    v441 = RtlUIntAdd(v596, (int)v442, (int *)&v596);
                                    if ( v441 < 0 )
                                    {
LABEL_820:
                                      v282 = v441 | 0x10000000;
                                      goto LABEL_821;
                                    }
                                    if ( (char *)((unsigned int)Src + *(_DWORD *)psz) < (char *)v620 + (int)v442
                                      || (unsigned int)(*(_DWORD *)psz + (_BYTE *)Src - v442 - (_DWORD)v620) >= 8 )
                                    {
LABEL_819:
                                      v441 = -1073741762;
                                      goto LABEL_820;
                                    }
                                    v601[0] = 0;
                                    v443 = 0;
                                    Size = 0;
                                    v441 = 0;
                                    if ( v620 )
                                    {
                                      v444 = (int *)v620;
                                      v441 = RtlUIntAdd((unsigned int)v620, Size_4, (int *)&m);
                                      if ( v441 >= 0 )
                                      {
                                        v445 = m;
                                        while ( (unsigned int)v444 < v445 )
                                        {
                                          v441 = RtlUIntAdd((unsigned int)v444, 4, (int *)&v602);
                                          if ( v441 < 0 )
                                            goto LABEL_820;
                                          if ( (unsigned int)v602 > m )
                                            goto LABEL_812;
                                          v441 = RtlUIntAdd(4u, *v444, (int *)&v629);
                                          if ( v441 < 0 )
                                          {
                                            v446 = v561;
                                          }
                                          else
                                          {
                                            v446 = v629;
                                            v561 = v629;
                                          }
                                          if ( v441 < 0 )
                                            goto LABEL_820;
                                          v441 = RtlUIntAdd((unsigned int)v444, v446, (int *)&v627);
                                          if ( v441 < 0 )
                                            goto LABEL_820;
                                          v444 = (int *)v627;
                                          v445 = m;
                                          if ( v627 > m )
                                            goto LABEL_812;
                                          ++v601[0];
                                        }
                                        if ( v444 == (int *)v445 )
                                        {
                                          v442 = (char *)Size_4;
                                          v443 = (void *)Size;
                                          goto LABEL_809;
                                        }
LABEL_812:
                                        v441 = -1073741811;
                                      }
                                      goto LABEL_820;
                                    }
LABEL_809:
                                    if ( v442 )
                                    {
                                      *(_DWORD *)v475 = v442;
                                      v447 = GetProcessHeap();
                                      v443 = HeapAlloc(v447, 8u, *(SIZE_T *)v475);
                                      Size = (unsigned int)v443;
                                      if ( !v443 )
                                      {
                                        v441 = -1073741801;
                                        goto LABEL_817;
                                      }
                                      v441 = 0;
                                    }
                                    if ( v620 )
                                    {
                                      *(_DWORD *)v475 = v442;
                                      memcpy(v443, v620, *(size_t *)v475);
                                      v443 = (void *)Size;
                                    }
                                    v573 = v443;
                                    v571 = (int *)v601[0];
LABEL_817:
                                    if ( v441 < 0 || v598 == v571 )
                                      goto LABEL_820;
                                    goto LABEL_819;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v362 = -1073741675;
                    goto LABEL_741;
                  }
                  v282 = -2147024809;
LABEL_821:
                  if ( HIDWORD(v604) )
                  {
                    v520 = (void *)HIDWORD(v604);
                    v448 = GetProcessHeap();
                    HeapFree(v448, 0, v520);
                  }
                  v449 = v605;
                  if ( v605 )
                  {
                    if ( *((_DWORD *)v605 + 1) )
                    {
                      v521 = (void *)*((_DWORD *)v605 + 1);
                      v450 = GetProcessHeap();
                      HeapFree(v450, 0, v521);
                      v449[1] = 0;
                    }
                    if ( v449[3] )
                    {
                      v522 = (void *)v449[3];
                      v451 = GetProcessHeap();
                      HeapFree(v451, 0, v522);
                      v449[3] = 0;
                    }
                    if ( v449[5] )
                    {
                      v523 = (void *)v449[5];
                      v452 = GetProcessHeap();
                      HeapFree(v452, 0, v523);
                      v449[5] = 0;
                    }
                    v453 = GetProcessHeap();
                    HeapFree(v453, 0, v449);
                  }
                  if ( i )
                  {
                    v524 = i;
                    v454 = GetProcessHeap();
                    HeapFree(v454, 0, v524);
                  }
                  if ( v616 )
                  {
                    v525 = (void *)v616;
                    v455 = GetProcessHeap();
                    HeapFree(v455, 0, v525);
                  }
                  if ( v606 )
                  {
                    if ( *((_DWORD *)v606 + 1) )
                    {
                      v526 = (void *)*((_DWORD *)v606 + 1);
                      v456 = GetProcessHeap();
                      HeapFree(v456, 0, v526);
                      v457 = v606;
                      *((_DWORD *)v606 + 1) = 0;
                    }
                    else
                    {
                      v457 = v606;
                    }
                    if ( v457[3] )
                    {
                      v527 = (void *)v457[3];
                      v458 = GetProcessHeap();
                      HeapFree(v458, 0, v527);
                      v457[3] = 0;
                    }
                    if ( v457[5] )
                    {
                      v528 = (void *)v457[5];
                      v459 = GetProcessHeap();
                      HeapFree(v459, 0, v528);
                      v457[5] = 0;
                    }
                    v460 = GetProcessHeap();
                    HeapFree(v460, 0, v457);
                  }
                  if ( *(_DWORD *)psz )
                  {
                    v529 = *(int **)psz;
                    v461 = GetProcessHeap();
                    HeapFree(v461, 0, v529);
                  }
                  if ( v282 >= 0 )
                  {
                    v462 = (unsigned int)v571;
                    if ( v571 )
                    {
                      v463 = (int *)v573;
                      if ( v573 )
                      {
                        Size_4 = (int)v573;
                        if ( (RtlUIntAdd((unsigned int)v573, 4, &Size_4) & 0x80000000) == 0
                          && *v463 == 4
                          && *(*v463 != 0 ? (int *)Size_4 : 0) >= 0
                          && v462 > 1 )
                        {
                          *(_DWORD *)psz = v463;
                          if ( (RtlUIntAdd((unsigned int)v463, 4, (int *)psz) & 0x80000000) == 0 )
                            RtlUIntAdd(*(unsigned int *)psz, *v463, (int *)psz);
                          v6 = v625;
                        }
                      }
                    }
                  }
                  goto LABEL_856;
                }
                v347 = (v577 + 7) & 0xFFFFFFF8;
                if ( v347 >= v577 )
                {
                  v583 = (v577 + 7) & 0xFFFFFFF8;
                  v282 = RtlUIntAdd(v347, 8, (int *)&v583);
                  v348 = v583;
                  if ( v282 >= 0 )
                    goto LABEL_645;
                }
                else
                {
                  v282 = -1073741675;
                }
                v348 = v563;
LABEL_645:
                Size = v348;
                if ( v282 >= 0 )
                {
                  if ( v615 )
                  {
                    v620 = (LPVOID)v615;
                    v602 = *(char **)v615;
                    v282 = RtlUIntAdd(v615, 4, (int *)&v620);
                    if ( v282 >= 0 )
                    {
                      v282 = RtlUIntAdd((unsigned int)v620, (int)v602, (int *)&v620);
                      if ( v282 >= 0 )
                      {
                        v353 = *(_DWORD *)v620;
                        v282 = RtlUIntAdd((unsigned int)v620, 4, (int *)&v620);
                        if ( v282 >= 0 )
                        {
                          Size_4 = v353;
                          v354 = (void **)v615;
                          v355 = 0;
                          v620 = (LPVOID)v615;
                          while ( 1 )
                          {
                            v602 = (char *)*v354;
                            v282 = RtlUIntAdd((unsigned int)v354, 4, (int *)&v620);
                            if ( v282 < 0 )
                              break;
                            v282 = RtlUIntAdd((unsigned int)v620, (int)v602, (int *)&v620);
                            if ( v282 < 0 )
                              break;
                            v354 = (void **)v620;
                            if ( (unsigned int)++v355 >= 2 )
                            {
                              v356 = *(_DWORD *)v620;
                              v282 = RtlUIntAdd((unsigned int)v620, 4, (int *)&v620);
                              if ( v282 < 0 )
                                goto LABEL_648;
                              v622 = 4;
                              v282 = RtlUIntAdd(4u, Size, (int *)&v622);
                              if ( v282 < 0
                                || (v282 = RtlUIntAdd(v622, 4, (int *)&v622), v282 < 0)
                                || (v282 = RtlUIntAdd(v622, Size_4, (int *)&v622), v282 < 0)
                                || (v282 = RtlUIntAdd(v622, 4, (int *)&v622), v282 < 0)
                                || (v357 = RtlUIntAdd(v622, v356, (int *)&v622), v349 = v622, v282 = v357, v357 < 0) )
                              {
                                v349 = v541;
                                if ( v282 < 0 )
                                  goto LABEL_648;
                              }
                              if ( v349 > 0x400000 )
                              {
                                v282 = -2147418113;
                                goto LABEL_821;
                              }
                              v624 = v349;
                              goto LABEL_649;
                            }
                          }
                        }
                      }
                    }
                  }
                  else
                  {
                    v282 = -1073741811;
                  }
                }
                goto LABEL_648;
              }
            }
          }
        }
      }
LABEL_856:
      v464 = v615;
    }
    else
    {
LABEL_866:
      v464 = 0;
    }
    if ( v464 )
    {
      v530 = (void *)v464;
      v465 = GetProcessHeap();
      HeapFree(v465, 0, v530);
    }
    if ( v573 )
    {
      v531 = v573;
      v466 = GetProcessHeap();
      HeapFree(v466, 0, v531);
    }
    if ( v599 )
    {
      v532 = v599;
      v467 = GetProcessHeap();
      HeapFree(v467, 0, v532);
    }
    if ( (_DWORD)dwBytes )
    {
      v533 = (void *)dwBytes;
      v468 = GetProcessHeap();
      HeapFree(v468, 0, v533);
    }
  }
  v8 = (int *)v611;
  v5 = 0;
  v7 = v586;
  hMem = v611;
LABEL_6:
  if ( v5 )
  {
    LocalFree(v5);
    v8 = (int *)hMem;
  }
  if ( v6 >= 0 )
  {
    if ( v7 == (HMODULE)4 )
    {
      v2 = *v8;
      v4 = v590;
      goto LABEL_877;
    }
    goto LABEL_873;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_11;
    }
    if ( v6 != -2147024774 )
      goto LABEL_11;
LABEL_873:
    v4 = -1073418210;
    goto LABEL_874;
  }
  v6 = -1073418222;
LABEL_11:
  v4 = v6;
LABEL_874:
  v590 = v4;
  v2 = 0;
LABEL_877:
  if ( v8 )
  {
    LocalFree(v8);
    v4 = v590;
  }
  v3 = v582;
LABEL_880:
  if ( v4 >= 0 )
    *v3 = v2;
  return v4;
}
