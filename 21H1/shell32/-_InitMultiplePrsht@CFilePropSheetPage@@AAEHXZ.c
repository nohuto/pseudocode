/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B74B13 (-InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80631 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     StringLengthWorkerW_0 @ 0x69933850 (StringLengthWorkerW_0.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _HIDA_ILClone@8 @ 0x69AAB3A7 (_HIDA_ILClone@8.c)
 *     _GetVolumeFlags@12 @ 0x69AAD384 (_GetVolumeFlags@12.c)
 *     ?GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B6B6E7 (-GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z @ 0x69B80BF8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 *     _SetDlgItemTextWithToolTip@16 @ 0x69B822BD (_SetDlgItemTextWithToolTip@16.c)
 */

int __thiscall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  const WCHAR *v3; // esi
  _DWORD *v4; // eax
  DWORD FileAttributesW; // eax
  DWORD v6; // edi
  struct _ITEMIDLIST_ABSOLUTE *v7; // eax
  int v8; // eax
  void *v9; // eax
  struct IShellItem *v10; // eax
  void *v11; // eax
  _DWORD *v12; // eax
  CFilePropSheetPage *v13; // ebx
  unsigned int v14; // eax
  HLOCAL v15; // esi
  int v16; // ebx
  HANDLE ProcessHeap; // eax
  void *v18; // eax
  LPVOID v19; // eax
  HANDLE v20; // eax
  _DWORD *v21; // eax
  HANDLE v22; // eax
  HANDLE v23; // eax
  HANDLE v24; // eax
  HANDLE v25; // eax
  HANDLE v26; // eax
  void *v27; // eax
  HANDLE v28; // eax
  _DWORD *v29; // eax
  void *v30; // edi
  unsigned __int64 v31; // kr00_8
  unsigned int v32; // esi
  HANDLE v33; // eax
  char *v34; // eax
  char *v35; // edi
  int *v36; // ecx
  int *v37; // edi
  _DWORD *v38; // eax
  int *v39; // esi
  void *v40; // edi
  int *v41; // esi
  unsigned int v42; // edi
  _DWORD *v43; // edx
  _DWORD *v44; // ecx
  int *v45; // esi
  unsigned int v46; // edi
  _DWORD *v47; // eax
  int v48; // ecx
  unsigned int v49; // esi
  void *v50; // edi
  unsigned int v51; // ebx
  unsigned __int64 v52; // kr08_8
  signed int v53; // esi
  unsigned __int64 v54; // kr10_8
  unsigned int v55; // edi
  unsigned int v56; // ecx
  char *v57; // ecx
  char *v58; // edi
  char *v59; // eax
  unsigned int v60; // ecx
  unsigned int v61; // edx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  int v64; // esi
  HANDLE v65; // eax
  int *v66; // eax
  int *v67; // edi
  unsigned int v68; // eax
  int *v69; // eax
  const void *v70; // esi
  unsigned int v71; // esi
  _DWORD *v72; // ecx
  unsigned int v73; // edx
  unsigned int v74; // eax
  _DWORD *v75; // eax
  unsigned int v76; // edi
  int v77; // ecx
  _DWORD *v78; // ecx
  unsigned int i; // edx
  unsigned int v80; // eax
  unsigned int v81; // eax
  _DWORD *v82; // edx
  void *v83; // eax
  int v84; // edx
  _DWORD *v85; // ecx
  unsigned int v86; // ebx
  _DWORD *v87; // ecx
  unsigned int v88; // edx
  unsigned int v89; // eax
  _DWORD *v90; // eax
  _DWORD *v91; // ecx
  unsigned int v92; // edx
  unsigned int v93; // eax
  _DWORD *v94; // eax
  unsigned int v95; // eax
  unsigned int v96; // edi
  unsigned __int64 v97; // kr18_8
  signed int v98; // ebx
  HANDLE v99; // eax
  char *v100; // eax
  char *v101; // edi
  void *v102; // ecx
  unsigned int v103; // eax
  HANDLE v104; // eax
  int v105; // ebx
  HANDLE v106; // eax
  char *v107; // ebx
  unsigned __int8 v108; // al
  unsigned int j; // edx
  unsigned __int8 *v110; // edi
  unsigned int v111; // esi
  int v112; // edx
  int v113; // ebx
  unsigned __int8 *v114; // ecx
  int v115; // edi
  int v116; // edi
  unsigned int v117; // esi
  unsigned int v118; // ecx
  int v119; // esi
  int v120; // edx
  int v121; // esi
  unsigned int v122; // esi
  unsigned int v123; // ecx
  int v124; // ecx
  _BYTE *v125; // esi
  unsigned int v126; // ecx
  unsigned int v127; // edx
  int v128; // ecx
  int v129; // edx
  int v130; // ecx
  int v131; // edx
  int v132; // ecx
  int v133; // edx
  bool v134; // zf
  HANDLE v135; // eax
  _DWORD *v136; // eax
  _DWORD *v137; // esi
  int v138; // edi
  HANDLE v139; // eax
  void *v140; // eax
  HANDLE v141; // eax
  void *v142; // eax
  HANDLE v143; // eax
  _DWORD *v144; // eax
  HANDLE v145; // eax
  HANDLE v146; // eax
  HANDLE v147; // eax
  HANDLE v148; // eax
  _DWORD *v149; // esi
  HANDLE v150; // eax
  HANDLE v151; // eax
  HANDLE v152; // eax
  HANDLE v153; // eax
  HANDLE v154; // eax
  int v155; // edx
  int v156; // edi
  signed int v157; // ebx
  unsigned int v158; // eax
  HANDLE v159; // eax
  _DWORD *v160; // eax
  void *v161; // edi
  int *v162; // ebx
  void *v163; // ecx
  unsigned int v164; // ebx
  void *v165; // ecx
  unsigned int v166; // ebx
  HANDLE v167; // eax
  signed int v168; // eax
  unsigned int v169; // ecx
  unsigned int v170; // eax
  int *v171; // ecx
  int v172; // edi
  int v173; // edi
  unsigned int v174; // ecx
  int v175; // edx
  unsigned int v176; // eax
  unsigned int v177; // esi
  signed int v178; // esi
  unsigned int v179; // esi
  HANDLE v180; // eax
  void *v181; // eax
  LPVOID v182; // ecx
  signed int v183; // eax
  bool v184; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int LastError; // eax
  int v187; // eax
  _DWORD *v188; // edi
  int v189; // ebx
  unsigned int v190; // ecx
  char *v191; // edx
  unsigned int *v192; // esi
  unsigned int v193; // ebx
  unsigned int v194; // esi
  char *v195; // edx
  unsigned int v196; // eax
  unsigned int v197; // esi
  HANDLE v198; // eax
  _DWORD *v199; // esi
  HANDLE v200; // eax
  void *v201; // eax
  HANDLE v202; // eax
  void *v203; // eax
  int v204; // ebx
  HANDLE v205; // eax
  void *v206; // eax
  HANDLE v207; // eax
  HANDLE v208; // eax
  HANDLE v209; // eax
  HANDLE v210; // eax
  HANDLE v211; // eax
  HANDLE v212; // eax
  HANDLE v213; // eax
  HANDLE v214; // eax
  _DWORD *v215; // edi
  unsigned int *v216; // esi
  unsigned __int8 *v217; // ebx
  int v218; // edi
  unsigned int v219; // edi
  HANDLE v220; // eax
  void *v221; // ecx
  unsigned __int8 v222; // al
  int v223; // esi
  int v224; // ecx
  char v225; // di
  int v226; // edx
  unsigned int v227; // edx
  unsigned int v228; // ebx
  int v229; // ecx
  _BYTE *v230; // edi
  char v231; // dl
  unsigned int v232; // edx
  unsigned __int8 *v233; // esi
  int v234; // edi
  int v235; // ebx
  int v236; // ebx
  int v237; // edi
  int v238; // ecx
  int v239; // edi
  int v240; // esi
  int v241; // esi
  int v242; // ecx
  unsigned int v243; // esi
  int v244; // esi
  unsigned int v245; // esi
  int v246; // esi
  int v247; // esi
  unsigned int v248; // edx
  int v249; // ecx
  int v250; // edx
  _BYTE *v251; // esi
  int v252; // edx
  int v253; // ecx
  int v254; // edx
  int v255; // ecx
  int v256; // edx
  int v257; // ecx
  void *v258; // ebx
  unsigned int k; // edx
  int v260; // edi
  HANDLE v261; // eax
  unsigned int *v262; // edi
  HANDLE v263; // eax
  int v264; // ebx
  unsigned int *v265; // ecx
  unsigned int v266; // edi
  char *v267; // esi
  unsigned int v268; // edx
  void *v269; // ebx
  char *v270; // ecx
  char *v271; // eax
  HANDLE v272; // eax
  HANDLE v273; // eax
  _DWORD *v274; // esi
  HANDLE v275; // eax
  HANDLE v276; // eax
  HANDLE v277; // eax
  HANDLE v278; // eax
  HANDLE v279; // eax
  HANDLE v280; // eax
  HANDLE v281; // eax
  HANDLE v282; // eax
  HANDLE v283; // eax
  HANDLE v284; // eax
  HANDLE v285; // eax
  int v286; // eax
  int v287; // esi
  int *v288; // eax
  int v289; // edi
  int v290; // esi
  int v291; // eax
  unsigned int v292; // ecx
  int v293; // edx
  unsigned int v294; // eax
  unsigned int v295; // esi
  int v296; // esi
  const void **v297; // eax
  const void *v298; // edi
  unsigned int v299; // ecx
  unsigned int m; // edx
  unsigned int v301; // eax
  unsigned int v302; // esi
  unsigned int v303; // esi
  const void *v304; // esi
  unsigned int v305; // ecx
  unsigned int n; // edx
  unsigned int v307; // eax
  unsigned int v308; // ebx
  unsigned int v309; // ecx
  void **v310; // eax
  void *v311; // eax
  unsigned int v312; // ecx
  unsigned int ii; // edx
  unsigned int v314; // eax
  unsigned int v315; // ebx
  unsigned int v316; // ecx
  const void **v317; // eax
  void *v318; // ecx
  HANDLE v319; // eax
  _DWORD *v320; // edi
  LPVOID v321; // ecx
  HANDLE v322; // eax
  int v323; // esi
  int v324; // esi
  int v325; // esi
  HANDLE v326; // eax
  unsigned __int8 v327; // al
  unsigned int jj; // edx
  char *v329; // edi
  unsigned __int8 *v330; // edi
  unsigned int v331; // esi
  int v332; // edx
  int v333; // ebx
  unsigned int v334; // ecx
  int v335; // edi
  int v336; // edi
  int v337; // esi
  int v338; // esi
  int v339; // esi
  int v340; // edx
  int v341; // esi
  unsigned int v342; // esi
  unsigned int v343; // esi
  int v344; // esi
  int v345; // ecx
  int v346; // ecx
  _BYTE *v347; // esi
  unsigned int v348; // ecx
  unsigned int v349; // edx
  int v350; // ecx
  int v351; // edx
  int v352; // ecx
  int v353; // edx
  int v354; // ecx
  int v355; // edx
  HANDLE v356; // eax
  _DWORD *v357; // eax
  _DWORD *v358; // ebx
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
  _DWORD *v369; // ebx
  HANDLE v370; // eax
  HANDLE v371; // eax
  HANDLE v372; // eax
  HANDLE v373; // eax
  HANDLE v374; // eax
  unsigned int v375; // ebx
  int v376; // edx
  signed int v377; // esi
  int v378; // eax
  HANDLE v379; // eax
  char *v380; // eax
  char *v381; // edi
  unsigned int v382; // ecx
  unsigned int v383; // ecx
  HANDLE v384; // eax
  signed int v385; // eax
  unsigned int v386; // ecx
  unsigned int v387; // eax
  unsigned int v388; // edi
  HANDLE v389; // eax
  void *v390; // eax
  LPVOID v391; // ecx
  unsigned int *v392; // ecx
  int v393; // edi
  int v394; // edi
  unsigned int *v395; // ecx
  int v396; // edi
  int v397; // edi
  signed int v398; // eax
  bool v399; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v401; // eax
  _DWORD *v402; // ebx
  int v403; // esi
  unsigned int v404; // esi
  char *v405; // ecx
  const void **v406; // edi
  char *v407; // ecx
  unsigned int v408; // edi
  unsigned int v409; // edx
  char *v410; // edi
  unsigned int v411; // edx
  unsigned int v412; // edi
  HANDLE v413; // eax
  _DWORD *v414; // edi
  HANDLE v415; // eax
  void *v416; // eax
  int v417; // esi
  HANDLE v418; // eax
  void *v419; // eax
  int v420; // esi
  HANDLE v421; // eax
  void *v422; // eax
  HANDLE v423; // eax
  HANDLE v424; // eax
  HANDLE v425; // eax
  HANDLE v426; // eax
  HANDLE v427; // eax
  HANDLE v428; // eax
  HANDLE v429; // eax
  HANDLE v430; // eax
  _DWORD *v431; // edi
  void *v432; // ebx
  unsigned __int8 *v433; // esi
  int v434; // edi
  HANDLE v435; // eax
  HANDLE v436; // eax
  HANDLE v437; // eax
  HANDLE v438; // eax
  HANDLE v439; // eax
  unsigned int v440; // edi
  HANDLE v441; // eax
  void *v442; // eax
  unsigned __int8 *v443; // ebx
  unsigned __int8 v444; // al
  int v445; // esi
  int v446; // ecx
  char v447; // di
  int v448; // edx
  unsigned int v449; // edx
  unsigned int v450; // ebx
  int v451; // ecx
  _BYTE *v452; // edi
  char v453; // dl
  int v454; // edx
  unsigned __int8 *v455; // esi
  int v456; // edi
  int v457; // ebx
  int v458; // ebx
  int v459; // edi
  int v460; // ecx
  int v461; // edi
  unsigned int v462; // esi
  unsigned int v463; // ecx
  unsigned int v464; // esi
  int v465; // edx
  int v466; // esi
  unsigned int v467; // esi
  unsigned int v468; // ecx
  int v469; // edx
  _BYTE *v470; // esi
  int v471; // edx
  int v472; // ecx
  int v473; // edx
  int v474; // ecx
  int v475; // edx
  int v476; // ecx
  void *v477; // ebx
  unsigned int kk; // edx
  SIZE_T v479; // rdi
  HANDLE v480; // eax
  unsigned int v481; // edi
  HANDLE v482; // eax
  signed int v483; // esi
  unsigned int v484; // ebx
  int *v485; // edi
  void *v486; // eax
  unsigned int v487; // eax
  int v488; // eax
  HANDLE v489; // eax
  HANDLE v490; // eax
  HANDLE v491; // eax
  HANDLE v492; // eax
  HANDLE v493; // eax
  HANDLE v494; // eax
  HANDLE v495; // eax
  HANDLE v496; // eax
  unsigned int v497; // edi
  _DWORD *v498; // esi
  void *v499; // eax
  HANDLE v500; // eax
  HANDLE v501; // eax
  HANDLE v502; // eax
  HANDLE v503; // eax
  LPCWSTR *v504; // eax
  HMODULE v505; // edi
  HLOCAL v506; // esi
  HANDLE v507; // eax
  void *v508; // eax
  LPVOID v509; // eax
  int v510; // ebx
  HANDLE v511; // eax
  _DWORD *v512; // eax
  HANDLE v513; // eax
  HANDLE v514; // eax
  HANDLE v515; // eax
  HANDLE v516; // eax
  HANDLE v517; // eax
  void *v518; // eax
  HANDLE v519; // eax
  _DWORD *v520; // eax
  _DWORD *v521; // ebx
  void *v522; // edi
  unsigned __int64 v523; // kr20_8
  char *v524; // esi
  HANDLE v525; // eax
  char *v526; // eax
  char *v527; // edi
  _DWORD *v528; // eax
  unsigned __int64 v529; // kr28_8
  unsigned int v530; // edi
  char *v531; // ecx
  char *v532; // ecx
  char *v533; // edi
  char *v534; // eax
  char *v535; // ecx
  char *v536; // edx
  unsigned int v537; // eax
  unsigned int v538; // ecx
  int v539; // esi
  HANDLE v540; // eax
  int *v541; // eax
  int *v542; // edi
  unsigned int v543; // eax
  int *v544; // eax
  const void *v545; // esi
  unsigned int v546; // esi
  _DWORD *v547; // ecx
  unsigned int v548; // edx
  unsigned int v549; // eax
  _DWORD *v550; // eax
  unsigned int v551; // edi
  unsigned int v552; // ecx
  _DWORD *v553; // ecx
  unsigned int mm; // edx
  unsigned int v555; // eax
  unsigned int v556; // eax
  _DWORD *v557; // edx
  void *v558; // eax
  int v559; // edx
  _DWORD *v560; // ecx
  unsigned int v561; // ebx
  _DWORD *v562; // ecx
  unsigned int v563; // edx
  unsigned int v564; // eax
  _DWORD *v565; // eax
  _DWORD *v566; // ecx
  unsigned int v567; // edx
  unsigned int v568; // eax
  _DWORD *v569; // eax
  unsigned __int8 *v570; // eax
  unsigned int v571; // edi
  unsigned __int64 v572; // kr30_8
  signed int v573; // ebx
  HANDLE v574; // eax
  char *v575; // eax
  char *v576; // edi
  LPVOID v577; // ecx
  int v578; // eax
  HANDLE v579; // eax
  int v580; // ebx
  HANDLE v581; // eax
  char *v582; // ebx
  unsigned __int8 v583; // al
  unsigned int nn; // edx
  unsigned __int8 *v585; // edi
  int v586; // esi
  int v587; // edx
  int v588; // ebx
  unsigned __int8 *v589; // ecx
  int v590; // edi
  int v591; // edi
  int v592; // edx
  int v593; // esi
  int v594; // edx
  int v595; // esi
  unsigned int v596; // esi
  unsigned int v597; // esi
  int v598; // esi
  int v599; // esi
  int v600; // esi
  int v601; // edx
  _BYTE *v602; // esi
  int v603; // ecx
  int v604; // ecx
  int v605; // edx
  int v606; // ecx
  int v607; // edx
  int v608; // ecx
  int v609; // edx
  HANDLE v610; // eax
  char *v611; // eax
  char *v612; // esi
  unsigned int v613; // edi
  HANDLE v614; // eax
  void *v615; // eax
  HANDLE v616; // eax
  void *v617; // eax
  HANDLE v618; // eax
  _DWORD *v619; // eax
  HANDLE v620; // eax
  HANDLE v621; // eax
  HANDLE v622; // eax
  HANDLE v623; // eax
  char *v624; // esi
  HANDLE v625; // eax
  HANDLE v626; // eax
  HANDLE v627; // eax
  HANDLE v628; // eax
  HANDLE v629; // eax
  int v630; // edx
  int v631; // edi
  signed int v632; // ebx
  unsigned int v633; // eax
  HANDLE v634; // eax
  _DWORD *v635; // eax
  void *v636; // edi
  int *v637; // ebx
  void *v638; // ecx
  int v639; // ebx
  void *v640; // ecx
  int v641; // ebx
  HANDLE v642; // eax
  signed int v643; // eax
  unsigned int v644; // ecx
  unsigned int v645; // eax
  const void **v646; // ecx
  int v647; // edi
  int v648; // edi
  unsigned int v649; // ecx
  int v650; // edx
  unsigned int v651; // eax
  unsigned int v652; // esi
  int v653; // esi
  unsigned int v654; // esi
  HANDLE v655; // eax
  void *v656; // eax
  LPVOID v657; // ecx
  signed int v658; // eax
  bool v659; // sf
  NTSTATUS (__cdecl *v660)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v661; // eax
  int v662; // eax
  _DWORD *v663; // edi
  int v664; // ebx
  unsigned int v665; // ecx
  char *v666; // edx
  unsigned int *v667; // esi
  unsigned int v668; // ebx
  unsigned int v669; // esi
  unsigned int v670; // edx
  unsigned int v671; // eax
  unsigned int v672; // esi
  HANDLE v673; // eax
  _DWORD *v674; // esi
  HANDLE v675; // eax
  void *v676; // eax
  HANDLE v677; // eax
  void *v678; // eax
  int v679; // ebx
  HANDLE v680; // eax
  void *v681; // eax
  HANDLE v682; // eax
  HANDLE v683; // eax
  HANDLE v684; // eax
  HANDLE v685; // eax
  HANDLE v686; // eax
  HANDLE v687; // eax
  HANDLE v688; // eax
  HANDLE v689; // eax
  _DWORD *v690; // edi
  int *v691; // esi
  unsigned __int8 *v692; // ebx
  int v693; // edi
  unsigned int v694; // edi
  HANDLE v695; // eax
  LPVOID v696; // eax
  unsigned __int8 v697; // al
  int v698; // ecx
  int v699; // esi
  char v700; // di
  int v701; // edx
  int v702; // ecx
  unsigned int v703; // edx
  unsigned int v704; // ebx
  _BYTE *v705; // edi
  char v706; // dl
  int v707; // edx
  unsigned __int8 *v708; // esi
  int v709; // edi
  int v710; // ebx
  int v711; // ebx
  int v712; // edi
  int v713; // edi
  int v714; // ecx
  int v715; // ecx
  int v716; // ecx
  unsigned int v717; // esi
  int v718; // edx
  int v719; // esi
  int v720; // edx
  int v721; // ecx
  int v722; // esi
  int v723; // ecx
  int v724; // edx
  _BYTE *v725; // esi
  int v726; // edx
  int v727; // ecx
  int v728; // edx
  int v729; // ecx
  int v730; // edx
  int v731; // ecx
  void *v732; // ebx
  unsigned int i1; // edx
  int v734; // edi
  HANDLE v735; // eax
  int *v736; // edi
  HANDLE v737; // eax
  int v738; // ebx
  char **v739; // ecx
  char *v740; // edi
  char *v741; // esi
  unsigned int v742; // edx
  void *v743; // ebx
  char *v744; // ecx
  char *v745; // eax
  HANDLE v746; // eax
  HANDLE v747; // eax
  _DWORD *v748; // esi
  HANDLE v749; // eax
  HANDLE v750; // eax
  HANDLE v751; // eax
  HANDLE v752; // eax
  HANDLE v753; // eax
  HANDLE v754; // eax
  HANDLE v755; // eax
  HANDLE v756; // eax
  HANDLE v757; // eax
  HANDLE v758; // eax
  HANDLE v759; // eax
  int v760; // eax
  int v761; // esi
  int *v762; // eax
  int v763; // edi
  int v764; // esi
  LPVOID *v765; // eax
  unsigned int v766; // ecx
  int v767; // edx
  unsigned int v768; // eax
  unsigned int v769; // esi
  int v770; // esi
  int *v771; // eax
  int v772; // edi
  unsigned int v773; // ecx
  unsigned int i2; // edx
  unsigned int v775; // eax
  unsigned int v776; // esi
  unsigned int v777; // esi
  const void *v778; // esi
  unsigned int v779; // ecx
  unsigned int i3; // edx
  unsigned int v781; // eax
  unsigned int v782; // ebx
  int v783; // ecx
  unsigned int *v784; // eax
  unsigned int v785; // eax
  unsigned int v786; // ecx
  int v787; // edx
  unsigned int v788; // eax
  unsigned int v789; // ebx
  int v790; // ecx
  LPVOID *v791; // eax
  LPVOID v792; // ecx
  _DWORD *v793; // edi
  const void *v794; // esi
  int *v795; // esi
  unsigned int v796; // edi
  unsigned int v797; // edi
  _DWORD *v798; // ecx
  int *v799; // esi
  unsigned int v800; // ebx
  _DWORD *v801; // eax
  int v802; // ecx
  unsigned int v803; // esi
  unsigned int v804; // edi
  LPVOID v805; // ebx
  unsigned __int64 v806; // kr38_8
  signed int v807; // esi
  HANDLE v808; // eax
  _DWORD *v809; // edi
  unsigned int v810; // ecx
  unsigned int v811; // eax
  HANDLE v812; // eax
  int v813; // esi
  int v814; // esi
  HANDLE v815; // eax
  char *v816; // esi
  unsigned __int8 v817; // al
  unsigned int i4; // edx
  unsigned __int8 *v819; // edi
  unsigned int v820; // esi
  int v821; // edx
  int v822; // ebx
  unsigned __int8 *v823; // ecx
  int v824; // edi
  int v825; // edi
  int v826; // edx
  int v827; // esi
  int v828; // edx
  int v829; // esi
  unsigned int v830; // esi
  unsigned int v831; // esi
  unsigned int v832; // esi
  int v833; // esi
  int v834; // esi
  int v835; // edx
  _BYTE *v836; // esi
  unsigned int v837; // ecx
  int v838; // edx
  int v839; // ecx
  int v840; // edx
  int v841; // ecx
  int v842; // edx
  int v843; // ecx
  int v844; // edx
  HANDLE v845; // eax
  _DWORD *v846; // eax
  _DWORD *v847; // ebx
  void *v848; // edi
  HANDLE v849; // eax
  void *v850; // eax
  HANDLE v851; // eax
  void *v852; // eax
  HANDLE v853; // eax
  _DWORD *v854; // eax
  HANDLE v855; // eax
  HANDLE v856; // eax
  HANDLE v857; // eax
  HANDLE v858; // eax
  _DWORD *v859; // edi
  HANDLE v860; // eax
  HANDLE v861; // eax
  HANDLE v862; // eax
  HANDLE v863; // eax
  HANDLE v864; // eax
  int v865; // edx
  signed int v866; // esi
  unsigned int v867; // eax
  HANDLE v868; // eax
  _DWORD *v869; // eax
  void *v870; // edi
  void *v871; // ecx
  void *v872; // ecx
  HANDLE v873; // eax
  signed int v874; // eax
  unsigned int v875; // ecx
  signed int v876; // eax
  int v877; // ebx
  _BYTE *v878; // edi
  HANDLE v879; // eax
  LPVOID v880; // eax
  unsigned int v881; // ecx
  void **v882; // ecx
  int v883; // edi
  unsigned int v884; // edi
  void **v885; // ecx
  int v886; // edi
  int v887; // edi
  signed int v888; // eax
  signed int v889; // eax
  bool v890; // sf
  NTSTATUS (__cdecl *v891)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v892; // eax
  _DWORD *v893; // ebx
  int v894; // esi
  unsigned int v895; // esi
  unsigned int v896; // ecx
  const void **v897; // edx
  const void *v898; // ecx
  unsigned int v899; // edx
  unsigned int v900; // eax
  char *v901; // edx
  unsigned int v902; // edx
  HANDLE v903; // eax
  _DWORD *v904; // edi
  HANDLE v905; // eax
  void *v906; // eax
  unsigned int v907; // esi
  HANDLE v908; // eax
  void *v909; // eax
  int v910; // esi
  HANDLE v911; // eax
  void *v912; // eax
  HANDLE v913; // eax
  HANDLE v914; // eax
  HANDLE v915; // eax
  HANDLE v916; // eax
  HANDLE v917; // eax
  HANDLE v918; // eax
  HANDLE v919; // eax
  HANDLE v920; // eax
  void *v921; // ebx
  unsigned __int8 *v922; // esi
  int v923; // edi
  unsigned int v924; // edi
  HANDLE v925; // eax
  LPVOID v926; // eax
  unsigned __int8 v927; // al
  unsigned __int8 *v928; // ebx
  int v929; // esi
  int v930; // ecx
  unsigned int v931; // edi
  int v932; // edx
  _BYTE *v933; // ecx
  unsigned int v934; // edx
  unsigned int v935; // ebx
  int i5; // edi
  char v937; // dl
  unsigned int v938; // edx
  unsigned __int8 *v939; // esi
  int v940; // edi
  int v941; // ebx
  int v942; // ebx
  int v943; // edi
  int v944; // esi
  unsigned int v945; // edx
  int v946; // ecx
  unsigned int v947; // esi
  int v948; // esi
  unsigned int v949; // esi
  unsigned int v950; // esi
  int v951; // ecx
  _BYTE *v952; // esi
  unsigned int v953; // edx
  int v954; // ecx
  int v955; // edx
  int v956; // ecx
  int v957; // edx
  int v958; // ecx
  int v959; // edx
  void *v960; // ebx
  unsigned int i6; // edx
  void *v962; // esi
  int v963; // edi
  HANDLE v964; // eax
  _BYTE *v965; // edi
  HANDLE v966; // eax
  signed int v967; // esi
  unsigned int v968; // ebx
  int *v969; // edi
  void *v970; // eax
  int *v971; // eax
  int v972; // eax
  HANDLE v973; // eax
  HANDLE v974; // eax
  _DWORD *v975; // edi
  HANDLE v976; // eax
  HANDLE v977; // eax
  HANDLE v978; // eax
  HANDLE v979; // eax
  HANDLE v980; // eax
  HANDLE v981; // eax
  _DWORD *v982; // ebx
  HANDLE v983; // eax
  HANDLE v984; // eax
  HANDLE v985; // eax
  HANDLE v986; // eax
  HANDLE v987; // eax
  unsigned int v988; // edi
  int *v989; // esi
  LPVOID v990; // eax
  HANDLE v991; // eax
  HANDLE v992; // eax
  HANDLE v993; // eax
  HANDLE v994; // eax
  int *v995; // eax
  HMODULE v996; // ebx
  int v997; // ecx
  int v998; // esi
  char v999; // bl
  CFilePropSheetPage *v1000; // eax
  CFilePropSheetPage *v1001; // ebx
  const WCHAR *v1002; // esi
  const WCHAR *v1003; // ebx
  const WCHAR *v1004; // eax
  HWND DlgItem; // eax
  HWND v1006; // eax
  HWND v1007; // eax
  void *v1009; // [esp-Ch] [ebp-BB0h]
  void *v1010; // [esp-Ch] [ebp-BB0h]
  void *v1011; // [esp-Ch] [ebp-BB0h]
  void *v1012; // [esp-Ch] [ebp-BB0h]
  const void *v1013; // [esp-8h] [ebp-BACh]
  const void *v1014; // [esp-8h] [ebp-BACh]
  void *v1015; // [esp-8h] [ebp-BACh]
  const void *v1016; // [esp-8h] [ebp-BACh]
  const void *v1017; // [esp-8h] [ebp-BACh]
  const void *v1018; // [esp-8h] [ebp-BACh]
  _BYTE v1019[12]; // [esp-4h] [ebp-BA8h]
  void *v1020; // [esp-4h] [ebp-BA8h]
  void *v1021; // [esp-4h] [ebp-BA8h]
  void *v1022; // [esp-4h] [ebp-BA8h]
  void *v1023; // [esp-4h] [ebp-BA8h]
  SIZE_T v1024; // [esp-4h] [ebp-BA8h]
  void *v1025; // [esp-4h] [ebp-BA8h]
  void *v1026; // [esp-4h] [ebp-BA8h]
  void *v1027; // [esp-4h] [ebp-BA8h]
  char *v1028; // [esp-4h] [ebp-BA8h]
  void *v1029; // [esp-4h] [ebp-BA8h]
  void *v1030; // [esp-4h] [ebp-BA8h]
  void *v1031; // [esp-4h] [ebp-BA8h]
  void *v1032; // [esp-4h] [ebp-BA8h]
  void *v1033; // [esp-4h] [ebp-BA8h]
  void *v1034; // [esp-4h] [ebp-BA8h]
  void *v1035; // [esp-4h] [ebp-BA8h]
  void *v1036; // [esp-4h] [ebp-BA8h]
  void *v1037; // [esp-4h] [ebp-BA8h]
  void *v1038; // [esp-4h] [ebp-BA8h]
  void *v1039; // [esp-4h] [ebp-BA8h]
  void *v1040; // [esp-4h] [ebp-BA8h]
  void *v1041; // [esp-4h] [ebp-BA8h]
  void *v1042; // [esp-4h] [ebp-BA8h]
  void *v1043; // [esp-4h] [ebp-BA8h]
  void *v1044; // [esp-4h] [ebp-BA8h]
  void *v1045; // [esp-4h] [ebp-BA8h]
  void *v1046; // [esp-4h] [ebp-BA8h]
  void *v1047; // [esp-4h] [ebp-BA8h]
  SIZE_T v1048; // [esp-4h] [ebp-BA8h]
  void *v1049; // [esp-4h] [ebp-BA8h]
  void *v1050; // [esp-4h] [ebp-BA8h]
  void *v1051; // [esp-4h] [ebp-BA8h]
  void *v1052; // [esp-4h] [ebp-BA8h]
  void *v1053; // [esp-4h] [ebp-BA8h]
  void *v1054; // [esp-4h] [ebp-BA8h]
  void *v1055; // [esp-4h] [ebp-BA8h]
  void *v1056; // [esp-4h] [ebp-BA8h]
  void *v1057; // [esp-4h] [ebp-BA8h]
  void *v1058; // [esp-4h] [ebp-BA8h]
  void *v1059; // [esp-4h] [ebp-BA8h]
  void *v1060; // [esp-4h] [ebp-BA8h]
  void *v1061; // [esp-4h] [ebp-BA8h]
  void *v1062; // [esp-4h] [ebp-BA8h]
  void *v1063; // [esp-4h] [ebp-BA8h]
  void *v1064; // [esp-4h] [ebp-BA8h]
  char *v1065; // [esp-4h] [ebp-BA8h]
  void *v1066; // [esp-4h] [ebp-BA8h]
  void *v1067; // [esp-4h] [ebp-BA8h]
  void *v1068; // [esp-4h] [ebp-BA8h]
  void *v1069; // [esp-4h] [ebp-BA8h]
  void *v1070; // [esp-4h] [ebp-BA8h]
  void *v1071; // [esp-4h] [ebp-BA8h]
  void *v1072; // [esp-4h] [ebp-BA8h]
  void *v1073; // [esp-4h] [ebp-BA8h]
  void *v1074; // [esp-4h] [ebp-BA8h]
  void *v1075; // [esp-4h] [ebp-BA8h]
  void *v1076; // [esp-4h] [ebp-BA8h]
  void *v1077; // [esp-4h] [ebp-BA8h]
  SIZE_T v1078; // [esp-4h] [ebp-BA8h]
  void *v1079; // [esp-4h] [ebp-BA8h]
  void *v1080; // [esp-4h] [ebp-BA8h]
  void *v1081; // [esp-4h] [ebp-BA8h]
  void *v1082; // [esp-4h] [ebp-BA8h]
  void *v1083; // [esp-4h] [ebp-BA8h]
  void *v1084; // [esp-4h] [ebp-BA8h]
  void *v1085; // [esp-4h] [ebp-BA8h]
  void *v1086; // [esp-4h] [ebp-BA8h]
  void *v1087; // [esp-4h] [ebp-BA8h]
  void *v1088; // [esp-4h] [ebp-BA8h]
  void *v1089; // [esp-4h] [ebp-BA8h]
  void *v1090; // [esp-4h] [ebp-BA8h]
  void *v1091; // [esp-4h] [ebp-BA8h]
  void *v1092; // [esp-4h] [ebp-BA8h]
  void *v1093; // [esp-4h] [ebp-BA8h]
  void *v1094; // [esp-4h] [ebp-BA8h]
  void *v1095; // [esp-4h] [ebp-BA8h]
  void *v1096; // [esp-4h] [ebp-BA8h]
  void *v1097; // [esp-4h] [ebp-BA8h]
  void *v1098; // [esp-4h] [ebp-BA8h]
  void *v1099; // [esp-4h] [ebp-BA8h]
  void *v1100; // [esp-4h] [ebp-BA8h]
  void *v1101; // [esp-4h] [ebp-BA8h]
  SIZE_T v1102; // [esp-4h] [ebp-BA8h]
  void *v1103; // [esp-4h] [ebp-BA8h]
  void *v1104; // [esp-4h] [ebp-BA8h]
  void *v1105; // [esp-4h] [ebp-BA8h]
  char *v1106; // [esp-4h] [ebp-BA8h]
  void *v1107; // [esp-4h] [ebp-BA8h]
  void *v1108; // [esp-4h] [ebp-BA8h]
  void *v1109; // [esp-4h] [ebp-BA8h]
  void *v1110; // [esp-4h] [ebp-BA8h]
  void *v1111; // [esp-4h] [ebp-BA8h]
  void *v1112; // [esp-4h] [ebp-BA8h]
  void *v1113; // [esp-4h] [ebp-BA8h]
  void *v1114; // [esp-4h] [ebp-BA8h]
  void *v1115; // [esp-4h] [ebp-BA8h]
  void *v1116; // [esp-4h] [ebp-BA8h]
  void *v1117; // [esp-4h] [ebp-BA8h]
  void *v1118; // [esp-4h] [ebp-BA8h]
  void *v1119; // [esp-4h] [ebp-BA8h]
  void *v1120; // [esp-4h] [ebp-BA8h]
  void *v1121; // [esp-4h] [ebp-BA8h]
  void *v1122; // [esp-4h] [ebp-BA8h]
  void *v1123; // [esp-4h] [ebp-BA8h]
  void *v1124; // [esp-4h] [ebp-BA8h]
  void *v1125; // [esp-4h] [ebp-BA8h]
  void *v1126; // [esp-4h] [ebp-BA8h]
  void *v1127; // [esp-4h] [ebp-BA8h]
  size_t *v1128; // [esp+8h] [ebp-B9Ch]
  size_t *v1129; // [esp+8h] [ebp-B9Ch]
  int v1130; // [esp+1Ch] [ebp-B88h]
  const void **v1131; // [esp+20h] [ebp-B84h]
  unsigned int v1132; // [esp+24h] [ebp-B80h]
  void **v1133; // [esp+28h] [ebp-B7Ch]
  unsigned int v1134; // [esp+2Ch] [ebp-B78h]
  void *v1135; // [esp+30h] [ebp-B74h]
  unsigned int v1136; // [esp+34h] [ebp-B70h]
  const void **v1137; // [esp+38h] [ebp-B6Ch]
  int v1138; // [esp+3Ch] [ebp-B68h]
  const void *v1139; // [esp+40h] [ebp-B64h]
  int v1140; // [esp+44h] [ebp-B60h]
  int v1141; // [esp+48h] [ebp-B5Ch]
  int *v1142; // [esp+4Ch] [ebp-B58h]
  int v1143; // [esp+50h] [ebp-B54h]
  _BYTE *v1144; // [esp+58h] [ebp-B4Ch]
  unsigned int v1145; // [esp+5Ch] [ebp-B48h]
  LPVOID *v1146; // [esp+60h] [ebp-B44h]
  int v1147; // [esp+64h] [ebp-B40h]
  unsigned int *v1148; // [esp+68h] [ebp-B3Ch]
  int v1149; // [esp+6Ch] [ebp-B38h]
  unsigned int v1150; // [esp+70h] [ebp-B34h]
  unsigned int v1151; // [esp+74h] [ebp-B30h]
  int *v1152; // [esp+78h] [ebp-B2Ch]
  int v1153; // [esp+7Ch] [ebp-B28h]
  LPVOID *v1154; // [esp+80h] [ebp-B24h]
  int v1155; // [esp+84h] [ebp-B20h]
  int *v1156; // [esp+88h] [ebp-B1Ch]
  int v1157; // [esp+8Ch] [ebp-B18h]
  unsigned int v1158; // [esp+94h] [ebp-B10h]
  unsigned int v1159[3]; // [esp+B0h] [ebp-AF4h] BYREF
  _BYTE *v1160; // [esp+BCh] [ebp-AE8h]
  int v1161; // [esp+C0h] [ebp-AE4h]
  unsigned int v1162[3]; // [esp+C4h] [ebp-AE0h] BYREF
  unsigned int v1163; // [esp+D0h] [ebp-AD4h]
  int v1164; // [esp+D4h] [ebp-AD0h]
  unsigned int v1165[3]; // [esp+D8h] [ebp-ACCh] BYREF
  unsigned int v1166; // [esp+E4h] [ebp-AC0h]
  int v1167; // [esp+E8h] [ebp-ABCh]
  unsigned int v1168[3]; // [esp+ECh] [ebp-AB8h] BYREF
  unsigned int v1169; // [esp+F8h] [ebp-AACh]
  int v1170; // [esp+FCh] [ebp-AA8h]
  unsigned int v1171; // [esp+100h] [ebp-AA4h]
  wchar_t v1172[2]; // [esp+104h] [ebp-AA0h] BYREF
  HMODULE phModule; // [esp+108h] [ebp-A9Ch] BYREF
  unsigned int v1174; // [esp+10Ch] [ebp-A98h]
  wchar_t v1175[2]; // [esp+110h] [ebp-A94h] BYREF
  int v1176; // [esp+114h] [ebp-A90h]
  unsigned int v1177; // [esp+118h] [ebp-A8Ch]
  unsigned int v1178; // [esp+11Ch] [ebp-A88h]
  void *v1179; // [esp+120h] [ebp-A84h]
  char *v1180; // [esp+124h] [ebp-A80h]
  void *v1181; // [esp+128h] [ebp-A7Ch]
  unsigned int v1182; // [esp+12Ch] [ebp-A78h]
  void *v1183; // [esp+130h] [ebp-A74h]
  wchar_t psz[2]; // [esp+134h] [ebp-A70h] BYREF
  unsigned int v1185; // [esp+138h] [ebp-A6Ch]
  int v1186; // [esp+13Ch] [ebp-A68h]
  wchar_t v1187[2]; // [esp+140h] [ebp-A64h] BYREF
  int v1188; // [esp+144h] [ebp-A60h]
  unsigned int v1189; // [esp+148h] [ebp-A5Ch]
  HMODULE v1190[3]; // [esp+14Ch] [ebp-A58h] BYREF
  LPVOID lpMem; // [esp+158h] [ebp-A4Ch]
  LPVOID v1192; // [esp+15Ch] [ebp-A48h]
  int v1193; // [esp+160h] [ebp-A44h]
  LPVOID v1194; // [esp+164h] [ebp-A40h]
  char *v1195; // [esp+168h] [ebp-A3Ch]
  int v1196; // [esp+16Ch] [ebp-A38h]
  LPVOID v1197; // [esp+170h] [ebp-A34h]
  int v1198; // [esp+174h] [ebp-A30h]
  int v1199; // [esp+178h] [ebp-A2Ch]
  LPVOID v1200; // [esp+17Ch] [ebp-A28h]
  const void *v1201; // [esp+180h] [ebp-A24h]
  unsigned int v1202; // [esp+184h] [ebp-A20h] BYREF
  unsigned int v1203; // [esp+188h] [ebp-A1Ch] BYREF
  unsigned int v1204; // [esp+18Ch] [ebp-A18h] BYREF
  int v1205[2]; // [esp+190h] [ebp-A14h] BYREF
  unsigned int v1206; // [esp+198h] [ebp-A0Ch] BYREF
  unsigned int v1207; // [esp+19Ch] [ebp-A08h] BYREF
  unsigned int v1208; // [esp+1A0h] [ebp-A04h] BYREF
  unsigned int v1209; // [esp+1A4h] [ebp-A00h] BYREF
  unsigned int v1210; // [esp+1A8h] [ebp-9FCh] BYREF
  unsigned int v1211; // [esp+1ACh] [ebp-9F8h] BYREF
  unsigned int v1212; // [esp+1B0h] [ebp-9F4h] BYREF
  unsigned int v1213; // [esp+1B4h] [ebp-9F0h] BYREF
  HMODULE hModule; // [esp+1B8h] [ebp-9ECh] BYREF
  HMODULE v1215; // [esp+1BCh] [ebp-9E8h] BYREF
  const WCHAR *v1216; // [esp+1C0h] [ebp-9E4h]
  BOOL v1217; // [esp+1C4h] [ebp-9E0h]
  BOOL v1218; // [esp+1C8h] [ebp-9DCh]
  unsigned int v1219; // [esp+1CCh] [ebp-9D8h]
  int v1220; // [esp+1D0h] [ebp-9D4h]
  char *v1221; // [esp+1D4h] [ebp-9D0h]
  int v1222; // [esp+1D8h] [ebp-9CCh]
  LPVOID v1223; // [esp+1DCh] [ebp-9C8h]
  unsigned int v1224; // [esp+1E0h] [ebp-9C4h]
  int v1225; // [esp+1E4h] [ebp-9C0h]
  LPVOID v1226; // [esp+1E8h] [ebp-9BCh]
  int *v1227; // [esp+1ECh] [ebp-9B8h]
  LPCWSTR *v1228; // [esp+1F0h] [ebp-9B4h]
  int v1229; // [esp+1F4h] [ebp-9B0h]
  unsigned int v1230; // [esp+1F8h] [ebp-9ACh] BYREF
  unsigned __int8 *v1231; // [esp+1FCh] [ebp-9A8h]
  CFilePropSheetPage *v1232; // [esp+200h] [ebp-9A4h]
  char *v1233; // [esp+204h] [ebp-9A0h] BYREF
  _BYTE *v1234; // [esp+208h] [ebp-99Ch] BYREF
  unsigned int v1235; // [esp+20Ch] [ebp-998h]
  LPVOID v1236; // [esp+210h] [ebp-994h]
  LPVOID v1237[2]; // [esp+214h] [ebp-990h] BYREF
  int v1238; // [esp+21Ch] [ebp-988h] BYREF
  unsigned int v1239; // [esp+220h] [ebp-984h] BYREF
  SIZE_T v1240; // [esp+224h] [ebp-980h] BYREF
  unsigned int Size; // [esp+22Ch] [ebp-978h] BYREF
  int Size_4; // [esp+230h] [ebp-974h]
  unsigned int v1243; // [esp+234h] [ebp-970h]
  LPVOID v1244; // [esp+238h] [ebp-96Ch] BYREF
  LPVOID v1245; // [esp+23Ch] [ebp-968h] BYREF
  unsigned int v1246; // [esp+240h] [ebp-964h]
  char *v1247; // [esp+244h] [ebp-960h]
  LPVOID v1248; // [esp+248h] [ebp-95Ch] BYREF
  LPVOID v1249; // [esp+24Ch] [ebp-958h] BYREF
  int v1250; // [esp+250h] [ebp-954h]
  unsigned int v1251; // [esp+254h] [ebp-950h] BYREF
  unsigned int v1252; // [esp+258h] [ebp-94Ch]
  LPVOID v1253; // [esp+25Ch] [ebp-948h]
  SIZE_T v1254; // [esp+260h] [ebp-944h] BYREF
  LPVOID v1255; // [esp+268h] [ebp-93Ch] BYREF
  void *v1256; // [esp+26Ch] [ebp-938h] BYREF
  SIZE_T v1257; // [esp+270h] [ebp-934h] BYREF
  unsigned int v1258; // [esp+278h] [ebp-92Ch] BYREF
  void *v1259; // [esp+27Ch] [ebp-928h]
  void *Src; // [esp+280h] [ebp-924h] BYREF
  SIZE_T v1261; // [esp+284h] [ebp-920h]
  unsigned int v1262; // [esp+28Ch] [ebp-918h]
  unsigned int dwBytes; // [esp+290h] [ebp-914h] BYREF
  LPCWSTR dwBytes_4; // [esp+294h] [ebp-910h] BYREF
  WCHAR pszPath[266]; // [esp+298h] [ebp-90Ch] BYREF
  unsigned __int16 v1266[80]; // [esp+4ACh] [ebp-6F8h] BYREF
  const WCHAR *v1267; // [esp+54Ch] [ebp-658h] BYREF
  DWORD dwFileAttributes; // [esp+550h] [ebp-654h]
  unsigned __int8 *v1269; // [esp+554h] [ebp-650h] BYREF
  LPVOID pv; // [esp+558h] [ebp-64Ch]
  const WCHAR *v1271; // [esp+55Ch] [ebp-648h] BYREF
  int v1272; // [esp+560h] [ebp-644h]
  LPVOID v1273; // [esp+564h] [ebp-640h]
  LPCWSTR lpFileName; // [esp+568h] [ebp-63Ch] BYREF
  int v1275; // [esp+56Ch] [ebp-638h]
  unsigned int v1276; // [esp+570h] [ebp-634h]
  int v1277; // [esp+574h] [ebp-630h]
  int v1278; // [esp+578h] [ebp-62Ch]
  int v1279; // [esp+57Ch] [ebp-628h]
  unsigned int v1280; // [esp+580h] [ebp-624h] BYREF
  int v1281; // [esp+584h] [ebp-620h]
  int v1282; // [esp+588h] [ebp-61Ch] BYREF
  int v1283; // [esp+58Ch] [ebp-618h]
  unsigned int v1284; // [esp+590h] [ebp-614h] BYREF
  WCHAR Buffer[384]; // [esp+594h] [ebp-610h] BYREF
  unsigned __int16 v1286[256]; // [esp+894h] [ebp-310h] BYREF
  WCHAR v1287[134]; // [esp+A94h] [ebp-110h] BYREF
  int v1288; // [esp+BA0h] [ebp-4h]

  v1232 = this;
  v1220 = -1;
  v1 = 0;
  v1218 = 0;
  *(_DWORD *)v1019 = 512;
  v1219 = 0;
  v2 = -1;
  v1217 = 1;
  v1229 = -1;
  memset(v1286, 0, *(size_t *)v1019);
  v3 = 0;
  v1216 = 0;
  v1267 = 0;
  v1288 = 6;
  lpFileName = 0;
  v1271 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpFileName);
  if ( HIDA_FillFindData((int)v4, 0, 0) )
  {
    do
    {
      FileAttributesW = GetFileAttributesW(lpFileName);
      v6 = FileAttributesW != -1 ? FileAttributesW : 0;
      v1229 &= v6;
      v1219 |= v6;
      if ( !v1218 )
      {
        *(_DWORD *)v1019 = 692;
        memset(pszPath, 0, *(size_t *)v1019);
        v7 = HIDA_ILClone(*(HGLOBAL *)(*((_DWORD *)v1232 + 317) + 628), v1);
        dwFileAttributes = (DWORD)v7;
        LOBYTE(v1288) = 7;
        if ( v7 )
          SHGetFileInfoW(pszPath, (DWORD)v7, (SHFILEINFOW *)0x408, *(UINT *)&v1019[4], *(UINT *)&v1019[8]);
        if ( v1286[0] )
        {
          v8 = wcscmp(v1286, v1266);
          if ( v8 )
            v8 = v8 < 0 ? -1 : 1;
          v1218 = v8 != 0;
        }
        else
        {
          StringCchCopyW(256, (char *)v1286, v1266, *(unsigned int *)&v1019[4], *(const unsigned __int16 **)&v1019[8]);
        }
        LOBYTE(v1288) = 6;
        v9 = (void *)dwFileAttributes;
        dwFileAttributes = 0;
        if ( v9 )
          CoTaskMemFree(v9);
      }
      pv = HIDA_ILClone(*(HGLOBAL *)(*((_DWORD *)v1232 + 317) + 628), v1);
      LOBYTE(v1288) = 8;
      if ( pv && !v1271 && (v6 & 0x4000) != 0 )
      {
        v10 = (struct IShellItem *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v1271);
        GetSourceEnterpriseId((const ITEMIDLIST *)pv, v10);
      }
      v1220 &= GetVolumeFlags((unsigned __int16 *)lpFileName, (LPWSTR)v1232 + 584, 0x30u);
      if ( v1217 )
      {
        PathRemoveFileSpecW((LPWSTR)lpFileName);
        if ( v3 )
        {
          v1217 = StrCmpIW(v3, lpFileName) == 0;
        }
        else
        {
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
            (int *)&v1267,
            (int)lpFileName);
          v3 = v1267;
        }
      }
      LOBYTE(v1288) = 6;
      v11 = pv;
      pv = 0;
      if ( v11 )
        CoTaskMemFree(v11);
      ++v1;
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpFileName);
    }
    while ( HIDA_FillFindData((int)v12, 0, 0) );
    v2 = v1229;
    v1216 = v3;
  }
  v13 = v1232;
  if ( (v1220 & 0x40) != 0 )
    *((_DWORD *)v1232 + 8) = 1;
  v14 = v1219;
  if ( (v1219 & 0x10) != 0 )
    *((_DWORD *)v13 + 319) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(v13, v2, v14);
  dwBytes_4 = 0;
  qmemcpy((char *)v13 + 1308, (char *)v13 + 1280, 0x1Cu);
  v1229 = 0;
  v1228 = 0;
  Size = 0;
  v1282 = 0;
  *(_DWORD *)v1019 = 4;
  v15 = LocalAlloc(0x40u, *(SIZE_T *)v1019);
  v1230 = 56;
  v1259 = v15;
  v16 = -2147024882;
  HIDWORD(v1261) = -2147024882;
  if ( !v15 )
    goto LABEL_883;
  HIDWORD(v1240) = 0;
  v1231 = 0;
  v1190[1] = 0;
  v1280 = 0;
  v1190[2] = 0;
  lpMem = 0;
  v1251 = 0;
  v1224 = 0;
  v1225 = 0;
  v1226 = 0;
  *(_DWORD *)v1019 = 160;
  ProcessHeap = GetProcessHeap();
  v18 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v1019);
  v1238 = (int)v18;
  if ( !v18 )
  {
    v19 = lpMem;
    v16 = -1073741801;
    v1262 = -1073741801;
    goto LABEL_37;
  }
  HIDWORD(v1240) = v18;
  qmemcpy(v18, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v1019 = 8;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, *(SIZE_T *)v1019);
  LODWORD(v1240) = v21;
  if ( !v21 )
    goto LABEL_32;
  *v21 = dword_69D42D58;
  v21[1] = dword_69D42D5C;
  v1280 = (unsigned int)v21;
  v54 = __rdtsc();
  v1276 = HIDWORD(v54);
  v1233 = (char *)v54;
  v16 = RtlUIntAdd(4u, 160, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_34;
  if ( v1284 >= 0xFFFFFFF8 )
    v55 = -1;
  else
    v55 = v1284 + 8;
  v16 = v1284 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
  v1262 = v16;
  if ( v1284 + 8 < 8 )
    goto LABEL_577;
  v16 = RtlUIntAdd(4u, 8, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_34;
  v56 = v1284 + v55;
  v1243 = v1284 + v55 < v55 ? -1 : v1284 + v55;
  v16 = v56 < v55 ? -805306219 : 0x10000000;
  v1262 = v16;
  if ( v56 < v55 )
    goto LABEL_577;
  v16 = RtlUIntAdd(4u, 8, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_34;
  v57 = (char *)(v1284 + v1243);
  v58 = (char *)(v1284 + v1243 < v1243 ? -1 : v1284 + v1243);
  v16 = (unsigned int)v57 < v1243 ? -805306219 : 0x10000000;
  v1262 = v16;
  if ( (unsigned int)v57 < v1243 )
    goto LABEL_577;
  if ( StringLengthWorkerW_0(psz, *(size_t *)&v1019[4], v1128) < 0 )
  {
    v16 = -1073741762;
    goto LABEL_33;
  }
  v16 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_34;
  v59 = &v58[v1284];
  v60 = &v58[v1284] < v58 ? -1 : (unsigned int)&v58[v1284];
  v16 = v59 < v58 ? -805306219 : 0x10000000;
  v1262 = v16;
  if ( v59 < v58 )
    goto LABEL_577;
  v61 = v60 + 8;
  v62 = v60 + 8 < v60 ? -1 : v60 + 8;
  v16 = v61 < v60 ? -805306219 : 0x10000000;
  v1262 = v16;
  if ( v61 < v60
    || ((v63 = v62 + 8, v62 + 8 < v62) ? (v64 = -1, Size_4 = -1) : (v64 = v62 + 8, Size_4 = v62 + 8),
        v16 = v63 < v62 ? -805306219 : 0x10000000,
        v1262 = v16,
        v63 < v62) )
  {
LABEL_577:
    dwBytes = (unsigned int)lpMem;
    v15 = v1259;
LABEL_578:
    if ( v16 >= 0 && v1251 )
    {
      v16 = v1251;
      v1262 = v1251;
    }
    goto LABEL_36;
  }
  *(_DWORD *)v1019 = v64;
  v65 = GetProcessHeap();
  v66 = (int *)HeapAlloc(v65, 8u, *(SIZE_T *)v1019);
  dwBytes = (unsigned int)v66;
  if ( !v66 )
  {
LABEL_32:
    v16 = -1073741801;
LABEL_33:
    v1262 = v16;
LABEL_34:
    dwBytes = (unsigned int)lpMem;
    goto LABEL_35;
  }
  if ( v66 + 1 < v66 )
  {
    v16 = -1073741675;
    goto LABEL_118;
  }
  v1246 = (unsigned int)v66 + v64;
  if ( v66 + 2 > (int *)((char *)v66 + v64) )
    goto LABEL_117;
  *v66 = 4;
  v66[1] = 0;
  LODWORD(v1257) = 1;
  v1243 = 0;
  v67 = v66;
  do
  {
    v16 = RtlUIntAdd(4u, *v67, (int *)&v1284);
    v1262 = v16;
    if ( v16 < 0 )
    {
      v68 = v1185;
    }
    else
    {
      v68 = v1284;
      v1185 = v1284;
    }
    if ( v16 < 0 )
      goto LABEL_35;
    v69 = (int *)((char *)v67 + v68);
    if ( v69 < v67 )
      goto LABEL_146;
    v67 = v69;
    ++v1243;
  }
  while ( !v1243 );
  if ( v69 + 1 < v69 )
    goto LABEL_146;
  v1262 = 0;
  if ( (unsigned int)(v69 + 41) > v1246 )
    goto LABEL_117;
  v70 = (const void *)v1238;
  *v69 = 160;
  qmemcpy(v69 + 1, v70, 0xA0u);
  v71 = 2;
  LODWORD(v1257) = 2;
  v72 = (_DWORD *)dwBytes;
  v73 = 0;
  while ( 1 )
  {
    v74 = *v72 + 4;
    if ( v74 < 4 )
      break;
    v75 = (_DWORD *)((char *)v72 + v74);
    if ( v75 < v72 )
      goto LABEL_146;
    ++v73;
    v72 = v75;
    if ( v73 >= 2 )
    {
      if ( v75 + 1 >= v75 )
      {
        v76 = v1246;
        v16 = 0;
        v1262 = 0;
        if ( (unsigned int)(v75 + 3) > v1246 )
          goto LABEL_117;
        *v75 = 8;
        v71 = 3;
        v77 = v1240;
        LODWORD(v1257) = 3;
        v75[1] = *(_DWORD *)v1240;
        v75[2] = *(_DWORD *)(v77 + 4);
        goto LABEL_135;
      }
      goto LABEL_146;
    }
  }
  v76 = v1246;
  v16 = -1073741675;
  v1262 = -1073741675;
LABEL_135:
  if ( v16 < 0 )
    goto LABEL_35;
  v78 = (_DWORD *)dwBytes;
  for ( i = 0; i < v71; ++i )
  {
    v80 = *v78 + 4;
    if ( v80 < 4 )
    {
      v16 = -1073741675;
      v1262 = -1073741675;
      goto LABEL_143;
    }
    v81 = (unsigned int)v78 + v80;
    if ( v81 < (unsigned int)v78 )
      goto LABEL_146;
    v78 = (_DWORD *)v81;
  }
  v82 = (_DWORD *)(v81 + 4);
  if ( v81 + 4 < v81 )
    goto LABEL_146;
  v16 = 0;
  v1262 = 0;
  if ( v81 + 12 > v76 )
    goto LABEL_117;
  v83 = v1233;
  ++v71;
  *v78 = 8;
  *v82 = v83;
  v78[2] = v1276;
  LODWORD(v1257) = v71;
LABEL_143:
  if ( v16 < 0 )
    goto LABEL_35;
  if ( StringLengthWorkerW_0(v1187, *(size_t *)&v1019[4], v1128) < 0 )
  {
    v16 = -1073741762;
    goto LABEL_118;
  }
  if ( (unsigned int)(*(_DWORD *)v1187 + 1) < *(_DWORD *)v1187 )
  {
LABEL_146:
    v16 = -1073741675;
    goto LABEL_118;
  }
  v84 = 2 * (*(_DWORD *)v1187 + 1);
  if ( !v84 )
  {
    v16 = -1073741811;
    goto LABEL_161;
  }
  v85 = (_DWORD *)dwBytes;
  v86 = 0;
  if ( v71 )
  {
    while ( *v85 < 0xFFFFFFFC && (_DWORD *)((char *)v85 + *v85 + 4) >= v85 )
    {
      ++v86;
      v85 = (_DWORD *)((char *)v85 + *v85 + 4);
      if ( v86 >= v71 )
        goto LABEL_155;
    }
    goto LABEL_158;
  }
LABEL_155:
  if ( v85 + 1 < v85 )
  {
LABEL_158:
    v16 = -1073741675;
    goto LABEL_161;
  }
  v16 = 0;
  v1262 = 0;
  if ( (unsigned int)v85 + v84 + 4 <= v76 )
  {
    *(_DWORD *)v1019 = 2 * (*(_DWORD *)v1187 + 1);
    *v85 = v84;
    memcpy(v85 + 1, L"feclient-EfsEnabled", *(size_t *)v1019);
    LODWORD(v1257) = ++v71;
    goto LABEL_162;
  }
  v16 = -1073741789;
LABEL_161:
  v1262 = v16;
LABEL_162:
  if ( v16 < 0 )
    goto LABEL_35;
  v87 = (_DWORD *)dwBytes;
  v88 = 0;
  if ( v71 )
  {
    while ( 1 )
    {
      v89 = *v87 + 4;
      if ( v89 < 4 )
        break;
      v90 = (_DWORD *)((char *)v87 + v89);
      if ( v90 < v87 )
        goto LABEL_146;
      ++v88;
      v87 = v90;
      if ( v88 >= v71 )
        goto LABEL_167;
    }
    v16 = -1073741675;
    v1262 = -1073741675;
  }
  else
  {
LABEL_167:
    if ( v87 + 1 < v87 )
      goto LABEL_146;
    v16 = 0;
    v1262 = 0;
    if ( (unsigned int)(v87 + 2) > v76 )
      goto LABEL_117;
    *v87 = 4;
    v87[1] = 0;
    LODWORD(v1257) = ++v71;
  }
  if ( v16 < 0 )
    goto LABEL_35;
  v91 = (_DWORD *)dwBytes;
  v92 = 0;
  if ( v71 )
  {
    while ( 1 )
    {
      v93 = *v91 + 4;
      if ( v93 < 4 )
        break;
      v94 = (_DWORD *)((char *)v91 + v93);
      if ( v94 < v91 )
        goto LABEL_146;
      ++v92;
      v91 = v94;
      if ( v92 >= v71 )
        goto LABEL_175;
    }
    v16 = -1073741675;
    v1262 = -1073741675;
  }
  else
  {
LABEL_175:
    if ( v91 + 1 < v91 )
      goto LABEL_146;
    v16 = 0;
    v1262 = 0;
    if ( (unsigned int)(v91 + 2) > v76 )
      goto LABEL_117;
    ++v71;
    *v91 = 4;
    v91[1] = 4;
    LODWORD(v1257) = v71;
  }
  if ( v16 < 0 )
    goto LABEL_35;
  v16 = RtlUIntAdd(4u, 4, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_193;
  HIDWORD(v1254) = v1284;
  v16 = RtlUIntAdd(4u, 8, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_193;
  v16 = RtlUIntAdd(HIDWORD(v1254), v1284, (int *)&v1254 + 1);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_193;
  v16 = RtlUIntAdd(4u, 4, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_193;
  v16 = RtlUIntAdd(HIDWORD(v1254), v1284, (int *)&v1254 + 1);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_193;
  v16 = RtlUIntAdd(4u, 4, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_193;
  v16 = RtlUIntAdd(HIDWORD(v1254), v1284, (int *)&v1254 + 1);
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_193;
  v16 = RtlUIntAdd(4u, 4, (int *)&v1284);
  v1262 = v16;
  if ( v16 < 0
    || (v16 = RtlUIntAdd(HIDWORD(v1254), v1284, (int *)&v1254 + 1), v1262 = v16, v16 < 0)
    || (v16 = RtlUIntAdd(4u, 4, (int *)&v1284), v1262 = v16, v16 < 0)
    || (v16 = RtlUIntAdd(HIDWORD(v1254), v1284, (int *)&v1254 + 1), v95 = HIDWORD(v1254), v1262 = v16, v16 < 0) )
  {
LABEL_193:
    v95 = (unsigned int)v1269;
  }
  v1239 = v95;
  if ( v16 < 0 )
    goto LABEL_35;
  v96 = 0;
  v1236 = 0;
  v1258 = 0;
  v1248 = 0;
  v1235 = 0;
  v1245 = 0;
  LODWORD(v1261) = 0;
  v1253 = 0;
  v1244 = 0;
  v1237[0] = 0;
  v1255 = 0;
  v97 = __rdtsc();
  v1238 = HIDWORD(v97);
  v1284 = v97;
  v1213 = 8;
  v98 = RtlUIntAdd(8u, Size_4, (int *)&v1213);
  if ( v98 >= 0 )
  {
    v1243 = (v1213 + 7) & 0xFFFFFFF8;
    if ( v1243 >= v1213 )
    {
      *(_DWORD *)v1019 = (v1213 + 7) & 0xFFFFFFF8;
      v99 = GetProcessHeap();
      v100 = (char *)HeapAlloc(v99, 8u, *(SIZE_T *)v1019);
      v101 = v100;
      if ( v100 )
      {
        v1256 = v100;
        *(_DWORD *)v100 = v71;
        v98 = RtlUIntAdd((unsigned int)v100, 4, (int *)&v1256);
        if ( v98 >= 0 )
        {
          v102 = v1256;
          *(_DWORD *)v1256 = Size_4;
          v98 = RtlUIntAdd((unsigned int)v102, 4, (int *)&v1256);
          if ( v98 >= 0 )
          {
            v103 = v1243;
            *(_DWORD *)v1019 = Size_4;
            v1013 = (const void *)dwBytes;
            *(_DWORD *)&v101[v1243 - 8] = v1284;
            v1009 = v1256;
            *(_DWORD *)&v101[v103 - 4] = v1238;
            memcpy(v1009, v1013, *(size_t *)v1019);
            v1236 = v101;
            v101 = 0;
            v1255 = (LPVOID)v1243;
          }
        }
        if ( v101 )
        {
          v104 = GetProcessHeap();
          HeapFree(v104, 0, v101);
        }
      }
      else
      {
        v98 = -1073741801;
      }
      v96 = (unsigned int)v1255;
    }
    else
    {
      v98 = -1073741675;
    }
  }
  v16 = v98 | 0x10000000;
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_455;
  v1246 = 0;
  if ( v1236 )
  {
    if ( v96
      && (*(_DWORD *)v1019 = v96 + 8,
          v1238 = v96 + 8,
          v106 = GetProcessHeap(),
          v107 = (char *)HeapAlloc(v106, 0, *(SIZE_T *)v1019),
          (v1247 = v107) != 0) )
    {
      v108 = 0;
      for ( j = 0; j < v96; ++j )
        v108 ^= *((_BYTE *)v1236 + j);
      v1283 = -1313519016;
      v1284 = -937506025;
      v1249 = (LPVOID)(v96 >> 3);
      if ( v96 >> 3 )
      {
        HIDWORD(v1257) = HIWORD(v1284);
        v1254 = 0x4A580000CB17LL;
        v110 = (unsigned __int8 *)v1236 + 2;
        v111 = 0;
        v1252 = HIWORD(v1283);
        v1243 = 0;
        v112 = -1;
        v1273 = 0;
        v1284 = 2041282895;
        v1234 = v107 + 7;
        v1256 = (char *)v1236 + 2;
        do
        {
          v113 = v110[1] | ((*v110 | ((*(v110 - 1) | (*(v110 - 2) << 8)) << 8)) << 8);
          v114 = (unsigned __int8 *)v1256;
          v115 = (*((unsigned __int8 *)v1256 + 4) | ((*((unsigned __int8 *)v1256 + 3) | (v110[2] << 8)) << 8)) << 8;
          v1256 = (char *)v1256 + 8;
          v116 = v114[5] | v115;
          v1262 = ((v116 ^ v112) - HIDWORD(v1254)) ^ 0xC81ECB17 ^ v111 ^ v113;
          Src = (void *)((__ROR4__(v1262 ^ 0xC81ECB17, 15) * v1252 + __ROR4__(v1262, 7)) ^ v116 ^ v112);
          v1262 ^= __ROR4__((char *)Src - 1313519016, 9) * v1254 - __ROR4__(Src, 10);
          v117 = (HIDWORD(v1257) * __ROL4__(v1262 ^ v1254, 4) + __ROL4__(v1262, 5)) ^ (unsigned int)Src;
          v118 = (-937506025 - (v117 ^ 0xB1B54A58)) ^ v1262;
          v119 = (v1252 * (v118 - HIDWORD(v1254)) - (v118 >> 6)) ^ v117;
          v120 = (HIDWORD(v1254) * (v1254 ^ __ROR4__(v119, 15))) ^ v118;
          v121 = (v1254 * (HIDWORD(v1257) + __ROR4__(~v120, 3))) ^ v119;
          v1262 = (v121 - HIDWORD(v1254) + 937506025) ^ v120;
          Src = (void *)((v1252 * (v1262 ^ HIDWORD(v1257))) ^ __ROR4__(v1262, 10) ^ v121);
          v1262 ^= (__ROL4__(HIDWORD(v1254) ^ (unsigned int)Src, 6) * v1254) ^ __ROR4__(Src, 3);
          v122 = (HIDWORD(v1254) * (__ROR4__(v1262, 15) - HIDWORD(v1257))) ^ (unsigned int)Src;
          v1262 ^= (v122 >> 1) ^ (HIDWORD(v1254) * (v122 ^ HIDWORD(v1257)));
          v1262 ^= (v122 >> 15) ^ (HIDWORD(v1254) * __ROL4__(v122 - v1254, 3));
          Src = (void *)((v1252 * (v1262 - v1254) - (v1262 >> 13)) ^ v122);
          v1262 ^= (__ROR4__(-1313519016 - (_DWORD)Src, 9) * v1254) ^ __ROR4__(Src, 11);
          Src = (void *)((v1262 - HIDWORD(v1257) + 1313519016) ^ (unsigned int)Src);
          v1262 ^= HIDWORD(v1254) * ((unsigned int)Src ^ v1252) - __ROR4__(Src, 7);
          v123 = (__ROL4__(v1262 ^ HIDWORD(v1257), 4) * v1252 - __ROR4__(v1262, 16)) ^ (unsigned int)Src;
          v1262 ^= __ROR4__(-1313519016 - v123, 10) * v1254 + __ROR4__(v123, 4);
          Src = (void *)((__ROR4__(v1262 + 1313519016, 4) * HIDWORD(v1257)) ^ __ROR4__(v1262, 9) ^ v123);
          v124 = (__ROL4__((unsigned int)Src ^ 0xC81ECB17, 8) * HIDWORD(v1254) - __ROL4__(Src, 2)) ^ v1262;
          v125 = v1234;
          Src = (void *)((__ROR4__(-937506025 - v124, 11) * v1252 - __ROR4__(v124, 12)) ^ (unsigned int)Src);
          v1262 = ((unsigned int)Src >> 8) ^ (v1254 * ((unsigned int)Src ^ v1252)) ^ v124;
          v126 = v1243 ^ v1262;
          v127 = (unsigned int)v1273 ^ v1284 ^ v1262 ^ (unsigned int)Src;
          *(v1234 - 4) = v1243 ^ v1262;
          *v125 = v127;
          v128 = __ROR4__(v126, 8);
          *(v125 - 5) = v128;
          v129 = __ROR4__(v127, 8);
          *(v125 - 1) = v129;
          v130 = __ROR4__(v128, 8);
          *(v125 - 6) = v130;
          v131 = __ROR4__(v129, 8);
          *(v125 - 2) = v131;
          v132 = __ROR4__(v130, 8);
          v133 = __ROR4__(v131, 8);
          *(v125 - 7) = v132;
          *(v125 - 3) = v133;
          v112 = __ROR4__(v133, 8);
          v134 = v1249 == (LPVOID)1;
          v1249 = (char *)v1249 - 1;
          v1273 = (LPVOID)v116;
          v110 = (unsigned __int8 *)v1256;
          v1234 = v125 + 8;
          v111 = __ROR4__(v132, 8);
          v1262 = v111;
          v1243 = v113;
        }
        while ( !v134 );
        v96 = (unsigned int)v1255;
        v107 = v1247;
      }
      *(_QWORD *)&v107[v96] = v108;
      *(_DWORD *)v1019 = 24;
      v135 = GetProcessHeap();
      v136 = HeapAlloc(v135, 8u, *(SIZE_T *)v1019);
      v137 = v136;
      v1284 = (unsigned int)v136;
      if ( v136 )
      {
        v138 = v1238;
        *(_DWORD *)v1019 = v1238;
        *v136 = v1238;
        v139 = GetProcessHeap();
        v140 = HeapAlloc(v139, 8u, *(SIZE_T *)v1019);
        if ( !v140 )
          goto LABEL_220;
        v137[1] = v140;
        *(_DWORD *)v1019 = v138;
        memcpy(v140, v107, *(size_t *)v1019);
        v137[2] = 160;
        LODWORD(v1024) = 160;
        v141 = GetProcessHeap();
        v142 = HeapAlloc(v141, 8u, v1024);
        if ( !v142 )
          goto LABEL_220;
        v137[3] = v142;
        qmemcpy(v142, &unk_69D42C10, 0xA0u);
        v137 = (_DWORD *)v1284;
        *(_DWORD *)v1019 = 8;
        *(_DWORD *)(v1284 + 16) = 8;
        v143 = GetProcessHeap();
        v144 = HeapAlloc(v143, 8u, *(SIZE_T *)v1019);
        if ( v144 )
        {
          v137[5] = v144;
          v105 = 0;
          *v144 = dword_69D42CB0;
          v1246 = (unsigned int)v137;
          v137 = 0;
          v144[1] = dword_69D42CB4;
        }
        else
        {
LABEL_220:
          v105 = -1073741801;
        }
        if ( v137 )
        {
          if ( v137[1] )
          {
            v1025 = (void *)v137[1];
            v145 = GetProcessHeap();
            HeapFree(v145, 0, v1025);
            v137[1] = 0;
          }
          if ( v137[3] )
          {
            v1026 = (void *)v137[3];
            v146 = GetProcessHeap();
            HeapFree(v146, 0, v1026);
            v137[3] = 0;
          }
          if ( v137[5] )
          {
            v1027 = (void *)v137[5];
            v147 = GetProcessHeap();
            HeapFree(v147, 0, v1027);
            v137[5] = 0;
          }
          v148 = GetProcessHeap();
          HeapFree(v148, 0, v137);
        }
      }
      else
      {
        v105 = -1073741801;
      }
      if ( v105 < 0 )
      {
        v149 = (_DWORD *)v1246;
      }
      else
      {
        v149 = 0;
        v1258 = v1246;
      }
      v1028 = v1247;
      v150 = GetProcessHeap();
      HeapFree(v150, 0, v1028);
      if ( v149 )
      {
        if ( v149[1] )
        {
          v1029 = (void *)v149[1];
          v151 = GetProcessHeap();
          HeapFree(v151, 0, v1029);
          v149[1] = 0;
        }
        if ( v149[3] )
        {
          v1030 = (void *)v149[3];
          v152 = GetProcessHeap();
          HeapFree(v152, 0, v1030);
          v149[3] = 0;
        }
        if ( v149[5] )
        {
          v1031 = (void *)v149[5];
          v153 = GetProcessHeap();
          HeapFree(v153, 0, v1031);
          v149[5] = 0;
        }
        v154 = GetProcessHeap();
        HeapFree(v154, 0, v149);
      }
      v71 = v1257;
    }
    else
    {
      v105 = -1073741823;
    }
  }
  else
  {
    v105 = -1073741811;
  }
  v16 = v105 | 0x10000000;
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_455;
  LODWORD(v1254) = 4;
  v155 = *(_DWORD *)v1258;
  v156 = *(_DWORD *)(v1258 + 8);
  v1284 = *(_DWORD *)(v1258 + 16);
  v157 = RtlUIntAdd(4u, v155, (int *)&v1254);
  if ( v157 < 0
    || (v157 = RtlUIntAdd(v1254, 4, (int *)&v1254), v157 < 0)
    || (v157 = RtlUIntAdd(v1254, v156, (int *)&v1254), v157 < 0)
    || (v157 = RtlUIntAdd(v1254, 4, (int *)&v1254), v157 < 0)
    || (v157 = RtlUIntAdd(v1254, v1284, (int *)&v1254), v158 = v1254, v157 < 0) )
  {
    v158 = v1150;
  }
  v1243 = v158;
  if ( v157 >= 0 )
  {
    *(_DWORD *)v1019 = v158;
    v159 = GetProcessHeap();
    v160 = HeapAlloc(v159, 8u, *(SIZE_T *)v1019);
    v161 = v160;
    if ( v160 )
    {
      Src = v160;
      *v160 = *(_DWORD *)v1258;
      v157 = RtlUIntAdd((unsigned int)v160, 4, (int *)&Src);
      if ( v157 >= 0 )
      {
        v162 = (int *)v1258;
        *(_DWORD *)v1019 = *(_DWORD *)v1258;
        memcpy(Src, *(const void **)(v1258 + 4), *(size_t *)v1019);
        v157 = RtlUIntAdd((unsigned int)Src, *v162, (int *)&Src);
        if ( v157 >= 0 )
        {
          v163 = Src;
          *(_DWORD *)Src = *(_DWORD *)(v1258 + 8);
          v157 = RtlUIntAdd((unsigned int)v163, 4, (int *)&Src);
          if ( v157 >= 0 )
          {
            v164 = v1258;
            *(_DWORD *)v1019 = *(_DWORD *)(v1258 + 8);
            memcpy(Src, *(const void **)(v1258 + 12), *(size_t *)v1019);
            v157 = RtlUIntAdd((unsigned int)Src, *(_DWORD *)(v164 + 8), (int *)&Src);
            if ( v157 >= 0 )
            {
              v165 = Src;
              *(_DWORD *)Src = *(_DWORD *)(v1258 + 16);
              v157 = RtlUIntAdd((unsigned int)v165, 4, (int *)&Src);
              if ( v157 >= 0 )
              {
                v166 = v1258;
                *(_DWORD *)v1019 = *(_DWORD *)(v1258 + 16);
                memcpy(Src, *(const void **)(v1258 + 20), *(size_t *)v1019);
                v157 = RtlUIntAdd((unsigned int)Src, *(_DWORD *)(v166 + 16), (int *)&Src);
                if ( v157 >= 0 )
                {
                  v1248 = v161;
                  v161 = 0;
                  v1235 = v1243;
                }
              }
            }
          }
        }
      }
      if ( v161 )
      {
        v167 = GetProcessHeap();
        HeapFree(v167, 0, v161);
      }
    }
    else
    {
      v157 = -1073741801;
    }
  }
  v16 = v157 | 0x10000000;
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_455;
  v1246 = 0;
  v1243 = 0;
  v1212 = 8;
  v168 = RtlUIntAdd(8u, v1239, (int *)&v1212);
  v16 = v168 | 0x10000000;
  v1262 = v168 | 0x10000000;
  if ( v168 >= 0 )
  {
    v169 = (v1212 + 7) & 0xFFFFFFF8;
    if ( v169 >= v1212 )
    {
      v1203 = (v1212 + 7) & 0xFFFFFFF8;
      v16 = RtlUIntAdd(v169, 8, (int *)&v1203);
      v170 = v1203;
      v1262 = v16;
      if ( v16 >= 0 )
        goto LABEL_270;
    }
    else
    {
      v16 = -1073741675;
      v1262 = -1073741675;
    }
    v170 = v1177;
LABEL_270:
    Size_4 = v170;
    if ( v16 >= 0 )
    {
      if ( dwBytes && v71 > 1 )
      {
        v171 = (int *)dwBytes;
        v172 = 0;
        v1256 = (void *)dwBytes;
        while ( 1 )
        {
          v1284 = *v171;
          v16 = RtlUIntAdd((unsigned int)v171, 4, (int *)&v1256);
          v1262 = v16;
          if ( v16 < 0 )
            break;
          v16 = RtlUIntAdd((unsigned int)v1256, v1284, (int *)&v1256);
          v1262 = v16;
          if ( v16 < 0 )
            break;
          v171 = (int *)v1256;
          if ( ++v172 )
          {
            v173 = *(_DWORD *)v1256;
            v16 = RtlUIntAdd((unsigned int)v1256, 4, (int *)&v1256);
            v1262 = v16;
            if ( v16 < 0 )
              break;
            if ( v71 <= 2 )
              goto LABEL_272;
            v174 = dwBytes;
            v175 = 0;
            while ( 1 )
            {
              v176 = v174 + 4;
              if ( v174 + 4 < v174 )
              {
                v16 = -1073741675;
                goto LABEL_299;
              }
              v174 = *(_DWORD *)v174 + v176;
              v177 = v174;
              if ( v174 < v176 )
                v174 = -1;
              v16 = v177 < v176 ? 0xC0000095 : 0;
              v1262 = v16;
              if ( v177 < v176 )
                break;
              if ( (unsigned int)++v175 >= 2 )
              {
                v178 = *(_DWORD *)v174;
                v16 = RtlUIntAdd(v174, 4, (int *)&v1284);
                v1262 = v16;
                if ( v16 >= 0 )
                  goto LABEL_289;
                break;
              }
            }
            v178 = v1243;
            if ( v16 < 0 )
              break;
LABEL_289:
            LODWORD(v1254) = 4;
            v16 = RtlUIntAdd(4u, Size_4, (int *)&v1254);
            v1262 = v16;
            if ( v16 >= 0 )
            {
              v16 = RtlUIntAdd(v1254, 4, (int *)&v1254);
              v1262 = v16;
              if ( v16 >= 0 )
              {
                v16 = RtlUIntAdd(v1254, v173, (int *)&v1254);
                v1262 = v16;
                if ( v16 >= 0 )
                {
                  v16 = RtlUIntAdd(v1254, 4, (int *)&v1254);
                  v1262 = v16;
                  if ( v16 >= 0 )
                  {
                    v16 = RtlUIntAdd(v1254, v178, (int *)&v1254);
                    v1262 = v16;
                    if ( v16 >= 0 )
                    {
                      if ( (unsigned int)v1254 > 0x400000 )
                      {
                        v16 = -2147418113;
                        goto LABEL_454;
                      }
                      v179 = v1254;
                      LODWORD(v1261) = v1254;
                      goto LABEL_301;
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
LABEL_272:
        v16 = -1073741811;
LABEL_299:
        v1262 = v16;
      }
    }
  }
  v179 = v1261;
LABEL_301:
  if ( v16 < 0 )
    goto LABEL_455;
  *(_DWORD *)v1019 = v179;
  v180 = GetProcessHeap();
  v181 = HeapAlloc(v180, 8u, *(SIZE_T *)v1019);
  if ( v181 )
  {
    v182 = v181;
    v1245 = v181;
    v16 = 0x10000000;
  }
  else
  {
    v182 = v1245;
    v16 = -805306345;
  }
  v1262 = v16;
  if ( v16 < 0 )
    goto LABEL_455;
  if ( !v1248 || !v182 )
  {
    v16 = -2147024809;
LABEL_454:
    v1262 = v16;
    goto LABEL_455;
  }
  v1170 = 0;
  v1168[0] = (unsigned int)v1248;
  v1168[2] = v1235;
  v1168[1] = (unsigned int)v182;
  v1169 = v179;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( NtQuerySystemInformation )
    {
      v187 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
               NtQuerySystemInformation,
               134,
               v1168,
               20,
               0);
      v16 = v187 | 0x10000000;
      v1262 = v187 | 0x10000000;
      if ( v187 < 0 )
      {
        v179 = v1261;
      }
      else
      {
        v179 = v1169;
        LODWORD(v1261) = v1169;
      }
      goto LABEL_321;
    }
    LastError = GetLastError();
    v16 = LastError;
    v1262 = LastError;
    v184 = LastError < 0;
    if ( LastError > 0 )
    {
      v16 = (unsigned __int16)LastError | 0x80070000;
      v1262 = v16;
      v184 = 1;
    }
    v179 = v1261;
  }
  else
  {
    v183 = GetLastError();
    v16 = v183;
    v1262 = v183;
    v184 = v183 < 0;
    if ( v183 > 0 )
    {
      v16 = (unsigned __int16)v183 | 0x80070000;
      v1262 = v16;
      v184 = 1;
    }
  }
  if ( !v184 )
  {
    v16 = -2147467259;
    v1262 = -2147467259;
  }
LABEL_321:
  if ( v16 == -805306333 )
  {
    v16 = -2147024774;
    goto LABEL_454;
  }
  if ( v16 >= 0 )
  {
    v188 = 0;
    if ( v179 < 4 )
    {
LABEL_325:
      v189 = -1073741762;
      goto LABEL_378;
    }
    v190 = *(_DWORD *)v1245;
    v191 = (char *)v1245 + 4;
    v1246 = *(_DWORD *)v1245;
    if ( (char *)v1245 + 4 < v1245 )
      goto LABEL_377;
    if ( v179 - 4 < v190 )
      goto LABEL_325;
    v192 = (unsigned int *)&v191[v190];
    if ( &v191[v190] < v191 || v190 + 4 < 4 )
      goto LABEL_377;
    if ( (unsigned int)v1261 - (v190 + 4) < 4 )
      goto LABEL_325;
    v193 = *v192;
    Size_4 = (int)(v192 + 1);
    if ( v192 + 1 < v192 )
      goto LABEL_377;
    v194 = v190 + 8;
    if ( v190 + 8 < v190 + 4 )
      goto LABEL_377;
    if ( (unsigned int)v1261 - v194 < v193 )
      goto LABEL_325;
    if ( v193 + Size_4 < Size_4 || v193 + v194 < v194 )
      goto LABEL_377;
    if ( (unsigned int)v1261 - (v193 + v194) < 4 )
      goto LABEL_325;
    v195 = *(char **)(v193 + Size_4);
    v1243 = v193 + Size_4 + 4;
    v1238 = (int)v195;
    if ( v1243 < v193 + Size_4 )
      goto LABEL_377;
    v196 = v193 + v194;
    v197 = v193 + v194 + 4;
    if ( v197 < v196 )
      goto LABEL_377;
    if ( (unsigned int)v1261 - v197 < (unsigned int)v195 )
      goto LABEL_325;
    v1284 = (unsigned int)&v195[v197];
    if ( (unsigned int)&v195[v197] < v197 )
    {
LABEL_377:
      v189 = -1073741675;
      goto LABEL_378;
    }
    if ( (_DWORD)v1261 != v1284 || &v195[v193 + 12 + v1246] != (char *)v1261 )
      goto LABEL_325;
    *(_DWORD *)v1019 = 24;
    v198 = GetProcessHeap();
    v199 = HeapAlloc(v198, 8u, *(SIZE_T *)v1019);
    if ( !v199 )
    {
      v189 = -1073741801;
LABEL_367:
      if ( v189 >= 0 )
      {
        v1253 = v188;
        v188 = 0;
      }
      if ( v188 )
      {
        if ( v188[1] )
        {
          v1035 = (void *)v188[1];
          v211 = GetProcessHeap();
          HeapFree(v211, 0, v1035);
          v188[1] = 0;
        }
        if ( v188[3] )
        {
          v1036 = (void *)v188[3];
          v212 = GetProcessHeap();
          HeapFree(v212, 0, v1036);
          v188[3] = 0;
        }
        if ( v188[5] )
        {
          v1037 = (void *)v188[5];
          v213 = GetProcessHeap();
          HeapFree(v213, 0, v1037);
          v188[5] = 0;
        }
        v214 = GetProcessHeap();
        HeapFree(v214, 0, v188);
      }
LABEL_378:
      v215 = v1253;
      v16 = v189 | 0x10000000;
      v1262 = v16;
      if ( v16 < 0 )
        goto LABEL_456;
      v216 = 0;
      v1247 = 0;
      v1278 = 0;
      if ( !v1253 || (v217 = (unsigned __int8 *)*((_DWORD *)v1253 + 1), (v1238 = (int)v217) == 0) )
      {
        v16 = -805306355;
        v1262 = -805306355;
        goto LABEL_456;
      }
      v218 = *(_DWORD *)v1253;
      if ( !*(_DWORD *)v1253 )
      {
        v16 = -805306355;
        goto LABEL_454;
      }
      LODWORD(v1240) = 0;
      v219 = v218 - 8;
      *(_DWORD *)v1019 = v219;
      LODWORD(v1261) = v219;
      v220 = GetProcessHeap();
      v221 = HeapAlloc(v220, 0, *(SIZE_T *)v1019);
      v1249 = v221;
      if ( !v221 )
        goto LABEL_418;
      Size_4 = (int)v217;
      v1272 = -1419157410;
      v222 = 0;
      HIDWORD(v1254) = v221;
      v1273 = (LPVOID)133239679;
      v223 = v219 & 7;
      if ( (v219 & 7) != 0 )
      {
        v1250 = 0;
        v224 = 0;
        v1256 = 0;
        v1243 = 0;
        v225 = 56;
        do
        {
          v226 = *v217++;
          if ( v224 >= 4 )
            v1250 |= v226 << v225;
          else
            v1256 = (void *)((v226 << (v225 - 32)) | (unsigned int)v1256);
          v225 -= 8;
          v224 = v1243 + 1;
          v1243 = v224;
        }
        while ( v224 < v223 );
        v219 = v1261;
        Size_4 = (int)v217;
        v227 = (unsigned int)v1256 ^ 0x92F65A5;
        v228 = v1250 ^ 0x699A899C;
        Src = (void *)((unsigned int)v1256 ^ 0x92F65A5);
        v229 = 0;
        v1262 = v1250 ^ 0x699A899C;
        v1246 = (unsigned int)v1256 ^ 0x92F65A5;
        v1255 = (LPVOID)(v1250 ^ 0x699A899C);
        if ( v223 )
        {
          v230 = (_BYTE *)HIDWORD(v1254);
          do
          {
            v1284 = (unsigned int)(v230 + 1);
            if ( v229 >= 4 )
            {
              v1255 = (LPVOID)__ROL4__(v1255, 8);
              v231 = (char)v1255;
            }
            else
            {
              v1246 = __ROL4__(v1246, 8);
              v231 = v1246;
            }
            *v230 = v231;
            ++v229;
            v230 = (_BYTE *)v1284;
          }
          while ( v229 < v223 );
          v228 = v1262;
          v219 = v1261;
          HIDWORD(v1254) = v1284;
          v227 = (unsigned int)Src;
        }
        if ( (unsigned int)v223 <= 4 )
        {
          v1262 = 0;
          if ( (unsigned int)v223 < 4 )
            Src = (void *)(v227 >> (8 * (4 - v223)) << (8 * (4 - v223)));
        }
        else
        {
          v1262 = v228 >> (8 * (8 - v223)) << (8 * (8 - v223));
        }
        v217 = (unsigned __int8 *)Size_4;
      }
      else
      {
        v1256 = 0;
        v1250 = -1;
        v1262 = 0;
        Src = 0;
      }
      v1234 = (_BYTE *)(v219 >> 3);
      if ( v219 >> 3 )
      {
        LODWORD(v1254) = HIWORD(v1272);
        v1257 = 0x605E0000137FLL;
        v232 = (unsigned int)Src;
        v1252 = HIWORD(v1273);
        v233 = v217 + 2;
        v1243 = -1399295199;
        v1273 = (LPVOID)(HIDWORD(v1254) + 7);
        v1246 = (unsigned int)(v217 + 2);
        do
        {
          v234 = v233[2] << 8;
          v235 = *v233 | ((*(v233 - 1) | (*(v233 - 2) << 8)) << 8);
          v1246 += 8;
          v236 = v233[1] | (v235 << 8);
          v237 = v233[3] | v234;
          v238 = v233[4];
          Src = (void *)(v236 ^ v232);
          v239 = v233[5] | ((v238 | (v237 << 8)) << 8);
          v1262 ^= v236 ^ v232 ^ v1243 ^ v239;
          v240 = (v1257 * __ROL4__(v1262 + 1419157410, 5) + __ROL4__(v1262, 10)) ^ v236 ^ v232;
          v1262 ^= v1254 * __ROR4__(v240 + 133239679, 9) - __ROL4__(v240, 2);
          v241 = (HIDWORD(v1257) * (v1262 - v1257) - (v1262 >> 13)) ^ v240;
          v242 = (v1252 * __ROL4__(v1254 ^ v241, 6) - __ROL4__(v241, 2)) ^ v1262;
          v243 = (133239679 - (v242 ^ 0xAB69605E)) ^ v241;
          v1262 = (v1254 * (v1257 ^ v243)) ^ __ROR4__(v243, 6) ^ v242;
          v244 = (HIDWORD(v1257) * __ROR4__(v1262 + 133239679, 15) + __ROL4__(v1262, 2)) ^ v243;
          v1262 ^= v1252 * __ROR4__(v244 + 1419157410, 14) - __ROL4__(v244, 8);
          v245 = (v1257 * __ROR4__(v1262 ^ 0xAB69605E, 12)) ^ __ROR4__(v1262, 10) ^ v244;
          v1262 ^= (v245 >> 10) ^ (v1254 * (v1252 ^ v245));
          v246 = (v1252 * (HIDWORD(v1257) + __ROR4__(~v1262, 5))) ^ v245;
          v1262 ^= (v246 - v1252) ^ 0xAB69605E;
          Src = (void *)(((v1262 >> 2) + __ROL4__(v1252 ^ v1262, 2) * v1257) ^ v246);
          v1262 ^= __ROR4__((char *)Src - 133239679, 6) * v1254 + __ROL4__(Src, 7);
          Src = (void *)((HIDWORD(v1257) * (v1257 ^ v1262) + __ROR4__(v1262, 9)) ^ (unsigned int)Src);
          v247 = (__ROL4__(v1254 ^ (unsigned int)Src, 5) * v1252 + __ROL4__(Src, 7)) ^ v1262;
          Src = (void *)(v1243 ^ v247 ^ (unsigned int)Src);
          v1262 = (v1257 * (__ROR4__(Src, 3) - v1254)) ^ v247;
          Src = (void *)((__ROR4__(v1262 - 133239679, 1) * HIDWORD(v1257) - __ROR4__(v1262, 6)) ^ (unsigned int)Src);
          v1262 ^= __ROL4__((char *)Src - 1419157410, 3) * v1252 + __ROL4__(Src, 14);
          Src = (void *)((__ROL4__(v1262 - 1419157410, 15) * v1257 - __ROR4__(v1262, 14)) ^ (unsigned int)Src);
          v1262 ^= ((unsigned int)Src >> 3) ^ (v1254 * (HIDWORD(v1257) ^ (unsigned int)Src));
          v248 = (unsigned int)v1256 ^ (unsigned int)Src;
          v1256 = (void *)v236;
          v249 = v1250 ^ v1262;
          v250 = (__ROL4__(v1262 ^ 0x7F1137F, 4) * HIDWORD(v1257)) ^ __ROL4__(v1262, 2) ^ v248;
          v251 = v1273;
          v1250 = v239;
          *((char *)v1273 - 4) = v250;
          *v251 = v249;
          v252 = __ROR4__(v250, 8);
          *(v251 - 5) = v252;
          v253 = __ROR4__(v249, 8);
          *(v251 - 1) = v253;
          v254 = __ROR4__(v252, 8);
          *(v251 - 6) = v254;
          v255 = __ROR4__(v253, 8);
          *(v251 - 2) = v255;
          v256 = __ROR4__(v254, 8);
          v257 = __ROR4__(v255, 8);
          *(v251 - 7) = v256;
          *(v251 - 3) = v257;
          v232 = __ROR4__(v256, 8);
          v1262 = __ROR4__(v257, 8);
          v134 = v1234-- == (_BYTE *)1;
          v1273 = v251 + 8;
          v233 = (unsigned __int8 *)v1246;
        }
        while ( !v134 );
        v219 = v1261;
      }
      v258 = v1249;
      for ( k = 0; k < v219; ++k )
        v222 ^= *((_BYTE *)v1249 + k);
      if ( v222 != *(_DWORD *)(v219 + v1238) || *(_DWORD *)(v219 + v1238 + 4) )
      {
        v216 = (unsigned int *)v1278;
        v260 = -1073425151;
      }
      else
      {
        v216 = (unsigned int *)v1249;
        v1247 = (char *)v219;
        v260 = v1240;
        v258 = 0;
      }
      if ( v258 )
      {
        v261 = GetProcessHeap();
        HeapFree(v261, 0, v258);
      }
      if ( v260 >= 0 )
      {
        v262 = v216;
        v1244 = v216;
        v216 = 0;
        v1237[0] = v1247;
        v16 = 0x10000000;
      }
      else
      {
LABEL_418:
        v262 = (unsigned int *)v1244;
        v16 = -805306367;
      }
      v1262 = v16;
      if ( v216 )
      {
        v263 = GetProcessHeap();
        HeapFree(v263, 0, v216);
      }
      if ( v16 < 0 )
        goto LABEL_455;
      if ( v1237[0] < (LPVOID)4 )
        goto LABEL_423;
      v265 = v262 + 1;
      v1284 = *v262;
      if ( v262 + 1 >= v262 )
      {
        if ( (unsigned int)v1237[0] - 4 < 4 )
          goto LABEL_423;
        v266 = *v265;
        v267 = (char *)(v265 + 1);
        if ( v265 + 1 < v265 )
          goto LABEL_452;
        if ( (char *)v1237[0] - 8 < (LPVOID)v266 )
          goto LABEL_423;
        if ( v266 >= 0xFFFFFFF8 )
          goto LABEL_452;
        v268 = (unsigned int)&v267[v266];
        if ( (char *)v1237[0] + (unsigned int)v1244 < &v267[v266]
          || (unsigned int)v1244 + (char *)v1237[0] - v266 - v267 >= 8 )
        {
LABEL_423:
          v264 = -1073741762;
LABEL_453:
          v16 = v264 | 0x10000000;
          goto LABEL_454;
        }
        v269 = 0;
        v1246 = 0;
        if ( v265 == (unsigned int *)-4 )
          goto LABEL_441;
        v270 = (char *)(v265 + 1);
        if ( v268 >= (unsigned int)v267 )
        {
          if ( v268 > (unsigned int)v267 )
          {
            while ( v270 + 4 >= v270 )
            {
              if ( (unsigned int)(v270 + 4) > v268 )
                goto LABEL_444;
              if ( *(_DWORD *)v270 >= 0xFFFFFFFC )
              {
                v264 = -1073741675;
                goto LABEL_449;
              }
              v271 = &v270[*(_DWORD *)v270 + 4];
              if ( v271 < v270 )
                goto LABEL_452;
              v270 += *(_DWORD *)v270 + 4;
              if ( (unsigned int)v271 > v268 )
                goto LABEL_444;
              ++v1246;
              if ( (unsigned int)v271 >= v268 )
                goto LABEL_440;
            }
            goto LABEL_452;
          }
LABEL_440:
          if ( v270 != (char *)v268 )
          {
LABEL_444:
            v264 = -1073741811;
            goto LABEL_453;
          }
LABEL_441:
          if ( !v266
            || (*(_DWORD *)v1019 = v266, v272 = GetProcessHeap(), (v269 = HeapAlloc(v272, 8u, *(SIZE_T *)v1019)) != 0) )
          {
            if ( v267 )
            {
              *(_DWORD *)v1019 = v266;
              memcpy(v269, v267, *(size_t *)v1019);
            }
            v1226 = v269;
            v1224 = v1246;
            v264 = 0;
          }
          else
          {
            v264 = -1073741801;
          }
LABEL_449:
          if ( v264 < 0 || v1284 == v1224 )
            goto LABEL_453;
          goto LABEL_423;
        }
      }
LABEL_452:
      v264 = -1073741675;
      goto LABEL_453;
    }
    if ( v1245 == (LPVOID)-4 )
    {
      *v199 = 0;
      v199[1] = 0;
    }
    else
    {
      *(_DWORD *)v1019 = v1246;
      *v199 = v1246;
      v200 = GetProcessHeap();
      v201 = HeapAlloc(v200, 8u, *(SIZE_T *)v1019);
      if ( !v201 )
      {
LABEL_347:
        v189 = -1073741801;
        goto LABEL_359;
      }
      v199[1] = v201;
      *(_DWORD *)v1019 = v1246;
      memcpy(v201, (char *)v1245 + 4, *(size_t *)v1019);
    }
    if ( Size_4 )
    {
      *(_DWORD *)v1019 = v193;
      v199[2] = v193;
      v202 = GetProcessHeap();
      v203 = HeapAlloc(v202, 8u, *(SIZE_T *)v1019);
      if ( !v203 )
        goto LABEL_347;
      v199[3] = v203;
      *(_DWORD *)v1019 = v193;
      memcpy(v203, (const void *)Size_4, *(size_t *)v1019);
    }
    else
    {
      v199[2] = 0;
      v199[3] = 0;
    }
    if ( v1243 )
    {
      v204 = v1238;
      *(_DWORD *)v1019 = v1238;
      v199[4] = v1238;
      v205 = GetProcessHeap();
      v206 = HeapAlloc(v205, 8u, *(SIZE_T *)v1019);
      if ( !v206 )
        goto LABEL_347;
      v199[5] = v206;
      *(_DWORD *)v1019 = v204;
      memcpy(v206, (const void *)v1243, *(size_t *)v1019);
    }
    else
    {
      v199[4] = 0;
      v199[5] = 0;
    }
    v188 = v199;
    v199 = 0;
    v189 = 0;
LABEL_359:
    if ( v199 )
    {
      if ( v199[1] )
      {
        v1032 = (void *)v199[1];
        v207 = GetProcessHeap();
        HeapFree(v207, 0, v1032);
        v199[1] = 0;
      }
      if ( v199[3] )
      {
        v1033 = (void *)v199[3];
        v208 = GetProcessHeap();
        HeapFree(v208, 0, v1033);
        v199[3] = 0;
      }
      if ( v199[5] )
      {
        v1034 = (void *)v199[5];
        v209 = GetProcessHeap();
        HeapFree(v209, 0, v1034);
        v199[5] = 0;
      }
      v210 = GetProcessHeap();
      HeapFree(v210, 0, v199);
    }
    goto LABEL_367;
  }
LABEL_455:
  v215 = v1253;
LABEL_456:
  if ( v1236 )
  {
    v1038 = v1236;
    v273 = GetProcessHeap();
    HeapFree(v273, 0, v1038);
  }
  v274 = (_DWORD *)v1258;
  if ( v1258 )
  {
    if ( *(_DWORD *)(v1258 + 4) )
    {
      v1039 = *(void **)(v1258 + 4);
      v275 = GetProcessHeap();
      HeapFree(v275, 0, v1039);
      v274[1] = 0;
    }
    if ( v274[3] )
    {
      v1040 = (void *)v274[3];
      v276 = GetProcessHeap();
      HeapFree(v276, 0, v1040);
      v274[3] = 0;
    }
    if ( v274[5] )
    {
      v1041 = (void *)v274[5];
      v277 = GetProcessHeap();
      HeapFree(v277, 0, v1041);
      v274[5] = 0;
    }
    v278 = GetProcessHeap();
    HeapFree(v278, 0, v274);
  }
  if ( v1248 )
  {
    v1042 = v1248;
    v279 = GetProcessHeap();
    HeapFree(v279, 0, v1042);
  }
  if ( v1245 )
  {
    v1043 = v1245;
    v280 = GetProcessHeap();
    HeapFree(v280, 0, v1043);
  }
  if ( v215 )
  {
    if ( v215[1] )
    {
      v1044 = (void *)v215[1];
      v281 = GetProcessHeap();
      HeapFree(v281, 0, v1044);
      v215[1] = 0;
    }
    if ( v215[3] )
    {
      v1045 = (void *)v215[3];
      v282 = GetProcessHeap();
      HeapFree(v282, 0, v1045);
      v215[3] = 0;
    }
    if ( v215[5] )
    {
      v1046 = (void *)v215[5];
      v283 = GetProcessHeap();
      HeapFree(v283, 0, v1046);
      v215[5] = 0;
    }
    v284 = GetProcessHeap();
    HeapFree(v284, 0, v215);
  }
  if ( v1244 )
  {
    v1047 = v1244;
    v285 = GetProcessHeap();
    HeapFree(v285, 0, v1047);
  }
  if ( v16 < 0 )
    goto LABEL_35;
  if ( !v1224 )
    goto LABEL_482;
  if ( v1226 )
  {
    v287 = *(_DWORD *)v1226;
    v1237[0] = v1226;
    v16 = RtlUIntAdd((unsigned int)v1226, 4, (int *)v1237);
    v1262 = v16;
    if ( v16 < 0 )
    {
      v287 = v1143;
      v288 = v1142;
    }
    else
    {
      v288 = v287 != 0 ? (int *)v1237[0] : 0;
    }
    if ( v16 >= 0 )
    {
      if ( v287 != 4 )
        goto LABEL_117;
      v286 = *v288;
      v1251 = v286;
      goto LABEL_486;
    }
  }
  else
  {
    v16 = -1073741811;
    v1262 = -1073741811;
  }
  v286 = v1251;
LABEL_486:
  if ( v16 < 0 )
    goto LABEL_35;
  if ( v286 == -805306333 )
  {
    v286 = -2147024774;
    v1251 = -2147024774;
  }
  if ( v286 != -2147024774 )
  {
    v16 = v286;
    v1262 = v286;
    if ( v286 < 0 )
      goto LABEL_35;
  }
  if ( v1224 != 6 )
  {
LABEL_482:
    v16 = -1073425151;
    goto LABEL_118;
  }
  if ( v1226 )
  {
    HIDWORD(v1257) = v1226;
    v289 = *(_DWORD *)v1226;
    v16 = RtlUIntAdd((unsigned int)v1226, 4, (int *)&v1257 + 1);
    v1262 = v16;
    if ( v16 < 0
      || (v16 = RtlUIntAdd(HIDWORD(v1257), v289, (int *)&v1257 + 1), v1262 = v16, v16 < 0)
      || (v290 = *(_DWORD *)HIDWORD(v1257), v16 = RtlUIntAdd(HIDWORD(v1257), 4, (int *)&v1257 + 1), v1262 = v16, v16 < 0) )
    {
      v290 = v1141;
      v291 = v1140;
    }
    else
    {
      v291 = v290 != 0 ? HIDWORD(v1257) : 0;
    }
    if ( v16 < 0 )
    {
      v1246 = v1182;
      v1248 = v1181;
    }
    else
    {
      if ( v290 != 8 )
        goto LABEL_117;
      v1248 = *(LPVOID *)v291;
      v1246 = *(_DWORD *)(v291 + 4);
    }
  }
  else
  {
    v16 = -1073741811;
    v1262 = -1073741811;
    v1246 = v1182;
    v1248 = v1181;
  }
  if ( v16 < 0 )
    goto LABEL_35;
  if ( v1226 )
  {
    v292 = (unsigned int)v1226;
    v293 = 0;
    while ( 1 )
    {
      v294 = v292 + 4;
      if ( v292 + 4 < v292 )
      {
        v16 = -1073741675;
        goto LABEL_525;
      }
      v292 = *(_DWORD *)v292 + v294;
      v295 = v292;
      if ( v292 < v294 )
        v292 = -1;
      v1237[0] = (LPVOID)v292;
      v16 = v295 < v294 ? 0xC0000095 : 0;
      v1262 = v16;
      if ( v295 < v294 )
        break;
      if ( (unsigned int)++v293 >= 2 )
      {
        v296 = *(_DWORD *)v292;
        v16 = RtlUIntAdd(v292, 4, (int *)v1237);
        v1262 = v16;
        if ( v16 >= 0 )
        {
          v297 = v296 != 0 ? (const void **)v1237[0] : 0;
          goto LABEL_521;
        }
        break;
      }
    }
    v296 = v1138;
    v297 = v1137;
LABEL_521:
    if ( v16 < 0 )
      goto LABEL_526;
    if ( v296 != 4 )
      goto LABEL_117;
    v298 = *v297;
  }
  else
  {
    v16 = -1073741811;
LABEL_525:
    v1262 = v16;
LABEL_526:
    v298 = v1201;
  }
  if ( v16 < 0 )
    goto LABEL_35;
  if ( !v1226 )
  {
    v16 = -1073741811;
    goto LABEL_118;
  }
  v299 = (unsigned int)v1226;
  for ( m = 0; m < 3; ++m )
  {
    v301 = v299 + 4;
    if ( v299 + 4 < v299 )
      goto LABEL_146;
    v299 = *(_DWORD *)v299 + v301;
    v302 = v299;
    if ( v299 < v301 )
      v299 = -1;
    v1237[0] = (LPVOID)v299;
    v16 = v302 < v301 ? 0xC0000095 : 0;
    v1262 = v16;
    if ( v302 < v301 )
      goto LABEL_538;
  }
  v303 = *(_DWORD *)v299;
  v1243 = *(_DWORD *)v299;
  v16 = RtlUIntAdd(v299, 4, (int *)v1237);
  v1262 = v16;
  if ( v16 < 0 )
  {
LABEL_538:
    v304 = v1135;
    v1243 = v1136;
  }
  else
  {
    v304 = v303 != 0 ? v1237[0] : 0;
  }
  if ( v16 < 0 )
    goto LABEL_35;
  v305 = (unsigned int)v1226;
  for ( n = 0; n < 4; ++n )
  {
    v307 = v305 + 4;
    if ( v305 + 4 < v305 )
    {
      v16 = -1073741675;
      v1262 = -1073741675;
      goto LABEL_553;
    }
    v305 = *(_DWORD *)v305 + v307;
    v308 = v305;
    v1284 = v305;
    if ( v305 < v307 )
      v305 = -1;
    v1237[0] = (LPVOID)v305;
    v16 = v308 < v307 ? 0xC0000095 : 0;
    v1262 = v16;
    if ( v1284 < v307 )
      goto LABEL_548;
  }
  v1284 = *(_DWORD *)v305;
  v16 = RtlUIntAdd(v305, 4, (int *)v1237);
  v1262 = v16;
  if ( v16 < 0 )
  {
LABEL_548:
    v309 = v1134;
    v310 = v1133;
  }
  else
  {
    v309 = v1284;
    v310 = v1284 != 0 ? (void **)v1237[0] : 0;
  }
  if ( v16 >= 0 )
  {
    if ( v309 == 4 )
    {
      v311 = *v310;
      goto LABEL_554;
    }
LABEL_117:
    v16 = -1073741789;
LABEL_118:
    v1262 = v16;
    goto LABEL_35;
  }
LABEL_553:
  v311 = v1183;
LABEL_554:
  v1244 = v311;
  if ( v16 < 0 )
    goto LABEL_35;
  v312 = (unsigned int)v1226;
  for ( ii = 0; ii < 5; ++ii )
  {
    v314 = v312 + 4;
    if ( v312 + 4 < v312 )
    {
      v16 = -1073741675;
      v1262 = -1073741675;
      goto LABEL_568;
    }
    v312 = *(_DWORD *)v312 + v314;
    v315 = v312;
    v1284 = v312;
    if ( v312 < v314 )
      v312 = -1;
    v1237[0] = (LPVOID)v312;
    v16 = v315 < v314 ? 0xC0000095 : 0;
    v1262 = v16;
    if ( v1284 < v314 )
      goto LABEL_563;
  }
  v1284 = *(_DWORD *)v312;
  v16 = RtlUIntAdd(v312, 4, (int *)v1237);
  v1262 = v16;
  if ( v16 < 0 )
  {
LABEL_563:
    v316 = v1132;
    v317 = v1131;
  }
  else
  {
    v316 = v1284;
    v317 = v1284 != 0 ? (const void **)v1237[0] : 0;
  }
  if ( v16 < 0 )
  {
LABEL_568:
    v318 = v1231;
    goto LABEL_569;
  }
  if ( v316 != 4 )
    goto LABEL_117;
  v318 = (void *)*v317;
LABEL_569:
  if ( v16 < 0 )
    goto LABEL_35;
  if ( v1233 != v1248 || v1276 != v1246 )
    goto LABEL_482;
  v1282 = (int)v318;
  if ( (unsigned int)v1244 <= 4 && v1243 <= 4 )
  {
    *(_DWORD *)v1019 = v1243;
    v1014 = v304;
    v15 = v1259;
    memcpy(v1259, v1014, *(size_t *)v1019);
    Size = (unsigned int)v298;
    goto LABEL_578;
  }
  v16 = -2147024774;
  Size = (unsigned int)v298;
  v1262 = -2147024774;
LABEL_35:
  v15 = v1259;
LABEL_36:
  v19 = (LPVOID)dwBytes;
LABEL_37:
  if ( v19 )
  {
    v1020 = v19;
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v1020);
  }
  if ( v1226 )
  {
    v1021 = v1226;
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v1021);
  }
  if ( HIDWORD(v1240) )
  {
    v1022 = (void *)HIDWORD(v1240);
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v1022);
  }
  if ( v1280 )
  {
    v1023 = (void *)v1280;
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v1023);
  }
  if ( v16 < 0 )
  {
LABEL_883:
    v505 = hModule;
    v504 = v1228;
    goto LABEL_884;
  }
  if ( v1282 )
  {
    v1237[0] = 0;
    HIDWORD(v1254) = 0;
    v1192 = 0;
    v1193 = 0;
    v1194 = 0;
    *(_DWORD *)v1019 = 160;
    v26 = GetProcessHeap();
    v27 = HeapAlloc(v26, 8u, *(SIZE_T *)v1019);
    v1238 = (int)v27;
    if ( !v27 )
      goto LABEL_870;
    v1237[0] = v27;
    qmemcpy(v27, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v1019 = 8;
    v28 = GetProcessHeap();
    v29 = HeapAlloc(v28, 8u, *(SIZE_T *)v1019);
    LODWORD(v1240) = v29;
    if ( !v29 )
      goto LABEL_870;
    v30 = v29;
    *v29 = dword_69D42D58;
    v29[1] = dword_69D42D5C;
    HIDWORD(v1254) = v29;
    v31 = __rdtsc();
    HIDWORD(v1240) = HIDWORD(v31);
    v1278 = v31;
    dwBytes = 0;
    if ( (RtlUIntAdd(4u, 4, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd(0, v1284, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 160, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v1284, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v1284, (int *)&dwBytes) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd(dwBytes, v1284, (int *)&dwBytes) & 0x80000000) != 0 )
    {
      v499 = 0;
      goto LABEL_874;
    }
    v32 = dwBytes;
    *(_DWORD *)v1019 = dwBytes;
    v33 = GetProcessHeap();
    v34 = (char *)HeapAlloc(v33, 8u, *(SIZE_T *)v1019);
    v35 = v34;
    Src = v34;
    if ( !v34 )
    {
LABEL_870:
      v499 = 0;
      goto LABEL_873;
    }
    if ( (RtlUIntAdd((unsigned int)v34, 4, (int *)&v1284) & 0x80000000) == 0 )
    {
      v36 = (int *)Src;
      v37 = (int *)&v35[v32];
      v1280 = (unsigned int)v37;
      if ( (char *)Src + 8 <= (char *)v37 )
      {
        v38 = (_DWORD *)v1284;
        *(_DWORD *)Src = 4;
        *v38 = 4;
        v1282 = 0;
        v39 = v36;
        v1248 = v36;
        do
        {
          if ( (RtlUIntAdd(4u, *v39, (int *)&v1284) & 0x80000000) != 0
            || (RtlUIntAdd((unsigned int)v39, v1284, (int *)&v1248) & 0x80000000) != 0 )
          {
            goto LABEL_872;
          }
          v39 = (int *)v1248;
          ++v1282;
        }
        while ( !v1282 );
        if ( (RtlUIntAdd((unsigned int)v1248, 4, (int *)&v1284) & 0x80000000) == 0 && v39 + 41 <= v37 )
        {
          v40 = (void *)v1284;
          *v39 = 160;
          qmemcpy(v40, (const void *)v1238, 0xA0u);
          v41 = (int *)Src;
          v42 = 0;
          v1248 = Src;
          do
          {
            if ( (RtlUIntAdd(4u, *v41, (int *)&v1284) & 0x80000000) != 0
              || (RtlUIntAdd((unsigned int)v41, v1284, (int *)&v1248) & 0x80000000) != 0 )
            {
              goto LABEL_872;
            }
            v41 = (int *)v1248;
            ++v42;
          }
          while ( v42 < 2 );
          if ( (RtlUIntAdd((unsigned int)v1248, 4, (int *)&v1284) & 0x80000000) == 0 && (unsigned int)(v41 + 3) <= v1280 )
          {
            v43 = (_DWORD *)v1240;
            v44 = (_DWORD *)v1284;
            *v41 = 8;
            *v44 = *v43;
            v44[1] = v43[1];
            v45 = (int *)Src;
            v46 = 0;
            v1248 = Src;
            do
            {
              if ( (RtlUIntAdd(4u, *v45, (int *)&v1284) & 0x80000000) != 0
                || (RtlUIntAdd((unsigned int)v45, v1284, (int *)&v1248) & 0x80000000) != 0 )
              {
                goto LABEL_872;
              }
              v45 = (int *)v1248;
              ++v46;
            }
            while ( v46 < 3 );
            if ( (RtlUIntAdd((unsigned int)v1248, 4, (int *)&v1284) & 0x80000000) != 0 )
              goto LABEL_872;
            if ( (unsigned int)(v45 + 3) > v1280 )
              goto LABEL_872;
            v47 = (_DWORD *)v1284;
            v48 = v1278;
            *v45 = 8;
            *v47 = v48;
            v47[1] = HIDWORD(v1240);
            if ( (RtlUIntAdd(4u, 4, (int *)&v1284) & 0x80000000) != 0 )
              goto LABEL_872;
            v49 = v1284;
            v1233 = (char *)v1284;
            if ( (RtlUIntAdd(4u, 8, (int *)&v1284) & 0x80000000) != 0
              || (RtlUIntAdd(v49, v1284, (int *)&v1233) & 0x80000000) != 0 )
            {
              goto LABEL_872;
            }
            v50 = 0;
            v1258 = 0;
            v51 = 0;
            v1256 = 0;
            v1245 = 0;
            v1247 = 0;
            v1231 = 0;
            v1255 = 0;
            LODWORD(v1261) = 0;
            v1253 = 0;
            Size_4 = 0;
            v1239 = 0;
            v52 = __rdtsc();
            v1238 = HIDWORD(v52);
            v1284 = v52;
            v1211 = 8;
            v53 = RtlUIntAdd(8u, dwBytes, (int *)&v1211);
            if ( v53 >= 0 )
            {
              v51 = (v1211 + 7) & 0xFFFFFFF8;
              if ( v51 >= v1211 )
              {
                *(_DWORD *)v1019 = (v1211 + 7) & 0xFFFFFFF8;
                v319 = GetProcessHeap();
                v320 = HeapAlloc(v319, 8u, *(SIZE_T *)v1019);
                if ( v320 )
                {
                  *v320 = 4;
                  v1244 = v320;
                  v53 = RtlUIntAdd((unsigned int)v320, 4, (int *)&v1244);
                  if ( v53 < 0
                    || (v321 = v1244,
                        *(_DWORD *)v1244 = dwBytes,
                        v53 = RtlUIntAdd((unsigned int)v321, 4, (int *)&v1244),
                        v53 < 0) )
                  {
                    v51 = (unsigned int)v1245;
                  }
                  else
                  {
                    *(_DWORD *)v1019 = dwBytes;
                    v1015 = Src;
                    *(_DWORD *)((char *)v320 + v51 - 8) = v1284;
                    v1010 = v1244;
                    *(_DWORD *)((char *)v320 + v51 - 4) = v1238;
                    memcpy(v1010, v1015, *(size_t *)v1019);
                    v1256 = v320;
                    v320 = 0;
                    v1245 = (LPVOID)v51;
                  }
                  if ( v320 )
                  {
                    v322 = GetProcessHeap();
                    HeapFree(v322, 0, v320);
                  }
                  v50 = v1256;
                }
                else
                {
                  v51 = (unsigned int)v1245;
                  v53 = -1073741801;
                  v50 = v1245;
                }
              }
              else
              {
                v53 = -1073741675;
                v51 = 0;
              }
            }
            v323 = v53 | 0x10000000;
            if ( v323 < 0 )
            {
              v375 = v1258;
              v431 = (_DWORD *)v1258;
              goto LABEL_759;
            }
            v1248 = 0;
            if ( v50 )
            {
              if ( v51
                && (v325 = v51 + 8,
                    *(_DWORD *)v1019 = v51 + 8,
                    v1238 = v51 + 8,
                    v326 = GetProcessHeap(),
                    (v1244 = HeapAlloc(v326, 0, *(SIZE_T *)v1019)) != 0) )
              {
                v327 = 0;
                for ( jj = 0; jj < v51; ++jj )
                  v327 ^= *((_BYTE *)v1256 + jj);
                v329 = (char *)v1244;
                v1283 = -1313519016;
                v1284 = -937506025;
                v1276 = v51 >> 3;
                if ( v51 >> 3 )
                {
                  v1250 = HIWORD(v1284);
                  LODWORD(v1254) = 19032;
                  HIDWORD(v1240) = (char *)v1244 + 7;
                  LODWORD(v1257) = 51991;
                  v330 = (unsigned __int8 *)v1256 + 2;
                  v331 = 0;
                  HIDWORD(v1257) = HIWORD(v1283);
                  v1282 = 0;
                  v332 = -1;
                  v1280 = 0;
                  v1284 = 2041282895;
                  v1251 = (unsigned int)v1256 + 2;
                  do
                  {
                    v333 = v330[1] | ((*v330 | ((*(v330 - 1) | (*(v330 - 2) << 8)) << 8)) << 8);
                    v334 = v1251;
                    v335 = (*(unsigned __int8 *)(v1251 + 4) | ((*(unsigned __int8 *)(v1251 + 3) | (v330[2] << 8)) << 8)) << 8;
                    v1251 += 8;
                    v336 = *(unsigned __int8 *)(v334 + 5) | v335;
                    dwBytes = ((v336 ^ v332) - v1254) ^ 0xC81ECB17 ^ v333 ^ v331;
                    v337 = (HIDWORD(v1257) * __ROR4__(dwBytes ^ 0xC81ECB17, 15) + __ROR4__(dwBytes, 7)) ^ v336 ^ v332;
                    dwBytes ^= v1257 * __ROR4__(v337 - 1313519016, 9) - __ROR4__(v337, 10);
                    v338 = (v1250 * __ROL4__(dwBytes ^ v1257, 4) + __ROL4__(dwBytes, 5)) ^ v337;
                    dwBytes ^= -937506025 - (v338 ^ 0xB1B54A58);
                    v339 = (HIDWORD(v1257) * (dwBytes - v1254) - (dwBytes >> 6)) ^ v338;
                    v340 = (v1254 * (v1257 ^ __ROR4__(v339, 15))) ^ dwBytes;
                    v341 = (v1257 * (v1250 + __ROR4__(~v340, 3))) ^ v339;
                    dwBytes = (v341 - v1254 + 937506025) ^ v340;
                    v342 = (HIDWORD(v1257) * (v1250 ^ dwBytes)) ^ __ROR4__(dwBytes, 10) ^ v341;
                    dwBytes ^= (v1257 * __ROL4__(v1254 ^ v342, 6)) ^ __ROR4__(v342, 3);
                    v343 = (v1254 * (__ROR4__(dwBytes, 15) - v1250)) ^ v342;
                    dwBytes ^= (v343 >> 1) ^ (v1254 * (v1250 ^ v343));
                    dwBytes ^= (v343 >> 15) ^ (v1254 * __ROL4__(v343 - v1257, 3));
                    v344 = (HIDWORD(v1257) * (dwBytes - v1257) - (dwBytes >> 13)) ^ v343;
                    dwBytes ^= (v1257 * __ROR4__(-1313519016 - v344, 9)) ^ __ROR4__(v344, 11);
                    v1252 = (dwBytes - v1250 + 1313519016) ^ v344;
                    dwBytes ^= v1254 * (HIDWORD(v1257) ^ v1252) - __ROR4__(v1252, 7);
                    v345 = (__ROL4__(v1250 ^ dwBytes, 4) * HIDWORD(v1257) - __ROR4__(dwBytes, 16)) ^ v1252;
                    dwBytes ^= __ROR4__(-1313519016 - v345, 10) * v1257 + __ROR4__(v345, 4);
                    v1252 = (__ROR4__(dwBytes + 1313519016, 4) * v1250) ^ __ROR4__(dwBytes, 9) ^ v345;
                    v346 = (__ROL4__(v1252 ^ 0xC81ECB17, 8) * v1254 - __ROL4__(v1252, 2)) ^ dwBytes;
                    v347 = (_BYTE *)HIDWORD(v1240);
                    v1252 ^= __ROR4__(-937506025 - v346, 11) * HIDWORD(v1257) - __ROR4__(v346, 12);
                    dwBytes = (v1252 >> 8) ^ (v1257 * (HIDWORD(v1257) ^ v1252)) ^ v346;
                    v348 = v1282 ^ dwBytes;
                    v349 = v1280 ^ v1284 ^ dwBytes ^ v1252;
                    *(_BYTE *)(HIDWORD(v1240) - 4) = v1282 ^ dwBytes;
                    *v347 = v349;
                    v350 = __ROR4__(v348, 8);
                    *(v347 - 5) = v350;
                    v351 = __ROR4__(v349, 8);
                    *(v347 - 1) = v351;
                    v352 = __ROR4__(v350, 8);
                    *(v347 - 6) = v352;
                    v353 = __ROR4__(v351, 8);
                    *(v347 - 2) = v353;
                    v354 = __ROR4__(v352, 8);
                    v355 = __ROR4__(v353, 8);
                    *(v347 - 7) = v354;
                    *(v347 - 3) = v355;
                    v332 = __ROR4__(v355, 8);
                    v134 = v1276-- == 1;
                    dwBytes = __ROR4__(v354, 8);
                    v1282 = v333;
                    v1280 = v336;
                    HIDWORD(v1240) = v347 + 8;
                    v330 = (unsigned __int8 *)v1251;
                    v331 = dwBytes;
                  }
                  while ( !v134 );
                  v51 = (unsigned int)v1245;
                  v329 = (char *)v1244;
                  v325 = v1238;
                }
                *(_QWORD *)&v329[v51] = v327;
                *(_DWORD *)v1019 = 24;
                v356 = GetProcessHeap();
                v357 = HeapAlloc(v356, 8u, *(SIZE_T *)v1019);
                v358 = v357;
                if ( v357 )
                {
                  *(_DWORD *)v1019 = v325;
                  *v357 = v325;
                  v359 = GetProcessHeap();
                  v360 = HeapAlloc(v359, 8u, *(SIZE_T *)v1019);
                  if ( !v360 )
                    goto LABEL_604;
                  v358[1] = v360;
                  *(_DWORD *)v1019 = v325;
                  memcpy(v360, v329, *(size_t *)v1019);
                  v358[2] = 160;
                  LODWORD(v1048) = 160;
                  v361 = GetProcessHeap();
                  v362 = HeapAlloc(v361, 8u, v1048);
                  if ( !v362 )
                    goto LABEL_604;
                  v358[3] = v362;
                  *(_DWORD *)v1019 = 8;
                  qmemcpy(v362, &unk_69D42C10, 0xA0u);
                  v358[4] = 8;
                  v363 = GetProcessHeap();
                  v364 = HeapAlloc(v363, 8u, *(SIZE_T *)v1019);
                  v329 = (char *)v1244;
                  if ( v364 )
                  {
                    v358[5] = v364;
                    v324 = 0;
                    *v364 = dword_69D42CB0;
                    v1248 = v358;
                    v358 = 0;
                    v364[1] = dword_69D42CB4;
                  }
                  else
                  {
LABEL_604:
                    v324 = -1073741801;
                  }
                  if ( v358 )
                  {
                    if ( v358[1] )
                    {
                      v1049 = (void *)v358[1];
                      v365 = GetProcessHeap();
                      HeapFree(v365, 0, v1049);
                      v358[1] = 0;
                    }
                    if ( v358[3] )
                    {
                      v1050 = (void *)v358[3];
                      v366 = GetProcessHeap();
                      HeapFree(v366, 0, v1050);
                      v358[3] = 0;
                    }
                    if ( v358[5] )
                    {
                      v1051 = (void *)v358[5];
                      v367 = GetProcessHeap();
                      HeapFree(v367, 0, v1051);
                      v358[5] = 0;
                    }
                    v368 = GetProcessHeap();
                    HeapFree(v368, 0, v358);
                  }
                }
                else
                {
                  v324 = -1073741801;
                }
                if ( v324 < 0 )
                {
                  v369 = v1248;
                }
                else
                {
                  v369 = 0;
                  v1258 = (unsigned int)v1248;
                }
                v370 = GetProcessHeap();
                HeapFree(v370, 0, v329);
                if ( v369 )
                {
                  if ( v369[1] )
                  {
                    v1052 = (void *)v369[1];
                    v371 = GetProcessHeap();
                    HeapFree(v371, 0, v1052);
                    v369[1] = 0;
                  }
                  if ( v369[3] )
                  {
                    v1053 = (void *)v369[3];
                    v372 = GetProcessHeap();
                    HeapFree(v372, 0, v1053);
                    v369[3] = 0;
                  }
                  if ( v369[5] )
                  {
                    v1054 = (void *)v369[5];
                    v373 = GetProcessHeap();
                    HeapFree(v373, 0, v1054);
                    v369[5] = 0;
                  }
                  v374 = GetProcessHeap();
                  HeapFree(v374, 0, v369);
                }
              }
              else
              {
                v324 = -1073741823;
              }
            }
            else
            {
              v324 = -1073741811;
            }
            v323 = v324 | 0x10000000;
            v375 = v1258;
            if ( v323 < 0 )
              goto LABEL_758;
            v376 = *(_DWORD *)v1258;
            LODWORD(v1257) = 4;
            v377 = RtlUIntAdd(4u, v376, (int *)&v1257);
            if ( v377 < 0
              || (v377 = RtlUIntAdd(v1257, 4, (int *)&v1257), v377 < 0)
              || (v377 = RtlUIntAdd(v1257, *(_DWORD *)(v375 + 8), (int *)&v1257), v377 < 0)
              || (v377 = RtlUIntAdd(v1257, 4, (int *)&v1257), v377 < 0)
              || (v377 = RtlUIntAdd(v1257, *(_DWORD *)(v375 + 16), (int *)&v1257), v378 = v1257, v377 < 0) )
            {
              v378 = v1130;
            }
            v1282 = v378;
            if ( v377 >= 0 )
            {
              *(_DWORD *)v1019 = v378;
              v379 = GetProcessHeap();
              v380 = (char *)HeapAlloc(v379, 8u, *(SIZE_T *)v1019);
              v381 = v380;
              if ( v380 )
              {
                *(_DWORD *)v380 = *(_DWORD *)v375;
                dwBytes = (unsigned int)v380;
                v377 = RtlUIntAdd((unsigned int)v380, 4, (int *)&dwBytes);
                if ( v377 >= 0 )
                {
                  *(_DWORD *)v1019 = *(_DWORD *)v375;
                  memcpy((void *)dwBytes, *(const void **)(v375 + 4), *(size_t *)v1019);
                  v377 = RtlUIntAdd(dwBytes, *(_DWORD *)v375, (int *)&dwBytes);
                  if ( v377 >= 0 )
                  {
                    v382 = dwBytes;
                    *(_DWORD *)dwBytes = *(_DWORD *)(v375 + 8);
                    v377 = RtlUIntAdd(v382, 4, (int *)&dwBytes);
                    if ( v377 >= 0 )
                    {
                      *(_DWORD *)v1019 = *(_DWORD *)(v375 + 8);
                      memcpy((void *)dwBytes, *(const void **)(v375 + 12), *(size_t *)v1019);
                      v377 = RtlUIntAdd(dwBytes, *(_DWORD *)(v375 + 8), (int *)&dwBytes);
                      if ( v377 >= 0 )
                      {
                        v383 = dwBytes;
                        *(_DWORD *)dwBytes = *(_DWORD *)(v375 + 16);
                        v377 = RtlUIntAdd(v383, 4, (int *)&dwBytes);
                        if ( v377 >= 0 )
                        {
                          *(_DWORD *)v1019 = *(_DWORD *)(v375 + 16);
                          memcpy((void *)dwBytes, *(const void **)(v375 + 20), *(size_t *)v1019);
                          v377 = RtlUIntAdd(dwBytes, *(_DWORD *)(v375 + 16), (int *)&dwBytes);
                          if ( v377 >= 0 )
                          {
                            v1247 = v381;
                            v381 = 0;
                            v1231 = (unsigned __int8 *)v1282;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v381 )
                {
                  v384 = GetProcessHeap();
                  HeapFree(v384, 0, v381);
                }
              }
              else
              {
                v377 = -1073741801;
              }
            }
            v323 = v377 | 0x10000000;
            if ( v323 < 0 )
              goto LABEL_758;
            v1282 = 0;
            v1248 = 0;
            v1210 = 8;
            v385 = RtlUIntAdd(8u, (int)v1233, (int *)&v1210);
            v323 = v385 | 0x10000000;
            if ( v385 >= 0 )
            {
              v386 = (v1210 + 7) & 0xFFFFFFF8;
              if ( v386 < v1210 )
              {
                v323 = -1073741675;
                goto LABEL_652;
              }
              v1209 = (v1210 + 7) & 0xFFFFFFF8;
              v323 = RtlUIntAdd(v386, 8, (int *)&v1209);
              v387 = v1209;
              if ( v323 < 0 )
LABEL_652:
                v387 = v1178;
              v1246 = v387;
              if ( v323 >= 0 )
              {
                if ( Src )
                {
                  v392 = (unsigned int *)Src;
                  v393 = 0;
                  v1251 = (unsigned int)Src;
                  while ( 1 )
                  {
                    v1284 = *v392;
                    v323 = RtlUIntAdd((unsigned int)v392, 4, (int *)&v1251);
                    if ( v323 < 0 )
                      break;
                    v323 = RtlUIntAdd(v1251, v1284, (int *)&v1251);
                    if ( v323 < 0 )
                      break;
                    v392 = (unsigned int *)v1251;
                    if ( ++v393 )
                    {
                      v394 = *(_DWORD *)v1251;
                      v323 = RtlUIntAdd(v1251, 4, (int *)&v1251);
                      if ( v323 >= 0 )
                      {
                        v1282 = v394;
                        v395 = (unsigned int *)Src;
                        v396 = 0;
                        v1251 = (unsigned int)Src;
                        while ( 1 )
                        {
                          v1284 = *v395;
                          v323 = RtlUIntAdd((unsigned int)v395, 4, (int *)&v1251);
                          if ( v323 < 0 )
                            break;
                          v323 = RtlUIntAdd(v1251, v1284, (int *)&v1251);
                          if ( v323 < 0 )
                            break;
                          v395 = (unsigned int *)v1251;
                          if ( (unsigned int)++v396 >= 2 )
                          {
                            v397 = *(_DWORD *)v1251;
                            v323 = RtlUIntAdd(v1251, 4, (int *)&v1251);
                            if ( v323 < 0 )
                              goto LABEL_656;
                            LODWORD(v1257) = 4;
                            v323 = RtlUIntAdd(4u, v1246, (int *)&v1257);
                            if ( v323 < 0 )
                              goto LABEL_656;
                            v323 = RtlUIntAdd(v1257, 4, (int *)&v1257);
                            if ( v323 < 0 )
                              goto LABEL_656;
                            v323 = RtlUIntAdd(v1257, v1282, (int *)&v1257);
                            if ( v323 < 0 )
                              goto LABEL_656;
                            v323 = RtlUIntAdd(v1257, 4, (int *)&v1257);
                            if ( v323 < 0 )
                              goto LABEL_656;
                            v323 = RtlUIntAdd(v1257, v397, (int *)&v1257);
                            if ( v323 < 0 )
                              goto LABEL_656;
                            if ( (unsigned int)v1257 > 0x400000 )
                            {
                              v323 = -2147418113;
                              goto LABEL_758;
                            }
                            v388 = v1257;
                            LODWORD(v1261) = v1257;
                            goto LABEL_657;
                          }
                        }
                      }
                      break;
                    }
                  }
                }
                else
                {
                  v323 = -1073741811;
                }
              }
            }
LABEL_656:
            v388 = v1261;
LABEL_657:
            if ( v323 < 0 )
              goto LABEL_758;
            *(_DWORD *)v1019 = v388;
            v389 = GetProcessHeap();
            v390 = HeapAlloc(v389, 8u, *(SIZE_T *)v1019);
            if ( v390 )
            {
              v391 = v390;
              v1255 = v390;
              v323 = 0x10000000;
            }
            else
            {
              v391 = v1255;
              v323 = -805306345;
            }
            if ( v323 < 0 )
              goto LABEL_758;
            if ( !v1247 || !v391 )
            {
              v323 = -2147024809;
              goto LABEL_758;
            }
            v1167 = 0;
            v1165[0] = (unsigned int)v1247;
            v1165[2] = (unsigned int)v1231;
            v1165[1] = (unsigned int)v391;
            v1166 = v388;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
            {
              v401 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                       ProcAddress,
                       134,
                       v1165,
                       20,
                       0);
              v323 = v401 | 0x10000000;
              if ( v401 >= 0 )
              {
                v388 = v1166;
                LODWORD(v1261) = v1166;
              }
            }
            else
            {
              v398 = GetLastError();
              v323 = v398;
              v399 = v398 < 0;
              if ( v398 > 0 )
              {
                v323 = (unsigned __int16)v398 | 0x80070000;
                v399 = 1;
              }
              if ( !v399 )
                v323 = -2147467259;
            }
            if ( v323 == -805306333 )
            {
              v323 = -2147024774;
              goto LABEL_758;
            }
            if ( v323 < 0 )
              goto LABEL_758;
            v402 = 0;
            if ( v388 < 4 )
              goto LABEL_697;
            v404 = *(_DWORD *)v1255;
            v405 = (char *)v1255 + 4;
            if ( (char *)v1255 + 4 >= v1255 )
            {
              if ( v388 - 4 < v404 )
                goto LABEL_697;
              v406 = (const void **)&v405[v404];
              v1248 = &v405[v404];
              if ( &v405[v404] >= v405 && v404 < 0xFFFFFFFC )
              {
                if ( (unsigned int)v1261 - (v404 + 4) < 4 )
                  goto LABEL_697;
                v407 = (char *)*v406;
                v408 = (unsigned int)(v406 + 1);
                v1282 = (int)v407;
                if ( v408 >= (unsigned int)v1248 )
                {
                  v1284 = v404 + 8;
                  if ( v404 + 8 >= v404 + 4 )
                  {
                    v409 = v1284;
                    if ( (unsigned int)v1261 - v1284 < (unsigned int)v407 )
                      goto LABEL_697;
                    v1284 = (unsigned int)&v407[v408];
                    if ( (unsigned int)&v407[v408] >= v408 )
                    {
                      v410 = &v407[v409];
                      v1238 = (int)&v407[v409];
                      if ( (unsigned int)&v407[v409] >= v409 )
                      {
                        if ( (unsigned int)(v1261 - (_DWORD)v410) < 4 )
                          goto LABEL_697;
                        v411 = *(_DWORD *)v1284;
                        v1280 = v1284 + 4;
                        LODWORD(v1240) = v411;
                        if ( v1284 + 4 >= v1284 )
                        {
                          v412 = (unsigned int)(v410 + 4);
                          if ( v412 >= v1238 )
                          {
                            if ( (unsigned int)v1261 - v412 < v411 )
                              goto LABEL_697;
                            v1284 = v412 + v411;
                            if ( v412 + v411 >= v412 )
                            {
                              if ( (_DWORD)v1261 == v1284 && v411 + v404 + v1282 + 12 == (_DWORD)v1261 )
                              {
                                *(_DWORD *)v1019 = 24;
                                v413 = GetProcessHeap();
                                v414 = HeapAlloc(v413, 8u, *(SIZE_T *)v1019);
                                if ( !v414 )
                                {
                                  v403 = -1073741801;
                                  goto LABEL_739;
                                }
                                if ( v1255 == (LPVOID)-4 )
                                {
                                  *v414 = 0;
                                  v414[1] = 0;
                                }
                                else
                                {
                                  *(_DWORD *)v1019 = v404;
                                  *v414 = v404;
                                  v415 = GetProcessHeap();
                                  v416 = HeapAlloc(v415, 8u, *(SIZE_T *)v1019);
                                  if ( !v416 )
                                    goto LABEL_719;
                                  v414[1] = v416;
                                  *(_DWORD *)v1019 = v404;
                                  memcpy(v416, (char *)v1255 + 4, *(size_t *)v1019);
                                }
                                if ( v1248 == (LPVOID)-4 )
                                {
                                  v414[2] = 0;
                                  v414[3] = 0;
LABEL_726:
                                  if ( v1280 )
                                  {
                                    v420 = v1240;
                                    *(_DWORD *)v1019 = v1240;
                                    v414[4] = v1240;
                                    v421 = GetProcessHeap();
                                    v422 = HeapAlloc(v421, 8u, *(SIZE_T *)v1019);
                                    if ( !v422 )
                                      goto LABEL_719;
                                    v414[5] = v422;
                                    *(_DWORD *)v1019 = v420;
                                    memcpy(v422, (const void *)v1280, *(size_t *)v1019);
                                  }
                                  else
                                  {
                                    v414[4] = 0;
                                    v414[5] = 0;
                                  }
                                  v402 = v414;
                                  v414 = 0;
                                  v403 = 0;
                                }
                                else
                                {
                                  v417 = v1282;
                                  *(_DWORD *)v1019 = v1282;
                                  v414[2] = v1282;
                                  v418 = GetProcessHeap();
                                  v419 = HeapAlloc(v418, 8u, *(SIZE_T *)v1019);
                                  if ( v419 )
                                  {
                                    v414[3] = v419;
                                    *(_DWORD *)v1019 = v417;
                                    memcpy(v419, (char *)v1248 + 4, *(size_t *)v1019);
                                    goto LABEL_726;
                                  }
LABEL_719:
                                  v403 = -1073741801;
                                }
                                if ( v414 )
                                {
                                  if ( v414[1] )
                                  {
                                    v1055 = (void *)v414[1];
                                    v423 = GetProcessHeap();
                                    HeapFree(v423, 0, v1055);
                                    v414[1] = 0;
                                  }
                                  if ( v414[3] )
                                  {
                                    v1056 = (void *)v414[3];
                                    v424 = GetProcessHeap();
                                    HeapFree(v424, 0, v1056);
                                    v414[3] = 0;
                                  }
                                  if ( v414[5] )
                                  {
                                    v1057 = (void *)v414[5];
                                    v425 = GetProcessHeap();
                                    HeapFree(v425, 0, v1057);
                                    v414[5] = 0;
                                  }
                                  v426 = GetProcessHeap();
                                  HeapFree(v426, 0, v414);
                                }
LABEL_739:
                                if ( v403 >= 0 )
                                {
                                  v1253 = v402;
                                  v402 = 0;
                                }
                                if ( v402 )
                                {
                                  if ( v402[1] )
                                  {
                                    v1058 = (void *)v402[1];
                                    v427 = GetProcessHeap();
                                    HeapFree(v427, 0, v1058);
                                    v402[1] = 0;
                                  }
                                  if ( v402[3] )
                                  {
                                    v1059 = (void *)v402[3];
                                    v428 = GetProcessHeap();
                                    HeapFree(v428, 0, v1059);
                                    v402[3] = 0;
                                  }
                                  if ( v402[5] )
                                  {
                                    v1060 = (void *)v402[5];
                                    v429 = GetProcessHeap();
                                    HeapFree(v429, 0, v1060);
                                    v402[5] = 0;
                                  }
                                  v430 = GetProcessHeap();
                                  HeapFree(v430, 0, v402);
                                }
LABEL_750:
                                v323 = v403 | 0x10000000;
                                v431 = v1253;
                                if ( v323 >= 0 )
                                {
                                  v432 = 0;
                                  v1276 = 0;
                                  v1235 = 0;
                                  if ( v1253 )
                                  {
                                    v433 = (unsigned __int8 *)*((_DWORD *)v1253 + 1);
                                    v1238 = (int)v433;
                                    if ( v433 )
                                    {
                                      v434 = *(_DWORD *)v1253;
                                      if ( !*(_DWORD *)v1253 )
                                      {
                                        v323 = -805306355;
                                        goto LABEL_757;
                                      }
                                      LODWORD(v1240) = 0;
                                      v440 = v434 - 8;
                                      *(_DWORD *)v1019 = v440;
                                      LODWORD(v1254) = v440;
                                      v441 = GetProcessHeap();
                                      v442 = HeapAlloc(v441, 0, *(SIZE_T *)v1019);
                                      HIDWORD(v1240) = v442;
                                      if ( v442 )
                                      {
                                        v1244 = v433;
                                        v443 = v433;
                                        v1277 = -1419157410;
                                        v1236 = v442;
                                        v444 = 0;
                                        v1278 = 133239679;
                                        v445 = v440 & 7;
                                        if ( (v440 & 7) != 0 )
                                        {
                                          v1245 = 0;
                                          v446 = 0;
                                          v1251 = 0;
                                          v1282 = 0;
                                          v447 = 56;
                                          do
                                          {
                                            v448 = *v443++;
                                            if ( v446 >= 4 )
                                              v1245 = (LPVOID)((v448 << v447) | (unsigned int)v1245);
                                            else
                                              v1251 |= v448 << (v447 - 32);
                                            v447 -= 8;
                                            v446 = v1282 + 1;
                                            v1282 = v446;
                                          }
                                          while ( v446 < v445 );
                                          v440 = v1254;
                                          v1244 = v443;
                                          v449 = v1251 ^ 0x92F65A5;
                                          v450 = (unsigned int)v1245 ^ 0x699A899C;
                                          LODWORD(v1261) = v1251 ^ 0x92F65A5;
                                          v451 = 0;
                                          dwBytes = (unsigned int)v1245 ^ 0x699A899C;
                                          v1248 = (LPVOID)(v1251 ^ 0x92F65A5);
                                          v1246 = (unsigned int)v1245 ^ 0x699A899C;
                                          if ( v445 )
                                          {
                                            v452 = v1236;
                                            do
                                            {
                                              v1284 = (unsigned int)(v452 + 1);
                                              if ( v451 >= 4 )
                                              {
                                                v1246 = __ROL4__(v1246, 8);
                                                v453 = v1246;
                                              }
                                              else
                                              {
                                                v1248 = (LPVOID)__ROL4__(v1248, 8);
                                                v453 = (char)v1248;
                                              }
                                              *v452 = v453;
                                              ++v451;
                                              v452 = (_BYTE *)v1284;
                                            }
                                            while ( v451 < v445 );
                                            v450 = dwBytes;
                                            v440 = v1254;
                                            v1236 = (LPVOID)v1284;
                                            v449 = v1261;
                                          }
                                          if ( (unsigned int)v445 <= 4 )
                                          {
                                            dwBytes = 0;
                                            if ( (unsigned int)v445 < 4 )
                                              LODWORD(v1261) = v449 >> (8 * (4 - v445)) << (8 * (4 - v445));
                                          }
                                          else
                                          {
                                            dwBytes = v450 >> (8 * (8 - v445)) << (8 * (8 - v445));
                                          }
                                          v443 = (unsigned __int8 *)v1244;
                                        }
                                        else
                                        {
                                          v1251 = 0;
                                          v1245 = (LPVOID)-1;
                                          dwBytes = 0;
                                          LODWORD(v1261) = 0;
                                        }
                                        v1280 = v440 >> 3;
                                        if ( v440 >> 3 )
                                        {
                                          v1252 = HIWORD(v1277);
                                          v1250 = 4991;
                                          v454 = v1261;
                                          LODWORD(v1257) = 24670;
                                          HIDWORD(v1257) = HIWORD(v1278);
                                          v455 = v443 + 2;
                                          v1282 = (int)v1236 + 7;
                                          v1248 = v443 + 2;
                                          do
                                          {
                                            v456 = v455[2] << 8;
                                            v457 = *v455 | ((*(v455 - 1) | (*(v455 - 2) << 8)) << 8);
                                            v1248 = (char *)v1248 + 8;
                                            v458 = v455[1] | (v457 << 8);
                                            v459 = v455[3] | v456;
                                            v460 = v455[4];
                                            LODWORD(v1261) = v458 ^ v454;
                                            v461 = v455[5] | ((v460 | (v459 << 8)) << 8);
                                            dwBytes ^= v458 ^ v454 ^ 0xAC987321 ^ v461;
                                            LODWORD(v1261) = (__ROL4__(dwBytes + 1419157410, 5) * v1250
                                                            + __ROL4__(dwBytes, 10)) ^ v458 ^ v454;
                                            dwBytes ^= __ROR4__(v1261 + 133239679, 9) * v1252 - __ROL4__(v1261, 2);
                                            LODWORD(v1261) = (v1257 * (dwBytes - v1250) - (dwBytes >> 13)) ^ v1261;
                                            v462 = (__ROL4__(v1252 ^ v1261, 6) * HIDWORD(v1257) - __ROL4__(v1261, 2)) ^ dwBytes;
                                            LODWORD(v1261) = (133239679 - (v462 ^ 0xAB69605E)) ^ v1261;
                                            dwBytes = (v1252 * (v1250 ^ v1261)) ^ __ROR4__(v1261, 6) ^ v462;
                                            LODWORD(v1261) = (__ROR4__(dwBytes + 133239679, 15) * v1257
                                                            + __ROL4__(dwBytes, 2)) ^ v1261;
                                            v463 = (__ROR4__(v1261 + 1419157410, 14) * HIDWORD(v1257)
                                                  - __ROL4__(v1261, 8)) ^ dwBytes;
                                            v464 = (__ROR4__(v463 ^ 0xAB69605E, 12) * v1250) ^ __ROR4__(v463, 10) ^ v1261;
                                            v465 = (v464 >> 10) ^ (v1252 * (v464 ^ HIDWORD(v1257))) ^ v463;
                                            v466 = (HIDWORD(v1257) * (v1257 + __ROR4__(~v465, 5))) ^ v464;
                                            dwBytes = (v466 - HIDWORD(v1257)) ^ 0xAB69605E ^ v465;
                                            LODWORD(v1261) = ((dwBytes >> 2)
                                                            + __ROL4__(HIDWORD(v1257) ^ dwBytes, 2) * v1250) ^ v466;
                                            dwBytes ^= __ROR4__(v1261 - 133239679, 6) * v1252 + __ROL4__(v1261, 7);
                                            LODWORD(v1261) = (v1257 * (v1250 ^ dwBytes) + __ROR4__(dwBytes, 9)) ^ v1261;
                                            v467 = (__ROL4__(v1252 ^ v1261, 5) * HIDWORD(v1257) + __ROL4__(v1261, 7)) ^ dwBytes;
                                            LODWORD(v1261) = v467 ^ 0xAC987321 ^ v1261;
                                            dwBytes = (v1250 * (__ROR4__(v1261, 3) - v1252)) ^ v467;
                                            LODWORD(v1261) = (__ROR4__(dwBytes - 133239679, 1) * v1257
                                                            - __ROR4__(dwBytes, 6)) ^ v1261;
                                            dwBytes ^= __ROL4__(v1261 - 1419157410, 3) * HIDWORD(v1257)
                                                     + __ROL4__(v1261, 14);
                                            LODWORD(v1261) = (__ROL4__(dwBytes - 1419157410, 15) * v1250
                                                            - __ROR4__(dwBytes, 14)) ^ v1261;
                                            dwBytes ^= ((unsigned int)v1261 >> 3) ^ (v1252 * (v1257 ^ v1261));
                                            v468 = (unsigned int)v1245 ^ dwBytes;
                                            v469 = (__ROL4__(dwBytes ^ 0x7F1137F, 4) * v1257) ^ __ROL4__(dwBytes, 2) ^ v1251 ^ v1261;
                                            v470 = (_BYTE *)v1282;
                                            *(_BYTE *)(v1282 - 4) = v469;
                                            v471 = __ROR4__(v469, 8);
                                            *v470 = v468;
                                            v472 = __ROR4__(v468, 8);
                                            *(v470 - 5) = v471;
                                            *(v470 - 1) = v472;
                                            v473 = __ROR4__(v471, 8);
                                            *(v470 - 6) = v473;
                                            v474 = __ROR4__(v472, 8);
                                            *(v470 - 2) = v474;
                                            v475 = __ROR4__(v473, 8);
                                            v476 = __ROR4__(v474, 8);
                                            *(v470 - 7) = v475;
                                            *(v470 - 3) = v476;
                                            v454 = __ROR4__(v475, 8);
                                            v134 = v1280-- == 1;
                                            v1282 = (int)(v470 + 8);
                                            v455 = (unsigned __int8 *)v1248;
                                            dwBytes = __ROR4__(v476, 8);
                                            v1251 = v458;
                                            v1245 = (LPVOID)v461;
                                          }
                                          while ( !v134 );
                                          v440 = v1254;
                                        }
                                        v477 = (void *)HIDWORD(v1240);
                                        for ( kk = 0; kk < v440; ++kk )
                                          v444 ^= *(_BYTE *)(kk + HIDWORD(v1240));
                                        if ( v444 != *(_DWORD *)(v440 + v1238) || *(_DWORD *)(v440 + v1238 + 4) )
                                        {
                                          HIDWORD(v479) = v1235;
                                          LODWORD(v479) = -1073425151;
                                        }
                                        else
                                        {
                                          v1276 = v440;
                                          v479 = v1240;
                                          v477 = 0;
                                          v1235 = HIDWORD(v1240);
                                        }
                                        if ( v477 )
                                        {
                                          v480 = GetProcessHeap();
                                          HeapFree(v480, 0, v477);
                                        }
                                        if ( (v479 & 0x80000000) == 0LL )
                                        {
                                          LODWORD(v479) = v1276;
                                          v432 = 0;
                                          Size_4 = HIDWORD(v479);
                                          v323 = 0x10000000;
                                          v1239 = v1276;
                                          goto LABEL_805;
                                        }
                                        v432 = (void *)v1235;
                                      }
                                      v481 = v1239;
                                      v323 = -805306367;
LABEL_805:
                                      if ( v432 )
                                      {
                                        v482 = GetProcessHeap();
                                        HeapFree(v482, 0, v432);
                                      }
                                      if ( v323 < 0 )
                                        goto LABEL_757;
                                      v1251 = 0;
                                      v1245 = (LPVOID)Size_4;
                                      if ( v481 < 4 )
                                        goto LABEL_843;
                                      v1278 = *(_DWORD *)Size_4;
                                      v483 = RtlUIntAdd(Size_4, 4, (int *)&v1245);
                                      if ( v483 < 0 )
                                        goto LABEL_844;
                                      v483 = RtlUIntAdd(0, 4, (int *)&v1251);
                                      if ( v483 < 0 )
                                        goto LABEL_844;
                                      if ( v481 - v1251 < 4 )
                                        goto LABEL_843;
                                      v484 = *(_DWORD *)v1245;
                                      v483 = RtlUIntAdd((unsigned int)v1245, 4, (int *)&v1245);
                                      if ( v483 < 0 )
                                        goto LABEL_844;
                                      v483 = RtlUIntAdd(v1251, 4, (int *)&v1251);
                                      if ( v483 < 0 )
                                        goto LABEL_844;
                                      if ( v481 - v1251 < v484 )
                                        goto LABEL_843;
                                      v483 = RtlUIntAdd(v1251, v484, (int *)&v1251);
                                      if ( v483 < 0 )
                                        goto LABEL_844;
                                      v485 = (int *)v1245;
                                      if ( v1239 + Size_4 < (unsigned int)v1245 + v484
                                        || Size_4 + v1239 - (_DWORD)v1245 - v484 >= 8 )
                                      {
                                        goto LABEL_843;
                                      }
                                      v486 = 0;
                                      v483 = 0;
                                      v1248 = 0;
                                      v1235 = 0;
                                      if ( v1245 )
                                      {
                                        v483 = RtlUIntAdd((unsigned int)v1245, v484, (int *)&v1239);
                                        if ( v483 >= 0 )
                                        {
                                          v487 = v1239;
                                          while ( (unsigned int)v485 < v487 )
                                          {
                                            v483 = RtlUIntAdd((unsigned int)v485, 4, (int *)&v1284);
                                            if ( v483 < 0 )
                                              goto LABEL_844;
                                            if ( v1284 > v1239 )
                                              goto LABEL_836;
                                            v483 = RtlUIntAdd(4u, *v485, &v1238);
                                            if ( v483 < 0 )
                                            {
                                              v488 = v1176;
                                            }
                                            else
                                            {
                                              v488 = v1238;
                                              v1176 = v1238;
                                            }
                                            if ( v483 < 0 )
                                              goto LABEL_844;
                                            v483 = RtlUIntAdd((unsigned int)v485, v488, (int *)&v1240);
                                            if ( v483 < 0 )
                                              goto LABEL_844;
                                            v485 = (int *)v1240;
                                            v487 = v1239;
                                            if ( (unsigned int)v1240 > v1239 )
                                              goto LABEL_836;
                                            v1248 = (char *)v1248 + 1;
                                          }
                                          if ( v485 == (int *)v487 )
                                          {
                                            v485 = (int *)v1245;
                                            v486 = (void *)v1235;
                                            goto LABEL_833;
                                          }
LABEL_836:
                                          v483 = -1073741811;
                                        }
LABEL_844:
                                        v323 = v483 | 0x10000000;
LABEL_757:
                                        v375 = v1258;
LABEL_758:
                                        v431 = v1253;
LABEL_759:
                                        if ( v1256 )
                                        {
                                          v1061 = v1256;
                                          v435 = GetProcessHeap();
                                          HeapFree(v435, 0, v1061);
                                        }
                                        if ( v375 )
                                        {
                                          if ( *(_DWORD *)(v375 + 4) )
                                          {
                                            v1062 = *(void **)(v375 + 4);
                                            v436 = GetProcessHeap();
                                            HeapFree(v436, 0, v1062);
                                            *(_DWORD *)(v375 + 4) = 0;
                                          }
                                          if ( *(_DWORD *)(v375 + 12) )
                                          {
                                            v1063 = *(void **)(v375 + 12);
                                            v437 = GetProcessHeap();
                                            HeapFree(v437, 0, v1063);
                                            *(_DWORD *)(v375 + 12) = 0;
                                          }
                                          if ( *(_DWORD *)(v375 + 20) )
                                          {
                                            v1064 = *(void **)(v375 + 20);
                                            v438 = GetProcessHeap();
                                            HeapFree(v438, 0, v1064);
                                            *(_DWORD *)(v375 + 20) = 0;
                                          }
                                          v439 = GetProcessHeap();
                                          HeapFree(v439, 0, (LPVOID)v375);
                                        }
                                        if ( v1247 )
                                        {
                                          v1065 = v1247;
                                          v490 = GetProcessHeap();
                                          HeapFree(v490, 0, v1065);
                                        }
                                        if ( v1255 )
                                        {
                                          v1066 = v1255;
                                          v491 = GetProcessHeap();
                                          HeapFree(v491, 0, v1066);
                                        }
                                        if ( v431 )
                                        {
                                          if ( v431[1] )
                                          {
                                            v1067 = (void *)v431[1];
                                            v492 = GetProcessHeap();
                                            HeapFree(v492, 0, v1067);
                                            v431[1] = 0;
                                          }
                                          if ( v431[3] )
                                          {
                                            v1068 = (void *)v431[3];
                                            v493 = GetProcessHeap();
                                            HeapFree(v493, 0, v1068);
                                            v431[3] = 0;
                                          }
                                          if ( v431[5] )
                                          {
                                            v1069 = (void *)v431[5];
                                            v494 = GetProcessHeap();
                                            HeapFree(v494, 0, v1069);
                                            v431[5] = 0;
                                          }
                                          v495 = GetProcessHeap();
                                          HeapFree(v495, 0, v431);
                                        }
                                        if ( Size_4 )
                                        {
                                          v1070 = (void *)Size_4;
                                          v496 = GetProcessHeap();
                                          HeapFree(v496, 0, v1070);
                                        }
                                        if ( v323 >= 0 )
                                        {
                                          v497 = (unsigned int)v1192;
                                          if ( v1192 )
                                          {
                                            v498 = v1194;
                                            if ( v1194 )
                                            {
                                              v1282 = (int)v1194;
                                              if ( (RtlUIntAdd((unsigned int)v1194, 4, &v1282) & 0x80000000) == 0
                                                && *v498 == 4
                                                && *(*v498 != 0 ? (int *)v1282 : 0) >= 0
                                                && v497 > 1 )
                                              {
                                                v1244 = v498;
                                                if ( (RtlUIntAdd((unsigned int)v498, 4, (int *)&v1244) & 0x80000000) == 0 )
                                                  RtlUIntAdd((unsigned int)v1244, *v498, (int *)&v1244);
                                              }
                                            }
                                          }
                                        }
                                        v16 = v1262;
                                        goto LABEL_872;
                                      }
LABEL_833:
                                      if ( v484 )
                                      {
                                        *(_DWORD *)v1019 = v484;
                                        v489 = GetProcessHeap();
                                        v486 = HeapAlloc(v489, 8u, *(SIZE_T *)v1019);
                                        v1235 = (unsigned int)v486;
                                        if ( !v486 )
                                        {
                                          v483 = -1073741801;
LABEL_841:
                                          if ( v483 < 0 || (LPVOID)v1278 == v1192 )
                                            goto LABEL_844;
LABEL_843:
                                          v483 = -1073741762;
                                          goto LABEL_844;
                                        }
                                        v483 = 0;
                                      }
                                      if ( v485 )
                                      {
                                        *(_DWORD *)v1019 = v484;
                                        memcpy(v486, v485, *(size_t *)v1019);
                                        v486 = (void *)v1235;
                                      }
                                      v1194 = v486;
                                      v1192 = v1248;
                                      goto LABEL_841;
                                    }
                                  }
                                  v323 = -805306355;
                                }
                                v375 = v1258;
                                goto LABEL_759;
                              }
LABEL_697:
                              v403 = -1073741762;
                              goto LABEL_750;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v403 = -1073741675;
            goto LABEL_750;
          }
        }
      }
    }
LABEL_872:
    v499 = Src;
LABEL_873:
    v30 = (void *)HIDWORD(v1254);
LABEL_874:
    if ( v499 )
    {
      v1071 = v499;
      v500 = GetProcessHeap();
      HeapFree(v500, 0, v1071);
    }
    if ( v1194 )
    {
      v1072 = v1194;
      v501 = GetProcessHeap();
      HeapFree(v501, 0, v1072);
    }
    if ( v1237[0] )
    {
      v1073 = v1237[0];
      v502 = GetProcessHeap();
      HeapFree(v502, 0, v1073);
    }
    if ( v30 )
    {
      v503 = GetProcessHeap();
      HeapFree(v503, 0, v30);
    }
  }
  v504 = (LPCWSTR *)v1259;
  v15 = 0;
  v505 = (HMODULE)Size;
  v1228 = (LPCWSTR *)v1259;
LABEL_884:
  if ( v15 )
  {
    LocalFree(v15);
    v504 = v1228;
  }
  if ( v16 >= 0 && v505 == (HMODULE)4 )
    dwBytes_4 = *v504;
  if ( v504 )
  {
    LocalFree(v504);
    v1228 = 0;
  }
  v1227 = 0;
  v1246 = 0;
  v1284 = 0;
  *(_DWORD *)v1019 = 4;
  v506 = LocalAlloc(0x40u, *(SIZE_T *)v1019);
  v1259 = v506;
  if ( !v506 )
  {
LABEL_1742:
    v996 = v1215;
    v995 = v1227;
    goto LABEL_1743;
  }
  LODWORD(v1240) = 0;
  v1238 = 0;
  v1198 = 0;
  v1273 = 0;
  v1262 = 0;
  v1199 = 0;
  v1200 = 0;
  v1221 = 0;
  v1222 = 0;
  v1223 = 0;
  *(_DWORD *)v1019 = 160;
  v507 = GetProcessHeap();
  v508 = HeapAlloc(v507, 8u, *(SIZE_T *)v1019);
  HIDWORD(v1240) = v508;
  if ( !v508 )
  {
    v509 = v1200;
    v510 = -1073741801;
    HIDWORD(v1261) = -1073741801;
    goto LABEL_900;
  }
  LODWORD(v1240) = v508;
  qmemcpy(v508, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v1019 = 8;
  v511 = GetProcessHeap();
  v512 = HeapAlloc(v511, 8u, *(SIZE_T *)v1019);
  v1276 = (unsigned int)v512;
  if ( !v512 )
  {
LABEL_895:
    v510 = -1073741801;
    goto LABEL_896;
  }
  *v512 = dword_69D42D58;
  v512[1] = dword_69D42D5C;
  v1238 = (int)v512;
  v529 = __rdtsc();
  v1278 = HIDWORD(v529);
  v1234 = (_BYTE *)v529;
  v510 = RtlUIntAdd(4u, 160, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
  {
LABEL_897:
    dwBytes = (unsigned int)v1200;
    goto LABEL_898;
  }
  if ( (unsigned int)v1282 >= 0xFFFFFFF8 )
    v530 = -1;
  else
    v530 = v1282 + 8;
  v510 = (unsigned int)v1282 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
  HIDWORD(v1261) = v510;
  if ( (unsigned int)(v1282 + 8) < 8 )
    goto LABEL_1424;
  v510 = RtlUIntAdd(4u, 8, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_897;
  v531 = (char *)(v1282 + v530);
  if ( v1282 + v530 < v530 )
    v1282 = -1;
  else
    v1282 += v530;
  v510 = (unsigned int)v531 < v530 ? -805306219 : 0x10000000;
  HIDWORD(v1261) = v510;
  if ( (unsigned int)v531 < v530 )
    goto LABEL_1424;
  v510 = RtlUIntAdd(4u, 8, (int *)&v1280);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_897;
  v532 = (char *)(v1280 + v1282);
  v533 = (char *)(v1280 + v1282 < v1282 ? -1 : v1280 + v1282);
  v510 = (unsigned int)v532 < v1282 ? -805306219 : 0x10000000;
  HIDWORD(v1261) = v510;
  if ( (unsigned int)v532 < v1282 )
    goto LABEL_1424;
  if ( StringLengthWorkerW_0(v1175, *(size_t *)&v1019[4], v1128) < 0 )
  {
    v510 = -1073741762;
LABEL_896:
    HIDWORD(v1261) = v510;
    goto LABEL_897;
  }
  v510 = RtlUIntAdd(4u, 2 * *(_DWORD *)v1175 + 2, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_897;
  v534 = &v533[v1282];
  v535 = &v533[v1282] < v533 ? (char *)-1 : &v533[v1282];
  v510 = v534 < v533 ? -805306219 : 0x10000000;
  HIDWORD(v1261) = v510;
  if ( v534 < v533 )
    goto LABEL_1424;
  v536 = v535 + 8;
  v537 = v535 + 8 < v535 ? -1 : (unsigned int)(v535 + 8);
  v510 = v536 < v535 ? -805306219 : 0x10000000;
  HIDWORD(v1261) = v510;
  if ( v536 < v535
    || ((v538 = v537 + 8, v537 + 8 < v537) ? (v539 = -1, Size = -1) : (v539 = v537 + 8, Size = v537 + 8),
        v510 = v538 < v537 ? -805306219 : 0x10000000,
        HIDWORD(v1261) = v510,
        v538 < v537) )
  {
LABEL_1424:
    dwBytes = (unsigned int)v1200;
    v506 = v1259;
LABEL_1425:
    if ( v510 < 0 )
      goto LABEL_899;
    if ( !v1262 )
      goto LABEL_1024;
    v510 = v1262;
LABEL_1023:
    HIDWORD(v1261) = v510;
LABEL_1024:
    v509 = (LPVOID)dwBytes;
    goto LABEL_900;
  }
  *(_DWORD *)v1019 = v539;
  v540 = GetProcessHeap();
  v541 = (int *)HeapAlloc(v540, 8u, *(SIZE_T *)v1019);
  dwBytes = (unsigned int)v541;
  if ( !v541 )
    goto LABEL_895;
  if ( v541 + 1 < v541 )
  {
    v510 = -1073741675;
    goto LABEL_971;
  }
  v1247 = (char *)v541 + v539;
  if ( v541 + 2 > (int *)((char *)v541 + v539) )
  {
LABEL_959:
    v510 = -1073741789;
LABEL_960:
    v506 = v1259;
    v509 = (LPVOID)dwBytes;
    HIDWORD(v1261) = v510;
    goto LABEL_900;
  }
  *v541 = 4;
  v541[1] = 0;
  v1250 = 1;
  v1282 = 0;
  v542 = v541;
  do
  {
    v510 = RtlUIntAdd(4u, *v542, (int *)&v1280);
    HIDWORD(v1261) = v510;
    if ( v510 < 0 )
    {
      v543 = v1174;
    }
    else
    {
      v543 = v1280;
      v1174 = v1280;
    }
    if ( v510 < 0 )
      goto LABEL_898;
    v544 = (int *)((char *)v542 + v543);
    if ( v544 < v542 )
    {
      v510 = -1073741675;
      goto LABEL_960;
    }
    v542 = v544;
    ++v1282;
  }
  while ( !v1282 );
  if ( v544 + 1 < v544 )
    goto LABEL_990;
  HIDWORD(v1261) = 0;
  if ( v544 + 41 > (int *)v1247 )
    goto LABEL_970;
  v545 = (const void *)HIDWORD(v1240);
  *v544 = 160;
  qmemcpy(v544 + 1, v545, 0xA0u);
  v546 = 2;
  v1250 = 2;
  v547 = (_DWORD *)dwBytes;
  v548 = 0;
  while ( 1 )
  {
    v549 = *v547 + 4;
    if ( v549 < 4 )
      break;
    v550 = (_DWORD *)((char *)v547 + v549);
    if ( v550 < v547 )
      goto LABEL_990;
    ++v548;
    v547 = v550;
    if ( v548 >= 2 )
    {
      if ( v550 + 1 >= v550 )
      {
        v551 = (unsigned int)v1247;
        v510 = 0;
        HIDWORD(v1261) = 0;
        if ( v550 + 3 > (_DWORD *)v1247 )
          goto LABEL_970;
        *v550 = 8;
        v546 = 3;
        v552 = v1276;
        v1250 = 3;
        v550[1] = *(_DWORD *)v1276;
        v550[2] = *(_DWORD *)(v552 + 4);
        goto LABEL_979;
      }
      goto LABEL_990;
    }
  }
  v551 = (unsigned int)v1247;
  v510 = -1073741675;
  HIDWORD(v1261) = -1073741675;
LABEL_979:
  if ( v510 < 0 )
    goto LABEL_898;
  v553 = (_DWORD *)dwBytes;
  for ( mm = 0; mm < v546; ++mm )
  {
    v555 = *v553 + 4;
    if ( v555 < 4 )
    {
      v510 = -1073741675;
      HIDWORD(v1261) = -1073741675;
      goto LABEL_987;
    }
    v556 = (unsigned int)v553 + v555;
    if ( v556 < (unsigned int)v553 )
      goto LABEL_990;
    v553 = (_DWORD *)v556;
  }
  v557 = (_DWORD *)(v556 + 4);
  if ( v556 + 4 < v556 )
    goto LABEL_990;
  v510 = 0;
  HIDWORD(v1261) = 0;
  if ( v556 + 12 > v551 )
    goto LABEL_970;
  v558 = v1234;
  ++v546;
  *v553 = 8;
  *v557 = v558;
  v553[2] = v1278;
  v1250 = v546;
LABEL_987:
  if ( v510 < 0 )
    goto LABEL_898;
  if ( StringLengthWorkerW_0(v1172, *(size_t *)&v1019[4], v1129) < 0 )
  {
    v510 = -1073741762;
    goto LABEL_971;
  }
  if ( (unsigned int)(*(_DWORD *)v1172 + 1) < *(_DWORD *)v1172 )
  {
LABEL_990:
    v510 = -1073741675;
    goto LABEL_971;
  }
  v559 = 2 * (*(_DWORD *)v1172 + 1);
  if ( !v559 )
  {
    v510 = -1073741811;
    goto LABEL_1006;
  }
  v560 = (_DWORD *)dwBytes;
  v561 = 0;
  if ( v546 )
  {
    while ( *v560 < 0xFFFFFFFC && (_DWORD *)((char *)v560 + *v560 + 4) >= v560 )
    {
      ++v561;
      v560 = (_DWORD *)((char *)v560 + *v560 + 4);
      if ( v561 >= v546 )
        goto LABEL_1000;
    }
LABEL_1003:
    v510 = -1073741675;
LABEL_1006:
    HIDWORD(v1261) = v510;
  }
  else
  {
LABEL_1000:
    if ( v560 + 1 < v560 )
      goto LABEL_1003;
    v510 = 0;
    HIDWORD(v1261) = 0;
    if ( (unsigned int)v560 + v559 + 4 > v551 )
    {
      v510 = -1073741789;
      goto LABEL_1006;
    }
    *(_DWORD *)v1019 = 2 * (*(_DWORD *)v1172 + 1);
    *v560 = v559;
    memcpy(v560 + 1, L"feclient-EfsEnabledBasic", *(size_t *)v1019);
    v1250 = ++v546;
  }
  if ( v510 < 0 )
    goto LABEL_898;
  v562 = (_DWORD *)dwBytes;
  v563 = 0;
  if ( !v546 )
  {
LABEL_1012:
    if ( v562 + 1 < v562 )
      goto LABEL_990;
    v510 = 0;
    HIDWORD(v1261) = 0;
    if ( (unsigned int)(v562 + 2) <= v551 )
    {
      *v562 = 4;
      v562[1] = 0;
      v1250 = ++v546;
      goto LABEL_1015;
    }
    goto LABEL_959;
  }
  while ( 1 )
  {
    v564 = *v562 + 4;
    if ( v564 < 4 )
      break;
    v565 = (_DWORD *)((char *)v562 + v564);
    if ( v565 < v562 )
      goto LABEL_990;
    ++v563;
    v562 = v565;
    if ( v563 >= v546 )
      goto LABEL_1012;
  }
  v510 = -1073741675;
  HIDWORD(v1261) = -1073741675;
LABEL_1015:
  if ( v510 < 0 )
    goto LABEL_898;
  v566 = (_DWORD *)dwBytes;
  v567 = 0;
  if ( !v546 )
  {
LABEL_1020:
    if ( v566 + 1 < v566 )
      goto LABEL_990;
    v510 = 0;
    HIDWORD(v1261) = 0;
    if ( (unsigned int)(v566 + 2) <= v551 )
    {
      ++v546;
      *v566 = 4;
      v566[1] = 4;
      v1250 = v546;
      goto LABEL_1028;
    }
    goto LABEL_1022;
  }
  while ( 1 )
  {
    v568 = *v566 + 4;
    if ( v568 < 4 )
      break;
    v569 = (_DWORD *)((char *)v566 + v568);
    if ( v569 < v566 )
      goto LABEL_990;
    ++v567;
    v566 = v569;
    if ( v567 >= v546 )
      goto LABEL_1020;
  }
  v510 = -1073741675;
  HIDWORD(v1261) = -1073741675;
LABEL_1028:
  if ( v510 < 0 )
    goto LABEL_898;
  v510 = RtlUIntAdd(4u, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1040;
  HIDWORD(v1254) = v1282;
  v510 = RtlUIntAdd(4u, 8, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1040;
  v510 = RtlUIntAdd(HIDWORD(v1254), v1282, (int *)&v1254 + 1);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1040;
  v510 = RtlUIntAdd(4u, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1040;
  v510 = RtlUIntAdd(HIDWORD(v1254), v1282, (int *)&v1254 + 1);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1040;
  v510 = RtlUIntAdd(4u, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1040;
  v510 = RtlUIntAdd(HIDWORD(v1254), v1282, (int *)&v1254 + 1);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1040;
  v510 = RtlUIntAdd(4u, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0
    || (v510 = RtlUIntAdd(HIDWORD(v1254), v1282, (int *)&v1254 + 1), HIDWORD(v1261) = v510, v510 < 0)
    || (v510 = RtlUIntAdd(4u, 4, &v1282), HIDWORD(v1261) = v510, v510 < 0)
    || (v510 = RtlUIntAdd(HIDWORD(v1254), v1282, (int *)&v1254 + 1),
        v570 = (unsigned __int8 *)HIDWORD(v1254),
        HIDWORD(v1261) = v510,
        v510 < 0) )
  {
LABEL_1040:
    v570 = v1269;
  }
  v1231 = v570;
  if ( v510 < 0 )
    goto LABEL_898;
  v571 = 0;
  HIDWORD(v1254) = 0;
  LODWORD(v1257) = 0;
  v1249 = 0;
  v1237[0] = 0;
  v1245 = 0;
  LODWORD(v1261) = 0;
  v1253 = 0;
  Size_4 = 0;
  v1243 = 0;
  v1236 = 0;
  v572 = __rdtsc();
  HIDWORD(v1240) = HIDWORD(v572);
  v1280 = v572;
  v1208 = 8;
  v573 = RtlUIntAdd(8u, Size, (int *)&v1208);
  if ( v573 >= 0 )
  {
    v1282 = (v1208 + 7) & 0xFFFFFFF8;
    if ( v1282 >= v1208 )
    {
      *(_DWORD *)v1019 = (v1208 + 7) & 0xFFFFFFF8;
      v574 = GetProcessHeap();
      v575 = (char *)HeapAlloc(v574, 8u, *(SIZE_T *)v1019);
      v576 = v575;
      if ( v575 )
      {
        v1244 = v575;
        *(_DWORD *)v575 = v546;
        v573 = RtlUIntAdd((unsigned int)v575, 4, (int *)&v1244);
        if ( v573 >= 0 )
        {
          v577 = v1244;
          *(_DWORD *)v1244 = Size;
          v573 = RtlUIntAdd((unsigned int)v577, 4, (int *)&v1244);
          if ( v573 >= 0 )
          {
            v578 = v1282;
            *(_DWORD *)v1019 = Size;
            v1016 = (const void *)dwBytes;
            *(_DWORD *)&v576[v1282 - 8] = v1280;
            v1011 = v1244;
            *(_DWORD *)&v576[v578 - 4] = HIDWORD(v1240);
            memcpy(v1011, v1016, *(size_t *)v1019);
            HIDWORD(v1254) = v576;
            v576 = 0;
            v1236 = (LPVOID)v1282;
          }
        }
        if ( v576 )
        {
          v579 = GetProcessHeap();
          HeapFree(v579, 0, v576);
        }
      }
      else
      {
        v573 = -1073741801;
      }
      v571 = (unsigned int)v1236;
    }
    else
    {
      v573 = -1073741675;
    }
  }
  v510 = v573 | 0x10000000;
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1302;
  v1247 = 0;
  if ( HIDWORD(v1254) )
  {
    if ( v571
      && (*(_DWORD *)v1019 = v571 + 8,
          v1239 = v571 + 8,
          v581 = GetProcessHeap(),
          v582 = (char *)HeapAlloc(v581, 0, *(SIZE_T *)v1019),
          (v1233 = v582) != 0) )
    {
      v583 = 0;
      for ( nn = 0; nn < v571; ++nn )
        v583 ^= *(_BYTE *)(nn + HIDWORD(v1254));
      v1281 = -1313519016;
      v1282 = -937506025;
      v1276 = v571 >> 3;
      if ( v571 >> 3 )
      {
        v585 = (unsigned __int8 *)(HIDWORD(v1254) + 2);
        v1256 = (void *)HIWORD(v1282);
        v1252 = 51991;
        v586 = 0;
        v1282 = 0;
        HIDWORD(v1257) = HIWORD(v1281);
        v587 = -1;
        v1280 = 0;
        v1258 = 19032;
        HIDWORD(v1240) = v582 + 7;
        v1255 = (LPVOID)(HIDWORD(v1254) + 2);
        do
        {
          v588 = v585[1] | ((*v585 | ((*(v585 - 1) | (*(v585 - 2) << 8)) << 8)) << 8);
          v589 = (unsigned __int8 *)v1255;
          v590 = (*((unsigned __int8 *)v1255 + 4) | ((*((unsigned __int8 *)v1255 + 3) | (v585[2] << 8)) << 8)) << 8;
          v1255 = (char *)v1255 + 8;
          v591 = v589[5] | v590;
          HIDWORD(v1261) = v588 ^ ((v591 ^ v587) - v1258) ^ 0xC81ECB17 ^ v586;
          LODWORD(v1254) = (HIDWORD(v1257) * __ROR4__(HIDWORD(v1261) ^ 0xC81ECB17, 15) + __ROR4__(HIDWORD(v1261), 7)) ^ v591 ^ v587;
          HIDWORD(v1261) ^= v1252 * __ROR4__(v1254 - 1313519016, 9) - __ROR4__(v1254, 10);
          v592 = __ROL4__(HIDWORD(v1261) ^ v1252, 4) * (_DWORD)v1256 + __ROL4__(HIDWORD(v1261), 5);
          v593 = (HIDWORD(v1257) * (((-937506025 - (v592 ^ v1254 ^ 0xB1B54A58)) ^ HIDWORD(v1261)) - v1258)
                - (((-937506025 - (v592 ^ (unsigned int)v1254 ^ 0xB1B54A58)) ^ HIDWORD(v1261)) >> 6)) ^ v592 ^ v1254;
          v594 = (v1258 * (v1252 ^ __ROR4__(v593, 15))) ^ (-937506025 - (v592 ^ v1254 ^ 0xB1B54A58)) ^ HIDWORD(v1261);
          v595 = (v1252 * ((_DWORD)v1256 + __ROR4__(~v594, 3))) ^ v593;
          HIDWORD(v1261) = (v595 + 937506025 - v1258) ^ v594;
          v596 = (HIDWORD(v1257) * (HIDWORD(v1261) ^ (unsigned int)v1256)) ^ __ROR4__(HIDWORD(v1261), 10) ^ v595;
          HIDWORD(v1261) ^= (v1252 * __ROL4__(v1258 ^ v596, 6)) ^ __ROR4__(v596, 3);
          v597 = (v1258 * (__ROR4__(HIDWORD(v1261), 15) - (_DWORD)v1256)) ^ v596;
          HIDWORD(v1261) ^= (v597 >> 1) ^ (v1258 * (v597 ^ (unsigned int)v1256));
          HIDWORD(v1261) ^= (v597 >> 15) ^ (v1258 * __ROL4__(v597 - v1252, 3));
          v598 = (HIDWORD(v1257) * (HIDWORD(v1261) - v1252) - (HIDWORD(v1261) >> 13)) ^ v597;
          HIDWORD(v1261) ^= (v1252 * __ROR4__(-1313519016 - v598, 9)) ^ __ROR4__(v598, 11);
          v599 = (HIDWORD(v1261) + 1313519016 - (_DWORD)v1256) ^ v598;
          HIDWORD(v1261) ^= v1258 * (v599 ^ HIDWORD(v1257)) - __ROR4__(v599, 7);
          LODWORD(v1254) = (HIDWORD(v1257) * __ROL4__(HIDWORD(v1261) ^ (unsigned int)v1256, 4)
                          - __ROR4__(HIDWORD(v1261), 16)) ^ v599;
          HIDWORD(v1261) ^= v1252 * __ROR4__(-1313519016 - v1254, 10) + __ROR4__(v1254, 4);
          v600 = (__ROR4__(HIDWORD(v1261) + 1313519016, 4) * (_DWORD)v1256) ^ __ROR4__(HIDWORD(v1261), 9) ^ v1254;
          HIDWORD(v1261) ^= v1258 * __ROL4__(v600 ^ 0xC81ECB17, 8) - __ROL4__(v600, 2);
          LODWORD(v1254) = (HIDWORD(v1257) * __ROR4__(-937506025 - HIDWORD(v1261), 11) - __ROR4__(HIDWORD(v1261), 12)) ^ v600;
          v601 = v1280 ^ ((unsigned int)v1254 >> 8) ^ (v1252 * (v1254 ^ HIDWORD(v1257))) ^ HIDWORD(v1261) ^ 0x79AB814F ^ v1254;
          v602 = (_BYTE *)HIDWORD(v1240);
          v603 = v1282 ^ ((unsigned int)v1254 >> 8) ^ (v1252 * (v1254 ^ HIDWORD(v1257))) ^ HIDWORD(v1261);
          v1282 = v588;
          v1280 = v591;
          *(_BYTE *)(HIDWORD(v1240) - 4) = v603;
          *v602 = v601;
          v604 = __ROR4__(v603, 8);
          *(v602 - 5) = v604;
          v605 = __ROR4__(v601, 8);
          *(v602 - 1) = v605;
          v606 = __ROR4__(v604, 8);
          *(v602 - 6) = v606;
          v607 = __ROR4__(v605, 8);
          *(v602 - 2) = v607;
          v608 = __ROR4__(v606, 8);
          v609 = __ROR4__(v607, 8);
          *(v602 - 7) = v608;
          *(v602 - 3) = v609;
          v587 = __ROR4__(v609, 8);
          v134 = v1276-- == 1;
          HIDWORD(v1261) = __ROR4__(v608, 8);
          HIDWORD(v1240) = v602 + 8;
          v585 = (unsigned __int8 *)v1255;
          v586 = HIDWORD(v1261);
        }
        while ( !v134 );
        v571 = (unsigned int)v1236;
        v582 = v1233;
      }
      *(_QWORD *)&v582[v571] = v583;
      *(_DWORD *)v1019 = 24;
      v610 = GetProcessHeap();
      v611 = (char *)HeapAlloc(v610, 8u, *(SIZE_T *)v1019);
      v612 = v611;
      v1282 = (int)v611;
      if ( v611 )
      {
        v613 = v1239;
        *(_DWORD *)v1019 = v1239;
        *(_DWORD *)v611 = v1239;
        v614 = GetProcessHeap();
        v615 = HeapAlloc(v614, 8u, *(SIZE_T *)v1019);
        if ( !v615 )
          goto LABEL_1067;
        *((_DWORD *)v612 + 1) = v615;
        *(_DWORD *)v1019 = v613;
        memcpy(v615, v582, *(size_t *)v1019);
        *((_DWORD *)v612 + 2) = 160;
        LODWORD(v1078) = 160;
        v616 = GetProcessHeap();
        v617 = HeapAlloc(v616, 8u, v1078);
        if ( !v617 )
          goto LABEL_1067;
        *((_DWORD *)v612 + 3) = v617;
        qmemcpy(v617, &unk_69D42C10, 0xA0u);
        v612 = (char *)v1282;
        *(_DWORD *)v1019 = 8;
        *(_DWORD *)(v1282 + 16) = 8;
        v618 = GetProcessHeap();
        v619 = HeapAlloc(v618, 8u, *(SIZE_T *)v1019);
        if ( v619 )
        {
          *((_DWORD *)v612 + 5) = v619;
          v580 = 0;
          *v619 = dword_69D42CB0;
          v1247 = v612;
          v612 = 0;
          v619[1] = dword_69D42CB4;
        }
        else
        {
LABEL_1067:
          v580 = -1073741801;
        }
        if ( v612 )
        {
          if ( *((_DWORD *)v612 + 1) )
          {
            v1079 = (void *)*((_DWORD *)v612 + 1);
            v620 = GetProcessHeap();
            HeapFree(v620, 0, v1079);
            *((_DWORD *)v612 + 1) = 0;
          }
          if ( *((_DWORD *)v612 + 3) )
          {
            v1080 = (void *)*((_DWORD *)v612 + 3);
            v621 = GetProcessHeap();
            HeapFree(v621, 0, v1080);
            *((_DWORD *)v612 + 3) = 0;
          }
          if ( *((_DWORD *)v612 + 5) )
          {
            v1081 = (void *)*((_DWORD *)v612 + 5);
            v622 = GetProcessHeap();
            HeapFree(v622, 0, v1081);
            *((_DWORD *)v612 + 5) = 0;
          }
          v623 = GetProcessHeap();
          HeapFree(v623, 0, v612);
        }
      }
      else
      {
        v580 = -1073741801;
      }
      if ( v580 < 0 )
      {
        v624 = v1247;
      }
      else
      {
        v624 = 0;
        LODWORD(v1257) = v1247;
      }
      v1082 = v1233;
      v625 = GetProcessHeap();
      HeapFree(v625, 0, v1082);
      if ( v624 )
      {
        if ( *((_DWORD *)v624 + 1) )
        {
          v1083 = (void *)*((_DWORD *)v624 + 1);
          v626 = GetProcessHeap();
          HeapFree(v626, 0, v1083);
          *((_DWORD *)v624 + 1) = 0;
        }
        if ( *((_DWORD *)v624 + 3) )
        {
          v1084 = (void *)*((_DWORD *)v624 + 3);
          v627 = GetProcessHeap();
          HeapFree(v627, 0, v1084);
          *((_DWORD *)v624 + 3) = 0;
        }
        if ( *((_DWORD *)v624 + 5) )
        {
          v1085 = (void *)*((_DWORD *)v624 + 5);
          v628 = GetProcessHeap();
          HeapFree(v628, 0, v1085);
          *((_DWORD *)v624 + 5) = 0;
        }
        v629 = GetProcessHeap();
        HeapFree(v629, 0, v624);
      }
      v546 = v1250;
    }
    else
    {
      v580 = -1073741823;
    }
  }
  else
  {
    v580 = -1073741811;
  }
  v510 = v580 | 0x10000000;
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1302;
  v1258 = 4;
  v630 = *(_DWORD *)v1257;
  v631 = *(_DWORD *)(v1257 + 8);
  v1282 = *(_DWORD *)(v1257 + 16);
  v632 = RtlUIntAdd(4u, v630, (int *)&v1258);
  if ( v632 < 0
    || (v632 = RtlUIntAdd(v1258, 4, (int *)&v1258), v632 < 0)
    || (v632 = RtlUIntAdd(v1258, v631, (int *)&v1258), v632 < 0)
    || (v632 = RtlUIntAdd(v1258, 4, (int *)&v1258), v632 < 0)
    || (v632 = RtlUIntAdd(v1258, v1282, (int *)&v1258), v633 = v1258, v632 < 0) )
  {
    v633 = v1158;
  }
  v1282 = v633;
  if ( v632 >= 0 )
  {
    *(_DWORD *)v1019 = v633;
    v634 = GetProcessHeap();
    v635 = HeapAlloc(v634, 8u, *(SIZE_T *)v1019);
    v636 = v635;
    if ( v635 )
    {
      Src = v635;
      *v635 = *(_DWORD *)v1257;
      v632 = RtlUIntAdd((unsigned int)v635, 4, (int *)&Src);
      if ( v632 >= 0 )
      {
        v637 = (int *)v1257;
        *(_DWORD *)v1019 = *(_DWORD *)v1257;
        memcpy(Src, *(const void **)(v1257 + 4), *(size_t *)v1019);
        v632 = RtlUIntAdd((unsigned int)Src, *v637, (int *)&Src);
        if ( v632 >= 0 )
        {
          v638 = Src;
          *(_DWORD *)Src = *(_DWORD *)(v1257 + 8);
          v632 = RtlUIntAdd((unsigned int)v638, 4, (int *)&Src);
          if ( v632 >= 0 )
          {
            v639 = v1257;
            *(_DWORD *)v1019 = *(_DWORD *)(v1257 + 8);
            memcpy(Src, *(const void **)(v1257 + 12), *(size_t *)v1019);
            v632 = RtlUIntAdd((unsigned int)Src, *(_DWORD *)(v639 + 8), (int *)&Src);
            if ( v632 >= 0 )
            {
              v640 = Src;
              *(_DWORD *)Src = *(_DWORD *)(v1257 + 16);
              v632 = RtlUIntAdd((unsigned int)v640, 4, (int *)&Src);
              if ( v632 >= 0 )
              {
                v641 = v1257;
                *(_DWORD *)v1019 = *(_DWORD *)(v1257 + 16);
                memcpy(Src, *(const void **)(v1257 + 20), *(size_t *)v1019);
                v632 = RtlUIntAdd((unsigned int)Src, *(_DWORD *)(v641 + 16), (int *)&Src);
                if ( v632 >= 0 )
                {
                  v1249 = v636;
                  v636 = 0;
                  v1237[0] = (LPVOID)v1282;
                }
              }
            }
          }
        }
      }
      if ( v636 )
      {
        v642 = GetProcessHeap();
        HeapFree(v642, 0, v636);
      }
    }
    else
    {
      v632 = -1073741801;
    }
  }
  v510 = v632 | 0x10000000;
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1302;
  v1247 = 0;
  v1282 = 0;
  v1207 = 8;
  v643 = RtlUIntAdd(8u, (int)v1231, (int *)&v1207);
  v510 = v643 | 0x10000000;
  HIDWORD(v1261) = v643 | 0x10000000;
  if ( v643 >= 0 )
  {
    v644 = (v1207 + 7) & 0xFFFFFFF8;
    if ( v644 < v1207 )
    {
      v510 = -1073741675;
      HIDWORD(v1261) = -1073741675;
      goto LABEL_1116;
    }
    v1206 = (v1207 + 7) & 0xFFFFFFF8;
    v510 = RtlUIntAdd(v644, 8, (int *)&v1206);
    v645 = v1206;
    HIDWORD(v1261) = v510;
    if ( v510 < 0 )
LABEL_1116:
      v645 = v1171;
    v1239 = v645;
    if ( v510 >= 0 )
    {
      if ( dwBytes && v546 > 1 )
      {
        v646 = (const void **)dwBytes;
        v647 = 0;
        v1255 = (LPVOID)dwBytes;
        while ( 1 )
        {
          v1280 = (unsigned int)*v646;
          v510 = RtlUIntAdd((unsigned int)v646, 4, (int *)&v1255);
          HIDWORD(v1261) = v510;
          if ( v510 < 0 )
            break;
          v510 = RtlUIntAdd((unsigned int)v1255, v1280, (int *)&v1255);
          HIDWORD(v1261) = v510;
          if ( v510 < 0 )
            break;
          v646 = (const void **)v1255;
          if ( ++v647 )
          {
            v648 = *(_DWORD *)v1255;
            v510 = RtlUIntAdd((unsigned int)v1255, 4, (int *)&v1255);
            HIDWORD(v1261) = v510;
            if ( v510 < 0 )
              break;
            if ( v546 <= 2 )
              goto LABEL_1119;
            v649 = dwBytes;
            v650 = 0;
            while ( 1 )
            {
              v651 = v649 + 4;
              if ( v649 + 4 < v649 )
              {
                v510 = -1073741675;
                goto LABEL_1146;
              }
              v649 = *(_DWORD *)v649 + v651;
              v652 = v649;
              if ( v649 < v651 )
                v649 = -1;
              v510 = v652 < v651 ? 0xC0000095 : 0;
              HIDWORD(v1261) = v510;
              if ( v652 < v651 )
                break;
              if ( (unsigned int)++v650 >= 2 )
              {
                v653 = *(_DWORD *)v649;
                v510 = RtlUIntAdd(v649, 4, (int *)&v1280);
                HIDWORD(v1261) = v510;
                if ( v510 >= 0 )
                  goto LABEL_1136;
                break;
              }
            }
            v653 = v1282;
            if ( v510 < 0 )
              break;
LABEL_1136:
            v1258 = 4;
            v510 = RtlUIntAdd(4u, v1239, (int *)&v1258);
            HIDWORD(v1261) = v510;
            if ( v510 >= 0 )
            {
              v510 = RtlUIntAdd(v1258, 4, (int *)&v1258);
              HIDWORD(v1261) = v510;
              if ( v510 >= 0 )
              {
                v510 = RtlUIntAdd(v1258, v648, (int *)&v1258);
                HIDWORD(v1261) = v510;
                if ( v510 >= 0 )
                {
                  v510 = RtlUIntAdd(v1258, 4, (int *)&v1258);
                  HIDWORD(v1261) = v510;
                  if ( v510 >= 0 )
                  {
                    v510 = RtlUIntAdd(v1258, v653, (int *)&v1258);
                    HIDWORD(v1261) = v510;
                    if ( v510 >= 0 )
                    {
                      if ( v1258 > 0x400000 )
                      {
                        v510 = -2147418113;
                        goto LABEL_1301;
                      }
                      v654 = v1258;
                      LODWORD(v1261) = v1258;
                      goto LABEL_1148;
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
LABEL_1119:
        v510 = -1073741811;
LABEL_1146:
        HIDWORD(v1261) = v510;
      }
    }
  }
  v654 = v1261;
LABEL_1148:
  if ( v510 < 0 )
    goto LABEL_1302;
  *(_DWORD *)v1019 = v654;
  v655 = GetProcessHeap();
  v656 = HeapAlloc(v655, 8u, *(SIZE_T *)v1019);
  if ( v656 )
  {
    v657 = v656;
    v1245 = v656;
    v510 = 0x10000000;
  }
  else
  {
    v657 = v1245;
    v510 = -805306345;
  }
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
    goto LABEL_1302;
  if ( !v1249 || !v657 )
  {
    v510 = -2147024809;
    goto LABEL_1301;
  }
  v1164 = 0;
  v1162[0] = (unsigned int)v1249;
  v1162[2] = (unsigned int)v1237[0];
  v1162[1] = (unsigned int)v657;
  v1163 = v654;
  if ( !GetModuleHandleExW(1u, L"ntdll.dll", v1190) )
  {
    v658 = GetLastError();
    v510 = v658;
    HIDWORD(v1261) = v658;
    v659 = v658 < 0;
    if ( v658 > 0 )
    {
      v510 = (unsigned __int16)v658 | 0x80070000;
      HIDWORD(v1261) = v510;
      v659 = 1;
    }
    goto LABEL_1159;
  }
  v660 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                 v1190[0],
                                                                                 "NtQuerySystemInformation");
  if ( v660 )
  {
    v662 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))v660)(
             v660,
             134,
             v1162,
             20,
             0);
    v510 = v662 | 0x10000000;
    HIDWORD(v1261) = v662 | 0x10000000;
    if ( v662 < 0 )
    {
      v654 = v1261;
    }
    else
    {
      v654 = v1163;
      LODWORD(v1261) = v1163;
    }
  }
  else
  {
    v661 = GetLastError();
    v510 = v661;
    HIDWORD(v1261) = v661;
    v659 = v661 < 0;
    if ( v661 > 0 )
    {
      v510 = (unsigned __int16)v661 | 0x80070000;
      HIDWORD(v1261) = v510;
      v659 = 1;
    }
    v654 = v1261;
LABEL_1159:
    if ( !v659 )
    {
      v510 = -2147467259;
      HIDWORD(v1261) = -2147467259;
    }
  }
  if ( v510 == -805306333 )
  {
    v510 = -2147024774;
    goto LABEL_1301;
  }
  if ( v510 < 0 )
    goto LABEL_1302;
  v663 = 0;
  if ( v654 < 4 )
    goto LABEL_1172;
  v665 = *(_DWORD *)v1245;
  v666 = (char *)v1245 + 4;
  v1247 = *(char **)v1245;
  if ( (char *)v1245 + 4 < v1245 )
    goto LABEL_1224;
  if ( v654 - 4 < v665 )
    goto LABEL_1172;
  v667 = (unsigned int *)&v666[v665];
  if ( &v666[v665] < v666 || v665 + 4 < 4 )
    goto LABEL_1224;
  if ( (unsigned int)v1261 - (v665 + 4) < 4 )
    goto LABEL_1172;
  v668 = *v667;
  Size = (unsigned int)(v667 + 1);
  if ( v667 + 1 < v667 )
    goto LABEL_1224;
  v669 = v665 + 8;
  if ( v665 + 8 < v665 + 4 )
    goto LABEL_1224;
  if ( (unsigned int)v1261 - v669 < v668 )
    goto LABEL_1172;
  if ( v668 + Size < Size || v668 + v669 < v669 )
    goto LABEL_1224;
  if ( (unsigned int)v1261 - (v668 + v669) < 4 )
    goto LABEL_1172;
  v670 = *(_DWORD *)(v668 + Size);
  v1282 = v668 + Size + 4;
  HIDWORD(v1240) = v670;
  if ( v1282 < v668 + Size )
    goto LABEL_1224;
  v671 = v668 + v669;
  v672 = v668 + v669 + 4;
  if ( v672 < v671 )
    goto LABEL_1224;
  if ( (unsigned int)v1261 - v672 < v670 )
  {
LABEL_1172:
    v664 = -1073741762;
    goto LABEL_1225;
  }
  v1280 = v670 + v672;
  if ( v670 + v672 < v672 )
  {
LABEL_1224:
    v664 = -1073741675;
    goto LABEL_1225;
  }
  if ( (_DWORD)v1261 != v1280 || &v1247[v670 + 12 + v668] != (char *)v1261 )
    goto LABEL_1172;
  *(_DWORD *)v1019 = 24;
  v673 = GetProcessHeap();
  v674 = HeapAlloc(v673, 8u, *(SIZE_T *)v1019);
  if ( !v674 )
  {
    v664 = -1073741801;
    goto LABEL_1214;
  }
  if ( v1245 == (LPVOID)-4 )
  {
    *v674 = 0;
    v674[1] = 0;
  }
  else
  {
    *(_DWORD *)v1019 = v1247;
    *v674 = v1247;
    v675 = GetProcessHeap();
    v676 = HeapAlloc(v675, 8u, *(SIZE_T *)v1019);
    if ( !v676 )
      goto LABEL_1194;
    v674[1] = v676;
    *(_DWORD *)v1019 = v1247;
    memcpy(v676, (char *)v1245 + 4, *(size_t *)v1019);
  }
  if ( Size )
  {
    *(_DWORD *)v1019 = v668;
    v674[2] = v668;
    v677 = GetProcessHeap();
    v678 = HeapAlloc(v677, 8u, *(SIZE_T *)v1019);
    if ( v678 )
    {
      v674[3] = v678;
      *(_DWORD *)v1019 = v668;
      memcpy(v678, (const void *)Size, *(size_t *)v1019);
      goto LABEL_1201;
    }
LABEL_1194:
    v664 = -1073741801;
  }
  else
  {
    v674[2] = 0;
    v674[3] = 0;
LABEL_1201:
    if ( v1282 )
    {
      v679 = HIDWORD(v1240);
      *(_DWORD *)v1019 = HIDWORD(v1240);
      v674[4] = HIDWORD(v1240);
      v680 = GetProcessHeap();
      v681 = HeapAlloc(v680, 8u, *(SIZE_T *)v1019);
      if ( !v681 )
        goto LABEL_1194;
      v674[5] = v681;
      *(_DWORD *)v1019 = v679;
      memcpy(v681, (const void *)v1282, *(size_t *)v1019);
    }
    else
    {
      v674[4] = 0;
      v674[5] = 0;
    }
    v663 = v674;
    v674 = 0;
    v664 = 0;
  }
  if ( v674 )
  {
    if ( v674[1] )
    {
      v1086 = (void *)v674[1];
      v682 = GetProcessHeap();
      HeapFree(v682, 0, v1086);
      v674[1] = 0;
    }
    if ( v674[3] )
    {
      v1087 = (void *)v674[3];
      v683 = GetProcessHeap();
      HeapFree(v683, 0, v1087);
      v674[3] = 0;
    }
    if ( v674[5] )
    {
      v1088 = (void *)v674[5];
      v684 = GetProcessHeap();
      HeapFree(v684, 0, v1088);
      v674[5] = 0;
    }
    v685 = GetProcessHeap();
    HeapFree(v685, 0, v674);
  }
LABEL_1214:
  if ( v664 >= 0 )
  {
    v1253 = v663;
    v663 = 0;
  }
  if ( v663 )
  {
    if ( v663[1] )
    {
      v1089 = (void *)v663[1];
      v686 = GetProcessHeap();
      HeapFree(v686, 0, v1089);
      v663[1] = 0;
    }
    if ( v663[3] )
    {
      v1090 = (void *)v663[3];
      v687 = GetProcessHeap();
      HeapFree(v687, 0, v1090);
      v663[3] = 0;
    }
    if ( v663[5] )
    {
      v1091 = (void *)v663[5];
      v688 = GetProcessHeap();
      HeapFree(v688, 0, v1091);
      v663[5] = 0;
    }
    v689 = GetProcessHeap();
    HeapFree(v689, 0, v663);
  }
LABEL_1225:
  v690 = v1253;
  v510 = v664 | 0x10000000;
  HIDWORD(v1261) = v510;
  if ( v510 >= 0 )
  {
    v691 = 0;
    v1233 = 0;
    v1244 = 0;
    if ( v1253 && (v692 = (unsigned __int8 *)*((_DWORD *)v1253 + 1), (v1231 = v692) != 0) )
    {
      v693 = *(_DWORD *)v1253;
      if ( !*(_DWORD *)v1253 )
      {
        v510 = -805306355;
        goto LABEL_1301;
      }
      v1237[0] = 0;
      v694 = v693 - 8;
      *(_DWORD *)v1019 = v694;
      v1248 = (LPVOID)v694;
      v695 = GetProcessHeap();
      v696 = HeapAlloc(v695, 0, *(SIZE_T *)v1019);
      v1276 = (unsigned int)v696;
      if ( !v696 )
        goto LABEL_1265;
      v1235 = (unsigned int)v696;
      v1279 = -1419157410;
      v1280 = 133239679;
      Size = (unsigned int)v692;
      v697 = 0;
      v1255 = 0;
      v698 = 0;
      v699 = v694 & 7;
      if ( (v694 & 7) != 0 )
      {
        v1251 = 0;
        v1282 = 0;
        v700 = 56;
        do
        {
          v701 = *v692++;
          if ( v698 >= 4 )
            v1251 |= v701 << v700;
          else
            v1255 = (LPVOID)((v701 << (v700 - 32)) | (unsigned int)v1255);
          v700 -= 8;
          v698 = v1282 + 1;
          v1282 = v698;
        }
        while ( v698 < v699 );
        v694 = (unsigned int)v1248;
        Size = (unsigned int)v692;
        v702 = 0;
        v703 = (unsigned int)v1255 ^ 0x92F65A5;
        v704 = v1251 ^ 0x699A899C;
        LODWORD(v1261) = (unsigned int)v1255 ^ 0x92F65A5;
        HIDWORD(v1261) = v1251 ^ 0x699A899C;
        v1247 = (char *)((unsigned int)v1255 ^ 0x92F65A5);
        v1239 = v1251 ^ 0x699A899C;
        if ( v699 )
        {
          v705 = (_BYTE *)v1235;
          do
          {
            v1282 = (int)(v705 + 1);
            if ( v702 >= 4 )
            {
              v1239 = __ROL4__(v1239, 8);
              v706 = v1239;
            }
            else
            {
              v1247 = (char *)__ROL4__(v1247, 8);
              v706 = (char)v1247;
            }
            *v705 = v706;
            ++v702;
            v705 = (_BYTE *)v1282;
          }
          while ( v702 < v699 );
          v704 = HIDWORD(v1261);
          v694 = (unsigned int)v1248;
          v1235 = v1282;
          v703 = v1261;
        }
        if ( (unsigned int)v699 <= 4 )
        {
          HIDWORD(v1261) = 0;
          if ( (unsigned int)v699 < 4 )
            LODWORD(v1261) = v703 >> (8 * (4 - v699)) << (8 * (4 - v699));
        }
        else
        {
          HIDWORD(v1261) = v704 >> (8 * (8 - v699)) << (8 * (8 - v699));
        }
        v692 = (unsigned __int8 *)Size;
      }
      else
      {
        v1251 = -1;
        v1261 = 0LL;
      }
      HIDWORD(v1240) = v694 >> 3;
      if ( v694 >> 3 )
      {
        v1252 = HIWORD(v1279);
        v1250 = 4991;
        v707 = v1261;
        v1256 = (void *)24670;
        HIDWORD(v1257) = HIWORD(v1280);
        v708 = v692 + 2;
        v1282 = -1399295199;
        v1280 = v1235 + 7;
        v1247 = (char *)(v692 + 2);
        do
        {
          v709 = v708[2] << 8;
          v710 = *v708 | ((*(v708 - 1) | (*(v708 - 2) << 8)) << 8);
          v1247 += 8;
          v711 = v708[1] | (v710 << 8);
          v712 = v708[4] | ((v708[3] | v709) << 8);
          LODWORD(v1261) = v711 ^ v707;
          v713 = v708[5] | (v712 << 8);
          HIDWORD(v1261) ^= v711 ^ v707 ^ v1282 ^ v713;
          LODWORD(v1261) = (__ROL4__(HIDWORD(v1261) + 1419157410, 5) * v1250 + __ROL4__(HIDWORD(v1261), 10)) ^ v711 ^ v707;
          HIDWORD(v1261) ^= __ROR4__(v1261 + 133239679, 9) * v1252 - __ROL4__(v1261, 2);
          v714 = ((_DWORD)v1256 * (HIDWORD(v1261) - v1250) - (HIDWORD(v1261) >> 13)) ^ v1261;
          v715 = (__ROL4__(v714 ^ v1252, 6) * HIDWORD(v1257) - __ROL4__(v714, 2)) ^ HIDWORD(v1261);
          LODWORD(v1261) = (133239679 - (v715 ^ 0xAB69605E)) ^ ((_DWORD)v1256 * (HIDWORD(v1261) - v1250)
                                                              - (HIDWORD(v1261) >> 13)) ^ v1261;
          HIDWORD(v1261) = (v1252 * (v1261 ^ v1250)) ^ __ROR4__(v1261, 6) ^ v715;
          LODWORD(v1261) = (__ROR4__(HIDWORD(v1261) + 133239679, 15) * (_DWORD)v1256 + __ROL4__(HIDWORD(v1261), 2)) ^ v1261;
          v716 = (__ROR4__(v1261 + 1419157410, 14) * HIDWORD(v1257) - __ROL4__(v1261, 8)) ^ HIDWORD(v1261);
          v717 = (__ROR4__(v716 ^ 0xAB69605E, 12) * v1250) ^ __ROR4__(v716, 10) ^ v1261;
          v718 = (v717 >> 10) ^ (v1252 * (v717 ^ HIDWORD(v1257))) ^ v716;
          v719 = (HIDWORD(v1257) * ((_DWORD)v1256 + __ROR4__(~v718, 5))) ^ v717;
          HIDWORD(v1261) = (v719 - HIDWORD(v1257)) ^ 0xAB69605E ^ v718;
          LODWORD(v1261) = ((HIDWORD(v1261) >> 2) + __ROL4__(HIDWORD(v1261) ^ HIDWORD(v1257), 2) * v1250) ^ v719;
          v720 = __ROR4__(v1261 - 133239679, 6) * v1252 + __ROL4__(v1261, 7);
          v721 = v720 ^ HIDWORD(v1261) ^ v1250;
          HIDWORD(v1261) ^= v720;
          LODWORD(v1261) = ((_DWORD)v1256 * v721 + __ROR4__(HIDWORD(v1261), 9)) ^ v1261;
          v722 = (__ROL4__(v1261 ^ v1252, 5) * HIDWORD(v1257) + __ROL4__(v1261, 7)) ^ HIDWORD(v1261);
          LODWORD(v1261) = v722 ^ v1282 ^ v1261;
          HIDWORD(v1261) = (v1250 * (__ROR4__(v1261, 3) - v1252)) ^ v722;
          LODWORD(v1261) = (__ROR4__(HIDWORD(v1261) - 133239679, 1) * (_DWORD)v1256 - __ROR4__(HIDWORD(v1261), 6)) ^ v1261;
          HIDWORD(v1261) ^= __ROL4__(v1261 - 1419157410, 3) * HIDWORD(v1257) + __ROL4__(v1261, 14);
          LODWORD(v1261) = (__ROL4__(HIDWORD(v1261) - 1419157410, 15) * v1250 - __ROR4__(HIDWORD(v1261), 14)) ^ v1261;
          HIDWORD(v1261) ^= ((unsigned int)v1261 >> 3) ^ (v1252 * (v1261 ^ (unsigned int)v1256));
          v723 = v1251 ^ HIDWORD(v1261);
          v724 = (unsigned int)v1255 ^ (__ROL4__(HIDWORD(v1261) ^ 0x7F1137F, 4) * (_DWORD)v1256) ^ __ROL4__(
                                                                                                     HIDWORD(v1261),
                                                                                                     2) ^ v1261;
          v725 = (_BYTE *)v1280;
          *(_BYTE *)(v1280 - 4) = v724;
          v726 = __ROR4__(v724, 8);
          *v725 = v723;
          v727 = __ROR4__(v723, 8);
          *(v725 - 5) = v726;
          v728 = __ROR4__(v726, 8);
          *(v725 - 1) = v727;
          *(v725 - 6) = v728;
          v729 = __ROR4__(v727, 8);
          *(v725 - 2) = v729;
          v730 = __ROR4__(v728, 8);
          v731 = __ROR4__(v729, 8);
          *(v725 - 7) = v730;
          *(v725 - 3) = v731;
          v707 = __ROR4__(v730, 8);
          v134 = HIDWORD(v1240)-- == 1;
          v1280 = (unsigned int)(v725 + 8);
          v708 = (unsigned __int8 *)v1247;
          HIDWORD(v1261) = __ROR4__(v731, 8);
          v1255 = (LPVOID)v711;
          v1251 = v713;
        }
        while ( !v134 );
        v694 = (unsigned int)v1248;
      }
      v732 = (void *)v1276;
      for ( i1 = 0; i1 < v694; ++i1 )
        v697 ^= *(_BYTE *)(i1 + v1276);
      if ( v697 != *(_DWORD *)&v1231[v694] || *(_DWORD *)&v1231[v694 + 4] )
      {
        v691 = (int *)v1244;
        v734 = -1073425151;
      }
      else
      {
        v691 = (int *)v1276;
        v1233 = (char *)v694;
        v734 = (int)v1237[0];
        v732 = 0;
      }
      if ( v732 )
      {
        v735 = GetProcessHeap();
        HeapFree(v735, 0, v732);
      }
      if ( v734 >= 0 )
      {
        v736 = v691;
        Size_4 = (int)v691;
        v691 = 0;
        v1243 = (unsigned int)v1233;
        v510 = 0x10000000;
      }
      else
      {
LABEL_1265:
        v736 = (int *)Size_4;
        v510 = -805306367;
      }
      HIDWORD(v1261) = v510;
      if ( v691 )
      {
        v737 = GetProcessHeap();
        HeapFree(v737, 0, v691);
      }
      if ( v510 >= 0 )
      {
        if ( v1243 < 4 )
          goto LABEL_1270;
        v739 = (char **)(v736 + 1);
        v1282 = *v736;
        if ( v736 + 1 < v736 )
        {
LABEL_1299:
          v738 = -1073741675;
        }
        else
        {
          if ( v1243 - 4 < 4 )
            goto LABEL_1270;
          v740 = *v739;
          v741 = (char *)(v739 + 1);
          if ( v739 + 1 < v739 )
            goto LABEL_1299;
          if ( v1243 - 8 < (unsigned int)v740 )
            goto LABEL_1270;
          if ( (unsigned int)v740 >= 0xFFFFFFF8 )
            goto LABEL_1299;
          v742 = (unsigned int)&v741[(_DWORD)v740];
          if ( (char *)(v1243 + Size_4) < &v741[(int)v740]
            || Size_4 + v1243 - (unsigned int)v740 - (unsigned int)v741 >= 8 )
          {
LABEL_1270:
            v738 = -1073741762;
          }
          else
          {
            v743 = 0;
            v1247 = 0;
            if ( v739 == (char **)-4 )
              goto LABEL_1804;
            v744 = (char *)(v739 + 1);
            if ( v742 < (unsigned int)v741 )
              goto LABEL_1299;
            if ( v742 > (unsigned int)v741 )
            {
              while ( v744 + 4 >= v744 )
              {
                if ( (unsigned int)(v744 + 4) > v742 )
                  goto LABEL_1291;
                if ( *(_DWORD *)v744 >= 0xFFFFFFFC )
                {
                  v738 = -1073741675;
                  goto LABEL_1296;
                }
                v745 = &v744[*(_DWORD *)v744 + 4];
                if ( v745 < v744 )
                  goto LABEL_1299;
                v744 += *(_DWORD *)v744 + 4;
                if ( (unsigned int)v745 > v742 )
                  goto LABEL_1291;
                ++v1247;
                if ( (unsigned int)v745 >= v742 )
                  goto LABEL_1287;
              }
              goto LABEL_1299;
            }
LABEL_1287:
            if ( v744 == (char *)v742 )
            {
LABEL_1804:
              if ( !v740
                || (*(_DWORD *)v1019 = v740, v746 = GetProcessHeap(),
                                             (v743 = HeapAlloc(v746, 8u, *(SIZE_T *)v1019)) != 0) )
              {
                if ( v741 )
                {
                  *(_DWORD *)v1019 = v740;
                  memcpy(v743, v741, *(size_t *)v1019);
                }
                v1223 = v743;
                v1221 = v1247;
                v738 = 0;
              }
              else
              {
                v738 = -1073741801;
              }
LABEL_1296:
              if ( v738 >= 0 && (char *)v1282 != v1221 )
                goto LABEL_1270;
            }
            else
            {
LABEL_1291:
              v738 = -1073741811;
            }
          }
        }
        v510 = v738 | 0x10000000;
LABEL_1301:
        HIDWORD(v1261) = v510;
      }
LABEL_1302:
      v690 = v1253;
    }
    else
    {
      v510 = -805306355;
      HIDWORD(v1261) = -805306355;
    }
  }
  if ( HIDWORD(v1254) )
  {
    v1092 = (void *)HIDWORD(v1254);
    v747 = GetProcessHeap();
    HeapFree(v747, 0, v1092);
  }
  v748 = (_DWORD *)v1257;
  if ( (_DWORD)v1257 )
  {
    if ( *(_DWORD *)(v1257 + 4) )
    {
      v1093 = *(void **)(v1257 + 4);
      v749 = GetProcessHeap();
      HeapFree(v749, 0, v1093);
      v748[1] = 0;
    }
    if ( v748[3] )
    {
      v1094 = (void *)v748[3];
      v750 = GetProcessHeap();
      HeapFree(v750, 0, v1094);
      v748[3] = 0;
    }
    if ( v748[5] )
    {
      v1095 = (void *)v748[5];
      v751 = GetProcessHeap();
      HeapFree(v751, 0, v1095);
      v748[5] = 0;
    }
    v752 = GetProcessHeap();
    HeapFree(v752, 0, v748);
  }
  if ( v1249 )
  {
    v1096 = v1249;
    v753 = GetProcessHeap();
    HeapFree(v753, 0, v1096);
  }
  if ( v1245 )
  {
    v1097 = v1245;
    v754 = GetProcessHeap();
    HeapFree(v754, 0, v1097);
  }
  if ( v690 )
  {
    if ( v690[1] )
    {
      v1098 = (void *)v690[1];
      v755 = GetProcessHeap();
      HeapFree(v755, 0, v1098);
      v690[1] = 0;
    }
    if ( v690[3] )
    {
      v1099 = (void *)v690[3];
      v756 = GetProcessHeap();
      HeapFree(v756, 0, v1099);
      v690[3] = 0;
    }
    if ( v690[5] )
    {
      v1100 = (void *)v690[5];
      v757 = GetProcessHeap();
      HeapFree(v757, 0, v1100);
      v690[5] = 0;
    }
    v758 = GetProcessHeap();
    HeapFree(v758, 0, v690);
  }
  if ( Size_4 )
  {
    v1101 = (void *)Size_4;
    v759 = GetProcessHeap();
    HeapFree(v759, 0, v1101);
  }
  if ( v510 < 0 )
    goto LABEL_898;
  if ( !v1221 )
  {
LABEL_1329:
    v510 = -1073425151;
    goto LABEL_971;
  }
  if ( !v1223 )
  {
    v510 = -1073741811;
    HIDWORD(v1261) = -1073741811;
    goto LABEL_1332;
  }
  v761 = *(_DWORD *)v1223;
  v1282 = (int)v1223;
  v510 = RtlUIntAdd((unsigned int)v1223, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
  {
    v761 = v1157;
    v762 = v1156;
  }
  else
  {
    v762 = v761 != 0 ? (int *)v1282 : 0;
  }
  if ( v510 < 0 )
  {
LABEL_1332:
    v760 = v1262;
  }
  else
  {
    if ( v761 != 4 )
      goto LABEL_970;
    v760 = *v762;
    v1262 = v760;
  }
  if ( v510 < 0 )
    goto LABEL_898;
  if ( v760 == -805306333 )
  {
    v760 = -2147024774;
    v1262 = -2147024774;
  }
  if ( v760 != -2147024774 )
  {
    v510 = v760;
    HIDWORD(v1261) = v760;
    if ( v760 < 0 )
      goto LABEL_898;
  }
  if ( v1221 != (char *)6 )
    goto LABEL_1329;
  if ( v1223 )
  {
    v1256 = v1223;
    v763 = *(_DWORD *)v1223;
    v510 = RtlUIntAdd((unsigned int)v1223, 4, (int *)&v1256);
    HIDWORD(v1261) = v510;
    if ( v510 < 0
      || (v510 = RtlUIntAdd((unsigned int)v1256, v763, (int *)&v1256), HIDWORD(v1261) = v510, v510 < 0)
      || (v764 = *(_DWORD *)v1256,
          v510 = RtlUIntAdd((unsigned int)v1256, 4, (int *)&v1256),
          HIDWORD(v1261) = v510,
          v510 < 0) )
    {
      v764 = v1155;
      v765 = v1154;
    }
    else
    {
      v765 = v764 != 0 ? (LPVOID *)v1256 : 0;
    }
    if ( v510 < 0 )
    {
      v1247 = v1180;
      v1249 = v1179;
    }
    else
    {
      if ( v764 != 8 )
        goto LABEL_970;
      v1249 = *v765;
      v1247 = (char *)v765[1];
    }
  }
  else
  {
    v510 = -1073741811;
    HIDWORD(v1261) = -1073741811;
    v1247 = v1180;
    v1249 = v1179;
  }
  if ( v510 < 0 )
    goto LABEL_898;
  if ( !v1223 )
  {
    v510 = -1073741811;
    goto LABEL_1372;
  }
  v766 = (unsigned int)v1223;
  v767 = 0;
  while ( 2 )
  {
    v768 = v766 + 4;
    if ( v766 + 4 < v766 )
    {
      v510 = -1073741675;
LABEL_1372:
      HIDWORD(v1261) = v510;
      goto LABEL_1373;
    }
    v766 = *(_DWORD *)v766 + v768;
    v769 = v766;
    if ( v766 < v768 )
      v766 = -1;
    v1282 = v766;
    v510 = v769 < v768 ? 0xC0000095 : 0;
    HIDWORD(v1261) = v510;
    if ( v769 < v768 )
      goto LABEL_1367;
    if ( (unsigned int)++v767 < 2 )
      continue;
    break;
  }
  v770 = *(_DWORD *)v766;
  v510 = RtlUIntAdd(v766, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
  {
LABEL_1367:
    v770 = v1153;
    v771 = v1152;
  }
  else
  {
    v771 = v770 != 0 ? (int *)v1282 : 0;
  }
  if ( v510 < 0 )
  {
LABEL_1373:
    v772 = v1205[1];
    goto LABEL_1374;
  }
  if ( v770 != 4 )
  {
LABEL_1022:
    v506 = v1259;
    v510 = -1073741789;
    goto LABEL_1023;
  }
  v772 = *v771;
LABEL_1374:
  if ( v510 < 0 )
    goto LABEL_898;
  if ( !v1223 )
  {
    v510 = -1073741811;
    goto LABEL_971;
  }
  v773 = (unsigned int)v1223;
  for ( i2 = 0; i2 < 3; ++i2 )
  {
    v775 = v773 + 4;
    if ( v773 + 4 < v773 )
      goto LABEL_990;
    v773 = *(_DWORD *)v773 + v775;
    v776 = v773;
    if ( v773 < v775 )
      v773 = -1;
    v1282 = v773;
    v510 = v776 < v775 ? 0xC0000095 : 0;
    HIDWORD(v1261) = v510;
    if ( v776 < v775 )
      goto LABEL_1385;
  }
  v777 = *(_DWORD *)v773;
  v1280 = *(_DWORD *)v773;
  v510 = RtlUIntAdd(v773, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
  {
LABEL_1385:
    v778 = v1139;
    v1280 = v1151;
  }
  else
  {
    v778 = v777 != 0 ? (const void *)v1282 : 0;
  }
  if ( v510 < 0 )
    goto LABEL_898;
  v779 = (unsigned int)v1223;
  for ( i3 = 0; i3 < 4; ++i3 )
  {
    v781 = v779 + 4;
    if ( v779 + 4 < v779 )
    {
      v510 = -1073741675;
      HIDWORD(v1261) = -1073741675;
      goto LABEL_1400;
    }
    v779 = *(_DWORD *)v779 + v781;
    v782 = v779;
    HIDWORD(v1240) = v779;
    if ( v779 < v781 )
      v779 = -1;
    v1282 = v779;
    v510 = v782 < v781 ? 0xC0000095 : 0;
    HIDWORD(v1261) = v510;
    if ( HIDWORD(v1240) < v781 )
      goto LABEL_1395;
  }
  HIDWORD(v1240) = *(_DWORD *)v779;
  v510 = RtlUIntAdd(v779, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
  {
LABEL_1395:
    v783 = v1149;
    v784 = v1148;
  }
  else
  {
    v783 = HIDWORD(v1240);
    v784 = HIDWORD(v1240) != 0 ? (unsigned int *)v1282 : 0;
  }
  if ( v510 >= 0 )
  {
    if ( v783 == 4 )
    {
      v785 = *v784;
      goto LABEL_1401;
    }
LABEL_970:
    v510 = -1073741789;
LABEL_971:
    HIDWORD(v1261) = v510;
    goto LABEL_898;
  }
LABEL_1400:
  v785 = v1189;
LABEL_1401:
  v1239 = v785;
  if ( v510 < 0 )
    goto LABEL_898;
  v786 = (unsigned int)v1223;
  v787 = 0;
  while ( 2 )
  {
    v788 = v786 + 4;
    if ( v786 + 4 < v786 )
    {
      v510 = -1073741675;
      HIDWORD(v1261) = -1073741675;
      goto LABEL_1415;
    }
    v786 = *(_DWORD *)v786 + v788;
    v789 = v786;
    HIDWORD(v1240) = v786;
    if ( v786 < v788 )
      v786 = -1;
    v1282 = v786;
    v510 = v789 < v788 ? 0xC0000095 : 0;
    HIDWORD(v1261) = v510;
    if ( HIDWORD(v1240) < v788 )
      goto LABEL_1410;
    if ( (unsigned int)++v787 < 5 )
      continue;
    break;
  }
  HIDWORD(v1240) = *(_DWORD *)v786;
  v510 = RtlUIntAdd(v786, 4, &v1282);
  HIDWORD(v1261) = v510;
  if ( v510 < 0 )
  {
LABEL_1410:
    v790 = v1147;
    v791 = v1146;
  }
  else
  {
    v790 = HIDWORD(v1240);
    v791 = HIDWORD(v1240) != 0 ? (LPVOID *)v1282 : 0;
  }
  if ( v510 < 0 )
  {
LABEL_1415:
    v792 = v1273;
    goto LABEL_1416;
  }
  if ( v790 != 4 )
    goto LABEL_970;
  v792 = *v791;
LABEL_1416:
  if ( v510 < 0 )
    goto LABEL_898;
  if ( v1234 != v1249 || (char *)v1278 != v1247 )
    goto LABEL_1329;
  v1284 = (unsigned int)v792;
  if ( v1239 <= 4 && v1280 <= 4 )
  {
    *(_DWORD *)v1019 = v1280;
    v1017 = v778;
    v506 = v1259;
    memcpy(v1259, v1017, *(size_t *)v1019);
    v1246 = v772;
    goto LABEL_1425;
  }
  v510 = -2147024774;
  v1246 = v772;
  HIDWORD(v1261) = -2147024774;
LABEL_898:
  v506 = v1259;
LABEL_899:
  v509 = (LPVOID)dwBytes;
LABEL_900:
  if ( v509 )
  {
    v1074 = v509;
    v513 = GetProcessHeap();
    HeapFree(v513, 0, v1074);
  }
  if ( v1223 )
  {
    v1075 = v1223;
    v514 = GetProcessHeap();
    HeapFree(v514, 0, v1075);
  }
  if ( (_DWORD)v1240 )
  {
    v1076 = (void *)v1240;
    v515 = GetProcessHeap();
    HeapFree(v515, 0, v1076);
  }
  if ( v1238 )
  {
    v1077 = (void *)v1238;
    v516 = GetProcessHeap();
    HeapFree(v516, 0, v1077);
  }
  if ( v510 < 0 )
    goto LABEL_1742;
  if ( v1284 )
  {
    HIDWORD(v1240) = 0;
    HIDWORD(v1254) = 0;
    v1195 = 0;
    v1196 = 0;
    v1197 = 0;
    *(_DWORD *)v1019 = 160;
    v517 = GetProcessHeap();
    v518 = HeapAlloc(v517, 8u, *(SIZE_T *)v1019);
    LODWORD(v1240) = v518;
    if ( !v518 )
      goto LABEL_1730;
    HIDWORD(v1240) = v518;
    qmemcpy(v518, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v1019 = 8;
    v519 = GetProcessHeap();
    v520 = HeapAlloc(v519, 8u, *(SIZE_T *)v1019);
    v521 = v520;
    if ( !v520 )
      goto LABEL_1730;
    v522 = v520;
    *v520 = dword_69D42D58;
    v520[1] = dword_69D42D5C;
    HIDWORD(v1254) = v520;
    v523 = __rdtsc();
    v1282 = HIDWORD(v523);
    v1278 = v523;
    Src = 0;
    if ( (RtlUIntAdd(4u, 4, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd(0, v1284, (int *)&Src) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 160, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd((unsigned int)Src, v1284, (int *)&Src) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd((unsigned int)Src, v1284, (int *)&Src) & 0x80000000) != 0
      || (RtlUIntAdd(4u, 8, (int *)&v1284) & 0x80000000) != 0
      || (RtlUIntAdd((unsigned int)Src, v1284, (int *)&Src) & 0x80000000) != 0 )
    {
      v990 = 0;
      goto LABEL_1733;
    }
    v524 = (char *)Src;
    *(_DWORD *)v1019 = Src;
    v525 = GetProcessHeap();
    v526 = (char *)HeapAlloc(v525, 8u, *(SIZE_T *)v1019);
    v527 = v526;
    v1253 = v526;
    if ( !v526 )
    {
LABEL_1730:
      v990 = 0;
      goto LABEL_1732;
    }
    if ( (RtlUIntAdd((unsigned int)v526, 4, &v1238) & 0x80000000) == 0 )
    {
      v1284 = (unsigned int)&v524[(_DWORD)v527];
      if ( v527 + 8 <= &v524[(int)v527] )
      {
        v528 = (_DWORD *)v1238;
        *(_DWORD *)v527 = 4;
        *v528 = 4;
        v1249 = v527;
        if ( (RtlUIntAdd(4u, *(_DWORD *)v527, &v1238) & 0x80000000) == 0
          && (RtlUIntAdd((unsigned int)v527, v1238, (int *)&v1249) & 0x80000000) == 0 )
        {
          v793 = v1249;
          if ( (RtlUIntAdd((unsigned int)v1249, 4, &v1238) & 0x80000000) == 0 && (unsigned int)(v793 + 41) <= v1284 )
          {
            v794 = (const void *)v1240;
            *v793 = 160;
            qmemcpy((void *)v1238, v794, 0xA0u);
            v795 = (int *)v1253;
            v796 = 0;
            v1249 = v1253;
            do
            {
              if ( (RtlUIntAdd(4u, *v795, &v1238) & 0x80000000) != 0
                || (RtlUIntAdd((unsigned int)v795, v1238, (int *)&v1249) & 0x80000000) != 0 )
              {
                goto LABEL_1731;
              }
              v795 = (int *)v1249;
              ++v796;
            }
            while ( v796 < 2 );
            if ( (RtlUIntAdd((unsigned int)v1249, 4, &v1238) & 0x80000000) == 0 )
            {
              v797 = v1284;
              if ( (unsigned int)(v795 + 3) <= v1284 )
              {
                v798 = (_DWORD *)v1238;
                *v795 = 8;
                *v798 = *v521;
                v798[1] = v521[1];
                v799 = (int *)v1253;
                v800 = 0;
                v1249 = v1253;
                do
                {
                  if ( (RtlUIntAdd(4u, *v799, (int *)&v1284) & 0x80000000) != 0
                    || (RtlUIntAdd((unsigned int)v799, v1284, (int *)&v1249) & 0x80000000) != 0 )
                  {
                    goto LABEL_1731;
                  }
                  v799 = (int *)v1249;
                  ++v800;
                }
                while ( v800 < 3 );
                if ( (RtlUIntAdd((unsigned int)v1249, 4, (int *)&v1284) & 0x80000000) != 0 )
                  goto LABEL_1731;
                if ( (unsigned int)(v799 + 3) > v797 )
                  goto LABEL_1731;
                v801 = (_DWORD *)v1284;
                v802 = v1278;
                *v799 = 8;
                *v801 = v802;
                v801[1] = v1282;
                if ( (RtlUIntAdd(4u, 4, (int *)&v1284) & 0x80000000) != 0 )
                  goto LABEL_1731;
                v803 = v1284;
                v1282 = v1284;
                if ( (RtlUIntAdd(4u, 8, (int *)&v1284) & 0x80000000) != 0
                  || (RtlUIntAdd(v803, v1284, &v1282) & 0x80000000) != 0 )
                {
                  goto LABEL_1731;
                }
                v804 = 0;
                Size_4 = 0;
                v805 = 0;
                v1236 = 0;
                v1273 = 0;
                v1262 = 0;
                v1280 = 0;
                LODWORD(v1254) = 0;
                v1250 = 0;
                v1243 = 0;
                v1244 = 0;
                v1234 = 0;
                v806 = __rdtsc();
                LODWORD(v1240) = HIDWORD(v806);
                v1238 = v806;
                v1202 = 8;
                v807 = RtlUIntAdd(8u, (int)Src, (int *)&v1202);
                if ( v807 >= 0 )
                {
                  v1284 = (v1202 + 7) & 0xFFFFFFF8;
                  if ( v1284 >= v1202 )
                  {
                    *(_DWORD *)v1019 = (v1202 + 7) & 0xFFFFFFF8;
                    v808 = GetProcessHeap();
                    v809 = HeapAlloc(v808, 8u, *(SIZE_T *)v1019);
                    if ( v809 )
                    {
                      *v809 = 4;
                      Size = (unsigned int)v809;
                      v807 = RtlUIntAdd((unsigned int)v809, 4, (int *)&Size);
                      if ( v807 >= 0 )
                      {
                        v810 = Size;
                        *(_DWORD *)Size = Src;
                        v807 = RtlUIntAdd(v810, 4, (int *)&Size);
                        if ( v807 >= 0 )
                        {
                          v811 = v1284;
                          *(_DWORD *)v1019 = Src;
                          v1018 = v1253;
                          *(_DWORD *)((char *)v809 + v1284 - 8) = v1238;
                          v1012 = (void *)Size;
                          *(_DWORD *)((char *)v809 + v811 - 4) = v1240;
                          memcpy(v1012, v1018, *(size_t *)v1019);
                          Size_4 = (int)v809;
                          v809 = 0;
                          v1236 = (LPVOID)v1284;
                        }
                      }
                      if ( v809 )
                      {
                        v812 = GetProcessHeap();
                        HeapFree(v812, 0, v809);
                      }
                      v804 = (unsigned int)v1236;
                    }
                    else
                    {
                      v807 = -1073741801;
                      v804 = 0;
                    }
                  }
                  else
                  {
                    v807 = -1073741675;
                  }
                }
                v813 = v807 | 0x10000000;
                if ( v813 >= 0 )
                {
                  v1249 = 0;
                  if ( Size_4 )
                  {
                    if ( v804
                      && (*(_DWORD *)v1019 = v804 + 8,
                          v1233 = (char *)(v804 + 8),
                          v815 = GetProcessHeap(),
                          v816 = (char *)HeapAlloc(v815, 0, *(SIZE_T *)v1019),
                          (v1247 = v816) != 0) )
                    {
                      v817 = 0;
                      for ( i4 = 0; i4 < v804; ++i4 )
                        v817 ^= *(_BYTE *)(i4 + Size_4);
                      v1283 = -1313519016;
                      v1284 = -937506025;
                      v1278 = v804 >> 3;
                      if ( v804 >> 3 )
                      {
                        v1256 = (void *)HIWORD(v1284);
                        v1258 = 19032;
                        v1252 = 51991;
                        v1276 = 2041282895;
                        v819 = (unsigned __int8 *)(Size_4 + 2);
                        v820 = 0;
                        v1284 = 0;
                        HIDWORD(v1257) = HIWORD(v1283);
                        v821 = -1;
                        v1238 = 0;
                        LODWORD(v1240) = v1247 + 7;
                        v1255 = (LPVOID)(Size_4 + 2);
                        do
                        {
                          v822 = v819[1] | ((*v819 | ((*(v819 - 1) | (*(v819 - 2) << 8)) << 8)) << 8);
                          v823 = (unsigned __int8 *)v1255;
                          v824 = (*((unsigned __int8 *)v1255 + 4) | ((*((unsigned __int8 *)v1255 + 3) | (v819[2] << 8)) << 8)) << 8;
                          v1255 = (char *)v1255 + 8;
                          v825 = v823[5] | v824;
                          dwBytes = v822 ^ ((v825 ^ v821) - v1258) ^ 0xC81ECB17 ^ v820;
                          LODWORD(v1257) = (HIDWORD(v1257) * __ROR4__(dwBytes ^ 0xC81ECB17, 15) + __ROR4__(dwBytes, 7)) ^ v825 ^ v821;
                          dwBytes ^= v1252 * __ROR4__(v1257 - 1313519016, 9) - __ROR4__(v1257, 10);
                          v826 = __ROL4__(dwBytes ^ v1252, 4) * (_DWORD)v1256 + __ROL4__(dwBytes, 5);
                          v827 = (HIDWORD(v1257) * (((-937506025 - (v826 ^ v1257 ^ 0xB1B54A58)) ^ dwBytes) - v1258)
                                - (((-937506025 - (v826 ^ (unsigned int)v1257 ^ 0xB1B54A58)) ^ dwBytes) >> 6)) ^ v826 ^ v1257;
                          v828 = (v1258 * (v1252 ^ __ROR4__(v827, 15))) ^ (-937506025 - (v826 ^ v1257 ^ 0xB1B54A58)) ^ dwBytes;
                          v829 = (v1252 * ((_DWORD)v1256 + __ROR4__(~v828, 3))) ^ v827;
                          dwBytes = (v829 + 937506025 - v1258) ^ v828;
                          v830 = (HIDWORD(v1257) * (dwBytes ^ (unsigned int)v1256)) ^ __ROR4__(dwBytes, 10) ^ v829;
                          dwBytes ^= (v1252 * __ROL4__(v1258 ^ v830, 6)) ^ __ROR4__(v830, 3);
                          v831 = (v1258 * (__ROR4__(dwBytes, 15) - (_DWORD)v1256)) ^ v830;
                          dwBytes ^= (v831 >> 1) ^ (v1258 * (v831 ^ (unsigned int)v1256));
                          dwBytes ^= (v831 >> 15) ^ (v1258 * __ROL4__(v831 - v1252, 3));
                          v832 = (HIDWORD(v1257) * (dwBytes - v1252) - (dwBytes >> 13)) ^ v831;
                          dwBytes ^= (v1252 * __ROR4__(-1313519016 - v832, 9)) ^ __ROR4__(v832, 11);
                          v833 = (dwBytes + 1313519016 - (_DWORD)v1256) ^ v832;
                          dwBytes ^= v1258 * (v833 ^ HIDWORD(v1257)) - __ROR4__(v833, 7);
                          LODWORD(v1257) = (HIDWORD(v1257) * __ROL4__(dwBytes ^ (unsigned int)v1256, 4)
                                          - __ROR4__(dwBytes, 16)) ^ v833;
                          dwBytes ^= v1252 * __ROR4__(-1313519016 - v1257, 10) + __ROR4__(v1257, 4);
                          v834 = (__ROR4__(dwBytes + 1313519016, 4) * (_DWORD)v1256) ^ __ROR4__(dwBytes, 9) ^ v1257;
                          dwBytes ^= v1258 * __ROL4__(v834 ^ 0xC81ECB17, 8) - __ROL4__(v834, 2);
                          LODWORD(v1257) = (HIDWORD(v1257) * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v834;
                          v835 = ((unsigned int)v1257 >> 8) ^ (v1252 * (v1257 ^ HIDWORD(v1257)));
                          v836 = (_BYTE *)v1240;
                          v837 = v1284 ^ v835 ^ dwBytes;
                          v838 = v1238 ^ v835 ^ dwBytes ^ v1276 ^ v1257;
                          v1284 = v822;
                          *(_BYTE *)(v1240 - 4) = v837;
                          *v836 = v838;
                          v839 = __ROR4__(v837, 8);
                          *(v836 - 5) = v839;
                          v840 = __ROR4__(v838, 8);
                          *(v836 - 1) = v840;
                          v841 = __ROR4__(v839, 8);
                          *(v836 - 6) = v841;
                          v842 = __ROR4__(v840, 8);
                          *(v836 - 2) = v842;
                          v843 = __ROR4__(v841, 8);
                          v844 = __ROR4__(v842, 8);
                          *(v836 - 7) = v843;
                          *(v836 - 3) = v844;
                          v821 = __ROR4__(v844, 8);
                          v134 = v1278-- == 1;
                          LODWORD(v1240) = v836 + 8;
                          v820 = __ROR4__(v843, 8);
                          dwBytes = v820;
                          v1238 = v825;
                          v819 = (unsigned __int8 *)v1255;
                        }
                        while ( !v134 );
                        v804 = (unsigned int)v1236;
                        v816 = v1247;
                      }
                      *(_QWORD *)&v816[v804] = v817;
                      *(_DWORD *)v1019 = 24;
                      v845 = GetProcessHeap();
                      v846 = HeapAlloc(v845, 8u, *(SIZE_T *)v1019);
                      v847 = v846;
                      if ( v846 )
                      {
                        v848 = v1233;
                        *(_DWORD *)v1019 = v1233;
                        *v846 = v1233;
                        v849 = GetProcessHeap();
                        v850 = HeapAlloc(v849, 8u, *(SIZE_T *)v1019);
                        if ( !v850 )
                          goto LABEL_1470;
                        v847[1] = v850;
                        *(_DWORD *)v1019 = v848;
                        memcpy(v850, v816, *(size_t *)v1019);
                        v847[2] = 160;
                        LODWORD(v1102) = 160;
                        v851 = GetProcessHeap();
                        v852 = HeapAlloc(v851, 8u, v1102);
                        if ( !v852 )
                          goto LABEL_1470;
                        v847[3] = v852;
                        *(_DWORD *)v1019 = 8;
                        qmemcpy(v852, &unk_69D42C10, 0xA0u);
                        v847[4] = 8;
                        v853 = GetProcessHeap();
                        v854 = HeapAlloc(v853, 8u, *(SIZE_T *)v1019);
                        if ( v854 )
                        {
                          v847[5] = v854;
                          v814 = 0;
                          *v854 = dword_69D42CB0;
                          v1249 = v847;
                          v847 = 0;
                          v854[1] = dword_69D42CB4;
                        }
                        else
                        {
LABEL_1470:
                          v814 = -1073741801;
                        }
                        if ( v847 )
                        {
                          if ( v847[1] )
                          {
                            v1103 = (void *)v847[1];
                            v855 = GetProcessHeap();
                            HeapFree(v855, 0, v1103);
                            v847[1] = 0;
                          }
                          if ( v847[3] )
                          {
                            v1104 = (void *)v847[3];
                            v856 = GetProcessHeap();
                            HeapFree(v856, 0, v1104);
                            v847[3] = 0;
                          }
                          if ( v847[5] )
                          {
                            v1105 = (void *)v847[5];
                            v857 = GetProcessHeap();
                            HeapFree(v857, 0, v1105);
                            v847[5] = 0;
                          }
                          v858 = GetProcessHeap();
                          HeapFree(v858, 0, v847);
                        }
                      }
                      else
                      {
                        v814 = -1073741801;
                      }
                      if ( v814 < 0 )
                      {
                        v805 = v1273;
                        v859 = v1249;
                      }
                      else
                      {
                        v805 = v1249;
                        v859 = 0;
                        v1273 = v1249;
                      }
                      v1106 = v1247;
                      v860 = GetProcessHeap();
                      HeapFree(v860, 0, v1106);
                      if ( v859 )
                      {
                        if ( v859[1] )
                        {
                          v1107 = (void *)v859[1];
                          v861 = GetProcessHeap();
                          HeapFree(v861, 0, v1107);
                          v859[1] = 0;
                        }
                        if ( v859[3] )
                        {
                          v1108 = (void *)v859[3];
                          v862 = GetProcessHeap();
                          HeapFree(v862, 0, v1108);
                          v859[3] = 0;
                        }
                        if ( v859[5] )
                        {
                          v1109 = (void *)v859[5];
                          v863 = GetProcessHeap();
                          HeapFree(v863, 0, v1109);
                          v859[5] = 0;
                        }
                        v864 = GetProcessHeap();
                        HeapFree(v864, 0, v859);
                      }
                    }
                    else
                    {
                      v814 = -1073741823;
                    }
                  }
                  else
                  {
                    v814 = -1073741811;
                  }
                  v813 = v814 | 0x10000000;
                  if ( v813 < 0 )
                    goto LABEL_1695;
                  v865 = *(_DWORD *)v805;
                  v1258 = 4;
                  v866 = RtlUIntAdd(4u, v865, (int *)&v1258);
                  if ( v866 < 0
                    || (v866 = RtlUIntAdd(v1258, 4, (int *)&v1258), v866 < 0)
                    || (v866 = RtlUIntAdd(v1258, *((_DWORD *)v805 + 2), (int *)&v1258), v866 < 0)
                    || (v866 = RtlUIntAdd(v1258, 4, (int *)&v1258), v866 < 0)
                    || (v866 = RtlUIntAdd(v1258, *((_DWORD *)v805 + 4), (int *)&v1258), v867 = v1258, v866 < 0) )
                  {
                    v867 = v1145;
                  }
                  v1284 = v867;
                  if ( v866 >= 0 )
                  {
                    *(_DWORD *)v1019 = v867;
                    v868 = GetProcessHeap();
                    v869 = HeapAlloc(v868, 8u, *(SIZE_T *)v1019);
                    v870 = v869;
                    if ( v869 )
                    {
                      *v869 = *(_DWORD *)v805;
                      Src = v869;
                      v866 = RtlUIntAdd((unsigned int)v869, 4, (int *)&Src);
                      if ( v866 >= 0 )
                      {
                        *(_DWORD *)v1019 = *(_DWORD *)v805;
                        memcpy(Src, *((const void **)v805 + 1), *(size_t *)v1019);
                        v866 = RtlUIntAdd((unsigned int)Src, *(_DWORD *)v805, (int *)&Src);
                        if ( v866 >= 0 )
                        {
                          v871 = Src;
                          *(_DWORD *)Src = *((_DWORD *)v805 + 2);
                          v866 = RtlUIntAdd((unsigned int)v871, 4, (int *)&Src);
                          if ( v866 >= 0 )
                          {
                            *(_DWORD *)v1019 = *((_DWORD *)v805 + 2);
                            memcpy(Src, *((const void **)v805 + 3), *(size_t *)v1019);
                            v866 = RtlUIntAdd((unsigned int)Src, *((_DWORD *)v805 + 2), (int *)&Src);
                            if ( v866 >= 0 )
                            {
                              v872 = Src;
                              *(_DWORD *)Src = *((_DWORD *)v805 + 4);
                              v866 = RtlUIntAdd((unsigned int)v872, 4, (int *)&Src);
                              if ( v866 >= 0 )
                              {
                                *(_DWORD *)v1019 = *((_DWORD *)v805 + 4);
                                memcpy(Src, *((const void **)v805 + 5), *(size_t *)v1019);
                                v866 = RtlUIntAdd((unsigned int)Src, *((_DWORD *)v805 + 4), (int *)&Src);
                                if ( v866 >= 0 )
                                {
                                  v1262 = (unsigned int)v870;
                                  v870 = 0;
                                  v1280 = v1284;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v870 )
                      {
                        v873 = GetProcessHeap();
                        HeapFree(v873, 0, v870);
                      }
                    }
                    else
                    {
                      v866 = -1073741801;
                    }
                  }
                  v813 = v866 | 0x10000000;
                  if ( v813 < 0 )
                    goto LABEL_1695;
                  v1284 = 0;
                  v1249 = 0;
                  v1205[0] = 8;
                  v874 = RtlUIntAdd(8u, v1282, v1205);
                  v813 = v874 | 0x10000000;
                  if ( v874 >= 0 )
                  {
                    v875 = (v1205[0] + 7) & 0xFFFFFFF8;
                    if ( v875 < v1205[0] )
                    {
                      v813 = -1073741675;
                      goto LABEL_1518;
                    }
                    v1204 = (v1205[0] + 7) & 0xFFFFFFF8;
                    v876 = RtlUIntAdd(v875, 8, (int *)&v1204);
                    v877 = v1204;
                    v813 = v876;
                    if ( v876 >= 0 )
                    {
LABEL_1519:
                      if ( v1253 )
                      {
                        v882 = (void **)v1253;
                        v883 = 0;
                        v1255 = v1253;
                        while ( 1 )
                        {
                          v1238 = (int)*v882;
                          v813 = RtlUIntAdd((unsigned int)v882, 4, (int *)&v1255);
                          if ( v813 < 0 )
                            break;
                          v813 = RtlUIntAdd((unsigned int)v1255, v1238, (int *)&v1255);
                          if ( v813 < 0 )
                            break;
                          v882 = (void **)v1255;
                          if ( ++v883 )
                          {
                            v884 = *(_DWORD *)v1255;
                            v813 = RtlUIntAdd((unsigned int)v1255, 4, (int *)&v1255);
                            if ( v813 >= 0 )
                            {
                              v1284 = v884;
                              v885 = (void **)v1253;
                              v886 = 0;
                              v1255 = v1253;
                              while ( 1 )
                              {
                                v1238 = (int)*v885;
                                v813 = RtlUIntAdd((unsigned int)v885, 4, (int *)&v1255);
                                if ( v813 < 0 )
                                  break;
                                v813 = RtlUIntAdd((unsigned int)v1255, v1238, (int *)&v1255);
                                if ( v813 < 0 )
                                  break;
                                v885 = (void **)v1255;
                                if ( (unsigned int)++v886 >= 2 )
                                {
                                  v887 = *(_DWORD *)v1255;
                                  v813 = RtlUIntAdd((unsigned int)v1255, 4, (int *)&v1255);
                                  if ( v813 < 0 )
                                    goto LABEL_1521;
                                  v1258 = 4;
                                  v813 = RtlUIntAdd(4u, v877, (int *)&v1258);
                                  if ( v813 < 0
                                    || (v813 = RtlUIntAdd(v1258, 4, (int *)&v1258), v813 < 0)
                                    || (v813 = RtlUIntAdd(v1258, v1284, (int *)&v1258), v813 < 0)
                                    || (v813 = RtlUIntAdd(v1258, 4, (int *)&v1258), v813 < 0)
                                    || (v888 = RtlUIntAdd(v1258, v887, (int *)&v1258),
                                        v878 = (_BYTE *)v1258,
                                        v813 = v888,
                                        v888 < 0) )
                                  {
                                    v878 = v1144;
                                    if ( v813 < 0 )
                                      goto LABEL_1521;
                                  }
                                  if ( (unsigned int)v878 <= 0x400000 )
                                    goto LABEL_1522;
                                  v813 = -2147418113;
                                  goto LABEL_1695;
                                }
                              }
                            }
                            break;
                          }
                        }
                      }
                      else
                      {
                        v813 = -1073741811;
                      }
                    }
                    else
                    {
LABEL_1518:
                      v877 = v1188;
                      if ( v813 >= 0 )
                        goto LABEL_1519;
                    }
                  }
LABEL_1521:
                  v878 = (_BYTE *)v1250;
LABEL_1522:
                  if ( v813 < 0 )
                    goto LABEL_1695;
                  *(_DWORD *)v1019 = v878;
                  v879 = GetProcessHeap();
                  v880 = HeapAlloc(v879, 8u, *(SIZE_T *)v1019);
                  if ( v880 )
                  {
                    v881 = (unsigned int)v880;
                    LODWORD(v1254) = v880;
                    v813 = 0x10000000;
                  }
                  else
                  {
                    v881 = v1254;
                    v813 = -805306345;
                  }
                  v805 = (LPVOID)v1262;
                  if ( v813 < 0 )
                    goto LABEL_1696;
                  if ( v1262 && v881 )
                  {
                    v1161 = 0;
                    v1159[2] = v1280;
                    v1159[0] = v1262;
                    v1159[1] = v881;
                    v1160 = v878;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1215)
                      && (v891 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(v1215, "NtQuerySystemInformation")) != 0 )
                    {
                      v892 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))v891)(
                               v891,
                               134,
                               v1159,
                               20,
                               0);
                      v813 = v892 | 0x10000000;
                      if ( v892 >= 0 )
                        v878 = v1160;
                    }
                    else
                    {
                      v889 = GetLastError();
                      v813 = v889;
                      v890 = v889 < 0;
                      if ( v889 > 0 )
                      {
                        v813 = (unsigned __int16)v889 | 0x80070000;
                        v890 = 1;
                      }
                      if ( !v890 )
                        v813 = -2147467259;
                    }
                    if ( v813 == -805306333 )
                    {
                      v813 = -2147024774;
                      goto LABEL_1696;
                    }
                    if ( v813 < 0 )
                      goto LABEL_1696;
                    v893 = 0;
                    if ( (unsigned int)v878 < 4 )
                    {
LABEL_1561:
                      v894 = -1073741762;
                      goto LABEL_1614;
                    }
                    v895 = *(_DWORD *)v1254;
                    v896 = v1254 + 4;
                    if ( (int)v1254 + 4 < (unsigned int)v1254 )
                      goto LABEL_1613;
                    if ( (unsigned int)(v878 - 4) < v895 )
                      goto LABEL_1561;
                    v897 = (const void **)(v895 + v896);
                    v1249 = (LPVOID)(v895 + v896);
                    if ( v895 + v896 < v896 || v895 >= 0xFFFFFFFC )
                      goto LABEL_1613;
                    if ( (unsigned int)&v878[-v895 - 4] < 4 )
                      goto LABEL_1561;
                    v898 = *v897;
                    v899 = (unsigned int)(v897 + 1);
                    Size = (unsigned int)v898;
                    if ( v899 < (unsigned int)v1249 )
                      goto LABEL_1613;
                    v1284 = v895 + 8;
                    if ( v895 + 8 < v895 + 4 )
                      goto LABEL_1613;
                    if ( (unsigned int)&v878[-v1284] < Size )
                      goto LABEL_1561;
                    v1238 = Size + v899;
                    if ( Size + v899 < v899 )
                      goto LABEL_1613;
                    v900 = v1284;
                    v901 = (char *)(Size + v1284);
                    v1284 = (unsigned int)v901;
                    if ( (unsigned int)v901 < v900 )
                      goto LABEL_1613;
                    if ( (unsigned int)(v878 - v901) < 4 )
                      goto LABEL_1561;
                    v902 = *(_DWORD *)v1238;
                    v1278 = *(_DWORD *)v1238;
                    LODWORD(v1240) = v1238 + 4;
                    if ( v1238 + 4 < (unsigned int)v1238 )
                      goto LABEL_1613;
                    v1238 = v1284 + 4;
                    if ( v1284 + 4 < v1284 )
                      goto LABEL_1613;
                    if ( (unsigned int)&v878[-v1238] < v902 )
                      goto LABEL_1561;
                    v1284 = v902 + v1238;
                    if ( v902 + v1238 < v1238 )
                    {
LABEL_1613:
                      v894 = -1073741675;
                    }
                    else
                    {
                      if ( v878 != (_BYTE *)v1284 || (_BYTE *)(v895 + v902 + Size + 12) != v878 )
                        goto LABEL_1561;
                      *(_DWORD *)v1019 = 24;
                      v903 = GetProcessHeap();
                      v904 = HeapAlloc(v903, 8u, *(SIZE_T *)v1019);
                      if ( !v904 )
                      {
                        v894 = -1073741801;
                        goto LABEL_1603;
                      }
                      if ( (_DWORD)v1254 == -4 )
                      {
                        *v904 = 0;
                        v904[1] = 0;
                      }
                      else
                      {
                        *(_DWORD *)v1019 = v895;
                        *v904 = v895;
                        v905 = GetProcessHeap();
                        v906 = HeapAlloc(v905, 8u, *(SIZE_T *)v1019);
                        if ( !v906 )
                          goto LABEL_1583;
                        v904[1] = v906;
                        *(_DWORD *)v1019 = v895;
                        memcpy(v906, (const void *)(v1254 + 4), *(size_t *)v1019);
                      }
                      if ( v1249 == (LPVOID)-4 )
                      {
                        v904[2] = 0;
                        v904[3] = 0;
LABEL_1590:
                        if ( (_DWORD)v1240 )
                        {
                          v910 = v1278;
                          *(_DWORD *)v1019 = v1278;
                          v904[4] = v1278;
                          v911 = GetProcessHeap();
                          v912 = HeapAlloc(v911, 8u, *(SIZE_T *)v1019);
                          if ( !v912 )
                            goto LABEL_1583;
                          v904[5] = v912;
                          *(_DWORD *)v1019 = v910;
                          memcpy(v912, (const void *)v1240, *(size_t *)v1019);
                        }
                        else
                        {
                          v904[4] = 0;
                          v904[5] = 0;
                        }
                        v893 = v904;
                        v904 = 0;
                        v894 = 0;
                      }
                      else
                      {
                        v907 = Size;
                        *(_DWORD *)v1019 = Size;
                        v904[2] = Size;
                        v908 = GetProcessHeap();
                        v909 = HeapAlloc(v908, 8u, *(SIZE_T *)v1019);
                        if ( v909 )
                        {
                          v904[3] = v909;
                          *(_DWORD *)v1019 = v907;
                          memcpy(v909, (char *)v1249 + 4, *(size_t *)v1019);
                          goto LABEL_1590;
                        }
LABEL_1583:
                        v894 = -1073741801;
                      }
                      if ( v904 )
                      {
                        if ( v904[1] )
                        {
                          v1110 = (void *)v904[1];
                          v913 = GetProcessHeap();
                          HeapFree(v913, 0, v1110);
                          v904[1] = 0;
                        }
                        if ( v904[3] )
                        {
                          v1111 = (void *)v904[3];
                          v914 = GetProcessHeap();
                          HeapFree(v914, 0, v1111);
                          v904[3] = 0;
                        }
                        if ( v904[5] )
                        {
                          v1112 = (void *)v904[5];
                          v915 = GetProcessHeap();
                          HeapFree(v915, 0, v1112);
                          v904[5] = 0;
                        }
                        v916 = GetProcessHeap();
                        HeapFree(v916, 0, v904);
                      }
LABEL_1603:
                      if ( v894 >= 0 )
                      {
                        v1243 = (unsigned int)v893;
                        v893 = 0;
                      }
                      if ( v893 )
                      {
                        if ( v893[1] )
                        {
                          v1113 = (void *)v893[1];
                          v917 = GetProcessHeap();
                          HeapFree(v917, 0, v1113);
                          v893[1] = 0;
                        }
                        if ( v893[3] )
                        {
                          v1114 = (void *)v893[3];
                          v918 = GetProcessHeap();
                          HeapFree(v918, 0, v1114);
                          v893[3] = 0;
                        }
                        if ( v893[5] )
                        {
                          v1115 = (void *)v893[5];
                          v919 = GetProcessHeap();
                          HeapFree(v919, 0, v1115);
                          v893[5] = 0;
                        }
                        v920 = GetProcessHeap();
                        HeapFree(v920, 0, v893);
                      }
                    }
LABEL_1614:
                    v813 = v894 | 0x10000000;
                    if ( v813 < 0 )
                      goto LABEL_1695;
                    v921 = 0;
                    v1278 = 0;
                    v1248 = 0;
                    if ( !v1243
                      || (v922 = *(unsigned __int8 **)(v1243 + 4), (v1282 = (int)v922) == 0)
                      || (v923 = *(_DWORD *)v1243) == 0 )
                    {
                      v813 = -805306355;
                      goto LABEL_1695;
                    }
                    v1280 = 0;
                    v924 = v923 - 8;
                    *(_DWORD *)v1019 = v924;
                    v1235 = v924;
                    v925 = GetProcessHeap();
                    v926 = HeapAlloc(v925, 0, *(SIZE_T *)v1019);
                    LODWORD(v1240) = v926;
                    if ( v926 )
                    {
                      Size = (unsigned int)v922;
                      v1275 = -1419157410;
                      v1239 = (unsigned int)v926;
                      v1276 = 133239679;
                      v927 = 0;
                      v928 = v922;
                      v1251 = 0;
                      v929 = v924 & 7;
                      if ( (v924 & 7) != 0 )
                      {
                        v1249 = 0;
                        v1245 = 0;
                        v930 = 0;
                        v931 = 0;
                        do
                        {
                          v932 = *v928++;
                          if ( v930 >= 4 )
                            v931 |= v932 << v1230;
                          else
                            v1251 |= v932 << (v1230 - 32);
                          v1230 -= 8;
                          v930 = (int)v1249 + 1;
                          v1249 = (LPVOID)v930;
                        }
                        while ( v930 < v929 );
                        v933 = (_BYTE *)v1239;
                        v1245 = (LPVOID)v931;
                        v924 = v1235;
                        Size = (unsigned int)v928;
                        v934 = v1251 ^ 0x92F65A5;
                        v1284 = 0;
                        v935 = (unsigned int)v1245 ^ 0x699A899C;
                        LODWORD(v1261) = v1251 ^ 0x92F65A5;
                        dwBytes = (unsigned int)v1245 ^ 0x699A899C;
                        v1249 = (LPVOID)(v1251 ^ 0x92F65A5);
                        v1247 = (char *)((unsigned int)v1245 ^ 0x699A899C);
                        if ( v929 )
                        {
                          for ( i5 = v1284; i5 < v929; ++i5 )
                          {
                            v1284 = (unsigned int)(v933 + 1);
                            if ( i5 >= 4 )
                            {
                              v1247 = (char *)__ROL4__(v1247, 8);
                              v937 = (char)v1247;
                            }
                            else
                            {
                              v1249 = (LPVOID)__ROL4__(v1249, 8);
                              v937 = (char)v1249;
                            }
                            *v933 = v937;
                            v933 = (_BYTE *)v1284;
                          }
                          v935 = dwBytes;
                          v924 = v1235;
                          v1239 = v1284;
                          v934 = v1261;
                        }
                        if ( (unsigned int)v929 <= 4 )
                        {
                          dwBytes = 0;
                          if ( (unsigned int)v929 < 4 )
                            LODWORD(v1261) = v934 >> (8 * (4 - v929)) << (8 * (4 - v929));
                        }
                        else
                        {
                          dwBytes = v935 >> (8 * (8 - v929)) << (8 * (8 - v929));
                        }
                        v928 = (unsigned __int8 *)Size;
                      }
                      else
                      {
                        v1245 = (LPVOID)-1;
                        dwBytes = 0;
                        LODWORD(v1261) = 0;
                      }
                      v1238 = v924 >> 3;
                      if ( v924 >> 3 )
                      {
                        v1250 = HIWORD(v1275);
                        HIDWORD(v1257) = 4991;
                        v938 = dwBytes;
                        v1256 = (void *)24670;
                        v1255 = (LPVOID)HIWORD(v1276);
                        v939 = v928 + 2;
                        v1284 = v1239 + 7;
                        v1249 = v928 + 2;
                        do
                        {
                          v940 = v939[2] << 8;
                          v941 = *v939 | ((*(v939 - 1) | (*(v939 - 2) << 8)) << 8);
                          v1249 = (char *)v1249 + 8;
                          v942 = v939[1] | (v941 << 8);
                          v943 = v939[5] | ((v939[4] | ((v939[3] | v940) << 8)) << 8);
                          dwBytes = v942 ^ v1261 ^ 0xAC987321 ^ v943 ^ v938;
                          v944 = (HIDWORD(v1257) * __ROL4__(dwBytes + 1419157410, 5) + __ROL4__(dwBytes, 10)) ^ v942 ^ v1261;
                          dwBytes ^= v1250 * __ROR4__(v944 + 133239679, 9) - __ROL4__(v944, 2);
                          LODWORD(v1261) = ((_DWORD)v1256 * (dwBytes - HIDWORD(v1257)) - (dwBytes >> 13)) ^ v944;
                          dwBytes ^= __ROL4__(v1261 ^ v1250, 6) * (_DWORD)v1255 - __ROL4__(v1261, 2);
                          v945 = 133239679 - (dwBytes ^ 0xAB69605E);
                          v946 = v945 ^ v1261 ^ HIDWORD(v1257);
                          LODWORD(v1261) = v945 ^ v1261;
                          dwBytes ^= (v1250 * v946) ^ __ROR4__(v1261, 6);
                          LODWORD(v1261) = (__ROR4__(dwBytes + 133239679, 15) * (_DWORD)v1256 + __ROL4__(dwBytes, 2)) ^ v1261;
                          dwBytes ^= __ROR4__(v1261 + 1419157410, 14) * (_DWORD)v1255 - __ROL4__(v1261, 8);
                          v947 = (HIDWORD(v1257) * __ROR4__(dwBytes ^ 0xAB69605E, 12)) ^ __ROR4__(dwBytes, 10) ^ v1261;
                          dwBytes ^= (v947 >> 10) ^ (v1250 * (v947 ^ (unsigned int)v1255));
                          v948 = ((_DWORD)v1255 * ((_DWORD)v1256 + __ROR4__(~dwBytes, 5))) ^ v947;
                          dwBytes ^= (v948 - (_DWORD)v1255) ^ 0xAB69605E;
                          v949 = ((dwBytes >> 2) + HIDWORD(v1257) * __ROL4__(dwBytes ^ (unsigned int)v1255, 2)) ^ v948;
                          dwBytes ^= v1250 * __ROR4__(v949 - 133239679, 6) + __ROL4__(v949, 7);
                          LODWORD(v1261) = ((_DWORD)v1256 * (HIDWORD(v1257) ^ dwBytes) + __ROR4__(dwBytes, 9)) ^ v949;
                          v950 = (__ROL4__(v1250 ^ v1261, 5) * (_DWORD)v1255 + __ROL4__(v1261, 7)) ^ dwBytes;
                          LODWORD(v1261) = v950 ^ 0xAC987321 ^ v1261;
                          dwBytes = (HIDWORD(v1257) * (__ROR4__(v1261, 3) - v1250)) ^ v950;
                          LODWORD(v1261) = (__ROR4__(dwBytes - 133239679, 1) * (_DWORD)v1256 - __ROR4__(dwBytes, 6)) ^ v1261;
                          dwBytes ^= __ROL4__(v1261 - 1419157410, 3) * (_DWORD)v1255 + __ROL4__(v1261, 14);
                          LODWORD(v1261) = (HIDWORD(v1257) * __ROL4__(dwBytes - 1419157410, 15) - __ROR4__(dwBytes, 14)) ^ v1261;
                          dwBytes ^= ((unsigned int)v1261 >> 3) ^ (v1250 * (v1261 ^ (unsigned int)v1256));
                          v951 = v1251 ^ ((_DWORD)v1256 * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ __ROL4__(dwBytes, 2) ^ v1261;
                          v952 = (_BYTE *)v1284;
                          v953 = (unsigned int)v1245 ^ dwBytes;
                          *(_BYTE *)(v1284 - 4) = v951;
                          *v952 = v953;
                          v954 = __ROR4__(v951, 8);
                          *(v952 - 5) = v954;
                          v955 = __ROR4__(v953, 8);
                          *(v952 - 1) = v955;
                          v956 = __ROR4__(v954, 8);
                          *(v952 - 6) = v956;
                          v957 = __ROR4__(v955, 8);
                          v958 = __ROR4__(v956, 8);
                          *(v952 - 2) = v957;
                          v959 = __ROR4__(v957, 8);
                          *(v952 - 7) = v958;
                          *(v952 - 3) = v959;
                          LODWORD(v1261) = __ROR4__(v958, 8);
                          v938 = __ROR4__(v959, 8);
                          v1251 = v942;
                          v134 = v1238-- == 1;
                          v1284 = (unsigned int)(v952 + 8);
                          v939 = (unsigned __int8 *)v1249;
                          v1245 = (LPVOID)v943;
                        }
                        while ( !v134 );
                        v924 = v1235;
                      }
                      v960 = (void *)v1240;
                      for ( i6 = 0; i6 < v924; ++i6 )
                        v927 ^= *(_BYTE *)(i6 + v1240);
                      if ( v927 != *(_DWORD *)(v924 + v1282) || *(_DWORD *)(v924 + v1282 + 4) )
                      {
                        v962 = v1248;
                        v963 = -1073425151;
                      }
                      else
                      {
                        v962 = (void *)v1240;
                        v1278 = v924;
                        v963 = v1280;
                        v960 = 0;
                        v1248 = (LPVOID)v1240;
                      }
                      if ( v960 )
                      {
                        v964 = GetProcessHeap();
                        HeapFree(v964, 0, v960);
                      }
                      if ( v963 >= 0 )
                      {
                        v965 = (_BYTE *)v1278;
                        v921 = 0;
                        v1244 = v962;
                        v813 = 0x10000000;
                        v1234 = (_BYTE *)v1278;
                        goto LABEL_1655;
                      }
                      v921 = v1248;
                    }
                    v965 = v1234;
                    v813 = -805306367;
LABEL_1655:
                    if ( v921 )
                    {
                      v966 = GetProcessHeap();
                      HeapFree(v966, 0, v921);
                    }
                    if ( v813 < 0 )
                    {
LABEL_1695:
                      v805 = (LPVOID)v1262;
                      goto LABEL_1696;
                    }
                    v1255 = 0;
                    v1251 = (unsigned int)v1244;
                    if ( (unsigned int)v965 < 4 )
                      goto LABEL_1693;
                    v1278 = *(_DWORD *)v1244;
                    v967 = RtlUIntAdd((unsigned int)v1244, 4, (int *)&v1251);
                    if ( v967 < 0 )
                      goto LABEL_1694;
                    v967 = RtlUIntAdd(0, 4, (int *)&v1255);
                    if ( v967 < 0 )
                      goto LABEL_1694;
                    if ( (unsigned int)(v965 - (_BYTE *)v1255) < 4 )
                      goto LABEL_1693;
                    v968 = *(_DWORD *)v1251;
                    v967 = RtlUIntAdd(v1251, 4, (int *)&v1251);
                    if ( v967 < 0 )
                      goto LABEL_1694;
                    v967 = RtlUIntAdd((unsigned int)v1255, 4, (int *)&v1255);
                    if ( v967 < 0 )
                      goto LABEL_1694;
                    if ( v965 - (_BYTE *)v1255 < v968 )
                      goto LABEL_1693;
                    v967 = RtlUIntAdd((unsigned int)v1255, v968, (int *)&v1255);
                    if ( v967 < 0 )
                      goto LABEL_1694;
                    v969 = (int *)v1251;
                    if ( (char *)v1244 + (int)v1234 < (char *)(v968 + v1251)
                      || (unsigned int)&v1234[-v968 - v1251 + (_DWORD)v1244] >= 8 )
                    {
                      goto LABEL_1693;
                    }
                    v970 = 0;
                    v967 = 0;
                    v1247 = 0;
                    v1249 = 0;
                    if ( v1251 )
                    {
                      v967 = RtlUIntAdd(v1251, v968, (int *)&v1234);
                      if ( v967 >= 0 )
                      {
                        v971 = (int *)v1234;
                        while ( v969 < v971 )
                        {
                          v967 = RtlUIntAdd((unsigned int)v969, 4, (int *)&v1284);
                          if ( v967 < 0 )
                            goto LABEL_1694;
                          if ( v1284 > (unsigned int)v1234 )
                            goto LABEL_1686;
                          v967 = RtlUIntAdd(4u, *v969, &v1238);
                          if ( v967 < 0 )
                          {
                            v972 = v1186;
                          }
                          else
                          {
                            v972 = v1238;
                            v1186 = v1238;
                          }
                          if ( v967 < 0 )
                            goto LABEL_1694;
                          v967 = RtlUIntAdd((unsigned int)v969, v972, (int *)&v1240);
                          if ( v967 < 0 )
                            goto LABEL_1694;
                          v969 = (int *)v1240;
                          v971 = (int *)v1234;
                          if ( (unsigned int)v1240 > (unsigned int)v1234 )
                            goto LABEL_1686;
                          ++v1247;
                        }
                        if ( v969 == v971 )
                        {
                          v969 = (int *)v1251;
                          v970 = v1249;
                          goto LABEL_1683;
                        }
LABEL_1686:
                        v967 = -1073741811;
                      }
LABEL_1694:
                      v813 = v967 | 0x10000000;
                      goto LABEL_1695;
                    }
LABEL_1683:
                    if ( v968 )
                    {
                      *(_DWORD *)v1019 = v968;
                      v973 = GetProcessHeap();
                      v970 = HeapAlloc(v973, 8u, *(SIZE_T *)v1019);
                      v1249 = v970;
                      if ( !v970 )
                      {
                        v967 = -1073741801;
LABEL_1691:
                        if ( v967 < 0 || (char *)v1278 == v1195 )
                          goto LABEL_1694;
LABEL_1693:
                        v967 = -1073741762;
                        goto LABEL_1694;
                      }
                      v967 = 0;
                    }
                    if ( v969 )
                    {
                      *(_DWORD *)v1019 = v968;
                      memcpy(v970, v969, *(size_t *)v1019);
                      v970 = v1249;
                    }
                    v1197 = v970;
                    v1195 = v1247;
                    goto LABEL_1691;
                  }
                  v813 = -2147024809;
                }
LABEL_1696:
                if ( Size_4 )
                {
                  v1116 = (void *)Size_4;
                  v974 = GetProcessHeap();
                  HeapFree(v974, 0, v1116);
                }
                v975 = v1273;
                if ( v1273 )
                {
                  if ( *((_DWORD *)v1273 + 1) )
                  {
                    v1117 = (void *)*((_DWORD *)v1273 + 1);
                    v976 = GetProcessHeap();
                    HeapFree(v976, 0, v1117);
                    v975[1] = 0;
                  }
                  if ( v975[3] )
                  {
                    v1118 = (void *)v975[3];
                    v977 = GetProcessHeap();
                    HeapFree(v977, 0, v1118);
                    v975[3] = 0;
                  }
                  if ( v975[5] )
                  {
                    v1119 = (void *)v975[5];
                    v978 = GetProcessHeap();
                    HeapFree(v978, 0, v1119);
                    v975[5] = 0;
                  }
                  v979 = GetProcessHeap();
                  HeapFree(v979, 0, v975);
                }
                if ( v805 )
                {
                  v980 = GetProcessHeap();
                  HeapFree(v980, 0, v805);
                }
                if ( (_DWORD)v1254 )
                {
                  v1120 = (void *)v1254;
                  v981 = GetProcessHeap();
                  HeapFree(v981, 0, v1120);
                }
                v982 = (_DWORD *)v1243;
                if ( v1243 )
                {
                  if ( *(_DWORD *)(v1243 + 4) )
                  {
                    v1121 = *(void **)(v1243 + 4);
                    v983 = GetProcessHeap();
                    HeapFree(v983, 0, v1121);
                    v982[1] = 0;
                  }
                  if ( v982[3] )
                  {
                    v1122 = (void *)v982[3];
                    v984 = GetProcessHeap();
                    HeapFree(v984, 0, v1122);
                    v982[3] = 0;
                  }
                  if ( v982[5] )
                  {
                    v1123 = (void *)v982[5];
                    v985 = GetProcessHeap();
                    HeapFree(v985, 0, v1123);
                    v982[5] = 0;
                  }
                  v986 = GetProcessHeap();
                  HeapFree(v986, 0, v982);
                }
                if ( v1244 )
                {
                  v1124 = v1244;
                  v987 = GetProcessHeap();
                  HeapFree(v987, 0, v1124);
                }
                if ( v813 >= 0 )
                {
                  v988 = (unsigned int)v1195;
                  if ( v1195 )
                  {
                    v989 = (int *)v1197;
                    if ( v1197 )
                    {
                      v1284 = (unsigned int)v1197;
                      if ( (RtlUIntAdd((unsigned int)v1197, 4, (int *)&v1284) & 0x80000000) == 0
                        && *v989 == 4
                        && *(*v989 != 0 ? (int *)v1284 : 0) >= 0
                        && v988 > 1 )
                      {
                        v1230 = (unsigned int)v989;
                        if ( (RtlUIntAdd((unsigned int)v989, 4, (int *)&v1230) & 0x80000000) == 0 )
                          RtlUIntAdd(v1230, *v989, (int *)&v1230);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_1731:
    v990 = v1253;
LABEL_1732:
    v522 = (void *)HIDWORD(v1254);
LABEL_1733:
    if ( v990 )
    {
      v1125 = v990;
      v991 = GetProcessHeap();
      HeapFree(v991, 0, v1125);
    }
    if ( v1197 )
    {
      v1126 = v1197;
      v992 = GetProcessHeap();
      HeapFree(v992, 0, v1126);
    }
    if ( HIDWORD(v1240) )
    {
      v1127 = (void *)HIDWORD(v1240);
      v993 = GetProcessHeap();
      HeapFree(v993, 0, v1127);
    }
    if ( v522 )
    {
      v994 = GetProcessHeap();
      HeapFree(v994, 0, v522);
    }
  }
  v995 = (int *)v1259;
  v506 = 0;
  v996 = (HMODULE)v1246;
  v1227 = (int *)v1259;
LABEL_1743:
  if ( v506 )
  {
    LocalFree(v506);
    v995 = v1227;
  }
  v997 = HIDWORD(v1261);
  if ( (v1261 & 0x8000000000000000uLL) != 0LL )
  {
    switch ( HIDWORD(v1261) )
    {
      case 0xD0000034:
        goto LABEL_1750;
      case 0xD00000E5:
      case 0xC004D501:
        v997 = -1073418201;
        break;
      case 0xD000003E:
        goto LABEL_1750;
    }
    if ( v997 < 0 )
      goto LABEL_1750;
  }
  if ( v996 == (HMODULE)4 )
    v998 = *v995;
  else
LABEL_1750:
    v998 = v1229;
  if ( v995 )
  {
    LocalFree(v995);
    v1227 = 0;
  }
  v999 = v1220;
  if ( (v1220 & 0x20000) != 0
    && !SHRestrictionLookup(
          1073741877,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    v1000 = v1232;
    if ( dwBytes_4 )
      *((_BYTE *)v1232 + 28) = 1;
    if ( v998 )
      *((_BYTE *)v1000 + 29) = 1;
  }
  v134 = (v999 & 0x10) == 0;
  v1001 = v1232;
  if ( !v134 )
    *(_DWORD *)(*((_DWORD *)v1232 + 317) + 644) = 1;
  *((_BYTE *)v1001 + 30) = 0;
  if ( *((_BYTE *)v1001 + 28) || *((_BYTE *)v1001 + 29) || *(_DWORD *)(*((_DWORD *)v1001 + 317) + 644) )
    *((_BYTE *)v1001 + 30) = 1;
  if ( *((_DWORD *)v1001 + 325) && v1271 && (int)EdpCheckAccess(v1271, 0, &v1269) >= 0 && v1269 == (unsigned __int8 *)2 )
  {
    *((_BYTE *)v1001 + 28) = 0;
    *(_DWORD *)(*((_DWORD *)v1001 + 317) + 644) = 0;
  }
  if ( v1218 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1287, 128);
    StringCchPrintfW((va_list)0x180, Buffer, 384, v1287, v1286);
  }
  SetDlgItemTextW(*((HWND *)v1001 + 4), 13059, Buffer);
  if ( v1217 )
  {
    LoadStringW(g_hinst, 0x2202u, v1287, 128);
    v1002 = v1216;
    v1003 = &pszSubIdList;
    v1004 = v1216;
    if ( !v1216 )
      v1004 = &pszSubIdList;
    StringCchPrintfW((va_list)0x180, Buffer, 384, v1287, v1004);
    if ( v1002 )
      v1003 = v1002;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (int *)v1232 + 5,
      (int)v1003);
    v1001 = v1232;
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
    v1002 = v1216;
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1001 + 4), 13065, Buffer, (int)v1001 + 640);
  if ( *((_DWORD *)v1001 + 320) == 2 )
    SendDlgItemMessageW(*((HWND *)v1001 + 4), 13075, 0xF4u, 6uLL, *(LPARAM *)&v1019[4]);
  CheckDlgButton(*((HWND *)v1001 + 4), 13075, *((_DWORD *)v1001 + 327));
  if ( *((_DWORD *)v1001 + 321) == 2 )
    SendDlgItemMessageW(*((HWND *)v1001 + 4), 13076, 0xF4u, 6uLL, *(LPARAM *)&v1019[4]);
  CheckDlgButton(*((HWND *)v1001 + 4), 13076, *((_DWORD *)v1001 + 328));
  if ( (v1219 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1001 + 4), 13076);
    EnableWindow(DlgItem, 0);
  }
  if ( *((_BYTE *)v1001 + 30) )
  {
    v1006 = GetDlgItem(*((HWND *)v1001 + 4), 13077);
    DestroyWindow(v1006);
  }
  else
  {
    v1007 = GetDlgItem(*((HWND *)v1001 + 4), 13154);
    DestroyWindow(v1007);
    if ( *((_DWORD *)v1001 + 322) == 2 )
      SendDlgItemMessageW(*((HWND *)v1001 + 4), 13077, 0xF4u, 6uLL, *(LPARAM *)&v1019[4]);
    CheckDlgButton(*((HWND *)v1001 + 4), 13077, *((_DWORD *)v1001 + 329));
  }
  CFilePropSheetPage::_UpdateSizeField(v1001, 0);
  LOBYTE(v1288) = 9;
  if ( v1271 )
  {
    dwBytes_4 = v1271;
    v1284 = (unsigned int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v1284, &dwBytes_4);
  }
  LOBYTE(v1288) = 10;
  if ( lpFileName )
  {
    dwBytes_4 = lpFileName;
    v1284 = (unsigned int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v1284, &dwBytes_4);
  }
  v1288 = 12;
  if ( v1002 )
  {
    dwBytes_4 = v1002;
    v1284 = (unsigned int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v1284, &dwBytes_4);
  }
  return 1;
}
