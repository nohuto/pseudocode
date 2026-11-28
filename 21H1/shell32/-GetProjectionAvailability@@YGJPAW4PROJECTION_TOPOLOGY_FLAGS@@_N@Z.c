/*
 * XREFs of ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09610 (-TaskCondEval_IsProjectionAvailable@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QAEHH@Z @ 0x69915976 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QAEHH@Z.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x69915ED2 (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x69915F6A (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     StringLengthWorkerW_0 @ 0x69933850 (StringLengthWorkerW_0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x69CFC6EE (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     ?IsCurrentSessionRemoteable@@YGHXZ @ 0x69D00879 (-IsCurrentSessionRemoteable@@YGHXZ.c)
 */

int __thiscall GetProjectionAvailability(unsigned int *this)
{
  LONG DisplayConfigBufferSizes; // eax
  bool v2; // sf
  DISPLAYCONFIG_PATH_INFO *v3; // edi
  DISPLAYCONFIG_MODE_INFO *v4; // eax
  int v5; // ebx
  LONG v6; // eax
  int v7; // ecx
  int v8; // edi
  bool v9; // sf
  int v10; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v12; // eax
  HLOCAL v13; // esi
  HANDLE v14; // eax
  char *v15; // eax
  LPVOID v16; // eax
  HANDLE v17; // eax
  _DWORD *v18; // eax
  HANDLE v19; // eax
  HANDLE v20; // eax
  HANDLE v21; // eax
  HANDLE v22; // eax
  HANDLE v23; // eax
  void *v24; // eax
  HANDLE v25; // eax
  char *v26; // eax
  unsigned __int64 v27; // kr00_8
  unsigned int v28; // esi
  HANDLE v29; // eax
  _DWORD *v30; // eax
  _DWORD *v31; // edi
  _DWORD *v32; // eax
  unsigned __int64 v33; // kr08_8
  unsigned int v34; // edi
  char *v35; // ecx
  char *v36; // ecx
  char *v37; // edi
  int v38; // esi
  unsigned int v39; // ecx
  unsigned int v40; // eax
  HANDLE v41; // eax
  int *v42; // eax
  int *v43; // esi
  char *v44; // eax
  int *v45; // eax
  unsigned int v46; // edi
  _DWORD *v47; // ecx
  unsigned int v48; // edx
  unsigned int v49; // eax
  _DWORD *v50; // eax
  unsigned int v51; // esi
  _DWORD *v52; // ecx
  _DWORD *v53; // ecx
  unsigned int i; // edx
  unsigned int v55; // eax
  unsigned int v56; // eax
  _DWORD *v57; // edx
  void *v58; // eax
  int v59; // edx
  _DWORD *v60; // ecx
  unsigned int v61; // esi
  unsigned int v62; // eax
  _DWORD *v63; // eax
  unsigned int v64; // esi
  _DWORD *v65; // ecx
  unsigned int v66; // edx
  unsigned int v67; // eax
  _DWORD *v68; // eax
  _DWORD *v69; // ecx
  unsigned int v70; // edx
  unsigned int v71; // eax
  _DWORD *v72; // eax
  unsigned int *v73; // eax
  unsigned int v74; // esi
  unsigned __int64 v75; // rax
  signed int v76; // ebx
  HANDLE v77; // eax
  char *v78; // eax
  char *v79; // esi
  void *v80; // ecx
  unsigned int v81; // eax
  HANDLE v82; // eax
  int v83; // ebx
  HANDLE v84; // eax
  unsigned __int8 v85; // cl
  unsigned int j; // edx
  unsigned __int8 *v87; // esi
  int v88; // edx
  int v89; // edi
  unsigned __int8 *v90; // eax
  int v91; // esi
  unsigned int v92; // eax
  int v93; // edx
  _BYTE *v94; // esi
  unsigned int v95; // edx
  unsigned int v96; // eax
  int v97; // eax
  int v98; // edx
  int v99; // eax
  int v100; // edx
  int v101; // eax
  int v102; // edx
  bool v103; // zf
  const void *v104; // edi
  HANDLE v105; // eax
  _DWORD *v106; // esi
  HANDLE v107; // eax
  void *v108; // eax
  HANDLE v109; // eax
  void *v110; // eax
  HANDLE v111; // eax
  _DWORD *v112; // eax
  HANDLE v113; // eax
  HANDLE v114; // eax
  HANDLE v115; // eax
  HANDLE v116; // eax
  _DWORD *v117; // edi
  HANDLE v118; // eax
  HANDLE v119; // eax
  HANDLE v120; // eax
  HANDLE v121; // eax
  HANDLE v122; // eax
  int v123; // edx
  signed int v124; // ebx
  unsigned int v125; // eax
  HANDLE v126; // eax
  _DWORD *v127; // eax
  int *v128; // ebx
  void *v129; // ecx
  int v130; // ebx
  void *v131; // ecx
  int v132; // ebx
  LPVOID v133; // eax
  HANDLE v134; // eax
  signed int v135; // eax
  unsigned int v136; // ecx
  void *v137; // eax
  int *v138; // ecx
  unsigned int v139; // ecx
  int v140; // edx
  unsigned int v141; // eax
  unsigned int v142; // edi
  int v143; // edi
  unsigned int v144; // edi
  HANDLE v145; // eax
  LPVOID v146; // eax
  unsigned int v147; // ecx
  signed int LastError; // eax
  bool v149; // sf
  unsigned int v150; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v152; // eax
  _DWORD *v153; // edi
  int v154; // ebx
  unsigned int v155; // ebx
  unsigned int v156; // ecx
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
  char *v169; // ebx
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
  char **v180; // edi
  unsigned int v181; // esi
  HANDLE v182; // eax
  char *v183; // eax
  unsigned __int8 v184; // dl
  int v185; // edi
  char v186; // si
  unsigned __int8 *v187; // eax
  int v188; // eax
  unsigned int v189; // eax
  unsigned int v190; // esi
  int v191; // ecx
  int v192; // eax
  char *v193; // eax
  unsigned __int8 *v194; // ecx
  int v195; // esi
  int v196; // edi
  int v197; // esi
  int v198; // esi
  int v199; // eax
  _BYTE *v200; // edi
  unsigned int v201; // eax
  unsigned int v202; // ecx
  int v203; // eax
  int v204; // ecx
  int v205; // eax
  int v206; // ecx
  int v207; // eax
  int v208; // ecx
  char *v209; // ecx
  unsigned int k; // eax
  int v211; // esi
  HANDLE v212; // eax
  char **v213; // esi
  HANDLE v214; // eax
  int v215; // ebx
  char **v216; // ecx
  char *v217; // edi
  char *v218; // esi
  unsigned int v219; // edx
  void *v220; // eax
  char *v221; // ecx
  char *v222; // eax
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
  HANDLE v237; // eax
  int v238; // eax
  int v239; // esi
  int *v240; // eax
  int v241; // edi
  int v242; // esi
  LPVOID *v243; // eax
  unsigned int v244; // ecx
  int v245; // edx
  unsigned int v246; // eax
  unsigned int v247; // esi
  int v248; // esi
  void **v249; // eax
  void *v250; // eax
  unsigned int v251; // ecx
  unsigned int m; // edx
  unsigned int v253; // eax
  unsigned int v254; // esi
  char *v255; // edi
  const void *v256; // esi
  unsigned int v257; // ecx
  unsigned int n; // edx
  unsigned int v259; // eax
  unsigned int v260; // edi
  int v261; // edi
  void **v262; // eax
  void *v263; // eax
  unsigned int v264; // ecx
  unsigned int ii; // edx
  unsigned int v266; // eax
  unsigned int v267; // edi
  int v268; // edi
  unsigned int *v269; // eax
  unsigned int v270; // ecx
  _DWORD *v271; // edi
  const void *v272; // esi
  int *v273; // edi
  int v274; // esi
  _DWORD *v275; // edx
  _DWORD *v276; // ecx
  int *v277; // edi
  _DWORD *v278; // esi
  signed int v279; // edi
  _DWORD *v280; // eax
  LPVOID v281; // ecx
  unsigned int v282; // esi
  unsigned int v283; // esi
  unsigned __int64 v284; // kr10_8
  signed int v285; // edi
  HANDLE v286; // eax
  _DWORD *v287; // eax
  LPVOID v288; // ecx
  char *v289; // eax
  unsigned int v290; // ecx
  HANDLE v291; // eax
  int v292; // edi
  int v293; // edi
  unsigned int v294; // edi
  HANDLE v295; // eax
  char *v296; // esi
  unsigned int v297; // eax
  unsigned __int8 mm; // cl
  unsigned __int8 *v299; // esi
  int v300; // edx
  int v301; // ebx
  int v302; // edi
  unsigned __int8 *v303; // eax
  int v304; // esi
  int v305; // esi
  int v306; // ebx
  int v307; // ebx
  int v308; // ebx
  unsigned int v309; // ebx
  unsigned int v310; // edx
  int v311; // ebx
  unsigned int v312; // ebx
  unsigned int v313; // ebx
  unsigned int v314; // ebx
  unsigned int v315; // ebx
  int v316; // ebx
  int v317; // ebx
  unsigned int v318; // ebx
  _BYTE *v319; // eax
  unsigned int v320; // edx
  unsigned int v321; // ebx
  int v322; // edx
  int v323; // ebx
  int v324; // edx
  int v325; // ebx
  int v326; // edx
  int v327; // ebx
  HANDLE v328; // eax
  _DWORD *v329; // eax
  _DWORD *v330; // esi
  int v331; // edi
  HANDLE v332; // eax
  void *v333; // eax
  HANDLE v334; // eax
  void *v335; // eax
  HANDLE v336; // eax
  _DWORD *v337; // eax
  HANDLE v338; // eax
  HANDLE v339; // eax
  HANDLE v340; // eax
  HANDLE v341; // eax
  HANDLE v342; // eax
  HANDLE v343; // eax
  _DWORD *v344; // esi
  HANDLE v345; // eax
  HANDLE v346; // eax
  HANDLE v347; // eax
  int v348; // edx
  signed int v349; // edi
  unsigned int v350; // eax
  HANDLE v351; // eax
  _DWORD *v352; // eax
  unsigned int v353; // ecx
  unsigned int v354; // ecx
  LPVOID v355; // eax
  HANDLE v356; // eax
  signed int v357; // eax
  unsigned int v358; // ecx
  void *v359; // eax
  unsigned int v360; // eax
  HANDLE v361; // eax
  void *v362; // eax
  void *v363; // ecx
  _DWORD *v364; // ecx
  _DWORD *v365; // ecx
  signed int v366; // eax
  bool v367; // sf
  unsigned int v368; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v370; // eax
  int v371; // edi
  unsigned int v372; // edi
  char *v373; // ecx
  unsigned int *v374; // edx
  unsigned int v375; // ecx
  unsigned int v376; // edx
  unsigned int v377; // eax
  unsigned int v378; // edx
  unsigned int v379; // edx
  HANDLE v380; // eax
  _DWORD *v381; // esi
  HANDLE v382; // eax
  void *v383; // eax
  int v384; // edi
  HANDLE v385; // eax
  void *v386; // eax
  unsigned int v387; // edi
  HANDLE v388; // eax
  void *v389; // eax
  HANDLE v390; // eax
  HANDLE v391; // eax
  HANDLE v392; // eax
  HANDLE v393; // eax
  _DWORD *v394; // esi
  HANDLE v395; // eax
  HANDLE v396; // eax
  HANDLE v397; // eax
  HANDLE v398; // eax
  unsigned __int8 *v399; // edi
  int v400; // eax
  unsigned int v401; // esi
  HANDLE v402; // eax
  _BYTE *v403; // eax
  unsigned int v404; // eax
  unsigned __int8 v405; // dl
  int v406; // ebx
  int v407; // esi
  unsigned int v408; // ecx
  unsigned int v409; // ecx
  unsigned int v410; // edi
  unsigned int v411; // esi
  _BYTE *v412; // edi
  int v413; // ebx
  LPVOID v414; // ecx
  unsigned __int8 *v415; // esi
  unsigned int v416; // ebx
  unsigned int v417; // ecx
  int v418; // edi
  int v419; // ebx
  unsigned __int8 *v420; // eax
  int v421; // esi
  int v422; // esi
  int v423; // ebx
  int v424; // ebx
  int v425; // eax
  unsigned int v426; // ebx
  int v427; // ebx
  unsigned int v428; // ebx
  int v429; // ebx
  int v430; // ebx
  int v431; // ebx
  int v432; // ebx
  int v433; // ebx
  unsigned int v434; // ebx
  _BYTE *v435; // eax
  unsigned int v436; // ebx
  int v437; // ecx
  int v438; // ebx
  int v439; // ecx
  int v440; // ebx
  int v441; // ecx
  int v442; // ebx
  int v443; // ecx
  _BYTE *v444; // ecx
  void *v445; // edi
  int v446; // esi
  HANDLE v447; // eax
  char *v448; // esi
  void *v449; // eax
  HANDLE v450; // eax
  signed int v451; // edi
  unsigned int v452; // esi
  void *v453; // edx
  int *v454; // esi
  int *v455; // eax
  int v456; // eax
  HANDLE v457; // eax
  HANDLE v458; // eax
  HANDLE v459; // eax
  HANDLE v460; // eax
  HANDLE v461; // eax
  HANDLE v462; // eax
  HANDLE v463; // eax
  HANDLE v464; // eax
  HANDLE v465; // eax
  HDSA v466; // esi
  HANDLE v467; // eax
  HANDLE v468; // eax
  HANDLE v469; // eax
  HANDLE v470; // eax
  unsigned int v471; // esi
  _DWORD *v472; // edi
  void *v473; // eax
  HANDLE v474; // eax
  HANDLE v475; // eax
  HANDLE v476; // eax
  HANDLE v477; // eax
  int *v478; // ecx
  HMODULE v479; // edi
  unsigned int v480; // eax
  void *v482; // [esp-Ch] [ebp-1D8h]
  void *v483; // [esp-Ch] [ebp-1D8h]
  const void *v484; // [esp-8h] [ebp-1D4h]
  const void *v485; // [esp-8h] [ebp-1D4h]
  void *v486; // [esp-8h] [ebp-1D4h]
  _BYTE v487[12]; // [esp-4h] [ebp-1D0h]
  _DWORD *v488; // [esp-4h] [ebp-1D0h]
  void *v489; // [esp-4h] [ebp-1D0h]
  void *v490; // [esp-4h] [ebp-1D0h]
  void *v491; // [esp-4h] [ebp-1D0h]
  void *v492; // [esp-4h] [ebp-1D0h]
  void *v493; // [esp-4h] [ebp-1D0h]
  SIZE_T v494; // [esp-4h] [ebp-1D0h]
  void *v495; // [esp-4h] [ebp-1D0h]
  void *v496; // [esp-4h] [ebp-1D0h]
  void *v497; // [esp-4h] [ebp-1D0h]
  HDSA v498; // [esp-4h] [ebp-1D0h]
  void *v499; // [esp-4h] [ebp-1D0h]
  void *v500; // [esp-4h] [ebp-1D0h]
  void *v501; // [esp-4h] [ebp-1D0h]
  void *v502; // [esp-4h] [ebp-1D0h]
  void *v503; // [esp-4h] [ebp-1D0h]
  void *v504; // [esp-4h] [ebp-1D0h]
  void *v505; // [esp-4h] [ebp-1D0h]
  void *v506; // [esp-4h] [ebp-1D0h]
  void *v507; // [esp-4h] [ebp-1D0h]
  void *v508; // [esp-4h] [ebp-1D0h]
  char *v509; // [esp-4h] [ebp-1D0h]
  void *v510; // [esp-4h] [ebp-1D0h]
  void *v511; // [esp-4h] [ebp-1D0h]
  void *v512; // [esp-4h] [ebp-1D0h]
  void *v513; // [esp-4h] [ebp-1D0h]
  void *v514; // [esp-4h] [ebp-1D0h]
  void *v515; // [esp-4h] [ebp-1D0h]
  void *v516; // [esp-4h] [ebp-1D0h]
  void *v517; // [esp-4h] [ebp-1D0h]
  void *v518; // [esp-4h] [ebp-1D0h]
  void *v519; // [esp-4h] [ebp-1D0h]
  void *v520; // [esp-4h] [ebp-1D0h]
  SIZE_T v521; // [esp-4h] [ebp-1D0h]
  void *v522; // [esp-4h] [ebp-1D0h]
  void *v523; // [esp-4h] [ebp-1D0h]
  void *v524; // [esp-4h] [ebp-1D0h]
  void *v525; // [esp-4h] [ebp-1D0h]
  void *v526; // [esp-4h] [ebp-1D0h]
  void *v527; // [esp-4h] [ebp-1D0h]
  void *v528; // [esp-4h] [ebp-1D0h]
  void *v529; // [esp-4h] [ebp-1D0h]
  void *v530; // [esp-4h] [ebp-1D0h]
  void *v531; // [esp-4h] [ebp-1D0h]
  void *v532; // [esp-4h] [ebp-1D0h]
  void *v533; // [esp-4h] [ebp-1D0h]
  void *v534; // [esp-4h] [ebp-1D0h]
  void *v535; // [esp-4h] [ebp-1D0h]
  void *v536; // [esp-4h] [ebp-1D0h]
  void *v537; // [esp-4h] [ebp-1D0h]
  void *v538; // [esp-4h] [ebp-1D0h]
  void *v539; // [esp-4h] [ebp-1D0h]
  void *v540; // [esp-4h] [ebp-1D0h]
  void *v541; // [esp-4h] [ebp-1D0h]
  _DWORD *v542; // [esp-4h] [ebp-1D0h]
  void *v543; // [esp-4h] [ebp-1D0h]
  void *v544; // [esp-4h] [ebp-1D0h]
  void *v545; // [esp-4h] [ebp-1D0h]
  void *v546; // [esp-4h] [ebp-1D0h]
  void *v547; // [esp-4h] [ebp-1D0h]
  void *v548; // [esp-4h] [ebp-1D0h]
  void *v549; // [esp-4h] [ebp-1D0h]
  void *v550; // [esp-4h] [ebp-1D0h]
  char *v551; // [esp-4h] [ebp-1D0h]
  size_t *v552; // [esp+8h] [ebp-1C4h]
  size_t *v553; // [esp+8h] [ebp-1C4h]
  void **v554; // [esp+10h] [ebp-1BCh]
  int v555; // [esp+14h] [ebp-1B8h]
  int v556; // [esp+1Ch] [ebp-1B0h]
  unsigned int v557; // [esp+24h] [ebp-1A8h]
  unsigned int *v558; // [esp+28h] [ebp-1A4h]
  int v559; // [esp+2Ch] [ebp-1A0h]
  unsigned int v560; // [esp+30h] [ebp-19Ch]
  void *v561; // [esp+38h] [ebp-194h]
  char *v562; // [esp+3Ch] [ebp-190h]
  void **v563; // [esp+40h] [ebp-18Ch]
  int v564; // [esp+44h] [ebp-188h]
  LPVOID *v565; // [esp+48h] [ebp-184h]
  int v566; // [esp+4Ch] [ebp-180h]
  int *v567; // [esp+50h] [ebp-17Ch]
  unsigned int v568[3]; // [esp+60h] [ebp-16Ch] BYREF
  unsigned int v569; // [esp+6Ch] [ebp-160h]
  int v570; // [esp+70h] [ebp-15Ch]
  unsigned int v571[3]; // [esp+74h] [ebp-158h] BYREF
  unsigned int v572; // [esp+80h] [ebp-14Ch]
  int v573; // [esp+84h] [ebp-148h]
  void *v574; // [esp+88h] [ebp-144h]
  wchar_t v575[2]; // [esp+8Ch] [ebp-140h] BYREF
  char *v576; // [esp+90h] [ebp-13Ch]
  void *v577; // [esp+94h] [ebp-138h]
  void *v578; // [esp+98h] [ebp-134h]
  wchar_t psz[2]; // [esp+9Ch] [ebp-130h] BYREF
  int v580; // [esp+A0h] [ebp-12Ch]
  int v581; // [esp+A4h] [ebp-128h]
  void *v582; // [esp+A8h] [ebp-124h]
  void *v583; // [esp+ACh] [ebp-120h]
  HMODULE phModule; // [esp+B0h] [ebp-11Ch] BYREF
  LPVOID v585; // [esp+B4h] [ebp-118h]
  int v586; // [esp+B8h] [ebp-114h]
  LPVOID v587; // [esp+BCh] [ebp-110h]
  int v588; // [esp+C0h] [ebp-10Ch]
  int v589; // [esp+C4h] [ebp-108h]
  LPVOID v590; // [esp+C8h] [ebp-104h]
  unsigned int *v591; // [esp+CCh] [ebp-100h]
  unsigned int v592; // [esp+D0h] [ebp-FCh] BYREF
  unsigned int v593; // [esp+D4h] [ebp-F8h] BYREF
  unsigned int v594; // [esp+D8h] [ebp-F4h] BYREF
  unsigned int v595; // [esp+DCh] [ebp-F0h] BYREF
  unsigned int v596; // [esp+E0h] [ebp-ECh] BYREF
  int v597[2]; // [esp+E4h] [ebp-E8h] BYREF
  UINT32 numModeInfoArrayElements; // [esp+ECh] [ebp-E0h] BYREF
  HMODULE hModule; // [esp+F0h] [ebp-DCh] BYREF
  UINT32 numPathArrayElements; // [esp+F4h] [ebp-D8h] BYREF
  int *v601; // [esp+F8h] [ebp-D4h]
  HMODULE v602; // [esp+FCh] [ebp-D0h]
  _DWORD *v603; // [esp+100h] [ebp-CCh]
  int v604; // [esp+104h] [ebp-C8h]
  LPVOID v605; // [esp+108h] [ebp-C4h]
  int v606; // [esp+10Ch] [ebp-C0h]
  int v607; // [esp+110h] [ebp-BCh]
  char *v608; // [esp+114h] [ebp-B8h]
  char v609; // [esp+118h] [ebp-B4h] BYREF
  char v610; // [esp+119h] [ebp-B3h] BYREF
  char v611; // [esp+11Ah] [ebp-B2h] BYREF
  char v612; // [esp+11Bh] [ebp-B1h] BYREF
  _BYTE *v613; // [esp+11Ch] [ebp-B0h]
  char *v614; // [esp+120h] [ebp-ACh] BYREF
  unsigned int v615; // [esp+124h] [ebp-A8h]
  unsigned int v616; // [esp+128h] [ebp-A4h]
  LPVOID lpMem; // [esp+12Ch] [ebp-A0h]
  unsigned int v618; // [esp+130h] [ebp-9Ch] BYREF
  void *Src; // [esp+134h] [ebp-98h]
  SIZE_T v620; // [esp+138h] [ebp-94h]
  LPVOID v621; // [esp+140h] [ebp-8Ch]
  LPVOID v622; // [esp+144h] [ebp-88h]
  char *v623; // [esp+148h] [ebp-84h]
  unsigned int v624; // [esp+14Ch] [ebp-80h]
  LPVOID v625; // [esp+150h] [ebp-7Ch] BYREF
  _DWORD *v626; // [esp+154h] [ebp-78h]
  LPVOID v627; // [esp+158h] [ebp-74h] BYREF
  int Size; // [esp+15Ch] [ebp-70h] BYREF
  int Size_4; // [esp+160h] [ebp-6Ch]
  void *v630; // [esp+164h] [ebp-68h] BYREF
  LPVOID kk; // [esp+168h] [ebp-64h] BYREF
  int v632; // [esp+16Ch] [ebp-60h]
  LPVOID v633; // [esp+170h] [ebp-5Ch] BYREF
  LPVOID v634; // [esp+174h] [ebp-58h]
  unsigned int jj; // [esp+178h] [ebp-54h] BYREF
  void *v636; // [esp+17Ch] [ebp-50h] BYREF
  LPVOID v637; // [esp+180h] [ebp-4Ch] BYREF
  unsigned int v638; // [esp+184h] [ebp-48h] BYREF
  HLOCAL hMem; // [esp+188h] [ebp-44h]
  void *v640; // [esp+18Ch] [ebp-40h] BYREF
  LPVOID v641; // [esp+190h] [ebp-3Ch] BYREF
  unsigned int dwBytes; // [esp+194h] [ebp-38h] BYREF
  unsigned int dwBytes_4; // [esp+198h] [ebp-34h] BYREF
  unsigned int v644; // [esp+19Ch] [ebp-30h]
  unsigned int v645; // [esp+1A0h] [ebp-2Ch]
  int v646; // [esp+1A4h] [ebp-28h]
  unsigned int v647; // [esp+1A8h] [ebp-24h] BYREF
  int v648; // [esp+1ACh] [ebp-20h]
  int v649; // [esp+1B0h] [ebp-1Ch] BYREF
  int v650; // [esp+1B4h] [ebp-18h]
  SIZE_T v651[2]; // [esp+1B8h] [ebp-14h] BYREF
  int v652; // [esp+1C8h] [ebp-4h]

  v591 = this;
  v607 = 0;
  if ( IsCurrentSessionRemoteable() )
    goto LABEL_892;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v2 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v2 = 1;
  if ( v2 || numPathArrayElements <= 1 )
  {
LABEL_892:
    v480 = 0;
    goto LABEL_894;
  }
  v3 = (DISPLAYCONFIG_PATH_INFO *)operator new[](72 * numPathArrayElements);
  v624 = (unsigned int)v3;
  v4 = (DISPLAYCONFIG_MODE_INFO *)operator new[](numModeInfoArrayElements << 6);
  v618 = -1;
  v621 = v4;
  v5 = -2147024882;
  if ( v3 && v4 )
  {
    v6 = QueryDisplayConfig(1u, &numPathArrayElements, v3, &numModeInfoArrayElements, v4, 0);
    v8 = v6;
    v9 = v6 < 0;
    if ( v6 > 0 )
    {
      v8 = (unsigned __int16)v6 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
    {
      Size = 0;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&Size, v7);
      v8 = _BuildDisplayIndex((_DWORD *)v624, numPathArrayElements, (HDSA *)&Size, v10, v10, 0, &v625, &jj);
      if ( v8 >= 0 && (int)jj > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList(&Size, &v609, &v611, &v610, &v612);
        if ( v609 || v612 || v611 && v610 )
        {
          v607 = 11;
          if ( (int)v625 > 1 )
            v607 = 15;
        }
        ClearAdapterInfo((HDSA *)&Size, 1);
      }
      v652 = -1;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v624 )
  {
    v488 = (_DWORD *)v624;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v488);
  }
  if ( v621 )
  {
    v489 = v621;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v489);
  }
  if ( v8 < 0 )
  {
    v480 = v607;
    goto LABEL_894;
  }
  v601 = 0;
  v602 = 0;
  jj = 0;
  *(_DWORD *)v487 = 4;
  v13 = LocalAlloc(0x40u, *(SIZE_T *)v487);
  hMem = v13;
  if ( !v13 )
    goto LABEL_872;
  v588 = 0;
  v621 = 0;
  v625 = 0;
  v615 = 0;
  v589 = 0;
  v636 = 0;
  v590 = 0;
  v603 = 0;
  v604 = 0;
  v605 = 0;
  *(_DWORD *)v487 = 160;
  v14 = GetProcessHeap();
  v15 = (char *)HeapAlloc(v14, 8u, *(SIZE_T *)v487);
  v623 = v15;
  v616 = 56;
  if ( !v15 )
  {
    v16 = v590;
    v5 = -1073741801;
    v645 = -1073741801;
    goto LABEL_36;
  }
  v621 = v15;
  qmemcpy(v15, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v487 = 8;
  v17 = GetProcessHeap();
  v18 = HeapAlloc(v17, 8u, *(SIZE_T *)v487);
  Src = v18;
  if ( !v18 )
    goto LABEL_31;
  *v18 = dword_69D42D58;
  v18[1] = dword_69D42D5C;
  v625 = v18;
  v33 = __rdtsc();
  v613 = (_BYTE *)HIDWORD(v33);
  v614 = (char *)v33;
  v5 = RtlUIntAdd(4u, 160, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_33;
  if ( (unsigned int)v637 >= 0xFFFFFFF8 )
    v34 = -1;
  else
    v34 = (unsigned int)v637 + 8;
  v5 = (unsigned int)v637 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
  v645 = v5;
  if ( (unsigned int)v637 + 8 < 8 )
    goto LABEL_549;
  v5 = RtlUIntAdd(4u, 8, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_33;
  v35 = (char *)v637 + v34;
  v624 = (unsigned int)v637 + v34 < v34 ? -1 : (unsigned int)v637 + v34;
  v5 = (unsigned int)v35 < v34 ? -805306219 : 0x10000000;
  v645 = v5;
  if ( (unsigned int)v35 < v34 )
    goto LABEL_549;
  v5 = RtlUIntAdd(4u, 8, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_33;
  v36 = (char *)v637 + v624;
  v37 = (unsigned int)v637 + v624 < v624 ? (char *)-1 : (char *)v637 + v624;
  v5 = (unsigned int)v36 < v624 ? -805306219 : 0x10000000;
  v645 = v5;
  if ( (unsigned int)v36 < v624 )
    goto LABEL_549;
  if ( StringLengthWorkerW_0(psz, *(size_t *)&v487[4], v552) < 0 )
  {
    v5 = -1073741762;
    goto LABEL_32;
  }
  v5 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_33;
  v38 = -1;
  v39 = (unsigned int)&v37[(_DWORD)v637];
  if ( &v37[(int)v637] < v37 )
    v39 = -1;
  v5 = &v37[(int)v637] < v37 ? -805306219 : 0x10000000;
  v645 = v5;
  if ( &v37[(int)v637] < v37 )
    goto LABEL_549;
  v40 = v39 + 8;
  if ( v39 + 8 < v39 )
    v40 = -1;
  v5 = v39 + 8 < v39 ? -805306219 : 0x10000000;
  v645 = v5;
  if ( v39 + 8 < v39
    || (v40 + 8 < v40 ? (Size = -1) : (v38 = v40 + 8, Size = v40 + 8),
        v5 = v40 + 8 < v40 ? -805306219 : 0x10000000,
        v645 = v5,
        v40 + 8 < v40) )
  {
LABEL_549:
    v644 = (unsigned int)v590;
    v13 = hMem;
LABEL_550:
    if ( v5 >= 0 && v636 )
    {
      v5 = (int)v636;
      v645 = (unsigned int)v636;
    }
    goto LABEL_35;
  }
  *(_DWORD *)v487 = v38;
  v41 = GetProcessHeap();
  v42 = (int *)HeapAlloc(v41, 8u, *(SIZE_T *)v487);
  v644 = (unsigned int)v42;
  if ( !v42 )
  {
LABEL_31:
    v5 = -1073741801;
LABEL_32:
    v645 = v5;
LABEL_33:
    v644 = (unsigned int)v590;
    goto LABEL_34;
  }
  if ( v42 + 1 < v42 )
    goto LABEL_122;
  dwBytes = (unsigned int)v42 + v38;
  if ( v42 + 2 > (int *)((char *)v42 + v38) )
    goto LABEL_93;
  *v42 = 4;
  v42[1] = 0;
  v632 = 1;
  v43 = v42;
  v624 = 0;
  do
  {
    v5 = RtlUIntAdd(4u, *v43, (int *)&v637);
    v645 = v5;
    if ( v5 < 0 )
    {
      v44 = v576;
    }
    else
    {
      v44 = (char *)v637;
      v576 = (char *)v637;
    }
    if ( v5 < 0 )
      goto LABEL_34;
    v45 = (int *)&v44[(_DWORD)v43];
    if ( v45 < v43 )
      goto LABEL_122;
    v43 = v45;
    ++v624;
  }
  while ( !v624 );
  if ( v45 + 1 < v45 )
    goto LABEL_122;
  v645 = 0;
  if ( (unsigned int)(v45 + 41) > dwBytes )
    goto LABEL_93;
  *v45 = 160;
  qmemcpy(v45 + 1, v623, 0xA0u);
  v46 = 2;
  v632 = 2;
  v47 = (_DWORD *)v644;
  v48 = 0;
  while ( 1 )
  {
    v49 = *v47 + 4;
    if ( v49 < 4 )
      break;
    v50 = (_DWORD *)((char *)v47 + v49);
    if ( v50 < v47 )
      goto LABEL_122;
    ++v48;
    v47 = v50;
    if ( v48 >= 2 )
    {
      if ( v50 + 1 >= v50 )
      {
        v51 = dwBytes;
        v5 = 0;
        v645 = 0;
        if ( (unsigned int)(v50 + 3) > dwBytes )
          goto LABEL_93;
        *v50 = 8;
        v46 = 3;
        v52 = Src;
        v632 = 3;
        v50[1] = *(_DWORD *)Src;
        v50[2] = v52[1];
        goto LABEL_111;
      }
      goto LABEL_122;
    }
  }
  v51 = dwBytes;
  v5 = -1073741675;
  v645 = -1073741675;
LABEL_111:
  if ( v5 < 0 )
    goto LABEL_34;
  v53 = (_DWORD *)v644;
  for ( i = 0; i < v46; ++i )
  {
    v55 = *v53 + 4;
    if ( v55 < 4 )
    {
      v5 = -1073741675;
      v645 = -1073741675;
      goto LABEL_119;
    }
    v56 = (unsigned int)v53 + v55;
    if ( v56 < (unsigned int)v53 )
      goto LABEL_122;
    v53 = (_DWORD *)v56;
  }
  v57 = (_DWORD *)(v56 + 4);
  if ( v56 + 4 < v56 )
    goto LABEL_122;
  v5 = 0;
  v645 = 0;
  if ( v56 + 12 > v51 )
    goto LABEL_93;
  v58 = v614;
  ++v46;
  *v53 = 8;
  *v57 = v58;
  v53[2] = v613;
  v632 = v46;
LABEL_119:
  if ( v5 < 0 )
    goto LABEL_34;
  if ( StringLengthWorkerW_0(v575, *(size_t *)&v487[4], v553) < 0 )
  {
    v5 = -1073741762;
    goto LABEL_94;
  }
  if ( (unsigned int)(*(_DWORD *)v575 + 1) < *(_DWORD *)v575 )
  {
LABEL_122:
    v5 = -1073741675;
    goto LABEL_94;
  }
  v59 = 2 * (*(_DWORD *)v575 + 1);
  if ( !v59 )
  {
    v5 = -1073741811;
LABEL_138:
    v64 = dwBytes;
    goto LABEL_139;
  }
  v60 = (_DWORD *)v644;
  v61 = 0;
  if ( v46 )
  {
    while ( 1 )
    {
      v62 = *v60 + 4;
      if ( v62 < 4 )
        break;
      v63 = (_DWORD *)((char *)v60 + v62);
      if ( v63 < v60 )
        break;
      ++v61;
      v60 = v63;
      if ( v61 >= v46 )
        goto LABEL_131;
    }
    v5 = -1073741675;
    goto LABEL_138;
  }
LABEL_131:
  v64 = dwBytes;
  if ( v60 + 1 < v60 )
  {
    v5 = -1073741675;
  }
  else
  {
    v5 = 0;
    v645 = 0;
    if ( (unsigned int)v60 + v59 + 4 <= dwBytes )
    {
      *(_DWORD *)v487 = 2 * (*(_DWORD *)v575 + 1);
      *v60 = v59;
      memcpy(v60 + 1, L"Microsoft-Windows-Core-AllowMultiMon", *(size_t *)v487);
      v632 = ++v46;
      goto LABEL_140;
    }
    v5 = -1073741789;
  }
LABEL_139:
  v645 = v5;
LABEL_140:
  if ( v5 < 0 )
    goto LABEL_34;
  v65 = (_DWORD *)v644;
  v66 = 0;
  if ( v46 )
  {
    while ( 1 )
    {
      v67 = *v65 + 4;
      if ( v67 < 4 )
        break;
      v68 = (_DWORD *)((char *)v65 + v67);
      if ( v68 < v65 )
        goto LABEL_122;
      ++v66;
      v65 = v68;
      if ( v66 >= v46 )
        goto LABEL_145;
    }
    v5 = -1073741675;
    v645 = -1073741675;
  }
  else
  {
LABEL_145:
    if ( v65 + 1 < v65 )
      goto LABEL_122;
    v5 = 0;
    v645 = 0;
    if ( (unsigned int)(v65 + 2) > v64 )
      goto LABEL_93;
    *v65 = 4;
    v65[1] = 0;
    v632 = ++v46;
  }
  if ( v5 < 0 )
    goto LABEL_34;
  v69 = (_DWORD *)v644;
  v70 = 0;
  if ( v46 )
  {
    while ( 1 )
    {
      v71 = *v69 + 4;
      if ( v71 < 4 )
        break;
      v72 = (_DWORD *)((char *)v69 + v71);
      if ( v72 < v69 )
        goto LABEL_122;
      ++v70;
      v69 = v72;
      if ( v70 >= v46 )
        goto LABEL_153;
    }
    v5 = -1073741675;
    v645 = -1073741675;
  }
  else
  {
LABEL_153:
    if ( v69 + 1 < v69 )
      goto LABEL_122;
    v5 = 0;
    v645 = 0;
    if ( (unsigned int)(v69 + 2) > v64 )
      goto LABEL_93;
    ++v46;
    *v69 = 4;
    v69[1] = 4;
    v632 = v46;
  }
  if ( v5 < 0 )
    goto LABEL_34;
  v5 = RtlUIntAdd(4u, 4, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_171;
  v638 = (unsigned int)v637;
  v5 = RtlUIntAdd(4u, 8, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_171;
  v5 = RtlUIntAdd(v638, (int)v637, (int *)&v638);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_171;
  v5 = RtlUIntAdd(4u, 4, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_171;
  v5 = RtlUIntAdd(v638, (int)v637, (int *)&v638);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_171;
  v5 = RtlUIntAdd(4u, 4, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_171;
  v5 = RtlUIntAdd(v638, (int)v637, (int *)&v638);
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_171;
  v5 = RtlUIntAdd(4u, 4, (int *)&v637);
  v645 = v5;
  if ( v5 < 0
    || (v5 = RtlUIntAdd(v638, (int)v637, (int *)&v638), v645 = v5, v5 < 0)
    || (v5 = RtlUIntAdd(4u, 4, (int *)&v637), v645 = v5, v5 < 0)
    || (v5 = RtlUIntAdd(v638, (int)v637, (int *)&v638), v73 = (unsigned int *)v638, v645 = v5, v5 < 0) )
  {
LABEL_171:
    v73 = v591;
  }
  Src = v73;
  if ( v5 < 0 )
    goto LABEL_34;
  v74 = 0;
  lpMem = 0;
  Size_4 = 0;
  v622 = 0;
  v623 = 0;
  v638 = 0;
  kk = 0;
  v627 = 0;
  v637 = 0;
  v75 = __rdtsc();
  v634 = (LPVOID)(unsigned __int8)lpMem;
  v620 = (unsigned int)v75;
  v608 = (char *)HIDWORD(v75);
  v592 = 8;
  v76 = RtlUIntAdd(8u, Size, (int *)&v592);
  if ( v76 >= 0 )
  {
    v624 = (v592 + 7) & 0xFFFFFFF8;
    if ( v624 >= v592 )
    {
      *(_DWORD *)v487 = (v592 + 7) & 0xFFFFFFF8;
      v77 = GetProcessHeap();
      v78 = (char *)HeapAlloc(v77, 8u, *(SIZE_T *)v487);
      v79 = v78;
      if ( v78 )
      {
        v630 = v78;
        *(_DWORD *)v78 = v46;
        v76 = RtlUIntAdd((unsigned int)v78, 4, (int *)&v630);
        if ( v76 >= 0 )
        {
          v80 = v630;
          *(_DWORD *)v630 = Size;
          v76 = RtlUIntAdd((unsigned int)v80, 4, (int *)&v630);
          if ( v76 >= 0 )
          {
            v81 = v624;
            *(_DWORD *)v487 = Size;
            v484 = (const void *)v644;
            *(_DWORD *)&v79[v624 - 8] = v620;
            v482 = v630;
            *(_DWORD *)&v79[v81 - 4] = v608;
            memcpy(v482, v484, *(size_t *)v487);
            lpMem = v79;
            v79 = 0;
            v634 = (LPVOID)v624;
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
      v74 = (unsigned int)v634;
    }
    else
    {
      v76 = -1073741675;
    }
  }
  v5 = v76 | 0x10000000;
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_429;
  v83 = 0;
  v626 = 0;
  if ( lpMem )
  {
    if ( v74
      && (*(_DWORD *)v487 = v74 + 8,
          LODWORD(v620) = v74 + 8,
          v84 = GetProcessHeap(),
          (Size = (int)HeapAlloc(v84, 0, *(SIZE_T *)v487)) != 0) )
    {
      v85 = 0;
      for ( j = 0; j < v74; ++j )
        v85 ^= *((_BYTE *)lpMem + j);
      v650 = -1313519016;
      LODWORD(v651[0]) = -937506025;
      v608 = (char *)(v74 >> 3);
      if ( v74 >> 3 )
      {
        v647 = WORD1(v651[0]);
        v640 = (void *)19032;
        dwBytes = 51991;
        v87 = (unsigned __int8 *)lpMem + 2;
        v641 = (LPVOID)HIWORD(v650);
        v633 = (LPVOID)(Size + 7);
        v88 = -1;
        v630 = (char *)lpMem + 2;
        v645 = 0;
        v624 = 0;
        v606 = 0;
        do
        {
          v89 = v87[1] | ((*v87 | ((*(v87 - 1) | (*(v87 - 2) << 8)) << 8)) << 8);
          v90 = (unsigned __int8 *)v630;
          v91 = (*((unsigned __int8 *)v630 + 4) | ((*((unsigned __int8 *)v630 + 3) | (v87[2] << 8)) << 8)) << 8;
          v630 = (char *)v630 + 8;
          v649 = v90[5] | v91;
          v645 ^= v89 ^ ((v649 ^ v88) - (_DWORD)v640) ^ 0xC81ECB17;
          dwBytes_4 = (__ROR4__(v645, 7) + (_DWORD)v641 * __ROR4__(v645 ^ 0xC81ECB17, 15)) ^ v649 ^ v88;
          v645 ^= dwBytes * __ROR4__(dwBytes_4 - 1313519016, 9) - __ROR4__(dwBytes_4, 10);
          v92 = (__ROL4__(v645, 5) + v647 * __ROL4__(v645 ^ dwBytes, 4)) ^ dwBytes_4;
          v645 ^= -937506025 - (v92 ^ 0xB1B54A58);
          v93 = ((_DWORD)v641 * (v645 - (_DWORD)v640) - (v645 >> 6)) ^ v92;
          v645 ^= (_DWORD)v640 * (dwBytes ^ __ROR4__(v93, 15));
          dwBytes_4 = (dwBytes * (v647 + __ROR4__(~v645, 3))) ^ v93;
          v645 ^= dwBytes_4 - (_DWORD)v640 + 937506025;
          dwBytes_4 ^= ((_DWORD)v641 * (v645 ^ v647)) ^ __ROR4__(v645, 10);
          v645 ^= __ROR4__(dwBytes_4, 3) ^ (dwBytes * __ROL4__(dwBytes_4 ^ (unsigned int)v640, 6));
          dwBytes_4 ^= (_DWORD)v640 * (__ROR4__(v645, 15) - v647);
          v645 ^= (dwBytes_4 >> 1) ^ ((_DWORD)v640 * (dwBytes_4 ^ v647));
          v645 ^= (dwBytes_4 >> 15) ^ ((_DWORD)v640 * __ROL4__(dwBytes_4 - dwBytes, 3));
          dwBytes_4 ^= (_DWORD)v641 * (v645 - dwBytes) - (v645 >> 13);
          v645 ^= __ROR4__(dwBytes_4, 11) ^ (dwBytes * __ROR4__(-1313519016 - dwBytes_4, 9));
          dwBytes_4 ^= v645 - v647 + 1313519016;
          v645 ^= (_DWORD)v640 * (dwBytes_4 ^ (unsigned int)v641) - __ROR4__(dwBytes_4, 7);
          dwBytes_4 ^= (_DWORD)v641 * __ROL4__(v645 ^ v647, 4) - __ROR4__(v645, 16);
          v645 ^= __ROR4__(dwBytes_4, 4) + dwBytes * __ROR4__(-1313519016 - dwBytes_4, 10);
          dwBytes_4 ^= __ROR4__(v645, 9) ^ (v647 * __ROR4__(v645 + 1313519016, 4));
          v645 ^= (_DWORD)v640 * __ROL4__(dwBytes_4 ^ 0xC81ECB17, 8) - __ROL4__(dwBytes_4, 2);
          dwBytes_4 ^= (_DWORD)v641 * __ROR4__(-937506025 - v645, 11) - __ROR4__(v645, 12);
          v645 ^= (dwBytes_4 >> 8) ^ (dwBytes * ((unsigned int)v641 ^ dwBytes_4));
          v94 = v633;
          v95 = v606 ^ v645 ^ dwBytes_4 ^ 0x79AB814F;
          v96 = v624 ^ v645;
          *((char *)v633 - 4) = v624 ^ v645;
          *v94 = v95;
          v97 = __ROR4__(v96, 8);
          *(v94 - 5) = v97;
          v98 = __ROR4__(v95, 8);
          *(v94 - 1) = v98;
          v99 = __ROR4__(v97, 8);
          *(v94 - 6) = v99;
          v100 = __ROR4__(v98, 8);
          *(v94 - 2) = v100;
          v101 = __ROR4__(v99, 8);
          v102 = __ROR4__(v100, 8);
          *(v94 - 7) = v101;
          *(v94 - 3) = v102;
          v88 = __ROR4__(v102, 8);
          v633 = (char *)v633 + 8;
          v645 = __ROR4__(v101, 8);
          v624 = v89;
          v606 = v649;
          v103 = v608-- == (char *)1;
          v87 = (unsigned __int8 *)v630;
        }
        while ( !v103 );
        v74 = (unsigned int)v634;
      }
      v104 = (const void *)Size;
      *(_QWORD *)(Size + v74) = v85;
      *(_DWORD *)v487 = 24;
      v105 = GetProcessHeap();
      v106 = HeapAlloc(v105, 8u, *(SIZE_T *)v487);
      v649 = (int)v106;
      if ( v106 )
      {
        *(_DWORD *)v487 = v620;
        *v106 = v620;
        v107 = GetProcessHeap();
        v108 = HeapAlloc(v107, 8u, *(SIZE_T *)v487);
        if ( !v108 )
          goto LABEL_198;
        v106[1] = v108;
        *(_DWORD *)v487 = v620;
        memcpy(v108, v104, *(size_t *)v487);
        v106[2] = 160;
        LODWORD(v494) = 160;
        v109 = GetProcessHeap();
        v110 = HeapAlloc(v109, 8u, v494);
        if ( !v110 )
          goto LABEL_198;
        v106[3] = v110;
        *(_DWORD *)v487 = 8;
        qmemcpy(v110, &unk_69D42C10, 0xA0u);
        v106 = (_DWORD *)v649;
        *(_DWORD *)(v649 + 16) = 8;
        v111 = GetProcessHeap();
        v112 = HeapAlloc(v111, 8u, *(SIZE_T *)v487);
        if ( v112 )
        {
          v106[5] = v112;
          *v112 = dword_69D42CB0;
          v112[1] = dword_69D42CB4;
          v626 = v106;
          v106 = 0;
        }
        else
        {
LABEL_198:
          v83 = -1073741801;
        }
        if ( v106 )
        {
          if ( v106[1] )
          {
            v495 = (void *)v106[1];
            v113 = GetProcessHeap();
            HeapFree(v113, 0, v495);
            v106[1] = 0;
          }
          if ( v106[3] )
          {
            v496 = (void *)v106[3];
            v114 = GetProcessHeap();
            HeapFree(v114, 0, v496);
            v106[3] = 0;
          }
          if ( v106[5] )
          {
            v497 = (void *)v106[5];
            v115 = GetProcessHeap();
            HeapFree(v115, 0, v497);
            v106[5] = 0;
          }
          v116 = GetProcessHeap();
          HeapFree(v116, 0, v106);
        }
      }
      else
      {
        v83 = -1073741801;
      }
      if ( v83 < 0 )
      {
        v117 = v626;
      }
      else
      {
        v117 = 0;
        Size_4 = (int)v626;
      }
      v498 = (HDSA)Size;
      v118 = GetProcessHeap();
      HeapFree(v118, 0, v498);
      if ( v117 )
      {
        if ( v117[1] )
        {
          v499 = (void *)v117[1];
          v119 = GetProcessHeap();
          HeapFree(v119, 0, v499);
          v117[1] = 0;
        }
        if ( v117[3] )
        {
          v500 = (void *)v117[3];
          v120 = GetProcessHeap();
          HeapFree(v120, 0, v500);
          v117[3] = 0;
        }
        if ( v117[5] )
        {
          v501 = (void *)v117[5];
          v121 = GetProcessHeap();
          HeapFree(v121, 0, v501);
          v117[5] = 0;
        }
        v122 = GetProcessHeap();
        HeapFree(v122, 0, v117);
      }
      v46 = v632;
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
  v5 = v83 | 0x10000000;
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_429;
  v123 = *(_DWORD *)Size_4;
  dwBytes = 4;
  v124 = RtlUIntAdd(4u, v123, (int *)&dwBytes);
  if ( v124 < 0
    || (v124 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v124 < 0)
    || (v124 = RtlUIntAdd(dwBytes, *(_DWORD *)(Size_4 + 8), (int *)&dwBytes), v124 < 0)
    || (v124 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v124 < 0)
    || (v124 = RtlUIntAdd(dwBytes, *(_DWORD *)(Size_4 + 16), (int *)&dwBytes), v125 = dwBytes, v124 < 0) )
  {
    v125 = v560;
  }
  LODWORD(v620) = v125;
  if ( v124 >= 0 )
  {
    *(_DWORD *)v487 = v125;
    v126 = GetProcessHeap();
    v127 = HeapAlloc(v126, 8u, *(SIZE_T *)v487);
    v641 = v127;
    if ( v127 )
    {
      v640 = v127;
      *v127 = *(_DWORD *)Size_4;
      v124 = RtlUIntAdd((unsigned int)v127, 4, (int *)&v640);
      if ( v124 < 0 )
        goto LABEL_240;
      v128 = (int *)Size_4;
      *(_DWORD *)v487 = *(_DWORD *)Size_4;
      memcpy(v640, *(const void **)(Size_4 + 4), *(size_t *)v487);
      v124 = RtlUIntAdd((unsigned int)v640, *v128, (int *)&v640);
      if ( v124 < 0 )
        goto LABEL_240;
      v129 = v640;
      *(_DWORD *)v640 = *(_DWORD *)(Size_4 + 8);
      v124 = RtlUIntAdd((unsigned int)v129, 4, (int *)&v640);
      if ( v124 < 0
        || (v130 = Size_4,
            *(_DWORD *)v487 = *(_DWORD *)(Size_4 + 8),
            memcpy(v640, *(const void **)(Size_4 + 12), *(size_t *)v487),
            v124 = RtlUIntAdd((unsigned int)v640, *(_DWORD *)(v130 + 8), (int *)&v640),
            v124 < 0)
        || (v131 = v640,
            *(_DWORD *)v640 = *(_DWORD *)(Size_4 + 16),
            v124 = RtlUIntAdd((unsigned int)v131, 4, (int *)&v640),
            v124 < 0) )
      {
LABEL_240:
        v133 = v641;
      }
      else
      {
        v132 = Size_4;
        *(_DWORD *)v487 = *(_DWORD *)(Size_4 + 16);
        memcpy(v640, *(const void **)(Size_4 + 20), *(size_t *)v487);
        v124 = RtlUIntAdd((unsigned int)v640, *(_DWORD *)(v132 + 16), (int *)&v640);
        v133 = v641;
        if ( v124 >= 0 )
        {
          v622 = v641;
          v133 = 0;
          v623 = (char *)v620;
        }
      }
      if ( v133 )
      {
        v502 = v133;
        v134 = GetProcessHeap();
        HeapFree(v134, 0, v502);
      }
    }
    else
    {
      v124 = -1073741801;
    }
  }
  v5 = v124 | 0x10000000;
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_429;
  LODWORD(v620) = 0;
  v596 = 8;
  v135 = RtlUIntAdd(8u, (int)Src, (int *)&v596);
  v5 = v135 | 0x10000000;
  v645 = v135 | 0x10000000;
  if ( v135 >= 0 )
  {
    v136 = (v596 + 7) & 0xFFFFFFF8;
    if ( v136 >= v596 )
    {
      v597[0] = (v596 + 7) & 0xFFFFFFF8;
      v5 = RtlUIntAdd(v136, 8, v597);
      v137 = (void *)v597[0];
      v645 = v5;
      if ( v5 >= 0 )
        goto LABEL_249;
    }
    else
    {
      v5 = -1073741675;
      v645 = -1073741675;
    }
    v137 = v574;
LABEL_249:
    v633 = v137;
    if ( v5 >= 0 )
    {
      if ( v644 && v46 > 1 )
      {
        v138 = (int *)v644;
        Src = 0;
        v630 = (void *)v644;
        while ( 1 )
        {
          v649 = *v138;
          v5 = RtlUIntAdd((unsigned int)v138, 4, (int *)&v630);
          v645 = v5;
          if ( v5 < 0 )
            break;
          v5 = RtlUIntAdd((unsigned int)v630, v649, (int *)&v630);
          v645 = v5;
          if ( v5 < 0 )
            break;
          v138 = (int *)v630;
          Src = (char *)Src + 1;
          if ( Src )
          {
            v649 = *(_DWORD *)v630;
            v5 = RtlUIntAdd((unsigned int)v630, 4, (int *)&v630);
            v645 = v5;
            if ( v5 < 0 )
              break;
            LODWORD(v620) = v649;
            if ( v46 <= 2 )
              goto LABEL_251;
            v139 = v644;
            v140 = 0;
            while ( 1 )
            {
              v141 = v139 + 4;
              if ( v139 + 4 < v139 )
              {
                v5 = -1073741675;
                goto LABEL_277;
              }
              v139 = *(_DWORD *)v139 + v141;
              v142 = v139;
              if ( v139 < v141 )
                v139 = -1;
              v5 = v142 < v141 ? 0xC0000095 : 0;
              v645 = v5;
              if ( v142 < v141 )
                break;
              if ( (unsigned int)++v140 >= 2 )
              {
                v143 = *(_DWORD *)v139;
                v5 = RtlUIntAdd(v139, 4, (int *)v651);
                v645 = v5;
                if ( v5 >= 0 )
                  goto LABEL_267;
                break;
              }
            }
            v143 = 0;
            if ( v5 < 0 )
              break;
LABEL_267:
            dwBytes = 4;
            v5 = RtlUIntAdd(4u, (int)v633, (int *)&dwBytes);
            v645 = v5;
            if ( v5 >= 0 )
            {
              v5 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
              v645 = v5;
              if ( v5 >= 0 )
              {
                v5 = RtlUIntAdd(dwBytes, v620, (int *)&dwBytes);
                v645 = v5;
                if ( v5 >= 0 )
                {
                  v5 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  v645 = v5;
                  if ( v5 >= 0 )
                  {
                    v5 = RtlUIntAdd(dwBytes, v143, (int *)&dwBytes);
                    v645 = v5;
                    if ( v5 >= 0 )
                    {
                      if ( dwBytes > 0x400000 )
                      {
                        v5 = -2147418113;
                        goto LABEL_428;
                      }
                      v144 = dwBytes;
                      v638 = dwBytes;
                      goto LABEL_279;
                    }
                  }
                }
              }
            }
            break;
          }
        }
      }
      else
      {
LABEL_251:
        v5 = -1073741811;
LABEL_277:
        v645 = v5;
      }
    }
  }
  v144 = 0;
LABEL_279:
  if ( v5 < 0 )
    goto LABEL_429;
  *(_DWORD *)v487 = v144;
  v145 = GetProcessHeap();
  v146 = HeapAlloc(v145, 8u, *(SIZE_T *)v487);
  if ( v146 )
  {
    v147 = (unsigned int)v146;
    HIDWORD(v620) = v146;
    v5 = 0x10000000;
  }
  else
  {
    v5 = -805306345;
    v147 = 0;
  }
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_429;
  if ( !v622 || !v147 )
  {
    v5 = -2147024809;
LABEL_428:
    v645 = v5;
    goto LABEL_429;
  }
  v568[0] = (unsigned int)v622;
  v568[2] = (unsigned int)v623;
  v568[1] = v147;
  v569 = v144;
  v570 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0 )
  {
    v152 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
             NtQuerySystemInformation,
             134,
             v568,
             20,
             0);
    v5 = v152 | 0x10000000;
    v645 = v152 | 0x10000000;
    if ( v152 < 0 )
    {
      v150 = v638;
    }
    else
    {
      v150 = v569;
      v638 = v569;
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    v645 = LastError;
    v149 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v645 = v5;
      v149 = 1;
    }
    v150 = v638;
    if ( !v149 )
    {
      v5 = -2147467259;
      v645 = -2147467259;
    }
  }
  if ( v5 == -805306333 )
  {
    v5 = -2147024774;
    goto LABEL_428;
  }
  if ( v5 < 0 )
    goto LABEL_429;
  v153 = 0;
  if ( v150 < 4 )
    goto LABEL_300;
  v155 = *(_DWORD *)HIDWORD(v620);
  v156 = HIDWORD(v620) + 4;
  if ( (unsigned int)(HIDWORD(v620) + 4) < HIDWORD(v620) )
    goto LABEL_352;
  if ( v150 - 4 < v155 )
    goto LABEL_300;
  v157 = (unsigned int *)(v156 + v155);
  if ( v156 + v155 < v156 || v155 >= 0xFFFFFFFC )
    goto LABEL_352;
  if ( v638 - (v155 + 4) < 4 )
    goto LABEL_300;
  v158 = *v157;
  v647 = *v157;
  Size = (int)(v157 + 1);
  if ( v157 + 1 < v157 )
    goto LABEL_352;
  v159 = v155 + 8;
  if ( v155 + 8 < v155 + 4 )
    goto LABEL_352;
  if ( v638 - v159 < v158 )
    goto LABEL_300;
  if ( Size + v158 < Size || v159 + v158 < v159 )
    goto LABEL_352;
  if ( v638 - (v159 + v158) < 4 )
    goto LABEL_300;
  v623 = *(char **)(v158 + Size);
  Src = (void *)(v158 + Size + 4);
  if ( (unsigned int)Src < v158 + Size )
    goto LABEL_352;
  v160 = v159 + v158;
  v161 = v159 + v158 + 4;
  if ( v161 < v160 )
    goto LABEL_352;
  if ( v638 - v161 < (unsigned int)v623 )
  {
LABEL_300:
    v154 = -1073741762;
    goto LABEL_353;
  }
  v649 = (int)&v623[v161];
  if ( (unsigned int)&v623[v161] < v161 )
  {
LABEL_352:
    v154 = -1073741675;
    goto LABEL_353;
  }
  if ( v638 != v649 || &v623[v158 + 12 + v155] != (char *)v638 )
    goto LABEL_300;
  *(_DWORD *)v487 = 24;
  v162 = GetProcessHeap();
  v163 = HeapAlloc(v162, 8u, *(SIZE_T *)v487);
  if ( v163 )
  {
    if ( HIDWORD(v620) == -4 )
    {
      *v163 = 0;
      v163[1] = 0;
    }
    else
    {
      *(_DWORD *)v487 = v155;
      *v163 = v155;
      v164 = GetProcessHeap();
      v165 = HeapAlloc(v164, 8u, *(SIZE_T *)v487);
      if ( !v165 )
      {
LABEL_322:
        v154 = -1073741801;
        goto LABEL_334;
      }
      v163[1] = v165;
      *(_DWORD *)v487 = v155;
      memcpy(v165, (const void *)(HIDWORD(v620) + 4), *(size_t *)v487);
    }
    if ( Size )
    {
      v166 = v647;
      *(_DWORD *)v487 = v647;
      v163[2] = v647;
      v167 = GetProcessHeap();
      v168 = HeapAlloc(v167, 8u, *(SIZE_T *)v487);
      if ( !v168 )
        goto LABEL_322;
      v163[3] = v168;
      *(_DWORD *)v487 = v166;
      memcpy(v168, (const void *)Size, *(size_t *)v487);
    }
    else
    {
      v163[2] = 0;
      v163[3] = 0;
    }
    if ( Src )
    {
      v169 = v623;
      *(_DWORD *)v487 = v623;
      v163[4] = v623;
      v170 = GetProcessHeap();
      v171 = HeapAlloc(v170, 8u, *(SIZE_T *)v487);
      if ( !v171 )
        goto LABEL_322;
      v163[5] = v171;
      *(_DWORD *)v487 = v169;
      memcpy(v171, Src, *(size_t *)v487);
    }
    else
    {
      v163[4] = 0;
      v163[5] = 0;
    }
    v153 = v163;
    v154 = 0;
    v163 = 0;
LABEL_334:
    if ( v163 )
    {
      if ( v163[1] )
      {
        v503 = (void *)v163[1];
        v172 = GetProcessHeap();
        HeapFree(v172, 0, v503);
        v163[1] = 0;
      }
      if ( v163[3] )
      {
        v504 = (void *)v163[3];
        v173 = GetProcessHeap();
        HeapFree(v173, 0, v504);
        v163[3] = 0;
      }
      if ( v163[5] )
      {
        v505 = (void *)v163[5];
        v174 = GetProcessHeap();
        HeapFree(v174, 0, v505);
        v163[5] = 0;
      }
      v175 = GetProcessHeap();
      HeapFree(v175, 0, v163);
    }
    goto LABEL_342;
  }
  v154 = -1073741801;
LABEL_342:
  if ( v154 >= 0 )
  {
    kk = v153;
    v153 = 0;
  }
  if ( v153 )
  {
    if ( v153[1] )
    {
      v506 = (void *)v153[1];
      v176 = GetProcessHeap();
      HeapFree(v176, 0, v506);
      v153[1] = 0;
    }
    if ( v153[3] )
    {
      v507 = (void *)v153[3];
      v177 = GetProcessHeap();
      HeapFree(v177, 0, v507);
      v153[3] = 0;
    }
    if ( v153[5] )
    {
      v508 = (void *)v153[5];
      v178 = GetProcessHeap();
      HeapFree(v178, 0, v508);
      v153[5] = 0;
    }
    v179 = GetProcessHeap();
    HeapFree(v179, 0, v153);
  }
LABEL_353:
  v5 = v154 | 0x10000000;
  v645 = v5;
  if ( v5 < 0 )
    goto LABEL_429;
  v624 = 0;
  v180 = 0;
  if ( !kk || (v606 = *((_DWORD *)kk + 1)) == 0 || !*(_DWORD *)kk )
  {
    v5 = -805306355;
    goto LABEL_428;
  }
  v181 = *(_DWORD *)kk - 8;
  Size = v181;
  *(_DWORD *)v487 = v181;
  v182 = GetProcessHeap();
  v183 = (char *)HeapAlloc(v182, 0, *(SIZE_T *)v487);
  v608 = v183;
  if ( !v183 )
    goto LABEL_391;
  v630 = v183;
  v648 = -1419157410;
  v184 = 0;
  v649 = 133239679;
  dwBytes = v606;
  v185 = v181 & 7;
  if ( (v181 & 7) != 0 )
  {
    v634 = 0;
    v640 = 0;
    v633 = 0;
    v186 = 56;
    do
    {
      v187 = (unsigned __int8 *)dwBytes++;
      v188 = *v187;
      if ( (int)v633 >= 4 )
        v634 = (LPVOID)((v188 << v186) | (unsigned int)v634);
      else
        v640 = (void *)((v188 << (v186 - 32)) | (unsigned int)v640);
      v186 -= 8;
      v633 = (char *)v633 + 1;
    }
    while ( (int)v633 < v185 );
    v189 = (unsigned int)v640 ^ 0x92F65A5;
    v190 = (unsigned int)v634 ^ 0x699A899C;
    dwBytes_4 = (unsigned int)v640 ^ 0x92F65A5;
    v645 = (unsigned int)v634 ^ 0x699A899C;
    v191 = 0;
    v633 = (LPVOID)((unsigned int)v640 ^ 0x92F65A5);
    v626 = (_DWORD *)((unsigned int)v634 ^ 0x699A899C);
    Src = 0;
    if ( v185 )
    {
      v192 = (int)v630;
      do
      {
        LODWORD(v620) = v192 + 1;
        if ( v191 >= 4 )
        {
          v626 = (_DWORD *)__ROL4__(v626, 8);
          v193 = (char *)v626;
        }
        else
        {
          v633 = (LPVOID)__ROL4__(v633, 8);
          v193 = (char *)v633;
        }
        v623 = v193;
        *(_BYTE *)v630 = (_BYTE)v193;
        v192 = v620;
        v191 = (int)Src + 1;
        Src = (void *)v191;
        v630 = (void *)v620;
      }
      while ( v191 < v185 );
      v190 = v645;
      v630 = (void *)v620;
      v189 = dwBytes_4;
    }
    if ( (unsigned int)v185 <= 4 )
    {
      v645 = 0;
      if ( (unsigned int)v185 < 4 )
        dwBytes_4 = v189 >> (8 * (4 - v185)) << (8 * (4 - v185));
    }
    else
    {
      v645 = v190 >> (8 * (8 - v185)) << (8 * (8 - v185));
    }
    v181 = Size;
  }
  else
  {
    v634 = (LPVOID)-1;
    v640 = 0;
    v645 = 0;
    dwBytes_4 = 0;
  }
  v623 = (char *)(v181 >> 3);
  if ( v181 >> 3 )
  {
    v641 = (LPVOID)HIWORD(v649);
    v649 = 4991;
    v638 = 24670;
    v632 = HIWORD(v648);
    v194 = (unsigned __int8 *)(dwBytes + 2);
    v633 = (char *)v630 + 7;
    v626 = (_DWORD *)(dwBytes + 2);
    do
    {
      v195 = v194[2] << 8;
      v196 = *v194 | ((*(v194 - 1) | (*(v194 - 2) << 8)) << 8);
      v626 += 2;
      v197 = v194[3] | v195;
      v647 = v194[1] | (v196 << 8);
      v198 = v194[5] | ((v194[4] | (v197 << 8)) << 8);
      dwBytes_4 ^= v647;
      v645 ^= v198;
      v645 ^= dwBytes_4 ^ 0xAC987321;
      dwBytes_4 ^= __ROL4__(v645, 10) + v649 * __ROL4__(v645 + 1419157410, 5);
      v645 ^= v632 * __ROR4__(dwBytes_4 + 133239679, 9) - __ROL4__(dwBytes_4, 2);
      dwBytes_4 ^= v638 * (v645 - v649) - (v645 >> 13);
      v199 = ((_DWORD)v641 * __ROL4__(dwBytes_4 ^ v632, 6) - __ROL4__(dwBytes_4, 2)) ^ v645;
      dwBytes_4 ^= 133239679 - (v199 ^ 0xAB69605E);
      v645 = (v632 * (v649 ^ dwBytes_4)) ^ __ROR4__(dwBytes_4, 6) ^ v199;
      dwBytes_4 ^= __ROL4__(v645, 2) + v638 * __ROR4__(v645 + 133239679, 15);
      v645 ^= (_DWORD)v641 * __ROR4__(dwBytes_4 + 1419157410, 14) - __ROL4__(dwBytes_4, 8);
      dwBytes_4 ^= __ROR4__(v645, 10) ^ (v649 * __ROR4__(v645 ^ 0xAB69605E, 12));
      v645 ^= (dwBytes_4 >> 10) ^ (v632 * ((unsigned int)v641 ^ dwBytes_4));
      dwBytes_4 ^= (_DWORD)v641 * (v638 + __ROR4__(~v645, 5));
      v645 ^= (dwBytes_4 - (_DWORD)v641) ^ 0xAB69605E;
      dwBytes_4 ^= (v645 >> 2) + v649 * __ROL4__(v645 ^ (unsigned int)v641, 2);
      v645 ^= __ROL4__(dwBytes_4, 7) + v632 * __ROR4__(dwBytes_4 - 133239679, 6);
      dwBytes_4 ^= v638 * (v649 ^ v645) + __ROR4__(v645, 9);
      v645 ^= __ROL4__(dwBytes_4, 7) + (_DWORD)v641 * __ROL4__(dwBytes_4 ^ v632, 5);
      dwBytes_4 ^= v645 ^ 0xAB69605E ^ 0x7F1137F;
      v645 ^= v649 * (__ROR4__(dwBytes_4, 3) - v632);
      dwBytes_4 ^= v638 * __ROR4__(v645 - 133239679, 1) - __ROR4__(v645, 6);
      v645 ^= __ROL4__(dwBytes_4, 14) + (_DWORD)v641 * __ROL4__(dwBytes_4 - 1419157410, 3);
      v200 = v633;
      dwBytes_4 ^= v649 * __ROL4__(v645 - 1419157410, 15) - __ROR4__(v645, 14);
      v645 ^= (dwBytes_4 >> 3) ^ (v632 * (v638 ^ dwBytes_4));
      v201 = (unsigned int)v640 ^ __ROL4__(v645, 2) ^ (v638 * __ROL4__(v645 ^ 0x7F1137F, 4)) ^ dwBytes_4;
      v202 = (unsigned int)v634 ^ v645;
      *((char *)v633 - 4) = v201;
      *v200 = v202;
      v203 = __ROR4__(v201, 8);
      *(v200 - 5) = v203;
      v204 = __ROR4__(v202, 8);
      *(v200 - 1) = v204;
      v205 = __ROR4__(v203, 8);
      *(v200 - 6) = v205;
      v206 = __ROR4__(v204, 8);
      *(v200 - 2) = v206;
      v207 = __ROR4__(v205, 8);
      v208 = __ROR4__(v206, 8);
      *(v200 - 7) = v207;
      *(v200 - 3) = v208;
      v633 = (char *)v633 + 8;
      dwBytes_4 = __ROR4__(v207, 8);
      v645 = __ROR4__(v208, 8);
      v640 = (void *)v647;
      v634 = (LPVOID)v198;
      v103 = v623-- == (char *)1;
      v194 = (unsigned __int8 *)v626;
    }
    while ( !v103 );
    v181 = Size;
  }
  v209 = v608;
  for ( k = 0; k < v181; ++k )
    v184 ^= v608[k];
  if ( v184 == *(_QWORD *)(v181 + v606) )
  {
    v180 = (char **)v608;
    v624 = v181;
    v209 = 0;
    v211 = 0;
  }
  else
  {
    v211 = -1073425151;
    v180 = 0;
  }
  if ( v209 )
  {
    v509 = v209;
    v212 = GetProcessHeap();
    HeapFree(v212, 0, v509);
  }
  if ( v211 >= 0 )
  {
    v213 = v180;
    v180 = 0;
    v627 = v213;
    v637 = (LPVOID)v624;
    v5 = 0x10000000;
  }
  else
  {
LABEL_391:
    v213 = (char **)v627;
    v5 = -805306367;
  }
  v645 = v5;
  if ( v180 )
  {
    v214 = GetProcessHeap();
    HeapFree(v214, 0, v180);
  }
  if ( v5 >= 0 )
  {
    if ( (unsigned int)v637 < 4 )
    {
LABEL_396:
      v215 = -1073741762;
LABEL_427:
      v5 = v215 | 0x10000000;
      goto LABEL_428;
    }
    v216 = v213 + 1;
    LODWORD(v651[0]) = *v213;
    if ( v213 + 1 >= v213 )
    {
      if ( (char *)v637 - 4 < (char *)4 )
        goto LABEL_396;
      v217 = *v216;
      v218 = (char *)(v213 + 2);
      if ( v216 + 1 >= v216 )
      {
        if ( (char *)v637 - 8 < v217 )
          goto LABEL_396;
        if ( (unsigned int)v217 < 0xFFFFFFF8 )
        {
          v219 = (unsigned int)&v218[(_DWORD)v217];
          if ( (char *)v627 + (int)v637 < &v218[(_DWORD)v217]
            || (unsigned int)v627 + (_BYTE *)v637 - v217 - (_DWORD)v218 >= 8 )
          {
            goto LABEL_396;
          }
          v215 = 0;
          v626 = 0;
          v220 = 0;
          v633 = 0;
          if ( !v218 )
            goto LABEL_415;
          v221 = v218;
          if ( v219 >= (unsigned int)v218 )
          {
            if ( v219 > (unsigned int)v218 )
            {
              while ( v221 + 4 >= v221 )
              {
                if ( (unsigned int)(v221 + 4) > v219 )
                  goto LABEL_418;
                if ( *(_DWORD *)v221 >= 0xFFFFFFFC )
                {
                  v215 = -1073741675;
                  goto LABEL_423;
                }
                v222 = &v221[*(_DWORD *)v221 + 4];
                if ( v222 < v221 )
                  goto LABEL_426;
                v221 += *(_DWORD *)v221 + 4;
                if ( (unsigned int)v222 > v219 )
                  goto LABEL_418;
                v626 = (_DWORD *)((char *)v626 + 1);
                if ( (unsigned int)v222 >= v219 )
                {
                  v220 = 0;
                  goto LABEL_414;
                }
              }
              goto LABEL_426;
            }
LABEL_414:
            if ( v221 != (char *)v219 )
            {
LABEL_418:
              v215 = -1073741811;
              goto LABEL_427;
            }
LABEL_415:
            if ( !v217
              || (*(_DWORD *)v487 = v217,
                  v223 = GetProcessHeap(),
                  v220 = HeapAlloc(v223, 8u, *(SIZE_T *)v487),
                  (v633 = v220) != 0) )
            {
              if ( v218 )
              {
                *(_DWORD *)v487 = v217;
                memcpy(v220, v218, *(size_t *)v487);
                v220 = v633;
              }
              v605 = v220;
              v603 = v626;
            }
            else
            {
              v215 = -1073741801;
            }
LABEL_423:
            if ( v215 < 0 || (_DWORD *)LODWORD(v651[0]) == v603 )
              goto LABEL_427;
            goto LABEL_396;
          }
        }
      }
    }
LABEL_426:
    v215 = -1073741675;
    goto LABEL_427;
  }
LABEL_429:
  if ( lpMem )
  {
    v510 = lpMem;
    v224 = GetProcessHeap();
    HeapFree(v224, 0, v510);
  }
  v225 = (_DWORD *)Size_4;
  if ( Size_4 )
  {
    if ( *(_DWORD *)(Size_4 + 4) )
    {
      v511 = *(void **)(Size_4 + 4);
      v226 = GetProcessHeap();
      HeapFree(v226, 0, v511);
      v225[1] = 0;
    }
    if ( v225[3] )
    {
      v512 = (void *)v225[3];
      v227 = GetProcessHeap();
      HeapFree(v227, 0, v512);
      v225[3] = 0;
    }
    if ( v225[5] )
    {
      v513 = (void *)v225[5];
      v228 = GetProcessHeap();
      HeapFree(v228, 0, v513);
      v225[5] = 0;
    }
    v229 = GetProcessHeap();
    HeapFree(v229, 0, v225);
  }
  if ( v622 )
  {
    v514 = v622;
    v230 = GetProcessHeap();
    HeapFree(v230, 0, v514);
  }
  if ( HIDWORD(v620) )
  {
    v515 = (void *)HIDWORD(v620);
    v231 = GetProcessHeap();
    HeapFree(v231, 0, v515);
  }
  v232 = kk;
  if ( kk )
  {
    if ( *((_DWORD *)kk + 1) )
    {
      v516 = (void *)*((_DWORD *)kk + 1);
      v233 = GetProcessHeap();
      HeapFree(v233, 0, v516);
      v232[1] = 0;
    }
    if ( v232[3] )
    {
      v517 = (void *)v232[3];
      v234 = GetProcessHeap();
      HeapFree(v234, 0, v517);
      v232[3] = 0;
    }
    if ( v232[5] )
    {
      v518 = (void *)v232[5];
      v235 = GetProcessHeap();
      HeapFree(v235, 0, v518);
      v232[5] = 0;
    }
    v236 = GetProcessHeap();
    HeapFree(v236, 0, v232);
  }
  if ( v627 )
  {
    v519 = v627;
    v237 = GetProcessHeap();
    HeapFree(v237, 0, v519);
  }
  if ( v5 < 0 )
    goto LABEL_34;
  if ( !v603 )
    goto LABEL_455;
  if ( v605 )
  {
    v239 = *(_DWORD *)v605;
    v637 = v605;
    v5 = RtlUIntAdd((unsigned int)v605, 4, (int *)&v637);
    v645 = v5;
    if ( v5 < 0 )
    {
      v239 = v555;
      v240 = v567;
    }
    else
    {
      v240 = v239 != 0 ? (int *)v637 : 0;
    }
    if ( v5 >= 0 )
    {
      if ( v239 != 4 )
        goto LABEL_93;
      v238 = *v240;
      v636 = (void *)v238;
      goto LABEL_459;
    }
  }
  else
  {
    v5 = -1073741811;
    v645 = -1073741811;
  }
  v238 = (int)v636;
LABEL_459:
  if ( v5 < 0 )
    goto LABEL_34;
  if ( v238 == -805306333 )
  {
    v238 = -2147024774;
    v636 = (void *)-2147024774;
  }
  if ( v238 != -2147024774 )
  {
    v5 = v238;
    v645 = v238;
    if ( v238 < 0 )
      goto LABEL_34;
  }
  if ( v603 != (_DWORD *)6 )
  {
LABEL_455:
    v5 = -1073425151;
    goto LABEL_94;
  }
  if ( v605 )
  {
    v641 = v605;
    v241 = *(_DWORD *)v605;
    v5 = RtlUIntAdd((unsigned int)v605, 4, (int *)&v641);
    v645 = v5;
    if ( v5 < 0
      || (v5 = RtlUIntAdd((unsigned int)v641, v241, (int *)&v641), v645 = v5, v5 < 0)
      || (v242 = *(_DWORD *)v641, v5 = RtlUIntAdd((unsigned int)v641, 4, (int *)&v641), v645 = v5, v5 < 0) )
    {
      v242 = v566;
      v243 = v565;
    }
    else
    {
      v243 = v242 != 0 ? (LPVOID *)v641 : 0;
    }
    if ( v5 < 0 )
    {
      v622 = v578;
      kk = v577;
    }
    else
    {
      if ( v242 != 8 )
        goto LABEL_93;
      kk = *v243;
      v622 = v243[1];
    }
  }
  else
  {
    v5 = -1073741811;
    v645 = -1073741811;
    v622 = v578;
    kk = v577;
  }
  if ( v5 < 0 )
    goto LABEL_34;
  if ( v605 )
  {
    v244 = (unsigned int)v605;
    v245 = 0;
    while ( 1 )
    {
      v246 = v244 + 4;
      if ( v244 + 4 < v244 )
      {
        v5 = -1073741675;
        goto LABEL_498;
      }
      v244 = *(_DWORD *)v244 + v246;
      v247 = v244;
      if ( v244 < v246 )
        v244 = -1;
      v637 = (LPVOID)v244;
      v5 = v247 < v246 ? 0xC0000095 : 0;
      v645 = v5;
      if ( v247 < v246 )
        break;
      if ( (unsigned int)++v245 >= 2 )
      {
        v248 = *(_DWORD *)v244;
        v5 = RtlUIntAdd(v244, 4, (int *)&v637);
        v645 = v5;
        if ( v5 >= 0 )
        {
          v249 = v248 != 0 ? (void **)v637 : 0;
          goto LABEL_494;
        }
        break;
      }
    }
    v248 = v564;
    v249 = v563;
LABEL_494:
    if ( v5 < 0 )
      goto LABEL_499;
    if ( v248 != 4 )
      goto LABEL_93;
    v250 = *v249;
  }
  else
  {
    v5 = -1073741811;
LABEL_498:
    v645 = v5;
LABEL_499:
    v250 = (void *)v597[1];
  }
  v634 = v250;
  if ( v5 < 0 )
    goto LABEL_34;
  if ( !v605 )
  {
    v5 = -1073741811;
    goto LABEL_94;
  }
  v251 = (unsigned int)v605;
  for ( m = 0; m < 3; ++m )
  {
    v253 = v251 + 4;
    if ( v251 + 4 < v251 )
      goto LABEL_122;
    v251 = *(_DWORD *)v251 + v253;
    v254 = v251;
    if ( v251 < v253 )
      v251 = -1;
    v637 = (LPVOID)v251;
    v5 = v254 < v253 ? 0xC0000095 : 0;
    v645 = v5;
    if ( v254 < v253 )
      goto LABEL_511;
  }
  v255 = *(char **)v251;
  v623 = *(char **)v251;
  v5 = RtlUIntAdd(v251, 4, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
  {
LABEL_511:
    v256 = v561;
    v623 = v562;
  }
  else
  {
    v256 = v255 != 0 ? v637 : 0;
  }
  if ( v5 < 0 )
    goto LABEL_34;
  v257 = (unsigned int)v605;
  for ( n = 0; n < 4; ++n )
  {
    v259 = v257 + 4;
    if ( v257 + 4 < v257 )
    {
      v5 = -1073741675;
      v645 = -1073741675;
      goto LABEL_526;
    }
    v257 = *(_DWORD *)v257 + v259;
    v260 = v257;
    if ( v257 < v259 )
      v257 = -1;
    v637 = (LPVOID)v257;
    v5 = v260 < v259 ? 0xC0000095 : 0;
    v645 = v5;
    if ( v260 < v259 )
      goto LABEL_521;
  }
  v261 = *(_DWORD *)v257;
  v5 = RtlUIntAdd(v257, 4, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
  {
LABEL_521:
    v261 = v556;
    v262 = v554;
  }
  else
  {
    v262 = v261 != 0 ? (void **)v637 : 0;
  }
  if ( v5 >= 0 )
  {
    if ( v261 == 4 )
    {
      v263 = *v262;
      goto LABEL_527;
    }
LABEL_93:
    v5 = -1073741789;
LABEL_94:
    v645 = v5;
    goto LABEL_34;
  }
LABEL_526:
  v263 = v583;
LABEL_527:
  v633 = v263;
  if ( v5 < 0 )
    goto LABEL_34;
  v264 = (unsigned int)v605;
  for ( ii = 0; ii < 5; ++ii )
  {
    v266 = v264 + 4;
    if ( v264 + 4 < v264 )
    {
      v5 = -1073741675;
      v645 = -1073741675;
      goto LABEL_541;
    }
    v264 = *(_DWORD *)v264 + v266;
    v267 = v264;
    if ( v264 < v266 )
      v264 = -1;
    v637 = (LPVOID)v264;
    v5 = v267 < v266 ? 0xC0000095 : 0;
    v645 = v5;
    if ( v267 < v266 )
      goto LABEL_536;
  }
  v268 = *(_DWORD *)v264;
  v5 = RtlUIntAdd(v264, 4, (int *)&v637);
  v645 = v5;
  if ( v5 < 0 )
  {
LABEL_536:
    v268 = v559;
    v269 = v558;
  }
  else
  {
    v269 = v268 != 0 ? (unsigned int *)v637 : 0;
  }
  if ( v5 < 0 )
  {
LABEL_541:
    v270 = v615;
    goto LABEL_542;
  }
  if ( v268 != 4 )
    goto LABEL_93;
  v270 = *v269;
LABEL_542:
  if ( v5 < 0 )
    goto LABEL_34;
  if ( v614 != kk || v613 != v622 )
    goto LABEL_455;
  jj = v270;
  if ( (unsigned int)v633 <= 4 && (unsigned int)v623 <= 4 )
  {
    *(_DWORD *)v487 = v623;
    v485 = v256;
    v13 = hMem;
    memcpy(hMem, v485, *(size_t *)v487);
    v602 = (HMODULE)v634;
    goto LABEL_550;
  }
  v5 = -2147024774;
  v645 = -2147024774;
  v602 = (HMODULE)v634;
LABEL_34:
  v13 = hMem;
LABEL_35:
  v16 = (LPVOID)v644;
LABEL_36:
  if ( v16 )
  {
    v490 = v16;
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v490);
  }
  if ( v605 )
  {
    v491 = v605;
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v491);
  }
  if ( v621 )
  {
    v492 = v621;
    v21 = GetProcessHeap();
    HeapFree(v21, 0, v492);
  }
  if ( v625 )
  {
    v493 = v625;
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v493);
  }
  if ( v5 < 0 )
  {
LABEL_872:
    v479 = hModule;
    v478 = v601;
    goto LABEL_873;
  }
  if ( jj )
  {
    v637 = 0;
    v623 = 0;
    v585 = 0;
    v586 = 0;
    v587 = 0;
    *(_DWORD *)v487 = 160;
    v23 = GetProcessHeap();
    v24 = HeapAlloc(v23, 8u, *(SIZE_T *)v487);
    v649 = (int)v24;
    if ( !v24 )
      goto LABEL_871;
    v637 = v24;
    qmemcpy(v24, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v487 = 8;
    v25 = GetProcessHeap();
    v26 = (char *)HeapAlloc(v25, 8u, *(SIZE_T *)v487);
    v647 = (unsigned int)v26;
    if ( !v26 )
      goto LABEL_871;
    *(_DWORD *)v26 = dword_69D42D58;
    *((_DWORD *)v26 + 1) = dword_69D42D5C;
    v623 = v26;
    v27 = __rdtsc();
    v621 = (LPVOID)HIDWORD(v27);
    v625 = (LPVOID)v27;
    dwBytes_4 = 0;
    if ( (RtlUIntAdd(4u, 4, (int *)v651) & 0x80000000) != 0 )
      goto LABEL_871;
    if ( (RtlUIntAdd(0, v651[0], (int *)&dwBytes_4) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 160, (int *)v651) & 0x80000000) == 0
      && (RtlUIntAdd(dwBytes_4, v651[0], (int *)&dwBytes_4) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 8, (int *)v651) & 0x80000000) == 0
      && (RtlUIntAdd(dwBytes_4, v651[0], (int *)&dwBytes_4) & 0x80000000) == 0
      && (RtlUIntAdd(4u, 8, (int *)v651) & 0x80000000) == 0
      && (RtlUIntAdd(dwBytes_4, v651[0], (int *)&dwBytes_4) & 0x80000000) == 0
      && (v28 = dwBytes_4,
          *(_DWORD *)v487 = dwBytes_4,
          v29 = GetProcessHeap(),
          v30 = HeapAlloc(v29, 8u, *(SIZE_T *)v487),
          v31 = v30,
          (v640 = v30) != 0) )
    {
      if ( (RtlUIntAdd((unsigned int)v30, 4, (int *)v651) & 0x80000000) == 0 && v31 + 2 <= (_DWORD *)((char *)v31 + v28) )
      {
        v32 = (_DWORD *)v651[0];
        *v31 = 4;
        *v32 = 4;
        kk = v31;
        if ( (RtlUIntAdd(4u, *v31, (int *)v651) & 0x80000000) == 0
          && (RtlUIntAdd((unsigned int)v31, v651[0], (int *)&kk) & 0x80000000) == 0 )
        {
          v271 = kk;
          if ( (RtlUIntAdd((unsigned int)kk, 4, (int *)v651) & 0x80000000) == 0
            && v271 + 41 <= (_DWORD *)((char *)v640 + dwBytes_4) )
          {
            v272 = (const void *)v649;
            *v271 = 160;
            qmemcpy((void *)v651[0], v272, 0xA0u);
            v273 = (int *)v640;
            v274 = 0;
            v627 = v640;
            for ( jj = 0; jj < 2; ++jj )
            {
              if ( (RtlUIntAdd(4u, *v273, (int *)v651) & 0x80000000) != 0
                || (RtlUIntAdd((unsigned int)v273, v651[0], (int *)&v627) & 0x80000000) != 0 )
              {
                goto LABEL_861;
              }
              v273 = (int *)v627;
            }
            if ( (RtlUIntAdd((unsigned int)v627, 4, (int *)v651) & 0x80000000) == 0
              && v273 + 3 <= (int *)((char *)v640 + dwBytes_4) )
            {
              v275 = (_DWORD *)v647;
              v276 = (_DWORD *)v651[0];
              *v273 = 8;
              *v276 = *v275;
              v276[1] = v275[1];
              v277 = (int *)v640;
              for ( kk = v640; ; v277 = (int *)kk )
              {
                if ( (RtlUIntAdd(4u, *v277, (int *)v651) & 0x80000000) != 0
                  || (RtlUIntAdd((unsigned int)v277, v651[0], (int *)&kk) & 0x80000000) != 0 )
                {
                  goto LABEL_861;
                }
                if ( (unsigned int)++v274 >= 3 )
                  break;
              }
              v278 = kk;
              if ( (RtlUIntAdd((unsigned int)kk, 4, (int *)v651) & 0x80000000) != 0 )
                goto LABEL_861;
              v279 = dwBytes_4;
              if ( v278 + 3 > (_DWORD *)((char *)v640 + dwBytes_4) )
                goto LABEL_861;
              v280 = (_DWORD *)v651[0];
              v281 = v625;
              *v278 = 8;
              *v280 = v281;
              v280[1] = v621;
              if ( (RtlUIntAdd(4u, 4, (int *)v651) & 0x80000000) != 0 )
                goto LABEL_861;
              v282 = v651[0];
              v614 = (char *)v651[0];
              if ( (RtlUIntAdd(4u, 8, (int *)v651) & 0x80000000) != 0
                || (RtlUIntAdd(v282, v651[0], (int *)&v614) & 0x80000000) != 0 )
              {
                goto LABEL_861;
              }
              v283 = 0;
              lpMem = 0;
              kk = 0;
              v624 = 0;
              v615 = 0;
              v630 = 0;
              v644 = 0;
              Size = 0;
              v633 = 0;
              v626 = 0;
              v638 = 0;
              v284 = __rdtsc();
              v649 = HIDWORD(v284);
              LODWORD(v651[0]) = v284;
              v595 = 8;
              v285 = RtlUIntAdd(8u, v279, (int *)&v595);
              if ( v285 >= 0 )
              {
                jj = (v595 + 7) & 0xFFFFFFF8;
                if ( jj >= v595 )
                {
                  *(_DWORD *)v487 = (v595 + 7) & 0xFFFFFFF8;
                  v286 = GetProcessHeap();
                  v287 = HeapAlloc(v286, 8u, *(SIZE_T *)v487);
                  HIDWORD(v620) = v287;
                  if ( v287 )
                  {
                    v627 = v287;
                    *v287 = 4;
                    v285 = RtlUIntAdd((unsigned int)v287, 4, (int *)&v627);
                    if ( v285 < 0 )
                    {
                      v289 = (char *)HIDWORD(v620);
                    }
                    else
                    {
                      v288 = v627;
                      *(_DWORD *)v627 = dwBytes_4;
                      v285 = RtlUIntAdd((unsigned int)v288, 4, (int *)&v627);
                      v289 = (char *)HIDWORD(v620);
                      if ( v285 >= 0 )
                      {
                        v290 = jj;
                        *(_DWORD *)v487 = dwBytes_4;
                        v486 = v640;
                        *(_DWORD *)(HIDWORD(v620) + jj - 8) = v651[0];
                        v483 = v627;
                        *(_DWORD *)&v289[v290 - 4] = v649;
                        memcpy(v483, v486, *(size_t *)v487);
                        lpMem = (LPVOID)HIDWORD(v620);
                        v289 = 0;
                        kk = (LPVOID)jj;
                      }
                    }
                    if ( v289 )
                    {
                      v520 = v289;
                      v291 = GetProcessHeap();
                      HeapFree(v291, 0, v520);
                    }
                  }
                  else
                  {
                    v285 = -1073741801;
                  }
                }
                else
                {
                  v285 = -1073741675;
                }
              }
              v292 = v285 | 0x10000000;
              if ( v292 >= 0 )
              {
                v634 = 0;
                if ( lpMem )
                {
                  v294 = (unsigned int)kk;
                  if ( kk
                    && (*(_DWORD *)v487 = (char *)kk + 8,
                        LODWORD(v651[0]) = (char *)kk + 8,
                        v295 = GetProcessHeap(),
                        v296 = (char *)HeapAlloc(v295, 0, *(SIZE_T *)v487),
                        (v627 = v296) != 0) )
                  {
                    v297 = 0;
                    for ( mm = 0; v297 < v294; ++v297 )
                      mm ^= *((_BYTE *)lpMem + v297);
                    v648 = -1313519016;
                    v649 = -937506025;
                    v613 = (_BYTE *)(v294 >> 3);
                    if ( v294 >> 3 )
                    {
                      v632 = HIWORD(v649);
                      dwBytes = 19032;
                      Size_4 = 51991;
                      v621 = (char *)v627 + 7;
                      v299 = (unsigned __int8 *)lpMem + 2;
                      v641 = (LPVOID)HIWORD(v648);
                      v636 = (char *)lpMem + 2;
                      v300 = 0;
                      v301 = -1;
                      jj = 0;
                      v625 = 0;
                      do
                      {
                        v302 = v299[1] | ((*v299 | ((*(v299 - 1) | (*(v299 - 2) << 8)) << 8)) << 8);
                        v303 = (unsigned __int8 *)v636;
                        v304 = (*((unsigned __int8 *)v636 + 4) | ((*((unsigned __int8 *)v636 + 3) | (v299[2] << 8)) << 8)) << 8;
                        v636 = (char *)v636 + 8;
                        v305 = v303[5] | v304;
                        v306 = v305 ^ v301;
                        dwBytes_4 = v300 ^ v302 ^ (v306 - dwBytes) ^ 0xC81ECB17;
                        v307 = (__ROR4__(dwBytes_4, 7) + (_DWORD)v641 * __ROR4__(v300 ^ v302 ^ (v306 - dwBytes), 15)) ^ v306;
                        dwBytes_4 ^= Size_4 * __ROR4__(v307 - 1313519016, 9) - __ROR4__(v307, 10);
                        v308 = (__ROL4__(dwBytes_4, 5) + v632 * __ROL4__(Size_4 ^ dwBytes_4, 4)) ^ v307;
                        dwBytes_4 ^= -937506025 - (v308 ^ 0xB1B54A58);
                        v309 = ((_DWORD)v641 * (dwBytes_4 - dwBytes) - (dwBytes_4 >> 6)) ^ v308;
                        v310 = (dwBytes * (Size_4 ^ __ROR4__(v309, 15))) ^ dwBytes_4;
                        v311 = (Size_4 * (v632 + __ROR4__(~v310, 3))) ^ v309;
                        dwBytes_4 = (v311 - dwBytes + 937506025) ^ v310;
                        v312 = ((_DWORD)v641 * (v632 ^ dwBytes_4)) ^ __ROR4__(dwBytes_4, 10) ^ v311;
                        dwBytes_4 ^= __ROR4__(v312, 3) ^ (Size_4 * __ROL4__(v312 ^ dwBytes, 6));
                        v313 = (dwBytes * (__ROR4__(dwBytes_4, 15) - v632)) ^ v312;
                        dwBytes_4 ^= (v313 >> 1) ^ (dwBytes * (v632 ^ v313));
                        dwBytes_4 ^= (v313 >> 15) ^ (dwBytes * __ROL4__(v313 - Size_4, 3));
                        v314 = ((_DWORD)v641 * (dwBytes_4 - Size_4) - (dwBytes_4 >> 13)) ^ v313;
                        dwBytes_4 ^= __ROR4__(v314, 11) ^ (Size_4 * __ROR4__(-1313519016 - v314, 9));
                        v315 = (dwBytes_4 + 1313519016 - v632) ^ v314;
                        dwBytes_4 ^= dwBytes * ((unsigned int)v641 ^ v315) - __ROR4__(v315, 7);
                        v316 = ((_DWORD)v641 * __ROL4__(v632 ^ dwBytes_4, 4) - __ROR4__(dwBytes_4, 16)) ^ v315;
                        dwBytes_4 ^= __ROR4__(v316, 4) + Size_4 * __ROR4__(-1313519016 - v316, 10);
                        v317 = __ROR4__(dwBytes_4, 9) ^ (v632 * __ROR4__(dwBytes_4 + 1313519016, 4)) ^ v316;
                        dwBytes_4 ^= dwBytes * __ROL4__(v317 ^ 0xC81ECB17, 8) - __ROL4__(v317, 2);
                        v318 = ((_DWORD)v641 * __ROR4__(-937506025 - dwBytes_4, 11) - __ROR4__(dwBytes_4, 12)) ^ v317;
                        v319 = v621;
                        dwBytes_4 ^= (v318 >> 8) ^ (Size_4 * ((unsigned int)v641 ^ v318));
                        v320 = jj ^ dwBytes_4;
                        v321 = (unsigned int)v625 ^ dwBytes_4 ^ v318 ^ 0xB1B54A58 ^ 0xC81ECB17;
                        *((char *)v621 - 4) = jj ^ dwBytes_4;
                        *v319 = v321;
                        v322 = __ROR4__(v320, 8);
                        *(v319 - 5) = v322;
                        v323 = __ROR4__(v321, 8);
                        *(v319 - 1) = v323;
                        v324 = __ROR4__(v322, 8);
                        *(v319 - 6) = v324;
                        v325 = __ROR4__(v323, 8);
                        *(v319 - 2) = v325;
                        v326 = __ROR4__(v324, 8);
                        v327 = __ROR4__(v325, 8);
                        *(v319 - 7) = v326;
                        *(v319 - 3) = v327;
                        v300 = __ROR4__(v326, 8);
                        v301 = __ROR4__(v327, 8);
                        v103 = v613-- == (_BYTE *)1;
                        v625 = (LPVOID)v305;
                        v299 = (unsigned __int8 *)v636;
                        jj = v302;
                        v621 = v319 + 8;
                      }
                      while ( !v103 );
                      v5 = v645;
                      v294 = (unsigned int)kk;
                      v296 = (char *)v627;
                    }
                    *(_QWORD *)&v296[v294] = mm;
                    *(_DWORD *)v487 = 24;
                    v328 = GetProcessHeap();
                    v329 = HeapAlloc(v328, 8u, *(SIZE_T *)v487);
                    v330 = v329;
                    v649 = (int)v329;
                    if ( v329 )
                    {
                      v331 = v651[0];
                      *(_DWORD *)v487 = v651[0];
                      *v329 = v651[0];
                      v332 = GetProcessHeap();
                      v333 = HeapAlloc(v332, 8u, *(SIZE_T *)v487);
                      if ( v333
                        && (v330[1] = v333,
                            *(_DWORD *)v487 = v331,
                            memcpy(v333, v627, *(size_t *)v487),
                            v330[2] = 160,
                            LODWORD(v521) = 160,
                            v334 = GetProcessHeap(),
                            (v335 = HeapAlloc(v334, 8u, v521)) != 0) )
                      {
                        v330[3] = v335;
                        *(_DWORD *)v487 = 8;
                        qmemcpy(v335, &unk_69D42C10, 0xA0u);
                        v330 = (_DWORD *)v649;
                        *(_DWORD *)(v649 + 16) = 8;
                        v336 = GetProcessHeap();
                        v337 = HeapAlloc(v336, 8u, *(SIZE_T *)v487);
                        if ( v337 )
                        {
                          v330[5] = v337;
                          v293 = 0;
                          *v337 = dword_69D42CB0;
                          v634 = v330;
                          v330 = 0;
                          v337[1] = dword_69D42CB4;
                        }
                        else
                        {
                          v293 = -1073741801;
                        }
                      }
                      else
                      {
                        v293 = -1073741801;
                      }
                      if ( v330 )
                      {
                        if ( v330[1] )
                        {
                          v522 = (void *)v330[1];
                          v338 = GetProcessHeap();
                          HeapFree(v338, 0, v522);
                          v330[1] = 0;
                        }
                        if ( v330[3] )
                        {
                          v523 = (void *)v330[3];
                          v339 = GetProcessHeap();
                          HeapFree(v339, 0, v523);
                          v330[3] = 0;
                        }
                        if ( v330[5] )
                        {
                          v524 = (void *)v330[5];
                          v340 = GetProcessHeap();
                          HeapFree(v340, 0, v524);
                          v330[5] = 0;
                        }
                        v341 = GetProcessHeap();
                        HeapFree(v341, 0, v330);
                      }
                    }
                    else
                    {
                      v293 = -1073741801;
                    }
                    if ( v293 >= 0 )
                    {
                      v638 = (unsigned int)v634;
                      v634 = 0;
                    }
                    v525 = v627;
                    v342 = GetProcessHeap();
                    HeapFree(v342, 0, v525);
                    if ( v634 )
                    {
                      if ( *((_DWORD *)v634 + 1) )
                      {
                        v526 = (void *)*((_DWORD *)v634 + 1);
                        v343 = GetProcessHeap();
                        HeapFree(v343, 0, v526);
                        v344 = v634;
                        *((_DWORD *)v634 + 1) = 0;
                      }
                      else
                      {
                        v344 = v634;
                      }
                      if ( v344[3] )
                      {
                        v527 = (void *)v344[3];
                        v345 = GetProcessHeap();
                        HeapFree(v345, 0, v527);
                        v344[3] = 0;
                      }
                      if ( v344[5] )
                      {
                        v528 = (void *)v344[5];
                        v346 = GetProcessHeap();
                        HeapFree(v346, 0, v528);
                        v344[5] = 0;
                      }
                      v347 = GetProcessHeap();
                      HeapFree(v347, 0, v344);
                    }
                  }
                  else
                  {
                    v293 = -1073741823;
                  }
                }
                else
                {
                  v293 = -1073741811;
                }
                v292 = v293 | 0x10000000;
                v283 = v638;
                if ( v292 >= 0 )
                {
                  v348 = *(_DWORD *)v638;
                  dwBytes = 4;
                  v349 = RtlUIntAdd(4u, v348, (int *)&dwBytes);
                  if ( v349 < 0
                    || (v349 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v349 < 0)
                    || (v349 = RtlUIntAdd(dwBytes, *(_DWORD *)(v283 + 8), (int *)&dwBytes), v349 < 0)
                    || (v349 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v349 < 0)
                    || (v349 = RtlUIntAdd(dwBytes, *(_DWORD *)(v283 + 16), (int *)&dwBytes), v350 = dwBytes, v349 < 0) )
                  {
                    v350 = v557;
                  }
                  jj = v350;
                  if ( v349 >= 0 )
                  {
                    *(_DWORD *)v487 = v350;
                    v351 = GetProcessHeap();
                    v352 = HeapAlloc(v351, 8u, *(SIZE_T *)v487);
                    v641 = v352;
                    if ( v352 )
                    {
                      *v352 = *(_DWORD *)v283;
                      dwBytes_4 = (unsigned int)v352;
                      v349 = RtlUIntAdd((unsigned int)v352, 4, (int *)&dwBytes_4);
                      if ( v349 < 0 )
                        goto LABEL_638;
                      *(_DWORD *)v487 = *(_DWORD *)v283;
                      memcpy((void *)dwBytes_4, *(const void **)(v283 + 4), *(size_t *)v487);
                      v349 = RtlUIntAdd(dwBytes_4, *(_DWORD *)v283, (int *)&dwBytes_4);
                      if ( v349 < 0 )
                        goto LABEL_638;
                      v353 = dwBytes_4;
                      *(_DWORD *)dwBytes_4 = *(_DWORD *)(v283 + 8);
                      v349 = RtlUIntAdd(v353, 4, (int *)&dwBytes_4);
                      if ( v349 < 0 )
                        goto LABEL_638;
                      *(_DWORD *)v487 = *(_DWORD *)(v283 + 8);
                      memcpy((void *)dwBytes_4, *(const void **)(v283 + 12), *(size_t *)v487);
                      v349 = RtlUIntAdd(dwBytes_4, *(_DWORD *)(v283 + 8), (int *)&dwBytes_4);
                      if ( v349 < 0
                        || (v354 = dwBytes_4,
                            *(_DWORD *)dwBytes_4 = *(_DWORD *)(v283 + 16),
                            v349 = RtlUIntAdd(v354, 4, (int *)&dwBytes_4),
                            v349 < 0)
                        || (*(_DWORD *)v487 = *(_DWORD *)(v283 + 16),
                            memcpy((void *)dwBytes_4, *(const void **)(v283 + 20), *(size_t *)v487),
                            v349 = RtlUIntAdd(dwBytes_4, *(_DWORD *)(v283 + 16), (int *)&dwBytes_4),
                            v349 < 0) )
                      {
LABEL_638:
                        v355 = v641;
                      }
                      else
                      {
                        v355 = 0;
                        v624 = (unsigned int)v641;
                        v615 = jj;
                      }
                      if ( v355 )
                      {
                        v529 = v355;
                        v356 = GetProcessHeap();
                        HeapFree(v356, 0, v529);
                      }
                    }
                    else
                    {
                      v349 = -1073741801;
                    }
                  }
                  v292 = v349 | 0x10000000;
                  if ( v292 >= 0 )
                  {
                    v625 = 0;
                    v621 = 0;
                    v594 = 8;
                    v357 = RtlUIntAdd(8u, (int)v614, (int *)&v594);
                    v292 = v357 | 0x10000000;
                    if ( v357 >= 0 )
                    {
                      v358 = (v594 + 7) & 0xFFFFFFF8;
                      if ( v358 < v594 )
                      {
                        v292 = -1073741675;
                        goto LABEL_646;
                      }
                      v593 = (v594 + 7) & 0xFFFFFFF8;
                      v292 = RtlUIntAdd(v358, 8, (int *)&v593);
                      v359 = (void *)v593;
                      if ( v292 < 0 )
LABEL_646:
                        v359 = v582;
                      kk = v359;
                      if ( v292 >= 0 )
                      {
                        if ( v640 )
                        {
                          jj = 0;
                          v364 = v640;
                          v636 = v640;
                          while ( 1 )
                          {
                            LODWORD(v651[0]) = *v364;
                            v292 = RtlUIntAdd((unsigned int)v364, 4, (int *)&v636);
                            if ( v292 < 0 )
                              break;
                            v292 = RtlUIntAdd((unsigned int)v636, v651[0], (int *)&v636);
                            if ( v292 < 0 )
                              break;
                            v364 = v636;
                            if ( ++jj )
                            {
                              LODWORD(v651[0]) = *(_DWORD *)v636;
                              v292 = RtlUIntAdd((unsigned int)v636, 4, (int *)&v636);
                              if ( v292 >= 0 )
                              {
                                v625 = (LPVOID)v651[0];
                                v365 = v640;
                                jj = 0;
                                v636 = v640;
                                while ( 1 )
                                {
                                  LODWORD(v651[0]) = *v365;
                                  v292 = RtlUIntAdd((unsigned int)v365, 4, (int *)&v636);
                                  if ( v292 < 0 )
                                    break;
                                  v292 = RtlUIntAdd((unsigned int)v636, v651[0], (int *)&v636);
                                  if ( v292 < 0 )
                                    break;
                                  v365 = v636;
                                  if ( ++jj >= 2 )
                                  {
                                    LODWORD(v651[0]) = *(_DWORD *)v636;
                                    v292 = RtlUIntAdd((unsigned int)v636, 4, (int *)&v636);
                                    if ( v292 < 0 )
                                      goto LABEL_650;
                                    v621 = (LPVOID)v651[0];
                                    dwBytes = 4;
                                    v292 = RtlUIntAdd(4u, (int)kk, (int *)&dwBytes);
                                    if ( v292 < 0 )
                                      goto LABEL_650;
                                    v292 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                    if ( v292 < 0 )
                                      goto LABEL_650;
                                    v292 = RtlUIntAdd(dwBytes, (int)v625, (int *)&dwBytes);
                                    if ( v292 < 0 )
                                      goto LABEL_650;
                                    v292 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                    if ( v292 < 0 )
                                      goto LABEL_650;
                                    v292 = RtlUIntAdd(dwBytes, (int)v621, (int *)&dwBytes);
                                    v360 = dwBytes;
                                    if ( v292 < 0 )
                                      goto LABEL_650;
                                    if ( dwBytes > 0x400000 )
                                    {
                                      v292 = -2147418113;
                                      goto LABEL_826;
                                    }
                                    v644 = dwBytes;
                                    goto LABEL_651;
                                  }
                                }
                              }
                              break;
                            }
                          }
                        }
                        else
                        {
                          v292 = -1073741811;
                        }
                      }
                    }
LABEL_650:
                    v360 = v644;
LABEL_651:
                    if ( v292 >= 0 )
                    {
                      *(_DWORD *)v487 = v360;
                      v361 = GetProcessHeap();
                      v362 = HeapAlloc(v361, 8u, *(SIZE_T *)v487);
                      if ( v362 )
                      {
                        v363 = v362;
                        v630 = v362;
                        v292 = 0x10000000;
                      }
                      else
                      {
                        v363 = v630;
                        v292 = -805306345;
                      }
                      if ( v292 >= 0 )
                      {
                        if ( v624 && v363 )
                        {
                          v573 = 0;
                          v571[0] = v624;
                          v571[2] = v615;
                          v571[1] = (unsigned int)v363;
                          v572 = v644;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                          {
                            v370 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                     ProcAddress,
                                     134,
                                     v571,
                                     20,
                                     0);
                            v292 = v370 | 0x10000000;
                            if ( v370 < 0 )
                            {
                              v368 = v644;
                            }
                            else
                            {
                              v368 = v572;
                              v644 = v572;
                            }
                          }
                          else
                          {
                            v366 = GetLastError();
                            v292 = v366;
                            v367 = v366 < 0;
                            if ( v366 > 0 )
                            {
                              v292 = (unsigned __int16)v366 | 0x80070000;
                              v367 = 1;
                            }
                            v368 = v644;
                            if ( !v367 )
                              v292 = -2147467259;
                          }
                          if ( v292 == -805306333 )
                          {
                            v292 = -2147024774;
                            goto LABEL_826;
                          }
                          if ( v292 < 0 )
                            goto LABEL_826;
                          v622 = 0;
                          if ( v368 < 4 )
                          {
LABEL_691:
                            v371 = -1073741762;
                            goto LABEL_745;
                          }
                          v372 = *(_DWORD *)v630;
                          v373 = (char *)v630 + 4;
                          if ( (char *)v630 + 4 < v630 )
                            goto LABEL_748;
                          if ( v368 - 4 < v372 )
                            goto LABEL_691;
                          v374 = (unsigned int *)&v373[v372];
                          kk = &v373[v372];
                          if ( &v373[v372] < v373 || v372 >= 0xFFFFFFFC )
                            goto LABEL_748;
                          if ( v644 - (v372 + 4) < 4 )
                            goto LABEL_691;
                          v375 = *v374;
                          v376 = (unsigned int)(v374 + 1);
                          v649 = v375;
                          if ( v376 < (unsigned int)kk )
                            goto LABEL_748;
                          jj = v372 + 8;
                          v283 = v638;
                          if ( v372 + 8 < v372 + 4 )
                            goto LABEL_748;
                          if ( v644 - jj < v375 )
                            goto LABEL_691;
                          LODWORD(v651[0]) = v375 + v376;
                          if ( v375 + v376 < v376 )
                            goto LABEL_748;
                          v377 = jj;
                          v378 = v375 + jj;
                          jj = v378;
                          if ( v378 < v377 )
                            goto LABEL_748;
                          if ( v644 - v378 < 4 )
                            goto LABEL_691;
                          v379 = *(_DWORD *)LODWORD(v651[0]);
                          v621 = (LPVOID)(LODWORD(v651[0]) + 4);
                          v283 = v638;
                          v647 = v379;
                          if ( (unsigned int)(LODWORD(v651[0]) + 4) < LODWORD(v651[0]) )
                            goto LABEL_748;
                          v625 = (LPVOID)(jj + 4);
                          if ( jj + 4 < jj )
                            goto LABEL_748;
                          if ( v644 - (unsigned int)v625 < v379 )
                            goto LABEL_691;
                          LODWORD(v651[0]) = (char *)v625 + v379;
                          v283 = v638;
                          if ( (char *)v625 + v379 < v625 )
                          {
LABEL_748:
                            v371 = -1073741675;
                          }
                          else
                          {
                            if ( v644 != LODWORD(v651[0]) || v372 + v375 + v379 + 12 != v644 )
                              goto LABEL_691;
                            *(_DWORD *)v487 = 24;
                            v380 = GetProcessHeap();
                            v381 = HeapAlloc(v380, 8u, *(SIZE_T *)v487);
                            if ( !v381 )
                            {
                              v371 = -1073741801;
                              goto LABEL_733;
                            }
                            if ( v630 == (void *)-4 )
                            {
                              *v381 = 0;
                              v381[1] = 0;
                            }
                            else
                            {
                              *(_DWORD *)v487 = v372;
                              *v381 = v372;
                              v382 = GetProcessHeap();
                              v383 = HeapAlloc(v382, 8u, *(SIZE_T *)v487);
                              if ( !v383 )
                                goto LABEL_713;
                              v381[1] = v383;
                              *(_DWORD *)v487 = v372;
                              memcpy(v383, (char *)v630 + 4, *(size_t *)v487);
                            }
                            if ( kk == (LPVOID)-4 )
                            {
                              v381[2] = 0;
                              v381[3] = 0;
LABEL_720:
                              if ( v621 )
                              {
                                v387 = v647;
                                *(_DWORD *)v487 = v647;
                                v381[4] = v647;
                                v388 = GetProcessHeap();
                                v389 = HeapAlloc(v388, 8u, *(SIZE_T *)v487);
                                if ( !v389 )
                                  goto LABEL_713;
                                v381[5] = v389;
                                *(_DWORD *)v487 = v387;
                                memcpy(v389, v621, *(size_t *)v487);
                              }
                              else
                              {
                                v381[4] = 0;
                                v381[5] = 0;
                              }
                              v622 = v381;
                              v371 = 0;
                              v381 = 0;
                            }
                            else
                            {
                              v384 = v649;
                              *(_DWORD *)v487 = v649;
                              v381[2] = v649;
                              v385 = GetProcessHeap();
                              v386 = HeapAlloc(v385, 8u, *(SIZE_T *)v487);
                              if ( v386 )
                              {
                                v381[3] = v386;
                                *(_DWORD *)v487 = v384;
                                memcpy(v386, (char *)kk + 4, *(size_t *)v487);
                                goto LABEL_720;
                              }
LABEL_713:
                              v371 = -1073741801;
                            }
                            if ( v381 )
                            {
                              if ( v381[1] )
                              {
                                v530 = (void *)v381[1];
                                v390 = GetProcessHeap();
                                HeapFree(v390, 0, v530);
                                v381[1] = 0;
                              }
                              if ( v381[3] )
                              {
                                v531 = (void *)v381[3];
                                v391 = GetProcessHeap();
                                HeapFree(v391, 0, v531);
                                v381[3] = 0;
                              }
                              if ( v381[5] )
                              {
                                v532 = (void *)v381[5];
                                v392 = GetProcessHeap();
                                HeapFree(v392, 0, v532);
                                v381[5] = 0;
                              }
                              v393 = GetProcessHeap();
                              HeapFree(v393, 0, v381);
                            }
LABEL_733:
                            if ( v371 < 0 )
                            {
                              v394 = v622;
                            }
                            else
                            {
                              v394 = 0;
                              Size = (int)v622;
                            }
                            if ( v394 )
                            {
                              if ( v394[1] )
                              {
                                v533 = (void *)v394[1];
                                v395 = GetProcessHeap();
                                HeapFree(v395, 0, v533);
                                v394[1] = 0;
                              }
                              if ( v394[3] )
                              {
                                v534 = (void *)v394[3];
                                v396 = GetProcessHeap();
                                HeapFree(v396, 0, v534);
                                v394[3] = 0;
                              }
                              if ( v394[5] )
                              {
                                v535 = (void *)v394[5];
                                v397 = GetProcessHeap();
                                HeapFree(v397, 0, v535);
                                v394[5] = 0;
                              }
                              v398 = GetProcessHeap();
                              HeapFree(v398, 0, v394);
                            }
                            v283 = v638;
                          }
LABEL_745:
                          v292 = v371 | 0x10000000;
                          if ( v292 < 0 )
                            goto LABEL_826;
                          v615 = 0;
                          v614 = 0;
                          if ( !Size
                            || (v399 = *(unsigned __int8 **)(Size + 4), (v649 = (int)v399) == 0)
                            || (v400 = *(_DWORD *)Size) == 0 )
                          {
                            v292 = -805306355;
                            goto LABEL_826;
                          }
                          v401 = v400 - 8;
                          *(_DWORD *)v487 = v400 - 8;
                          v627 = (LPVOID)(v400 - 8);
                          v402 = GetProcessHeap();
                          v403 = HeapAlloc(v402, 0, *(SIZE_T *)v487);
                          v613 = v403;
                          if ( !v403 )
                            goto LABEL_784;
                          v634 = v403;
                          v404 = 0;
                          v646 = -1419157410;
                          v647 = 133239679;
                          v405 = 0;
                          v621 = v399;
                          HIDWORD(v620) = v401 & 7;
                          v636 = 0;
                          if ( (v401 & 7) != 0 )
                          {
                            v618 = 0;
                            v406 = 0;
                            do
                            {
                              v407 = *v399++;
                              v408 = v616;
                              if ( v406 >= 4 )
                              {
                                v618 |= v407 << v616;
                              }
                              else
                              {
                                v636 = (void *)((v407 << (v616 - 32)) | (unsigned int)v636);
                                v408 = v616;
                              }
                              ++v406;
                              v616 = v408 - 8;
                              v409 = HIDWORD(v620);
                            }
                            while ( v406 < SHIDWORD(v620) );
                            v5 = v645;
                            v621 = v399;
                            v410 = (unsigned int)v636 ^ 0x92F65A5;
                            v411 = v618 ^ 0x699A899C;
                            v616 = (unsigned int)v636 ^ 0x92F65A5;
                            v644 = v618 ^ 0x699A899C;
                            kk = (LPVOID)((unsigned int)v636 ^ 0x92F65A5);
                            v622 = (LPVOID)(v618 ^ 0x699A899C);
                            if ( HIDWORD(v620) )
                            {
                              v412 = v634;
                              v413 = 0;
                              do
                              {
                                v625 = v412 + 1;
                                if ( v413 >= 4 )
                                {
                                  v622 = (LPVOID)__ROL4__(v622, 8);
                                  v414 = v622;
                                }
                                else
                                {
                                  kk = (LPVOID)__ROL4__(kk, 8);
                                  v414 = kk;
                                }
                                jj = (unsigned int)v414;
                                ++v413;
                                *v412 = (_BYTE)v414;
                                v409 = HIDWORD(v620);
                                v412 = v625;
                              }
                              while ( v413 < SHIDWORD(v620) );
                              v411 = v644;
                              v410 = v616;
                              v634 = v625;
                              v5 = v645;
                            }
                            if ( v409 <= 4 )
                            {
                              v644 = 0;
                              if ( v409 < 4 )
                                v616 = v410 >> (8 * (4 - BYTE4(v620))) << (8 * (4 - BYTE4(v620)));
                            }
                            else
                            {
                              v644 = v411 >> (8 * (8 - BYTE4(v620))) << (8 * (8 - BYTE4(v620)));
                            }
                            v401 = (unsigned int)v627;
                          }
                          else
                          {
                            v644 = 0;
                            v616 = 0;
                          }
                          v625 = (LPVOID)(v401 >> 3);
                          if ( v401 >> 3 )
                          {
                            v632 = 4991;
                            Size_4 = 24670;
                            dwBytes = HIWORD(v646);
                            v415 = (unsigned __int8 *)v621 + 2;
                            LODWORD(v651[0]) = -1399295199;
                            v416 = v616;
                            v641 = (LPVOID)HIWORD(v647);
                            v417 = v644;
                            jj = (unsigned int)v634 + 7;
                            v634 = (char *)v621 + 2;
                            do
                            {
                              v418 = v415[1] | ((*v415 | ((*(v415 - 1) | (*(v415 - 2) << 8)) << 8)) << 8);
                              v419 = v418 ^ v416;
                              v420 = (unsigned __int8 *)v634;
                              v421 = (*((unsigned __int8 *)v634 + 4) | ((*((unsigned __int8 *)v634 + 3) | (v415[2] << 8)) << 8)) << 8;
                              v634 = (char *)v634 + 8;
                              v422 = v420[5] | v421;
                              v644 = v419 ^ v422 ^ v417 ^ 0xAB69605E ^ 0x7F1137F;
                              v423 = (__ROL4__(v644, 10) + v632 * __ROL4__(v644 + 1419157410, 5)) ^ v419;
                              v644 ^= dwBytes * __ROR4__(v423 + 133239679, 9) - __ROL4__(v423, 2);
                              v424 = (Size_4 * (v644 - v632) - (v644 >> 13)) ^ v423;
                              v425 = ((_DWORD)v641 * __ROL4__(dwBytes ^ v424, 6) - __ROL4__(v424, 2)) ^ v644;
                              v426 = (133239679 - (v425 ^ 0xAB69605E)) ^ v424;
                              v644 = (dwBytes * (v632 ^ v426)) ^ __ROR4__(v426, 6) ^ v425;
                              v427 = (__ROL4__(v644, 2) + Size_4 * __ROR4__(v644 + 133239679, 15)) ^ v426;
                              v644 ^= (_DWORD)v641 * __ROR4__(v427 + 1419157410, 14) - __ROL4__(v427, 8);
                              v428 = __ROR4__(v644, 10) ^ (v632 * __ROR4__(v644 ^ 0xAB69605E, 12)) ^ v427;
                              v644 ^= (v428 >> 10) ^ (dwBytes * (v428 ^ (unsigned int)v641));
                              v429 = ((_DWORD)v641 * (Size_4 + __ROR4__(~v644, 5))) ^ v428;
                              v644 ^= (v429 - (_DWORD)v641) ^ 0xAB69605E;
                              v430 = ((v644 >> 2) + v632 * __ROL4__((unsigned int)v641 ^ v644, 2)) ^ v429;
                              v644 ^= __ROL4__(v430, 7) + dwBytes * __ROR4__(v430 - 133239679, 6);
                              v431 = (Size_4 * (v632 ^ v644) + __ROR4__(v644, 9)) ^ v430;
                              v644 ^= __ROL4__(v431, 7) + (_DWORD)v641 * __ROL4__(v431 ^ dwBytes, 5);
                              v432 = LODWORD(v651[0]) ^ v644 ^ v431;
                              v644 ^= v632 * (__ROR4__(v432, 3) - dwBytes);
                              v433 = (Size_4 * __ROR4__(v644 - 133239679, 1) - __ROR4__(v644, 6)) ^ v432;
                              v644 ^= __ROL4__(v433, 14) + (_DWORD)v641 * __ROL4__(v433 - 1419157410, 3);
                              v434 = (v632 * __ROL4__(v644 - 1419157410, 15) - __ROR4__(v644, 14)) ^ v433;
                              v644 ^= (v434 >> 3) ^ (dwBytes * (Size_4 ^ v434));
                              v435 = (_BYTE *)jj;
                              v436 = (unsigned int)v636 ^ __ROL4__(v644, 2) ^ (Size_4 * __ROL4__(v644 ^ 0x7F1137F, 4)) ^ v434;
                              v636 = (void *)v418;
                              v437 = v618 ^ v644;
                              *(_BYTE *)(jj - 4) = v436;
                              *v435 = v437;
                              v438 = __ROR4__(v436, 8);
                              *(v435 - 5) = v438;
                              v439 = __ROR4__(v437, 8);
                              *(v435 - 1) = v439;
                              v440 = __ROR4__(v438, 8);
                              *(v435 - 6) = v440;
                              v441 = __ROR4__(v439, 8);
                              *(v435 - 2) = v441;
                              v442 = __ROR4__(v440, 8);
                              v443 = __ROR4__(v441, 8);
                              *(v435 - 7) = v442;
                              *(v435 - 3) = v443;
                              v416 = __ROR4__(v442, 8);
                              v417 = __ROR4__(v443, 8);
                              v103 = v625 == (LPVOID)1;
                              v625 = (char *)v625 - 1;
                              v618 = v422;
                              v415 = (unsigned __int8 *)v634;
                              jj = (unsigned int)(v435 + 8);
                            }
                            while ( !v103 );
                            v5 = v645;
                            v404 = 0;
                            v401 = (unsigned int)v627;
                          }
                          v444 = v613;
                          if ( v401 )
                          {
                            do
                              v405 ^= v613[v404++];
                            while ( v404 < v401 );
                          }
                          if ( v405 == *(_QWORD *)(v401 + v649) )
                          {
                            v445 = v613;
                            v614 = (char *)v401;
                            v444 = 0;
                            v615 = (unsigned int)v613;
                            v446 = 0;
                          }
                          else
                          {
                            v446 = -1073425151;
                            v445 = 0;
                          }
                          if ( v444 )
                          {
                            v536 = v444;
                            v447 = GetProcessHeap();
                            HeapFree(v447, 0, v536);
                          }
                          if ( v446 >= 0 )
                          {
                            v448 = v614;
                            v449 = 0;
                            v633 = v445;
                            v292 = 0x10000000;
                            v626 = v614;
                          }
                          else
                          {
LABEL_784:
                            v449 = (void *)v615;
                            v292 = -805306367;
                            v448 = (char *)v626;
                          }
                          if ( v449 )
                          {
                            v537 = v449;
                            v450 = GetProcessHeap();
                            HeapFree(v450, 0, v537);
                          }
                          if ( v292 < 0 )
                            goto LABEL_825;
                          v618 = 0;
                          v636 = v633;
                          if ( (unsigned int)v448 < 4 )
                            goto LABEL_823;
                          v625 = *(LPVOID *)v633;
                          v451 = RtlUIntAdd((unsigned int)v633, 4, (int *)&v636);
                          if ( v451 < 0 )
                            goto LABEL_824;
                          v451 = RtlUIntAdd(0, 4, (int *)&v618);
                          if ( v451 < 0 )
                            goto LABEL_824;
                          if ( (unsigned int)&v448[-v618] < 4 )
                            goto LABEL_823;
                          v452 = *(_DWORD *)v636;
                          jj = *(_DWORD *)v636;
                          v451 = RtlUIntAdd((unsigned int)v636, 4, (int *)&v636);
                          if ( v451 < 0 )
                            goto LABEL_824;
                          v451 = RtlUIntAdd(v618, 4, (int *)&v618);
                          if ( v451 < 0 )
                            goto LABEL_824;
                          if ( (unsigned int)v626 - v618 < v452 )
                            goto LABEL_823;
                          v451 = RtlUIntAdd(v618, v452, (int *)&v618);
                          if ( v451 < 0 )
                            goto LABEL_824;
                          if ( (char *)v633 + (int)v626 < (char *)v636 + v452
                            || (unsigned int)v633 + (char *)v626 - (_BYTE *)v636 - v452 >= 8 )
                          {
                            goto LABEL_823;
                          }
                          v626 = 0;
                          v453 = 0;
                          v622 = 0;
                          v451 = 0;
                          if ( v636 )
                          {
                            v454 = (int *)v636;
                            v451 = RtlUIntAdd((unsigned int)v636, jj, (int *)&kk);
                            if ( v451 >= 0 )
                            {
                              v455 = (int *)kk;
                              while ( v454 < v455 )
                              {
                                v451 = RtlUIntAdd((unsigned int)v454, 4, (int *)v651);
                                if ( v451 < 0 )
                                  goto LABEL_824;
                                if ( LODWORD(v651[0]) > (unsigned int)kk )
                                  goto LABEL_816;
                                v451 = RtlUIntAdd(4u, *v454, &v649);
                                if ( v451 < 0 )
                                {
                                  v456 = v581;
                                }
                                else
                                {
                                  v456 = v649;
                                  v581 = v649;
                                }
                                if ( v451 < 0 )
                                  goto LABEL_824;
                                v451 = RtlUIntAdd((unsigned int)v454, v456, (int *)&v647);
                                if ( v451 < 0 )
                                  goto LABEL_824;
                                v454 = (int *)v647;
                                v455 = (int *)kk;
                                if ( v647 > (unsigned int)kk )
                                  goto LABEL_816;
                                v626 = (_DWORD *)((char *)v626 + 1);
                              }
                              if ( v454 == v455 )
                              {
                                v452 = jj;
                                v453 = v622;
                                goto LABEL_813;
                              }
LABEL_816:
                              v451 = -1073741811;
                            }
LABEL_824:
                            v292 = v451 | 0x10000000;
LABEL_825:
                            v283 = v638;
                            goto LABEL_826;
                          }
LABEL_813:
                          if ( v452 )
                          {
                            *(_DWORD *)v487 = v452;
                            v457 = GetProcessHeap();
                            v453 = HeapAlloc(v457, 8u, *(SIZE_T *)v487);
                            v622 = v453;
                            if ( !v453 )
                            {
                              v451 = -1073741801;
LABEL_821:
                              if ( v451 < 0 || v625 == v585 )
                                goto LABEL_824;
LABEL_823:
                              v451 = -1073741762;
                              goto LABEL_824;
                            }
                            v451 = 0;
                          }
                          if ( v636 )
                          {
                            *(_DWORD *)v487 = v452;
                            memcpy(v453, v636, *(size_t *)v487);
                            v453 = v622;
                          }
                          v587 = v453;
                          v585 = v626;
                          goto LABEL_821;
                        }
                        v292 = -2147024809;
                      }
                    }
                  }
                }
              }
LABEL_826:
              if ( lpMem )
              {
                v538 = lpMem;
                v458 = GetProcessHeap();
                HeapFree(v458, 0, v538);
              }
              if ( v283 )
              {
                if ( *(_DWORD *)(v283 + 4) )
                {
                  v539 = *(void **)(v283 + 4);
                  v459 = GetProcessHeap();
                  HeapFree(v459, 0, v539);
                  *(_DWORD *)(v283 + 4) = 0;
                }
                if ( *(_DWORD *)(v283 + 12) )
                {
                  v540 = *(void **)(v283 + 12);
                  v460 = GetProcessHeap();
                  HeapFree(v460, 0, v540);
                  *(_DWORD *)(v283 + 12) = 0;
                }
                if ( *(_DWORD *)(v283 + 20) )
                {
                  v541 = *(void **)(v283 + 20);
                  v461 = GetProcessHeap();
                  HeapFree(v461, 0, v541);
                  *(_DWORD *)(v283 + 20) = 0;
                }
                v462 = GetProcessHeap();
                HeapFree(v462, 0, (LPVOID)v283);
              }
              if ( v624 )
              {
                v542 = (_DWORD *)v624;
                v463 = GetProcessHeap();
                HeapFree(v463, 0, v542);
              }
              if ( v630 )
              {
                v543 = v630;
                v464 = GetProcessHeap();
                HeapFree(v464, 0, v543);
              }
              if ( Size )
              {
                if ( *(_DWORD *)(Size + 4) )
                {
                  v544 = *(void **)(Size + 4);
                  v465 = GetProcessHeap();
                  HeapFree(v465, 0, v544);
                  v466 = (HDSA)Size;
                  *(_DWORD *)(Size + 4) = 0;
                }
                else
                {
                  v466 = (HDSA)Size;
                }
                if ( *((_DWORD *)v466 + 3) )
                {
                  v545 = (void *)*((_DWORD *)v466 + 3);
                  v467 = GetProcessHeap();
                  HeapFree(v467, 0, v545);
                  *((_DWORD *)v466 + 3) = 0;
                }
                if ( *((_DWORD *)v466 + 5) )
                {
                  v546 = (void *)*((_DWORD *)v466 + 5);
                  v468 = GetProcessHeap();
                  HeapFree(v468, 0, v546);
                  *((_DWORD *)v466 + 5) = 0;
                }
                v469 = GetProcessHeap();
                HeapFree(v469, 0, v466);
              }
              if ( v633 )
              {
                v547 = v633;
                v470 = GetProcessHeap();
                HeapFree(v470, 0, v547);
              }
              if ( v292 >= 0 )
              {
                v471 = (unsigned int)v585;
                if ( v585 )
                {
                  v472 = v587;
                  if ( v587 )
                  {
                    jj = (unsigned int)v587;
                    if ( (RtlUIntAdd((unsigned int)v587, 4, (int *)&jj) & 0x80000000) == 0
                      && *v472 == 4
                      && *(*v472 != 0 ? (int *)jj : 0) >= 0
                      && v471 > 1 )
                    {
                      v633 = v472;
                      if ( (RtlUIntAdd((unsigned int)v472, 4, (int *)&v633) & 0x80000000) == 0 )
                        RtlUIntAdd((unsigned int)v633, *v472, (int *)&v633);
                      v5 = v645;
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_861:
      v473 = v640;
    }
    else
    {
LABEL_871:
      v473 = 0;
    }
    if ( v473 )
    {
      v548 = v473;
      v474 = GetProcessHeap();
      HeapFree(v474, 0, v548);
    }
    if ( v587 )
    {
      v549 = v587;
      v475 = GetProcessHeap();
      HeapFree(v475, 0, v549);
    }
    if ( v637 )
    {
      v550 = v637;
      v476 = GetProcessHeap();
      HeapFree(v476, 0, v550);
    }
    if ( v623 )
    {
      v551 = v623;
      v477 = GetProcessHeap();
      HeapFree(v477, 0, v551);
    }
  }
  v478 = (int *)hMem;
  v13 = 0;
  v479 = v602;
  v601 = (int *)hMem;
LABEL_873:
  if ( v13 )
  {
    LocalFree(v13);
    v478 = v601;
  }
  if ( v5 >= 0 )
  {
    if ( v479 != (HMODULE)4 )
      goto LABEL_884;
    v5 = 0;
    v580 = *v478;
  }
  else
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        break;
      case -2147024774:
LABEL_884:
        v5 = -1073418210;
        break;
    }
  }
  if ( v478 )
    LocalFree(v478);
  v480 = v607;
  if ( v5 >= 0 && !v580 )
    v480 = v607 & 0xFFFFFFFB;
LABEL_894:
  *v591 = v480;
  return 0;
}
