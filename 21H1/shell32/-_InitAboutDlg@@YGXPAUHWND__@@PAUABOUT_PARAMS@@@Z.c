/*
 * XREFs of ?_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8E5E
 * Callers:
 *     ?AboutDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3970 (-AboutDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     StringLengthWorkerW_0 @ 0x69933850 (StringLengthWorkerW_0.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QAE_NXZ @ 0x69995786 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wi.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?RegGetStringAndRealloc@@YGKPAUHKEY__@@PBGPAPAGPAK@Z @ 0x69AE8D4C (-RegGetStringAndRealloc@@YGKPAUHKEY__@@PBGPAPAGPAK@Z.c)
 *     ?_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8DDE (-_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AEDE09 (-_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 */

void __fastcall _InitAboutDlg(HWND a1, HWND a2)
{
  HWND v2; // ebx
  WCHAR *v4; // esi
  WCHAR v5; // dx
  WCHAR v6; // cx
  const WCHAR *v7; // esi
  const WCHAR *v8; // eax
  WCHAR *v9; // esi
  _WORD *v10; // eax
  HWND DlgItem; // eax
  HWND v12; // eax
  const WCHAR *v13; // eax
  WCHAR *v14; // esi
  const WCHAR *v15; // eax
  WCHAR *v16; // esi
  unsigned __int8 IsEnabled; // al
  const WCHAR *v18; // edx
  HLOCAL unused; // esi
  LSTATUS StringAndRealloc; // eax
  HLOCAL v21; // esi
  int v22; // ebx
  HMODULE v23; // edi
  int *v24; // ecx
  HANDLE ProcessHeap; // eax
  void *v26; // eax
  LPVOID v27; // eax
  HANDLE v28; // eax
  _DWORD *v29; // eax
  HANDLE v30; // eax
  HANDLE v31; // eax
  HANDLE v32; // eax
  HANDLE v33; // eax
  HANDLE v34; // eax
  void *v35; // eax
  HANDLE v36; // eax
  _DWORD *v37; // eax
  void *v38; // edi
  unsigned __int64 v39; // kr00_8
  unsigned int v40; // esi
  HANDLE v41; // eax
  int *v42; // eax
  int *v43; // edi
  _DWORD *v44; // eax
  unsigned __int64 v45; // kr08_8
  unsigned int v46; // edi
  char *v47; // ecx
  char *v48; // ecx
  unsigned int v49; // edi
  int v50; // esi
  unsigned int v51; // ecx
  unsigned int v52; // eax
  HANDLE v53; // eax
  int *v54; // eax
  unsigned int v55; // edi
  int *v56; // esi
  char *v57; // eax
  int *v58; // eax
  unsigned int v59; // edx
  _DWORD *v60; // ecx
  _DWORD *v61; // eax
  unsigned int v62; // esi
  _DWORD *v63; // ecx
  _DWORD *v64; // ecx
  unsigned int v65; // edx
  int v66; // eax
  int v67; // edx
  _DWORD *v68; // ecx
  unsigned int v69; // esi
  _DWORD *v70; // ecx
  unsigned int v71; // edx
  unsigned int v72; // esi
  _DWORD *v73; // ecx
  unsigned int v74; // edx
  void *v75; // eax
  unsigned int v76; // esi
  unsigned __int64 v77; // kr10_8
  signed int v78; // ebx
  HANDLE v79; // eax
  char *v80; // eax
  char *v81; // esi
  unsigned int v82; // ecx
  unsigned int v83; // eax
  HANDLE v84; // eax
  int v85; // ebx
  HANDLE v86; // eax
  char *v87; // ebx
  unsigned __int8 v88; // cl
  unsigned int i; // edx
  unsigned __int8 *v90; // esi
  int v91; // edx
  int v92; // ebx
  int v93; // edi
  unsigned int v94; // eax
  int v95; // esi
  int v96; // esi
  int v97; // ebx
  int v98; // ebx
  int v99; // ebx
  unsigned int v100; // ebx
  unsigned int v101; // edx
  int v102; // ebx
  unsigned int v103; // ebx
  unsigned int v104; // ebx
  unsigned int v105; // ebx
  int v106; // ebx
  int v107; // ebx
  int v108; // ebx
  unsigned int v109; // ebx
  unsigned int v110; // edx
  _BYTE *v111; // eax
  unsigned int v112; // ebx
  int v113; // edx
  int v114; // ebx
  int v115; // edx
  int v116; // ebx
  int v117; // edx
  int v118; // ebx
  bool v119; // zf
  HANDLE v120; // eax
  _DWORD *v121; // eax
  _DWORD *v122; // esi
  unsigned int v123; // edi
  HANDLE v124; // eax
  void *v125; // eax
  HANDLE v126; // eax
  void *v127; // eax
  HANDLE v128; // eax
  _DWORD *v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  HANDLE v132; // eax
  HANDLE v133; // eax
  _DWORD *v134; // esi
  HANDLE v135; // eax
  HANDLE v136; // eax
  HANDLE v137; // eax
  HANDLE v138; // eax
  HANDLE v139; // eax
  unsigned int v140; // esi
  int v141; // edx
  signed int v142; // ebx
  unsigned int v143; // eax
  HANDLE v144; // eax
  _DWORD *v145; // eax
  void *v146; // esi
  int *v147; // ebx
  unsigned int v148; // ecx
  unsigned int v149; // ebx
  unsigned int v150; // ecx
  unsigned int v151; // ebx
  HANDLE v152; // eax
  signed int v153; // eax
  unsigned int v154; // ecx
  void *v155; // eax
  int *v156; // ecx
  int v157; // esi
  void *v158; // esi
  unsigned int v159; // ecx
  int v160; // edx
  unsigned int v161; // eax
  unsigned int v162; // esi
  int v163; // esi
  char *v164; // esi
  HANDLE v165; // eax
  void *v166; // eax
  LPVOID v167; // ecx
  signed int v168; // eax
  bool v169; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int LastError; // eax
  int v172; // eax
  _DWORD *v173; // edi
  int v174; // ebx
  unsigned int v175; // ebx
  char *v176; // ecx
  char **v177; // esi
  char *v178; // ecx
  unsigned int v179; // esi
  char *v180; // eax
  unsigned int v181; // esi
  HANDLE v182; // eax
  _DWORD *v183; // esi
  HANDLE v184; // eax
  void *v185; // eax
  unsigned int v186; // ebx
  HANDLE v187; // eax
  void *v188; // eax
  int v189; // ebx
  HANDLE v190; // eax
  void *v191; // eax
  HANDLE v192; // eax
  HANDLE v193; // eax
  HANDLE v194; // eax
  HANDLE v195; // eax
  HANDLE v196; // eax
  HANDLE v197; // eax
  HANDLE v198; // eax
  HANDLE v199; // eax
  _DWORD *v200; // edi
  void *v201; // esi
  void *v202; // ebx
  unsigned int v203; // edi
  HANDLE v204; // eax
  void *v205; // eax
  int v206; // ecx
  unsigned __int8 v207; // dl
  int v208; // esi
  unsigned __int8 *v209; // edi
  char v210; // bl
  int v211; // eax
  unsigned __int8 *v212; // eax
  unsigned int v213; // eax
  unsigned int v214; // ebx
  int v215; // ecx
  _BYTE *v216; // edi
  char v217; // bl
  unsigned int v218; // ecx
  unsigned __int8 *v219; // esi
  int v220; // edi
  int v221; // ebx
  unsigned __int8 *v222; // eax
  int v223; // esi
  int v224; // esi
  int v225; // ebx
  unsigned int v226; // ebx
  unsigned int v227; // ebx
  int v228; // ebx
  unsigned int v229; // ebx
  int v230; // ebx
  unsigned int v231; // ebx
  unsigned int v232; // ebx
  unsigned int v233; // ebx
  int v234; // ebx
  unsigned int v235; // ebx
  _BYTE *v236; // eax
  int v237; // ebx
  unsigned int v238; // ecx
  int v239; // ebx
  int v240; // ecx
  int v241; // ebx
  int v242; // ecx
  int v243; // ebx
  int v244; // ecx
  void *v245; // ecx
  unsigned int j; // eax
  int v247; // ebx
  HANDLE v248; // eax
  HANDLE v249; // eax
  int v250; // ebx
  unsigned int v251; // edi
  char *v252; // esi
  unsigned int v253; // edx
  void *v254; // ebx
  char *v255; // ecx
  char *v256; // eax
  HANDLE v257; // eax
  HANDLE v258; // eax
  _DWORD *v259; // esi
  HANDLE v260; // eax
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
  int v271; // eax
  int v272; // esi
  int *v273; // eax
  int v274; // edi
  int v275; // esi
  _DWORD *v276; // eax
  unsigned int v277; // ecx
  int v278; // edx
  unsigned int v279; // eax
  unsigned int v280; // esi
  int v281; // esi
  void **v282; // eax
  void *v283; // eax
  unsigned int v284; // ecx
  unsigned int k; // edx
  unsigned int v286; // eax
  unsigned int v287; // esi
  int v288; // edi
  int v289; // esi
  unsigned int v290; // ecx
  unsigned int m; // edx
  unsigned int v292; // eax
  unsigned int v293; // edi
  int v294; // edi
  void **v295; // eax
  void *v296; // eax
  unsigned int v297; // ecx
  unsigned int n; // edx
  unsigned int v299; // eax
  unsigned int v300; // edi
  int v301; // edi
  void **v302; // eax
  void *v303; // ecx
  _DWORD *v304; // edi
  const void *v305; // esi
  int *v306; // esi
  unsigned int ii; // edi
  int *v308; // edi
  _DWORD *v309; // edx
  _DWORD *v310; // ecx
  int *v311; // esi
  unsigned int jj; // edi
  _DWORD *v313; // eax
  void *v314; // ecx
  int v315; // esi
  LPVOID v316; // edi
  unsigned __int64 v317; // kr18_8
  signed int v318; // esi
  HANDLE v319; // eax
  _DWORD *v320; // eax
  LPVOID v321; // ecx
  void *v322; // eax
  char *v323; // ecx
  HANDLE v324; // eax
  int v325; // esi
  int v326; // esi
  unsigned int v327; // esi
  HANDLE v328; // eax
  unsigned __int8 v329; // cl
  unsigned int kk; // edx
  unsigned __int8 *v331; // esi
  int v332; // edx
  int v333; // ebx
  int v334; // edi
  unsigned __int8 *v335; // eax
  int v336; // esi
  int v337; // esi
  int v338; // ebx
  int v339; // ebx
  int v340; // ebx
  unsigned int v341; // ebx
  unsigned int v342; // edx
  int v343; // ebx
  unsigned int v344; // ebx
  unsigned int v345; // ebx
  unsigned int v346; // ebx
  unsigned int v347; // ebx
  int v348; // ebx
  int v349; // ebx
  unsigned int v350; // ebx
  unsigned int v351; // edx
  _BYTE *v352; // eax
  unsigned int v353; // ebx
  int v354; // edx
  int v355; // ebx
  int v356; // edx
  int v357; // ebx
  int v358; // edx
  int v359; // ebx
  HANDLE v360; // eax
  _DWORD *v361; // eax
  _DWORD *v362; // edi
  int v363; // esi
  HANDLE v364; // eax
  void *v365; // eax
  HANDLE v366; // eax
  void *v367; // eax
  HANDLE v368; // eax
  _DWORD *v369; // eax
  HANDLE v370; // eax
  HANDLE v371; // eax
  HANDLE v372; // eax
  HANDLE v373; // eax
  HANDLE v374; // eax
  _DWORD *v375; // eax
  HANDLE v376; // eax
  HANDLE v377; // eax
  HANDLE v378; // eax
  HANDLE v379; // eax
  int v380; // edx
  signed int v381; // esi
  void *v382; // eax
  HANDLE v383; // eax
  _DWORD *v384; // eax
  unsigned int v385; // ecx
  unsigned int v386; // ecx
  unsigned int v387; // eax
  HANDLE v388; // eax
  signed int v389; // eax
  unsigned int v390; // ecx
  unsigned int v391; // eax
  unsigned int v392; // edi
  HANDLE v393; // eax
  LPVOID v394; // eax
  unsigned int v395; // ecx
  void *v396; // edi
  void **v397; // ecx
  int v398; // edi
  int v399; // edi
  signed int v400; // eax
  signed int v401; // eax
  bool v402; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // eax
  int v404; // eax
  int v405; // esi
  unsigned int v406; // esi
  unsigned int v407; // ecx
  unsigned int *v408; // edx
  unsigned int v409; // ecx
  unsigned int v410; // edx
  unsigned int v411; // edi
  unsigned int v412; // edx
  unsigned int v413; // eax
  unsigned int v414; // edi
  HANDLE v415; // eax
  _DWORD *v416; // edi
  HANDLE v417; // eax
  void *v418; // eax
  int v419; // esi
  HANDLE v420; // eax
  void *v421; // eax
  unsigned int v422; // esi
  HANDLE v423; // eax
  void *v424; // eax
  HANDLE v425; // eax
  HANDLE v426; // eax
  HANDLE v427; // eax
  HANDLE v428; // eax
  _DWORD *v429; // edi
  HANDLE v430; // eax
  HANDLE v431; // eax
  HANDLE v432; // eax
  HANDLE v433; // eax
  unsigned __int8 *v434; // esi
  int v435; // edi
  HANDLE v436; // eax
  void *v437; // eax
  unsigned __int8 v438; // dl
  int v439; // edi
  int mm; // ebx
  int v441; // eax
  _BYTE *v442; // ecx
  int nn; // ebx
  char v444; // al
  unsigned int v445; // eax
  char *v446; // ecx
  unsigned __int8 *v447; // esi
  unsigned int v448; // ebx
  unsigned int v449; // ecx
  int v450; // edi
  int v451; // ebx
  unsigned int v452; // eax
  int v453; // esi
  int v454; // esi
  int v455; // ebx
  unsigned int v456; // ebx
  unsigned int v457; // eax
  unsigned int v458; // ebx
  int v459; // ebx
  unsigned int v460; // ebx
  int v461; // ebx
  unsigned int v462; // ebx
  unsigned int v463; // ebx
  unsigned int v464; // ebx
  int v465; // ebx
  unsigned int v466; // ebx
  _BYTE *v467; // eax
  unsigned int v468; // ebx
  unsigned int v469; // ecx
  int v470; // ebx
  int v471; // ecx
  int v472; // ebx
  int v473; // ecx
  int v474; // ebx
  int v475; // ecx
  void *v476; // esi
  unsigned int v477; // eax
  void *v478; // edi
  HANDLE v479; // eax
  char *v480; // edi
  unsigned int v481; // eax
  HANDLE v482; // eax
  signed int v483; // esi
  char *v484; // edi
  void *v485; // ecx
  int *v486; // edi
  int *v487; // eax
  int v488; // eax
  HANDLE v489; // eax
  HANDLE v490; // eax
  _DWORD *v491; // edi
  HANDLE v492; // eax
  HANDLE v493; // eax
  HANDLE v494; // eax
  HANDLE v495; // eax
  HANDLE v496; // eax
  HANDLE v497; // eax
  _DWORD *v498; // edi
  HANDLE v499; // eax
  HANDLE v500; // eax
  HANDLE v501; // eax
  HANDLE v502; // eax
  HANDLE v503; // eax
  unsigned int v504; // edi
  _DWORD *v505; // esi
  void *v506; // eax
  HANDLE v507; // eax
  HANDLE v508; // eax
  HANDLE v509; // eax
  HANDLE v510; // eax
  int StringW; // eax
  LSTATUS v512; // eax
  WCHAR *v513; // esi
  HWND v514; // eax
  HWND v515; // eax
  void *v516; // [esp-10h] [ebp-828h]
  void *v517; // [esp-10h] [ebp-828h]
  const void *v518; // [esp-Ch] [ebp-824h]
  const void *v519; // [esp-Ch] [ebp-824h]
  void *v520; // [esp-Ch] [ebp-824h]
  SIZE_T v521; // [esp-8h] [ebp-820h]
  SIZE_T v522; // [esp-8h] [ebp-820h]
  _BYTE v523[12]; // [esp-8h] [ebp-820h]
  void *v524; // [esp-8h] [ebp-820h]
  void *v525; // [esp-8h] [ebp-820h]
  void *v526; // [esp-8h] [ebp-820h]
  void *v527; // [esp-8h] [ebp-820h]
  SIZE_T v528; // [esp-8h] [ebp-820h]
  void *v529; // [esp-8h] [ebp-820h]
  void *v530; // [esp-8h] [ebp-820h]
  void *v531; // [esp-8h] [ebp-820h]
  void *v532; // [esp-8h] [ebp-820h]
  void *v533; // [esp-8h] [ebp-820h]
  void *v534; // [esp-8h] [ebp-820h]
  void *v535; // [esp-8h] [ebp-820h]
  void *v536; // [esp-8h] [ebp-820h]
  void *v537; // [esp-8h] [ebp-820h]
  void *v538; // [esp-8h] [ebp-820h]
  void *v539; // [esp-8h] [ebp-820h]
  void *v540; // [esp-8h] [ebp-820h]
  void *v541; // [esp-8h] [ebp-820h]
  void *v542; // [esp-8h] [ebp-820h]
  void *v543; // [esp-8h] [ebp-820h]
  void *v544; // [esp-8h] [ebp-820h]
  void *v545; // [esp-8h] [ebp-820h]
  void *v546; // [esp-8h] [ebp-820h]
  void *v547; // [esp-8h] [ebp-820h]
  void *v548; // [esp-8h] [ebp-820h]
  void *v549; // [esp-8h] [ebp-820h]
  void *v550; // [esp-8h] [ebp-820h]
  void *v551; // [esp-8h] [ebp-820h]
  void *v552; // [esp-8h] [ebp-820h]
  void *v553; // [esp-8h] [ebp-820h]
  SIZE_T v554; // [esp-8h] [ebp-820h]
  void *v555; // [esp-8h] [ebp-820h]
  void *v556; // [esp-8h] [ebp-820h]
  void *v557; // [esp-8h] [ebp-820h]
  void *v558; // [esp-8h] [ebp-820h]
  void *v559; // [esp-8h] [ebp-820h]
  void *v560; // [esp-8h] [ebp-820h]
  void *v561; // [esp-8h] [ebp-820h]
  void *v562; // [esp-8h] [ebp-820h]
  void *v563; // [esp-8h] [ebp-820h]
  void *v564; // [esp-8h] [ebp-820h]
  void *v565; // [esp-8h] [ebp-820h]
  void *v566; // [esp-8h] [ebp-820h]
  void *v567; // [esp-8h] [ebp-820h]
  void *v568; // [esp-8h] [ebp-820h]
  void *v569; // [esp-8h] [ebp-820h]
  void *v570; // [esp-8h] [ebp-820h]
  void *v571; // [esp-8h] [ebp-820h]
  void *v572; // [esp-8h] [ebp-820h]
  void *v573; // [esp-8h] [ebp-820h]
  void *v574; // [esp-8h] [ebp-820h]
  void *v575; // [esp-8h] [ebp-820h]
  void *v576; // [esp-8h] [ebp-820h]
  void *v577; // [esp-8h] [ebp-820h]
  void *v578; // [esp-8h] [ebp-820h]
  void *v579; // [esp-8h] [ebp-820h]
  void *v580; // [esp-8h] [ebp-820h]
  void *v581; // [esp-8h] [ebp-820h]
  void *v582; // [esp-8h] [ebp-820h]
  void *v583; // [esp-8h] [ebp-820h]
  HWND v584; // [esp-4h] [ebp-81Ch]
  unsigned int v585; // [esp-4h] [ebp-81Ch]
  LPARAM v586; // [esp-4h] [ebp-81Ch]
  unsigned __int16 **v587; // [esp-4h] [ebp-81Ch]
  unsigned __int16 **v588; // [esp-4h] [ebp-81Ch]
  struct ABOUT_PARAMS *v589; // [esp+0h] [ebp-818h]
  const unsigned __int16 *v590; // [esp+0h] [ebp-818h]
  unsigned int *v591; // [esp+0h] [ebp-818h]
  unsigned int *v592; // [esp+0h] [ebp-818h]
  size_t *v593; // [esp+4h] [ebp-814h]
  size_t *v594; // [esp+4h] [ebp-814h]
  unsigned int v595; // [esp+Ch] [ebp-80Ch]
  int v596; // [esp+10h] [ebp-808h]
  int v597; // [esp+14h] [ebp-804h]
  void **v598; // [esp+18h] [ebp-800h]
  int v599; // [esp+1Ch] [ebp-7FCh]
  _DWORD *v600; // [esp+20h] [ebp-7F8h]
  int *v601; // [esp+24h] [ebp-7F4h]
  int v602; // [esp+28h] [ebp-7F0h]
  int v603; // [esp+2Ch] [ebp-7ECh]
  unsigned int v604; // [esp+34h] [ebp-7E4h]
  int v605; // [esp+38h] [ebp-7E0h]
  void *v606; // [esp+3Ch] [ebp-7DCh]
  void **v607; // [esp+40h] [ebp-7D8h]
  void **v608; // [esp+48h] [ebp-7D0h]
  int v609; // [esp+4Ch] [ebp-7CCh]
  unsigned int v610[3]; // [esp+5Ch] [ebp-7BCh] BYREF
  unsigned int v611; // [esp+68h] [ebp-7B0h]
  int v612; // [esp+6Ch] [ebp-7ACh]
  unsigned int v613[3]; // [esp+70h] [ebp-7A8h] BYREF
  char *v614; // [esp+7Ch] [ebp-79Ch]
  int v615; // [esp+80h] [ebp-798h]
  wchar_t v616[2]; // [esp+84h] [ebp-794h] BYREF
  void *v617; // [esp+88h] [ebp-790h]
  HMODULE phModule; // [esp+8Ch] [ebp-78Ch] BYREF
  int v619; // [esp+90h] [ebp-788h]
  unsigned int v620; // [esp+94h] [ebp-784h]
  void *v621; // [esp+98h] [ebp-780h]
  unsigned int v622; // [esp+9Ch] [ebp-77Ch]
  int v623; // [esp+A0h] [ebp-778h]
  char *v624; // [esp+A4h] [ebp-774h]
  wchar_t psz[2]; // [esp+A8h] [ebp-770h] BYREF
  int v626; // [esp+ACh] [ebp-76Ch]
  int v627; // [esp+B0h] [ebp-768h]
  LPVOID lpMem; // [esp+B4h] [ebp-764h]
  LPVOID v629; // [esp+B8h] [ebp-760h]
  int v630; // [esp+BCh] [ebp-75Ch]
  LPVOID v631; // [esp+C0h] [ebp-758h]
  void *v632; // [esp+C4h] [ebp-754h]
  void *v633; // [esp+C8h] [ebp-750h]
  unsigned int v634; // [esp+CCh] [ebp-74Ch] BYREF
  unsigned int v635; // [esp+D0h] [ebp-748h] BYREF
  unsigned int v636; // [esp+D4h] [ebp-744h] BYREF
  unsigned int v637; // [esp+D8h] [ebp-740h] BYREF
  unsigned int v638; // [esp+DCh] [ebp-73Ch] BYREF
  unsigned int v639; // [esp+E0h] [ebp-738h] BYREF
  HMODULE hModule; // [esp+E4h] [ebp-734h] BYREF
  HMODULE v641; // [esp+E8h] [ebp-730h]
  void *v642; // [esp+ECh] [ebp-72Ch]
  int v643; // [esp+F0h] [ebp-728h]
  LPVOID v644; // [esp+F4h] [ebp-724h]
  HWND hWnd; // [esp+F8h] [ebp-720h]
  HLOCAL hMem; // [esp+FCh] [ebp-71Ch]
  HKEY__ v647; // [esp+100h] [ebp-718h] BYREF
  unsigned __int64 v648; // [esp+104h] [ebp-714h] BYREF
  LPVOID v649; // [esp+10Ch] [ebp-70Ch]
  int v650; // [esp+110h] [ebp-708h]
  unsigned int v651; // [esp+114h] [ebp-704h]
  void *Src; // [esp+118h] [ebp-700h]
  LPVOID v653; // [esp+11Ch] [ebp-6FCh]
  LPCWSTR lpString; // [esp+120h] [ebp-6F8h] BYREF
  LPVOID v655; // [esp+124h] [ebp-6F4h]
  LPVOID v656; // [esp+128h] [ebp-6F0h]
  LPVOID v657; // [esp+12Ch] [ebp-6ECh]
  unsigned int v658; // [esp+130h] [ebp-6E8h] BYREF
  LPVOID v659; // [esp+134h] [ebp-6E4h]
  LPVOID v660; // [esp+138h] [ebp-6E0h] BYREF
  LPVOID v661; // [esp+13Ch] [ebp-6DCh]
  SIZE_T v662; // [esp+140h] [ebp-6D8h]
  LPVOID v663; // [esp+148h] [ebp-6D0h] BYREF
  void *v664; // [esp+14Ch] [ebp-6CCh] BYREF
  unsigned int v665; // [esp+150h] [ebp-6C8h]
  unsigned int v666; // [esp+154h] [ebp-6C4h]
  LPVOID v667; // [esp+158h] [ebp-6C0h]
  SIZE_T v668; // [esp+15Ch] [ebp-6BCh] BYREF
  char *v669; // [esp+164h] [ebp-6B4h] BYREF
  LPVOID v670; // [esp+168h] [ebp-6B0h] BYREF
  void *v671; // [esp+16Ch] [ebp-6ACh] BYREF
  unsigned int v672; // [esp+170h] [ebp-6A8h] BYREF
  unsigned int v673; // [esp+174h] [ebp-6A4h] BYREF
  void *v674; // [esp+178h] [ebp-6A0h]
  void *v675; // [esp+17Ch] [ebp-69Ch]
  unsigned int v676; // [esp+180h] [ebp-698h] BYREF
  unsigned int v677; // [esp+184h] [ebp-694h] BYREF
  unsigned int dwBytes; // [esp+188h] [ebp-690h] BYREF
  unsigned int dwBytes_4; // [esp+18Ch] [ebp-68Ch] BYREF
  DWORD pcbData; // [esp+190h] [ebp-688h] BYREF
  HKEY phkResult; // [esp+194h] [ebp-684h] BYREF
  int v682; // [esp+198h] [ebp-680h]
  int pvData; // [esp+19Ch] [ebp-67Ch] BYREF
  int v684; // [esp+1A0h] [ebp-678h]
  unsigned int v685; // [esp+1A4h] [ebp-674h] BYREF
  int v686; // [esp+1A8h] [ebp-670h]
  unsigned int v687; // [esp+1ACh] [ebp-66Ch] BYREF
  int v688; // [esp+1B0h] [ebp-668h]
  unsigned int Size; // [esp+1B4h] [ebp-664h] BYREF
  int Size_4; // [esp+1B8h] [ebp-660h]
  int v691; // [esp+1BCh] [ebp-65Ch] BYREF
  unsigned __int16 v692[512]; // [esp+1C0h] [ebp-658h] BYREF
  WCHAR v693[64]; // [esp+5C0h] [ebp-258h] BYREF
  WCHAR String[200]; // [esp+640h] [ebp-1D8h] BYREF
  __int16 v695; // [esp+7D0h] [ebp-48h] BYREF
  WCHAR v696[33]; // [esp+7D2h] [ebp-46h] BYREF

  v2 = a1;
  hWnd = a1;
  *((_DWORD *)a2 + 3) = GetDpiForWindow(a1);
  _UpdateLineVisibility(v584, v589);
  _ApplyLayout(a2, v2, a2);
  StringCchCopyW(200, (char *)String, *((unsigned __int16 **)a2 + 1), v585, v590);
  v4 = String;
  if ( !String[0] )
    goto LABEL_922;
  v5 = String[0];
  do
  {
    v6 = v5;
    if ( v5 == 35 )
      break;
    v5 = *++v4;
    v6 = *v4;
  }
  while ( *v4 );
  v2 = hWnd;
  if ( !v6 )
  {
LABEL_922:
    if ( GetWindowTextW(v2, v692, 512) )
    {
      StringCchPrintfW((va_list)a2, v693, 64, v692, String);
      SetWindowTextW(v2, v693);
    }
    goto LABEL_11;
  }
  if ( v6 != 35 || (*v4 = 0, v7 = v4 + 1, SetWindowTextW(v2, String), !*v7) )
  {
LABEL_11:
    v8 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
    v9 = (WCHAR *)v8;
    if ( v8 )
    {
      SetDlgItemTextW(v2, 13568, v8);
      GlobalFree(v9);
    }
    goto LABEL_13;
  }
  SetDlgItemTextW(v2, 13568, v7);
LABEL_13:
  v10 = (_WORD *)*((_DWORD *)a2 + 2);
  if ( v10 && *v10 )
  {
    SetDlgItemTextW(v2, 13581, *((LPCWSTR *)a2 + 2));
  }
  else
  {
    DlgItem = GetDlgItem(v2, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v2, 12297, 0x170u, *(_DWORD *)a2, v586);
  if ( !*(_DWORD *)a2 )
  {
    v12 = GetDlgItem(v2, 12297);
    ShowWindow(v12, 0);
  }
  v13 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v14 = (WCHAR *)v13;
  if ( v13 )
  {
    SetDlgItemTextW(v2, 13578, v13);
    GlobalFree(v14);
  }
  GetDlgItemTextW(v2, 13587, v692, 512);
  v15 = (const WCHAR *)BrandingFormatString(v692);
  v16 = (WCHAR *)v15;
  if ( v15 )
  {
    SetDlgItemTextW(v2, 13587, v15);
    GlobalFree(v16);
  }
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
    goto LABEL_919;
  LODWORD(v521) = 256;
  pcbData = 256;
  lpString = (LPCWSTR)LocalAlloc(0x40u, v521);
  if ( !lpString )
    goto LABEL_918;
  pvData = 0;
  if ( LoadStringW(g_hinst, 0x3Cu, v692, 512) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_EnableH2UIVersioning>::GetImpl'::`2'::impl);
    v18 = L"DisplayVersion";
    if ( !IsEnabled )
      v18 = L"ReleaseID";
    RegGetStringAndRealloc(v18, phkResult, (void **)&lpString, (unsigned __int16 *)&pcbData, v587, v591);
    LODWORD(v522) = 256;
    unused = LocalAlloc(0x40u, v522);
    v647.unused = (int)unused;
    if ( unused )
    {
      RegGetStringAndRealloc(L"CurrentBuild", phkResult, (void **)&v647, (unsigned __int16 *)&pcbData, v587, v591);
      unused = (HLOCAL)v647.unused;
    }
    SHQueryValueExW(phkResult, L"UBR", 0, 0, &pvData, &pcbData);
    v695 = 0;
    if ( GetSystemMetrics(22) )
    {
      v695 = 32;
      LoadStringW(g_hinst, 0x3Du, v696, 31);
    }
    StringCchPrintfW((va_list)0x3513, String, 200, v692, lpString, unused, pvData, &v695);
    SetDlgItemTextW(v2, 13579, String);
    LocalFree(unused);
  }
  if ( !RegGetStringAndRealloc(
          L"RegisteredOwner",
          phkResult,
          (void **)&lpString,
          (unsigned __int16 *)&pcbData,
          v587,
          v591) )
    SetDlgItemTextW(v2, 13575, lpString);
  StringAndRealloc = RegGetStringAndRealloc(
                       L"RegisteredOrganization",
                       phkResult,
                       (void **)&lpString,
                       (unsigned __int16 *)&pcbData,
                       v588,
                       v592);
  v647.unused = (int)lpString;
  if ( !StringAndRealloc )
    SetDlgItemTextW(v2, 13576, lpString);
  hMem = 0;
  v633 = 0;
  v641 = 0;
  v664 = 0;
  *(_DWORD *)v523 = 4;
  v21 = LocalAlloc(0x40u, *(SIZE_T *)v523);
  v674 = v21;
  if ( !v21 )
  {
    v22 = -2147024882;
LABEL_39:
    v23 = hModule;
    v24 = (int *)hMem;
    goto LABEL_40;
  }
  v649 = 0;
  v656 = 0;
  v626 = 0;
  v650 = 0;
  v671 = 0;
  v627 = 0;
  lpMem = 0;
  v642 = 0;
  v643 = 0;
  v644 = 0;
  *(_DWORD *)v523 = 160;
  ProcessHeap = GetProcessHeap();
  v26 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v523);
  v658 = -1;
  LODWORD(v662) = v26;
  v651 = 56;
  if ( !v26 )
  {
    v27 = lpMem;
    v22 = -1073741801;
    dwBytes_4 = -1073741801;
    goto LABEL_53;
  }
  v649 = v26;
  qmemcpy(v26, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v523 = 8;
  v28 = GetProcessHeap();
  v29 = HeapAlloc(v28, 8u, *(SIZE_T *)v523);
  Src = v29;
  if ( !v29 )
    goto LABEL_48;
  *v29 = dword_69D42D58;
  v29[1] = dword_69D42D5C;
  v656 = v29;
  v45 = __rdtsc();
  v648 = __PAIR64__(v45, HIDWORD(v45));
  v22 = RtlUIntAdd(4u, 160, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_50;
  if ( (unsigned int)v669 >= 0xFFFFFFF8 )
    v46 = -1;
  else
    v46 = (unsigned int)(v669 + 8);
  v22 = (unsigned int)v669 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
  dwBytes_4 = v22;
  if ( (unsigned int)(v669 + 8) < 8 )
    goto LABEL_577;
  v22 = RtlUIntAdd(4u, 8, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_50;
  v47 = &v669[v46];
  v665 = (unsigned int)&v669[v46] < v46 ? -1 : (unsigned int)&v669[v46];
  v22 = (unsigned int)v47 < v46 ? -805306219 : 0x10000000;
  dwBytes_4 = v22;
  if ( (unsigned int)v47 < v46 )
    goto LABEL_577;
  v22 = RtlUIntAdd(4u, 8, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_50;
  v48 = &v669[v665];
  v49 = (unsigned int)&v669[v665] < v665 ? -1 : (unsigned int)&v669[v665];
  v22 = (unsigned int)v48 < v665 ? -805306219 : 0x10000000;
  dwBytes_4 = v22;
  if ( (unsigned int)v48 < v665 )
    goto LABEL_577;
  if ( StringLengthWorkerW_0(psz, *(size_t *)&v523[4], v593) < 0 )
  {
    v22 = -1073741762;
    goto LABEL_49;
  }
  v22 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_50;
  v50 = -1;
  v51 = (unsigned int)&v669[v49];
  if ( (unsigned int)&v669[v49] < v49 )
    v51 = -1;
  v22 = (unsigned int)&v669[v49] < v49 ? -805306219 : 0x10000000;
  dwBytes_4 = v22;
  if ( (unsigned int)&v669[v49] < v49 )
    goto LABEL_577;
  v52 = v51 + 8;
  if ( v51 + 8 < v51 )
    v52 = -1;
  v22 = v51 + 8 < v51 ? -805306219 : 0x10000000;
  dwBytes_4 = v22;
  if ( v51 + 8 < v51
    || (v52 + 8 < v52 ? (Size = -1) : (v50 = v52 + 8, Size = v52 + 8),
        v22 = v52 + 8 < v52 ? -805306219 : 0x10000000,
        dwBytes_4 = v22,
        v52 + 8 < v52) )
  {
LABEL_577:
    dwBytes = (unsigned int)lpMem;
    v21 = v674;
    goto LABEL_578;
  }
  *(_DWORD *)v523 = v50;
  v53 = GetProcessHeap();
  v54 = (int *)HeapAlloc(v53, 8u, *(SIZE_T *)v523);
  dwBytes = (unsigned int)v54;
  if ( !v54 )
  {
LABEL_48:
    v22 = -1073741801;
LABEL_49:
    dwBytes_4 = v22;
LABEL_50:
    dwBytes = (unsigned int)lpMem;
    goto LABEL_51;
  }
  if ( v54 + 1 < v54 )
    goto LABEL_127;
  v673 = (unsigned int)v54 + v50;
  if ( v54 + 2 > (int *)((char *)v54 + v50) )
    goto LABEL_110;
  *v54 = 4;
  v55 = 1;
  v54[1] = 0;
  v677 = 1;
  v56 = v54;
  v665 = 0;
  do
  {
    v22 = RtlUIntAdd(4u, *v56, (int *)&v669);
    dwBytes_4 = v22;
    if ( v22 < 0 )
    {
      v57 = v624;
    }
    else
    {
      v57 = v669;
      v624 = v669;
    }
    if ( v22 < 0 )
    {
      v59 = 0;
      goto LABEL_129;
    }
    v58 = (int *)&v57[(_DWORD)v56];
    if ( v58 < v56 )
      goto LABEL_127;
    v56 = v58;
    ++v665;
  }
  while ( !v665 );
  v59 = 0;
  if ( v58 + 1 < v58 )
  {
    v22 = -1073741675;
    goto LABEL_124;
  }
  v22 = 0;
  dwBytes_4 = 0;
  if ( (unsigned int)(v58 + 41) > v673 )
  {
    v22 = -1073741789;
LABEL_124:
    v21 = v674;
    goto LABEL_125;
  }
  *v58 = 160;
  qmemcpy(v58 + 1, (const void *)v662, 0xA0u);
  v55 = 2;
  v677 = 2;
LABEL_129:
  if ( v22 < 0 )
    goto LABEL_51;
  v60 = (_DWORD *)dwBytes;
  do
  {
    if ( *v60 >= 0xFFFFFFFC )
    {
      v62 = v673;
      v22 = -1073741675;
      dwBytes_4 = -1073741675;
      goto LABEL_137;
    }
    v61 = (_DWORD *)((char *)v60 + *v60 + 4);
    if ( v61 < v60 )
      goto LABEL_127;
    ++v59;
    v60 = (_DWORD *)((char *)v60 + *v60 + 4);
  }
  while ( v59 < v55 );
  if ( v61 + 1 < v61 )
    goto LABEL_127;
  v62 = v673;
  v22 = 0;
  dwBytes_4 = 0;
  if ( (unsigned int)(v61 + 3) > v673 )
    goto LABEL_110;
  *v61 = 8;
  ++v55;
  v63 = Src;
  v677 = v55;
  v61[1] = *(_DWORD *)Src;
  v61[2] = v63[1];
LABEL_137:
  if ( v22 < 0 )
    goto LABEL_51;
  v64 = (_DWORD *)dwBytes;
  v65 = 0;
  if ( v55 )
  {
    while ( *v64 < 0xFFFFFFFC )
    {
      if ( (_DWORD *)((char *)v64 + *v64 + 4) < v64 )
        goto LABEL_127;
      ++v65;
      v64 = (_DWORD *)((char *)v64 + *v64 + 4);
      if ( v65 >= v55 )
        goto LABEL_142;
    }
    v22 = -1073741675;
    dwBytes_4 = -1073741675;
  }
  else
  {
LABEL_142:
    if ( v64 + 1 < v64 )
      goto LABEL_127;
    v22 = 0;
    dwBytes_4 = 0;
    if ( (unsigned int)(v64 + 3) > v62 )
      goto LABEL_110;
    v66 = HIDWORD(v648);
    ++v55;
    *v64 = 8;
    v64[1] = v66;
    v64[2] = v648;
    v677 = v55;
  }
  if ( v22 < 0 )
    goto LABEL_51;
  if ( StringLengthWorkerW_0(v616, *(size_t *)&v523[4], v594) < 0 )
  {
    v22 = -1073741762;
    goto LABEL_111;
  }
  if ( (unsigned int)(*(_DWORD *)v616 + 1) < *(_DWORD *)v616 )
    goto LABEL_127;
  v67 = 2 * (*(_DWORD *)v616 + 1);
  if ( !v67 )
  {
    v22 = -1073741811;
    goto LABEL_162;
  }
  v68 = (_DWORD *)dwBytes;
  v69 = 0;
  if ( v55 )
  {
    while ( *v68 < 0xFFFFFFFC && (_DWORD *)((char *)v68 + *v68 + 4) >= v68 )
    {
      ++v69;
      v68 = (_DWORD *)((char *)v68 + *v68 + 4);
      if ( v69 >= v55 )
        goto LABEL_156;
    }
    goto LABEL_159;
  }
LABEL_156:
  if ( v68 + 1 < v68 )
  {
LABEL_159:
    v22 = -1073741675;
    goto LABEL_162;
  }
  v22 = 0;
  dwBytes_4 = 0;
  if ( (unsigned int)v68 + v67 + 4 <= v673 )
  {
    *(_DWORD *)v523 = 2 * (*(_DWORD *)v616 + 1);
    *v68 = v67;
    memcpy(v68 + 1, L"Security-SPP-AllowBrandingOverride", *(size_t *)v523);
    v677 = ++v55;
    goto LABEL_163;
  }
  v22 = -1073741789;
LABEL_162:
  dwBytes_4 = v22;
LABEL_163:
  if ( v22 < 0 )
    goto LABEL_51;
  v70 = (_DWORD *)dwBytes;
  v71 = 0;
  if ( v55 )
  {
    while ( *v70 < 0xFFFFFFFC )
    {
      if ( (_DWORD *)((char *)v70 + *v70 + 4) < v70 )
        goto LABEL_127;
      ++v71;
      v70 = (_DWORD *)((char *)v70 + *v70 + 4);
      if ( v71 >= v55 )
        goto LABEL_168;
    }
    v72 = v673;
    v22 = -1073741675;
    dwBytes_4 = -1073741675;
  }
  else
  {
LABEL_168:
    if ( v70 + 1 < v70 )
      goto LABEL_127;
    v72 = v673;
    v22 = 0;
    dwBytes_4 = 0;
    if ( (unsigned int)(v70 + 2) > v673 )
      goto LABEL_110;
    *v70 = 4;
    ++v55;
    v70[1] = 0;
    v677 = v55;
  }
  if ( v22 < 0 )
    goto LABEL_51;
  v73 = (_DWORD *)dwBytes;
  v74 = 0;
  if ( !v55 )
  {
LABEL_176:
    if ( v73 + 1 >= v73 )
    {
      v22 = 0;
      dwBytes_4 = 0;
      if ( (unsigned int)(v73 + 2) > v72 )
        goto LABEL_110;
      ++v55;
      *v73 = 4;
      v73[1] = 4;
      v677 = v55;
      goto LABEL_179;
    }
LABEL_127:
    v22 = -1073741675;
    goto LABEL_111;
  }
  while ( *v73 < 0xFFFFFFFC )
  {
    if ( (_DWORD *)((char *)v73 + *v73 + 4) < v73 )
      goto LABEL_127;
    ++v74;
    v73 = (_DWORD *)((char *)v73 + *v73 + 4);
    if ( v74 >= v55 )
      goto LABEL_176;
  }
  v22 = -1073741675;
  dwBytes_4 = -1073741675;
LABEL_179:
  if ( v22 < 0 )
    goto LABEL_51;
  v22 = RtlUIntAdd(4u, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_194;
  v670 = v669;
  v22 = RtlUIntAdd(4u, 8, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_194;
  v22 = RtlUIntAdd((unsigned int)v670, (int)v669, (int *)&v670);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_194;
  v22 = RtlUIntAdd(4u, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_194;
  v22 = RtlUIntAdd((unsigned int)v670, (int)v669, (int *)&v670);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_194;
  v22 = RtlUIntAdd(4u, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_194;
  v22 = RtlUIntAdd((unsigned int)v670, (int)v669, (int *)&v670);
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_194;
  v22 = RtlUIntAdd(4u, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0
    || (v22 = RtlUIntAdd((unsigned int)v670, (int)v669, (int *)&v670), dwBytes_4 = v22, v22 < 0)
    || (v22 = RtlUIntAdd(4u, 4, (int *)&v669), dwBytes_4 = v22, v22 < 0)
    || (v22 = RtlUIntAdd((unsigned int)v670, (int)v669, (int *)&v670), v75 = v670, dwBytes_4 = v22, v22 < 0) )
  {
LABEL_194:
    v75 = v633;
  }
  Src = v75;
  if ( v22 < 0 )
    goto LABEL_51;
  v76 = 0;
  v655 = 0;
  v672 = 0;
  v662 = 0LL;
  v661 = 0;
  v675 = 0;
  v668 = 0LL;
  v660 = 0;
  v669 = 0;
  v77 = __rdtsc();
  v653 = (LPVOID)HIDWORD(v77);
  v657 = (LPVOID)v77;
  v639 = 8;
  v78 = RtlUIntAdd(8u, Size, (int *)&v639);
  if ( v78 >= 0 )
  {
    v665 = (v639 + 7) & 0xFFFFFFF8;
    if ( v665 >= v639 )
    {
      *(_DWORD *)v523 = (v639 + 7) & 0xFFFFFFF8;
      v79 = GetProcessHeap();
      v80 = (char *)HeapAlloc(v79, 8u, *(SIZE_T *)v523);
      v81 = v80;
      if ( v80 )
      {
        v673 = (unsigned int)v80;
        *(_DWORD *)v80 = v55;
        v78 = RtlUIntAdd((unsigned int)v80, 4, (int *)&v673);
        if ( v78 >= 0 )
        {
          v82 = v673;
          *(_DWORD *)v673 = Size;
          v78 = RtlUIntAdd(v82, 4, (int *)&v673);
          if ( v78 >= 0 )
          {
            v83 = v665;
            *(_DWORD *)v523 = Size;
            v518 = (const void *)dwBytes;
            *(_DWORD *)&v81[v665 - 8] = v657;
            v516 = (void *)v673;
            *(_DWORD *)&v81[v83 - 4] = v653;
            memcpy(v516, v518, *(size_t *)v523);
            v655 = v81;
            v81 = 0;
            HIDWORD(v662) = v665;
          }
        }
        if ( v81 )
        {
          v84 = GetProcessHeap();
          HeapFree(v84, 0, v81);
        }
      }
      else
      {
        v78 = -1073741801;
      }
      v76 = HIDWORD(v662);
    }
    else
    {
      v78 = -1073741675;
    }
  }
  v22 = v78 | 0x10000000;
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_456;
  v663 = 0;
  if ( v655 )
  {
    if ( v76
      && (*(_DWORD *)v523 = v76 + 8,
          v685 = v76 + 8,
          v86 = GetProcessHeap(),
          v87 = (char *)HeapAlloc(v86, 0, *(SIZE_T *)v523),
          (v659 = v87) != 0) )
    {
      v88 = 0;
      for ( i = 0; i < v76; ++i )
        v88 ^= *((_BYTE *)v655 + i);
      Size_4 = -1313519016;
      v691 = -937506025;
      v666 = v76 >> 3;
      if ( v76 >> 3 )
      {
        v667 = (LPVOID)HIWORD(v691);
        v670 = (LPVOID)19032;
        v676 = 51991;
        v90 = (unsigned __int8 *)v655 + 2;
        v673 = HIWORD(Size_4);
        v91 = 0;
        v653 = v87 + 7;
        v92 = -1;
        Size = (unsigned int)v655 + 2;
        v665 = 0;
        v657 = 0;
        do
        {
          v93 = v90[1] | ((*v90 | ((*(v90 - 1) | (*(v90 - 2) << 8)) << 8)) << 8);
          v94 = Size;
          v95 = (*(unsigned __int8 *)(Size + 4) | ((*(unsigned __int8 *)(Size + 3) | (v90[2] << 8)) << 8)) << 8;
          Size += 8;
          v96 = *(unsigned __int8 *)(v94 + 5) | v95;
          v97 = v96 ^ v92;
          dwBytes_4 = v91 ^ v93 ^ (v97 - (_DWORD)v670) ^ 0xC81ECB17;
          v98 = (__ROR4__(dwBytes_4, 7) + v673 * __ROR4__(v91 ^ v93 ^ (v97 - (_DWORD)v670), 15)) ^ v97;
          dwBytes_4 ^= v676 * __ROR4__(v98 - 1313519016, 9) - __ROR4__(v98, 10);
          v99 = (__ROL4__(dwBytes_4, 5) + (_DWORD)v667 * __ROL4__(v676 ^ dwBytes_4, 4)) ^ v98;
          dwBytes_4 ^= -937506025 - (v99 ^ 0xB1B54A58);
          v100 = (v673 * (dwBytes_4 - (_DWORD)v670) - (dwBytes_4 >> 6)) ^ v99;
          v101 = ((_DWORD)v670 * (v676 ^ __ROR4__(v100, 15))) ^ dwBytes_4;
          v102 = (v676 * ((_DWORD)v667 + __ROR4__(~v101, 3))) ^ v100;
          dwBytes_4 = (v102 - (_DWORD)v670 + 937506025) ^ v101;
          v103 = (v673 * ((unsigned int)v667 ^ dwBytes_4)) ^ __ROR4__(dwBytes_4, 10) ^ v102;
          dwBytes_4 ^= __ROR4__(v103, 3) ^ (v676 * __ROL4__(v103 ^ (unsigned int)v670, 6));
          v104 = ((_DWORD)v670 * (__ROR4__(dwBytes_4, 15) - (_DWORD)v667)) ^ v103;
          dwBytes_4 ^= (v104 >> 1) ^ ((_DWORD)v670 * ((unsigned int)v667 ^ v104));
          dwBytes_4 ^= (v104 >> 15) ^ ((_DWORD)v670 * __ROL4__(v104 - v676, 3));
          v105 = (v673 * (dwBytes_4 - v676) - (dwBytes_4 >> 13)) ^ v104;
          dwBytes_4 ^= __ROR4__(v105, 11) ^ (v676 * __ROR4__(-1313519016 - v105, 9));
          v106 = (dwBytes_4 + 1313519016 - (_DWORD)v667) ^ v105;
          dwBytes_4 ^= (_DWORD)v670 * (v673 ^ v106) - __ROR4__(v106, 7);
          v107 = (v673 * __ROL4__((unsigned int)v667 ^ dwBytes_4, 4) - __ROR4__(dwBytes_4, 16)) ^ v106;
          dwBytes_4 ^= __ROR4__(v107, 4) + v676 * __ROR4__(-1313519016 - v107, 10);
          v108 = __ROR4__(dwBytes_4, 9) ^ ((_DWORD)v667 * __ROR4__(dwBytes_4 + 1313519016, 4)) ^ v107;
          dwBytes_4 ^= (_DWORD)v670 * __ROL4__(v108 ^ 0xC81ECB17, 8) - __ROL4__(v108, 2);
          v109 = (v673 * __ROR4__(-937506025 - dwBytes_4, 11) - __ROR4__(dwBytes_4, 12)) ^ v108;
          dwBytes_4 ^= (v109 >> 8) ^ (v676 * (v673 ^ v109));
          v110 = v665 ^ dwBytes_4;
          v665 = v93;
          v111 = v653;
          v112 = (unsigned int)v657 ^ dwBytes_4 ^ v109 ^ 0xC81ECB17 ^ 0xB1B54A58;
          v657 = (LPVOID)v96;
          v90 = (unsigned __int8 *)Size;
          *((char *)v653 - 4) = v110;
          *v111 = v112;
          v113 = __ROR4__(v110, 8);
          *(v111 - 5) = v113;
          v114 = __ROR4__(v112, 8);
          *(v111 - 1) = v114;
          v115 = __ROR4__(v113, 8);
          *(v111 - 6) = v115;
          v116 = __ROR4__(v114, 8);
          *(v111 - 2) = v116;
          v117 = __ROR4__(v115, 8);
          v118 = __ROR4__(v116, 8);
          *(v111 - 7) = v117;
          *(v111 - 3) = v118;
          v91 = __ROR4__(v117, 8);
          v92 = __ROR4__(v118, 8);
          v119 = v666-- == 1;
          v653 = v111 + 8;
        }
        while ( !v119 );
        v76 = HIDWORD(v662);
        v87 = (char *)v659;
      }
      *(_QWORD *)&v87[v76] = v88;
      *(_DWORD *)v523 = 24;
      v120 = GetProcessHeap();
      v121 = HeapAlloc(v120, 8u, *(SIZE_T *)v523);
      v122 = v121;
      v665 = (unsigned int)v121;
      if ( v121 )
      {
        v123 = v685;
        *(_DWORD *)v523 = v685;
        *v121 = v685;
        v124 = GetProcessHeap();
        v125 = HeapAlloc(v124, 8u, *(SIZE_T *)v523);
        if ( v125
          && (v122[1] = v125,
              *(_DWORD *)v523 = v123,
              memcpy(v125, v87, *(size_t *)v523),
              v122[2] = 160,
              LODWORD(v528) = 160,
              v126 = GetProcessHeap(),
              (v127 = HeapAlloc(v126, 8u, v528)) != 0) )
        {
          v122[3] = v127;
          qmemcpy(v127, &unk_69D42C10, 0xA0u);
          v122 = (_DWORD *)v665;
          *(_DWORD *)v523 = 8;
          *(_DWORD *)(v665 + 16) = 8;
          v128 = GetProcessHeap();
          v129 = HeapAlloc(v128, 8u, *(SIZE_T *)v523);
          if ( v129 )
          {
            v122[5] = v129;
            v85 = 0;
            *v129 = dword_69D42CB0;
            v663 = v122;
            v122 = 0;
            v129[1] = dword_69D42CB4;
          }
          else
          {
            v85 = -1073741801;
          }
        }
        else
        {
          v85 = -1073741801;
        }
        if ( v122 )
        {
          if ( v122[1] )
          {
            v529 = (void *)v122[1];
            v130 = GetProcessHeap();
            HeapFree(v130, 0, v529);
            v122[1] = 0;
          }
          if ( v122[3] )
          {
            v530 = (void *)v122[3];
            v131 = GetProcessHeap();
            HeapFree(v131, 0, v530);
            v122[3] = 0;
          }
          if ( v122[5] )
          {
            v531 = (void *)v122[5];
            v132 = GetProcessHeap();
            HeapFree(v132, 0, v531);
            v122[5] = 0;
          }
          v133 = GetProcessHeap();
          HeapFree(v133, 0, v122);
        }
      }
      else
      {
        v85 = -1073741801;
      }
      if ( v85 < 0 )
      {
        v134 = v663;
      }
      else
      {
        v672 = (unsigned int)v663;
        v134 = 0;
      }
      v532 = v659;
      v135 = GetProcessHeap();
      HeapFree(v135, 0, v532);
      if ( v134 )
      {
        if ( v134[1] )
        {
          v533 = (void *)v134[1];
          v136 = GetProcessHeap();
          HeapFree(v136, 0, v533);
          v134[1] = 0;
        }
        if ( v134[3] )
        {
          v534 = (void *)v134[3];
          v137 = GetProcessHeap();
          HeapFree(v137, 0, v534);
          v134[3] = 0;
        }
        if ( v134[5] )
        {
          v535 = (void *)v134[5];
          v138 = GetProcessHeap();
          HeapFree(v138, 0, v535);
          v134[5] = 0;
        }
        v139 = GetProcessHeap();
        HeapFree(v139, 0, v134);
      }
      v55 = v677;
    }
    else
    {
      v85 = -1073741823;
    }
  }
  else
  {
    v85 = -1073741811;
  }
  v22 = v85 | 0x10000000;
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_456;
  v140 = v672;
  v141 = *(_DWORD *)v672;
  v676 = 4;
  v142 = RtlUIntAdd(4u, v141, (int *)&v676);
  if ( v142 < 0
    || (v142 = RtlUIntAdd(v676, 4, (int *)&v676), v142 < 0)
    || (v142 = RtlUIntAdd(v676, *(_DWORD *)(v140 + 8), (int *)&v676), v142 < 0)
    || (v142 = RtlUIntAdd(v676, 4, (int *)&v676), v142 < 0)
    || (v142 = RtlUIntAdd(v676, *(_DWORD *)(v140 + 16), (int *)&v676), v143 = v676, v142 < 0) )
  {
    v143 = v604;
  }
  v665 = v143;
  if ( v142 >= 0 )
  {
    *(_DWORD *)v523 = v143;
    v144 = GetProcessHeap();
    v145 = HeapAlloc(v144, 8u, *(SIZE_T *)v523);
    v146 = v145;
    if ( v145 )
    {
      dwBytes_4 = (unsigned int)v145;
      *v145 = *(_DWORD *)v672;
      v142 = RtlUIntAdd((unsigned int)v145, 4, (int *)&dwBytes_4);
      if ( v142 >= 0 )
      {
        v147 = (int *)v672;
        *(_DWORD *)v523 = *(_DWORD *)v672;
        memcpy((void *)dwBytes_4, *(const void **)(v672 + 4), *(size_t *)v523);
        v142 = RtlUIntAdd(dwBytes_4, *v147, (int *)&dwBytes_4);
        if ( v142 >= 0 )
        {
          v148 = dwBytes_4;
          *(_DWORD *)dwBytes_4 = *(_DWORD *)(v672 + 8);
          v142 = RtlUIntAdd(v148, 4, (int *)&dwBytes_4);
          if ( v142 >= 0 )
          {
            v149 = v672;
            *(_DWORD *)v523 = *(_DWORD *)(v672 + 8);
            memcpy((void *)dwBytes_4, *(const void **)(v672 + 12), *(size_t *)v523);
            v142 = RtlUIntAdd(dwBytes_4, *(_DWORD *)(v149 + 8), (int *)&dwBytes_4);
            if ( v142 >= 0 )
            {
              v150 = dwBytes_4;
              *(_DWORD *)dwBytes_4 = *(_DWORD *)(v672 + 16);
              v142 = RtlUIntAdd(v150, 4, (int *)&dwBytes_4);
              if ( v142 >= 0 )
              {
                v151 = v672;
                *(_DWORD *)v523 = *(_DWORD *)(v672 + 16);
                memcpy((void *)dwBytes_4, *(const void **)(v672 + 20), *(size_t *)v523);
                v142 = RtlUIntAdd(dwBytes_4, *(_DWORD *)(v151 + 16), (int *)&dwBytes_4);
                if ( v142 >= 0 )
                {
                  HIDWORD(v668) = v146;
                  v146 = 0;
                  LODWORD(v662) = v665;
                }
              }
            }
          }
        }
      }
      if ( v146 )
      {
        v152 = GetProcessHeap();
        HeapFree(v152, 0, v146);
      }
    }
    else
    {
      v142 = -1073741801;
    }
  }
  v22 = v142 | 0x10000000;
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_456;
  v657 = 0;
  v665 = 0;
  v638 = 8;
  v153 = RtlUIntAdd(8u, (int)Src, (int *)&v638);
  v22 = v153 | 0x10000000;
  dwBytes_4 = v153 | 0x10000000;
  if ( v153 >= 0 )
  {
    v154 = (v638 + 7) & 0xFFFFFFF8;
    if ( v154 >= v638 )
    {
      v637 = (v638 + 7) & 0xFFFFFFF8;
      v22 = RtlUIntAdd(v154, 8, (int *)&v637);
      v155 = (void *)v637;
      dwBytes_4 = v22;
      if ( v22 >= 0 )
        goto LABEL_272;
    }
    else
    {
      v22 = -1073741675;
      dwBytes_4 = -1073741675;
    }
    v155 = v617;
LABEL_272:
    v663 = v155;
    if ( v22 >= 0 )
    {
      if ( dwBytes && v55 > 1 )
      {
        v156 = (int *)dwBytes;
        Size = dwBytes;
        v157 = 0;
        while ( 1 )
        {
          v685 = *v156;
          v22 = RtlUIntAdd((unsigned int)v156, 4, (int *)&Size);
          dwBytes_4 = v22;
          if ( v22 < 0 )
            break;
          v22 = RtlUIntAdd(Size, v685, (int *)&Size);
          dwBytes_4 = v22;
          if ( v22 < 0 )
            break;
          v156 = (int *)Size;
          if ( ++v157 )
          {
            v158 = *(void **)Size;
            v22 = RtlUIntAdd(Size, 4, (int *)&Size);
            dwBytes_4 = v22;
            if ( v22 < 0 )
              break;
            v657 = v158;
            if ( v55 <= 2 )
              goto LABEL_274;
            v159 = dwBytes;
            v160 = 0;
            while ( 1 )
            {
              v161 = v159 + 4;
              if ( v159 + 4 < v159 )
              {
                v22 = -1073741675;
                goto LABEL_301;
              }
              v159 = *(_DWORD *)v159 + v161;
              v162 = v159;
              if ( v159 < v161 )
                v159 = -1;
              v22 = v162 < v161 ? 0xC0000095 : 0;
              dwBytes_4 = v22;
              if ( v162 < v161 )
                break;
              if ( (unsigned int)++v160 >= 2 )
              {
                v163 = *(_DWORD *)v159;
                v22 = RtlUIntAdd(v159, 4, &v691);
                dwBytes_4 = v22;
                if ( v22 >= 0 )
                  goto LABEL_290;
                break;
              }
            }
            v163 = v665;
LABEL_290:
            if ( v22 >= 0 )
            {
              v676 = 4;
              v22 = RtlUIntAdd(4u, (int)v663, (int *)&v676);
              dwBytes_4 = v22;
              if ( v22 >= 0 )
              {
                v22 = RtlUIntAdd(v676, 4, (int *)&v676);
                dwBytes_4 = v22;
                if ( v22 >= 0 )
                {
                  v22 = RtlUIntAdd(v676, (int)v657, (int *)&v676);
                  dwBytes_4 = v22;
                  if ( v22 >= 0 )
                  {
                    v22 = RtlUIntAdd(v676, 4, (int *)&v676);
                    dwBytes_4 = v22;
                    if ( v22 >= 0 )
                    {
                      v22 = RtlUIntAdd(v676, v163, (int *)&v676);
                      dwBytes_4 = v22;
                      if ( v22 >= 0 )
                      {
                        if ( v676 > 0x400000 )
                        {
                          v22 = -2147418113;
                          goto LABEL_455;
                        }
                        v164 = (char *)v676;
                        v675 = (void *)v676;
                        goto LABEL_303;
                      }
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
LABEL_274:
        v22 = -1073741811;
LABEL_301:
        dwBytes_4 = v22;
      }
    }
  }
  v164 = (char *)v675;
LABEL_303:
  if ( v22 < 0 )
    goto LABEL_456;
  *(_DWORD *)v523 = v164;
  v165 = GetProcessHeap();
  v166 = HeapAlloc(v165, 8u, *(SIZE_T *)v523);
  if ( v166 )
  {
    v167 = v166;
    v661 = v166;
    v22 = 0x10000000;
  }
  else
  {
    v167 = v661;
    v22 = -805306345;
  }
  dwBytes_4 = v22;
  if ( v22 < 0 )
    goto LABEL_456;
  if ( !HIDWORD(v668) || !v167 )
  {
    v22 = -2147024809;
LABEL_455:
    dwBytes_4 = v22;
    goto LABEL_456;
  }
  v613[0] = HIDWORD(v668);
  v613[2] = v662;
  v613[1] = (unsigned int)v167;
  v614 = v164;
  v615 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( NtQuerySystemInformation )
    {
      v172 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
               NtQuerySystemInformation,
               134,
               v613,
               20,
               0);
      v22 = v172 | 0x10000000;
      dwBytes_4 = v172 | 0x10000000;
      if ( v172 < 0 )
      {
        v164 = (char *)v675;
      }
      else
      {
        v164 = v614;
        v675 = v614;
      }
      goto LABEL_323;
    }
    LastError = GetLastError();
    v22 = LastError;
    dwBytes_4 = LastError;
    v169 = LastError < 0;
    if ( LastError > 0 )
    {
      v22 = (unsigned __int16)LastError | 0x80070000;
      dwBytes_4 = v22;
      v169 = 1;
    }
    v164 = (char *)v675;
  }
  else
  {
    v168 = GetLastError();
    v22 = v168;
    dwBytes_4 = v168;
    v169 = v168 < 0;
    if ( v168 > 0 )
    {
      v22 = (unsigned __int16)v168 | 0x80070000;
      dwBytes_4 = v22;
      v169 = 1;
    }
  }
  if ( !v169 )
  {
    v22 = -2147467259;
    dwBytes_4 = -2147467259;
  }
LABEL_323:
  if ( v22 == -805306333 )
  {
    v22 = -2147024774;
    goto LABEL_455;
  }
  if ( v22 >= 0 )
  {
    v173 = 0;
    if ( (unsigned int)v164 < 4 )
    {
      v174 = -1073741762;
      goto LABEL_381;
    }
    v175 = *(_DWORD *)v661;
    v176 = (char *)v661 + 4;
    if ( (char *)v661 + 4 < v661 )
      goto LABEL_380;
    if ( (unsigned int)(v164 - 4) < v175 )
    {
LABEL_330:
      v174 = -1073741762;
      goto LABEL_381;
    }
    v177 = (char **)&v176[v175];
    if ( &v176[v175] < v176 || v175 >= 0xFFFFFFFC )
      goto LABEL_380;
    if ( (char *)v675 - v175 - 4 < (char *)4 )
      goto LABEL_330;
    v178 = *v177;
    v665 = (unsigned int)*v177;
    HIDWORD(v662) = v177 + 1;
    if ( v177 + 1 < v177 )
      goto LABEL_380;
    v179 = v175 + 8;
    if ( v175 + 8 < v175 + 4 )
      goto LABEL_380;
    if ( (char *)v675 - v179 < v178 )
      goto LABEL_330;
    if ( (unsigned int)&v178[HIDWORD(v662)] < HIDWORD(v662) || (unsigned int)&v178[v179] < v179 )
      goto LABEL_380;
    if ( (unsigned int)((_BYTE *)v675 - &v178[v179]) < 4 )
      goto LABEL_330;
    LODWORD(v662) = *(_DWORD *)&v178[HIDWORD(v662)];
    Src = &v178[HIDWORD(v662) + 4];
    if ( Src < &v178[HIDWORD(v662)] )
      goto LABEL_380;
    v180 = &v178[v179];
    v181 = (unsigned int)&v178[v179 + 4];
    if ( v181 < (unsigned int)v180 )
      goto LABEL_380;
    if ( (char *)v675 - v181 < (char *)v662 )
      goto LABEL_330;
    v685 = v181 + v662;
    if ( v181 + (unsigned int)v662 < v181 )
    {
LABEL_380:
      v174 = -1073741675;
      goto LABEL_381;
    }
    if ( v675 != (void *)v685 || &v178[v175 + 12 + (_DWORD)v662] != v675 )
      goto LABEL_330;
    *(_DWORD *)v523 = 24;
    v182 = GetProcessHeap();
    v183 = HeapAlloc(v182, 8u, *(SIZE_T *)v523);
    if ( !v183 )
    {
      v174 = -1073741801;
LABEL_370:
      if ( v174 >= 0 )
      {
        LODWORD(v668) = v173;
        v173 = 0;
      }
      if ( v173 )
      {
        if ( v173[1] )
        {
          v539 = (void *)v173[1];
          v196 = GetProcessHeap();
          HeapFree(v196, 0, v539);
          v173[1] = 0;
        }
        if ( v173[3] )
        {
          v540 = (void *)v173[3];
          v197 = GetProcessHeap();
          HeapFree(v197, 0, v540);
          v173[3] = 0;
        }
        if ( v173[5] )
        {
          v541 = (void *)v173[5];
          v198 = GetProcessHeap();
          HeapFree(v198, 0, v541);
          v173[5] = 0;
        }
        v199 = GetProcessHeap();
        HeapFree(v199, 0, v173);
      }
LABEL_381:
      v200 = (_DWORD *)v668;
      v22 = v174 | 0x10000000;
      dwBytes_4 = v22;
      if ( v22 < 0 )
        goto LABEL_457;
      v691 = 0;
      v201 = 0;
      v687 = 0;
      if ( !(_DWORD)v668 || (v202 = *(void **)(v668 + 4), (v657 = v202) == 0) )
      {
        v22 = -805306355;
        dwBytes_4 = -805306355;
        goto LABEL_457;
      }
      if ( !*(_DWORD *)v668 )
      {
        v22 = -805306355;
        goto LABEL_455;
      }
      v203 = *(_DWORD *)v668 - 8;
      v653 = 0;
      *(_DWORD *)v523 = v203;
      v666 = v203;
      v204 = GetProcessHeap();
      v205 = HeapAlloc(v204, 0, *(SIZE_T *)v523);
      v665 = (unsigned int)v205;
      if ( !v205 )
        goto LABEL_419;
      HIDWORD(v662) = v202;
      v688 = -1419157410;
      v206 = 0;
      v675 = v205;
      Size = 133239679;
      v207 = 0;
      v676 = 0;
      v208 = v203 & 7;
      if ( (v203 & 7) != 0 )
      {
        LODWORD(v662) = 0;
        v670 = 0;
        v209 = (unsigned __int8 *)HIDWORD(v662);
        v210 = 56;
        do
        {
          v211 = *v209++;
          if ( v206 >= 4 )
            v670 = (LPVOID)((v211 << v210) | (unsigned int)v670);
          else
            v676 |= v211 << (v210 - 32);
          v210 -= 8;
          v206 = v662 + 1;
          LODWORD(v662) = v206;
        }
        while ( v206 < v208 );
        v212 = v209;
        v203 = v666;
        HIDWORD(v662) = v212;
        v213 = (unsigned int)v670 ^ 0x699A899C;
        v214 = v676 ^ 0x92F65A5;
        v659 = (LPVOID)((unsigned int)v670 ^ 0x699A899C);
        v215 = 0;
        LODWORD(v662) = v676 ^ 0x92F65A5;
        v663 = (LPVOID)(v676 ^ 0x92F65A5);
        if ( v208 )
        {
          v216 = v675;
          do
          {
            v685 = (unsigned int)(v216 + 1);
            if ( v215 >= 4 )
            {
              v659 = (LPVOID)__ROL4__(v659, 8);
              v217 = (char)v659;
            }
            else
            {
              v663 = (LPVOID)__ROL4__(v663, 8);
              v217 = (char)v663;
            }
            *v216 = v217;
            ++v215;
            v216 = (_BYTE *)v685;
          }
          while ( v215 < v208 );
          v203 = v666;
          v675 = (void *)v685;
          v214 = v662;
        }
        if ( (unsigned int)v208 <= 4 )
        {
          dwBytes_4 = 0;
          if ( (unsigned int)v208 < 4 )
            v214 = v214 >> (8 * (4 - v208)) << (8 * (4 - v208));
        }
        else
        {
          dwBytes_4 = v213 >> (8 * (8 - v208)) << (8 * (8 - v208));
        }
      }
      else
      {
        v670 = (LPVOID)-1;
        v214 = 0;
        dwBytes_4 = 0;
      }
      Src = (void *)(v203 >> 3);
      if ( v203 >> 3 )
      {
        Size = HIWORD(Size);
        v677 = 4991;
        v218 = dwBytes_4;
        v667 = (LPVOID)24670;
        v673 = HIWORD(v688);
        v219 = (unsigned __int8 *)(HIDWORD(v662) + 2);
        LODWORD(v662) = (char *)v675 + 7;
        v675 = (void *)(HIDWORD(v662) + 2);
        do
        {
          v220 = v219[1] | ((*v219 | ((*(v219 - 1) | (*(v219 - 2) << 8)) << 8)) << 8);
          v221 = v220 ^ v214;
          v222 = (unsigned __int8 *)v675;
          v223 = (*((unsigned __int8 *)v675 + 4) | ((*((unsigned __int8 *)v675 + 3) | (v219[2] << 8)) << 8)) << 8;
          v675 = (char *)v675 + 8;
          v224 = v222[5] | v223;
          dwBytes_4 = v221 ^ v224 ^ v218 ^ 0xAB69605E ^ 0x7F1137F;
          v225 = (__ROL4__(dwBytes_4, 10) + v677 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v221;
          dwBytes_4 ^= v673 * __ROR4__(v225 + 133239679, 9) - __ROL4__(v225, 2);
          v226 = ((_DWORD)v667 * (dwBytes_4 - v677) - (dwBytes_4 >> 13)) ^ v225;
          dwBytes_4 ^= Size * __ROL4__(v226 ^ v673, 6) - __ROL4__(v226, 2);
          v227 = (133239679 - (dwBytes_4 ^ 0xAB69605E)) ^ v226;
          dwBytes_4 ^= (v673 * (v677 ^ v227)) ^ __ROR4__(v227, 6);
          v228 = (__ROL4__(dwBytes_4, 2) + (_DWORD)v667 * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v227;
          dwBytes_4 ^= Size * __ROR4__(v228 + 1419157410, 14) - __ROL4__(v228, 8);
          v229 = __ROR4__(dwBytes_4, 10) ^ (v677 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v228;
          dwBytes_4 ^= (v229 >> 10) ^ (v673 * (Size ^ v229));
          v230 = (Size * ((_DWORD)v667 + __ROR4__(~dwBytes_4, 5))) ^ v229;
          dwBytes_4 ^= (v230 - Size) ^ 0xAB69605E;
          v231 = ((dwBytes_4 >> 2) + v677 * __ROL4__(dwBytes_4 ^ Size, 2)) ^ v230;
          dwBytes_4 ^= __ROL4__(v231, 7) + v673 * __ROR4__(v231 - 133239679, 6);
          v232 = ((_DWORD)v667 * (v677 ^ dwBytes_4) + __ROR4__(dwBytes_4, 9)) ^ v231;
          dwBytes_4 ^= __ROL4__(v232, 7) + Size * __ROL4__(v232 ^ v673, 5);
          v233 = v232 ^ dwBytes_4 ^ 0xAB69605E ^ 0x7F1137F;
          dwBytes_4 ^= v677 * (__ROR4__(v233, 3) - v673);
          v234 = ((_DWORD)v667 * __ROR4__(dwBytes_4 - 133239679, 1) - __ROR4__(dwBytes_4, 6)) ^ v233;
          dwBytes_4 ^= __ROL4__(v234, 14) + Size * __ROL4__(v234 - 1419157410, 3);
          v235 = (v677 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v234;
          dwBytes_4 ^= (v235 >> 3) ^ (v673 * ((unsigned int)v667 ^ v235));
          v236 = (_BYTE *)v662;
          v237 = v676 ^ __ROL4__(dwBytes_4, 2) ^ ((_DWORD)v667 * __ROL4__(dwBytes_4 ^ 0x7F1137F, 4)) ^ v235;
          v676 = v220;
          v238 = (unsigned int)v670 ^ dwBytes_4;
          *(_BYTE *)(v662 - 4) = v237;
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
          v214 = __ROR4__(v243, 8);
          v218 = __ROR4__(v244, 8);
          v119 = Src == (void *)1;
          Src = (char *)Src - 1;
          v670 = (LPVOID)v224;
          v219 = (unsigned __int8 *)v675;
          LODWORD(v662) = v236 + 8;
        }
        while ( !v119 );
        v203 = v666;
      }
      v245 = (void *)v665;
      for ( j = 0; j < v203; ++j )
        v207 ^= *(_BYTE *)(j + v665);
      if ( v207 == *(_QWORD *)((char *)v657 + v203) )
      {
        v247 = (int)v653;
        v201 = (void *)v665;
        v245 = 0;
      }
      else
      {
        v201 = (void *)v687;
        v247 = -1073425151;
        v203 = v691;
      }
      if ( v245 )
      {
        v542 = v245;
        v248 = GetProcessHeap();
        HeapFree(v248, 0, v542);
      }
      if ( v247 >= 0 )
      {
        v660 = v201;
        v201 = 0;
        v669 = (char *)v203;
        v22 = 0x10000000;
      }
      else
      {
LABEL_419:
        v22 = -805306367;
      }
      dwBytes_4 = v22;
      if ( v201 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v201);
      }
      if ( v22 < 0 )
        goto LABEL_456;
      if ( (unsigned int)v669 < 4 )
        goto LABEL_424;
      v691 = *(_DWORD *)v660;
      if ( (char *)v660 + 4 >= v660 )
      {
        if ( (unsigned int)(v669 - 4) < 4 )
          goto LABEL_424;
        v251 = *((_DWORD *)v660 + 1);
        v252 = (char *)v660 + 8;
        if ( (char *)v660 + 8 < (char *)v660 + 4 )
          goto LABEL_453;
        if ( (unsigned int)(v669 - 8) < v251 )
          goto LABEL_424;
        if ( v251 >= 0xFFFFFFF8 )
          goto LABEL_453;
        v253 = (unsigned int)&v252[v251];
        if ( (char *)v660 + (int)v669 < &v252[v251] || (unsigned int)&v669[-v251 - 8] >= 8 )
        {
LABEL_424:
          v250 = -1073741762;
LABEL_454:
          v22 = v250 | 0x10000000;
          goto LABEL_455;
        }
        v666 = 0;
        v254 = 0;
        if ( v660 == (LPVOID)-8 )
          goto LABEL_442;
        v255 = (char *)v660 + 8;
        if ( v253 >= (unsigned int)v252 )
        {
          if ( v253 > (unsigned int)v252 )
          {
            while ( v255 + 4 >= v255 )
            {
              if ( (unsigned int)(v255 + 4) > v253 )
                goto LABEL_445;
              if ( *(_DWORD *)v255 >= 0xFFFFFFFC )
              {
                v250 = -1073741675;
                goto LABEL_450;
              }
              v256 = &v255[*(_DWORD *)v255 + 4];
              if ( v256 < v255 )
                goto LABEL_453;
              v255 += *(_DWORD *)v255 + 4;
              if ( (unsigned int)v256 > v253 )
                goto LABEL_445;
              ++v666;
              if ( (unsigned int)v256 >= v253 )
                goto LABEL_441;
            }
            goto LABEL_453;
          }
LABEL_441:
          if ( v255 != (char *)v253 )
          {
LABEL_445:
            v250 = -1073741811;
            goto LABEL_454;
          }
LABEL_442:
          if ( !v251
            || (*(_DWORD *)v523 = v251, v257 = GetProcessHeap(), (v254 = HeapAlloc(v257, 8u, *(SIZE_T *)v523)) != 0) )
          {
            if ( v252 )
            {
              *(_DWORD *)v523 = v251;
              memcpy(v254, v252, *(size_t *)v523);
            }
            v644 = v254;
            v642 = (void *)v666;
            v250 = 0;
          }
          else
          {
            v250 = -1073741801;
          }
LABEL_450:
          if ( v250 < 0 || (void *)v691 == v642 )
            goto LABEL_454;
          goto LABEL_424;
        }
      }
LABEL_453:
      v250 = -1073741675;
      goto LABEL_454;
    }
    if ( v661 == (LPVOID)-4 )
    {
      *v183 = 0;
      v183[1] = 0;
    }
    else
    {
      *(_DWORD *)v523 = v175;
      *v183 = v175;
      v184 = GetProcessHeap();
      v185 = HeapAlloc(v184, 8u, *(SIZE_T *)v523);
      if ( !v185 )
      {
LABEL_350:
        v174 = -1073741801;
        goto LABEL_362;
      }
      v183[1] = v185;
      *(_DWORD *)v523 = v175;
      memcpy(v185, (char *)v661 + 4, *(size_t *)v523);
    }
    if ( HIDWORD(v662) )
    {
      v186 = v665;
      *(_DWORD *)v523 = v665;
      v183[2] = v665;
      v187 = GetProcessHeap();
      v188 = HeapAlloc(v187, 8u, *(SIZE_T *)v523);
      if ( !v188 )
        goto LABEL_350;
      v183[3] = v188;
      *(_DWORD *)v523 = v186;
      memcpy(v188, (const void *)HIDWORD(v662), *(size_t *)v523);
    }
    else
    {
      v183[2] = 0;
      v183[3] = 0;
    }
    if ( Src )
    {
      v189 = v662;
      *(_DWORD *)v523 = v662;
      v183[4] = v662;
      v190 = GetProcessHeap();
      v191 = HeapAlloc(v190, 8u, *(SIZE_T *)v523);
      if ( !v191 )
        goto LABEL_350;
      v183[5] = v191;
      *(_DWORD *)v523 = v189;
      memcpy(v191, Src, *(size_t *)v523);
    }
    else
    {
      v183[4] = 0;
      v183[5] = 0;
    }
    v173 = v183;
    v174 = 0;
    v183 = 0;
LABEL_362:
    if ( v183 )
    {
      if ( v183[1] )
      {
        v536 = (void *)v183[1];
        v192 = GetProcessHeap();
        HeapFree(v192, 0, v536);
        v183[1] = 0;
      }
      if ( v183[3] )
      {
        v537 = (void *)v183[3];
        v193 = GetProcessHeap();
        HeapFree(v193, 0, v537);
        v183[3] = 0;
      }
      if ( v183[5] )
      {
        v538 = (void *)v183[5];
        v194 = GetProcessHeap();
        HeapFree(v194, 0, v538);
        v183[5] = 0;
      }
      v195 = GetProcessHeap();
      HeapFree(v195, 0, v183);
    }
    goto LABEL_370;
  }
LABEL_456:
  v200 = (_DWORD *)v668;
LABEL_457:
  if ( v655 )
  {
    v543 = v655;
    v258 = GetProcessHeap();
    HeapFree(v258, 0, v543);
  }
  v259 = (_DWORD *)v672;
  if ( v672 )
  {
    if ( *(_DWORD *)(v672 + 4) )
    {
      v544 = *(void **)(v672 + 4);
      v260 = GetProcessHeap();
      HeapFree(v260, 0, v544);
      v259[1] = 0;
    }
    if ( v259[3] )
    {
      v545 = (void *)v259[3];
      v261 = GetProcessHeap();
      HeapFree(v261, 0, v545);
      v259[3] = 0;
    }
    if ( v259[5] )
    {
      v546 = (void *)v259[5];
      v262 = GetProcessHeap();
      HeapFree(v262, 0, v546);
      v259[5] = 0;
    }
    v263 = GetProcessHeap();
    HeapFree(v263, 0, v259);
  }
  if ( HIDWORD(v668) )
  {
    v547 = (void *)HIDWORD(v668);
    v264 = GetProcessHeap();
    HeapFree(v264, 0, v547);
  }
  if ( v661 )
  {
    v548 = v661;
    v265 = GetProcessHeap();
    HeapFree(v265, 0, v548);
  }
  if ( v200 )
  {
    if ( v200[1] )
    {
      v549 = (void *)v200[1];
      v266 = GetProcessHeap();
      HeapFree(v266, 0, v549);
      v200[1] = 0;
    }
    if ( v200[3] )
    {
      v550 = (void *)v200[3];
      v267 = GetProcessHeap();
      HeapFree(v267, 0, v550);
      v200[3] = 0;
    }
    if ( v200[5] )
    {
      v551 = (void *)v200[5];
      v268 = GetProcessHeap();
      HeapFree(v268, 0, v551);
      v200[5] = 0;
    }
    v269 = GetProcessHeap();
    HeapFree(v269, 0, v200);
  }
  if ( v660 )
  {
    v552 = v660;
    v270 = GetProcessHeap();
    HeapFree(v270, 0, v552);
  }
  if ( v22 < 0 )
    goto LABEL_51;
  if ( !v642 )
  {
LABEL_483:
    v22 = -1073425151;
    goto LABEL_111;
  }
  if ( !v644 )
  {
    v22 = -1073741811;
    dwBytes_4 = -1073741811;
LABEL_486:
    v271 = (int)v671;
    goto LABEL_487;
  }
  v272 = *(_DWORD *)v644;
  v669 = (char *)v644;
  v22 = RtlUIntAdd((unsigned int)v644, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
  {
    v272 = v603;
    v273 = v601;
  }
  else
  {
    v273 = v272 != 0 ? (int *)v669 : 0;
  }
  if ( v22 < 0 )
    goto LABEL_486;
  if ( v272 != 4 )
    goto LABEL_110;
  v271 = *v273;
  v671 = (void *)v271;
LABEL_487:
  if ( v22 < 0 )
    goto LABEL_51;
  if ( v271 == -805306333 )
  {
    v271 = -2147024774;
    v671 = (void *)-2147024774;
  }
  if ( v271 != -2147024774 )
  {
    v22 = v271;
    dwBytes_4 = v271;
    if ( v271 < 0 )
    {
LABEL_51:
      v21 = v674;
      goto LABEL_52;
    }
  }
  if ( v642 != (void *)6 )
    goto LABEL_483;
  if ( v644 )
  {
    v677 = (unsigned int)v644;
    v274 = *(_DWORD *)v644;
    v22 = RtlUIntAdd((unsigned int)v644, 4, (int *)&v677);
    dwBytes_4 = v22;
    if ( v22 < 0
      || (v22 = RtlUIntAdd(v677, v274, (int *)&v677), dwBytes_4 = v22, v22 < 0)
      || (v275 = *(_DWORD *)v677, v22 = RtlUIntAdd(v677, 4, (int *)&v677), dwBytes_4 = v22, v22 < 0) )
    {
      v275 = v605;
      v276 = v600;
    }
    else
    {
      v276 = v275 != 0 ? (_DWORD *)v677 : 0;
    }
    if ( v22 < 0 )
    {
      v666 = v620;
      HIDWORD(v668) = v619;
    }
    else
    {
      if ( v275 != 8 )
        goto LABEL_110;
      HIDWORD(v668) = *v276;
      v666 = v276[1];
    }
  }
  else
  {
    v22 = -1073741811;
    dwBytes_4 = -1073741811;
    v666 = v620;
    HIDWORD(v668) = v619;
  }
  if ( v22 < 0 )
    goto LABEL_51;
  if ( v644 )
  {
    v277 = (unsigned int)v644;
    v278 = 0;
    while ( 1 )
    {
      v279 = v277 + 4;
      if ( v277 + 4 < v277 )
      {
        v22 = -1073741675;
        goto LABEL_526;
      }
      v277 = *(_DWORD *)v277 + v279;
      v280 = v277;
      if ( v277 < v279 )
        v277 = -1;
      v669 = (char *)v277;
      v22 = v280 < v279 ? 0xC0000095 : 0;
      dwBytes_4 = v22;
      if ( v280 < v279 )
        break;
      if ( (unsigned int)++v278 >= 2 )
      {
        v281 = *(_DWORD *)v277;
        v22 = RtlUIntAdd(v277, 4, (int *)&v669);
        dwBytes_4 = v22;
        if ( v22 >= 0 )
        {
          v282 = v281 != 0 ? (void **)v669 : 0;
          goto LABEL_522;
        }
        break;
      }
    }
    v281 = v599;
    v282 = v598;
LABEL_522:
    if ( v22 < 0 )
      goto LABEL_527;
    if ( v281 != 4 )
      goto LABEL_110;
    v283 = *v282;
  }
  else
  {
    v22 = -1073741811;
LABEL_526:
    dwBytes_4 = v22;
LABEL_527:
    v283 = v632;
  }
  v661 = v283;
  if ( v22 < 0 )
    goto LABEL_51;
  if ( !v644 )
  {
    v22 = -1073741811;
    goto LABEL_111;
  }
  v284 = (unsigned int)v644;
  for ( k = 0; k < 3; ++k )
  {
    v286 = v284 + 4;
    if ( v284 + 4 < v284 )
      goto LABEL_127;
    v284 = *(_DWORD *)v284 + v286;
    v287 = v284;
    if ( v284 < v286 )
      v284 = -1;
    v669 = (char *)v284;
    v22 = v287 < v286 ? 0xC0000095 : 0;
    dwBytes_4 = v22;
    if ( v287 < v286 )
      goto LABEL_539;
  }
  v288 = *(_DWORD *)v284;
  LODWORD(v662) = *(_DWORD *)v284;
  v22 = RtlUIntAdd(v284, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
  {
LABEL_539:
    v289 = v596;
    LODWORD(v662) = v597;
  }
  else
  {
    v289 = v288 != 0 ? (unsigned int)v669 : 0;
  }
  if ( v22 < 0 )
    goto LABEL_51;
  v290 = (unsigned int)v644;
  for ( m = 0; m < 4; ++m )
  {
    v292 = v290 + 4;
    if ( v290 + 4 < v290 )
    {
      v22 = -1073741675;
      dwBytes_4 = -1073741675;
      goto LABEL_554;
    }
    v290 = *(_DWORD *)v290 + v292;
    v293 = v290;
    if ( v290 < v292 )
      v290 = -1;
    v669 = (char *)v290;
    v22 = v293 < v292 ? 0xC0000095 : 0;
    dwBytes_4 = v22;
    if ( v293 < v292 )
      goto LABEL_549;
  }
  v294 = *(_DWORD *)v290;
  v22 = RtlUIntAdd(v290, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
  {
LABEL_549:
    v294 = v609;
    v295 = v608;
  }
  else
  {
    v295 = v294 != 0 ? (void **)v669 : 0;
  }
  if ( v22 >= 0 )
  {
    if ( v294 == 4 )
    {
      v296 = *v295;
      goto LABEL_555;
    }
LABEL_110:
    v22 = -1073741789;
LABEL_111:
    dwBytes_4 = v22;
    goto LABEL_51;
  }
LABEL_554:
  v296 = v621;
LABEL_555:
  v663 = v296;
  if ( v22 < 0 )
    goto LABEL_51;
  v297 = (unsigned int)v644;
  for ( n = 0; n < 5; ++n )
  {
    v299 = v297 + 4;
    if ( v297 + 4 < v297 )
    {
      v22 = -1073741675;
      dwBytes_4 = -1073741675;
      goto LABEL_569;
    }
    v297 = *(_DWORD *)v297 + v299;
    v300 = v297;
    if ( v297 < v299 )
      v297 = -1;
    v669 = (char *)v297;
    v22 = v300 < v299 ? 0xC0000095 : 0;
    dwBytes_4 = v22;
    if ( v300 < v299 )
      goto LABEL_564;
  }
  v301 = *(_DWORD *)v297;
  v22 = RtlUIntAdd(v297, 4, (int *)&v669);
  dwBytes_4 = v22;
  if ( v22 < 0 )
  {
LABEL_564:
    v301 = v602;
    v302 = v607;
  }
  else
  {
    v302 = v301 != 0 ? (void **)v669 : 0;
  }
  if ( v22 < 0 )
  {
LABEL_569:
    v303 = (void *)v650;
    goto LABEL_570;
  }
  if ( v301 != 4 )
    goto LABEL_110;
  v303 = *v302;
LABEL_570:
  if ( v22 < 0 )
    goto LABEL_51;
  if ( v648 != __PAIR64__(HIDWORD(v668), v666) )
    goto LABEL_483;
  v664 = v303;
  if ( (unsigned int)v663 > 4 )
  {
    v22 = -2147024774;
    dwBytes_4 = -2147024774;
    v641 = (HMODULE)v661;
    goto LABEL_51;
  }
  if ( (unsigned int)v662 > 4 )
  {
    v22 = -2147024774;
    dwBytes_4 = -2147024774;
    v641 = (HMODULE)v661;
    goto LABEL_51;
  }
  *(_DWORD *)v523 = v662;
  v519 = (const void *)v289;
  v21 = v674;
  memcpy(v674, v519, *(size_t *)v523);
  v641 = (HMODULE)v661;
LABEL_578:
  if ( v22 < 0 )
  {
LABEL_52:
    v27 = (LPVOID)dwBytes;
    goto LABEL_53;
  }
  if ( v671 )
  {
    v22 = (int)v671;
LABEL_125:
    dwBytes_4 = v22;
  }
  v27 = (LPVOID)dwBytes;
LABEL_53:
  if ( v27 )
  {
    v524 = v27;
    v30 = GetProcessHeap();
    HeapFree(v30, 0, v524);
  }
  if ( v644 )
  {
    v525 = v644;
    v31 = GetProcessHeap();
    HeapFree(v31, 0, v525);
  }
  if ( v649 )
  {
    v526 = v649;
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v526);
  }
  if ( v656 )
  {
    v527 = v656;
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v527);
  }
  if ( v22 < 0 )
    goto LABEL_39;
  if ( v664 )
  {
    LODWORD(v662) = 0;
    v670 = 0;
    v629 = 0;
    v630 = 0;
    v631 = 0;
    *(_DWORD *)v523 = 160;
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 8u, *(SIZE_T *)v523);
    v687 = (unsigned int)v35;
    if ( !v35 )
      goto LABEL_894;
    LODWORD(v662) = v35;
    qmemcpy(v35, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v523 = 8;
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, *(SIZE_T *)v523);
    v685 = (unsigned int)v37;
    if ( !v37 )
      goto LABEL_894;
    v38 = v37;
    *v37 = dword_69D42D58;
    v37[1] = dword_69D42D5C;
    v670 = v37;
    v39 = __rdtsc();
    v656 = (LPVOID)HIDWORD(v39);
    v664 = (void *)v39;
    dwBytes = 0;
    if ( (RtlUIntAdd(4u, 4, &v691) & 0x80000000) != 0
      || (RtlUIntAdd(0, v691, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 160, &v691) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v691, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, &v691) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v691, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, &v691) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v691, (int *)&dwBytes) & 0x80000000) != 0 )
    {
      v506 = 0;
      goto LABEL_884;
    }
    v40 = dwBytes;
    *(_DWORD *)v523 = dwBytes;
    v41 = GetProcessHeap();
    v42 = (int *)HeapAlloc(v41, 8u, *(SIZE_T *)v523);
    v43 = v42;
    v675 = v42;
    if ( !v42 )
    {
LABEL_894:
      v506 = 0;
      goto LABEL_883;
    }
    if ( (RtlUIntAdd((unsigned int)v42, 4, &v691) & 0x80000000) == 0 && v43 + 2 <= (int *)((char *)v43 + v40) )
    {
      v44 = (_DWORD *)v691;
      *v43 = 4;
      *v44 = 4;
      HIDWORD(v668) = v43;
      if ( (RtlUIntAdd(4u, *v43, &v691) & 0x80000000) == 0
        && (RtlUIntAdd((unsigned int)v43, v691, (int *)&v668 + 1) & 0x80000000) == 0 )
      {
        v304 = (_DWORD *)HIDWORD(v668);
        if ( (RtlUIntAdd(HIDWORD(v668), 4, &v691) & 0x80000000) == 0 && v304 + 41 <= (_DWORD *)((char *)v675 + dwBytes) )
        {
          v305 = (const void *)v687;
          *v304 = 160;
          qmemcpy((void *)v691, v305, 0xA0u);
          v306 = (int *)v675;
          HIDWORD(v668) = v675;
          for ( ii = 0; ii < 2; ++ii )
          {
            if ( (RtlUIntAdd(4u, *v306, &v691) & 0x80000000) != 0
              || (RtlUIntAdd((unsigned int)v306, v691, (int *)&v668 + 1) & 0x80000000) != 0 )
            {
              goto LABEL_882;
            }
            v306 = (int *)HIDWORD(v668);
          }
          if ( (RtlUIntAdd(HIDWORD(v668), 4, &v691) & 0x80000000) == 0 )
          {
            v308 = (int *)v675;
            if ( v306 + 3 <= (int *)((char *)v675 + dwBytes) )
            {
              v309 = (_DWORD *)v685;
              v310 = (_DWORD *)v691;
              *v306 = 8;
              *v310 = *v309;
              v310[1] = v309[1];
              v311 = v308;
              HIDWORD(v668) = v308;
              for ( jj = 0; jj < 3; ++jj )
              {
                if ( (RtlUIntAdd(4u, *v311, &v691) & 0x80000000) != 0
                  || (RtlUIntAdd((unsigned int)v311, v691, (int *)&v668 + 1) & 0x80000000) != 0 )
                {
                  goto LABEL_882;
                }
                v311 = (int *)HIDWORD(v668);
              }
              if ( (RtlUIntAdd(HIDWORD(v668), 4, &v691) & 0x80000000) != 0 )
                goto LABEL_882;
              if ( v311 + 3 > (int *)((char *)v675 + dwBytes) )
                goto LABEL_882;
              v313 = (_DWORD *)v691;
              v314 = v664;
              *v311 = 8;
              *v313 = v314;
              v313[1] = v656;
              if ( (RtlUIntAdd(4u, 4, &v691) & 0x80000000) != 0 )
                goto LABEL_882;
              v315 = v691;
              HIDWORD(v648) = v691;
              if ( (RtlUIntAdd(4u, 8, &v691) & 0x80000000) != 0
                || (RtlUIntAdd(v315, v691, (int *)&v648 + 1) & 0x80000000) != 0 )
              {
                goto LABEL_882;
              }
              v316 = 0;
              v655 = 0;
              v657 = 0;
              v650 = 0;
              HIDWORD(v662) = 0;
              v668 = 0LL;
              v665 = 0;
              v663 = 0;
              v659 = 0;
              v653 = 0;
              v317 = __rdtsc();
              v687 = HIDWORD(v317);
              v691 = v317;
              v636 = 8;
              v318 = RtlUIntAdd(8u, dwBytes, (int *)&v636);
              if ( v318 >= 0 )
              {
                v664 = (void *)((v636 + 7) & 0xFFFFFFF8);
                if ( (unsigned int)v664 >= v636 )
                {
                  *(_DWORD *)v523 = (v636 + 7) & 0xFFFFFFF8;
                  v319 = GetProcessHeap();
                  v320 = HeapAlloc(v319, 8u, *(SIZE_T *)v523);
                  v671 = v320;
                  if ( v320 )
                  {
                    v660 = v320;
                    *v320 = 4;
                    v318 = RtlUIntAdd((unsigned int)v320, 4, (int *)&v660);
                    if ( v318 < 0 )
                    {
                      v322 = v671;
                    }
                    else
                    {
                      v321 = v660;
                      *(_DWORD *)v660 = dwBytes;
                      v318 = RtlUIntAdd((unsigned int)v321, 4, (int *)&v660);
                      v322 = v671;
                      if ( v318 >= 0 )
                      {
                        v323 = (char *)v664;
                        *(_DWORD *)v523 = dwBytes;
                        v520 = v675;
                        *(_DWORD *)((char *)v664 + (_DWORD)v671 - 8) = v691;
                        v517 = v660;
                        *(_DWORD *)&v323[(_DWORD)v322 - 4] = v687;
                        memcpy(v517, v520, *(size_t *)v523);
                        v655 = v671;
                        v322 = 0;
                        HIDWORD(v668) = v664;
                      }
                    }
                    if ( v322 )
                    {
                      v553 = v322;
                      v324 = GetProcessHeap();
                      HeapFree(v324, 0, v553);
                    }
                  }
                  else
                  {
                    v318 = -1073741801;
                  }
                }
                else
                {
                  v318 = -1073741675;
                }
              }
              v325 = v318 | 0x10000000;
              if ( v325 >= 0 )
              {
                v667 = 0;
                if ( v655 )
                {
                  v327 = HIDWORD(v668);
                  if ( HIDWORD(v668)
                    && (*(_DWORD *)v523 = HIDWORD(v668) + 8,
                        v691 = HIDWORD(v668) + 8,
                        v328 = GetProcessHeap(),
                        (v660 = HeapAlloc(v328, 0, *(SIZE_T *)v523)) != 0) )
                  {
                    v329 = 0;
                    for ( kk = 0; kk < v327; ++kk )
                      v329 ^= *((_BYTE *)v655 + kk);
                    v686 = -1313519016;
                    v687 = -937506025;
                    LODWORD(v648) = v327 >> 3;
                    if ( v327 >> 3 )
                    {
                      v677 = HIWORD(v687);
                      v676 = 19032;
                      v672 = 51991;
                      v649 = (char *)v660 + 7;
                      v331 = (unsigned __int8 *)v655 + 2;
                      v673 = HIWORD(v686);
                      v671 = (char *)v655 + 2;
                      v332 = 0;
                      v333 = -1;
                      v664 = 0;
                      v656 = 0;
                      do
                      {
                        v334 = v331[1] | ((*v331 | ((*(v331 - 1) | (*(v331 - 2) << 8)) << 8)) << 8);
                        v335 = (unsigned __int8 *)v671;
                        v336 = (*((unsigned __int8 *)v671 + 4) | ((*((unsigned __int8 *)v671 + 3) | (v331[2] << 8)) << 8)) << 8;
                        v671 = (char *)v671 + 8;
                        v337 = v335[5] | v336;
                        v338 = v337 ^ v333;
                        dwBytes = v332 ^ v334 ^ (v338 - v676) ^ 0xC81ECB17;
                        v339 = (__ROR4__(dwBytes, 7) + v673 * __ROR4__(v332 ^ v334 ^ (v338 - v676), 15)) ^ v338;
                        dwBytes ^= v672 * __ROR4__(v339 - 1313519016, 9) - __ROR4__(v339, 10);
                        v340 = (__ROL4__(dwBytes, 5) + v677 * __ROL4__(v672 ^ dwBytes, 4)) ^ v339;
                        dwBytes ^= -937506025 - (v340 ^ 0xB1B54A58);
                        v341 = (v673 * (dwBytes - v676) - (dwBytes >> 6)) ^ v340;
                        v342 = (v676 * (v672 ^ __ROR4__(v341, 15))) ^ dwBytes;
                        v343 = (v672 * (v677 + __ROR4__(~v342, 3))) ^ v341;
                        dwBytes = (v343 + 937506025 - v676) ^ v342;
                        v344 = (v673 * (v677 ^ dwBytes)) ^ __ROR4__(dwBytes, 10) ^ v343;
                        dwBytes ^= __ROR4__(v344, 3) ^ (v672 * __ROL4__(v676 ^ v344, 6));
                        v345 = (v676 * (__ROR4__(dwBytes, 15) - v677)) ^ v344;
                        dwBytes ^= (v345 >> 1) ^ (v676 * (v677 ^ v345));
                        dwBytes ^= (v345 >> 15) ^ (v676 * __ROL4__(v345 - v672, 3));
                        v346 = (v673 * (dwBytes - v672) - (dwBytes >> 13)) ^ v345;
                        dwBytes ^= __ROR4__(v346, 11) ^ (v672 * __ROR4__(-1313519016 - v346, 9));
                        v347 = (dwBytes + 1313519016 - v677) ^ v346;
                        dwBytes ^= v676 * (v673 ^ v347) - __ROR4__(v347, 7);
                        v348 = (v673 * __ROL4__(v677 ^ dwBytes, 4) - __ROR4__(dwBytes, 16)) ^ v347;
                        dwBytes ^= __ROR4__(v348, 4) + v672 * __ROR4__(-1313519016 - v348, 10);
                        v349 = __ROR4__(dwBytes, 9) ^ (v677 * __ROR4__(dwBytes + 1313519016, 4)) ^ v348;
                        dwBytes ^= v676 * __ROL4__(v349 ^ 0xC81ECB17, 8) - __ROL4__(v349, 2);
                        v350 = (v673 * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v349;
                        dwBytes ^= (v350 >> 8) ^ (v672 * (v673 ^ v350));
                        v351 = (unsigned int)v664 ^ dwBytes;
                        v664 = (void *)v334;
                        v352 = v649;
                        v353 = (unsigned int)v656 ^ dwBytes ^ v350 ^ 0xB1B54A58 ^ 0xC81ECB17;
                        v656 = (LPVOID)v337;
                        v331 = (unsigned __int8 *)v671;
                        *((char *)v649 - 4) = v351;
                        *v352 = v353;
                        v354 = __ROR4__(v351, 8);
                        *(v352 - 5) = v354;
                        v355 = __ROR4__(v353, 8);
                        *(v352 - 1) = v355;
                        v356 = __ROR4__(v354, 8);
                        *(v352 - 6) = v356;
                        v357 = __ROR4__(v355, 8);
                        *(v352 - 2) = v357;
                        v358 = __ROR4__(v356, 8);
                        v359 = __ROR4__(v357, 8);
                        *(v352 - 7) = v358;
                        *(v352 - 3) = v359;
                        v332 = __ROR4__(v358, 8);
                        v333 = __ROR4__(v359, 8);
                        v119 = (_DWORD)v648 == 1;
                        LODWORD(v648) = v648 - 1;
                        v649 = v352 + 8;
                      }
                      while ( !v119 );
                      v22 = dwBytes_4;
                      v327 = HIDWORD(v668);
                    }
                    *(_QWORD *)((char *)v660 + v327) = v329;
                    *(_DWORD *)v523 = 24;
                    v360 = GetProcessHeap();
                    v361 = HeapAlloc(v360, 8u, *(SIZE_T *)v523);
                    v362 = v361;
                    v687 = (unsigned int)v361;
                    if ( v361 )
                    {
                      v363 = v691;
                      *(_DWORD *)v523 = v691;
                      *v361 = v691;
                      v364 = GetProcessHeap();
                      v365 = HeapAlloc(v364, 8u, *(SIZE_T *)v523);
                      if ( v365
                        && (v362[1] = v365,
                            *(_DWORD *)v523 = v363,
                            memcpy(v365, v660, *(size_t *)v523),
                            v362[2] = 160,
                            LODWORD(v554) = 160,
                            v366 = GetProcessHeap(),
                            (v367 = HeapAlloc(v366, 8u, v554)) != 0) )
                      {
                        v362[3] = v367;
                        *(_DWORD *)v523 = 8;
                        qmemcpy(v367, &unk_69D42C10, 0xA0u);
                        v362 = (_DWORD *)v687;
                        *(_DWORD *)(v687 + 16) = 8;
                        v368 = GetProcessHeap();
                        v369 = HeapAlloc(v368, 8u, *(SIZE_T *)v523);
                        if ( v369 )
                        {
                          v362[5] = v369;
                          v326 = 0;
                          *v369 = dword_69D42CB0;
                          v667 = v362;
                          v362 = 0;
                          v369[1] = dword_69D42CB4;
                        }
                        else
                        {
                          v326 = -1073741801;
                        }
                      }
                      else
                      {
                        v326 = -1073741801;
                      }
                      if ( v362 )
                      {
                        if ( v362[1] )
                        {
                          v555 = (void *)v362[1];
                          v370 = GetProcessHeap();
                          HeapFree(v370, 0, v555);
                          v362[1] = 0;
                        }
                        if ( v362[3] )
                        {
                          v556 = (void *)v362[3];
                          v371 = GetProcessHeap();
                          HeapFree(v371, 0, v556);
                          v362[3] = 0;
                        }
                        if ( v362[5] )
                        {
                          v557 = (void *)v362[5];
                          v372 = GetProcessHeap();
                          HeapFree(v372, 0, v557);
                          v362[5] = 0;
                        }
                        v373 = GetProcessHeap();
                        HeapFree(v373, 0, v362);
                      }
                    }
                    else
                    {
                      v326 = -1073741801;
                    }
                    if ( v326 < 0 )
                    {
                      v316 = v653;
                    }
                    else
                    {
                      v316 = v667;
                      v653 = v667;
                      v667 = 0;
                    }
                    v558 = v660;
                    v374 = GetProcessHeap();
                    HeapFree(v374, 0, v558);
                    v375 = v667;
                    if ( v667 )
                    {
                      if ( *((_DWORD *)v667 + 1) )
                      {
                        v559 = (void *)*((_DWORD *)v667 + 1);
                        v376 = GetProcessHeap();
                        HeapFree(v376, 0, v559);
                        v375 = v667;
                        *((_DWORD *)v667 + 1) = 0;
                      }
                      if ( v375[3] )
                      {
                        v560 = (void *)v375[3];
                        v377 = GetProcessHeap();
                        HeapFree(v377, 0, v560);
                        v375 = v667;
                        *((_DWORD *)v667 + 3) = 0;
                      }
                      if ( v375[5] )
                      {
                        v561 = (void *)v375[5];
                        v378 = GetProcessHeap();
                        HeapFree(v378, 0, v561);
                        v375 = v667;
                        *((_DWORD *)v667 + 5) = 0;
                      }
                      v562 = v375;
                      v379 = GetProcessHeap();
                      HeapFree(v379, 0, v562);
                    }
                  }
                  else
                  {
                    v326 = -1073741823;
                  }
                }
                else
                {
                  v326 = -1073741811;
                }
                v325 = v326 | 0x10000000;
                if ( v325 >= 0 )
                {
                  v380 = *(_DWORD *)v316;
                  v672 = 4;
                  v381 = RtlUIntAdd(4u, v380, (int *)&v672);
                  if ( v381 < 0
                    || (v381 = RtlUIntAdd(v672, 4, (int *)&v672), v381 < 0)
                    || (v381 = RtlUIntAdd(v672, *((_DWORD *)v316 + 2), (int *)&v672), v381 < 0)
                    || (v381 = RtlUIntAdd(v672, 4, (int *)&v672), v381 < 0)
                    || (v381 = RtlUIntAdd(v672, *((_DWORD *)v316 + 4), (int *)&v672), v382 = (void *)v672, v381 < 0) )
                  {
                    v382 = v606;
                  }
                  v664 = v382;
                  if ( v381 >= 0 )
                  {
                    *(_DWORD *)v523 = v382;
                    v383 = GetProcessHeap();
                    v384 = HeapAlloc(v383, 8u, *(SIZE_T *)v523);
                    v677 = (unsigned int)v384;
                    if ( v384 )
                    {
                      *v384 = *(_DWORD *)v316;
                      dwBytes = (unsigned int)v384;
                      v381 = RtlUIntAdd((unsigned int)v384, 4, (int *)&dwBytes);
                      if ( v381 < 0 )
                        goto LABEL_665;
                      *(_DWORD *)v523 = *(_DWORD *)v316;
                      memcpy((void *)dwBytes, *((const void **)v316 + 1), *(size_t *)v523);
                      v381 = RtlUIntAdd(dwBytes, *(_DWORD *)v316, (int *)&dwBytes);
                      if ( v381 < 0 )
                        goto LABEL_665;
                      v385 = dwBytes;
                      *(_DWORD *)dwBytes = *((_DWORD *)v316 + 2);
                      v381 = RtlUIntAdd(v385, 4, (int *)&dwBytes);
                      if ( v381 < 0 )
                        goto LABEL_665;
                      *(_DWORD *)v523 = *((_DWORD *)v316 + 2);
                      memcpy((void *)dwBytes, *((const void **)v316 + 3), *(size_t *)v523);
                      v381 = RtlUIntAdd(dwBytes, *((_DWORD *)v316 + 2), (int *)&dwBytes);
                      if ( v381 < 0
                        || (v386 = dwBytes,
                            *(_DWORD *)dwBytes = *((_DWORD *)v316 + 4),
                            v381 = RtlUIntAdd(v386, 4, (int *)&dwBytes),
                            v381 < 0)
                        || (*(_DWORD *)v523 = *((_DWORD *)v316 + 4),
                            memcpy((void *)dwBytes, *((const void **)v316 + 5), *(size_t *)v523),
                            v381 = RtlUIntAdd(dwBytes, *((_DWORD *)v316 + 4), (int *)&dwBytes),
                            v381 < 0) )
                      {
LABEL_665:
                        v387 = v677;
                      }
                      else
                      {
                        v387 = 0;
                        v657 = (LPVOID)v677;
                        v650 = (int)v664;
                      }
                      if ( v387 )
                      {
                        v563 = (void *)v387;
                        v388 = GetProcessHeap();
                        HeapFree(v388, 0, v563);
                      }
                    }
                    else
                    {
                      v381 = -1073741801;
                    }
                  }
                  v325 = v381 | 0x10000000;
                  if ( v325 >= 0 )
                  {
                    v664 = 0;
                    HIDWORD(v668) = 0;
                    v635 = 8;
                    v389 = RtlUIntAdd(8u, SHIDWORD(v648), (int *)&v635);
                    v325 = v389 | 0x10000000;
                    if ( v389 >= 0 )
                    {
                      v390 = (v635 + 7) & 0xFFFFFFF8;
                      if ( v390 < v635 )
                      {
                        v325 = -1073741675;
                        goto LABEL_673;
                      }
                      v634 = (v635 + 7) & 0xFFFFFFF8;
                      v325 = RtlUIntAdd(v390, 8, (int *)&v634);
                      v391 = v634;
                      if ( v325 < 0 )
LABEL_673:
                        v391 = v622;
                      v666 = v391;
                      if ( v325 >= 0 )
                      {
                        if ( v675 )
                        {
                          v671 = v675;
                          v691 = *(_DWORD *)v675;
                          v325 = RtlUIntAdd((unsigned int)v675, 4, (int *)&v671);
                          if ( v325 >= 0 )
                          {
                            v325 = RtlUIntAdd((unsigned int)v671, v691, (int *)&v671);
                            if ( v325 >= 0 )
                            {
                              v396 = *(void **)v671;
                              v325 = RtlUIntAdd((unsigned int)v671, 4, (int *)&v671);
                              if ( v325 >= 0 )
                              {
                                v664 = v396;
                                v397 = (void **)v675;
                                v671 = v675;
                                v398 = 0;
                                while ( 1 )
                                {
                                  v691 = (int)*v397;
                                  v325 = RtlUIntAdd((unsigned int)v397, 4, (int *)&v671);
                                  if ( v325 < 0 )
                                    break;
                                  v325 = RtlUIntAdd((unsigned int)v671, v691, (int *)&v671);
                                  if ( v325 < 0 )
                                    break;
                                  v397 = (void **)v671;
                                  if ( (unsigned int)++v398 >= 2 )
                                  {
                                    v399 = *(_DWORD *)v671;
                                    v325 = RtlUIntAdd((unsigned int)v671, 4, (int *)&v671);
                                    if ( v325 < 0 )
                                      break;
                                    v672 = 4;
                                    v325 = RtlUIntAdd(4u, v666, (int *)&v672);
                                    if ( v325 < 0
                                      || (v325 = RtlUIntAdd(v672, 4, (int *)&v672), v325 < 0)
                                      || (v325 = RtlUIntAdd(v672, (int)v664, (int *)&v672), v325 < 0)
                                      || (v325 = RtlUIntAdd(v672, 4, (int *)&v672), v325 < 0)
                                      || (v400 = RtlUIntAdd(v672, v399, (int *)&v672), v392 = v672,
                                                                                       v325 = v400,
                                                                                       v400 < 0) )
                                    {
                                      v392 = v595;
                                      if ( v325 < 0 )
                                        break;
                                    }
                                    if ( v392 > 0x400000 )
                                    {
                                      v325 = -2147418113;
                                      goto LABEL_848;
                                    }
                                    LODWORD(v668) = v392;
                                    goto LABEL_678;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v325 = -1073741811;
                        }
                      }
                    }
                    v392 = v668;
LABEL_678:
                    if ( v325 >= 0 )
                    {
                      *(_DWORD *)v523 = v392;
                      v393 = GetProcessHeap();
                      v394 = HeapAlloc(v393, 8u, *(SIZE_T *)v523);
                      if ( v394 )
                      {
                        v395 = (unsigned int)v394;
                        HIDWORD(v662) = v394;
                        v325 = 0x10000000;
                      }
                      else
                      {
                        v395 = HIDWORD(v662);
                        v325 = -805306345;
                      }
                      if ( v325 >= 0 )
                      {
                        if ( v657 && v395 )
                        {
                          v610[0] = (unsigned int)v657;
                          v610[2] = v650;
                          v612 = 0;
                          v610[1] = v395;
                          v611 = v392;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                          {
                            v404 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                     ProcAddress,
                                     134,
                                     v610,
                                     20,
                                     0);
                            v325 = v404 | 0x10000000;
                            if ( v404 >= 0 )
                            {
                              v392 = v611;
                              LODWORD(v668) = v611;
                            }
                          }
                          else
                          {
                            v401 = GetLastError();
                            v325 = v401;
                            v402 = v401 < 0;
                            if ( v401 > 0 )
                            {
                              v325 = (unsigned __int16)v401 | 0x80070000;
                              v402 = 1;
                            }
                            if ( !v402 )
                              v325 = -2147467259;
                          }
                          if ( v325 == -805306333 )
                          {
                            v325 = -2147024774;
                            goto LABEL_848;
                          }
                          if ( v325 < 0 )
                            goto LABEL_848;
                          v666 = 0;
                          if ( v392 < 4 )
                          {
                            v405 = -1073741762;
                            goto LABEL_771;
                          }
                          v406 = *(_DWORD *)HIDWORD(v662);
                          v407 = HIDWORD(v662) + 4;
                          if ( (unsigned int)(HIDWORD(v662) + 4) >= HIDWORD(v662) )
                          {
                            if ( v392 - 4 < v406 )
                              goto LABEL_719;
                            v408 = (unsigned int *)(v407 + v406);
                            HIDWORD(v668) = v407 + v406;
                            if ( v407 + v406 >= v407 && v406 < 0xFFFFFFFC )
                            {
                              if ( (unsigned int)v668 - (v406 + 4) < 4 )
                                goto LABEL_719;
                              v409 = *v408;
                              v410 = (unsigned int)(v408 + 1);
                              v687 = v409;
                              if ( v410 >= HIDWORD(v668) )
                              {
                                v691 = v406 + 8;
                                if ( v406 + 8 >= v406 + 4 )
                                {
                                  v411 = v691;
                                  if ( (int)v668 - v691 < v409 )
                                    goto LABEL_719;
                                  v691 = v409 + v410;
                                  if ( v409 + v410 >= v410 && v409 + v411 >= v411 )
                                  {
                                    if ( (unsigned int)v668 - (v409 + v411) < 4 )
                                      goto LABEL_719;
                                    v412 = *(_DWORD *)v691;
                                    v664 = (void *)(v691 + 4);
                                    v22 = dwBytes_4;
                                    v685 = v412;
                                    if ( v691 + 4 >= (unsigned int)v691 )
                                    {
                                      v413 = v409 + v411;
                                      v414 = v409 + v411 + 4;
                                      if ( v414 >= v413 )
                                      {
                                        if ( (unsigned int)v668 - v414 < v412 )
                                          goto LABEL_719;
                                        v691 = v412 + v414;
                                        if ( v412 + v414 >= v414 )
                                        {
                                          if ( (_DWORD)v668 == v691 && v406 + v409 + v412 + 12 == (_DWORD)v668 )
                                          {
                                            *(_DWORD *)v523 = 24;
                                            v415 = GetProcessHeap();
                                            v416 = HeapAlloc(v415, 8u, *(SIZE_T *)v523);
                                            if ( !v416 )
                                            {
                                              v405 = -1073741801;
                                              goto LABEL_759;
                                            }
                                            if ( HIDWORD(v662) == -4 )
                                            {
                                              *v416 = 0;
                                              v416[1] = 0;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v523 = v406;
                                              *v416 = v406;
                                              v417 = GetProcessHeap();
                                              v418 = HeapAlloc(v417, 8u, *(SIZE_T *)v523);
                                              if ( !v418 )
                                                goto LABEL_739;
                                              v416[1] = v418;
                                              *(_DWORD *)v523 = v406;
                                              memcpy(v418, (const void *)(HIDWORD(v662) + 4), *(size_t *)v523);
                                            }
                                            if ( HIDWORD(v668) == -4 )
                                            {
                                              v416[2] = 0;
                                              v416[3] = 0;
LABEL_746:
                                              if ( v664 )
                                              {
                                                v422 = v685;
                                                *(_DWORD *)v523 = v685;
                                                v416[4] = v685;
                                                v423 = GetProcessHeap();
                                                v424 = HeapAlloc(v423, 8u, *(SIZE_T *)v523);
                                                if ( !v424 )
                                                  goto LABEL_739;
                                                v416[5] = v424;
                                                *(_DWORD *)v523 = v422;
                                                memcpy(v424, v664, *(size_t *)v523);
                                              }
                                              else
                                              {
                                                v416[4] = 0;
                                                v416[5] = 0;
                                              }
                                              v666 = (unsigned int)v416;
                                              v405 = 0;
                                              v416 = 0;
                                            }
                                            else
                                            {
                                              v419 = v687;
                                              *(_DWORD *)v523 = v687;
                                              v416[2] = v687;
                                              v420 = GetProcessHeap();
                                              v421 = HeapAlloc(v420, 8u, *(SIZE_T *)v523);
                                              if ( v421 )
                                              {
                                                v416[3] = v421;
                                                *(_DWORD *)v523 = v419;
                                                memcpy(v421, (const void *)(HIDWORD(v668) + 4), *(size_t *)v523);
                                                goto LABEL_746;
                                              }
LABEL_739:
                                              v405 = -1073741801;
                                            }
                                            if ( v416 )
                                            {
                                              if ( v416[1] )
                                              {
                                                v564 = (void *)v416[1];
                                                v425 = GetProcessHeap();
                                                HeapFree(v425, 0, v564);
                                                v416[1] = 0;
                                              }
                                              if ( v416[3] )
                                              {
                                                v565 = (void *)v416[3];
                                                v426 = GetProcessHeap();
                                                HeapFree(v426, 0, v565);
                                                v416[3] = 0;
                                              }
                                              if ( v416[5] )
                                              {
                                                v566 = (void *)v416[5];
                                                v427 = GetProcessHeap();
                                                HeapFree(v427, 0, v566);
                                                v416[5] = 0;
                                              }
                                              v428 = GetProcessHeap();
                                              HeapFree(v428, 0, v416);
                                            }
LABEL_759:
                                            if ( v405 < 0 )
                                            {
                                              v429 = (_DWORD *)v666;
                                            }
                                            else
                                            {
                                              v429 = 0;
                                              v665 = v666;
                                            }
                                            if ( v429 )
                                            {
                                              if ( v429[1] )
                                              {
                                                v567 = (void *)v429[1];
                                                v430 = GetProcessHeap();
                                                HeapFree(v430, 0, v567);
                                                v429[1] = 0;
                                              }
                                              if ( v429[3] )
                                              {
                                                v568 = (void *)v429[3];
                                                v431 = GetProcessHeap();
                                                HeapFree(v431, 0, v568);
                                                v429[3] = 0;
                                              }
                                              if ( v429[5] )
                                              {
                                                v569 = (void *)v429[5];
                                                v432 = GetProcessHeap();
                                                HeapFree(v432, 0, v569);
                                                v429[5] = 0;
                                              }
                                              v433 = GetProcessHeap();
                                              HeapFree(v433, 0, v429);
                                            }
LABEL_771:
                                            v325 = v405 | 0x10000000;
                                            if ( v325 < 0 )
                                              goto LABEL_848;
                                            v672 = 0;
                                            v669 = 0;
                                            if ( !v665
                                              || (v434 = *(unsigned __int8 **)(v665 + 4),
                                                  (v687 = (unsigned int)v434) == 0)
                                              || !*(_DWORD *)v665 )
                                            {
                                              v325 = -805306355;
                                              goto LABEL_848;
                                            }
                                            v435 = *(_DWORD *)v665 - 8;
                                            v650 = 0;
                                            *(_DWORD *)v523 = v435;
                                            LODWORD(v648) = v435;
                                            v436 = GetProcessHeap();
                                            v437 = HeapAlloc(v436, 0, *(SIZE_T *)v523);
                                            HIDWORD(v648) = v437;
                                            if ( !v437 )
                                              goto LABEL_807;
                                            v664 = v434;
                                            v438 = 0;
                                            v684 = -1419157410;
                                            v685 = 133239679;
                                            v660 = v437;
                                            v439 = v435 & 7;
                                            if ( v439 )
                                            {
                                              v691 = 0;
                                              v658 = 0;
                                              v661 = 0;
                                              for ( mm = 0; mm < v439; ++mm )
                                              {
                                                v441 = *v434++;
                                                if ( mm >= 4 )
                                                  v658 |= v441 << v651;
                                                else
                                                  v661 = (LPVOID)((v441 << (v651 - 32)) | (unsigned int)v661);
                                                v651 -= 8;
                                              }
                                              v442 = v660;
                                              v664 = v434;
                                              v691 = 0;
                                              v651 = (unsigned int)v661 ^ 0x92F65A5;
                                              dwBytes = v658 ^ 0x699A899C;
                                              HIDWORD(v668) = (unsigned int)v661 ^ 0x92F65A5;
                                              v666 = v658 ^ 0x699A899C;
                                              for ( nn = 0; nn < v439; ++nn )
                                              {
                                                v691 = (int)(v442 + 1);
                                                if ( nn >= 4 )
                                                {
                                                  v666 = __ROL4__(v666, 8);
                                                  v444 = v666;
                                                }
                                                else
                                                {
                                                  HIDWORD(v668) = __ROL4__(HIDWORD(v668), 8);
                                                  v444 = BYTE4(v668);
                                                }
                                                *v442 = v444;
                                                v442 = (_BYTE *)v691;
                                              }
                                              v22 = dwBytes_4;
                                              v660 = (LPVOID)v691;
                                              if ( (unsigned int)v439 > 4 )
                                              {
                                                v445 = dwBytes >> (8 * (8 - v439)) << (8 * (8 - v439));
                                                goto LABEL_793;
                                              }
                                              dwBytes = 0;
                                              if ( (unsigned int)v439 < 4 )
                                                v651 = v651 >> (8 * (4 - v439)) << (8 * (4 - v439));
                                            }
                                            else
                                            {
                                              v445 = 0;
                                              v661 = 0;
                                              v651 = 0;
LABEL_793:
                                              dwBytes = v445;
                                            }
                                            v446 = (char *)v648;
                                            v649 = (LPVOID)((unsigned int)v648 >> 3);
                                            if ( (unsigned int)v648 >> 3 )
                                            {
                                              v677 = 4991;
                                              v667 = (LPVOID)24670;
                                              v673 = HIWORD(v684);
                                              v447 = (unsigned __int8 *)v664 + 2;
                                              v691 = -1399295199;
                                              v448 = v651;
                                              v671 = (void *)HIWORD(v685);
                                              v449 = dwBytes;
                                              v656 = (char *)v660 + 7;
                                              Size = (unsigned int)v664 + 2;
                                              do
                                              {
                                                v450 = v447[1] | ((*v447 | ((*(v447 - 1) | (*(v447 - 2) << 8)) << 8)) << 8);
                                                v451 = v450 ^ v448;
                                                v452 = Size;
                                                v453 = (*(unsigned __int8 *)(Size + 4) | ((*(unsigned __int8 *)(Size + 3) | (v447[2] << 8)) << 8)) << 8;
                                                Size += 8;
                                                v454 = *(unsigned __int8 *)(v452 + 5) | v453;
                                                dwBytes = v451 ^ v454 ^ v449 ^ 0xAB69605E ^ 0x7F1137F;
                                                v455 = (__ROL4__(dwBytes, 10) + v677 * __ROL4__(dwBytes + 1419157410, 5)) ^ v451;
                                                dwBytes ^= v673 * __ROR4__(v455 + 133239679, 9) - __ROL4__(v455, 2);
                                                v456 = ((_DWORD)v667 * (dwBytes - v677) - (dwBytes >> 13)) ^ v455;
                                                v457 = ((_DWORD)v671 * __ROL4__(v456 ^ v673, 6) - __ROL4__(v456, 2)) ^ dwBytes;
                                                v458 = (133239679 - (v457 ^ 0xAB69605E)) ^ v456;
                                                dwBytes = (v673 * (v677 ^ v458)) ^ __ROR4__(v458, 6) ^ v457;
                                                v459 = (__ROL4__(dwBytes, 2)
                                                      + (_DWORD)v667 * __ROR4__(dwBytes + 133239679, 15)) ^ v458;
                                                dwBytes ^= (_DWORD)v671 * __ROR4__(v459 + 1419157410, 14)
                                                         - __ROL4__(v459, 8);
                                                v460 = __ROR4__(dwBytes, 10) ^ (v677 * __ROR4__(
                                                                                         dwBytes ^ 0xAB69605E,
                                                                                         12)) ^ v459;
                                                dwBytes ^= (v460 >> 10) ^ (v673 * (v460 ^ (unsigned int)v671));
                                                v461 = ((_DWORD)v671 * ((_DWORD)v667 + __ROR4__(~dwBytes, 5))) ^ v460;
                                                dwBytes ^= (v461 - (_DWORD)v671) ^ 0xAB69605E;
                                                v462 = ((dwBytes >> 2) + v677
                                                                       * __ROL4__(dwBytes ^ (unsigned int)v671, 2)) ^ v461;
                                                dwBytes ^= __ROL4__(v462, 7) + v673 * __ROR4__(v462 - 133239679, 6);
                                                v463 = ((_DWORD)v667 * (v677 ^ dwBytes) + __ROR4__(dwBytes, 9)) ^ v462;
                                                dwBytes ^= __ROL4__(v463, 7) + (_DWORD)v671 * __ROL4__(v463 ^ v673, 5);
                                                v464 = dwBytes ^ v691 ^ v463;
                                                dwBytes ^= v677 * (__ROR4__(v464, 3) - v673);
                                                v465 = ((_DWORD)v667 * __ROR4__(dwBytes - 133239679, 1)
                                                      - __ROR4__(dwBytes, 6)) ^ v464;
                                                dwBytes ^= __ROL4__(v465, 14)
                                                         + (_DWORD)v671 * __ROL4__(v465 - 1419157410, 3);
                                                v466 = (v677 * __ROL4__(dwBytes - 1419157410, 15) - __ROR4__(dwBytes, 14)) ^ v465;
                                                dwBytes ^= (v466 >> 3) ^ (v673 * ((unsigned int)v667 ^ v466));
                                                v467 = v656;
                                                v468 = (unsigned int)v661 ^ __ROL4__(dwBytes, 2) ^ ((_DWORD)v667
                                                                                                  * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ v466;
                                                v661 = (LPVOID)v450;
                                                v469 = v658 ^ dwBytes;
                                                *((char *)v656 - 4) = v468;
                                                *v467 = v469;
                                                v470 = __ROR4__(v468, 8);
                                                *(v467 - 5) = v470;
                                                v471 = __ROR4__(v469, 8);
                                                *(v467 - 1) = v471;
                                                v472 = __ROR4__(v470, 8);
                                                *(v467 - 6) = v472;
                                                v473 = __ROR4__(v471, 8);
                                                *(v467 - 2) = v473;
                                                v474 = __ROR4__(v472, 8);
                                                v475 = __ROR4__(v473, 8);
                                                *(v467 - 7) = v474;
                                                *(v467 - 3) = v475;
                                                v448 = __ROR4__(v474, 8);
                                                v449 = __ROR4__(v475, 8);
                                                v119 = v649 == (LPVOID)1;
                                                v649 = (char *)v649 - 1;
                                                v658 = v454;
                                                v447 = (unsigned __int8 *)Size;
                                                v656 = v467 + 8;
                                              }
                                              while ( !v119 );
                                              v22 = dwBytes_4;
                                              v446 = (char *)v648;
                                            }
                                            v476 = (void *)HIDWORD(v648);
                                            v477 = 0;
                                            if ( v446 )
                                            {
                                              do
                                              {
                                                v438 ^= *(_BYTE *)(v477 + HIDWORD(v648));
                                                ++v477;
                                              }
                                              while ( v477 < (unsigned int)v446 );
                                            }
                                            if ( v438 == *(_QWORD *)&v446[v687] )
                                            {
                                              v478 = (void *)HIDWORD(v648);
                                              v669 = v446;
                                              v672 = HIDWORD(v648);
                                              v476 = 0;
                                            }
                                            else
                                            {
                                              v478 = (void *)v672;
                                              v650 = -1073425151;
                                            }
                                            if ( v476 )
                                            {
                                              v479 = GetProcessHeap();
                                              HeapFree(v479, 0, v476);
                                            }
                                            if ( v650 >= 0 )
                                            {
                                              v663 = v478;
                                              v480 = v669;
                                              v481 = 0;
                                              v659 = v669;
                                              v325 = 0x10000000;
                                            }
                                            else
                                            {
LABEL_807:
                                              v481 = v672;
                                              v325 = -805306367;
                                              v480 = (char *)v659;
                                            }
                                            if ( v481 )
                                            {
                                              v570 = (void *)v481;
                                              v482 = GetProcessHeap();
                                              HeapFree(v482, 0, v570);
                                            }
                                            if ( v325 < 0 )
                                              goto LABEL_848;
                                            v658 = 0;
                                            v671 = v663;
                                            if ( (unsigned int)v480 < 4 )
                                              goto LABEL_846;
                                            v656 = *(LPVOID *)v663;
                                            v483 = RtlUIntAdd((unsigned int)v663, 4, (int *)&v671);
                                            if ( v483 >= 0 )
                                            {
                                              v483 = RtlUIntAdd(0, 4, (int *)&v658);
                                              if ( v483 >= 0 )
                                              {
                                                if ( (unsigned int)&v480[-v658] < 4 )
                                                  goto LABEL_846;
                                                v484 = *(char **)v671;
                                                v664 = *(void **)v671;
                                                v483 = RtlUIntAdd((unsigned int)v671, 4, (int *)&v671);
                                                if ( v483 >= 0 )
                                                {
                                                  v483 = RtlUIntAdd(v658, 4, (int *)&v658);
                                                  if ( v483 >= 0 )
                                                  {
                                                    if ( (char *)v659 - v658 < v484 )
                                                      goto LABEL_846;
                                                    v483 = RtlUIntAdd(v658, (int)v484, (int *)&v658);
                                                    if ( v483 >= 0 )
                                                    {
                                                      if ( (char *)v663 + (int)v659 < (char *)v671 + (unsigned int)v484
                                                        || (unsigned int)v663
                                                         + (_BYTE *)v659
                                                         - (_BYTE *)v671
                                                         - (_DWORD)v484 >= 8 )
                                                      {
                                                        goto LABEL_846;
                                                      }
                                                      v659 = 0;
                                                      v485 = 0;
                                                      v666 = 0;
                                                      v483 = 0;
                                                      if ( v671 )
                                                      {
                                                        v486 = (int *)v671;
                                                        v483 = RtlUIntAdd(
                                                                 (unsigned int)v671,
                                                                 (int)v664,
                                                                 (int *)&v668 + 1);
                                                        if ( v483 >= 0 )
                                                        {
                                                          v487 = (int *)HIDWORD(v668);
                                                          while ( v486 < v487 )
                                                          {
                                                            v483 = RtlUIntAdd((unsigned int)v486, 4, &v691);
                                                            if ( v483 < 0 )
                                                              goto LABEL_847;
                                                            if ( (unsigned int)v691 > HIDWORD(v668) )
                                                              goto LABEL_839;
                                                            v483 = RtlUIntAdd(4u, *v486, (int *)&v687);
                                                            if ( v483 < 0 )
                                                            {
                                                              v488 = v623;
                                                            }
                                                            else
                                                            {
                                                              v488 = v687;
                                                              v623 = v687;
                                                            }
                                                            if ( v483 < 0 )
                                                              goto LABEL_847;
                                                            v483 = RtlUIntAdd((unsigned int)v486, v488, (int *)&v685);
                                                            if ( v483 < 0 )
                                                              goto LABEL_847;
                                                            v486 = (int *)v685;
                                                            v487 = (int *)HIDWORD(v668);
                                                            if ( v685 > HIDWORD(v668) )
                                                              goto LABEL_839;
                                                            v659 = (char *)v659 + 1;
                                                          }
                                                          if ( v486 == v487 )
                                                          {
                                                            v484 = (char *)v664;
                                                            v485 = (void *)v666;
                                                            goto LABEL_836;
                                                          }
LABEL_839:
                                                          v483 = -1073741811;
                                                        }
                                                        goto LABEL_847;
                                                      }
LABEL_836:
                                                      if ( v484 )
                                                      {
                                                        *(_DWORD *)v523 = v484;
                                                        v489 = GetProcessHeap();
                                                        v485 = HeapAlloc(v489, 8u, *(SIZE_T *)v523);
                                                        v666 = (unsigned int)v485;
                                                        if ( !v485 )
                                                        {
                                                          v483 = -1073741801;
                                                          goto LABEL_844;
                                                        }
                                                        v483 = 0;
                                                      }
                                                      if ( v671 )
                                                      {
                                                        *(_DWORD *)v523 = v484;
                                                        memcpy(v485, v671, *(size_t *)v523);
                                                        v485 = (void *)v666;
                                                      }
                                                      v631 = v485;
                                                      v629 = v659;
LABEL_844:
                                                      if ( v483 >= 0 && v656 != v629 )
LABEL_846:
                                                        v483 = -1073741762;
                                                    }
                                                  }
                                                }
                                              }
                                            }
LABEL_847:
                                            v325 = v483 | 0x10000000;
                                            goto LABEL_848;
                                          }
LABEL_719:
                                          v405 = -1073741762;
                                          goto LABEL_771;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v405 = -1073741675;
                          goto LABEL_771;
                        }
                        v325 = -2147024809;
                      }
                    }
                  }
                }
              }
LABEL_848:
              if ( v655 )
              {
                v571 = v655;
                v490 = GetProcessHeap();
                HeapFree(v490, 0, v571);
              }
              v491 = v653;
              if ( v653 )
              {
                if ( *((_DWORD *)v653 + 1) )
                {
                  v572 = (void *)*((_DWORD *)v653 + 1);
                  v492 = GetProcessHeap();
                  HeapFree(v492, 0, v572);
                  v491[1] = 0;
                }
                if ( v491[3] )
                {
                  v573 = (void *)v491[3];
                  v493 = GetProcessHeap();
                  HeapFree(v493, 0, v573);
                  v491[3] = 0;
                }
                if ( v491[5] )
                {
                  v574 = (void *)v491[5];
                  v494 = GetProcessHeap();
                  HeapFree(v494, 0, v574);
                  v491[5] = 0;
                }
                v495 = GetProcessHeap();
                HeapFree(v495, 0, v491);
              }
              if ( v657 )
              {
                v575 = v657;
                v496 = GetProcessHeap();
                HeapFree(v496, 0, v575);
              }
              if ( HIDWORD(v662) )
              {
                v576 = (void *)HIDWORD(v662);
                v497 = GetProcessHeap();
                HeapFree(v497, 0, v576);
              }
              v498 = (_DWORD *)v665;
              if ( v665 )
              {
                if ( *(_DWORD *)(v665 + 4) )
                {
                  v577 = *(void **)(v665 + 4);
                  v499 = GetProcessHeap();
                  HeapFree(v499, 0, v577);
                  v498[1] = 0;
                }
                if ( v498[3] )
                {
                  v578 = (void *)v498[3];
                  v500 = GetProcessHeap();
                  HeapFree(v500, 0, v578);
                  v498[3] = 0;
                }
                if ( v498[5] )
                {
                  v579 = (void *)v498[5];
                  v501 = GetProcessHeap();
                  HeapFree(v501, 0, v579);
                  v498[5] = 0;
                }
                v502 = GetProcessHeap();
                HeapFree(v502, 0, v498);
              }
              if ( v663 )
              {
                v580 = v663;
                v503 = GetProcessHeap();
                HeapFree(v503, 0, v580);
              }
              if ( v325 >= 0 )
              {
                v504 = (unsigned int)v629;
                if ( v629 )
                {
                  v505 = v631;
                  if ( v631 )
                  {
                    v664 = v631;
                    if ( (RtlUIntAdd((unsigned int)v631, 4, (int *)&v664) & 0x80000000) == 0
                      && *v505 == 4
                      && *(*v505 != 0 ? (int *)v664 : 0) >= 0
                      && v504 > 1 )
                    {
                      v663 = v505;
                      if ( (RtlUIntAdd((unsigned int)v505, 4, (int *)&v663) & 0x80000000) == 0 )
                        RtlUIntAdd((unsigned int)v663, *v505, (int *)&v663);
                      v22 = dwBytes_4;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_882:
    v506 = v675;
LABEL_883:
    v38 = v670;
LABEL_884:
    if ( v506 )
    {
      v581 = v506;
      v507 = GetProcessHeap();
      HeapFree(v507, 0, v581);
    }
    if ( v631 )
    {
      v582 = v631;
      v508 = GetProcessHeap();
      HeapFree(v508, 0, v582);
    }
    if ( (_DWORD)v662 )
    {
      v583 = (void *)v662;
      v509 = GetProcessHeap();
      HeapFree(v509, 0, v583);
    }
    if ( v38 )
    {
      v510 = GetProcessHeap();
      HeapFree(v510, 0, v38);
    }
  }
  v24 = (int *)v674;
  v23 = v641;
  v21 = 0;
  hMem = v674;
LABEL_40:
  if ( v21 )
  {
    LocalFree(v21);
    v24 = (int *)hMem;
  }
  if ( v22 >= 0 )
  {
    if ( v23 != (HMODULE)4 )
      goto LABEL_901;
    v22 = (int)v633;
    v682 = *v24;
  }
  else
  {
    switch ( v22 )
    {
      case -805306316:
        v22 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v22 = -1073418201;
        break;
      case -805306306:
        v22 = -1073418200;
        break;
      case -2147024774:
LABEL_901:
        v22 = -1073418210;
        break;
    }
  }
  if ( v24 )
  {
    LocalFree(v24);
    hMem = 0;
  }
  if ( v22 < 0 || v682 != 1 )
  {
    v2 = hWnd;
LABEL_915:
    v513 = (WCHAR *)v647.unused;
    goto LABEL_916;
  }
  StringW = LoadStringW(g_hinst, 0xCA00u, v692, 512);
  v2 = hWnd;
  if ( StringW )
    SetDlgItemTextW(hWnd, 13586, v692);
  if ( !LoadStringW(g_hinst, 0xCA02u, String, 200) )
    goto LABEL_915;
  v512 = RegGetStringAndRealloc(
           L"EditionSubManufacturer",
           phkResult,
           (void **)&lpString,
           (unsigned __int16 *)&pcbData,
           *(unsigned __int16 ***)&v523[4],
           *(unsigned int **)&v523[8]);
  v513 = (WCHAR *)lpString;
  if ( !v512 && StringCchPrintfW((va_list)0x200, v692, 512, String, lpString) >= 0 )
  {
    SetDlgItemTextW(v2, 51715, v692);
    goto LABEL_917;
  }
LABEL_916:
  v514 = GetDlgItem(v2, 51715);
  ShowWindow(v514, 0);
LABEL_917:
  LocalFree(v513);
LABEL_918:
  RegCloseKey(phkResult);
LABEL_919:
  v515 = GetDlgItem(v2, 1);
  SetFocus(v515);
}
