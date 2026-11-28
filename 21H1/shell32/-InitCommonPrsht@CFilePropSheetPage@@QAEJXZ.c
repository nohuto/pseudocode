/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B74B13 (-InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     StringLengthWorkerW_0 @ 0x69933850 (StringLengthWorkerW_0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _PathIsShortcut@8 @ 0x69A6609A (_PathIsShortcut@8.c)
 *     _HIDA_ILClone@8 @ 0x69AAB3A7 (_HIDA_ILClone@8.c)
 *     _GetVolumeFlags@12 @ 0x69AAD384 (_GetVolumeFlags@12.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YGJPBGPAGK@Z @ 0x69B7639B (-_GetVolumeNameForVolumeMountPoint@@YGJPBGPAGK@Z.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 *     _HIDA_GetCount@4 @ 0x69CB31DA (_HIDA_GetCount@4.c)
 */

int __thiscall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  int Count; // eax
  int v3; // ecx
  _WIN32_FIND_DATAW *v4; // esi
  const unsigned __int16 **v5; // ebx
  _DWORD *v6; // eax
  CFilePropSheetPage *v7; // esi
  struct _ITEMIDLIST_ABSOLUTE *v8; // eax
  const unsigned __int16 *v9; // ecx
  const WCHAR *v10; // ecx
  unsigned __int16 *v11; // ecx
  HLOCAL v12; // esi
  int v13; // ebx
  HMODULE v14; // edi
  int *v15; // eax
  HANDLE ProcessHeap; // eax
  void *v17; // eax
  void *v18; // eax
  HANDLE v19; // eax
  _DWORD *v20; // eax
  HANDLE v21; // eax
  HANDLE v22; // eax
  HANDLE v23; // eax
  HANDLE v24; // eax
  HANDLE v25; // eax
  char *v26; // eax
  HANDLE v27; // eax
  _DWORD *v28; // eax
  void *v29; // edi
  unsigned __int64 v30; // kr00_8
  int v31; // esi
  HANDLE v32; // eax
  int *v33; // eax
  int *v34; // edi
  _DWORD *v35; // eax
  unsigned __int64 v36; // kr08_8
  unsigned int v37; // edi
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // edi
  int v41; // esi
  unsigned int v42; // ecx
  unsigned int v43; // eax
  HANDLE v44; // eax
  int *v45; // eax
  int *v46; // esi
  int v47; // eax
  int *v48; // eax
  unsigned int v49; // edi
  _DWORD *v50; // ecx
  unsigned int v51; // edx
  unsigned int v52; // eax
  _DWORD *v53; // eax
  void *v54; // esi
  int v55; // ecx
  _DWORD *v56; // ecx
  unsigned int i; // edx
  unsigned int v58; // eax
  unsigned int v59; // eax
  int *v60; // edx
  int v61; // eax
  int v62; // edx
  int *v63; // ecx
  unsigned int v64; // esi
  unsigned int v65; // eax
  int *v66; // eax
  _DWORD *v67; // ecx
  unsigned int v68; // edx
  unsigned int v69; // eax
  _DWORD *v70; // eax
  _DWORD *v71; // esi
  _DWORD *v72; // ecx
  unsigned int v73; // edx
  unsigned int v74; // eax
  _DWORD *v75; // eax
  void *v76; // eax
  unsigned int v77; // esi
  unsigned __int64 v78; // kr10_8
  signed int v79; // ebx
  HANDLE v80; // eax
  char *v81; // eax
  char *v82; // esi
  void *v83; // ecx
  int v84; // eax
  HANDLE v85; // eax
  int v86; // ebx
  HANDLE v87; // eax
  int *v88; // ebx
  unsigned __int8 v89; // cl
  unsigned int j; // edx
  int v91; // edx
  unsigned __int8 *v92; // esi
  int v93; // ebx
  int v94; // edi
  unsigned __int8 *v95; // eax
  int v96; // esi
  int v97; // esi
  int v98; // ebx
  int v99; // ebx
  int v100; // ebx
  int v101; // ebx
  int v102; // edx
  int v103; // ebx
  int v104; // ebx
  unsigned int v105; // ebx
  int v106; // ebx
  int v107; // ebx
  int v108; // ebx
  int v109; // ebx
  unsigned int v110; // ebx
  _BYTE *v111; // eax
  int v112; // edx
  unsigned int v113; // ebx
  unsigned int v114; // ebx
  int v115; // edx
  int v116; // ebx
  int v117; // edx
  int v118; // ebx
  int v119; // edx
  int v120; // ebx
  bool v121; // zf
  HANDLE v122; // eax
  _DWORD *v123; // eax
  _DWORD *v124; // esi
  int v125; // edi
  HANDLE v126; // eax
  void *v127; // eax
  HANDLE v128; // eax
  void *v129; // eax
  HANDLE v130; // eax
  _DWORD *v131; // eax
  HANDLE v132; // eax
  HANDLE v133; // eax
  HANDLE v134; // eax
  HANDLE v135; // eax
  _DWORD *v136; // esi
  HANDLE v137; // eax
  HANDLE v138; // eax
  HANDLE v139; // eax
  HANDLE v140; // eax
  HANDLE v141; // eax
  int v142; // esi
  int v143; // edx
  signed int v144; // ebx
  unsigned int v145; // eax
  HANDLE v146; // eax
  _DWORD *v147; // eax
  void *v148; // esi
  int *v149; // ebx
  unsigned int v150; // ecx
  int v151; // ebx
  unsigned int v152; // ecx
  int v153; // ebx
  HANDLE v154; // eax
  signed int v155; // eax
  unsigned int v156; // ecx
  int v157; // eax
  _DWORD *v158; // ecx
  int v159; // esi
  int v160; // esi
  unsigned int v161; // ecx
  int v162; // edx
  unsigned int v163; // eax
  unsigned int v164; // esi
  int v165; // esi
  unsigned int v166; // esi
  HANDLE v167; // eax
  void *v168; // eax
  LPVOID v169; // ecx
  signed int LastError; // eax
  bool v171; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v173; // eax
  int v174; // eax
  _DWORD *v175; // edi
  int v176; // ebx
  HMODULE v177; // ecx
  char *v178; // edx
  unsigned int *v179; // esi
  unsigned int v180; // ebx
  unsigned int v181; // esi
  char *v182; // edx
  unsigned int v183; // eax
  unsigned int v184; // esi
  HANDLE v185; // eax
  _DWORD *v186; // esi
  HANDLE v187; // eax
  void *v188; // eax
  HANDLE v189; // eax
  void *v190; // eax
  int v191; // ebx
  HANDLE v192; // eax
  void *v193; // eax
  HANDLE v194; // eax
  HANDLE v195; // eax
  HANDLE v196; // eax
  HANDLE v197; // eax
  HANDLE v198; // eax
  HANDLE v199; // eax
  HANDLE v200; // eax
  HANDLE v201; // eax
  _DWORD *v202; // edi
  void *v203; // esi
  unsigned __int8 *v204; // ebx
  int v205; // edi
  unsigned int v206; // edi
  HANDLE v207; // eax
  void *v208; // eax
  int v209; // ecx
  unsigned __int8 v210; // dl
  int v211; // esi
  unsigned __int8 *v212; // edi
  char v213; // bl
  int v214; // eax
  void *v215; // eax
  unsigned int v216; // eax
  unsigned int v217; // ebx
  int v218; // ecx
  _BYTE *v219; // edi
  char v220; // al
  int v221; // ecx
  unsigned __int8 *v222; // esi
  int v223; // ebx
  int v224; // ecx
  int v225; // edi
  unsigned int v226; // esi
  unsigned int v227; // esi
  int v228; // esi
  int v229; // esi
  int v230; // esi
  unsigned int v231; // eax
  unsigned int v232; // esi
  int v233; // esi
  int v234; // esi
  unsigned int v235; // esi
  int v236; // esi
  unsigned int v237; // esi
  unsigned int v238; // eax
  int v239; // ecx
  char *v240; // esi
  int v241; // ecx
  int v242; // eax
  int v243; // ecx
  int v244; // eax
  int v245; // ecx
  int v246; // eax
  int v247; // ecx
  unsigned int k; // eax
  int v249; // ebx
  HANDLE v250; // eax
  HANDLE v251; // eax
  int v252; // ebx
  unsigned int v253; // edi
  char *v254; // esi
  unsigned int v255; // edx
  void *v256; // ebx
  char *v257; // ecx
  char *v258; // eax
  HANDLE v259; // eax
  HANDLE v260; // eax
  _DWORD *v261; // esi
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
  HANDLE v272; // eax
  int v273; // eax
  int v274; // esi
  int *v275; // eax
  int v276; // edi
  int v277; // esi
  _DWORD *v278; // eax
  unsigned int v279; // ecx
  int v280; // edx
  unsigned int v281; // eax
  unsigned int v282; // esi
  int v283; // esi
  void **v284; // eax
  void *v285; // eax
  unsigned int v286; // ecx
  unsigned int m; // edx
  unsigned int v288; // eax
  unsigned int v289; // esi
  char *v290; // edi
  int v291; // esi
  unsigned int v292; // ecx
  unsigned int n; // edx
  unsigned int v294; // eax
  unsigned int v295; // edi
  int v296; // edi
  int **v297; // eax
  int *v298; // eax
  unsigned int v299; // ecx
  unsigned int ii; // edx
  unsigned int v301; // eax
  unsigned int v302; // edi
  int v303; // edi
  void **v304; // eax
  void *v305; // ecx
  _DWORD *v306; // edi
  const void *v307; // esi
  int *v308; // esi
  unsigned int v309; // edi
  int *v310; // edi
  _DWORD *v311; // edx
  _DWORD *v312; // ecx
  int *v313; // esi
  unsigned int v314; // edi
  unsigned int *v315; // eax
  unsigned int v316; // ecx
  unsigned int v317; // esi
  unsigned int v318; // edi
  unsigned __int64 v319; // kr18_8
  signed int v320; // esi
  HANDLE v321; // eax
  _DWORD *v322; // edi
  unsigned int v323; // ecx
  char *v324; // eax
  HANDLE v325; // eax
  int v326; // esi
  int v327; // esi
  HANDLE v328; // eax
  HMODULE v329; // esi
  unsigned __int8 v330; // cl
  unsigned int jj; // edx
  unsigned __int8 *v332; // esi
  int v333; // edx
  int v334; // ebx
  int v335; // edi
  unsigned int v336; // eax
  int v337; // esi
  int v338; // esi
  int v339; // ebx
  int v340; // ebx
  int v341; // ebx
  int v342; // ebx
  int v343; // edx
  int v344; // ebx
  int v345; // ebx
  unsigned int v346; // ebx
  int v347; // ebx
  int v348; // ebx
  int v349; // ebx
  int v350; // ebx
  unsigned int v351; // ebx
  int v352; // eax
  _BYTE *v353; // edx
  int v354; // ebx
  unsigned int v355; // eax
  int v356; // ebx
  int v357; // eax
  int v358; // ebx
  int v359; // eax
  int v360; // ebx
  int v361; // eax
  int v362; // ebx
  HANDLE v363; // eax
  _DWORD *v364; // edi
  HANDLE v365; // eax
  void *v366; // eax
  HANDLE v367; // eax
  void *v368; // eax
  HANDLE v369; // eax
  _DWORD *v370; // eax
  HANDLE v371; // eax
  HANDLE v372; // eax
  HANDLE v373; // eax
  HANDLE v374; // eax
  _DWORD *v375; // edi
  HANDLE v376; // eax
  HANDLE v377; // eax
  HANDLE v378; // eax
  HANDLE v379; // eax
  HANDLE v380; // eax
  int v381; // edi
  int v382; // edx
  signed int v383; // esi
  void *v384; // eax
  HANDLE v385; // eax
  _DWORD *v386; // eax
  void *v387; // edi
  int *v388; // esi
  unsigned int v389; // ecx
  int v390; // esi
  unsigned int v391; // ecx
  int v392; // esi
  HANDLE v393; // eax
  signed int v394; // eax
  unsigned int v395; // ecx
  int v396; // eax
  unsigned int v397; // edi
  HANDLE v398; // eax
  LPVOID v399; // eax
  unsigned int v400; // ecx
  void *v401; // edi
  _DWORD *v402; // ecx
  unsigned int v403; // edi
  int v404; // edi
  signed int v405; // eax
  bool v406; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v408; // eax
  int v409; // esi
  unsigned int v410; // esi
  unsigned int v411; // ecx
  unsigned int *v412; // edi
  unsigned int v413; // ecx
  unsigned int v414; // edi
  unsigned int v415; // edx
  unsigned int v416; // eax
  unsigned int v417; // edi
  HANDLE v418; // eax
  _DWORD *v419; // edi
  HANDLE v420; // eax
  void *v421; // eax
  int v422; // esi
  HANDLE v423; // eax
  void *v424; // eax
  int v425; // esi
  HANDLE v426; // eax
  void *v427; // eax
  HANDLE v428; // eax
  HANDLE v429; // eax
  HANDLE v430; // eax
  HANDLE v431; // eax
  _DWORD *v432; // edi
  HANDLE v433; // eax
  HANDLE v434; // eax
  HANDLE v435; // eax
  HANDLE v436; // eax
  int *v437; // edi
  int v438; // esi
  unsigned int v439; // esi
  HANDLE v440; // eax
  LPVOID v441; // eax
  unsigned __int8 v442; // dl
  int v443; // edi
  int v444; // ecx
  unsigned __int8 *v445; // ebx
  char v446; // si
  int v447; // eax
  unsigned __int8 *v448; // ecx
  unsigned int v449; // eax
  unsigned int v450; // esi
  int v451; // ecx
  _BYTE *v452; // ebx
  char v453; // al
  int v454; // ecx
  unsigned __int8 *v455; // esi
  int v456; // ebx
  int v457; // ecx
  int v458; // edi
  int v459; // esi
  unsigned int v460; // esi
  int v461; // esi
  int v462; // esi
  int v463; // esi
  unsigned int v464; // eax
  int v465; // esi
  unsigned int v466; // esi
  int v467; // esi
  int v468; // esi
  int v469; // esi
  unsigned int v470; // esi
  int v471; // eax
  int v472; // ecx
  _BYTE *v473; // esi
  int v474; // ecx
  int v475; // eax
  int v476; // ecx
  int v477; // eax
  int v478; // ecx
  int v479; // eax
  void *v480; // ecx
  unsigned int kk; // eax
  int v482; // esi
  HANDLE v483; // eax
  HANDLE v484; // eax
  char *v485; // edi
  signed int v486; // esi
  char *v487; // edi
  HMODULE v488; // ecx
  int *v489; // edi
  int *v490; // eax
  int v491; // eax
  HANDLE v492; // eax
  HANDLE v493; // eax
  _DWORD *v494; // edi
  HANDLE v495; // eax
  HANDLE v496; // eax
  HANDLE v497; // eax
  HANDLE v498; // eax
  HANDLE v499; // eax
  HANDLE v500; // eax
  _DWORD *v501; // edi
  HANDLE v502; // eax
  HANDLE v503; // eax
  HANDLE v504; // eax
  HANDLE v505; // eax
  HANDLE v506; // eax
  unsigned int v507; // edi
  int *v508; // esi
  LPVOID v509; // eax
  HANDLE v510; // eax
  HANDLE v511; // eax
  HANDLE v512; // eax
  HANDLE v513; // eax
  HLOCAL v514; // esi
  int v515; // ebx
  HMODULE v516; // edi
  int *v517; // ecx
  int v518; // esi
  char v519; // bl
  int v520; // eax
  CFilePropSheetPage *v521; // edi
  HANDLE v522; // eax
  void *v523; // eax
  void *v524; // eax
  HANDLE v525; // eax
  _DWORD *v526; // eax
  HANDLE v527; // eax
  HANDLE v528; // eax
  HANDLE v529; // eax
  HANDLE v530; // eax
  HANDLE v531; // eax
  void *v532; // eax
  HANDLE v533; // eax
  _DWORD *v534; // eax
  void *v535; // edi
  unsigned __int64 v536; // kr20_8
  int v537; // esi
  HANDLE v538; // eax
  int *v539; // eax
  int *v540; // edi
  _DWORD *v541; // eax
  unsigned __int64 v542; // kr28_8
  unsigned int v543; // edi
  char *v544; // ecx
  char *v545; // ecx
  char *v546; // edi
  int v547; // esi
  unsigned int v548; // ecx
  unsigned int v549; // eax
  HANDLE v550; // eax
  int *v551; // eax
  int *v552; // esi
  unsigned int v553; // eax
  int *v554; // eax
  unsigned int v555; // edi
  _DWORD *v556; // ecx
  unsigned int v557; // edx
  unsigned int v558; // eax
  _DWORD *v559; // eax
  unsigned int v560; // esi
  unsigned int v561; // ecx
  _DWORD *v562; // ecx
  unsigned int mm; // edx
  unsigned int v564; // eax
  unsigned int v565; // eax
  int *v566; // edx
  int v567; // eax
  int v568; // edx
  int *v569; // ecx
  unsigned int v570; // esi
  unsigned int v571; // eax
  int *v572; // eax
  _DWORD *v573; // ecx
  unsigned int v574; // edx
  unsigned int v575; // eax
  _DWORD *v576; // eax
  unsigned int v577; // esi
  _DWORD *v578; // ecx
  unsigned int v579; // edx
  unsigned int v580; // eax
  _DWORD *v581; // eax
  unsigned __int8 *v582; // eax
  unsigned int v583; // esi
  unsigned __int64 v584; // rax
  signed int v585; // ebx
  HANDLE v586; // eax
  int *v587; // eax
  int *v588; // esi
  int *v589; // ecx
  char *v590; // eax
  HANDLE v591; // eax
  int v592; // ebx
  HANDLE v593; // eax
  char *v594; // ebx
  unsigned __int8 v595; // cl
  unsigned int nn; // edx
  int v597; // edx
  unsigned __int8 *v598; // esi
  int v599; // ebx
  int v600; // edi
  unsigned int v601; // eax
  int v602; // esi
  int v603; // esi
  int v604; // ebx
  int v605; // ebx
  int v606; // ebx
  int v607; // ebx
  int v608; // edx
  int v609; // ebx
  int v610; // ebx
  unsigned int v611; // ebx
  int v612; // ebx
  int v613; // ebx
  int v614; // ebx
  int v615; // ebx
  unsigned int v616; // ebx
  unsigned int v617; // eax
  _BYTE *v618; // edx
  int v619; // ebx
  unsigned int v620; // eax
  unsigned int v621; // ebx
  int v622; // eax
  int v623; // ebx
  int v624; // eax
  int v625; // ebx
  int v626; // eax
  int v627; // ebx
  HANDLE v628; // eax
  _DWORD *v629; // eax
  _DWORD *v630; // esi
  int v631; // edi
  HANDLE v632; // eax
  void *v633; // eax
  HANDLE v634; // eax
  void *v635; // eax
  HANDLE v636; // eax
  _DWORD *v637; // eax
  HANDLE v638; // eax
  HANDLE v639; // eax
  HANDLE v640; // eax
  HANDLE v641; // eax
  _DWORD *v642; // esi
  HANDLE v643; // eax
  HANDLE v644; // eax
  HANDLE v645; // eax
  HANDLE v646; // eax
  HANDLE v647; // eax
  int v648; // esi
  int v649; // edx
  signed int v650; // ebx
  void *v651; // eax
  HANDLE v652; // eax
  _DWORD *v653; // eax
  void *v654; // esi
  int *v655; // ebx
  unsigned int v656; // ecx
  int v657; // ebx
  unsigned int v658; // ecx
  int v659; // ebx
  HANDLE v660; // eax
  signed int v661; // eax
  unsigned int v662; // ecx
  HMODULE v663; // eax
  _DWORD *v664; // ecx
  int v665; // esi
  unsigned int v666; // esi
  unsigned int v667; // ecx
  unsigned int i1; // edx
  unsigned int v669; // eax
  unsigned int v670; // esi
  void *v671; // esi
  unsigned int v672; // esi
  HANDLE v673; // eax
  void *v674; // eax
  LPVOID v675; // ecx
  signed int v676; // eax
  bool v677; // sf
  NTSTATUS (__cdecl *v678)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v679; // eax
  int v680; // eax
  _DWORD *v681; // edi
  int v682; // ebx
  unsigned int v683; // ecx
  char *v684; // edx
  unsigned int *v685; // esi
  unsigned int v686; // ebx
  unsigned int v687; // esi
  unsigned int v688; // edx
  unsigned int v689; // eax
  unsigned int v690; // esi
  HANDLE v691; // eax
  _DWORD *v692; // esi
  HANDLE v693; // eax
  void *v694; // eax
  HANDLE v695; // eax
  void *v696; // eax
  int v697; // ebx
  HANDLE v698; // eax
  void *v699; // eax
  HANDLE v700; // eax
  HANDLE v701; // eax
  HANDLE v702; // eax
  HANDLE v703; // eax
  HANDLE v704; // eax
  HANDLE v705; // eax
  HANDLE v706; // eax
  HANDLE v707; // eax
  _DWORD *v708; // edi
  int *v709; // esi
  unsigned __int8 *v710; // ebx
  int v711; // edi
  unsigned int v712; // edi
  HANDLE v713; // eax
  LPVOID v714; // eax
  int v715; // ecx
  unsigned __int8 v716; // dl
  int v717; // esi
  unsigned __int8 *v718; // edi
  char v719; // bl
  int v720; // eax
  void *v721; // eax
  unsigned int v722; // eax
  unsigned int v723; // ebx
  int v724; // ecx
  _BYTE *v725; // edi
  char v726; // al
  int v727; // ecx
  unsigned __int8 *v728; // esi
  int v729; // ebx
  int v730; // ecx
  int v731; // edi
  int v732; // esi
  unsigned int v733; // esi
  int v734; // esi
  int v735; // esi
  int v736; // esi
  unsigned int v737; // eax
  unsigned int v738; // esi
  int v739; // esi
  int v740; // esi
  unsigned int v741; // esi
  int v742; // esi
  unsigned int v743; // esi
  int v744; // eax
  int v745; // ecx
  _BYTE *v746; // esi
  int v747; // ecx
  int v748; // eax
  int v749; // ecx
  int v750; // eax
  int v751; // ecx
  int v752; // eax
  void *v753; // ecx
  unsigned int i2; // eax
  int v755; // ebx
  HANDLE v756; // eax
  HANDLE v757; // eax
  int v758; // ebx
  char *v759; // edi
  char *v760; // esi
  unsigned int v761; // edx
  void *v762; // ebx
  char *v763; // ecx
  char *v764; // eax
  HANDLE v765; // eax
  HANDLE v766; // eax
  _DWORD *v767; // esi
  HANDLE v768; // eax
  HANDLE v769; // eax
  HANDLE v770; // eax
  HANDLE v771; // eax
  HANDLE v772; // eax
  HANDLE v773; // eax
  HANDLE v774; // eax
  HANDLE v775; // eax
  HANDLE v776; // eax
  HANDLE v777; // eax
  HANDLE v778; // eax
  int v779; // eax
  int v780; // esi
  int *v781; // eax
  int v782; // edi
  int v783; // esi
  void *v784; // eax
  unsigned int v785; // ecx
  unsigned int i3; // edx
  unsigned int v787; // eax
  unsigned int v788; // esi
  int v789; // esi
  int *v790; // eax
  int v791; // eax
  unsigned int v792; // ecx
  int v793; // edx
  unsigned int v794; // eax
  unsigned int v795; // esi
  unsigned int v796; // edi
  void *v797; // esi
  unsigned int v798; // ecx
  int v799; // edx
  unsigned int v800; // eax
  unsigned int v801; // edi
  int v802; // edi
  int *v803; // eax
  int v804; // eax
  unsigned int v805; // ecx
  int v806; // edx
  unsigned int v807; // eax
  unsigned int v808; // edi
  int v809; // edi
  int *v810; // eax
  int v811; // ecx
  _DWORD *v812; // edi
  const void *v813; // esi
  int *v814; // esi
  unsigned int v815; // edi
  int *v816; // edi
  _DWORD *v817; // edx
  _DWORD *v818; // ecx
  int *v819; // esi
  unsigned int v820; // edi
  unsigned int *v821; // eax
  unsigned int v822; // ecx
  unsigned int v823; // esi
  int v824; // edi
  unsigned __int64 v825; // rax
  signed int v826; // esi
  HANDLE v827; // eax
  int *v828; // eax
  int v829; // ecx
  int *v830; // eax
  int v831; // ecx
  HANDLE v832; // eax
  int v833; // esi
  int v834; // esi
  unsigned int v835; // esi
  HANDLE v836; // eax
  unsigned __int8 v837; // cl
  unsigned int i4; // edx
  unsigned __int8 *v839; // esi
  int v840; // edx
  int v841; // edi
  int v842; // eax
  int v843; // esi
  int v844; // eax
  int v845; // edx
  int v846; // eax
  _BYTE *v847; // esi
  int v848; // edx
  int v849; // eax
  int v850; // eax
  int v851; // edx
  int v852; // eax
  int v853; // edx
  int v854; // eax
  int v855; // edx
  HANDLE v856; // eax
  _DWORD *v857; // eax
  _DWORD *v858; // edi
  int v859; // esi
  HANDLE v860; // eax
  void *v861; // eax
  HANDLE v862; // eax
  void *v863; // eax
  HANDLE v864; // eax
  _DWORD *v865; // eax
  HANDLE v866; // eax
  HANDLE v867; // eax
  HANDLE v868; // eax
  HANDLE v869; // eax
  HANDLE v870; // eax
  _DWORD *v871; // eax
  HANDLE v872; // eax
  HANDLE v873; // eax
  HANDLE v874; // eax
  HANDLE v875; // eax
  int v876; // edx
  signed int v877; // esi
  int v878; // eax
  HANDLE v879; // eax
  _DWORD *v880; // eax
  unsigned int v881; // ecx
  unsigned int v882; // ecx
  void *v883; // eax
  HANDLE v884; // eax
  signed int v885; // eax
  unsigned int v886; // ecx
  void *v887; // eax
  unsigned int v888; // edi
  HANDLE v889; // eax
  void *v890; // eax
  LPVOID v891; // ecx
  int v892; // edi
  const void **v893; // ecx
  int v894; // edi
  int v895; // edi
  signed int v896; // eax
  signed int v897; // eax
  bool v898; // sf
  NTSTATUS (__cdecl *v899)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v900; // eax
  int v901; // esi
  char *v902; // esi
  char *v903; // ecx
  unsigned int *v904; // edx
  unsigned int v905; // ecx
  unsigned int v906; // edx
  unsigned int v907; // eax
  unsigned int v908; // edx
  unsigned int v909; // edi
  HANDLE v910; // eax
  _DWORD *v911; // edi
  HANDLE v912; // eax
  void *v913; // eax
  int v914; // esi
  HANDLE v915; // eax
  void *v916; // eax
  unsigned int v917; // esi
  HANDLE v918; // eax
  void *v919; // eax
  HANDLE v920; // eax
  HANDLE v921; // eax
  HANDLE v922; // eax
  HANDLE v923; // eax
  _DWORD *v924; // edi
  HANDLE v925; // eax
  HANDLE v926; // eax
  HANDLE v927; // eax
  HANDLE v928; // eax
  unsigned __int8 *v929; // edi
  int v930; // esi
  unsigned int v931; // esi
  HANDLE v932; // eax
  LPVOID v933; // eax
  unsigned __int8 v934; // dl
  unsigned __int8 *v935; // ecx
  int v936; // edi
  unsigned int v937; // eax
  int v938; // esi
  int v939; // eax
  unsigned int v940; // esi
  unsigned int v941; // eax
  _BYTE *v942; // ecx
  int i5; // esi
  char v944; // al
  int v945; // ecx
  unsigned __int8 *v946; // esi
  int v947; // edi
  int v948; // esi
  unsigned int v949; // eax
  int v950; // esi
  int v951; // esi
  _BYTE *v952; // edi
  int v953; // eax
  int v954; // ecx
  int v955; // eax
  int v956; // ecx
  int v957; // eax
  int v958; // ecx
  int v959; // eax
  int v960; // ecx
  int v961; // ecx
  unsigned int i6; // eax
  int v963; // esi
  HANDLE v964; // eax
  HANDLE v965; // eax
  char *v966; // edi
  signed int v967; // esi
  char *v968; // edi
  void *v969; // ecx
  int *v970; // edi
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
  _DWORD *v982; // edi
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
  void *v996; // [esp-Ch] [ebp-4CCh]
  void *v997; // [esp-Ch] [ebp-4CCh]
  int *v998; // [esp-Ch] [ebp-4CCh]
  void *v999; // [esp-Ch] [ebp-4CCh]
  const void *v1000; // [esp-8h] [ebp-4C8h]
  const void *v1001; // [esp-8h] [ebp-4C8h]
  const void *v1002; // [esp-8h] [ebp-4C8h]
  const void *v1003; // [esp-8h] [ebp-4C8h]
  const void *v1004; // [esp-8h] [ebp-4C8h]
  const void *v1005; // [esp-8h] [ebp-4C8h]
  _BYTE v1006[12]; // [esp-4h] [ebp-4C4h]
  void *v1007; // [esp-4h] [ebp-4C4h]
  void *v1008; // [esp-4h] [ebp-4C4h]
  void *v1009; // [esp-4h] [ebp-4C4h]
  void *v1010; // [esp-4h] [ebp-4C4h]
  SIZE_T v1011; // [esp-4h] [ebp-4C4h]
  void *v1012; // [esp-4h] [ebp-4C4h]
  void *v1013; // [esp-4h] [ebp-4C4h]
  void *v1014; // [esp-4h] [ebp-4C4h]
  int *v1015; // [esp-4h] [ebp-4C4h]
  void *v1016; // [esp-4h] [ebp-4C4h]
  void *v1017; // [esp-4h] [ebp-4C4h]
  void *v1018; // [esp-4h] [ebp-4C4h]
  void *v1019; // [esp-4h] [ebp-4C4h]
  void *v1020; // [esp-4h] [ebp-4C4h]
  void *v1021; // [esp-4h] [ebp-4C4h]
  void *v1022; // [esp-4h] [ebp-4C4h]
  void *v1023; // [esp-4h] [ebp-4C4h]
  void *v1024; // [esp-4h] [ebp-4C4h]
  void *v1025; // [esp-4h] [ebp-4C4h]
  void *v1026; // [esp-4h] [ebp-4C4h]
  void *v1027; // [esp-4h] [ebp-4C4h]
  void *v1028; // [esp-4h] [ebp-4C4h]
  void *v1029; // [esp-4h] [ebp-4C4h]
  void *v1030; // [esp-4h] [ebp-4C4h]
  void *v1031; // [esp-4h] [ebp-4C4h]
  void *v1032; // [esp-4h] [ebp-4C4h]
  void *v1033; // [esp-4h] [ebp-4C4h]
  void *v1034; // [esp-4h] [ebp-4C4h]
  void *v1035; // [esp-4h] [ebp-4C4h]
  SIZE_T v1036; // [esp-4h] [ebp-4C4h]
  void *v1037; // [esp-4h] [ebp-4C4h]
  void *v1038; // [esp-4h] [ebp-4C4h]
  void *v1039; // [esp-4h] [ebp-4C4h]
  HMODULE v1040; // [esp-4h] [ebp-4C4h]
  void *v1041; // [esp-4h] [ebp-4C4h]
  void *v1042; // [esp-4h] [ebp-4C4h]
  void *v1043; // [esp-4h] [ebp-4C4h]
  void *v1044; // [esp-4h] [ebp-4C4h]
  void *v1045; // [esp-4h] [ebp-4C4h]
  void *v1046; // [esp-4h] [ebp-4C4h]
  void *v1047; // [esp-4h] [ebp-4C4h]
  void *v1048; // [esp-4h] [ebp-4C4h]
  void *v1049; // [esp-4h] [ebp-4C4h]
  void *v1050; // [esp-4h] [ebp-4C4h]
  void *v1051; // [esp-4h] [ebp-4C4h]
  void *v1052; // [esp-4h] [ebp-4C4h]
  void *v1053; // [esp-4h] [ebp-4C4h]
  void *v1054; // [esp-4h] [ebp-4C4h]
  void *v1055; // [esp-4h] [ebp-4C4h]
  void *v1056; // [esp-4h] [ebp-4C4h]
  void *v1057; // [esp-4h] [ebp-4C4h]
  void *v1058; // [esp-4h] [ebp-4C4h]
  void *v1059; // [esp-4h] [ebp-4C4h]
  int *v1060; // [esp-4h] [ebp-4C4h]
  void *v1061; // [esp-4h] [ebp-4C4h]
  void *v1062; // [esp-4h] [ebp-4C4h]
  void *v1063; // [esp-4h] [ebp-4C4h]
  void *v1064; // [esp-4h] [ebp-4C4h]
  void *v1065; // [esp-4h] [ebp-4C4h]
  void *v1066; // [esp-4h] [ebp-4C4h]
  void *v1067; // [esp-4h] [ebp-4C4h]
  SIZE_T v1068; // [esp-4h] [ebp-4C4h]
  void *v1069; // [esp-4h] [ebp-4C4h]
  void *v1070; // [esp-4h] [ebp-4C4h]
  void *v1071; // [esp-4h] [ebp-4C4h]
  void *v1072; // [esp-4h] [ebp-4C4h]
  void *v1073; // [esp-4h] [ebp-4C4h]
  void *v1074; // [esp-4h] [ebp-4C4h]
  void *v1075; // [esp-4h] [ebp-4C4h]
  void *v1076; // [esp-4h] [ebp-4C4h]
  void *v1077; // [esp-4h] [ebp-4C4h]
  void *v1078; // [esp-4h] [ebp-4C4h]
  void *v1079; // [esp-4h] [ebp-4C4h]
  void *v1080; // [esp-4h] [ebp-4C4h]
  void *v1081; // [esp-4h] [ebp-4C4h]
  void *v1082; // [esp-4h] [ebp-4C4h]
  void *v1083; // [esp-4h] [ebp-4C4h]
  void *v1084; // [esp-4h] [ebp-4C4h]
  void *v1085; // [esp-4h] [ebp-4C4h]
  void *v1086; // [esp-4h] [ebp-4C4h]
  void *v1087; // [esp-4h] [ebp-4C4h]
  void *v1088; // [esp-4h] [ebp-4C4h]
  void *v1089; // [esp-4h] [ebp-4C4h]
  void *v1090; // [esp-4h] [ebp-4C4h]
  void *v1091; // [esp-4h] [ebp-4C4h]
  void *v1092; // [esp-4h] [ebp-4C4h]
  int *v1093; // [esp-4h] [ebp-4C4h]
  SIZE_T v1094; // [esp-4h] [ebp-4C4h]
  void *v1095; // [esp-4h] [ebp-4C4h]
  void *v1096; // [esp-4h] [ebp-4C4h]
  void *v1097; // [esp-4h] [ebp-4C4h]
  void *v1098; // [esp-4h] [ebp-4C4h]
  void *v1099; // [esp-4h] [ebp-4C4h]
  void *v1100; // [esp-4h] [ebp-4C4h]
  void *v1101; // [esp-4h] [ebp-4C4h]
  void *v1102; // [esp-4h] [ebp-4C4h]
  void *v1103; // [esp-4h] [ebp-4C4h]
  void *v1104; // [esp-4h] [ebp-4C4h]
  void *v1105; // [esp-4h] [ebp-4C4h]
  void *v1106; // [esp-4h] [ebp-4C4h]
  void *v1107; // [esp-4h] [ebp-4C4h]
  void *v1108; // [esp-4h] [ebp-4C4h]
  void *v1109; // [esp-4h] [ebp-4C4h]
  void *v1110; // [esp-4h] [ebp-4C4h]
  void *v1111; // [esp-4h] [ebp-4C4h]
  void *v1112; // [esp-4h] [ebp-4C4h]
  void *v1113; // [esp-4h] [ebp-4C4h]
  void *v1114; // [esp-4h] [ebp-4C4h]
  void *v1115; // [esp-4h] [ebp-4C4h]
  void *v1116; // [esp-4h] [ebp-4C4h]
  void *v1117; // [esp-4h] [ebp-4C4h]
  void *v1118; // [esp-4h] [ebp-4C4h]
  void *v1119; // [esp-4h] [ebp-4C4h]
  void *v1120; // [esp-4h] [ebp-4C4h]
  void *v1121; // [esp-4h] [ebp-4C4h]
  void *v1122; // [esp-4h] [ebp-4C4h]
  void *v1123; // [esp-4h] [ebp-4C4h]
  size_t *v1124; // [esp+8h] [ebp-4B8h]
  size_t *v1125; // [esp+8h] [ebp-4B8h]
  int v1126; // [esp+10h] [ebp-4B0h]
  void **v1127; // [esp+14h] [ebp-4ACh]
  int v1128; // [esp+18h] [ebp-4A8h]
  int **v1129; // [esp+1Ch] [ebp-4A4h]
  int v1130; // [esp+20h] [ebp-4A0h]
  int v1131; // [esp+24h] [ebp-49Ch]
  char *v1132; // [esp+28h] [ebp-498h]
  void **v1133; // [esp+2Ch] [ebp-494h]
  int v1134; // [esp+30h] [ebp-490h]
  _DWORD *v1135; // [esp+34h] [ebp-48Ch]
  int v1136; // [esp+38h] [ebp-488h]
  int *v1137; // [esp+3Ch] [ebp-484h]
  int v1138; // [esp+40h] [ebp-480h]
  unsigned int v1139; // [esp+48h] [ebp-478h]
  unsigned int v1140; // [esp+4Ch] [ebp-474h]
  int *v1141; // [esp+54h] [ebp-46Ch]
  int v1142; // [esp+58h] [ebp-468h]
  int *v1143; // [esp+5Ch] [ebp-464h]
  int v1144; // [esp+60h] [ebp-460h]
  void *v1145; // [esp+64h] [ebp-45Ch]
  unsigned int v1146; // [esp+68h] [ebp-458h]
  int *v1147; // [esp+6Ch] [ebp-454h]
  int v1148; // [esp+70h] [ebp-450h]
  void *v1149; // [esp+74h] [ebp-44Ch]
  int v1150; // [esp+78h] [ebp-448h]
  int *v1151; // [esp+7Ch] [ebp-444h]
  int v1152; // [esp+80h] [ebp-440h]
  void *v1153; // [esp+88h] [ebp-438h]
  void *v1154; // [esp+94h] [ebp-42Ch]
  unsigned int v1155[3]; // [esp+B0h] [ebp-410h] BYREF
  unsigned int v1156; // [esp+BCh] [ebp-404h]
  int v1157; // [esp+C0h] [ebp-400h]
  unsigned int v1158[3]; // [esp+C4h] [ebp-3FCh] BYREF
  unsigned int v1159; // [esp+D0h] [ebp-3F0h]
  int v1160; // [esp+D4h] [ebp-3ECh]
  unsigned int v1161[3]; // [esp+D8h] [ebp-3E8h] BYREF
  unsigned int v1162; // [esp+E4h] [ebp-3DCh]
  int v1163; // [esp+E8h] [ebp-3D8h]
  unsigned int v1164[3]; // [esp+ECh] [ebp-3D4h] BYREF
  unsigned int v1165; // [esp+F8h] [ebp-3C8h]
  int v1166; // [esp+FCh] [ebp-3C4h]
  wchar_t v1167[2]; // [esp+100h] [ebp-3C0h] BYREF
  int v1168; // [esp+104h] [ebp-3BCh]
  wchar_t psz[2]; // [esp+108h] [ebp-3B8h] BYREF
  int v1170; // [esp+10Ch] [ebp-3B4h]
  int *v1171; // [esp+110h] [ebp-3B0h]
  HMODULE phModule; // [esp+114h] [ebp-3ACh] BYREF
  _DWORD *v1173; // [esp+118h] [ebp-3A8h]
  void *v1174; // [esp+11Ch] [ebp-3A4h]
  int v1175; // [esp+120h] [ebp-3A0h]
  int v1176; // [esp+124h] [ebp-39Ch]
  int v1177; // [esp+12Ch] [ebp-394h]
  wchar_t v1178[2]; // [esp+130h] [ebp-390h] BYREF
  int v1179; // [esp+134h] [ebp-38Ch]
  int v1180; // [esp+138h] [ebp-388h]
  void *v1181; // [esp+13Ch] [ebp-384h]
  int v1182; // [esp+140h] [ebp-380h]
  HMODULE v1183[2]; // [esp+144h] [ebp-37Ch] BYREF
  wchar_t v1184[2]; // [esp+14Ch] [ebp-374h] BYREF
  unsigned int v1185; // [esp+150h] [ebp-370h]
  void *v1186; // [esp+154h] [ebp-36Ch]
  int v1187; // [esp+158h] [ebp-368h]
  LPVOID v1188; // [esp+15Ch] [ebp-364h]
  int v1189; // [esp+160h] [ebp-360h]
  int v1190; // [esp+164h] [ebp-35Ch]
  LPVOID v1191; // [esp+168h] [ebp-358h]
  LPVOID v1192; // [esp+16Ch] [ebp-354h]
  int v1193; // [esp+170h] [ebp-350h]
  LPVOID v1194; // [esp+174h] [ebp-34Ch]
  int v1195; // [esp+178h] [ebp-348h]
  int v1196; // [esp+17Ch] [ebp-344h]
  LPVOID lpMem; // [esp+180h] [ebp-340h]
  unsigned int v1198; // [esp+184h] [ebp-33Ch] BYREF
  unsigned int v1199; // [esp+188h] [ebp-338h] BYREF
  unsigned int v1200; // [esp+18Ch] [ebp-334h] BYREF
  int v1201; // [esp+190h] [ebp-330h]
  unsigned int v1202; // [esp+194h] [ebp-32Ch] BYREF
  unsigned int v1203; // [esp+198h] [ebp-328h] BYREF
  unsigned int v1204; // [esp+19Ch] [ebp-324h] BYREF
  unsigned int v1205; // [esp+1A0h] [ebp-320h] BYREF
  unsigned int v1206; // [esp+1A4h] [ebp-31Ch] BYREF
  int v1207[3]; // [esp+1A8h] [ebp-318h] BYREF
  unsigned int v1208; // [esp+1B4h] [ebp-30Ch] BYREF
  unsigned int v1209; // [esp+1B8h] [ebp-308h] BYREF
  unsigned int v1210; // [esp+1BCh] [ebp-304h] BYREF
  DWORD VolumeFlags; // [esp+1C0h] [ebp-300h]
  HMODULE v1212; // [esp+1C4h] [ebp-2FCh] BYREF
  HMODULE hModule; // [esp+1C8h] [ebp-2F8h] BYREF
  int v1214; // [esp+1CCh] [ebp-2F4h]
  _DWORD *v1215; // [esp+1D0h] [ebp-2F0h]
  int v1216; // [esp+1D4h] [ebp-2ECh]
  LPVOID v1217; // [esp+1D8h] [ebp-2E8h]
  int v1218; // [esp+1DCh] [ebp-2E4h]
  int v1219; // [esp+1E0h] [ebp-2E0h]
  LPVOID v1220; // [esp+1E4h] [ebp-2DCh]
  HLOCAL hMem; // [esp+1E8h] [ebp-2D8h]
  HLOCAL v1222; // [esp+1ECh] [ebp-2D4h]
  CFilePropSheetPage *v1223; // [esp+1F0h] [ebp-2D0h]
  unsigned int v1224; // [esp+1F4h] [ebp-2CCh] BYREF
  unsigned int v1225; // [esp+1F8h] [ebp-2C8h] BYREF
  unsigned __int8 *v1226; // [esp+1FCh] [ebp-2C4h] BYREF
  int v1227; // [esp+200h] [ebp-2C0h]
  int v1228; // [esp+204h] [ebp-2BCh]
  char *v1229; // [esp+208h] [ebp-2B8h]
  LPVOID v1230; // [esp+20Ch] [ebp-2B4h]
  char *v1231; // [esp+210h] [ebp-2B0h] BYREF
  SIZE_T v1232; // [esp+214h] [ebp-2ACh] BYREF
  SIZE_T v1233; // [esp+21Ch] [ebp-2A4h] BYREF
  unsigned int v1234; // [esp+224h] [ebp-29Ch] BYREF
  int *v1235; // [esp+228h] [ebp-298h] BYREF
  int Size; // [esp+22Ch] [ebp-294h] BYREF
  int Size_4; // [esp+230h] [ebp-290h]
  int v1238; // [esp+234h] [ebp-28Ch]
  LPVOID v1239; // [esp+238h] [ebp-288h] BYREF
  HMODULE v1240; // [esp+23Ch] [ebp-284h]
  unsigned int v1241; // [esp+240h] [ebp-280h] BYREF
  unsigned int v1242; // [esp+244h] [ebp-27Ch] BYREF
  SIZE_T v1243; // [esp+248h] [ebp-278h] BYREF
  LPVOID v1244; // [esp+250h] [ebp-270h]
  _DWORD *v1245; // [esp+254h] [ebp-26Ch] BYREF
  int v1246; // [esp+258h] [ebp-268h]
  LPVOID v1247; // [esp+25Ch] [ebp-264h]
  LPVOID v1248; // [esp+260h] [ebp-260h] BYREF
  unsigned int v1249; // [esp+264h] [ebp-25Ch] BYREF
  void *v1250; // [esp+268h] [ebp-258h]
  void *v1251; // [esp+26Ch] [ebp-254h] BYREF
  SIZE_T v1252; // [esp+270h] [ebp-250h] BYREF
  SIZE_T dwBytes; // [esp+278h] [ebp-248h] BYREF
  int v1254; // [esp+280h] [ebp-240h]
  unsigned int v1255; // [esp+284h] [ebp-23Ch]
  int v1256; // [esp+288h] [ebp-238h]
  unsigned int v1257; // [esp+28Ch] [ebp-234h] BYREF
  int v1258; // [esp+290h] [ebp-230h]
  LPVOID v1259; // [esp+294h] [ebp-22Ch]
  int v1260; // [esp+298h] [ebp-228h]
  int v1261; // [esp+29Ch] [ebp-224h] BYREF
  int v1262; // [esp+2A0h] [ebp-220h]
  void *Src; // [esp+2A4h] [ebp-21Ch] BYREF
  int v1264; // [esp+2A8h] [ebp-218h]
  SIZE_T v1265[66]; // [esp+2ACh] [ebp-214h] BYREF

  v1223 = this;
  *(_DWORD *)(*((_DWORD *)this + 317) + 4) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_DWORD *)this + 317) + 628));
  v3 = *((_DWORD *)this + 317);
  if ( Count != 1 )
  {
    *(_DWORD *)(v3 + 640) = 1;
    return 0;
  }
  v4 = (_WIN32_FIND_DATAW *)(v3 + 36);
  v5 = (const unsigned __int16 **)((char *)this + 20);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)this + 5);
  if ( HIDA_FillFindData((int)v6, v4, 0) )
  {
    qmemcpy((char *)this + 48, (const void *)(*((_DWORD *)this + 317) + 36), 0x250u);
    v7 = v1223;
    v8 = HIDA_ILClone(*(HGLOBAL *)(*((_DWORD *)v1223 + 317) + 628), 0);
    *((_DWORD *)v1223 + 6) = v8;
    if ( v8 )
    {
      HIDWORD(v1233) = 16;
      if ( SHGetNameAndFlagsW(
             0,
             (const ITEMIDLIST *)v8,
             0,
             0,
             (unsigned __int16 *)&v1233 + 2,
             *(unsigned int *)&v1006[4],
             *(unsigned int **)&v1006[8]) >= 0
        && (v1233 & 0x1000000000LL) == 0 )
      {
        *((_DWORD *)v7 + 341) = 1;
      }
    }
    if ( (*(_BYTE *)(*((_DWORD *)v7 + 317) + 36) & 0x10) != 0 )
    {
      *((_DWORD *)v7 + 319) = 1;
      v9 = *v5;
      if ( !*v5 )
        v9 = &pszSubIdList;
      if ( _GetVolumeNameForVolumeMountPoint(v9, *(unsigned __int16 **)&v1006[4], *(unsigned int *)&v1006[8]) < 0 )
      {
        if ( !*((_DWORD *)v7 + 2) )
        {
          v10 = *v5;
          if ( !*v5 )
            v10 = &pszSubIdList;
          if ( PathIsShortcut(v10, *(_DWORD *)(*((_DWORD *)v7 + 317) + 36)) )
            *((_DWORD *)v7 + 291) = 1;
        }
      }
      else
      {
        *((_DWORD *)v7 + 2) = 1;
      }
    }
    v11 = (unsigned __int16 *)*v5;
    if ( !*v5 )
      v11 = (unsigned __int16 *)&pszSubIdList;
    VolumeFlags = GetVolumeFlags(v11, (LPWSTR)v7 + 584, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_DWORD *)v7 + 317) + 644) = 1;
    v1201 = 0;
    v1214 = 0;
    hMem = 0;
    Size = 0;
    Src = 0;
    *(_DWORD *)v1006 = 4;
    v1225 = -1;
    v12 = LocalAlloc(0x40u, *(SIZE_T *)v1006);
    v1250 = v12;
    v1224 = 56;
    if ( !v12 )
    {
      v13 = -2147024882;
      goto LABEL_23;
    }
    LODWORD(v1232) = 0;
    v1234 = 0;
    v1195 = 0;
    v1226 = 0;
    v1242 = 0;
    v1196 = 0;
    lpMem = 0;
    v1218 = 0;
    v1219 = 0;
    v1220 = 0;
    *(_DWORD *)v1006 = 160;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v1006);
    v1261 = (int)v17;
    if ( !v17 )
    {
      v18 = lpMem;
      v13 = -1073741801;
      HIDWORD(dwBytes) = -1073741801;
      goto LABEL_37;
    }
    LODWORD(v1232) = v17;
    qmemcpy(v17, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v1006 = 8;
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 8u, *(SIZE_T *)v1006);
    LODWORD(v1233) = v20;
    if ( !v20 )
      goto LABEL_32;
    *v20 = dword_69D42D58;
    v20[1] = dword_69D42D5C;
    v1234 = (unsigned int)v20;
    v36 = __rdtsc();
    v1255 = HIDWORD(v36);
    v1228 = v36;
    v13 = RtlUIntAdd(4u, 160, (int *)v1265);
    HIDWORD(dwBytes) = v13;
    if ( v13 < 0 )
      goto LABEL_34;
    if ( LODWORD(v1265[0]) >= 0xFFFFFFF8 )
      v37 = -1;
    else
      v37 = LODWORD(v1265[0]) + 8;
    v13 = LODWORD(v1265[0]) >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
    HIDWORD(dwBytes) = v13;
    if ( (unsigned int)(LODWORD(v1265[0]) + 8) < 8 )
      goto LABEL_553;
    v13 = RtlUIntAdd(4u, 8, (int *)v1265);
    HIDWORD(dwBytes) = v13;
    if ( v13 < 0 )
      goto LABEL_34;
    v38 = LODWORD(v1265[0]) + v37;
    HIDWORD(v1233) = LODWORD(v1265[0]) + v37 < v37 ? -1 : LODWORD(v1265[0]) + v37;
    v13 = v38 < v37 ? -805306219 : 0x10000000;
    HIDWORD(dwBytes) = v13;
    if ( v38 < v37 )
      goto LABEL_553;
    v13 = RtlUIntAdd(4u, 8, (int *)v1265);
    HIDWORD(dwBytes) = v13;
    if ( v13 < 0 )
      goto LABEL_34;
    v39 = LODWORD(v1265[0]) + HIDWORD(v1233);
    v40 = (unsigned int)(LODWORD(v1265[0]) + HIDWORD(v1233)) < HIDWORD(v1233) ? -1 : LODWORD(v1265[0]) + HIDWORD(v1233);
    v13 = v39 < HIDWORD(v1233) ? -805306219 : 0x10000000;
    HIDWORD(dwBytes) = v13;
    if ( v39 < HIDWORD(v1233) )
      goto LABEL_553;
    if ( StringLengthWorkerW_0(psz, *(size_t *)&v1006[4], v1124) < 0 )
    {
      v13 = -1073741762;
      goto LABEL_33;
    }
    v13 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)v1265);
    HIDWORD(dwBytes) = v13;
    if ( v13 < 0 )
      goto LABEL_34;
    v41 = -1;
    v42 = LODWORD(v1265[0]) + v40;
    if ( LODWORD(v1265[0]) + v40 < v40 )
      v42 = -1;
    v13 = LODWORD(v1265[0]) + v40 < v40 ? -805306219 : 0x10000000;
    HIDWORD(dwBytes) = v13;
    if ( LODWORD(v1265[0]) + v40 < v40 )
      goto LABEL_553;
    v43 = v42 + 8;
    if ( v42 + 8 < v42 )
      v43 = -1;
    v13 = v42 + 8 < v42 ? -805306219 : 0x10000000;
    HIDWORD(dwBytes) = v13;
    if ( v42 + 8 < v42
      || (v43 + 8 < v43 ? (Size_4 = -1) : (v41 = v43 + 8, Size_4 = v43 + 8),
          v13 = v43 + 8 < v43 ? -805306219 : 0x10000000,
          HIDWORD(dwBytes) = v13,
          v43 + 8 < v43) )
    {
LABEL_553:
      LODWORD(dwBytes) = lpMem;
      v12 = v1250;
LABEL_554:
      if ( v13 >= 0 && v1242 )
      {
        v13 = v1242;
        HIDWORD(dwBytes) = v1242;
      }
      goto LABEL_36;
    }
    *(_DWORD *)v1006 = v41;
    v44 = GetProcessHeap();
    v45 = (int *)HeapAlloc(v44, 8u, *(SIZE_T *)v1006);
    LODWORD(dwBytes) = v45;
    if ( !v45 )
    {
LABEL_32:
      v13 = -1073741801;
LABEL_33:
      HIDWORD(dwBytes) = v13;
LABEL_34:
      LODWORD(dwBytes) = lpMem;
      goto LABEL_35;
    }
    if ( v45 + 1 < v45 )
      goto LABEL_123;
    v1251 = (char *)v45 + v41;
    if ( v45 + 2 > (int *)((char *)v45 + v41) )
      goto LABEL_94;
    *v45 = 4;
    v45[1] = 0;
    v1246 = 1;
    HIDWORD(v1233) = 0;
    v46 = v45;
    do
    {
      v13 = RtlUIntAdd(4u, *v46, (int *)v1265);
      HIDWORD(dwBytes) = v13;
      if ( v13 < 0 )
      {
        v47 = v1180;
      }
      else
      {
        v47 = v1265[0];
        v1180 = v1265[0];
      }
      if ( v13 < 0 )
        goto LABEL_35;
      v48 = (int *)((char *)v46 + v47);
      if ( v48 < v46 )
        goto LABEL_123;
      v46 = v48;
      ++HIDWORD(v1233);
    }
    while ( !HIDWORD(v1233) );
    if ( v48 + 1 < v48 )
      goto LABEL_123;
    HIDWORD(dwBytes) = 0;
    if ( v48 + 41 > v1251 )
      goto LABEL_94;
    *v48 = 160;
    qmemcpy(v48 + 1, (const void *)v1261, 0xA0u);
    v49 = 2;
    v1246 = 2;
    v50 = (_DWORD *)dwBytes;
    v51 = 0;
    while ( 1 )
    {
      v52 = *v50 + 4;
      if ( v52 < 4 )
        break;
      v53 = (_DWORD *)((char *)v50 + v52);
      if ( v53 < v50 )
        goto LABEL_123;
      ++v51;
      v50 = v53;
      if ( v51 >= 2 )
      {
        if ( v53 + 1 >= v53 )
        {
          v54 = v1251;
          v13 = 0;
          HIDWORD(dwBytes) = 0;
          if ( v53 + 3 > v1251 )
            goto LABEL_94;
          *v53 = 8;
          v49 = 3;
          v55 = v1233;
          v1246 = 3;
          v53[1] = *(_DWORD *)v1233;
          v53[2] = *(_DWORD *)(v55 + 4);
          goto LABEL_112;
        }
        goto LABEL_123;
      }
    }
    v54 = v1251;
    v13 = -1073741675;
    HIDWORD(dwBytes) = -1073741675;
LABEL_112:
    if ( v13 < 0 )
      goto LABEL_35;
    v56 = (_DWORD *)dwBytes;
    for ( i = 0; i < v49; ++i )
    {
      v58 = *v56 + 4;
      if ( v58 < 4 )
      {
        v13 = -1073741675;
        HIDWORD(dwBytes) = -1073741675;
        goto LABEL_120;
      }
      v59 = (unsigned int)v56 + v58;
      if ( v59 < (unsigned int)v56 )
        goto LABEL_123;
      v56 = (_DWORD *)v59;
    }
    v60 = (int *)(v59 + 4);
    if ( v59 + 4 < v59 )
      goto LABEL_123;
    v13 = 0;
    HIDWORD(dwBytes) = 0;
    if ( v59 + 12 > (unsigned int)v54 )
      goto LABEL_94;
    v61 = v1228;
    ++v49;
    *v56 = 8;
    *v60 = v61;
    v56[2] = v1255;
    v1246 = v49;
LABEL_120:
    if ( v13 < 0 )
      goto LABEL_35;
    if ( StringLengthWorkerW_0(v1178, *(size_t *)&v1006[4], v1124) < 0 )
    {
      v13 = -1073741762;
      goto LABEL_95;
    }
    if ( (unsigned int)(*(_DWORD *)v1178 + 1) < *(_DWORD *)v1178 )
    {
LABEL_123:
      v13 = -1073741675;
      goto LABEL_95;
    }
    v62 = 2 * (*(_DWORD *)v1178 + 1);
    if ( !v62 )
    {
      v13 = -1073741811;
      goto LABEL_138;
    }
    v63 = (int *)dwBytes;
    v64 = 0;
    if ( v49 )
    {
      while ( 1 )
      {
        v65 = *v63 + 4;
        if ( v65 < 4 )
          break;
        v66 = (int *)((char *)v63 + v65);
        if ( v66 < v63 )
          break;
        ++v64;
        v63 = v66;
        if ( v64 >= v49 )
          goto LABEL_132;
      }
    }
    else
    {
LABEL_132:
      if ( v63 + 1 >= v63 )
      {
        v13 = 0;
        HIDWORD(dwBytes) = 0;
        if ( (char *)v63 + v62 + 4 <= v1251 )
        {
          *(_DWORD *)v1006 = 2 * (*(_DWORD *)v1178 + 1);
          *v63 = v62;
          memcpy(v63 + 1, L"feclient-EfsEnabled", *(size_t *)v1006);
          v1246 = ++v49;
          goto LABEL_139;
        }
        v13 = -1073741789;
LABEL_138:
        HIDWORD(dwBytes) = v13;
LABEL_139:
        if ( v13 < 0 )
          goto LABEL_35;
        v67 = (_DWORD *)dwBytes;
        v68 = 0;
        if ( v49 )
        {
          while ( 1 )
          {
            v69 = *v67 + 4;
            if ( v69 < 4 )
              break;
            v70 = (_DWORD *)((char *)v67 + v69);
            if ( v70 < v67 )
              goto LABEL_123;
            ++v68;
            v67 = v70;
            if ( v68 >= v49 )
              goto LABEL_144;
          }
          v71 = v1251;
          v13 = -1073741675;
          HIDWORD(dwBytes) = -1073741675;
        }
        else
        {
LABEL_144:
          if ( v67 + 1 < v67 )
            goto LABEL_123;
          v71 = v1251;
          v13 = 0;
          HIDWORD(dwBytes) = 0;
          if ( v67 + 2 > v1251 )
            goto LABEL_94;
          *v67 = 4;
          v67[1] = 0;
          v1246 = ++v49;
        }
        if ( v13 < 0 )
          goto LABEL_35;
        v72 = (_DWORD *)dwBytes;
        v73 = 0;
        if ( v49 )
        {
          while ( 1 )
          {
            v74 = *v72 + 4;
            if ( v74 < 4 )
              break;
            v75 = (_DWORD *)((char *)v72 + v74);
            if ( v75 < v72 )
              goto LABEL_123;
            ++v73;
            v72 = v75;
            if ( v73 >= v49 )
              goto LABEL_152;
          }
          v13 = -1073741675;
          HIDWORD(dwBytes) = -1073741675;
        }
        else
        {
LABEL_152:
          if ( v72 + 1 < v72 )
            goto LABEL_123;
          v13 = 0;
          HIDWORD(dwBytes) = 0;
          if ( v72 + 2 > v71 )
            goto LABEL_94;
          ++v49;
          *v72 = 4;
          v72[1] = 4;
          v1246 = v49;
        }
        if ( v13 < 0 )
          goto LABEL_35;
        v13 = RtlUIntAdd(4u, 4, (int *)v1265);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_170;
        v1248 = (LPVOID)v1265[0];
        v13 = RtlUIntAdd(4u, 8, (int *)v1265);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_170;
        v13 = RtlUIntAdd((unsigned int)v1248, v1265[0], (int *)&v1248);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_170;
        v13 = RtlUIntAdd(4u, 4, (int *)v1265);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_170;
        v13 = RtlUIntAdd((unsigned int)v1248, v1265[0], (int *)&v1248);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_170;
        v13 = RtlUIntAdd(4u, 4, (int *)v1265);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_170;
        v13 = RtlUIntAdd((unsigned int)v1248, v1265[0], (int *)&v1248);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_170;
        v13 = RtlUIntAdd(4u, 4, (int *)v1265);
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0
          || (v13 = RtlUIntAdd((unsigned int)v1248, v1265[0], (int *)&v1248), HIDWORD(dwBytes) = v13, v13 < 0)
          || (v13 = RtlUIntAdd(4u, 4, (int *)v1265), HIDWORD(dwBytes) = v13, v13 < 0)
          || (v13 = RtlUIntAdd((unsigned int)v1248, v1265[0], (int *)&v1248),
              v76 = v1248,
              HIDWORD(dwBytes) = v13,
              v13 < 0) )
        {
LABEL_170:
          v76 = (void *)VolumeFlags;
        }
        v1230 = v76;
        if ( v13 < 0 )
          goto LABEL_35;
        v77 = 0;
        v1241 = 0;
        v1252 = 0LL;
        v1243 = 0LL;
        v1229 = 0;
        v1239 = 0;
        v1247 = 0;
        HIDWORD(v1232) = 0;
        v1231 = 0;
        v78 = __rdtsc();
        v1261 = HIDWORD(v78);
        LODWORD(v1265[0]) = v78;
        v1205 = 8;
        v79 = RtlUIntAdd(8u, Size_4, (int *)&v1205);
        if ( v79 >= 0 )
        {
          HIDWORD(v1233) = (v1205 + 7) & 0xFFFFFFF8;
          if ( HIDWORD(v1233) >= v1205 )
          {
            *(_DWORD *)v1006 = (v1205 + 7) & 0xFFFFFFF8;
            v80 = GetProcessHeap();
            v81 = (char *)HeapAlloc(v80, 8u, *(SIZE_T *)v1006);
            v82 = v81;
            if ( v81 )
            {
              v1251 = v81;
              *(_DWORD *)v81 = v49;
              v79 = RtlUIntAdd((unsigned int)v81, 4, (int *)&v1251);
              if ( v79 >= 0 )
              {
                v83 = v1251;
                *(_DWORD *)v1251 = Size_4;
                v79 = RtlUIntAdd((unsigned int)v83, 4, (int *)&v1251);
                if ( v79 >= 0 )
                {
                  v84 = HIDWORD(v1233);
                  *(_DWORD *)v1006 = Size_4;
                  v1000 = (const void *)dwBytes;
                  *(_DWORD *)&v82[HIDWORD(v1233) - 8] = v1265[0];
                  v996 = v1251;
                  *(_DWORD *)&v82[v84 - 4] = v1261;
                  memcpy(v996, v1000, *(size_t *)v1006);
                  v1241 = (unsigned int)v82;
                  v82 = 0;
                  HIDWORD(v1243) = HIDWORD(v1233);
                }
              }
              if ( v82 )
              {
                v85 = GetProcessHeap();
                HeapFree(v85, 0, v82);
              }
            }
            else
            {
              v79 = -1073741801;
            }
            v77 = HIDWORD(v1243);
          }
          else
          {
            v79 = -1073741675;
          }
        }
        v13 = v79 | 0x10000000;
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_431;
        v1240 = 0;
        if ( v1241 )
        {
          if ( v77
            && (*(_DWORD *)v1006 = v77 + 8,
                LODWORD(v1265[0]) = v77 + 8,
                v87 = GetProcessHeap(),
                v88 = (int *)HeapAlloc(v87, 0, *(SIZE_T *)v1006),
                (v1235 = v88) != 0) )
          {
            v89 = 0;
            for ( j = 0; j < v77; ++j )
              v89 ^= *(_BYTE *)(j + v1241);
            v1260 = -1313519016;
            v1261 = -937506025;
            v1259 = (LPVOID)(v77 >> 3);
            if ( v77 >> 3 )
            {
              v1238 = HIWORD(v1261);
              v1244 = (LPVOID)HIWORD(v1260);
              v91 = 0;
              HIDWORD(v1233) = 0;
              v1249 = 51991;
              v92 = (unsigned __int8 *)(v1241 + 2);
              v1245 = (int *)((char *)v88 + 7);
              v93 = -1;
              v1227 = 0;
              v1248 = (LPVOID)19032;
              v1251 = (void *)(v1241 + 2);
              do
              {
                v94 = v92[1] | ((*v92 | ((*(v92 - 1) | (*(v92 - 2) << 8)) << 8)) << 8);
                v95 = (unsigned __int8 *)v1251;
                v96 = (*((unsigned __int8 *)v1251 + 4) | ((*((unsigned __int8 *)v1251 + 3) | (v92[2] << 8)) << 8)) << 8;
                v1251 = (char *)v1251 + 8;
                v97 = v95[5] | v96;
                v98 = v97 ^ v93;
                HIDWORD(dwBytes) = v94 ^ (v98 - (_DWORD)v1248) ^ 0xC81ECB17 ^ v91;
                v99 = (__ROR4__(HIDWORD(dwBytes), 7) + (_DWORD)v1244 * __ROR4__(HIDWORD(dwBytes) ^ 0xC81ECB17, 15)) ^ v98;
                HIDWORD(dwBytes) ^= v1249 * __ROR4__(v99 - 1313519016, 9) - __ROR4__(v99, 10);
                v100 = (__ROL4__(HIDWORD(dwBytes), 5) + v1238 * __ROL4__(v1249 ^ HIDWORD(dwBytes), 4)) ^ v99;
                HIDWORD(dwBytes) ^= -937506025 - (v100 ^ 0xB1B54A58);
                v101 = ((_DWORD)v1244 * (HIDWORD(dwBytes) - (_DWORD)v1248) - (HIDWORD(dwBytes) >> 6)) ^ v100;
                v102 = ((_DWORD)v1248 * (v1249 ^ __ROR4__(v101, 15))) ^ HIDWORD(dwBytes);
                v103 = (v1249 * (v1238 + __ROR4__(~v102, 3))) ^ v101;
                HIDWORD(dwBytes) = (v103 + 937506025 - (_DWORD)v1248) ^ v102;
                v104 = ((_DWORD)v1244 * (v1238 ^ HIDWORD(dwBytes))) ^ __ROR4__(HIDWORD(dwBytes), 10) ^ v103;
                HIDWORD(dwBytes) ^= __ROR4__(v104, 3) ^ (v1249 * __ROL4__((unsigned int)v1248 ^ v104, 6));
                v105 = ((_DWORD)v1248 * (__ROR4__(HIDWORD(dwBytes), 15) - v1238)) ^ v104;
                HIDWORD(dwBytes) ^= (v105 >> 1) ^ ((_DWORD)v1248 * (v1238 ^ v105));
                HIDWORD(dwBytes) ^= (v105 >> 15) ^ ((_DWORD)v1248 * __ROL4__(v105 - v1249, 3));
                v106 = ((_DWORD)v1244 * (HIDWORD(dwBytes) - v1249) - (HIDWORD(dwBytes) >> 13)) ^ v105;
                HIDWORD(dwBytes) ^= __ROR4__(v106, 11) ^ (v1249 * __ROR4__(-1313519016 - v106, 9));
                v107 = (HIDWORD(dwBytes) - v1238 + 1313519016) ^ v106;
                HIDWORD(dwBytes) ^= (_DWORD)v1248 * ((unsigned int)v1244 ^ v107) - __ROR4__(v107, 7);
                v108 = ((_DWORD)v1244 * __ROL4__(v1238 ^ HIDWORD(dwBytes), 4) - __ROR4__(HIDWORD(dwBytes), 16)) ^ v107;
                HIDWORD(dwBytes) ^= __ROR4__(v108, 4) + v1249 * __ROR4__(-1313519016 - v108, 10);
                v109 = __ROR4__(HIDWORD(dwBytes), 9) ^ (v1238 * __ROR4__(HIDWORD(dwBytes) + 1313519016, 4)) ^ v108;
                HIDWORD(dwBytes) ^= (_DWORD)v1248 * __ROL4__(v109 ^ 0xC81ECB17, 8) - __ROL4__(v109, 2);
                v110 = ((_DWORD)v1244 * __ROR4__(-937506025 - HIDWORD(dwBytes), 11) - __ROR4__(HIDWORD(dwBytes), 12)) ^ v109;
                v111 = v1245;
                HIDWORD(dwBytes) ^= (v110 >> 8) ^ (v1249 * (v110 ^ (unsigned int)v1244));
                v112 = HIDWORD(v1233) ^ HIDWORD(dwBytes);
                v113 = HIDWORD(dwBytes) ^ v110 ^ 0xB1B54A58;
                *((_BYTE *)v1245 - 4) = BYTE4(v1233) ^ BYTE4(dwBytes);
                v114 = v1227 ^ v113 ^ 0xC81ECB17;
                *v111 = v114;
                v115 = __ROR4__(v112, 8);
                *(v111 - 5) = v115;
                v116 = __ROR4__(v114, 8);
                *(v111 - 1) = v116;
                v117 = __ROR4__(v115, 8);
                *(v111 - 6) = v117;
                v118 = __ROR4__(v116, 8);
                *(v111 - 2) = v118;
                v119 = __ROR4__(v117, 8);
                v120 = __ROR4__(v118, 8);
                *(v111 - 7) = v119;
                *(v111 - 3) = v120;
                v91 = __ROR4__(v119, 8);
                v93 = __ROR4__(v120, 8);
                v121 = v1259 == (LPVOID)1;
                v1259 = (char *)v1259 - 1;
                v1227 = v97;
                v92 = (unsigned __int8 *)v1251;
                HIDWORD(v1233) = v94;
                v1245 = v111 + 8;
              }
              while ( !v121 );
              v77 = HIDWORD(v1243);
              v88 = v1235;
            }
            *(_QWORD *)((char *)v88 + v77) = v89;
            *(_DWORD *)v1006 = 24;
            v122 = GetProcessHeap();
            v123 = HeapAlloc(v122, 8u, *(SIZE_T *)v1006);
            v124 = v123;
            v1261 = (int)v123;
            if ( v123 )
            {
              v125 = v1265[0];
              *(_DWORD *)v1006 = v1265[0];
              *v123 = v1265[0];
              v126 = GetProcessHeap();
              v127 = HeapAlloc(v126, 8u, *(SIZE_T *)v1006);
              if ( !v127 )
                goto LABEL_197;
              v124[1] = v127;
              *(_DWORD *)v1006 = v125;
              memcpy(v127, v88, *(size_t *)v1006);
              v124[2] = 160;
              LODWORD(v1011) = 160;
              v128 = GetProcessHeap();
              v129 = HeapAlloc(v128, 8u, v1011);
              if ( !v129 )
                goto LABEL_197;
              v124[3] = v129;
              qmemcpy(v129, &unk_69D42C10, 0xA0u);
              v124 = (_DWORD *)v1261;
              *(_DWORD *)v1006 = 8;
              *(_DWORD *)(v1261 + 16) = 8;
              v130 = GetProcessHeap();
              v131 = HeapAlloc(v130, 8u, *(SIZE_T *)v1006);
              if ( v131 )
              {
                v124[5] = v131;
                v86 = 0;
                *v131 = dword_69D42CB0;
                v1240 = (HMODULE)v124;
                v124 = 0;
                v131[1] = dword_69D42CB4;
              }
              else
              {
LABEL_197:
                v86 = -1073741801;
              }
              if ( v124 )
              {
                if ( v124[1] )
                {
                  v1012 = (void *)v124[1];
                  v132 = GetProcessHeap();
                  HeapFree(v132, 0, v1012);
                  v124[1] = 0;
                }
                if ( v124[3] )
                {
                  v1013 = (void *)v124[3];
                  v133 = GetProcessHeap();
                  HeapFree(v133, 0, v1013);
                  v124[3] = 0;
                }
                if ( v124[5] )
                {
                  v1014 = (void *)v124[5];
                  v134 = GetProcessHeap();
                  HeapFree(v134, 0, v1014);
                  v124[5] = 0;
                }
                v135 = GetProcessHeap();
                HeapFree(v135, 0, v124);
              }
            }
            else
            {
              v86 = -1073741801;
            }
            if ( v86 < 0 )
            {
              v136 = v1240;
            }
            else
            {
              v136 = 0;
              LODWORD(v1252) = v1240;
            }
            v1015 = v1235;
            v137 = GetProcessHeap();
            HeapFree(v137, 0, v1015);
            if ( v136 )
            {
              if ( v136[1] )
              {
                v1016 = (void *)v136[1];
                v138 = GetProcessHeap();
                HeapFree(v138, 0, v1016);
                v136[1] = 0;
              }
              if ( v136[3] )
              {
                v1017 = (void *)v136[3];
                v139 = GetProcessHeap();
                HeapFree(v139, 0, v1017);
                v136[3] = 0;
              }
              if ( v136[5] )
              {
                v1018 = (void *)v136[5];
                v140 = GetProcessHeap();
                HeapFree(v140, 0, v1018);
                v136[5] = 0;
              }
              v141 = GetProcessHeap();
              HeapFree(v141, 0, v136);
            }
            v49 = v1246;
          }
          else
          {
            v86 = -1073741823;
          }
        }
        else
        {
          v86 = -1073741811;
        }
        v13 = v86 | 0x10000000;
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_431;
        v142 = v1252;
        v143 = *(_DWORD *)v1252;
        v1249 = 4;
        v144 = RtlUIntAdd(4u, v143, (int *)&v1249);
        if ( v144 < 0
          || (v144 = RtlUIntAdd(v1249, 4, (int *)&v1249), v144 < 0)
          || (v144 = RtlUIntAdd(v1249, *(_DWORD *)(v142 + 8), (int *)&v1249), v144 < 0)
          || (v144 = RtlUIntAdd(v1249, 4, (int *)&v1249), v144 < 0)
          || (v144 = RtlUIntAdd(v1249, *(_DWORD *)(v142 + 16), (int *)&v1249), v145 = v1249, v144 < 0) )
        {
          v145 = v1139;
        }
        HIDWORD(v1233) = v145;
        if ( v144 >= 0 )
        {
          *(_DWORD *)v1006 = v145;
          v146 = GetProcessHeap();
          v147 = HeapAlloc(v146, 8u, *(SIZE_T *)v1006);
          v148 = v147;
          if ( v147 )
          {
            HIDWORD(dwBytes) = v147;
            *v147 = *(_DWORD *)v1252;
            v144 = RtlUIntAdd((unsigned int)v147, 4, (int *)&dwBytes + 1);
            if ( v144 >= 0 )
            {
              v149 = (int *)v1252;
              *(_DWORD *)v1006 = *(_DWORD *)v1252;
              memcpy((void *)HIDWORD(dwBytes), *(const void **)(v1252 + 4), *(size_t *)v1006);
              v144 = RtlUIntAdd(HIDWORD(dwBytes), *v149, (int *)&dwBytes + 1);
              if ( v144 >= 0 )
              {
                v150 = HIDWORD(dwBytes);
                *(_DWORD *)HIDWORD(dwBytes) = *(_DWORD *)(v1252 + 8);
                v144 = RtlUIntAdd(v150, 4, (int *)&dwBytes + 1);
                if ( v144 >= 0 )
                {
                  v151 = v1252;
                  *(_DWORD *)v1006 = *(_DWORD *)(v1252 + 8);
                  memcpy((void *)HIDWORD(dwBytes), *(const void **)(v1252 + 12), *(size_t *)v1006);
                  v144 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v151 + 8), (int *)&dwBytes + 1);
                  if ( v144 >= 0 )
                  {
                    v152 = HIDWORD(dwBytes);
                    *(_DWORD *)HIDWORD(dwBytes) = *(_DWORD *)(v1252 + 16);
                    v144 = RtlUIntAdd(v152, 4, (int *)&dwBytes + 1);
                    if ( v144 >= 0 )
                    {
                      v153 = v1252;
                      *(_DWORD *)v1006 = *(_DWORD *)(v1252 + 16);
                      memcpy((void *)HIDWORD(dwBytes), *(const void **)(v1252 + 20), *(size_t *)v1006);
                      v144 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v153 + 16), (int *)&dwBytes + 1);
                      if ( v144 >= 0 )
                      {
                        LODWORD(v1243) = v148;
                        v148 = 0;
                        v1229 = (char *)HIDWORD(v1233);
                      }
                    }
                  }
                }
              }
            }
            if ( v148 )
            {
              v154 = GetProcessHeap();
              HeapFree(v154, 0, v148);
            }
          }
          else
          {
            v144 = -1073741801;
          }
        }
        v13 = v144 | 0x10000000;
        HIDWORD(dwBytes) = v13;
        if ( v13 < 0 )
          goto LABEL_431;
        v1227 = 0;
        HIDWORD(v1233) = 0;
        v1207[0] = 8;
        v155 = RtlUIntAdd(8u, (int)v1230, v1207);
        v13 = v155 | 0x10000000;
        HIDWORD(dwBytes) = v155 | 0x10000000;
        if ( v155 < 0 )
          goto LABEL_277;
        v156 = (v1207[0] + 7) & 0xFFFFFFF8;
        if ( v156 >= v1207[0] )
        {
          v1206 = (v1207[0] + 7) & 0xFFFFFFF8;
          v13 = RtlUIntAdd(v156, 8, (int *)&v1206);
          v157 = v1206;
          HIDWORD(dwBytes) = v13;
          if ( v13 >= 0 )
          {
LABEL_247:
            v1240 = (HMODULE)v157;
            if ( v13 < 0 )
              goto LABEL_277;
            if ( !(_DWORD)dwBytes || v49 <= 1 )
              goto LABEL_249;
            v158 = (_DWORD *)dwBytes;
            v159 = 0;
            v1251 = (void *)dwBytes;
            do
            {
              LODWORD(v1265[0]) = *v158;
              v13 = RtlUIntAdd((unsigned int)v158, 4, (int *)&v1251);
              HIDWORD(dwBytes) = v13;
              if ( v13 < 0 )
                goto LABEL_277;
              v13 = RtlUIntAdd((unsigned int)v1251, v1265[0], (int *)&v1251);
              HIDWORD(dwBytes) = v13;
              if ( v13 < 0 )
                goto LABEL_277;
              v158 = v1251;
              ++v159;
            }
            while ( !v159 );
            v160 = *(_DWORD *)v1251;
            v13 = RtlUIntAdd((unsigned int)v1251, 4, (int *)&v1251);
            HIDWORD(dwBytes) = v13;
            if ( v13 < 0 )
              goto LABEL_277;
            v1227 = v160;
            if ( v49 > 2 )
            {
              v161 = dwBytes;
              v162 = 0;
              while ( 1 )
              {
                v163 = v161 + 4;
                if ( v161 + 4 < v161 )
                  break;
                v161 = v163 + *(_DWORD *)v161;
                v164 = v161;
                if ( v161 < v163 )
                  v161 = -1;
                v13 = v164 < v163 ? 0xC0000095 : 0;
                HIDWORD(dwBytes) = v13;
                if ( v164 < v163 )
                  goto LABEL_264;
                if ( (unsigned int)++v162 >= 2 )
                {
                  v165 = *(_DWORD *)v161;
                  v13 = RtlUIntAdd(v161, 4, (int *)v1265);
                  HIDWORD(dwBytes) = v13;
                  if ( v13 < 0 )
LABEL_264:
                    v165 = HIDWORD(v1233);
                  if ( v13 < 0 )
                    goto LABEL_277;
                  v1249 = 4;
                  v13 = RtlUIntAdd(4u, (int)v1240, (int *)&v1249);
                  HIDWORD(dwBytes) = v13;
                  if ( v13 < 0 )
                    goto LABEL_277;
                  v13 = RtlUIntAdd(v1249, 4, (int *)&v1249);
                  HIDWORD(dwBytes) = v13;
                  if ( v13 < 0
                    || (v13 = RtlUIntAdd(v1249, v1227, (int *)&v1249), HIDWORD(dwBytes) = v13, v13 < 0)
                    || (v13 = RtlUIntAdd(v1249, 4, (int *)&v1249), HIDWORD(dwBytes) = v13, v13 < 0)
                    || (v13 = RtlUIntAdd(v1249, v165, (int *)&v1249), HIDWORD(dwBytes) = v13, v13 < 0) )
                  {
LABEL_277:
                    v166 = HIDWORD(v1252);
                    goto LABEL_278;
                  }
                  if ( v1249 > 0x400000 )
                  {
                    v13 = -2147418113;
                    goto LABEL_430;
                  }
                  v166 = v1249;
                  HIDWORD(v1252) = v1249;
LABEL_278:
                  if ( v13 < 0 )
                    goto LABEL_431;
                  *(_DWORD *)v1006 = v166;
                  v167 = GetProcessHeap();
                  v168 = HeapAlloc(v167, 8u, *(SIZE_T *)v1006);
                  if ( v168 )
                  {
                    v169 = v168;
                    v1239 = v168;
                    v13 = 0x10000000;
                  }
                  else
                  {
                    v169 = v1239;
                    v13 = -805306345;
                  }
                  HIDWORD(dwBytes) = v13;
                  if ( v13 < 0 )
                    goto LABEL_431;
                  if ( !(_DWORD)v1243 || !v169 )
                  {
                    v13 = -2147024809;
                    goto LABEL_430;
                  }
                  v1166 = 0;
                  v1164[0] = v1243;
                  v1164[2] = (unsigned int)v1229;
                  v1164[1] = (unsigned int)v169;
                  v1165 = v166;
                  if ( !GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                  {
                    LastError = GetLastError();
                    v13 = LastError;
                    HIDWORD(dwBytes) = LastError;
                    v171 = LastError < 0;
                    if ( LastError > 0 )
                    {
                      v13 = (unsigned __int16)LastError | 0x80070000;
                      HIDWORD(dwBytes) = v13;
                      v171 = 1;
                    }
                    goto LABEL_289;
                  }
                  NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
                  if ( NtQuerySystemInformation )
                  {
                    v174 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                             NtQuerySystemInformation,
                             134,
                             v1164,
                             20,
                             0);
                    v13 = v174 | 0x10000000;
                    HIDWORD(dwBytes) = v174 | 0x10000000;
                    if ( v174 < 0 )
                    {
                      v166 = HIDWORD(v1252);
                    }
                    else
                    {
                      v166 = v1165;
                      HIDWORD(v1252) = v1165;
                    }
                  }
                  else
                  {
                    v173 = GetLastError();
                    v13 = v173;
                    HIDWORD(dwBytes) = v173;
                    v171 = v173 < 0;
                    if ( v173 > 0 )
                    {
                      v13 = (unsigned __int16)v173 | 0x80070000;
                      HIDWORD(dwBytes) = v13;
                      v171 = 1;
                    }
                    v166 = HIDWORD(v1252);
LABEL_289:
                    if ( !v171 )
                    {
                      v13 = -2147467259;
                      HIDWORD(dwBytes) = -2147467259;
                    }
                  }
                  if ( v13 == -805306333 )
                  {
                    v13 = -2147024774;
                    goto LABEL_430;
                  }
                  if ( v13 < 0 )
                    goto LABEL_431;
                  v175 = 0;
                  if ( v166 < 4 )
                    goto LABEL_302;
                  v177 = *(HMODULE *)v1239;
                  v178 = (char *)v1239 + 4;
                  v1240 = *(HMODULE *)v1239;
                  if ( (char *)v1239 + 4 >= v1239 )
                  {
                    if ( v166 - 4 < (unsigned int)v177 )
                      goto LABEL_302;
                    v179 = (unsigned int *)((char *)v177 + (_DWORD)v178);
                    if ( (char *)v177 + (int)v178 >= v178 && (unsigned int)(v177 + 1) >= 4 )
                    {
                      if ( (unsigned int)(HIDWORD(v1252) - (_DWORD)(v177 + 1)) < 4 )
                        goto LABEL_302;
                      v180 = *v179;
                      Size_4 = (int)(v179 + 1);
                      if ( v179 + 1 >= v179 )
                      {
                        v181 = (unsigned int)(v177 + 2);
                        if ( v177 + 2 >= v177 + 1 )
                        {
                          if ( HIDWORD(v1252) - v181 < v180 )
                            goto LABEL_302;
                          if ( v180 + Size_4 >= Size_4 && v180 + v181 >= v181 )
                          {
                            if ( HIDWORD(v1252) - (v180 + v181) < 4 )
                              goto LABEL_302;
                            v182 = *(char **)(v180 + Size_4);
                            v1229 = (char *)(v180 + Size_4 + 4);
                            v1261 = (int)v182;
                            if ( (unsigned int)v1229 >= v180 + Size_4 )
                            {
                              v183 = v180 + v181;
                              v184 = v180 + v181 + 4;
                              if ( v184 >= v183 )
                              {
                                if ( HIDWORD(v1252) - v184 < (unsigned int)v182 )
                                  goto LABEL_302;
                                LODWORD(v1265[0]) = &v182[v184];
                                if ( (unsigned int)&v182[v184] >= v184 )
                                {
                                  if ( HIDWORD(v1252) == LODWORD(v1265[0])
                                    && &v182[v180 + 12 + (_DWORD)v1240] == (char *)HIDWORD(v1252) )
                                  {
                                    *(_DWORD *)v1006 = 24;
                                    v185 = GetProcessHeap();
                                    v186 = HeapAlloc(v185, 8u, *(SIZE_T *)v1006);
                                    if ( !v186 )
                                    {
                                      v176 = -1073741801;
                                      goto LABEL_344;
                                    }
                                    if ( v1239 == (LPVOID)-4 )
                                    {
                                      *v186 = 0;
                                      v186[1] = 0;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v1006 = v1240;
                                      *v186 = v1240;
                                      v187 = GetProcessHeap();
                                      v188 = HeapAlloc(v187, 8u, *(SIZE_T *)v1006);
                                      if ( !v188 )
                                        goto LABEL_324;
                                      v186[1] = v188;
                                      *(_DWORD *)v1006 = v1240;
                                      memcpy(v188, (char *)v1239 + 4, *(size_t *)v1006);
                                    }
                                    if ( Size_4 )
                                    {
                                      *(_DWORD *)v1006 = v180;
                                      v186[2] = v180;
                                      v189 = GetProcessHeap();
                                      v190 = HeapAlloc(v189, 8u, *(SIZE_T *)v1006);
                                      if ( v190 )
                                      {
                                        v186[3] = v190;
                                        *(_DWORD *)v1006 = v180;
                                        memcpy(v190, (const void *)Size_4, *(size_t *)v1006);
                                        goto LABEL_331;
                                      }
LABEL_324:
                                      v176 = -1073741801;
                                    }
                                    else
                                    {
                                      v186[2] = 0;
                                      v186[3] = 0;
LABEL_331:
                                      if ( v1229 )
                                      {
                                        v191 = v1261;
                                        *(_DWORD *)v1006 = v1261;
                                        v186[4] = v1261;
                                        v192 = GetProcessHeap();
                                        v193 = HeapAlloc(v192, 8u, *(SIZE_T *)v1006);
                                        if ( !v193 )
                                          goto LABEL_324;
                                        v186[5] = v193;
                                        *(_DWORD *)v1006 = v191;
                                        memcpy(v193, v1229, *(size_t *)v1006);
                                      }
                                      else
                                      {
                                        v186[4] = 0;
                                        v186[5] = 0;
                                      }
                                      v175 = v186;
                                      v186 = 0;
                                      v176 = 0;
                                    }
                                    if ( v186 )
                                    {
                                      if ( v186[1] )
                                      {
                                        v1019 = (void *)v186[1];
                                        v194 = GetProcessHeap();
                                        HeapFree(v194, 0, v1019);
                                        v186[1] = 0;
                                      }
                                      if ( v186[3] )
                                      {
                                        v1020 = (void *)v186[3];
                                        v195 = GetProcessHeap();
                                        HeapFree(v195, 0, v1020);
                                        v186[3] = 0;
                                      }
                                      if ( v186[5] )
                                      {
                                        v1021 = (void *)v186[5];
                                        v196 = GetProcessHeap();
                                        HeapFree(v196, 0, v1021);
                                        v186[5] = 0;
                                      }
                                      v197 = GetProcessHeap();
                                      HeapFree(v197, 0, v186);
                                    }
LABEL_344:
                                    if ( v176 >= 0 )
                                    {
                                      v1247 = v175;
                                      v175 = 0;
                                    }
                                    if ( v175 )
                                    {
                                      if ( v175[1] )
                                      {
                                        v1022 = (void *)v175[1];
                                        v198 = GetProcessHeap();
                                        HeapFree(v198, 0, v1022);
                                        v175[1] = 0;
                                      }
                                      if ( v175[3] )
                                      {
                                        v1023 = (void *)v175[3];
                                        v199 = GetProcessHeap();
                                        HeapFree(v199, 0, v1023);
                                        v175[3] = 0;
                                      }
                                      if ( v175[5] )
                                      {
                                        v1024 = (void *)v175[5];
                                        v200 = GetProcessHeap();
                                        HeapFree(v200, 0, v1024);
                                        v175[5] = 0;
                                      }
                                      v201 = GetProcessHeap();
                                      HeapFree(v201, 0, v175);
                                    }
LABEL_355:
                                    v202 = v1247;
                                    v13 = v176 | 0x10000000;
                                    HIDWORD(dwBytes) = v13;
                                    if ( v13 < 0 )
                                      goto LABEL_432;
                                    v203 = 0;
                                    v1245 = 0;
                                    v1257 = 0;
                                    if ( !v1247
                                      || (v204 = (unsigned __int8 *)*((_DWORD *)v1247 + 1), (v1261 = (int)v204) == 0) )
                                    {
                                      v13 = -805306355;
                                      HIDWORD(dwBytes) = -805306355;
                                      goto LABEL_432;
                                    }
                                    v205 = *(_DWORD *)v1247;
                                    if ( !*(_DWORD *)v1247 )
                                    {
                                      v13 = -805306355;
                                      goto LABEL_430;
                                    }
                                    LODWORD(v1233) = 0;
                                    v206 = v205 - 8;
                                    *(_DWORD *)v1006 = v206;
                                    Size_4 = v206;
                                    v207 = GetProcessHeap();
                                    v208 = HeapAlloc(v207, 0, *(SIZE_T *)v1006);
                                    v1227 = (int)v208;
                                    if ( !v208 )
                                      goto LABEL_394;
                                    v1251 = v204;
                                    v1258 = -1419157410;
                                    v209 = 0;
                                    v1230 = v208;
                                    v1259 = (LPVOID)133239679;
                                    v210 = 0;
                                    v211 = v206 & 7;
                                    if ( (v206 & 7) != 0 )
                                    {
                                      v1248 = 0;
                                      v1249 = 0;
                                      v1229 = 0;
                                      v212 = (unsigned __int8 *)v1251;
                                      v213 = 56;
                                      do
                                      {
                                        v214 = *v212++;
                                        if ( v209 >= 4 )
                                          v1248 = (LPVOID)((v214 << v213) | (unsigned int)v1248);
                                        else
                                          v1249 |= v214 << (v213 - 32);
                                        v213 -= 8;
                                        v209 = (int)(v1229 + 1);
                                        v1229 = (char *)v209;
                                      }
                                      while ( v209 < v211 );
                                      v215 = v212;
                                      v206 = Size_4;
                                      v1251 = v215;
                                      v216 = v1249 ^ 0x92F65A5;
                                      v217 = (unsigned int)v1248 ^ 0x699A899C;
                                      HIDWORD(v1252) = v1249 ^ 0x92F65A5;
                                      v218 = 0;
                                      HIDWORD(dwBytes) = (unsigned int)v1248 ^ 0x699A899C;
                                      v1240 = (HMODULE)(v1249 ^ 0x92F65A5);
                                      v1235 = (int *)((unsigned int)v1248 ^ 0x699A899C);
                                      if ( v211 )
                                      {
                                        v219 = v1230;
                                        do
                                        {
                                          LODWORD(v1265[0]) = v219 + 1;
                                          if ( v218 >= 4 )
                                          {
                                            v1235 = (int *)__ROL4__(v1235, 8);
                                            v220 = (char)v1235;
                                          }
                                          else
                                          {
                                            v1240 = (HMODULE)__ROL4__(v1240, 8);
                                            v220 = (char)v1240;
                                          }
                                          *v219 = v220;
                                          ++v218;
                                          v219 = (_BYTE *)v1265[0];
                                        }
                                        while ( v218 < v211 );
                                        v217 = HIDWORD(dwBytes);
                                        v206 = Size_4;
                                        v1230 = (LPVOID)v1265[0];
                                        v216 = HIDWORD(v1252);
                                      }
                                      if ( (unsigned int)v211 <= 4 )
                                      {
                                        HIDWORD(dwBytes) = 0;
                                        if ( (unsigned int)v211 < 4 )
                                          HIDWORD(v1252) = v216 >> (8 * (4 - v211)) << (8 * (4 - v211));
                                      }
                                      else
                                      {
                                        HIDWORD(dwBytes) = v217 >> (8 * (8 - v211)) << (8 * (8 - v211));
                                      }
                                      v204 = (unsigned __int8 *)v1251;
                                    }
                                    else
                                    {
                                      v1248 = (LPVOID)-1;
                                      v1249 = 0;
                                      HIDWORD(dwBytes) = 0;
                                      HIDWORD(v1252) = 0;
                                    }
                                    HIDWORD(v1233) = v206 >> 3;
                                    if ( v206 >> 3 )
                                    {
                                      v1251 = (void *)HIWORD(v1259);
                                      v1246 = 4991;
                                      v221 = HIDWORD(v1252);
                                      v1238 = 24670;
                                      v1244 = (LPVOID)HIWORD(v1258);
                                      v1229 = (char *)v1230 + 7;
                                      v222 = v204 + 2;
                                      do
                                      {
                                        v223 = v222[1] | ((*v222 | ((*(v222 - 1) | (*(v222 - 2) << 8)) << 8)) << 8);
                                        v224 = v223 ^ v221;
                                        v225 = v222[5] | ((v222[4] | ((v222[3] | (v222[2] << 8)) << 8)) << 8);
                                        LODWORD(v1265[0]) = v222 + 8;
                                        v226 = v224 ^ v225 ^ HIDWORD(dwBytes) ^ 0xAC987321;
                                        HIDWORD(v1252) = (__ROL4__(v226, 10) + v1246 * __ROL4__(v226 + 1419157410, 5)) ^ v224;
                                        v227 = ((_DWORD)v1244 * __ROR4__(HIDWORD(v1252) + 133239679, 9)
                                              - __ROL4__(HIDWORD(v1252), 2)) ^ v226;
                                        HIDWORD(v1252) ^= v1238 * (v227 - v1246) - (v227 >> 13);
                                        v228 = ((_DWORD)v1251 * __ROL4__(HIDWORD(v1252) ^ (unsigned int)v1244, 6)
                                              - __ROL4__(HIDWORD(v1252), 2)) ^ v227;
                                        HIDWORD(v1252) ^= 133239679 - (v228 ^ 0xAB69605E);
                                        v229 = ((_DWORD)v1244 * (HIDWORD(v1252) ^ v1246)) ^ __ROR4__(HIDWORD(v1252), 6) ^ v228;
                                        HIDWORD(v1252) ^= __ROL4__(v229, 2) + v1238 * __ROR4__(v229 + 133239679, 15);
                                        v230 = ((_DWORD)v1251 * __ROR4__(HIDWORD(v1252) + 1419157410, 14)
                                              - __ROL4__(HIDWORD(v1252), 8)) ^ v229;
                                        v231 = __ROR4__(v230, 10) ^ (v1246 * __ROR4__(v230 ^ 0xAB69605E, 12)) ^ HIDWORD(v1252);
                                        v232 = (v231 >> 10) ^ ((_DWORD)v1244 * (v231 ^ (unsigned int)v1251)) ^ v230;
                                        HIDWORD(v1252) = ((_DWORD)v1251 * (v1238 + __ROR4__(~v232, 5))) ^ v231;
                                        HIDWORD(dwBytes) = v232 ^ (HIDWORD(v1252) - (_DWORD)v1251) ^ 0xAB69605E;
                                        v233 = ((HIDWORD(dwBytes) >> 2)
                                              + v1246 * __ROL4__(HIDWORD(dwBytes) ^ (unsigned int)v1251, 2)) ^ HIDWORD(v1252);
                                        HIDWORD(dwBytes) ^= __ROL4__(v233, 7)
                                                          + (_DWORD)v1244 * __ROR4__(v233 - 133239679, 6);
                                        v234 = (v1238 * (HIDWORD(dwBytes) ^ v1246) + __ROR4__(HIDWORD(dwBytes), 9)) ^ v233;
                                        HIDWORD(dwBytes) ^= __ROL4__(v234, 7)
                                                          + (_DWORD)v1251 * __ROL4__(v234 ^ (unsigned int)v1244, 5);
                                        v235 = v234 ^ HIDWORD(dwBytes) ^ 0xAC987321;
                                        HIDWORD(dwBytes) ^= v1246 * (__ROR4__(v235, 3) - (_DWORD)v1244);
                                        v236 = (v1238 * __ROR4__(HIDWORD(dwBytes) - 133239679, 1)
                                              - __ROR4__(HIDWORD(dwBytes), 6)) ^ v235;
                                        HIDWORD(dwBytes) ^= __ROL4__(v236, 14)
                                                          + (_DWORD)v1251 * __ROL4__(v236 - 1419157410, 3);
                                        v237 = (v1246 * __ROL4__(HIDWORD(dwBytes) - 1419157410, 15)
                                              - __ROR4__(HIDWORD(dwBytes), 14)) ^ v236;
                                        HIDWORD(dwBytes) ^= (v237 >> 3) ^ ((_DWORD)v1244 * (v237 ^ v1238));
                                        v238 = (unsigned int)v1248 ^ HIDWORD(dwBytes);
                                        v239 = v1249 ^ __ROL4__(HIDWORD(dwBytes), 2) ^ (v1238
                                                                                      * __ROL4__(
                                                                                          HIDWORD(dwBytes) ^ 0x7F1137F,
                                                                                          4)) ^ v237;
                                        HIDWORD(v1252) = v239;
                                        v240 = v1229;
                                        v1249 = v223;
                                        v1248 = (LPVOID)v225;
                                        *(v1229 - 4) = v239;
                                        *v240 = v238;
                                        v241 = __ROR4__(v239, 8);
                                        *(v240 - 5) = v241;
                                        v242 = __ROR4__(v238, 8);
                                        *(v240 - 1) = v242;
                                        v243 = __ROR4__(v241, 8);
                                        *(v240 - 6) = v243;
                                        v244 = __ROR4__(v242, 8);
                                        *(v240 - 2) = v244;
                                        v245 = __ROR4__(v243, 8);
                                        v246 = __ROR4__(v244, 8);
                                        *(v240 - 7) = v245;
                                        *(v240 - 3) = v246;
                                        v221 = __ROR4__(v245, 8);
                                        v121 = HIDWORD(v1233)-- == 1;
                                        v1229 = v240 + 8;
                                        v222 = (unsigned __int8 *)v1265[0];
                                        HIDWORD(dwBytes) = __ROR4__(v246, 8);
                                      }
                                      while ( !v121 );
                                      v206 = Size_4;
                                    }
                                    v247 = v1227;
                                    for ( k = 0; k < v206; ++k )
                                      v210 ^= *(_BYTE *)(k + v1227);
                                    if ( v210 == *(_QWORD *)(v206 + v1261) )
                                    {
                                      v249 = v1233;
                                      v203 = (void *)v1227;
                                      v247 = 0;
                                    }
                                    else
                                    {
                                      v203 = (void *)v1257;
                                      v249 = -1073425151;
                                      v206 = (unsigned int)v1245;
                                    }
                                    if ( v247 )
                                    {
                                      v1025 = (void *)v247;
                                      v250 = GetProcessHeap();
                                      HeapFree(v250, 0, v1025);
                                    }
                                    if ( v249 >= 0 )
                                    {
                                      HIDWORD(v1232) = v203;
                                      v13 = 0x10000000;
                                      v203 = 0;
                                      v1231 = (char *)v206;
                                    }
                                    else
                                    {
LABEL_394:
                                      v13 = -805306367;
                                    }
                                    HIDWORD(dwBytes) = v13;
                                    if ( v203 )
                                    {
                                      v251 = GetProcessHeap();
                                      HeapFree(v251, 0, v203);
                                    }
                                    if ( v13 < 0 )
                                      goto LABEL_431;
                                    if ( (unsigned int)v1231 < 4 )
                                      goto LABEL_399;
                                    LODWORD(v1265[0]) = *(_DWORD *)HIDWORD(v1232);
                                    if ( (unsigned int)(HIDWORD(v1232) + 4) >= HIDWORD(v1232) )
                                    {
                                      if ( (unsigned int)(v1231 - 4) < 4 )
                                        goto LABEL_399;
                                      v253 = *(_DWORD *)(HIDWORD(v1232) + 4);
                                      v254 = (char *)(HIDWORD(v1232) + 8);
                                      if ( HIDWORD(v1232) + 8 >= (unsigned int)(HIDWORD(v1232) + 4) )
                                      {
                                        if ( (unsigned int)(v1231 - 8) < v253 )
                                          goto LABEL_399;
                                        if ( v253 < 0xFFFFFFF8 )
                                        {
                                          v255 = (unsigned int)&v254[v253];
                                          if ( &v1231[HIDWORD(v1232)] < &v254[v253]
                                            || (unsigned int)&v1231[-v253 - 8] >= 8 )
                                          {
                                            goto LABEL_399;
                                          }
                                          v256 = 0;
                                          v1240 = 0;
                                          if ( HIDWORD(v1232) == -8 )
                                            goto LABEL_417;
                                          v257 = (char *)(HIDWORD(v1232) + 8);
                                          if ( v255 >= (unsigned int)v254 )
                                          {
                                            if ( v255 > (unsigned int)v254 )
                                            {
                                              while ( 1 )
                                              {
                                                if ( v257 + 4 < v257 )
                                                  goto LABEL_428;
                                                if ( (unsigned int)(v257 + 4) > v255 )
                                                  goto LABEL_420;
                                                if ( *(_DWORD *)v257 >= 0xFFFFFFFC )
                                                  break;
                                                v258 = &v257[*(_DWORD *)v257 + 4];
                                                if ( v258 < v257 )
                                                  goto LABEL_428;
                                                v257 += *(_DWORD *)v257 + 4;
                                                if ( (unsigned int)v258 > v255 )
                                                  goto LABEL_420;
                                                v1240 = (HMODULE)((char *)v1240 + 1);
                                                if ( (unsigned int)v258 >= v255 )
                                                  goto LABEL_416;
                                              }
                                              v252 = -1073741675;
LABEL_425:
                                              if ( v252 >= 0 && LODWORD(v1265[0]) != v1218 )
LABEL_399:
                                                v252 = -1073741762;
LABEL_429:
                                              v13 = v252 | 0x10000000;
LABEL_430:
                                              HIDWORD(dwBytes) = v13;
LABEL_431:
                                              v202 = v1247;
LABEL_432:
                                              if ( v1241 )
                                              {
                                                v1026 = (void *)v1241;
                                                v260 = GetProcessHeap();
                                                HeapFree(v260, 0, v1026);
                                              }
                                              v261 = (_DWORD *)v1252;
                                              if ( (_DWORD)v1252 )
                                              {
                                                if ( *(_DWORD *)(v1252 + 4) )
                                                {
                                                  v1027 = *(void **)(v1252 + 4);
                                                  v262 = GetProcessHeap();
                                                  HeapFree(v262, 0, v1027);
                                                  v261[1] = 0;
                                                }
                                                if ( v261[3] )
                                                {
                                                  v1028 = (void *)v261[3];
                                                  v263 = GetProcessHeap();
                                                  HeapFree(v263, 0, v1028);
                                                  v261[3] = 0;
                                                }
                                                if ( v261[5] )
                                                {
                                                  v1029 = (void *)v261[5];
                                                  v264 = GetProcessHeap();
                                                  HeapFree(v264, 0, v1029);
                                                  v261[5] = 0;
                                                }
                                                v265 = GetProcessHeap();
                                                HeapFree(v265, 0, v261);
                                              }
                                              if ( (_DWORD)v1243 )
                                              {
                                                v1030 = (void *)v1243;
                                                v266 = GetProcessHeap();
                                                HeapFree(v266, 0, v1030);
                                              }
                                              if ( v1239 )
                                              {
                                                v1031 = v1239;
                                                v267 = GetProcessHeap();
                                                HeapFree(v267, 0, v1031);
                                              }
                                              if ( v202 )
                                              {
                                                if ( v202[1] )
                                                {
                                                  v1032 = (void *)v202[1];
                                                  v268 = GetProcessHeap();
                                                  HeapFree(v268, 0, v1032);
                                                  v202[1] = 0;
                                                }
                                                if ( v202[3] )
                                                {
                                                  v1033 = (void *)v202[3];
                                                  v269 = GetProcessHeap();
                                                  HeapFree(v269, 0, v1033);
                                                  v202[3] = 0;
                                                }
                                                if ( v202[5] )
                                                {
                                                  v1034 = (void *)v202[5];
                                                  v270 = GetProcessHeap();
                                                  HeapFree(v270, 0, v1034);
                                                  v202[5] = 0;
                                                }
                                                v271 = GetProcessHeap();
                                                HeapFree(v271, 0, v202);
                                              }
                                              if ( HIDWORD(v1232) )
                                              {
                                                v1035 = (void *)HIDWORD(v1232);
                                                v272 = GetProcessHeap();
                                                HeapFree(v272, 0, v1035);
                                              }
                                              if ( v13 < 0 )
                                                goto LABEL_35;
                                              if ( !v1218 )
                                                goto LABEL_458;
                                              if ( !v1220 )
                                              {
                                                v13 = -1073741811;
                                                HIDWORD(dwBytes) = -1073741811;
                                                goto LABEL_461;
                                              }
                                              v274 = *(_DWORD *)v1220;
                                              v1231 = (char *)v1220;
                                              v13 = RtlUIntAdd((unsigned int)v1220, 4, (int *)&v1231);
                                              HIDWORD(dwBytes) = v13;
                                              if ( v13 < 0 )
                                              {
                                                v274 = v1138;
                                                v275 = v1137;
                                              }
                                              else
                                              {
                                                v275 = v274 != 0 ? (int *)v1231 : 0;
                                              }
                                              if ( v13 < 0 )
                                              {
LABEL_461:
                                                v273 = v1242;
                                              }
                                              else
                                              {
                                                if ( v274 != 4 )
                                                  goto LABEL_94;
                                                v273 = *v275;
                                                v1242 = v273;
                                              }
                                              if ( v13 < 0 )
                                                goto LABEL_35;
                                              if ( v273 == -805306333 )
                                              {
                                                v273 = -2147024774;
                                                v1242 = -2147024774;
                                              }
                                              if ( v273 != -2147024774 )
                                              {
                                                v13 = v273;
                                                HIDWORD(dwBytes) = v273;
                                                if ( v273 < 0 )
                                                  goto LABEL_35;
                                              }
                                              if ( v1218 != 6 )
                                                goto LABEL_458;
                                              if ( v1220 )
                                              {
                                                v1251 = v1220;
                                                v276 = *(_DWORD *)v1220;
                                                v13 = RtlUIntAdd((unsigned int)v1220, 4, (int *)&v1251);
                                                HIDWORD(dwBytes) = v13;
                                                if ( v13 < 0
                                                  || (v13 = RtlUIntAdd((unsigned int)v1251, v276, (int *)&v1251),
                                                      HIDWORD(dwBytes) = v13,
                                                      v13 < 0)
                                                  || (v277 = *(_DWORD *)v1251,
                                                      v13 = RtlUIntAdd((unsigned int)v1251, 4, (int *)&v1251),
                                                      HIDWORD(dwBytes) = v13,
                                                      v13 < 0) )
                                                {
                                                  v277 = v1136;
                                                  v278 = v1135;
                                                }
                                                else
                                                {
                                                  v278 = v277 != 0 ? (_DWORD *)v1251 : 0;
                                                }
                                                if ( v13 < 0 )
                                                {
                                                  v1240 = (HMODULE)v1176;
                                                  LODWORD(v1243) = v1175;
                                                }
                                                else
                                                {
                                                  if ( v277 != 8 )
                                                    goto LABEL_94;
                                                  LODWORD(v1243) = *v278;
                                                  v1240 = (HMODULE)v278[1];
                                                }
                                              }
                                              else
                                              {
                                                v13 = -1073741811;
                                                HIDWORD(dwBytes) = -1073741811;
                                                v1240 = (HMODULE)v1176;
                                                LODWORD(v1243) = v1175;
                                              }
                                              if ( v13 < 0 )
                                                goto LABEL_35;
                                              if ( v1220 )
                                              {
                                                v279 = (unsigned int)v1220;
                                                v280 = 0;
                                                while ( 1 )
                                                {
                                                  v281 = v279 + 4;
                                                  if ( v279 + 4 < v279 )
                                                    break;
                                                  v279 = v281 + *(_DWORD *)v279;
                                                  v282 = v279;
                                                  if ( v279 < v281 )
                                                    v279 = -1;
                                                  v1231 = (char *)v279;
                                                  v13 = v282 < v281 ? 0xC0000095 : 0;
                                                  HIDWORD(dwBytes) = v13;
                                                  if ( v282 < v281 )
                                                    goto LABEL_496;
                                                  if ( (unsigned int)++v280 >= 2 )
                                                  {
                                                    v283 = *(_DWORD *)v279;
                                                    v13 = RtlUIntAdd(v279, 4, (int *)&v1231);
                                                    HIDWORD(dwBytes) = v13;
                                                    if ( v13 < 0 )
                                                    {
LABEL_496:
                                                      v283 = v1134;
                                                      v284 = v1133;
                                                    }
                                                    else
                                                    {
                                                      v284 = v283 != 0 ? (void **)v1231 : 0;
                                                    }
                                                    if ( v13 >= 0 )
                                                    {
                                                      if ( v283 != 4 )
                                                        goto LABEL_94;
                                                      v285 = *v284;
                                                      goto LABEL_503;
                                                    }
LABEL_502:
                                                    v285 = (void *)v1207[1];
LABEL_503:
                                                    v1239 = v285;
                                                    if ( v13 < 0 )
                                                      goto LABEL_35;
                                                    if ( !v1220 )
                                                    {
                                                      v13 = -1073741811;
                                                      goto LABEL_95;
                                                    }
                                                    v286 = (unsigned int)v1220;
                                                    for ( m = 0; m < 3; ++m )
                                                    {
                                                      v288 = v286 + 4;
                                                      if ( v286 + 4 < v286 )
                                                        goto LABEL_123;
                                                      v286 = v288 + *(_DWORD *)v286;
                                                      v289 = v286;
                                                      if ( v286 < v288 )
                                                        v286 = -1;
                                                      v1231 = (char *)v286;
                                                      v13 = v289 < v288 ? 0xC0000095 : 0;
                                                      HIDWORD(dwBytes) = v13;
                                                      if ( v289 < v288 )
                                                        goto LABEL_514;
                                                    }
                                                    v290 = *(char **)v286;
                                                    v1229 = *(char **)v286;
                                                    v13 = RtlUIntAdd(v286, 4, (int *)&v1231);
                                                    HIDWORD(dwBytes) = v13;
                                                    if ( v13 < 0 )
                                                    {
LABEL_514:
                                                      v291 = v1131;
                                                      v1229 = v1132;
                                                    }
                                                    else
                                                    {
                                                      v291 = v290 != 0 ? (unsigned int)v1231 : 0;
                                                    }
                                                    if ( v13 < 0 )
                                                      goto LABEL_35;
                                                    v292 = (unsigned int)v1220;
                                                    for ( n = 0; n < 4; ++n )
                                                    {
                                                      v294 = v292 + 4;
                                                      if ( v292 + 4 < v292 )
                                                      {
                                                        v13 = -1073741675;
                                                        HIDWORD(dwBytes) = -1073741675;
                                                        goto LABEL_529;
                                                      }
                                                      v292 = v294 + *(_DWORD *)v292;
                                                      v295 = v292;
                                                      if ( v292 < v294 )
                                                        v292 = -1;
                                                      v1231 = (char *)v292;
                                                      v13 = v295 < v294 ? 0xC0000095 : 0;
                                                      HIDWORD(dwBytes) = v13;
                                                      if ( v295 < v294 )
                                                        goto LABEL_524;
                                                    }
                                                    v296 = *(_DWORD *)v292;
                                                    v13 = RtlUIntAdd(v292, 4, (int *)&v1231);
                                                    HIDWORD(dwBytes) = v13;
                                                    if ( v13 < 0 )
                                                    {
LABEL_524:
                                                      v296 = v1130;
                                                      v297 = v1129;
                                                    }
                                                    else
                                                    {
                                                      v297 = v296 != 0 ? (int **)v1231 : 0;
                                                    }
                                                    if ( v13 >= 0 )
                                                    {
                                                      if ( v296 != 4 )
                                                        goto LABEL_94;
                                                      v298 = *v297;
                                                      goto LABEL_530;
                                                    }
LABEL_529:
                                                    v298 = v1171;
LABEL_530:
                                                    v1235 = v298;
                                                    if ( v13 < 0 )
                                                      goto LABEL_35;
                                                    v299 = (unsigned int)v1220;
                                                    for ( ii = 0; ii < 5; ++ii )
                                                    {
                                                      v301 = v299 + 4;
                                                      if ( v299 + 4 < v299 )
                                                      {
                                                        v13 = -1073741675;
                                                        HIDWORD(dwBytes) = -1073741675;
                                                        goto LABEL_544;
                                                      }
                                                      v299 = v301 + *(_DWORD *)v299;
                                                      v302 = v299;
                                                      if ( v299 < v301 )
                                                        v299 = -1;
                                                      v1231 = (char *)v299;
                                                      v13 = v302 < v301 ? 0xC0000095 : 0;
                                                      HIDWORD(dwBytes) = v13;
                                                      if ( v302 < v301 )
                                                        goto LABEL_539;
                                                    }
                                                    v303 = *(_DWORD *)v299;
                                                    v13 = RtlUIntAdd(v299, 4, (int *)&v1231);
                                                    HIDWORD(dwBytes) = v13;
                                                    if ( v13 < 0 )
                                                    {
LABEL_539:
                                                      v303 = v1128;
                                                      v304 = v1127;
                                                    }
                                                    else
                                                    {
                                                      v304 = v303 != 0 ? (void **)v1231 : 0;
                                                    }
                                                    if ( v13 >= 0 )
                                                    {
                                                      if ( v303 == 4 )
                                                      {
                                                        v305 = *v304;
                                                        goto LABEL_545;
                                                      }
LABEL_94:
                                                      v13 = -1073741789;
LABEL_95:
                                                      HIDWORD(dwBytes) = v13;
LABEL_35:
                                                      v12 = v1250;
LABEL_36:
                                                      v18 = (void *)dwBytes;
LABEL_37:
                                                      if ( v18 )
                                                      {
                                                        v1007 = v18;
                                                        v21 = GetProcessHeap();
                                                        HeapFree(v21, 0, v1007);
                                                      }
                                                      if ( v1220 )
                                                      {
                                                        v1008 = v1220;
                                                        v22 = GetProcessHeap();
                                                        HeapFree(v22, 0, v1008);
                                                      }
                                                      if ( (_DWORD)v1232 )
                                                      {
                                                        v1009 = (void *)v1232;
                                                        v23 = GetProcessHeap();
                                                        HeapFree(v23, 0, v1009);
                                                      }
                                                      if ( v1234 )
                                                      {
                                                        v1010 = (void *)v1234;
                                                        v24 = GetProcessHeap();
                                                        HeapFree(v24, 0, v1010);
                                                      }
                                                      if ( v13 >= 0 )
                                                      {
                                                        if ( Src )
                                                        {
                                                          v1229 = 0;
                                                          v1248 = 0;
                                                          v1192 = 0;
                                                          v1193 = 0;
                                                          v1194 = 0;
                                                          *(_DWORD *)v1006 = 160;
                                                          v25 = GetProcessHeap();
                                                          v26 = (char *)HeapAlloc(v25, 8u, *(SIZE_T *)v1006);
                                                          v1261 = (int)v26;
                                                          if ( !v26 )
                                                            goto LABEL_869;
                                                          v1229 = v26;
                                                          qmemcpy(v26, &unk_69D42CB8, 0xA0u);
                                                          *(_DWORD *)v1006 = 8;
                                                          v27 = GetProcessHeap();
                                                          v28 = HeapAlloc(v27, 8u, *(SIZE_T *)v1006);
                                                          LODWORD(v1233) = v28;
                                                          if ( !v28 )
                                                            goto LABEL_869;
                                                          v29 = v28;
                                                          *v28 = dword_69D42D58;
                                                          v28[1] = dword_69D42D5C;
                                                          v1248 = v28;
                                                          v30 = __rdtsc();
                                                          Src = (void *)HIDWORD(v30);
                                                          v1257 = v30;
                                                          LODWORD(dwBytes) = 0;
                                                          if ( (RtlUIntAdd(4u, 4, (int *)v1265) & 0x80000000) != 0
                                                            || (RtlUIntAdd(0, v1265[0], (int *)&dwBytes) & 0x80000000) != 0
                                                            || (RtlUIntAdd(4u, 160, (int *)v1265) & 0x80000000) != 0
                                                            || (RtlUIntAdd(dwBytes, v1265[0], (int *)&dwBytes) & 0x80000000) != 0
                                                            || (RtlUIntAdd(4u, 8, (int *)v1265) & 0x80000000) != 0
                                                            || (RtlUIntAdd(dwBytes, v1265[0], (int *)&dwBytes) & 0x80000000) != 0
                                                            || (RtlUIntAdd(4u, 8, (int *)v1265) & 0x80000000) != 0
                                                            || (RtlUIntAdd(dwBytes, v1265[0], (int *)&dwBytes) & 0x80000000) != 0 )
                                                          {
                                                            v509 = 0;
                                                            goto LABEL_859;
                                                          }
                                                          v31 = dwBytes;
                                                          *(_DWORD *)v1006 = dwBytes;
                                                          v32 = GetProcessHeap();
                                                          v33 = (int *)HeapAlloc(v32, 8u, *(SIZE_T *)v1006);
                                                          v34 = v33;
                                                          v1247 = v33;
                                                          if ( !v33 )
                                                          {
LABEL_869:
                                                            v509 = 0;
                                                            goto LABEL_858;
                                                          }
                                                          if ( (RtlUIntAdd((unsigned int)v33, 4, (int *)v1265) & 0x80000000) == 0
                                                            && v34 + 2 <= (int *)((char *)v34 + v31) )
                                                          {
                                                            v35 = (_DWORD *)v1265[0];
                                                            *v34 = 4;
                                                            *v35 = 4;
                                                            LODWORD(v1243) = v34;
                                                            if ( (RtlUIntAdd(4u, *v34, (int *)v1265) & 0x80000000) == 0
                                                              && (RtlUIntAdd((unsigned int)v34, v1265[0], (int *)&v1243) & 0x80000000) == 0 )
                                                            {
                                                              v306 = (_DWORD *)v1243;
                                                              if ( (RtlUIntAdd(v1243, 4, (int *)v1265) & 0x80000000) == 0
                                                                && v306 + 41 <= (_DWORD *)((char *)v1247
                                                                                         + (unsigned int)dwBytes) )
                                                              {
                                                                v307 = (const void *)v1261;
                                                                *v306 = 160;
                                                                qmemcpy((void *)v1265[0], v307, 0xA0u);
                                                                v308 = (int *)v1247;
                                                                v309 = 0;
                                                                LODWORD(v1243) = v1247;
                                                                do
                                                                {
                                                                  if ( (RtlUIntAdd(4u, *v308, (int *)v1265) & 0x80000000) != 0
                                                                    || (RtlUIntAdd(
                                                                          (unsigned int)v308,
                                                                          v1265[0],
                                                                          (int *)&v1243) & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_857;
                                                                  }
                                                                  v308 = (int *)v1243;
                                                                  ++v309;
                                                                }
                                                                while ( v309 < 2 );
                                                                if ( (RtlUIntAdd(v1243, 4, (int *)v1265) & 0x80000000) == 0 )
                                                                {
                                                                  v310 = (int *)v1247;
                                                                  if ( v308 + 3 <= (int *)((char *)v1247
                                                                                         + (unsigned int)dwBytes) )
                                                                  {
                                                                    v311 = (_DWORD *)v1233;
                                                                    v312 = (_DWORD *)v1265[0];
                                                                    *v308 = 8;
                                                                    *v312 = *v311;
                                                                    v312[1] = v311[1];
                                                                    v313 = v310;
                                                                    v314 = 0;
                                                                    LODWORD(v1243) = v313;
                                                                    do
                                                                    {
                                                                      if ( (RtlUIntAdd(4u, *v313, (int *)v1265) & 0x80000000) != 0
                                                                        || (RtlUIntAdd(
                                                                              (unsigned int)v313,
                                                                              v1265[0],
                                                                              (int *)&v1243) & 0x80000000) != 0 )
                                                                      {
                                                                        goto LABEL_857;
                                                                      }
                                                                      v313 = (int *)v1243;
                                                                      ++v314;
                                                                    }
                                                                    while ( v314 < 3 );
                                                                    if ( (RtlUIntAdd(v1243, 4, (int *)v1265) & 0x80000000) == 0
                                                                      && v313 + 3 <= (int *)((char *)v1247
                                                                                           + (unsigned int)dwBytes) )
                                                                    {
                                                                      v315 = (unsigned int *)v1265[0];
                                                                      v316 = v1257;
                                                                      *v313 = 8;
                                                                      *v315 = v316;
                                                                      v315[1] = (unsigned int)Src;
                                                                      if ( (RtlUIntAdd(4u, 4, (int *)v1265) & 0x80000000) == 0 )
                                                                      {
                                                                        v317 = v1265[0];
                                                                        v1226 = (unsigned __int8 *)v1265[0];
                                                                        if ( (RtlUIntAdd(4u, 8, (int *)v1265) & 0x80000000) == 0
                                                                          && (RtlUIntAdd(v317, v1265[0], (int *)&v1226) & 0x80000000) == 0 )
                                                                        {
                                                                          v318 = 0;
                                                                          Size_4 = 0;
                                                                          HIDWORD(v1243) = 0;
                                                                          v1238 = 0;
                                                                          v1259 = 0;
                                                                          v1231 = 0;
                                                                          v1241 = 0;
                                                                          HIDWORD(v1252) = 0;
                                                                          v1245 = 0;
                                                                          v1235 = 0;
                                                                          v1230 = 0;
                                                                          v319 = __rdtsc();
                                                                          v1261 = HIDWORD(v319);
                                                                          LODWORD(v1265[0]) = v319;
                                                                          v1200 = 8;
                                                                          v320 = RtlUIntAdd(8u, dwBytes, (int *)&v1200);
                                                                          if ( v320 >= 0 )
                                                                          {
                                                                            Src = (void *)((v1200 + 7) & 0xFFFFFFF8);
                                                                            if ( (unsigned int)Src >= v1200 )
                                                                            {
                                                                              *(_DWORD *)v1006 = (v1200 + 7) & 0xFFFFFFF8;
                                                                              v321 = GetProcessHeap();
                                                                              v322 = HeapAlloc(
                                                                                       v321,
                                                                                       8u,
                                                                                       *(SIZE_T *)v1006);
                                                                              if ( v322 )
                                                                              {
                                                                                *v322 = 4;
                                                                                HIDWORD(v1232) = v322;
                                                                                v320 = RtlUIntAdd(
                                                                                         (unsigned int)v322,
                                                                                         4,
                                                                                         (int *)&v1232 + 1);
                                                                                if ( v320 >= 0 )
                                                                                {
                                                                                  v323 = HIDWORD(v1232);
                                                                                  *(_DWORD *)HIDWORD(v1232) = dwBytes;
                                                                                  v320 = RtlUIntAdd(
                                                                                           v323,
                                                                                           4,
                                                                                           (int *)&v1232 + 1);
                                                                                  if ( v320 >= 0 )
                                                                                  {
                                                                                    v324 = (char *)Src;
                                                                                    *(_DWORD *)v1006 = dwBytes;
                                                                                    v1002 = v1247;
                                                                                    *(_DWORD *)((char *)Src
                                                                                              + (_DWORD)v322
                                                                                              - 8) = v1265[0];
                                                                                    v997 = (void *)HIDWORD(v1232);
                                                                                    *(_DWORD *)&v324[(_DWORD)v322 - 4] = v1261;
                                                                                    memcpy(
                                                                                      v997,
                                                                                      v1002,
                                                                                      *(size_t *)v1006);
                                                                                    Size_4 = (int)v322;
                                                                                    v322 = 0;
                                                                                    HIDWORD(v1243) = Src;
                                                                                  }
                                                                                }
                                                                                if ( v322 )
                                                                                {
                                                                                  v325 = GetProcessHeap();
                                                                                  HeapFree(v325, 0, v322);
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v320 = -1073741801;
                                                                              }
                                                                              v318 = HIDWORD(v1243);
                                                                            }
                                                                            else
                                                                            {
                                                                              v320 = -1073741675;
                                                                            }
                                                                          }
                                                                          v326 = v320 | 0x10000000;
                                                                          if ( v326 < 0 )
                                                                            goto LABEL_823;
                                                                          LODWORD(v1243) = 0;
                                                                          if ( Size_4 )
                                                                          {
                                                                            if ( v318
                                                                              && (*(_DWORD *)v1006 = v318 + 8,
                                                                                  v1228 = v318 + 8,
                                                                                  v328 = GetProcessHeap(),
                                                                                  v329 = (HMODULE)HeapAlloc(
                                                                                                    v328,
                                                                                                    0,
                                                                                                    *(SIZE_T *)v1006),
                                                                                  (v1240 = v329) != 0) )
                                                                            {
                                                                              v330 = 0;
                                                                              for ( jj = 0; jj < v318; ++jj )
                                                                                v330 ^= *(_BYTE *)(jj + Size_4);
                                                                              v1264 = -1313519016;
                                                                              LODWORD(v1265[0]) = -937506025;
                                                                              v1255 = v318 >> 3;
                                                                              if ( v318 >> 3 )
                                                                              {
                                                                                v1246 = WORD1(v1265[0]);
                                                                                v1249 = 19032;
                                                                                LODWORD(v1252) = 51991;
                                                                                v1244 = (LPVOID)HIWORD(v1264);
                                                                                v332 = (unsigned __int8 *)(Size_4 + 2);
                                                                                v333 = 0;
                                                                                LODWORD(v1265[0]) = 2041282895;
                                                                                Src = 0;
                                                                                v334 = -1;
                                                                                v1234 = 0;
                                                                                LODWORD(v1232) = (char *)v1240 + 7;
                                                                                v1242 = Size_4 + 2;
                                                                                do
                                                                                {
                                                                                  v335 = v332[1] | ((*v332 | ((*(v332 - 1) | (*(v332 - 2) << 8)) << 8)) << 8);
                                                                                  v336 = v1242;
                                                                                  v337 = (*(unsigned __int8 *)(v1242 + 4) | ((*(unsigned __int8 *)(v1242 + 3) | (v332[2] << 8)) << 8)) << 8;
                                                                                  v1242 += 8;
                                                                                  v338 = *(unsigned __int8 *)(v336 + 5) | v337;
                                                                                  v339 = v338 ^ v334;
                                                                                  LODWORD(dwBytes) = v333 ^ v335 ^ (v339 - v1249) ^ 0xC81ECB17;
                                                                                  v340 = (__ROR4__(dwBytes, 7)
                                                                                        + (_DWORD)v1244
                                                                                        * __ROR4__(
                                                                                            v333 ^ v335 ^ (v339 - v1249),
                                                                                            15)) ^ v339;
                                                                                  LODWORD(dwBytes) = (v1252 * __ROR4__(v340 - 1313519016, 9) - __ROR4__(v340, 10)) ^ dwBytes;
                                                                                  v341 = (__ROL4__(dwBytes, 5)
                                                                                        + v1246
                                                                                        * __ROL4__(v1252 ^ dwBytes, 4)) ^ v340;
                                                                                  LODWORD(dwBytes) = (-937506025 - (v341 ^ 0xB1B54A58)) ^ dwBytes;
                                                                                  v342 = ((_DWORD)v1244
                                                                                        * (dwBytes - v1249)
                                                                                        - ((unsigned int)dwBytes >> 6)) ^ v341;
                                                                                  v343 = (v1249
                                                                                        * (v1252 ^ __ROR4__(v342, 15))) ^ dwBytes;
                                                                                  v344 = (v1252
                                                                                        * (v1246 + __ROR4__(~v343, 3))) ^ v342;
                                                                                  LODWORD(dwBytes) = (v344 - v1249 + 937506025) ^ v343;
                                                                                  v345 = ((_DWORD)v1244
                                                                                        * (v1246 ^ dwBytes)) ^ __ROR4__(dwBytes, 10) ^ v344;
                                                                                  LODWORD(dwBytes) = __ROR4__(v345, 3) ^ (v1252 * __ROL4__(v1249 ^ v345, 6)) ^ dwBytes;
                                                                                  v346 = (v1249
                                                                                        * (__ROR4__(dwBytes, 15) - v1246)) ^ v345;
                                                                                  LODWORD(dwBytes) = (v346 >> 1) ^ (v1249 * (v1246 ^ v346)) ^ dwBytes;
                                                                                  LODWORD(dwBytes) = (v346 >> 15) ^ (v1249 * __ROL4__(v346 - v1252, 3)) ^ dwBytes;
                                                                                  v347 = ((_DWORD)v1244
                                                                                        * (dwBytes - v1252)
                                                                                        - ((unsigned int)dwBytes >> 13)) ^ v346;
                                                                                  LODWORD(dwBytes) = __ROR4__(v347, 11) ^ (v1252 * __ROR4__(-1313519016 - v347, 9)) ^ dwBytes;
                                                                                  v348 = (dwBytes - v1246 + 1313519016) ^ v347;
                                                                                  LODWORD(dwBytes) = (v1249 * ((unsigned int)v1244 ^ v348) - __ROR4__(v348, 7)) ^ dwBytes;
                                                                                  v349 = ((_DWORD)v1244
                                                                                        * __ROL4__(v1246 ^ dwBytes, 4)
                                                                                        - __ROR4__(dwBytes, 16)) ^ v348;
                                                                                  LODWORD(dwBytes) = (__ROR4__(v349, 4) + v1252 * __ROR4__(-1313519016 - v349, 10)) ^ dwBytes;
                                                                                  v350 = __ROR4__(dwBytes, 9) ^ (v1246 * __ROR4__(dwBytes + 1313519016, 4)) ^ v349;
                                                                                  LODWORD(dwBytes) = (v1249 * __ROL4__(v350 ^ 0xC81ECB17, 8) - __ROL4__(v350, 2)) ^ dwBytes;
                                                                                  v351 = ((_DWORD)v1244
                                                                                        * __ROR4__(
                                                                                            -937506025 - dwBytes,
                                                                                            11)
                                                                                        - __ROR4__(dwBytes, 12)) ^ v350;
                                                                                  v352 = (v351 >> 8) ^ (v1252 * ((unsigned int)v1244 ^ v351)) ^ dwBytes;
                                                                                  v353 = (_BYTE *)v1232;
                                                                                  v354 = v352 ^ v351;
                                                                                  v355 = (unsigned int)Src ^ v352;
                                                                                  v356 = v1234 ^ LODWORD(v1265[0]) ^ v354;
                                                                                  *(_BYTE *)(v1232 - 4) = v355;
                                                                                  *v353 = v356;
                                                                                  v357 = __ROR4__(v355, 8);
                                                                                  *(v353 - 5) = v357;
                                                                                  v358 = __ROR4__(v356, 8);
                                                                                  *(v353 - 1) = v358;
                                                                                  v359 = __ROR4__(v357, 8);
                                                                                  *(v353 - 6) = v359;
                                                                                  v360 = __ROR4__(v358, 8);
                                                                                  *(v353 - 2) = v360;
                                                                                  v361 = __ROR4__(v359, 8);
                                                                                  v362 = __ROR4__(v360, 8);
                                                                                  *(v353 - 7) = v361;
                                                                                  *(v353 - 3) = v362;
                                                                                  v334 = __ROR4__(v362, 8);
                                                                                  v121 = v1255-- == 1;
                                                                                  v1234 = v338;
                                                                                  v332 = (unsigned __int8 *)v1242;
                                                                                  LODWORD(v1232) = v353 + 8;
                                                                                  v333 = __ROR4__(v361, 8);
                                                                                  LODWORD(dwBytes) = v333;
                                                                                  Src = (void *)v335;
                                                                                }
                                                                                while ( !v121 );
                                                                                v13 = HIDWORD(dwBytes);
                                                                                v318 = HIDWORD(v1243);
                                                                                v329 = v1240;
                                                                              }
                                                                              *(_QWORD *)((char *)v329 + v318) = v330;
                                                                              *(_DWORD *)v1006 = 24;
                                                                              v363 = GetProcessHeap();
                                                                              v364 = HeapAlloc(
                                                                                       v363,
                                                                                       8u,
                                                                                       *(SIZE_T *)v1006);
                                                                              LODWORD(v1265[0]) = v364;
                                                                              if ( v364 )
                                                                              {
                                                                                *(_DWORD *)v1006 = v1228;
                                                                                *v364 = v1228;
                                                                                v365 = GetProcessHeap();
                                                                                v366 = HeapAlloc(
                                                                                         v365,
                                                                                         8u,
                                                                                         *(SIZE_T *)v1006);
                                                                                if ( !v366 )
                                                                                  goto LABEL_599;
                                                                                v364[1] = v366;
                                                                                *(_DWORD *)v1006 = v1228;
                                                                                memcpy(v366, v329, *(size_t *)v1006);
                                                                                v364[2] = 160;
                                                                                LODWORD(v1036) = 160;
                                                                                v367 = GetProcessHeap();
                                                                                v368 = HeapAlloc(v367, 8u, v1036);
                                                                                if ( !v368 )
                                                                                  goto LABEL_599;
                                                                                v364[3] = v368;
                                                                                *(_DWORD *)v1006 = 8;
                                                                                qmemcpy(v368, &unk_69D42C10, 0xA0u);
                                                                                v364 = (_DWORD *)v1265[0];
                                                                                *(_DWORD *)(LODWORD(v1265[0]) + 16) = 8;
                                                                                v369 = GetProcessHeap();
                                                                                v370 = HeapAlloc(
                                                                                         v369,
                                                                                         8u,
                                                                                         *(SIZE_T *)v1006);
                                                                                if ( v370 )
                                                                                {
                                                                                  v364[5] = v370;
                                                                                  v327 = 0;
                                                                                  *v370 = dword_69D42CB0;
                                                                                  LODWORD(v1243) = v364;
                                                                                  v364 = 0;
                                                                                  v370[1] = dword_69D42CB4;
                                                                                }
                                                                                else
                                                                                {
LABEL_599:
                                                                                  v327 = -1073741801;
                                                                                }
                                                                                if ( v364 )
                                                                                {
                                                                                  if ( v364[1] )
                                                                                  {
                                                                                    v1037 = (void *)v364[1];
                                                                                    v371 = GetProcessHeap();
                                                                                    HeapFree(v371, 0, v1037);
                                                                                    v364[1] = 0;
                                                                                  }
                                                                                  if ( v364[3] )
                                                                                  {
                                                                                    v1038 = (void *)v364[3];
                                                                                    v372 = GetProcessHeap();
                                                                                    HeapFree(v372, 0, v1038);
                                                                                    v364[3] = 0;
                                                                                  }
                                                                                  if ( v364[5] )
                                                                                  {
                                                                                    v1039 = (void *)v364[5];
                                                                                    v373 = GetProcessHeap();
                                                                                    HeapFree(v373, 0, v1039);
                                                                                    v364[5] = 0;
                                                                                  }
                                                                                  v374 = GetProcessHeap();
                                                                                  HeapFree(v374, 0, v364);
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v327 = -1073741801;
                                                                              }
                                                                              if ( v327 < 0 )
                                                                              {
                                                                                v375 = (_DWORD *)v1243;
                                                                              }
                                                                              else
                                                                              {
                                                                                v375 = 0;
                                                                                v1238 = v1243;
                                                                              }
                                                                              v1040 = v1240;
                                                                              v376 = GetProcessHeap();
                                                                              HeapFree(v376, 0, v1040);
                                                                              if ( v375 )
                                                                              {
                                                                                if ( v375[1] )
                                                                                {
                                                                                  v1041 = (void *)v375[1];
                                                                                  v377 = GetProcessHeap();
                                                                                  HeapFree(v377, 0, v1041);
                                                                                  v375[1] = 0;
                                                                                }
                                                                                if ( v375[3] )
                                                                                {
                                                                                  v1042 = (void *)v375[3];
                                                                                  v378 = GetProcessHeap();
                                                                                  HeapFree(v378, 0, v1042);
                                                                                  v375[3] = 0;
                                                                                }
                                                                                if ( v375[5] )
                                                                                {
                                                                                  v1043 = (void *)v375[5];
                                                                                  v379 = GetProcessHeap();
                                                                                  HeapFree(v379, 0, v1043);
                                                                                  v375[5] = 0;
                                                                                }
                                                                                v380 = GetProcessHeap();
                                                                                HeapFree(v380, 0, v375);
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v327 = -1073741823;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v327 = -1073741811;
                                                                          }
                                                                          v326 = v327 | 0x10000000;
                                                                          if ( v326 < 0 )
                                                                            goto LABEL_823;
                                                                          v381 = v1238;
                                                                          v382 = *(_DWORD *)v1238;
                                                                          LODWORD(v1252) = 4;
                                                                          v383 = RtlUIntAdd(4u, v382, (int *)&v1252);
                                                                          if ( v383 < 0
                                                                            || (v383 = RtlUIntAdd(
                                                                                         v1252,
                                                                                         4,
                                                                                         (int *)&v1252),
                                                                                v383 < 0)
                                                                            || (v383 = RtlUIntAdd(
                                                                                         v1252,
                                                                                         *(_DWORD *)(v381 + 8),
                                                                                         (int *)&v1252),
                                                                                v383 < 0)
                                                                            || (v383 = RtlUIntAdd(
                                                                                         v1252,
                                                                                         4,
                                                                                         (int *)&v1252),
                                                                                v383 < 0)
                                                                            || (v383 = RtlUIntAdd(
                                                                                         v1252,
                                                                                         *(_DWORD *)(v381 + 16),
                                                                                         (int *)&v1252),
                                                                                v384 = (void *)v1252,
                                                                                v383 < 0) )
                                                                          {
                                                                            v384 = v1154;
                                                                          }
                                                                          Src = v384;
                                                                          if ( v383 >= 0 )
                                                                          {
                                                                            *(_DWORD *)v1006 = v384;
                                                                            v385 = GetProcessHeap();
                                                                            v386 = HeapAlloc(v385, 8u, *(SIZE_T *)v1006);
                                                                            v387 = v386;
                                                                            if ( v386 )
                                                                            {
                                                                              LODWORD(dwBytes) = v386;
                                                                              *v386 = *(_DWORD *)v1238;
                                                                              v383 = RtlUIntAdd(
                                                                                       (unsigned int)v386,
                                                                                       4,
                                                                                       (int *)&dwBytes);
                                                                              if ( v383 >= 0 )
                                                                              {
                                                                                v388 = (int *)v1238;
                                                                                *(_DWORD *)v1006 = *(_DWORD *)v1238;
                                                                                memcpy(
                                                                                  (void *)dwBytes,
                                                                                  *(const void **)(v1238 + 4),
                                                                                  *(size_t *)v1006);
                                                                                v383 = RtlUIntAdd(
                                                                                         dwBytes,
                                                                                         *v388,
                                                                                         (int *)&dwBytes);
                                                                                if ( v383 >= 0 )
                                                                                {
                                                                                  v389 = dwBytes;
                                                                                  *(_DWORD *)dwBytes = *(_DWORD *)(v1238 + 8);
                                                                                  v383 = RtlUIntAdd(
                                                                                           v389,
                                                                                           4,
                                                                                           (int *)&dwBytes);
                                                                                  if ( v383 >= 0 )
                                                                                  {
                                                                                    v390 = v1238;
                                                                                    *(_DWORD *)v1006 = *(_DWORD *)(v1238 + 8);
                                                                                    memcpy(
                                                                                      (void *)dwBytes,
                                                                                      *(const void **)(v1238 + 12),
                                                                                      *(size_t *)v1006);
                                                                                    v383 = RtlUIntAdd(
                                                                                             dwBytes,
                                                                                             *(_DWORD *)(v390 + 8),
                                                                                             (int *)&dwBytes);
                                                                                    if ( v383 >= 0 )
                                                                                    {
                                                                                      v391 = dwBytes;
                                                                                      *(_DWORD *)dwBytes = *(_DWORD *)(v1238 + 16);
                                                                                      v383 = RtlUIntAdd(
                                                                                               v391,
                                                                                               4,
                                                                                               (int *)&dwBytes);
                                                                                      if ( v383 >= 0 )
                                                                                      {
                                                                                        v392 = v1238;
                                                                                        *(_DWORD *)v1006 = *(_DWORD *)(v1238 + 16);
                                                                                        memcpy(
                                                                                          (void *)dwBytes,
                                                                                          *(const void **)(v1238 + 20),
                                                                                          *(size_t *)v1006);
                                                                                        v383 = RtlUIntAdd(
                                                                                                 dwBytes,
                                                                                                 *(_DWORD *)(v392 + 16),
                                                                                                 (int *)&dwBytes);
                                                                                        if ( v383 >= 0 )
                                                                                        {
                                                                                          v1259 = v387;
                                                                                          v387 = 0;
                                                                                          v1231 = (char *)Src;
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                              if ( v387 )
                                                                              {
                                                                                v393 = GetProcessHeap();
                                                                                HeapFree(v393, 0, v387);
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v383 = -1073741801;
                                                                            }
                                                                          }
                                                                          v326 = v383 | 0x10000000;
                                                                          if ( v326 < 0 )
                                                                            goto LABEL_823;
                                                                          Src = 0;
                                                                          LODWORD(v1243) = 0;
                                                                          v1199 = 8;
                                                                          v394 = RtlUIntAdd(
                                                                                   8u,
                                                                                   (int)v1226,
                                                                                   (int *)&v1199);
                                                                          v326 = v394 | 0x10000000;
                                                                          if ( v394 >= 0 )
                                                                          {
                                                                            v395 = (v1199 + 7) & 0xFFFFFFF8;
                                                                            if ( v395 < v1199 )
                                                                            {
                                                                              v326 = -1073741675;
                                                                              goto LABEL_647;
                                                                            }
                                                                            v1198 = (v1199 + 7) & 0xFFFFFFF8;
                                                                            v326 = RtlUIntAdd(v395, 8, (int *)&v1198);
                                                                            v396 = v1198;
                                                                            if ( v326 < 0 )
LABEL_647:
                                                                              v396 = v1170;
                                                                            v1240 = (HMODULE)v396;
                                                                            if ( v326 >= 0 )
                                                                            {
                                                                              if ( !v1247 )
                                                                              {
                                                                                v326 = -1073741811;
                                                                                goto LABEL_651;
                                                                              }
                                                                              v1242 = (unsigned int)v1247;
                                                                              LODWORD(v1265[0]) = *(_DWORD *)v1247;
                                                                              v326 = RtlUIntAdd(
                                                                                       (unsigned int)v1247,
                                                                                       4,
                                                                                       (int *)&v1242);
                                                                              if ( v326 >= 0 )
                                                                              {
                                                                                v326 = RtlUIntAdd(
                                                                                         v1242,
                                                                                         v1265[0],
                                                                                         (int *)&v1242);
                                                                                if ( v326 >= 0 )
                                                                                {
                                                                                  v401 = *(void **)v1242;
                                                                                  v326 = RtlUIntAdd(
                                                                                           v1242,
                                                                                           4,
                                                                                           (int *)&v1242);
                                                                                  if ( v326 >= 0 )
                                                                                  {
                                                                                    Src = v401;
                                                                                    v402 = v1247;
                                                                                    v403 = 0;
                                                                                    v1242 = (unsigned int)v1247;
                                                                                    do
                                                                                    {
                                                                                      LODWORD(v1265[0]) = *v402;
                                                                                      v326 = RtlUIntAdd(
                                                                                               (unsigned int)v402,
                                                                                               4,
                                                                                               (int *)&v1242);
                                                                                      if ( v326 < 0 )
                                                                                        goto LABEL_651;
                                                                                      v326 = RtlUIntAdd(
                                                                                               v1242,
                                                                                               v1265[0],
                                                                                               (int *)&v1242);
                                                                                      if ( v326 < 0 )
                                                                                        goto LABEL_651;
                                                                                      v402 = (_DWORD *)v1242;
                                                                                      ++v403;
                                                                                    }
                                                                                    while ( v403 < 2 );
                                                                                    v404 = *(_DWORD *)v1242;
                                                                                    v326 = RtlUIntAdd(
                                                                                             v1242,
                                                                                             4,
                                                                                             (int *)&v1242);
                                                                                    if ( v326 >= 0 )
                                                                                    {
                                                                                      LODWORD(v1252) = 4;
                                                                                      v326 = RtlUIntAdd(
                                                                                               4u,
                                                                                               (int)v1240,
                                                                                               (int *)&v1252);
                                                                                      if ( v326 >= 0 )
                                                                                      {
                                                                                        v326 = RtlUIntAdd(
                                                                                                 v1252,
                                                                                                 4,
                                                                                                 (int *)&v1252);
                                                                                        if ( v326 >= 0 )
                                                                                        {
                                                                                          v326 = RtlUIntAdd(
                                                                                                   v1252,
                                                                                                   (int)Src,
                                                                                                   (int *)&v1252);
                                                                                          if ( v326 >= 0 )
                                                                                          {
                                                                                            v326 = RtlUIntAdd(
                                                                                                     v1252,
                                                                                                     4,
                                                                                                     (int *)&v1252);
                                                                                            if ( v326 >= 0 )
                                                                                            {
                                                                                              v326 = RtlUIntAdd(v1252, v404, (int *)&v1252);
                                                                                              if ( v326 >= 0 )
                                                                                              {
                                                                                                if ( (unsigned int)v1252 <= 0x400000 )
                                                                                                {
                                                                                                  v397 = v1252;
                                                                                                  HIDWORD(v1252) = v1252;
                                                                                                  goto LABEL_652;
                                                                                                }
                                                                                                v326 = -2147418113;
                                                                                                goto LABEL_823;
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
                                                                          }
LABEL_651:
                                                                          v397 = HIDWORD(v1252);
LABEL_652:
                                                                          if ( v326 >= 0 )
                                                                          {
                                                                            *(_DWORD *)v1006 = v397;
                                                                            v398 = GetProcessHeap();
                                                                            v399 = HeapAlloc(v398, 8u, *(SIZE_T *)v1006);
                                                                            if ( v399 )
                                                                            {
                                                                              v400 = (unsigned int)v399;
                                                                              v1241 = (unsigned int)v399;
                                                                              v326 = 0x10000000;
                                                                            }
                                                                            else
                                                                            {
                                                                              v400 = v1241;
                                                                              v326 = -805306345;
                                                                            }
                                                                            if ( v326 >= 0 )
                                                                            {
                                                                              if ( !v1259 || !v400 )
                                                                              {
                                                                                v326 = -2147024809;
                                                                                goto LABEL_823;
                                                                              }
                                                                              v1163 = 0;
                                                                              v1161[0] = (unsigned int)v1259;
                                                                              v1161[2] = (unsigned int)v1231;
                                                                              v1161[1] = v400;
                                                                              v1162 = v397;
                                                                              if ( GetModuleHandleExW(
                                                                                     1u,
                                                                                     L"ntdll.dll",
                                                                                     &hModule)
                                                                                && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                                                                              {
                                                                                v408 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                                                                         ProcAddress,
                                                                                         134,
                                                                                         v1161,
                                                                                         20,
                                                                                         0);
                                                                                v326 = v408 | 0x10000000;
                                                                                if ( v408 >= 0 )
                                                                                {
                                                                                  v397 = v1162;
                                                                                  HIDWORD(v1252) = v1162;
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v405 = GetLastError();
                                                                                v326 = v405;
                                                                                v406 = v405 < 0;
                                                                                if ( v405 > 0 )
                                                                                {
                                                                                  v326 = (unsigned __int16)v405 | 0x80070000;
                                                                                  v406 = 1;
                                                                                }
                                                                                if ( !v406 )
                                                                                  v326 = -2147467259;
                                                                              }
                                                                              if ( v326 == -805306333 )
                                                                              {
                                                                                v326 = -2147024774;
                                                                                goto LABEL_823;
                                                                              }
                                                                              if ( v326 >= 0 )
                                                                              {
                                                                                LODWORD(v1243) = 0;
                                                                                if ( v397 < 4 )
                                                                                  goto LABEL_690;
                                                                                v410 = *(_DWORD *)v1241;
                                                                                v411 = v1241 + 4;
                                                                                if ( v1241 + 4 >= v1241 )
                                                                                {
                                                                                  if ( v397 - 4 < v410 )
                                                                                    goto LABEL_690;
                                                                                  v412 = (unsigned int *)(v410 + v411);
                                                                                  if ( v410 + v411 >= v411
                                                                                    && v410 < 0xFFFFFFFC )
                                                                                  {
                                                                                    if ( HIDWORD(v1252) - (v410 + 4) < 4 )
                                                                                      goto LABEL_690;
                                                                                    v413 = *v412;
                                                                                    v1261 = *v412;
                                                                                    HIDWORD(v1232) = v412 + 1;
                                                                                    if ( v412 + 1 >= v412 )
                                                                                    {
                                                                                      v414 = v410 + 8;
                                                                                      if ( v410 + 8 >= v410 + 4 )
                                                                                      {
                                                                                        if ( HIDWORD(v1252) - v414 < v413 )
                                                                                          goto LABEL_690;
                                                                                        if ( HIDWORD(v1232) + v413 >= HIDWORD(v1232)
                                                                                          && v414 + v413 >= v414 )
                                                                                        {
                                                                                          if ( HIDWORD(v1252)
                                                                                             - (v414
                                                                                              + v413) < 4 )
                                                                                            goto LABEL_690;
                                                                                          v415 = *(_DWORD *)(v413 + HIDWORD(v1232));
                                                                                          Src = (void *)(v413 + HIDWORD(v1232) + 4);
                                                                                          v13 = HIDWORD(dwBytes);
                                                                                          LODWORD(v1233) = v415;
                                                                                          if ( (unsigned int)Src >= v413 + HIDWORD(v1232) )
                                                                                          {
                                                                                            v416 = v414 + v413;
                                                                                            v417 = v414 + v413 + 4;
                                                                                            if ( v417 >= v416 )
                                                                                            {
                                                                                              if ( HIDWORD(v1252) - v417 < v415 )
                                                                                                goto LABEL_690;
                                                                                              LODWORD(v1265[0]) = v417 + v415;
                                                                                              if ( v417 + v415 >= v417 )
                                                                                              {
                                                                                                if ( HIDWORD(v1252) == LODWORD(v1265[0]) && v415 + v413 + v410 + 12 == HIDWORD(v1252) )
                                                                                                {
                                                                                                  *(_DWORD *)v1006 = 24;
                                                                                                  v418 = GetProcessHeap();
                                                                                                  v419 = HeapAlloc(v418, 8u, *(SIZE_T *)v1006);
                                                                                                  if ( !v419 )
                                                                                                  {
                                                                                                    v409 = -1073741801;
                                                                                                    goto LABEL_732;
                                                                                                  }
                                                                                                  if ( v1241 == -4 )
                                                                                                  {
                                                                                                    *v419 = 0;
                                                                                                    v419[1] = 0;
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    *(_DWORD *)v1006 = v410;
                                                                                                    *v419 = v410;
                                                                                                    v420 = GetProcessHeap();
                                                                                                    v421 = HeapAlloc(v420, 8u, *(SIZE_T *)v1006);
                                                                                                    if ( !v421 )
                                                                                                      goto LABEL_712;
                                                                                                    v419[1] = v421;
                                                                                                    *(_DWORD *)v1006 = v410;
                                                                                                    memcpy(v421, (const void *)(v1241 + 4), *(size_t *)v1006);
                                                                                                  }
                                                                                                  if ( HIDWORD(v1232) )
                                                                                                  {
                                                                                                    v422 = v1261;
                                                                                                    *(_DWORD *)v1006 = v1261;
                                                                                                    v419[2] = v1261;
                                                                                                    v423 = GetProcessHeap();
                                                                                                    v424 = HeapAlloc(v423, 8u, *(SIZE_T *)v1006);
                                                                                                    if ( v424 )
                                                                                                    {
                                                                                                      v419[3] = v424;
                                                                                                      *(_DWORD *)v1006 = v422;
                                                                                                      memcpy(v424, (const void *)HIDWORD(v1232), *(size_t *)v1006);
                                                                                                      goto LABEL_719;
                                                                                                    }
LABEL_712:
                                                                                                    v409 = -1073741801;
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v419[2] = 0;
                                                                                                    v419[3] = 0;
LABEL_719:
                                                                                                    if ( Src )
                                                                                                    {
                                                                                                      v425 = v1233;
                                                                                                      *(_DWORD *)v1006 = v1233;
                                                                                                      v419[4] = v1233;
                                                                                                      v426 = GetProcessHeap();
                                                                                                      v427 = HeapAlloc(v426, 8u, *(SIZE_T *)v1006);
                                                                                                      if ( !v427 )
                                                                                                        goto LABEL_712;
                                                                                                      v419[5] = v427;
                                                                                                      *(_DWORD *)v1006 = v425;
                                                                                                      memcpy(v427, Src, *(size_t *)v1006);
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v419[4] = 0;
                                                                                                      v419[5] = 0;
                                                                                                    }
                                                                                                    LODWORD(v1243) = v419;
                                                                                                    v419 = 0;
                                                                                                    v409 = 0;
                                                                                                  }
                                                                                                  if ( v419 )
                                                                                                  {
                                                                                                    if ( v419[1] )
                                                                                                    {
                                                                                                      v1044 = (void *)v419[1];
                                                                                                      v428 = GetProcessHeap();
                                                                                                      HeapFree(v428, 0, v1044);
                                                                                                      v419[1] = 0;
                                                                                                    }
                                                                                                    if ( v419[3] )
                                                                                                    {
                                                                                                      v1045 = (void *)v419[3];
                                                                                                      v429 = GetProcessHeap();
                                                                                                      HeapFree(v429, 0, v1045);
                                                                                                      v419[3] = 0;
                                                                                                    }
                                                                                                    if ( v419[5] )
                                                                                                    {
                                                                                                      v1046 = (void *)v419[5];
                                                                                                      v430 = GetProcessHeap();
                                                                                                      HeapFree(v430, 0, v1046);
                                                                                                      v419[5] = 0;
                                                                                                    }
                                                                                                    v431 = GetProcessHeap();
                                                                                                    HeapFree(v431, 0, v419);
                                                                                                  }
LABEL_732:
                                                                                                  if ( v409 < 0 )
                                                                                                  {
                                                                                                    v432 = (_DWORD *)v1243;
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v432 = 0;
                                                                                                    v1245 = (_DWORD *)v1243;
                                                                                                  }
                                                                                                  if ( v432 )
                                                                                                  {
                                                                                                    if ( v432[1] )
                                                                                                    {
                                                                                                      v1047 = (void *)v432[1];
                                                                                                      v433 = GetProcessHeap();
                                                                                                      HeapFree(v433, 0, v1047);
                                                                                                      v432[1] = 0;
                                                                                                    }
                                                                                                    if ( v432[3] )
                                                                                                    {
                                                                                                      v1048 = (void *)v432[3];
                                                                                                      v434 = GetProcessHeap();
                                                                                                      HeapFree(v434, 0, v1048);
                                                                                                      v432[3] = 0;
                                                                                                    }
                                                                                                    if ( v432[5] )
                                                                                                    {
                                                                                                      v1049 = (void *)v432[5];
                                                                                                      v435 = GetProcessHeap();
                                                                                                      HeapFree(v435, 0, v1049);
                                                                                                      v432[5] = 0;
                                                                                                    }
                                                                                                    v436 = GetProcessHeap();
                                                                                                    HeapFree(v436, 0, v432);
                                                                                                  }
LABEL_744:
                                                                                                  v326 = v409 | 0x10000000;
                                                                                                  if ( v326 >= 0 )
                                                                                                  {
                                                                                                    v437 = 0;
                                                                                                    v1228 = 0;
                                                                                                    LODWORD(v1233) = 0;
                                                                                                    if ( v1245 && (v1255 = v1245[1]) != 0 && (v438 = *v1245) != 0 )
                                                                                                    {
                                                                                                      v1261 = 0;
                                                                                                      v439 = v438 - 8;
                                                                                                      *(_DWORD *)v1006 = v439;
                                                                                                      HIDWORD(v1232) = v439;
                                                                                                      v440 = GetProcessHeap();
                                                                                                      v441 = HeapAlloc(v440, 0, *(SIZE_T *)v1006);
                                                                                                      LODWORD(v1232) = v441;
                                                                                                      if ( !v441 )
                                                                                                        goto LABEL_782;
                                                                                                      v1249 = (unsigned int)v441;
                                                                                                      v1256 = -1419157410;
                                                                                                      v442 = 0;
                                                                                                      v1257 = 133239679;
                                                                                                      HIDWORD(v1243) = v1255;
                                                                                                      v443 = v439 & 7;
                                                                                                      if ( (v439 & 7) != 0 )
                                                                                                      {
                                                                                                        v1239 = 0;
                                                                                                        v444 = 0;
                                                                                                        v1242 = 0;
                                                                                                        Src = 0;
                                                                                                        v445 = (unsigned __int8 *)HIDWORD(v1243);
                                                                                                        v446 = 56;
                                                                                                        do
                                                                                                        {
                                                                                                          v447 = *v445++;
                                                                                                          if ( v444 >= 4 )
                                                                                                            v1239 = (LPVOID)((v447 << v446) | (unsigned int)v1239);
                                                                                                          else
                                                                                                            v1242 |= v447 << (v446 - 32);
                                                                                                          v446 -= 8;
                                                                                                          v444 = (int)Src + 1;
                                                                                                          Src = (void *)v444;
                                                                                                        }
                                                                                                        while ( v444 < v443 );
                                                                                                        v448 = v445;
                                                                                                        v13 = HIDWORD(dwBytes);
                                                                                                        HIDWORD(v1243) = v448;
                                                                                                        v449 = v1242 ^ 0x92F65A5;
                                                                                                        v450 = (unsigned int)v1239 ^ 0x699A899C;
                                                                                                        HIDWORD(v1252) = v1242 ^ 0x92F65A5;
                                                                                                        v451 = 0;
                                                                                                        LODWORD(dwBytes) = (unsigned int)v1239 ^ 0x699A899C;
                                                                                                        LODWORD(v1243) = v1242 ^ 0x92F65A5;
                                                                                                        v1240 = (HMODULE)((unsigned int)v1239 ^ 0x699A899C);
                                                                                                        if ( v443 )
                                                                                                        {
                                                                                                          v452 = (_BYTE *)v1249;
                                                                                                          do
                                                                                                          {
                                                                                                            LODWORD(v1265[0]) = v452 + 1;
                                                                                                            if ( v451 >= 4 )
                                                                                                            {
                                                                                                              v1240 = (HMODULE)__ROL4__(v1240, 8);
                                                                                                              v453 = (char)v1240;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              LODWORD(v1243) = __ROL4__(v1243, 8);
                                                                                                              v453 = v1243;
                                                                                                            }
                                                                                                            *v452 = v453;
                                                                                                            ++v451;
                                                                                                            v452 = (_BYTE *)v1265[0];
                                                                                                          }
                                                                                                          while ( v451 < v443 );
                                                                                                          v13 = HIDWORD(dwBytes);
                                                                                                          v450 = dwBytes;
                                                                                                          v1249 = v1265[0];
                                                                                                          v449 = HIDWORD(v1252);
                                                                                                        }
                                                                                                        if ( (unsigned int)v443 <= 4 )
                                                                                                        {
                                                                                                          LODWORD(dwBytes) = 0;
                                                                                                          if ( (unsigned int)v443 < 4 )
                                                                                                            HIDWORD(v1252) = v449 >> (8 * (4 - v443)) << (8 * (4 - v443));
                                                                                                        }
                                                                                                        else
                                                                                                        {
                                                                                                          LODWORD(dwBytes) = v450 >> (8 * (8 - v443)) << (8 * (8 - v443));
                                                                                                        }
                                                                                                        v439 = HIDWORD(v1232);
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v1239 = (LPVOID)-1;
                                                                                                        v1242 = 0;
                                                                                                        LODWORD(dwBytes) = 0;
                                                                                                        HIDWORD(v1252) = 0;
                                                                                                      }
                                                                                                      v1234 = v439 >> 3;
                                                                                                      if ( v439 >> 3 )
                                                                                                      {
                                                                                                        v1246 = HIWORD(v1257);
                                                                                                        v1244 = (LPVOID)4991;
                                                                                                        v454 = HIDWORD(v1252);
                                                                                                        v1251 = (void *)24670;
                                                                                                        LODWORD(v1252) = HIWORD(v1256);
                                                                                                        Src = (void *)(v1249 + 7);
                                                                                                        v455 = (unsigned __int8 *)(HIDWORD(v1243) + 2);
                                                                                                        do
                                                                                                        {
                                                                                                          v456 = v455[1] | ((*v455 | ((*(v455 - 1) | (*(v455 - 2) << 8)) << 8)) << 8);
                                                                                                          v457 = v456 ^ v454;
                                                                                                          v458 = v455[5] | ((v455[4] | ((v455[3] | (v455[2] << 8)) << 8)) << 8);
                                                                                                          LODWORD(v1265[0]) = v455 + 8;
                                                                                                          v459 = v457 ^ v458 ^ dwBytes ^ 0xAC987321;
                                                                                                          HIDWORD(v1252) = (__ROL4__(v459, 10) + (_DWORD)v1244 * __ROL4__(v459 + 1419157410, 5)) ^ v457;
                                                                                                          v460 = (v1252 * __ROR4__(HIDWORD(v1252) + 133239679, 9) - __ROL4__(HIDWORD(v1252), 2)) ^ v459;
                                                                                                          HIDWORD(v1252) ^= (_DWORD)v1251 * (v460 - (_DWORD)v1244) - (v460 >> 13);
                                                                                                          v461 = (v1246 * __ROL4__(v1252 ^ HIDWORD(v1252), 6) - __ROL4__(HIDWORD(v1252), 2)) ^ v460;
                                                                                                          HIDWORD(v1252) ^= 133239679 - (v461 ^ 0xAB69605E);
                                                                                                          v462 = (v1252 * (HIDWORD(v1252) ^ (unsigned int)v1244)) ^ __ROR4__(HIDWORD(v1252), 6) ^ v461;
                                                                                                          HIDWORD(v1252) ^= __ROL4__(v462, 2) + (_DWORD)v1251 * __ROR4__(v462 + 133239679, 15);
                                                                                                          v463 = (v1246 * __ROR4__(HIDWORD(v1252) + 1419157410, 14) - __ROL4__(HIDWORD(v1252), 8)) ^ v462;
                                                                                                          v464 = __ROR4__(v463, 10) ^ ((_DWORD)v1244 * __ROR4__(v463 ^ 0xAB69605E, 12)) ^ HIDWORD(v1252);
                                                                                                          v465 = (v464 >> 10) ^ (v1252 * (v1246 ^ v464)) ^ v463;
                                                                                                          HIDWORD(v1252) = (v1246 * ((_DWORD)v1251 + __ROR4__(~v465, 5))) ^ v464;
                                                                                                          LODWORD(dwBytes) = v465 ^ (HIDWORD(v1252) - v1246) ^ 0xAB69605E;
                                                                                                          v466 = (((unsigned int)dwBytes >> 2) + (_DWORD)v1244 * __ROL4__(v1246 ^ dwBytes, 2)) ^ HIDWORD(v1252);
                                                                                                          LODWORD(dwBytes) = (__ROL4__(v466, 7) + v1252 * __ROR4__(v466 - 133239679, 6)) ^ dwBytes;
                                                                                                          v467 = ((_DWORD)v1251 * ((unsigned int)v1244 ^ dwBytes) + __ROR4__(dwBytes, 9)) ^ v466;
                                                                                                          LODWORD(dwBytes) = (__ROL4__(v467, 7) + v1246 * __ROL4__(v1252 ^ v467, 5)) ^ dwBytes;
                                                                                                          v468 = v467 ^ dwBytes ^ 0xAC987321;
                                                                                                          LODWORD(dwBytes) = ((_DWORD)v1244 * (__ROR4__(v468, 3) - v1252)) ^ dwBytes;
                                                                                                          v469 = ((_DWORD)v1251 * __ROR4__(dwBytes - 133239679, 1) - __ROR4__(dwBytes, 6)) ^ v468;
                                                                                                          LODWORD(dwBytes) = (__ROL4__(v469, 14) + v1246 * __ROL4__(v469 - 1419157410, 3)) ^ dwBytes;
                                                                                                          v470 = ((_DWORD)v1244 * __ROL4__(dwBytes - 1419157410, 15) - __ROR4__(dwBytes, 14)) ^ v469;
                                                                                                          LODWORD(dwBytes) = (v470 >> 3) ^ (v1252 * (v470 ^ (unsigned int)v1251)) ^ dwBytes;
                                                                                                          v471 = (unsigned int)v1239 ^ dwBytes;
                                                                                                          v472 = v1242 ^ __ROL4__(dwBytes, 2) ^ ((_DWORD)v1251 * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ v470;
                                                                                                          HIDWORD(v1252) = v472;
                                                                                                          v473 = Src;
                                                                                                          v1242 = v456;
                                                                                                          v1239 = (LPVOID)v458;
                                                                                                          *((char *)Src - 4) = v472;
                                                                                                          *v473 = v471;
                                                                                                          v474 = __ROR4__(v472, 8);
                                                                                                          *(v473 - 5) = v474;
                                                                                                          v475 = __ROR4__(v471, 8);
                                                                                                          *(v473 - 1) = v475;
                                                                                                          v476 = __ROR4__(v474, 8);
                                                                                                          *(v473 - 6) = v476;
                                                                                                          v477 = __ROR4__(v475, 8);
                                                                                                          *(v473 - 2) = v477;
                                                                                                          v478 = __ROR4__(v476, 8);
                                                                                                          v479 = __ROR4__(v477, 8);
                                                                                                          *(v473 - 7) = v478;
                                                                                                          *(v473 - 3) = v479;
                                                                                                          v454 = __ROR4__(v478, 8);
                                                                                                          v121 = v1234-- == 1;
                                                                                                          Src = v473 + 8;
                                                                                                          v455 = (unsigned __int8 *)v1265[0];
                                                                                                          LODWORD(dwBytes) = __ROR4__(v479, 8);
                                                                                                        }
                                                                                                        while ( !v121 );
                                                                                                        v13 = HIDWORD(dwBytes);
                                                                                                        v439 = HIDWORD(v1232);
                                                                                                      }
                                                                                                      v480 = (void *)v1232;
                                                                                                      for ( kk = 0;
                                                                                                            kk < v439;
                                                                                                            ++kk )
                                                                                                      {
                                                                                                        v442 ^= *(_BYTE *)(kk + v1232);
                                                                                                      }
                                                                                                      if ( v442 == *(_QWORD *)(v439 + v1255) )
                                                                                                      {
                                                                                                        v437 = (int *)v1232;
                                                                                                        v1228 = v439;
                                                                                                        v482 = v1261;
                                                                                                        v480 = 0;
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v437 = (int *)v1233;
                                                                                                        v482 = -1073425151;
                                                                                                      }
                                                                                                      if ( v480 )
                                                                                                      {
                                                                                                        v1050 = v480;
                                                                                                        v483 = GetProcessHeap();
                                                                                                        HeapFree(v483, 0, v1050);
                                                                                                      }
                                                                                                      if ( v482 >= 0 )
                                                                                                      {
                                                                                                        v326 = 0x10000000;
                                                                                                        v1235 = v437;
                                                                                                        v437 = 0;
                                                                                                        v1230 = (LPVOID)v1228;
                                                                                                      }
                                                                                                      else
                                                                                                      {
LABEL_782:
                                                                                                        v326 = -805306367;
                                                                                                      }
                                                                                                      if ( v437 )
                                                                                                      {
                                                                                                        v484 = GetProcessHeap();
                                                                                                        HeapFree(v484, 0, v437);
                                                                                                      }
                                                                                                      if ( v326 >= 0 )
                                                                                                      {
                                                                                                        v1242 = 0;
                                                                                                        v485 = (char *)v1230;
                                                                                                        v1239 = v1235;
                                                                                                        if ( (unsigned int)v1230 < 4 )
                                                                                                          goto LABEL_821;
                                                                                                        v1257 = *v1235;
                                                                                                        v486 = RtlUIntAdd((unsigned int)v1235, 4, (int *)&v1239);
                                                                                                        if ( v486 >= 0 )
                                                                                                        {
                                                                                                          v486 = RtlUIntAdd(0, 4, (int *)&v1242);
                                                                                                          if ( v486 >= 0 )
                                                                                                          {
                                                                                                            if ( (unsigned int)&v485[-v1242] < 4 )
                                                                                                              goto LABEL_821;
                                                                                                            v487 = *(char **)v1239;
                                                                                                            Src = *(void **)v1239;
                                                                                                            v486 = RtlUIntAdd((unsigned int)v1239, 4, (int *)&v1239);
                                                                                                            if ( v486 >= 0 )
                                                                                                            {
                                                                                                              v486 = RtlUIntAdd(v1242, 4, (int *)&v1242);
                                                                                                              if ( v486 >= 0 )
                                                                                                              {
                                                                                                                if ( (char *)v1230 - v1242 < v487 )
                                                                                                                  goto LABEL_821;
                                                                                                                v486 = RtlUIntAdd(v1242, (int)v487, (int *)&v1242);
                                                                                                                if ( v486 >= 0 )
                                                                                                                {
                                                                                                                  if ( (char *)v1235 + (int)v1230 < (char *)v1239 + (unsigned int)v487 || (unsigned int)v1235 + (_BYTE *)v1230 - (_BYTE *)v1239 - (_DWORD)v487 >= 8 )
                                                                                                                    goto LABEL_821;
                                                                                                                  v488 = 0;
                                                                                                                  v486 = 0;
                                                                                                                  v1230 = 0;
                                                                                                                  v1240 = 0;
                                                                                                                  if ( !v1239 )
                                                                                                                    goto LABEL_811;
                                                                                                                  v489 = (int *)v1239;
                                                                                                                  v486 = RtlUIntAdd((unsigned int)v1239, (int)Src, (int *)&v1243);
                                                                                                                  if ( v486 >= 0 )
                                                                                                                  {
                                                                                                                    v490 = (int *)v1243;
                                                                                                                    while ( v489 < v490 )
                                                                                                                    {
                                                                                                                      v486 = RtlUIntAdd((unsigned int)v489, 4, (int *)v1265);
                                                                                                                      if ( v486 < 0 )
                                                                                                                        goto LABEL_822;
                                                                                                                      if ( LODWORD(v1265[0]) > (unsigned int)v1243 )
                                                                                                                        goto LABEL_814;
                                                                                                                      v486 = RtlUIntAdd(4u, *v489, &v1261);
                                                                                                                      if ( v486 < 0 )
                                                                                                                      {
                                                                                                                        v491 = v1168;
                                                                                                                      }
                                                                                                                      else
                                                                                                                      {
                                                                                                                        v491 = v1261;
                                                                                                                        v1168 = v1261;
                                                                                                                      }
                                                                                                                      if ( v486 < 0 )
                                                                                                                        goto LABEL_822;
                                                                                                                      v486 = RtlUIntAdd((unsigned int)v489, v491, (int *)&v1233);
                                                                                                                      if ( v486 < 0 )
                                                                                                                        goto LABEL_822;
                                                                                                                      v489 = (int *)v1233;
                                                                                                                      v490 = (int *)v1243;
                                                                                                                      if ( (unsigned int)v1233 > (unsigned int)v1243 )
                                                                                                                        goto LABEL_814;
                                                                                                                      v1230 = (char *)v1230 + 1;
                                                                                                                    }
                                                                                                                    if ( v489 == v490 )
                                                                                                                    {
                                                                                                                      v487 = (char *)Src;
                                                                                                                      v488 = v1240;
LABEL_811:
                                                                                                                      if ( v487 )
                                                                                                                      {
                                                                                                                        *(_DWORD *)v1006 = v487;
                                                                                                                        v492 = GetProcessHeap();
                                                                                                                        v488 = (HMODULE)HeapAlloc(v492, 8u, *(SIZE_T *)v1006);
                                                                                                                        v1240 = v488;
                                                                                                                        if ( !v488 )
                                                                                                                        {
                                                                                                                          v486 = -1073741801;
                                                                                                                          goto LABEL_819;
                                                                                                                        }
                                                                                                                        v486 = 0;
                                                                                                                      }
                                                                                                                      if ( v1239 )
                                                                                                                      {
                                                                                                                        *(_DWORD *)v1006 = v487;
                                                                                                                        memcpy(v488, v1239, *(size_t *)v1006);
                                                                                                                        v488 = v1240;
                                                                                                                      }
                                                                                                                      v1194 = v488;
                                                                                                                      v1192 = v1230;
LABEL_819:
                                                                                                                      if ( v486 >= 0 && (LPVOID)v1257 != v1192 )
LABEL_821:
                                                                                                                        v486 = -1073741762;
                                                                                                                    }
                                                                                                                    else
                                                                                                                    {
LABEL_814:
                                                                                                                      v486 = -1073741811;
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
                                                                                                        }
LABEL_822:
                                                                                                        v326 = v486 | 0x10000000;
                                                                                                      }
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v326 = -805306355;
                                                                                                    }
                                                                                                  }
                                                                                                  goto LABEL_823;
                                                                                                }
LABEL_690:
                                                                                                v409 = -1073741762;
                                                                                                goto LABEL_744;
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                                v409 = -1073741675;
                                                                                goto LABEL_744;
                                                                              }
                                                                            }
                                                                          }
LABEL_823:
                                                                          if ( Size_4 )
                                                                          {
                                                                            v1051 = (void *)Size_4;
                                                                            v493 = GetProcessHeap();
                                                                            HeapFree(v493, 0, v1051);
                                                                          }
                                                                          v494 = (_DWORD *)v1238;
                                                                          if ( v1238 )
                                                                          {
                                                                            if ( *(_DWORD *)(v1238 + 4) )
                                                                            {
                                                                              v1052 = *(void **)(v1238 + 4);
                                                                              v495 = GetProcessHeap();
                                                                              HeapFree(v495, 0, v1052);
                                                                              v494[1] = 0;
                                                                            }
                                                                            if ( v494[3] )
                                                                            {
                                                                              v1053 = (void *)v494[3];
                                                                              v496 = GetProcessHeap();
                                                                              HeapFree(v496, 0, v1053);
                                                                              v494[3] = 0;
                                                                            }
                                                                            if ( v494[5] )
                                                                            {
                                                                              v1054 = (void *)v494[5];
                                                                              v497 = GetProcessHeap();
                                                                              HeapFree(v497, 0, v1054);
                                                                              v494[5] = 0;
                                                                            }
                                                                            v498 = GetProcessHeap();
                                                                            HeapFree(v498, 0, v494);
                                                                          }
                                                                          if ( v1259 )
                                                                          {
                                                                            v1055 = v1259;
                                                                            v499 = GetProcessHeap();
                                                                            HeapFree(v499, 0, v1055);
                                                                          }
                                                                          if ( v1241 )
                                                                          {
                                                                            v1056 = (void *)v1241;
                                                                            v500 = GetProcessHeap();
                                                                            HeapFree(v500, 0, v1056);
                                                                          }
                                                                          v501 = v1245;
                                                                          if ( v1245 )
                                                                          {
                                                                            if ( v1245[1] )
                                                                            {
                                                                              v1057 = (void *)v1245[1];
                                                                              v502 = GetProcessHeap();
                                                                              HeapFree(v502, 0, v1057);
                                                                              v501[1] = 0;
                                                                            }
                                                                            if ( v501[3] )
                                                                            {
                                                                              v1058 = (void *)v501[3];
                                                                              v503 = GetProcessHeap();
                                                                              HeapFree(v503, 0, v1058);
                                                                              v501[3] = 0;
                                                                            }
                                                                            if ( v501[5] )
                                                                            {
                                                                              v1059 = (void *)v501[5];
                                                                              v504 = GetProcessHeap();
                                                                              HeapFree(v504, 0, v1059);
                                                                              v501[5] = 0;
                                                                            }
                                                                            v505 = GetProcessHeap();
                                                                            HeapFree(v505, 0, v501);
                                                                          }
                                                                          if ( v1235 )
                                                                          {
                                                                            v1060 = v1235;
                                                                            v506 = GetProcessHeap();
                                                                            HeapFree(v506, 0, v1060);
                                                                          }
                                                                          if ( v326 >= 0 )
                                                                          {
                                                                            v507 = (unsigned int)v1192;
                                                                            if ( v1192 )
                                                                            {
                                                                              v508 = (int *)v1194;
                                                                              if ( v1194 )
                                                                              {
                                                                                Src = v1194;
                                                                                if ( (RtlUIntAdd(
                                                                                        (unsigned int)v1194,
                                                                                        4,
                                                                                        (int *)&Src) & 0x80000000) == 0
                                                                                  && *v508 == 4
                                                                                  && *(*v508 != 0 ? (int *)Src : 0) >= 0
                                                                                  && v507 > 1 )
                                                                                {
                                                                                  v1235 = v508;
                                                                                  if ( (RtlUIntAdd(
                                                                                          (unsigned int)v508,
                                                                                          4,
                                                                                          (int *)&v1235) & 0x80000000) == 0 )
                                                                                    RtlUIntAdd(
                                                                                      (unsigned int)v1235,
                                                                                      *v508,
                                                                                      (int *)&v1235);
                                                                                  v13 = HIDWORD(dwBytes);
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
                                                            }
                                                          }
LABEL_857:
                                                          v509 = v1247;
LABEL_858:
                                                          v29 = v1248;
LABEL_859:
                                                          if ( v509 )
                                                          {
                                                            v1061 = v509;
                                                            v510 = GetProcessHeap();
                                                            HeapFree(v510, 0, v1061);
                                                          }
                                                          if ( v1194 )
                                                          {
                                                            v1062 = v1194;
                                                            v511 = GetProcessHeap();
                                                            HeapFree(v511, 0, v1062);
                                                          }
                                                          if ( v1229 )
                                                          {
                                                            v1063 = v1229;
                                                            v512 = GetProcessHeap();
                                                            HeapFree(v512, 0, v1063);
                                                          }
                                                          if ( v29 )
                                                          {
                                                            v513 = GetProcessHeap();
                                                            HeapFree(v513, 0, v29);
                                                          }
                                                        }
                                                        v15 = (int *)v1250;
                                                        v12 = 0;
                                                        v14 = (HMODULE)Size;
                                                        hMem = v1250;
LABEL_24:
                                                        if ( v12 )
                                                        {
                                                          LocalFree(v12);
                                                          v15 = (int *)hMem;
                                                        }
                                                        if ( v13 >= 0 && v14 == (HMODULE)4 )
                                                          v1201 = *v15;
                                                        if ( v15 )
                                                        {
                                                          LocalFree(v15);
                                                          hMem = 0;
                                                        }
                                                        v1222 = 0;
                                                        v1240 = 0;
                                                        LODWORD(v1265[0]) = 0;
                                                        *(_DWORD *)v1006 = 4;
                                                        v514 = LocalAlloc(0x40u, *(SIZE_T *)v1006);
                                                        v1250 = v514;
                                                        if ( !v514 )
                                                        {
                                                          v515 = -2147024882;
                                                          goto LABEL_874;
                                                        }
                                                        v1233 = 0LL;
                                                        v1261 = 0;
                                                        v1189 = 0;
                                                        HIDWORD(v1243) = 0;
                                                        v1190 = 0;
                                                        v1191 = 0;
                                                        v1215 = 0;
                                                        v1216 = 0;
                                                        v1217 = 0;
                                                        *(_DWORD *)v1006 = 160;
                                                        v522 = GetProcessHeap();
                                                        v523 = HeapAlloc(v522, 8u, *(SIZE_T *)v1006);
                                                        LODWORD(v1232) = v523;
                                                        if ( !v523 )
                                                        {
                                                          v524 = v1191;
                                                          v515 = -1073741801;
                                                          goto LABEL_894;
                                                        }
                                                        LODWORD(v1233) = v523;
                                                        qmemcpy(v523, &unk_69D42CB8, 0xA0u);
                                                        *(_DWORD *)v1006 = 8;
                                                        v525 = GetProcessHeap();
                                                        v526 = HeapAlloc(v525, 8u, *(SIZE_T *)v1006);
                                                        v1255 = (unsigned int)v526;
                                                        if ( !v526 )
                                                        {
LABEL_890:
                                                          v515 = -1073741801;
LABEL_891:
                                                          LODWORD(dwBytes) = v1191;
                                                          goto LABEL_892;
                                                        }
                                                        *v526 = dword_69D42D58;
                                                        v526[1] = dword_69D42D5C;
                                                        v1261 = (int)v526;
                                                        v542 = __rdtsc();
                                                        v1257 = HIDWORD(v542);
                                                        v1227 = v542;
                                                        v515 = RtlUIntAdd(4u, 160, (int *)&Src);
                                                        if ( v515 < 0 )
                                                          goto LABEL_891;
                                                        if ( (unsigned int)Src >= 0xFFFFFFF8 )
                                                          v543 = -1;
                                                        else
                                                          v543 = (unsigned int)Src + 8;
                                                        v515 = (unsigned int)Src >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                                                        if ( (unsigned int)Src + 8 < 8 )
                                                          goto LABEL_1405;
                                                        v515 = RtlUIntAdd(4u, 8, (int *)&Src);
                                                        if ( v515 < 0 )
                                                          goto LABEL_891;
                                                        v544 = (char *)Src + v543;
                                                        if ( (unsigned int)Src + v543 < v543 )
                                                          Src = (void *)-1;
                                                        else
                                                          Src = (char *)Src + v543;
                                                        v515 = (unsigned int)v544 < v543 ? -805306219 : 0x10000000;
                                                        if ( (unsigned int)v544 < v543 )
                                                          goto LABEL_1405;
                                                        v515 = RtlUIntAdd(4u, 8, (int *)&v1234);
                                                        if ( v515 < 0 )
                                                          goto LABEL_891;
                                                        v545 = (char *)Src + v1234;
                                                        v546 = (char *)Src + v1234 < Src
                                                             ? (char *)-1
                                                             : (char *)Src + v1234;
                                                        v515 = v545 < Src ? -805306219 : 0x10000000;
                                                        if ( v545 < Src )
                                                          goto LABEL_1405;
                                                        if ( StringLengthWorkerW_0(v1167, *(size_t *)&v1006[4], v1124) < 0 )
                                                        {
                                                          v515 = -1073741762;
                                                          goto LABEL_891;
                                                        }
                                                        v515 = RtlUIntAdd(4u, 2 * *(_DWORD *)v1167 + 2, (int *)&Src);
                                                        if ( v515 < 0 )
                                                          goto LABEL_891;
                                                        v547 = -1;
                                                        v548 = (unsigned int)&v546[(_DWORD)Src];
                                                        if ( &v546[(int)Src] < v546 )
                                                          v548 = -1;
                                                        v515 = &v546[(int)Src] < v546 ? -805306219 : 0x10000000;
                                                        if ( &v546[(int)Src] < v546 )
                                                          goto LABEL_1405;
                                                        v549 = v548 + 8;
                                                        if ( v548 + 8 < v548 )
                                                          v549 = -1;
                                                        v515 = v548 + 8 < v548 ? -805306219 : 0x10000000;
                                                        if ( v548 + 8 < v548
                                                          || (v549 + 8 < v549
                                                            ? (Size = -1)
                                                            : (v547 = v549 + 8, Size = v549 + 8),
                                                              v515 = v549 + 8 < v549 ? -805306219 : 0x10000000,
                                                              v549 + 8 < v549) )
                                                        {
LABEL_1405:
                                                          LODWORD(dwBytes) = v1191;
                                                          v514 = v1250;
                                                          goto LABEL_1406;
                                                        }
                                                        *(_DWORD *)v1006 = v547;
                                                        v550 = GetProcessHeap();
                                                        v551 = (int *)HeapAlloc(v550, 8u, *(SIZE_T *)v1006);
                                                        LODWORD(dwBytes) = v551;
                                                        if ( !v551 )
                                                          goto LABEL_890;
                                                        if ( v551 + 1 < v551 )
                                                          goto LABEL_979;
                                                        v1241 = (unsigned int)v551 + v547;
                                                        if ( v551 + 2 > (int *)((char *)v551 + v547) )
                                                          goto LABEL_951;
                                                        *v551 = 4;
                                                        v551[1] = 0;
                                                        v1251 = (void *)1;
                                                        Src = 0;
                                                        v552 = v551;
                                                        do
                                                        {
                                                          v515 = RtlUIntAdd(4u, *v552, (int *)&v1234);
                                                          if ( v515 < 0 )
                                                          {
                                                            v553 = v1185;
                                                          }
                                                          else
                                                          {
                                                            v553 = v1234;
                                                            v1185 = v1234;
                                                          }
                                                          if ( v515 < 0 )
                                                            goto LABEL_892;
                                                          v554 = (int *)((char *)v552 + v553);
                                                          if ( v554 < v552 )
                                                            goto LABEL_979;
                                                          v552 = v554;
                                                          Src = (char *)Src + 1;
                                                        }
                                                        while ( !Src );
                                                        if ( v554 + 1 < v554 )
                                                          goto LABEL_979;
                                                        if ( (unsigned int)(v554 + 41) > v1241 )
                                                          goto LABEL_951;
                                                        *v554 = 160;
                                                        qmemcpy(v554 + 1, (const void *)v1232, 0xA0u);
                                                        v555 = 2;
                                                        v1251 = (void *)2;
                                                        v556 = (_DWORD *)dwBytes;
                                                        v557 = 0;
                                                        while ( 1 )
                                                        {
                                                          v558 = *v556 + 4;
                                                          if ( v558 < 4 )
                                                            break;
                                                          v559 = (_DWORD *)((char *)v556 + v558);
                                                          if ( v559 < v556 )
                                                            goto LABEL_979;
                                                          ++v557;
                                                          v556 = v559;
                                                          if ( v557 >= 2 )
                                                          {
                                                            if ( v559 + 1 >= v559 )
                                                            {
                                                              v560 = v1241;
                                                              v515 = 0;
                                                              if ( (unsigned int)(v559 + 3) > v1241 )
                                                                goto LABEL_951;
                                                              *v559 = 8;
                                                              v555 = 3;
                                                              v561 = v1255;
                                                              v1251 = (void *)3;
                                                              v559[1] = *(_DWORD *)v1255;
                                                              v559[2] = *(_DWORD *)(v561 + 4);
                                                              goto LABEL_968;
                                                            }
                                                            goto LABEL_979;
                                                          }
                                                        }
                                                        v560 = v1241;
                                                        v515 = -1073741675;
LABEL_968:
                                                        if ( v515 < 0 )
                                                          goto LABEL_892;
                                                        v562 = (_DWORD *)dwBytes;
                                                        for ( mm = 0; mm < v555; ++mm )
                                                        {
                                                          v564 = *v562 + 4;
                                                          if ( v564 < 4 )
                                                          {
                                                            v515 = -1073741675;
                                                            goto LABEL_976;
                                                          }
                                                          v565 = (unsigned int)v562 + v564;
                                                          if ( v565 < (unsigned int)v562 )
                                                            goto LABEL_979;
                                                          v562 = (_DWORD *)v565;
                                                        }
                                                        v566 = (int *)(v565 + 4);
                                                        if ( v565 + 4 < v565 )
                                                          goto LABEL_979;
                                                        v515 = 0;
                                                        if ( v565 + 12 > v560 )
                                                          goto LABEL_951;
                                                        v567 = v1227;
                                                        ++v555;
                                                        *v562 = 8;
                                                        *v566 = v567;
                                                        v562[2] = v1257;
                                                        v1251 = (void *)v555;
LABEL_976:
                                                        if ( v515 < 0 )
                                                          goto LABEL_892;
                                                        if ( StringLengthWorkerW_0(v1184, *(size_t *)&v1006[4], v1125) < 0 )
                                                        {
                                                          v515 = -1073741762;
                                                          goto LABEL_892;
                                                        }
                                                        if ( (unsigned int)(*(_DWORD *)v1184 + 1) < *(_DWORD *)v1184 )
                                                        {
LABEL_979:
                                                          v515 = -1073741675;
                                                          goto LABEL_892;
                                                        }
                                                        v568 = 2 * (*(_DWORD *)v1184 + 1);
                                                        if ( v568 )
                                                        {
                                                          v569 = (int *)dwBytes;
                                                          v570 = 0;
                                                          if ( v555 )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v571 = *v569 + 4;
                                                              if ( v571 < 4 )
                                                                break;
                                                              v572 = (int *)((char *)v569 + v571);
                                                              if ( v572 < v569 )
                                                                break;
                                                              ++v570;
                                                              v569 = v572;
                                                              if ( v570 >= v555 )
                                                                goto LABEL_988;
                                                            }
LABEL_992:
                                                            v515 = -1073741675;
                                                          }
                                                          else
                                                          {
LABEL_988:
                                                            if ( v569 + 1 < v569 )
                                                              goto LABEL_992;
                                                            v515 = 0;
                                                            if ( (unsigned int)v569 + v568 + 4 <= v1241 )
                                                            {
                                                              *(_DWORD *)v1006 = 2 * (*(_DWORD *)v1184 + 1);
                                                              *v569 = v568;
                                                              memcpy(
                                                                v569 + 1,
                                                                L"feclient-EfsEnabledBasic",
                                                                *(size_t *)v1006);
                                                              v1251 = (void *)++v555;
                                                            }
                                                            else
                                                            {
                                                              v515 = -1073741789;
                                                            }
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v515 = -1073741811;
                                                        }
                                                        if ( v515 < 0 )
                                                          goto LABEL_892;
                                                        v573 = (_DWORD *)dwBytes;
                                                        v574 = 0;
                                                        if ( v555 )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v575 = *v573 + 4;
                                                            if ( v575 < 4 )
                                                              break;
                                                            v576 = (_DWORD *)((char *)v573 + v575);
                                                            if ( v576 < v573 )
                                                              goto LABEL_979;
                                                            ++v574;
                                                            v573 = v576;
                                                            if ( v574 >= v555 )
                                                              goto LABEL_999;
                                                          }
                                                          v577 = v1241;
                                                          v515 = -1073741675;
                                                        }
                                                        else
                                                        {
LABEL_999:
                                                          if ( v573 + 1 < v573 )
                                                            goto LABEL_979;
                                                          v577 = v1241;
                                                          v515 = 0;
                                                          if ( (unsigned int)(v573 + 2) > v1241 )
                                                            goto LABEL_951;
                                                          *v573 = 4;
                                                          v573[1] = 0;
                                                          v1251 = (void *)++v555;
                                                        }
                                                        if ( v515 < 0 )
                                                          goto LABEL_892;
                                                        v578 = (_DWORD *)dwBytes;
                                                        v579 = 0;
                                                        if ( v555 )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v580 = *v578 + 4;
                                                            if ( v580 < 4 )
                                                              break;
                                                            v581 = (_DWORD *)((char *)v578 + v580);
                                                            if ( v581 < v578 )
                                                              goto LABEL_979;
                                                            ++v579;
                                                            v578 = v581;
                                                            if ( v579 >= v555 )
                                                              goto LABEL_1007;
                                                          }
                                                          v515 = -1073741675;
                                                        }
                                                        else
                                                        {
LABEL_1007:
                                                          if ( v578 + 1 < v578 )
                                                            goto LABEL_979;
                                                          v515 = 0;
                                                          if ( (unsigned int)(v578 + 2) > v577 )
                                                            goto LABEL_951;
                                                          ++v555;
                                                          *v578 = 4;
                                                          v578[1] = 4;
                                                          v1251 = (void *)v555;
                                                        }
                                                        if ( v515 < 0 )
                                                          goto LABEL_892;
                                                        v515 = RtlUIntAdd(4u, 4, (int *)&Src);
                                                        if ( v515 < 0 )
                                                          goto LABEL_1025;
                                                        v1248 = Src;
                                                        v515 = RtlUIntAdd(4u, 8, (int *)&Src);
                                                        if ( v515 < 0 )
                                                          goto LABEL_1025;
                                                        v515 = RtlUIntAdd((unsigned int)v1248, (int)Src, (int *)&v1248);
                                                        if ( v515 < 0 )
                                                          goto LABEL_1025;
                                                        v515 = RtlUIntAdd(4u, 4, (int *)&Src);
                                                        if ( v515 < 0 )
                                                          goto LABEL_1025;
                                                        v515 = RtlUIntAdd((unsigned int)v1248, (int)Src, (int *)&v1248);
                                                        if ( v515 < 0
                                                          || (v515 = RtlUIntAdd(4u, 4, (int *)&Src), v515 < 0)
                                                          || (v515 = RtlUIntAdd(
                                                                       (unsigned int)v1248,
                                                                       (int)Src,
                                                                       (int *)&v1248),
                                                              v515 < 0)
                                                          || (v515 = RtlUIntAdd(4u, 4, (int *)&Src), v515 < 0)
                                                          || (v515 = RtlUIntAdd(
                                                                       (unsigned int)v1248,
                                                                       (int)Src,
                                                                       (int *)&v1248),
                                                              v515 < 0)
                                                          || (v515 = RtlUIntAdd(4u, 4, (int *)&Src), v515 < 0)
                                                          || (v515 = RtlUIntAdd(
                                                                       (unsigned int)v1248,
                                                                       (int)Src,
                                                                       (int *)&v1248),
                                                              v582 = (unsigned __int8 *)v1248,
                                                              v515 < 0) )
                                                        {
LABEL_1025:
                                                          v582 = (unsigned __int8 *)VolumeFlags;
                                                        }
                                                        v1226 = v582;
                                                        if ( v515 < 0 )
                                                          goto LABEL_892;
                                                        v583 = 0;
                                                        v1248 = 0;
                                                        v1238 = 0;
                                                        v1231 = 0;
                                                        v1239 = 0;
                                                        HIDWORD(v1252) = 0;
                                                        v1247 = 0;
                                                        v1230 = 0;
                                                        v1229 = 0;
                                                        v584 = __rdtsc();
                                                        Size_4 = (unsigned __int8)v1248;
                                                        v1234 = v584;
                                                        v1232 = HIDWORD(v584);
                                                        v1210 = 8;
                                                        v585 = RtlUIntAdd(8u, Size, (int *)&v1210);
                                                        if ( v585 >= 0 )
                                                        {
                                                          Src = (void *)((v1210 + 7) & 0xFFFFFFF8);
                                                          if ( (unsigned int)Src >= v1210 )
                                                          {
                                                            *(_DWORD *)v1006 = (v1210 + 7) & 0xFFFFFFF8;
                                                            v586 = GetProcessHeap();
                                                            v587 = (int *)HeapAlloc(v586, 8u, *(SIZE_T *)v1006);
                                                            v588 = v587;
                                                            if ( v587 )
                                                            {
                                                              v1235 = v587;
                                                              *v587 = v555;
                                                              v585 = RtlUIntAdd((unsigned int)v587, 4, (int *)&v1235);
                                                              if ( v585 >= 0 )
                                                              {
                                                                v589 = v1235;
                                                                *v1235 = Size;
                                                                v585 = RtlUIntAdd((unsigned int)v589, 4, (int *)&v1235);
                                                                if ( v585 >= 0 )
                                                                {
                                                                  v590 = (char *)Src;
                                                                  *(_DWORD *)v1006 = Size;
                                                                  v1003 = (const void *)dwBytes;
                                                                  *(_DWORD *)((char *)Src + (_DWORD)v588 - 8) = v1234;
                                                                  v998 = v1235;
                                                                  *(_DWORD *)&v590[(_DWORD)v588 - 4] = v1232;
                                                                  memcpy(v998, v1003, *(size_t *)v1006);
                                                                  v1248 = v588;
                                                                  v588 = 0;
                                                                  Size_4 = (int)Src;
                                                                }
                                                              }
                                                              if ( v588 )
                                                              {
                                                                v591 = GetProcessHeap();
                                                                HeapFree(v591, 0, v588);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v585 = -1073741801;
                                                            }
                                                            v583 = Size_4;
                                                          }
                                                          else
                                                          {
                                                            v585 = -1073741675;
                                                          }
                                                        }
                                                        v515 = v585 | 0x10000000;
                                                        if ( v515 < 0 )
                                                          goto LABEL_1284;
                                                        v1245 = 0;
                                                        if ( v1248 )
                                                        {
                                                          if ( v583
                                                            && (*(_DWORD *)v1006 = v583 + 8,
                                                                LODWORD(v1243) = v583 + 8,
                                                                v593 = GetProcessHeap(),
                                                                v594 = (char *)HeapAlloc(v593, 0, *(SIZE_T *)v1006),
                                                                (v1228 = (int)v594) != 0) )
                                                          {
                                                            v595 = 0;
                                                            for ( nn = 0; nn < v583; ++nn )
                                                              v595 ^= *((_BYTE *)v1248 + nn);
                                                            v1262 = -1313519016;
                                                            Src = (void *)-937506025;
                                                            v1255 = v583 >> 3;
                                                            if ( v583 >> 3 )
                                                            {
                                                              v1246 = HIWORD(Src);
                                                              LODWORD(v1252) = 19032;
                                                              v1244 = (LPVOID)HIWORD(v1262);
                                                              v597 = 0;
                                                              v1249 = 51991;
                                                              Src = 0;
                                                              v598 = (unsigned __int8 *)v1248 + 2;
                                                              LODWORD(v1232) = v594 + 7;
                                                              v599 = -1;
                                                              v1234 = 0;
                                                              v1259 = (LPVOID)2041282895;
                                                              v1241 = (unsigned int)v1248 + 2;
                                                              do
                                                              {
                                                                v600 = v598[1] | ((*v598 | ((*(v598 - 1) | (*(v598 - 2) << 8)) << 8)) << 8);
                                                                v601 = v1241;
                                                                v602 = (*(unsigned __int8 *)(v1241 + 4) | ((*(unsigned __int8 *)(v1241 + 3) | (v598[2] << 8)) << 8)) << 8;
                                                                v1241 += 8;
                                                                v603 = *(unsigned __int8 *)(v601 + 5) | v602;
                                                                v604 = v603 ^ v599;
                                                                HIDWORD(dwBytes) = v597 ^ v600 ^ (v604 - v1252) ^ 0xC81ECB17;
                                                                v605 = (__ROR4__(HIDWORD(dwBytes), 7)
                                                                      + (_DWORD)v1244
                                                                      * __ROR4__(v597 ^ v600 ^ (v604 - v1252), 15)) ^ v604;
                                                                HIDWORD(dwBytes) ^= v1249
                                                                                  * __ROR4__(v605 - 1313519016, 9)
                                                                                  - __ROR4__(v605, 10);
                                                                v606 = (__ROL4__(HIDWORD(dwBytes), 5)
                                                                      + v1246 * __ROL4__(v1249 ^ HIDWORD(dwBytes), 4)) ^ v605;
                                                                HIDWORD(dwBytes) ^= -937506025 - (v606 ^ 0xB1B54A58);
                                                                v607 = ((_DWORD)v1244 * (HIDWORD(dwBytes) - v1252)
                                                                      - (HIDWORD(dwBytes) >> 6)) ^ v606;
                                                                v608 = (v1252 * (v1249 ^ __ROR4__(v607, 15))) ^ HIDWORD(dwBytes);
                                                                v609 = (v1249 * (v1246 + __ROR4__(~v608, 3))) ^ v607;
                                                                HIDWORD(dwBytes) = (v609 - v1252 + 937506025) ^ v608;
                                                                v610 = ((_DWORD)v1244 * (v1246 ^ HIDWORD(dwBytes))) ^ __ROR4__(HIDWORD(dwBytes), 10) ^ v609;
                                                                HIDWORD(dwBytes) ^= __ROR4__(v610, 3) ^ (v1249 * __ROL4__(v1252 ^ v610, 6));
                                                                v611 = (v1252 * (__ROR4__(HIDWORD(dwBytes), 15) - v1246)) ^ v610;
                                                                HIDWORD(dwBytes) ^= (v611 >> 1) ^ (v1252 * (v1246 ^ v611));
                                                                HIDWORD(dwBytes) ^= (v611 >> 15) ^ (v1252
                                                                                                  * __ROL4__(v611 - v1249, 3));
                                                                v612 = ((_DWORD)v1244 * (HIDWORD(dwBytes) - v1249)
                                                                      - (HIDWORD(dwBytes) >> 13)) ^ v611;
                                                                HIDWORD(dwBytes) ^= __ROR4__(v612, 11) ^ (v1249 * __ROR4__(-1313519016 - v612, 9));
                                                                v613 = (HIDWORD(dwBytes) - v1246 + 1313519016) ^ v612;
                                                                HIDWORD(dwBytes) ^= v1252 * (v613 ^ (unsigned int)v1244)
                                                                                  - __ROR4__(v613, 7);
                                                                v614 = ((_DWORD)v1244
                                                                      * __ROL4__(HIDWORD(dwBytes) ^ v1246, 4)
                                                                      - __ROR4__(HIDWORD(dwBytes), 16)) ^ v613;
                                                                HIDWORD(dwBytes) ^= __ROR4__(v614, 4)
                                                                                  + v1249
                                                                                  * __ROR4__(-1313519016 - v614, 10);
                                                                v615 = __ROR4__(HIDWORD(dwBytes), 9) ^ (v1246 * __ROR4__(HIDWORD(dwBytes) + 1313519016, 4)) ^ v614;
                                                                HIDWORD(dwBytes) ^= v1252
                                                                                  * __ROL4__(v615 ^ 0xC81ECB17, 8)
                                                                                  - __ROL4__(v615, 2);
                                                                v616 = ((_DWORD)v1244
                                                                      * __ROR4__(-937506025 - HIDWORD(dwBytes), 11)
                                                                      - __ROR4__(HIDWORD(dwBytes), 12)) ^ v615;
                                                                v617 = (v616 >> 8) ^ (v1249
                                                                                    * ((unsigned int)v1244 ^ v616)) ^ HIDWORD(dwBytes);
                                                                v618 = (_BYTE *)v1232;
                                                                v619 = v617 ^ v616;
                                                                v620 = (unsigned int)Src ^ v617;
                                                                v621 = v1234 ^ (unsigned int)v1259 ^ v619;
                                                                *(_BYTE *)(v1232 - 4) = v620;
                                                                *v618 = v621;
                                                                v622 = __ROR4__(v620, 8);
                                                                *(v618 - 5) = v622;
                                                                v623 = __ROR4__(v621, 8);
                                                                *(v618 - 1) = v623;
                                                                v624 = __ROR4__(v622, 8);
                                                                *(v618 - 6) = v624;
                                                                v625 = __ROR4__(v623, 8);
                                                                *(v618 - 2) = v625;
                                                                v626 = __ROR4__(v624, 8);
                                                                v627 = __ROR4__(v625, 8);
                                                                *(v618 - 7) = v626;
                                                                *(v618 - 3) = v627;
                                                                v599 = __ROR4__(v627, 8);
                                                                v121 = v1255-- == 1;
                                                                v1234 = v603;
                                                                v598 = (unsigned __int8 *)v1241;
                                                                LODWORD(v1232) = v618 + 8;
                                                                v597 = __ROR4__(v626, 8);
                                                                HIDWORD(dwBytes) = v597;
                                                                Src = (void *)v600;
                                                              }
                                                              while ( !v121 );
                                                              v583 = Size_4;
                                                              v594 = (char *)v1228;
                                                            }
                                                            *(_QWORD *)&v594[v583] = v595;
                                                            *(_DWORD *)v1006 = 24;
                                                            v628 = GetProcessHeap();
                                                            v629 = HeapAlloc(v628, 8u, *(SIZE_T *)v1006);
                                                            v630 = v629;
                                                            Src = v629;
                                                            if ( v629 )
                                                            {
                                                              v631 = v1243;
                                                              *(_DWORD *)v1006 = v1243;
                                                              *v629 = v1243;
                                                              v632 = GetProcessHeap();
                                                              v633 = HeapAlloc(v632, 8u, *(SIZE_T *)v1006);
                                                              if ( !v633 )
                                                                goto LABEL_1052;
                                                              v630[1] = v633;
                                                              *(_DWORD *)v1006 = v631;
                                                              memcpy(v633, v594, *(size_t *)v1006);
                                                              v630[2] = 160;
                                                              LODWORD(v1068) = 160;
                                                              v634 = GetProcessHeap();
                                                              v635 = HeapAlloc(v634, 8u, v1068);
                                                              if ( !v635 )
                                                                goto LABEL_1052;
                                                              v630[3] = v635;
                                                              qmemcpy(v635, &unk_69D42C10, 0xA0u);
                                                              v630 = Src;
                                                              *(_DWORD *)v1006 = 8;
                                                              *((_DWORD *)Src + 4) = 8;
                                                              v636 = GetProcessHeap();
                                                              v637 = HeapAlloc(v636, 8u, *(SIZE_T *)v1006);
                                                              if ( v637 )
                                                              {
                                                                v630[5] = v637;
                                                                v592 = 0;
                                                                *v637 = dword_69D42CB0;
                                                                v1245 = v630;
                                                                v630 = 0;
                                                                v637[1] = dword_69D42CB4;
                                                              }
                                                              else
                                                              {
LABEL_1052:
                                                                v592 = -1073741801;
                                                              }
                                                              if ( v630 )
                                                              {
                                                                if ( v630[1] )
                                                                {
                                                                  v1069 = (void *)v630[1];
                                                                  v638 = GetProcessHeap();
                                                                  HeapFree(v638, 0, v1069);
                                                                  v630[1] = 0;
                                                                }
                                                                if ( v630[3] )
                                                                {
                                                                  v1070 = (void *)v630[3];
                                                                  v639 = GetProcessHeap();
                                                                  HeapFree(v639, 0, v1070);
                                                                  v630[3] = 0;
                                                                }
                                                                if ( v630[5] )
                                                                {
                                                                  v1071 = (void *)v630[5];
                                                                  v640 = GetProcessHeap();
                                                                  HeapFree(v640, 0, v1071);
                                                                  v630[5] = 0;
                                                                }
                                                                v641 = GetProcessHeap();
                                                                HeapFree(v641, 0, v630);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v592 = -1073741801;
                                                            }
                                                            if ( v592 < 0 )
                                                            {
                                                              v642 = v1245;
                                                            }
                                                            else
                                                            {
                                                              v642 = 0;
                                                              v1238 = (int)v1245;
                                                            }
                                                            v1072 = (void *)v1228;
                                                            v643 = GetProcessHeap();
                                                            HeapFree(v643, 0, v1072);
                                                            if ( v642 )
                                                            {
                                                              if ( v642[1] )
                                                              {
                                                                v1073 = (void *)v642[1];
                                                                v644 = GetProcessHeap();
                                                                HeapFree(v644, 0, v1073);
                                                                v642[1] = 0;
                                                              }
                                                              if ( v642[3] )
                                                              {
                                                                v1074 = (void *)v642[3];
                                                                v645 = GetProcessHeap();
                                                                HeapFree(v645, 0, v1074);
                                                                v642[3] = 0;
                                                              }
                                                              if ( v642[5] )
                                                              {
                                                                v1075 = (void *)v642[5];
                                                                v646 = GetProcessHeap();
                                                                HeapFree(v646, 0, v1075);
                                                                v642[5] = 0;
                                                              }
                                                              v647 = GetProcessHeap();
                                                              HeapFree(v647, 0, v642);
                                                            }
                                                            v555 = (unsigned int)v1251;
                                                          }
                                                          else
                                                          {
                                                            v592 = -1073741823;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v592 = -1073741811;
                                                        }
                                                        v515 = v592 | 0x10000000;
                                                        if ( v515 < 0 )
                                                          goto LABEL_1284;
                                                        v648 = v1238;
                                                        v649 = *(_DWORD *)v1238;
                                                        LODWORD(v1252) = 4;
                                                        v650 = RtlUIntAdd(4u, v649, (int *)&v1252);
                                                        if ( v650 < 0
                                                          || (v650 = RtlUIntAdd(v1252, 4, (int *)&v1252), v650 < 0)
                                                          || (v650 = RtlUIntAdd(
                                                                       v1252,
                                                                       *(_DWORD *)(v648 + 8),
                                                                       (int *)&v1252),
                                                              v650 < 0)
                                                          || (v650 = RtlUIntAdd(v1252, 4, (int *)&v1252), v650 < 0)
                                                          || (v650 = RtlUIntAdd(
                                                                       v1252,
                                                                       *(_DWORD *)(v648 + 16),
                                                                       (int *)&v1252),
                                                              v651 = (void *)v1252,
                                                              v650 < 0) )
                                                        {
                                                          v651 = v1153;
                                                        }
                                                        Src = v651;
                                                        if ( v650 >= 0 )
                                                        {
                                                          *(_DWORD *)v1006 = v651;
                                                          v652 = GetProcessHeap();
                                                          v653 = HeapAlloc(v652, 8u, *(SIZE_T *)v1006);
                                                          v654 = v653;
                                                          if ( v653 )
                                                          {
                                                            HIDWORD(dwBytes) = v653;
                                                            *v653 = *(_DWORD *)v1238;
                                                            v650 = RtlUIntAdd(
                                                                     (unsigned int)v653,
                                                                     4,
                                                                     (int *)&dwBytes + 1);
                                                            if ( v650 >= 0 )
                                                            {
                                                              v655 = (int *)v1238;
                                                              *(_DWORD *)v1006 = *(_DWORD *)v1238;
                                                              memcpy(
                                                                (void *)HIDWORD(dwBytes),
                                                                *(const void **)(v1238 + 4),
                                                                *(size_t *)v1006);
                                                              v650 = RtlUIntAdd(
                                                                       HIDWORD(dwBytes),
                                                                       *v655,
                                                                       (int *)&dwBytes + 1);
                                                              if ( v650 >= 0 )
                                                              {
                                                                v656 = HIDWORD(dwBytes);
                                                                *(_DWORD *)HIDWORD(dwBytes) = *(_DWORD *)(v1238 + 8);
                                                                v650 = RtlUIntAdd(v656, 4, (int *)&dwBytes + 1);
                                                                if ( v650 >= 0 )
                                                                {
                                                                  v657 = v1238;
                                                                  *(_DWORD *)v1006 = *(_DWORD *)(v1238 + 8);
                                                                  memcpy(
                                                                    (void *)HIDWORD(dwBytes),
                                                                    *(const void **)(v1238 + 12),
                                                                    *(size_t *)v1006);
                                                                  v650 = RtlUIntAdd(
                                                                           HIDWORD(dwBytes),
                                                                           *(_DWORD *)(v657 + 8),
                                                                           (int *)&dwBytes + 1);
                                                                  if ( v650 >= 0 )
                                                                  {
                                                                    v658 = HIDWORD(dwBytes);
                                                                    *(_DWORD *)HIDWORD(dwBytes) = *(_DWORD *)(v1238 + 16);
                                                                    v650 = RtlUIntAdd(v658, 4, (int *)&dwBytes + 1);
                                                                    if ( v650 >= 0 )
                                                                    {
                                                                      v659 = v1238;
                                                                      *(_DWORD *)v1006 = *(_DWORD *)(v1238 + 16);
                                                                      memcpy(
                                                                        (void *)HIDWORD(dwBytes),
                                                                        *(const void **)(v1238 + 20),
                                                                        *(size_t *)v1006);
                                                                      v650 = RtlUIntAdd(
                                                                               HIDWORD(dwBytes),
                                                                               *(_DWORD *)(v659 + 16),
                                                                               (int *)&dwBytes + 1);
                                                                      if ( v650 >= 0 )
                                                                      {
                                                                        HIDWORD(v1232) = v654;
                                                                        v654 = 0;
                                                                        v1231 = (char *)Src;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                            if ( v654 )
                                                            {
                                                              v660 = GetProcessHeap();
                                                              HeapFree(v660, 0, v654);
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v650 = -1073741801;
                                                          }
                                                        }
                                                        v515 = v650 | 0x10000000;
                                                        if ( v515 < 0 )
                                                          goto LABEL_1284;
                                                        v1234 = 0;
                                                        Src = 0;
                                                        v1209 = 8;
                                                        v661 = RtlUIntAdd(8u, (int)v1226, (int *)&v1209);
                                                        v515 = v661 | 0x10000000;
                                                        if ( v661 < 0 )
                                                          goto LABEL_1131;
                                                        v662 = (v1209 + 7) & 0xFFFFFFF8;
                                                        if ( v662 < v1209 )
                                                        {
                                                          v515 = -1073741675;
                                                          goto LABEL_1101;
                                                        }
                                                        v1208 = (v1209 + 7) & 0xFFFFFFF8;
                                                        v515 = RtlUIntAdd(v662, 8, (int *)&v1208);
                                                        v663 = (HMODULE)v1208;
                                                        if ( v515 < 0 )
LABEL_1101:
                                                          v663 = v1183[1];
                                                        v1245 = v663;
                                                        if ( v515 < 0 )
                                                          goto LABEL_1131;
                                                        if ( !(_DWORD)dwBytes || v555 <= 1 )
                                                          goto LABEL_1104;
                                                        v664 = (_DWORD *)dwBytes;
                                                        v665 = 0;
                                                        v1241 = dwBytes;
                                                        do
                                                        {
                                                          LODWORD(v1232) = *v664;
                                                          v515 = RtlUIntAdd((unsigned int)v664, 4, (int *)&v1241);
                                                          if ( v515 < 0 )
                                                            goto LABEL_1131;
                                                          v515 = RtlUIntAdd(v1241, v1232, (int *)&v1241);
                                                          if ( v515 < 0 )
                                                            goto LABEL_1131;
                                                          v664 = (_DWORD *)v1241;
                                                          ++v665;
                                                        }
                                                        while ( !v665 );
                                                        v666 = *(_DWORD *)v1241;
                                                        v515 = RtlUIntAdd(v1241, 4, (int *)&v1241);
                                                        if ( v515 < 0 )
                                                          goto LABEL_1131;
                                                        v1234 = v666;
                                                        if ( v555 <= 2 )
                                                        {
LABEL_1104:
                                                          v515 = -1073741811;
                                                          goto LABEL_1131;
                                                        }
                                                        v667 = dwBytes;
                                                        for ( i1 = 0; i1 < 2; ++i1 )
                                                        {
                                                          v669 = v667 + 4;
                                                          if ( v667 + 4 < v667 )
                                                          {
                                                            v515 = -1073741675;
                                                            goto LABEL_1131;
                                                          }
                                                          v667 = *(_DWORD *)v667 + v669;
                                                          v670 = v667;
                                                          if ( v667 < v669 )
                                                            v667 = -1;
                                                          v515 = v670 < v669 ? 0xC0000095 : 0;
                                                          if ( v670 < v669 )
                                                            goto LABEL_1119;
                                                        }
                                                        v671 = *(void **)v667;
                                                        v515 = RtlUIntAdd(v667, 4, (int *)&v1232);
                                                        if ( v515 < 0 )
LABEL_1119:
                                                          v671 = Src;
                                                        if ( v515 < 0
                                                          || (LODWORD(v1252) = 4,
                                                              v515 = RtlUIntAdd(4u, (int)v1245, (int *)&v1252),
                                                              v515 < 0)
                                                          || (v515 = RtlUIntAdd(v1252, 4, (int *)&v1252), v515 < 0)
                                                          || (v515 = RtlUIntAdd(v1252, v1234, (int *)&v1252), v515 < 0)
                                                          || (v515 = RtlUIntAdd(v1252, 4, (int *)&v1252), v515 < 0)
                                                          || (v515 = RtlUIntAdd(v1252, (int)v671, (int *)&v1252),
                                                              v515 < 0) )
                                                        {
LABEL_1131:
                                                          v672 = HIDWORD(v1252);
                                                          goto LABEL_1132;
                                                        }
                                                        if ( (unsigned int)v1252 > 0x400000 )
                                                        {
                                                          v515 = -2147418113;
                                                          goto LABEL_1284;
                                                        }
                                                        v672 = v1252;
                                                        HIDWORD(v1252) = v1252;
LABEL_1132:
                                                        if ( v515 < 0 )
                                                          goto LABEL_1284;
                                                        *(_DWORD *)v1006 = v672;
                                                        v673 = GetProcessHeap();
                                                        v674 = HeapAlloc(v673, 8u, *(SIZE_T *)v1006);
                                                        if ( v674 )
                                                        {
                                                          v675 = v674;
                                                          v1239 = v674;
                                                          v515 = 0x10000000;
                                                        }
                                                        else
                                                        {
                                                          v675 = v1239;
                                                          v515 = -805306345;
                                                        }
                                                        if ( v515 < 0 )
                                                          goto LABEL_1284;
                                                        if ( !HIDWORD(v1232) || !v675 )
                                                        {
                                                          v515 = -2147024809;
                                                          goto LABEL_1284;
                                                        }
                                                        v1160 = 0;
                                                        v1158[0] = HIDWORD(v1232);
                                                        v1158[2] = (unsigned int)v1231;
                                                        v1158[1] = (unsigned int)v675;
                                                        v1159 = v672;
                                                        if ( !GetModuleHandleExW(1u, L"ntdll.dll", v1183) )
                                                        {
                                                          v676 = GetLastError();
                                                          v515 = v676;
                                                          v677 = v676 < 0;
                                                          if ( v676 > 0 )
                                                          {
                                                            v515 = (unsigned __int16)v676 | 0x80070000;
                                                            v677 = 1;
                                                          }
                                                          goto LABEL_1143;
                                                        }
                                                        v678 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(v1183[0], "NtQuerySystemInformation");
                                                        if ( v678 )
                                                        {
                                                          v680 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))v678)(
                                                                   v678,
                                                                   134,
                                                                   v1158,
                                                                   20,
                                                                   0);
                                                          v515 = v680 | 0x10000000;
                                                          if ( v680 < 0 )
                                                          {
                                                            v672 = HIDWORD(v1252);
                                                          }
                                                          else
                                                          {
                                                            v672 = v1159;
                                                            HIDWORD(v1252) = v1159;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v679 = GetLastError();
                                                          v515 = v679;
                                                          v677 = v679 < 0;
                                                          if ( v679 > 0 )
                                                          {
                                                            v515 = (unsigned __int16)v679 | 0x80070000;
                                                            v677 = 1;
                                                          }
                                                          v672 = HIDWORD(v1252);
LABEL_1143:
                                                          if ( !v677 )
                                                            v515 = -2147467259;
                                                        }
                                                        if ( v515 == -805306333 )
                                                        {
                                                          v515 = -2147024774;
                                                          goto LABEL_1284;
                                                        }
                                                        if ( v515 < 0 )
                                                          goto LABEL_1284;
                                                        v681 = 0;
                                                        if ( v672 < 4 )
                                                          goto LABEL_1156;
                                                        v683 = *(_DWORD *)v1239;
                                                        v684 = (char *)v1239 + 4;
                                                        v1245 = *(_DWORD **)v1239;
                                                        if ( (char *)v1239 + 4 >= v1239 )
                                                        {
                                                          if ( v672 - 4 < v683 )
                                                            goto LABEL_1156;
                                                          v685 = (unsigned int *)&v684[v683];
                                                          if ( &v684[v683] >= v684 && v683 + 4 >= 4 )
                                                          {
                                                            if ( HIDWORD(v1252) - (v683 + 4) < 4 )
                                                              goto LABEL_1156;
                                                            v686 = *v685;
                                                            Size = (int)(v685 + 1);
                                                            if ( v685 + 1 >= v685 )
                                                            {
                                                              v687 = v683 + 8;
                                                              if ( v683 + 8 >= v683 + 4 )
                                                              {
                                                                if ( HIDWORD(v1252) - v687 < v686 )
                                                                  goto LABEL_1156;
                                                                if ( Size + v686 >= Size && v687 + v686 >= v687 )
                                                                {
                                                                  if ( HIDWORD(v1252) - (v687 + v686) < 4 )
                                                                    goto LABEL_1156;
                                                                  v688 = *(_DWORD *)(v686 + Size);
                                                                  Src = (void *)(v686 + Size + 4);
                                                                  LODWORD(v1232) = v688;
                                                                  if ( (unsigned int)Src >= v686 + Size )
                                                                  {
                                                                    v689 = v687 + v686;
                                                                    v690 = v687 + v686 + 4;
                                                                    if ( v690 >= v689 )
                                                                    {
                                                                      if ( HIDWORD(v1252) - v690 < v688 )
                                                                        goto LABEL_1156;
                                                                      v1234 = v690 + v688;
                                                                      if ( v690 + v688 >= v690 )
                                                                      {
                                                                        if ( HIDWORD(v1252) == v1234
                                                                          && (_DWORD *)((char *)v1245 + v686 + v688 + 12) == (_DWORD *)HIDWORD(v1252) )
                                                                        {
                                                                          *(_DWORD *)v1006 = 24;
                                                                          v691 = GetProcessHeap();
                                                                          v692 = HeapAlloc(v691, 8u, *(SIZE_T *)v1006);
                                                                          if ( !v692 )
                                                                          {
                                                                            v682 = -1073741801;
                                                                            goto LABEL_1198;
                                                                          }
                                                                          if ( v1239 == (LPVOID)-4 )
                                                                          {
                                                                            *v692 = 0;
                                                                            v692[1] = 0;
                                                                          }
                                                                          else
                                                                          {
                                                                            *(_DWORD *)v1006 = v1245;
                                                                            *v692 = v1245;
                                                                            v693 = GetProcessHeap();
                                                                            v694 = HeapAlloc(v693, 8u, *(SIZE_T *)v1006);
                                                                            if ( !v694 )
                                                                              goto LABEL_1178;
                                                                            v692[1] = v694;
                                                                            *(_DWORD *)v1006 = v1245;
                                                                            memcpy(
                                                                              v694,
                                                                              (char *)v1239 + 4,
                                                                              *(size_t *)v1006);
                                                                          }
                                                                          if ( Size )
                                                                          {
                                                                            *(_DWORD *)v1006 = v686;
                                                                            v692[2] = v686;
                                                                            v695 = GetProcessHeap();
                                                                            v696 = HeapAlloc(v695, 8u, *(SIZE_T *)v1006);
                                                                            if ( v696 )
                                                                            {
                                                                              v692[3] = v696;
                                                                              *(_DWORD *)v1006 = v686;
                                                                              memcpy(
                                                                                v696,
                                                                                (const void *)Size,
                                                                                *(size_t *)v1006);
                                                                              goto LABEL_1185;
                                                                            }
LABEL_1178:
                                                                            v682 = -1073741801;
                                                                          }
                                                                          else
                                                                          {
                                                                            v692[2] = 0;
                                                                            v692[3] = 0;
LABEL_1185:
                                                                            if ( Src )
                                                                            {
                                                                              v697 = v1232;
                                                                              *(_DWORD *)v1006 = v1232;
                                                                              v692[4] = v1232;
                                                                              v698 = GetProcessHeap();
                                                                              v699 = HeapAlloc(
                                                                                       v698,
                                                                                       8u,
                                                                                       *(SIZE_T *)v1006);
                                                                              if ( !v699 )
                                                                                goto LABEL_1178;
                                                                              v692[5] = v699;
                                                                              *(_DWORD *)v1006 = v697;
                                                                              memcpy(v699, Src, *(size_t *)v1006);
                                                                            }
                                                                            else
                                                                            {
                                                                              v692[4] = 0;
                                                                              v692[5] = 0;
                                                                            }
                                                                            v681 = v692;
                                                                            v692 = 0;
                                                                            v682 = 0;
                                                                          }
                                                                          if ( v692 )
                                                                          {
                                                                            if ( v692[1] )
                                                                            {
                                                                              v1076 = (void *)v692[1];
                                                                              v700 = GetProcessHeap();
                                                                              HeapFree(v700, 0, v1076);
                                                                              v692[1] = 0;
                                                                            }
                                                                            if ( v692[3] )
                                                                            {
                                                                              v1077 = (void *)v692[3];
                                                                              v701 = GetProcessHeap();
                                                                              HeapFree(v701, 0, v1077);
                                                                              v692[3] = 0;
                                                                            }
                                                                            if ( v692[5] )
                                                                            {
                                                                              v1078 = (void *)v692[5];
                                                                              v702 = GetProcessHeap();
                                                                              HeapFree(v702, 0, v1078);
                                                                              v692[5] = 0;
                                                                            }
                                                                            v703 = GetProcessHeap();
                                                                            HeapFree(v703, 0, v692);
                                                                          }
LABEL_1198:
                                                                          if ( v682 >= 0 )
                                                                          {
                                                                            v1247 = v681;
                                                                            v681 = 0;
                                                                          }
                                                                          if ( v681 )
                                                                          {
                                                                            if ( v681[1] )
                                                                            {
                                                                              v1079 = (void *)v681[1];
                                                                              v704 = GetProcessHeap();
                                                                              HeapFree(v704, 0, v1079);
                                                                              v681[1] = 0;
                                                                            }
                                                                            if ( v681[3] )
                                                                            {
                                                                              v1080 = (void *)v681[3];
                                                                              v705 = GetProcessHeap();
                                                                              HeapFree(v705, 0, v1080);
                                                                              v681[3] = 0;
                                                                            }
                                                                            if ( v681[5] )
                                                                            {
                                                                              v1081 = (void *)v681[5];
                                                                              v706 = GetProcessHeap();
                                                                              HeapFree(v706, 0, v1081);
                                                                              v681[5] = 0;
                                                                            }
                                                                            v707 = GetProcessHeap();
                                                                            HeapFree(v707, 0, v681);
                                                                          }
LABEL_1209:
                                                                          v515 = v682 | 0x10000000;
                                                                          v708 = v1247;
                                                                          if ( v515 < 0 )
                                                                            goto LABEL_1285;
                                                                          v709 = 0;
                                                                          Size_4 = 0;
                                                                          v1235 = 0;
                                                                          if ( !v1247
                                                                            || (v710 = (unsigned __int8 *)*((_DWORD *)v1247 + 1),
                                                                                (v1226 = v710) == 0) )
                                                                          {
                                                                            v515 = -805306355;
                                                                            goto LABEL_1285;
                                                                          }
                                                                          v711 = *(_DWORD *)v1247;
                                                                          if ( !*(_DWORD *)v1247 )
                                                                          {
                                                                            v515 = -805306355;
                                                                            goto LABEL_1284;
                                                                          }
                                                                          v1231 = 0;
                                                                          v712 = v711 - 8;
                                                                          *(_DWORD *)v1006 = v712;
                                                                          Size = v712;
                                                                          v713 = GetProcessHeap();
                                                                          v714 = HeapAlloc(v713, 0, *(SIZE_T *)v1006);
                                                                          LODWORD(v1232) = v714;
                                                                          if ( !v714 )
                                                                            goto LABEL_1248;
                                                                          LODWORD(v1243) = v714;
                                                                          v1254 = -1419157410;
                                                                          v715 = 0;
                                                                          v1251 = v710;
                                                                          v1255 = 133239679;
                                                                          v716 = 0;
                                                                          v717 = v712 & 7;
                                                                          if ( (v712 & 7) != 0 )
                                                                          {
                                                                            v1242 = 0;
                                                                            v1241 = 0;
                                                                            Src = 0;
                                                                            v718 = (unsigned __int8 *)v1251;
                                                                            v719 = 56;
                                                                            do
                                                                            {
                                                                              v720 = *v718++;
                                                                              if ( v715 >= 4 )
                                                                                v1242 |= v720 << v719;
                                                                              else
                                                                                v1241 |= v720 << (v719 - 32);
                                                                              v719 -= 8;
                                                                              v715 = (int)Src + 1;
                                                                              Src = (void *)v715;
                                                                            }
                                                                            while ( v715 < v717 );
                                                                            v721 = v718;
                                                                            v712 = Size;
                                                                            v1251 = v721;
                                                                            v722 = v1241 ^ 0x92F65A5;
                                                                            v723 = v1242 ^ 0x699A899C;
                                                                            HIDWORD(v1252) = v1241 ^ 0x92F65A5;
                                                                            v724 = 0;
                                                                            HIDWORD(dwBytes) = v1242 ^ 0x699A899C;
                                                                            v1245 = (_DWORD *)(v1241 ^ 0x92F65A5);
                                                                            v1259 = (LPVOID)(v1242 ^ 0x699A899C);
                                                                            if ( v717 )
                                                                            {
                                                                              v725 = (_BYTE *)v1243;
                                                                              do
                                                                              {
                                                                                Src = v725 + 1;
                                                                                if ( v724 >= 4 )
                                                                                {
                                                                                  v1259 = (LPVOID)__ROL4__(v1259, 8);
                                                                                  v726 = (char)v1259;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1245 = (_DWORD *)__ROL4__(v1245, 8);
                                                                                  v726 = (char)v1245;
                                                                                }
                                                                                *v725 = v726;
                                                                                ++v724;
                                                                                v725 = Src;
                                                                              }
                                                                              while ( v724 < v717 );
                                                                              v723 = HIDWORD(dwBytes);
                                                                              v712 = Size;
                                                                              LODWORD(v1243) = Src;
                                                                              v722 = HIDWORD(v1252);
                                                                            }
                                                                            if ( (unsigned int)v717 <= 4 )
                                                                            {
                                                                              HIDWORD(dwBytes) = 0;
                                                                              if ( (unsigned int)v717 < 4 )
                                                                                HIDWORD(v1252) = v722 >> (8 * (4 - v717)) << (8 * (4 - v717));
                                                                            }
                                                                            else
                                                                            {
                                                                              HIDWORD(dwBytes) = v723 >> (8 * (8 - v717)) << (8 * (8 - v717));
                                                                            }
                                                                            v710 = (unsigned __int8 *)v1251;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1242 = -1;
                                                                            v1241 = 0;
                                                                            HIDWORD(dwBytes) = 0;
                                                                            HIDWORD(v1252) = 0;
                                                                          }
                                                                          v1234 = v712 >> 3;
                                                                          if ( v712 >> 3 )
                                                                          {
                                                                            v1251 = (void *)HIWORD(v1255);
                                                                            v1246 = 4991;
                                                                            v727 = HIDWORD(v1252);
                                                                            LODWORD(v1252) = 24670;
                                                                            v1244 = (LPVOID)HIWORD(v1254);
                                                                            v1255 = -1399295199;
                                                                            v728 = v710 + 2;
                                                                            Src = (void *)(v1243 + 7);
                                                                            do
                                                                            {
                                                                              v729 = v728[1] | ((*v728 | ((*(v728 - 1) | (*(v728 - 2) << 8)) << 8)) << 8);
                                                                              v730 = v729 ^ v727;
                                                                              v731 = v728[5] | ((v728[4] | ((v728[3] | (v728[2] << 8)) << 8)) << 8);
                                                                              v1228 = (int)(v728 + 8);
                                                                              v732 = v1255 ^ v730 ^ v731 ^ HIDWORD(dwBytes);
                                                                              HIDWORD(v1252) = (__ROL4__(v732, 10)
                                                                                              + v1246
                                                                                              * __ROL4__(
                                                                                                  v732 + 1419157410,
                                                                                                  5)) ^ v730;
                                                                              v733 = ((_DWORD)v1244
                                                                                    * __ROR4__(
                                                                                        HIDWORD(v1252) + 133239679,
                                                                                        9)
                                                                                    - __ROL4__(HIDWORD(v1252), 2)) ^ v732;
                                                                              HIDWORD(v1252) ^= v1252 * (v733 - v1246)
                                                                                              - (v733 >> 13);
                                                                              v734 = ((_DWORD)v1251
                                                                                    * __ROL4__(
                                                                                        (unsigned int)v1244 ^ HIDWORD(v1252),
                                                                                        6)
                                                                                    - __ROL4__(HIDWORD(v1252), 2)) ^ v733;
                                                                              HIDWORD(v1252) ^= 133239679
                                                                                              - (v734 ^ 0xAB69605E);
                                                                              v735 = ((_DWORD)v1244
                                                                                    * (v1246 ^ HIDWORD(v1252))) ^ __ROR4__(HIDWORD(v1252), 6) ^ v734;
                                                                              HIDWORD(v1252) ^= __ROL4__(v735, 2)
                                                                                              + v1252
                                                                                              * __ROR4__(
                                                                                                  v735 + 133239679,
                                                                                                  15);
                                                                              v736 = ((_DWORD)v1251
                                                                                    * __ROR4__(
                                                                                        HIDWORD(v1252) + 1419157410,
                                                                                        14)
                                                                                    - __ROL4__(HIDWORD(v1252), 8)) ^ v735;
                                                                              v737 = __ROR4__(v736, 10) ^ (v1246 * __ROR4__(v736 ^ 0xAB69605E, 12)) ^ HIDWORD(v1252);
                                                                              v738 = (v737 >> 10) ^ ((_DWORD)v1244 * ((unsigned int)v1251 ^ v737)) ^ v736;
                                                                              HIDWORD(v1252) = ((_DWORD)v1251
                                                                                              * (v1252
                                                                                               + __ROR4__(~v738, 5))) ^ v737;
                                                                              HIDWORD(dwBytes) = v738 ^ (HIDWORD(v1252) - (_DWORD)v1251) ^ 0xAB69605E;
                                                                              v739 = ((HIDWORD(dwBytes) >> 2)
                                                                                    + v1246
                                                                                    * __ROL4__(
                                                                                        (unsigned int)v1251 ^ HIDWORD(dwBytes),
                                                                                        2)) ^ HIDWORD(v1252);
                                                                              HIDWORD(dwBytes) ^= __ROL4__(v739, 7)
                                                                                                + (_DWORD)v1244
                                                                                                * __ROR4__(
                                                                                                    v739 - 133239679,
                                                                                                    6);
                                                                              v740 = (v1252 * (v1246 ^ HIDWORD(dwBytes))
                                                                                    + __ROR4__(HIDWORD(dwBytes), 9)) ^ v739;
                                                                              HIDWORD(dwBytes) ^= __ROL4__(v740, 7)
                                                                                                + (_DWORD)v1251
                                                                                                * __ROL4__(
                                                                                                    (unsigned int)v1244 ^ v740,
                                                                                                    5);
                                                                              v741 = v740 ^ HIDWORD(dwBytes) ^ 0xAC987321;
                                                                              HIDWORD(dwBytes) ^= v1246
                                                                                                * (__ROR4__(v741, 3)
                                                                                                 - (_DWORD)v1244);
                                                                              v742 = (v1252
                                                                                    * __ROR4__(
                                                                                        HIDWORD(dwBytes) - 133239679,
                                                                                        1)
                                                                                    - __ROR4__(HIDWORD(dwBytes), 6)) ^ v741;
                                                                              HIDWORD(dwBytes) ^= __ROL4__(v742, 14)
                                                                                                + (_DWORD)v1251
                                                                                                * __ROL4__(
                                                                                                    v742 - 1419157410,
                                                                                                    3);
                                                                              v743 = (v1246
                                                                                    * __ROL4__(
                                                                                        HIDWORD(dwBytes) - 1419157410,
                                                                                        15)
                                                                                    - __ROR4__(HIDWORD(dwBytes), 14)) ^ v742;
                                                                              HIDWORD(dwBytes) ^= (v743 >> 3) ^ ((_DWORD)v1244 * (v1252 ^ v743));
                                                                              v744 = v1242 ^ HIDWORD(dwBytes);
                                                                              v745 = v1241 ^ __ROL4__(
                                                                                               HIDWORD(dwBytes),
                                                                                               2) ^ (v1252 * __ROL4__(HIDWORD(dwBytes) ^ 0x7F1137F, 4)) ^ v743;
                                                                              HIDWORD(v1252) = v745;
                                                                              v746 = Src;
                                                                              v1241 = v729;
                                                                              v1242 = v731;
                                                                              *((char *)Src - 4) = v745;
                                                                              *v746 = v744;
                                                                              v747 = __ROR4__(v745, 8);
                                                                              *(v746 - 5) = v747;
                                                                              v748 = __ROR4__(v744, 8);
                                                                              *(v746 - 1) = v748;
                                                                              v749 = __ROR4__(v747, 8);
                                                                              *(v746 - 6) = v749;
                                                                              v750 = __ROR4__(v748, 8);
                                                                              *(v746 - 2) = v750;
                                                                              v751 = __ROR4__(v749, 8);
                                                                              v752 = __ROR4__(v750, 8);
                                                                              *(v746 - 7) = v751;
                                                                              *(v746 - 3) = v752;
                                                                              v727 = __ROR4__(v751, 8);
                                                                              v121 = v1234-- == 1;
                                                                              Src = v746 + 8;
                                                                              v728 = (unsigned __int8 *)v1228;
                                                                              HIDWORD(dwBytes) = __ROR4__(v752, 8);
                                                                            }
                                                                            while ( !v121 );
                                                                            v712 = Size;
                                                                          }
                                                                          v753 = (void *)v1232;
                                                                          for ( i2 = 0; i2 < v712; ++i2 )
                                                                            v716 ^= *(_BYTE *)(i2 + v1232);
                                                                          if ( v716 == *(_QWORD *)&v1226[v712] )
                                                                          {
                                                                            v755 = (int)v1231;
                                                                            v709 = (int *)v1232;
                                                                            v753 = 0;
                                                                          }
                                                                          else
                                                                          {
                                                                            v709 = v1235;
                                                                            v755 = -1073425151;
                                                                            v712 = Size_4;
                                                                          }
                                                                          if ( v753 )
                                                                          {
                                                                            v1082 = v753;
                                                                            v756 = GetProcessHeap();
                                                                            HeapFree(v756, 0, v1082);
                                                                          }
                                                                          if ( v755 >= 0 )
                                                                          {
                                                                            v1230 = v709;
                                                                            v515 = 0x10000000;
                                                                            v709 = 0;
                                                                            v1229 = (char *)v712;
                                                                          }
                                                                          else
                                                                          {
LABEL_1248:
                                                                            v515 = -805306367;
                                                                          }
                                                                          if ( v709 )
                                                                          {
                                                                            v757 = GetProcessHeap();
                                                                            HeapFree(v757, 0, v709);
                                                                          }
                                                                          if ( v515 < 0 )
                                                                            goto LABEL_1284;
                                                                          if ( (unsigned int)v1229 < 4 )
                                                                            goto LABEL_1253;
                                                                          Src = *(void **)v1230;
                                                                          if ( (char *)v1230 + 4 >= v1230 )
                                                                          {
                                                                            if ( (unsigned int)(v1229 - 4) < 4 )
                                                                              goto LABEL_1253;
                                                                            v759 = (char *)*((_DWORD *)v1230 + 1);
                                                                            v760 = (char *)v1230 + 8;
                                                                            if ( (char *)v1230 + 8 >= (char *)v1230 + 4 )
                                                                            {
                                                                              if ( v1229 - 8 < v759 )
                                                                                goto LABEL_1253;
                                                                              if ( (unsigned int)v759 < 0xFFFFFFF8 )
                                                                              {
                                                                                v761 = (unsigned int)&v760[(_DWORD)v759];
                                                                                if ( (char *)v1230 + (int)v1229 < &v760[(_DWORD)v759]
                                                                                  || (unsigned int)(v1229 - v759 - 8) >= 8 )
                                                                                {
                                                                                  goto LABEL_1253;
                                                                                }
                                                                                v762 = 0;
                                                                                v1245 = 0;
                                                                                if ( v1230 == (LPVOID)-8 )
                                                                                  goto LABEL_1271;
                                                                                v763 = (char *)v1230 + 8;
                                                                                if ( v761 >= (unsigned int)v760 )
                                                                                {
                                                                                  if ( v761 > (unsigned int)v760 )
                                                                                  {
                                                                                    while ( 1 )
                                                                                    {
                                                                                      if ( v763 + 4 < v763 )
                                                                                        goto LABEL_1282;
                                                                                      if ( (unsigned int)(v763 + 4) > v761 )
                                                                                        goto LABEL_1274;
                                                                                      if ( *(_DWORD *)v763 >= 0xFFFFFFFC )
                                                                                        break;
                                                                                      v764 = &v763[*(_DWORD *)v763 + 4];
                                                                                      if ( v764 < v763 )
                                                                                        goto LABEL_1282;
                                                                                      v763 += *(_DWORD *)v763 + 4;
                                                                                      if ( (unsigned int)v764 > v761 )
                                                                                        goto LABEL_1274;
                                                                                      v1245 = (_DWORD *)((char *)v1245 + 1);
                                                                                      if ( (unsigned int)v764 >= v761 )
                                                                                        goto LABEL_1270;
                                                                                    }
                                                                                    v758 = -1073741675;
LABEL_1279:
                                                                                    if ( v758 >= 0 && Src != v1215 )
LABEL_1253:
                                                                                      v758 = -1073741762;
LABEL_1283:
                                                                                    v515 = v758 | 0x10000000;
LABEL_1284:
                                                                                    v708 = v1247;
LABEL_1285:
                                                                                    if ( v1248 )
                                                                                    {
                                                                                      v1083 = v1248;
                                                                                      v766 = GetProcessHeap();
                                                                                      HeapFree(v766, 0, v1083);
                                                                                    }
                                                                                    v767 = (_DWORD *)v1238;
                                                                                    if ( v1238 )
                                                                                    {
                                                                                      if ( *(_DWORD *)(v1238 + 4) )
                                                                                      {
                                                                                        v1084 = *(void **)(v1238 + 4);
                                                                                        v768 = GetProcessHeap();
                                                                                        HeapFree(v768, 0, v1084);
                                                                                        v767[1] = 0;
                                                                                      }
                                                                                      if ( v767[3] )
                                                                                      {
                                                                                        v1085 = (void *)v767[3];
                                                                                        v769 = GetProcessHeap();
                                                                                        HeapFree(v769, 0, v1085);
                                                                                        v767[3] = 0;
                                                                                      }
                                                                                      if ( v767[5] )
                                                                                      {
                                                                                        v1086 = (void *)v767[5];
                                                                                        v770 = GetProcessHeap();
                                                                                        HeapFree(v770, 0, v1086);
                                                                                        v767[5] = 0;
                                                                                      }
                                                                                      v771 = GetProcessHeap();
                                                                                      HeapFree(v771, 0, v767);
                                                                                    }
                                                                                    if ( HIDWORD(v1232) )
                                                                                    {
                                                                                      v1087 = (void *)HIDWORD(v1232);
                                                                                      v772 = GetProcessHeap();
                                                                                      HeapFree(v772, 0, v1087);
                                                                                    }
                                                                                    if ( v1239 )
                                                                                    {
                                                                                      v1088 = v1239;
                                                                                      v773 = GetProcessHeap();
                                                                                      HeapFree(v773, 0, v1088);
                                                                                    }
                                                                                    if ( v708 )
                                                                                    {
                                                                                      if ( v708[1] )
                                                                                      {
                                                                                        v1089 = (void *)v708[1];
                                                                                        v774 = GetProcessHeap();
                                                                                        HeapFree(v774, 0, v1089);
                                                                                        v708[1] = 0;
                                                                                      }
                                                                                      if ( v708[3] )
                                                                                      {
                                                                                        v1090 = (void *)v708[3];
                                                                                        v775 = GetProcessHeap();
                                                                                        HeapFree(v775, 0, v1090);
                                                                                        v708[3] = 0;
                                                                                      }
                                                                                      if ( v708[5] )
                                                                                      {
                                                                                        v1091 = (void *)v708[5];
                                                                                        v776 = GetProcessHeap();
                                                                                        HeapFree(v776, 0, v1091);
                                                                                        v708[5] = 0;
                                                                                      }
                                                                                      v777 = GetProcessHeap();
                                                                                      HeapFree(v777, 0, v708);
                                                                                    }
                                                                                    if ( v1230 )
                                                                                    {
                                                                                      v1092 = v1230;
                                                                                      v778 = GetProcessHeap();
                                                                                      HeapFree(v778, 0, v1092);
                                                                                    }
                                                                                    if ( v515 < 0 )
                                                                                      goto LABEL_892;
                                                                                    if ( !v1215 )
                                                                                      goto LABEL_1311;
                                                                                    if ( !v1217 )
                                                                                    {
                                                                                      v515 = -1073741811;
                                                                                      goto LABEL_1314;
                                                                                    }
                                                                                    v780 = *(_DWORD *)v1217;
                                                                                    Src = v1217;
                                                                                    v515 = RtlUIntAdd(
                                                                                             (unsigned int)v1217,
                                                                                             4,
                                                                                             (int *)&Src);
                                                                                    if ( v515 < 0 )
                                                                                    {
                                                                                      v780 = v1152;
                                                                                      v781 = v1151;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v781 = v780 != 0 ? (int *)Src : 0;
                                                                                    }
                                                                                    if ( v515 < 0 )
                                                                                    {
LABEL_1314:
                                                                                      v779 = HIDWORD(v1243);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      if ( v780 != 4 )
                                                                                        goto LABEL_951;
                                                                                      v779 = *v781;
                                                                                      HIDWORD(v1243) = v779;
                                                                                    }
                                                                                    if ( v515 < 0 )
                                                                                      goto LABEL_892;
                                                                                    if ( v779 == -805306333 )
                                                                                    {
                                                                                      v779 = -2147024774;
                                                                                      HIDWORD(v1243) = -2147024774;
                                                                                    }
                                                                                    if ( v779 != -2147024774 )
                                                                                    {
                                                                                      v515 = v779;
                                                                                      if ( v779 < 0 )
                                                                                        goto LABEL_892;
                                                                                    }
                                                                                    if ( v1215 != (_DWORD *)6 )
                                                                                      goto LABEL_1311;
                                                                                    if ( v1217 )
                                                                                    {
                                                                                      v1251 = v1217;
                                                                                      v782 = *(_DWORD *)v1217;
                                                                                      v515 = RtlUIntAdd(
                                                                                               (unsigned int)v1217,
                                                                                               4,
                                                                                               (int *)&v1251);
                                                                                      if ( v515 < 0
                                                                                        || (v515 = RtlUIntAdd(
                                                                                                     (unsigned int)v1251,
                                                                                                     v782,
                                                                                                     (int *)&v1251),
                                                                                            v515 < 0)
                                                                                        || (v783 = *(_DWORD *)v1251,
                                                                                            v515 = RtlUIntAdd(
                                                                                                     (unsigned int)v1251,
                                                                                                     4,
                                                                                                     (int *)&v1251),
                                                                                            v515 < 0) )
                                                                                      {
                                                                                        v783 = v1150;
                                                                                        v784 = v1149;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v784 = v783 != 0 ? v1251 : 0;
                                                                                      }
                                                                                      if ( v515 < 0 )
                                                                                      {
                                                                                        v1259 = v1174;
                                                                                        v1245 = v1173;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        if ( v783 != 8 )
                                                                                          goto LABEL_951;
                                                                                        v1245 = *(_DWORD **)v784;
                                                                                        v1259 = (LPVOID)*((_DWORD *)v784 + 1);
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v515 = -1073741811;
                                                                                      v1259 = v1174;
                                                                                      v1245 = v1173;
                                                                                    }
                                                                                    if ( v515 < 0 )
                                                                                      goto LABEL_892;
                                                                                    if ( v1217 )
                                                                                    {
                                                                                      v785 = (unsigned int)v1217;
                                                                                      for ( i3 = 0; i3 < 2; ++i3 )
                                                                                      {
                                                                                        v787 = v785 + 4;
                                                                                        if ( v785 + 4 < v785 )
                                                                                        {
                                                                                          v515 = -1073741675;
                                                                                          goto LABEL_1354;
                                                                                        }
                                                                                        v785 = *(_DWORD *)v785 + v787;
                                                                                        v788 = v785;
                                                                                        if ( v785 < v787 )
                                                                                          v785 = -1;
                                                                                        Src = (void *)v785;
                                                                                        v515 = v788 < v787
                                                                                             ? 0xC0000095
                                                                                             : 0;
                                                                                        if ( v788 < v787 )
                                                                                          goto LABEL_1349;
                                                                                      }
                                                                                      v789 = *(_DWORD *)v785;
                                                                                      v515 = RtlUIntAdd(
                                                                                               v785,
                                                                                               4,
                                                                                               (int *)&Src);
                                                                                      if ( v515 < 0 )
                                                                                      {
LABEL_1349:
                                                                                        v789 = v1148;
                                                                                        v790 = v1147;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v790 = v789 != 0
                                                                                             ? (int *)Src
                                                                                             : 0;
                                                                                      }
                                                                                      if ( v515 >= 0 )
                                                                                      {
                                                                                        if ( v789 != 4 )
                                                                                          goto LABEL_951;
                                                                                        v791 = *v790;
                                                                                        goto LABEL_1355;
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v515 = -1073741811;
                                                                                    }
LABEL_1354:
                                                                                    v791 = v1207[2];
LABEL_1355:
                                                                                    v1241 = v791;
                                                                                    if ( v515 < 0 )
                                                                                      goto LABEL_892;
                                                                                    if ( !v1217 )
                                                                                    {
                                                                                      v515 = -1073741811;
                                                                                      goto LABEL_892;
                                                                                    }
                                                                                    v792 = (unsigned int)v1217;
                                                                                    v793 = 0;
                                                                                    while ( 1 )
                                                                                    {
                                                                                      v794 = v792 + 4;
                                                                                      if ( v792 + 4 < v792 )
                                                                                        goto LABEL_979;
                                                                                      v792 = *(_DWORD *)v792 + v794;
                                                                                      v795 = v792;
                                                                                      if ( v792 < v794 )
                                                                                        v792 = -1;
                                                                                      Src = (void *)v792;
                                                                                      v515 = v795 < v794
                                                                                           ? 0xC0000095
                                                                                           : 0;
                                                                                      if ( v795 < v794 )
                                                                                        goto LABEL_1366;
                                                                                      if ( (unsigned int)++v793 >= 3 )
                                                                                      {
                                                                                        v796 = *(_DWORD *)v792;
                                                                                        v1234 = *(_DWORD *)v792;
                                                                                        v515 = RtlUIntAdd(
                                                                                                 v792,
                                                                                                 4,
                                                                                                 (int *)&Src);
                                                                                        if ( v515 < 0 )
                                                                                        {
LABEL_1366:
                                                                                          v797 = v1145;
                                                                                          v1234 = v1146;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v797 = v796 != 0 ? Src : 0;
                                                                                        }
                                                                                        if ( v515 < 0 )
                                                                                          goto LABEL_892;
                                                                                        v798 = (unsigned int)v1217;
                                                                                        v799 = 0;
                                                                                        while ( 1 )
                                                                                        {
                                                                                          v800 = v798 + 4;
                                                                                          if ( v798 + 4 < v798 )
                                                                                            break;
                                                                                          v798 = *(_DWORD *)v798 + v800;
                                                                                          v801 = v798;
                                                                                          if ( v798 < v800 )
                                                                                            v798 = -1;
                                                                                          Src = (void *)v798;
                                                                                          v515 = v801 < v800
                                                                                               ? 0xC0000095
                                                                                               : 0;
                                                                                          if ( v801 < v800 )
                                                                                            goto LABEL_1376;
                                                                                          if ( (unsigned int)++v799 >= 4 )
                                                                                          {
                                                                                            v802 = *(_DWORD *)v798;
                                                                                            v515 = RtlUIntAdd(
                                                                                                     v798,
                                                                                                     4,
                                                                                                     (int *)&Src);
                                                                                            if ( v515 < 0 )
                                                                                            {
LABEL_1376:
                                                                                              v802 = v1144;
                                                                                              v803 = v1143;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v803 = v802 != 0 ? (int *)Src : 0;
                                                                                            }
                                                                                            if ( v515 >= 0 )
                                                                                            {
                                                                                              if ( v802 == 4 )
                                                                                              {
                                                                                                v804 = *v803;
LABEL_1382:
                                                                                                LODWORD(v1243) = v804;
                                                                                                if ( v515 < 0 )
                                                                                                  goto LABEL_892;
                                                                                                v805 = (unsigned int)v1217;
                                                                                                v806 = 0;
                                                                                                while ( 1 )
                                                                                                {
                                                                                                  v807 = v805 + 4;
                                                                                                  if ( v805 + 4 < v805 )
                                                                                                    break;
                                                                                                  v805 = *(_DWORD *)v805 + v807;
                                                                                                  v808 = v805;
                                                                                                  if ( v805 < v807 )
                                                                                                    v805 = -1;
                                                                                                  Src = (void *)v805;
                                                                                                  v515 = v808 < v807 ? 0xC0000095 : 0;
                                                                                                  if ( v808 < v807 )
                                                                                                    goto LABEL_1391;
                                                                                                  if ( (unsigned int)++v806 >= 5 )
                                                                                                  {
                                                                                                    v809 = *(_DWORD *)v805;
                                                                                                    v515 = RtlUIntAdd(v805, 4, (int *)&Src);
                                                                                                    if ( v515 < 0 )
                                                                                                    {
LABEL_1391:
                                                                                                      v809 = v1142;
                                                                                                      v810 = v1141;
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v810 = v809 != 0 ? (int *)Src : 0;
                                                                                                    }
                                                                                                    if ( v515 >= 0 )
                                                                                                    {
                                                                                                      if ( v809 != 4 )
                                                                                                        goto LABEL_951;
                                                                                                      v811 = *v810;
LABEL_1397:
                                                                                                      if ( v515 >= 0 )
                                                                                                      {
                                                                                                        if ( (_DWORD *)v1227 == v1245 && (LPVOID)v1257 == v1259 )
                                                                                                        {
                                                                                                          LODWORD(v1265[0]) = v811;
                                                                                                          if ( (unsigned int)v1243 > 4 )
                                                                                                          {
                                                                                                            v515 = -2147024774;
                                                                                                            v1240 = (HMODULE)v1241;
                                                                                                            goto LABEL_892;
                                                                                                          }
                                                                                                          if ( v1234 > 4 )
                                                                                                          {
                                                                                                            v515 = -2147024774;
                                                                                                            v1240 = (HMODULE)v1241;
                                                                                                            goto LABEL_892;
                                                                                                          }
                                                                                                          *(_DWORD *)v1006 = v1234;
                                                                                                          v1004 = v797;
                                                                                                          v514 = v1250;
                                                                                                          memcpy(v1250, v1004, *(size_t *)v1006);
                                                                                                          v1240 = (HMODULE)v1241;
LABEL_1406:
                                                                                                          if ( v515 >= 0 && HIDWORD(v1243) )
                                                                                                            v515 = HIDWORD(v1243);
LABEL_893:
                                                                                                          v524 = (void *)dwBytes;
LABEL_894:
                                                                                                          if ( v524 )
                                                                                                          {
                                                                                                            v1064 = v524;
                                                                                                            v527 = GetProcessHeap();
                                                                                                            HeapFree(v527, 0, v1064);
                                                                                                          }
                                                                                                          if ( v1217 )
                                                                                                          {
                                                                                                            v1065 = v1217;
                                                                                                            v528 = GetProcessHeap();
                                                                                                            HeapFree(v528, 0, v1065);
                                                                                                          }
                                                                                                          if ( (_DWORD)v1233 )
                                                                                                          {
                                                                                                            v1066 = (void *)v1233;
                                                                                                            v529 = GetProcessHeap();
                                                                                                            HeapFree(v529, 0, v1066);
                                                                                                          }
                                                                                                          if ( v1261 )
                                                                                                          {
                                                                                                            v1067 = (void *)v1261;
                                                                                                            v530 = GetProcessHeap();
                                                                                                            HeapFree(v530, 0, v1067);
                                                                                                          }
                                                                                                          if ( v515 >= 0 )
                                                                                                          {
                                                                                                            if ( LODWORD(v1265[0]) )
                                                                                                            {
                                                                                                              v1234 = 0;
                                                                                                              v1248 = 0;
                                                                                                              v1186 = 0;
                                                                                                              v1187 = 0;
                                                                                                              v1188 = 0;
                                                                                                              *(_DWORD *)v1006 = 160;
                                                                                                              v531 = GetProcessHeap();
                                                                                                              v532 = HeapAlloc(v531, 8u, *(SIZE_T *)v1006);
                                                                                                              v1261 = (int)v532;
                                                                                                              if ( !v532 )
                                                                                                                goto LABEL_1711;
                                                                                                              v1234 = (unsigned int)v532;
                                                                                                              qmemcpy(v532, &unk_69D42CB8, 0xA0u);
                                                                                                              *(_DWORD *)v1006 = 8;
                                                                                                              v533 = GetProcessHeap();
                                                                                                              v534 = HeapAlloc(v533, 8u, *(SIZE_T *)v1006);
                                                                                                              LODWORD(v1233) = v534;
                                                                                                              if ( !v534 )
                                                                                                                goto LABEL_1711;
                                                                                                              v535 = v534;
                                                                                                              *v534 = dword_69D42D58;
                                                                                                              v534[1] = dword_69D42D5C;
                                                                                                              v1248 = v534;
                                                                                                              v536 = __rdtsc();
                                                                                                              Src = (void *)HIDWORD(v536);
                                                                                                              v1257 = v536;
                                                                                                              LODWORD(dwBytes) = 0;
                                                                                                              if ( (RtlUIntAdd(4u, 4, (int *)v1265) & 0x80000000) != 0 || (RtlUIntAdd(0, v1265[0], (int *)&dwBytes) & 0x80000000) != 0 || (RtlUIntAdd(4u, 160, (int *)v1265) & 0x80000000) != 0 || (RtlUIntAdd(dwBytes, v1265[0], (int *)&dwBytes) & 0x80000000) != 0 || (RtlUIntAdd(4u, 8, (int *)v1265) & 0x80000000) != 0 || (RtlUIntAdd(dwBytes, v1265[0], (int *)&dwBytes) & 0x80000000) != 0 || (RtlUIntAdd(4u, 8, (int *)v1265) & 0x80000000) != 0 || (RtlUIntAdd(dwBytes, v1265[0], (int *)&dwBytes) & 0x80000000) != 0 )
                                                                                                              {
                                                                                                                v990 = 0;
                                                                                                                goto LABEL_1714;
                                                                                                              }
                                                                                                              v537 = dwBytes;
                                                                                                              *(_DWORD *)v1006 = dwBytes;
                                                                                                              v538 = GetProcessHeap();
                                                                                                              v539 = (int *)HeapAlloc(v538, 8u, *(SIZE_T *)v1006);
                                                                                                              v540 = v539;
                                                                                                              v1247 = v539;
                                                                                                              if ( !v539 )
                                                                                                              {
LABEL_1711:
                                                                                                                v990 = 0;
                                                                                                                goto LABEL_1713;
                                                                                                              }
                                                                                                              if ( (RtlUIntAdd((unsigned int)v539, 4, (int *)v1265) & 0x80000000) == 0 && v540 + 2 <= (int *)((char *)v540 + v537) )
                                                                                                              {
                                                                                                                v541 = (_DWORD *)v1265[0];
                                                                                                                *v540 = 4;
                                                                                                                *v541 = 4;
                                                                                                                v1245 = v540;
                                                                                                                if ( (RtlUIntAdd(4u, *v540, (int *)v1265) & 0x80000000) == 0 && (RtlUIntAdd((unsigned int)v540, v1265[0], (int *)&v1245) & 0x80000000) == 0 )
                                                                                                                {
                                                                                                                  v812 = v1245;
                                                                                                                  if ( (RtlUIntAdd((unsigned int)v1245, 4, (int *)v1265) & 0x80000000) == 0 && v812 + 41 <= (_DWORD *)((char *)v1247 + (unsigned int)dwBytes) )
                                                                                                                  {
                                                                                                                    v813 = (const void *)v1261;
                                                                                                                    *v812 = 160;
                                                                                                                    qmemcpy((void *)v1265[0], v813, 0xA0u);
                                                                                                                    v814 = (int *)v1247;
                                                                                                                    v815 = 0;
                                                                                                                    v1245 = v1247;
                                                                                                                    do
                                                                                                                    {
                                                                                                                      if ( (RtlUIntAdd(4u, *v814, (int *)v1265) & 0x80000000) != 0 || (RtlUIntAdd((unsigned int)v814, v1265[0], (int *)&v1245) & 0x80000000) != 0 )
                                                                                                                        goto LABEL_1712;
                                                                                                                      v814 = v1245;
                                                                                                                      ++v815;
                                                                                                                    }
                                                                                                                    while ( v815 < 2 );
                                                                                                                    if ( (RtlUIntAdd((unsigned int)v1245, 4, (int *)v1265) & 0x80000000) == 0 )
                                                                                                                    {
                                                                                                                      v816 = (int *)v1247;
                                                                                                                      if ( v814 + 3 <= (int *)((char *)v1247 + (unsigned int)dwBytes) )
                                                                                                                      {
                                                                                                                        v817 = (_DWORD *)v1233;
                                                                                                                        v818 = (_DWORD *)v1265[0];
                                                                                                                        *v814 = 8;
                                                                                                                        *v818 = *v817;
                                                                                                                        v818[1] = v817[1];
                                                                                                                        v819 = v816;
                                                                                                                        v820 = 0;
                                                                                                                        v1245 = v819;
                                                                                                                        do
                                                                                                                        {
                                                                                                                          if ( (RtlUIntAdd(4u, *v819, (int *)v1265) & 0x80000000) != 0 || (RtlUIntAdd((unsigned int)v819, v1265[0], (int *)&v1245) & 0x80000000) != 0 )
                                                                                                                            goto LABEL_1712;
                                                                                                                          v819 = v1245;
                                                                                                                          ++v820;
                                                                                                                        }
                                                                                                                        while ( v820 < 3 );
                                                                                                                        if ( (RtlUIntAdd((unsigned int)v1245, 4, (int *)v1265) & 0x80000000) != 0 )
                                                                                                                          goto LABEL_1712;
                                                                                                                        if ( v819 + 3 > (int *)((char *)v1247 + (unsigned int)dwBytes) )
                                                                                                                          goto LABEL_1712;
                                                                                                                        v821 = (unsigned int *)v1265[0];
                                                                                                                        v822 = v1257;
                                                                                                                        *v819 = 8;
                                                                                                                        *v821 = v822;
                                                                                                                        v821[1] = (unsigned int)Src;
                                                                                                                        if ( (RtlUIntAdd(4u, 4, (int *)v1265) & 0x80000000) != 0 )
                                                                                                                          goto LABEL_1712;
                                                                                                                        v823 = v1265[0];
                                                                                                                        v1257 = v1265[0];
                                                                                                                        if ( (RtlUIntAdd(4u, 8, (int *)v1265) & 0x80000000) != 0 || (RtlUIntAdd(v823, v1265[0], (int *)&v1257) & 0x80000000) != 0 )
                                                                                                                          goto LABEL_1712;
                                                                                                                        v824 = 0;
                                                                                                                        v1244 = 0;
                                                                                                                        v1259 = 0;
                                                                                                                        v1227 = 0;
                                                                                                                        Src = 0;
                                                                                                                        v1239 = 0;
                                                                                                                        HIDWORD(v1252) = 0;
                                                                                                                        HIDWORD(v1232) = 0;
                                                                                                                        v1230 = 0;
                                                                                                                        v825 = __rdtsc();
                                                                                                                        v1238 = (unsigned __int8)v1244;
                                                                                                                        v1261 = v825;
                                                                                                                        v1233 = HIDWORD(v825);
                                                                                                                        v1204 = 8;
                                                                                                                        v826 = RtlUIntAdd(8u, dwBytes, (int *)&v1204);
                                                                                                                        if ( v826 >= 0 )
                                                                                                                        {
                                                                                                                          LODWORD(v1265[0]) = (v1204 + 7) & 0xFFFFFFF8;
                                                                                                                          if ( LODWORD(v1265[0]) >= v1204 )
                                                                                                                          {
                                                                                                                            *(_DWORD *)v1006 = (v1204 + 7) & 0xFFFFFFF8;
                                                                                                                            v827 = GetProcessHeap();
                                                                                                                            v828 = (int *)HeapAlloc(v827, 8u, *(SIZE_T *)v1006);
                                                                                                                            v1235 = v828;
                                                                                                                            if ( v828 )
                                                                                                                            {
                                                                                                                              Size = (int)v828;
                                                                                                                              *v828 = 4;
                                                                                                                              v826 = RtlUIntAdd((unsigned int)v828, 4, &Size);
                                                                                                                              if ( v826 < 0 )
                                                                                                                              {
                                                                                                                                v830 = v1235;
                                                                                                                              }
                                                                                                                              else
                                                                                                                              {
                                                                                                                                v829 = Size;
                                                                                                                                *(_DWORD *)Size = dwBytes;
                                                                                                                                v826 = RtlUIntAdd(v829, 4, &Size);
                                                                                                                                v830 = v1235;
                                                                                                                                if ( v826 >= 0 )
                                                                                                                                {
                                                                                                                                  v831 = v1265[0];
                                                                                                                                  *(_DWORD *)v1006 = dwBytes;
                                                                                                                                  v1005 = v1247;
                                                                                                                                  *(int *)((char *)v1235 + LODWORD(v1265[0]) - 8) = v1261;
                                                                                                                                  v999 = (void *)Size;
                                                                                                                                  *(int *)((char *)v830 + v831 - 4) = v1233;
                                                                                                                                  memcpy(v999, v1005, *(size_t *)v1006);
                                                                                                                                  v1244 = v1235;
                                                                                                                                  v830 = 0;
                                                                                                                                  v1259 = (LPVOID)v1265[0];
                                                                                                                                }
                                                                                                                              }
                                                                                                                              if ( v830 )
                                                                                                                              {
                                                                                                                                v1093 = v830;
                                                                                                                                v832 = GetProcessHeap();
                                                                                                                                HeapFree(v832, 0, v1093);
                                                                                                                              }
                                                                                                                            }
                                                                                                                            else
                                                                                                                            {
                                                                                                                              v826 = -1073741801;
                                                                                                                            }
                                                                                                                          }
                                                                                                                          else
                                                                                                                          {
                                                                                                                            v826 = -1073741675;
                                                                                                                          }
                                                                                                                        }
                                                                                                                        v833 = v826 | 0x10000000;
                                                                                                                        if ( v833 >= 0 )
                                                                                                                        {
                                                                                                                          v1246 = 0;
                                                                                                                          if ( v1244 )
                                                                                                                          {
                                                                                                                            v835 = (unsigned int)v1259;
                                                                                                                            if ( v1259 && (*(_DWORD *)v1006 = (char *)v1259 + 8, v1226 = (unsigned __int8 *)v1259 + 8, v836 = GetProcessHeap(), (Size = (int)HeapAlloc(v836, 0, *(SIZE_T *)v1006)) != 0) )
                                                                                                                            {
                                                                                                                              v837 = 0;
                                                                                                                              for ( i4 = 0;
                                                                                                                                    i4 < v835;
                                                                                                                                    ++i4 )
                                                                                                                              {
                                                                                                                                v837 ^= *((_BYTE *)v1244 + i4);
                                                                                                                              }
                                                                                                                              v1264 = -1313519016;
                                                                                                                              LODWORD(v1265[0]) = -937506025;
                                                                                                                              LODWORD(v1233) = v835 >> 3;
                                                                                                                              if ( v835 >> 3 )
                                                                                                                              {
                                                                                                                                LODWORD(v1232) = WORD1(v1265[0]);
                                                                                                                                LODWORD(v1252) = 19032;
                                                                                                                                v1249 = 51991;
                                                                                                                                v1255 = 2041282895;
                                                                                                                                v839 = (unsigned __int8 *)v1244 + 2;
                                                                                                                                v1251 = (void *)HIWORD(v1264);
                                                                                                                                v1245 = (_DWORD *)(Size + 7);
                                                                                                                                HIDWORD(v1243) = (char *)v1244 + 2;
                                                                                                                                v840 = -1;
                                                                                                                                LODWORD(dwBytes) = 0;
                                                                                                                                LODWORD(v1265[0]) = 0;
                                                                                                                                v1261 = 0;
                                                                                                                                do
                                                                                                                                {
                                                                                                                                  v841 = v839[1] | ((*v839 | ((*(v839 - 1) | (*(v839 - 2) << 8)) << 8)) << 8);
                                                                                                                                  v842 = HIDWORD(v1243);
                                                                                                                                  v843 = (*(unsigned __int8 *)(HIDWORD(v1243) + 4) | ((*(unsigned __int8 *)(HIDWORD(v1243) + 3) | (v839[2] << 8)) << 8)) << 8;
                                                                                                                                  HIDWORD(v1243) += 8;
                                                                                                                                  v1228 = *(unsigned __int8 *)(v842 + 5) | v843;
                                                                                                                                  LODWORD(dwBytes) = v841 ^ ((v1228 ^ v840) - v1252) ^ 0xC81ECB17 ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) = (__ROR4__(dwBytes, 7) + (_DWORD)v1251 * __ROR4__(dwBytes ^ 0xC81ECB17, 15)) ^ v1228 ^ v840;
                                                                                                                                  LODWORD(dwBytes) = (v1249 * __ROR4__(HIDWORD(dwBytes) - 1313519016, 9) - __ROR4__(HIDWORD(dwBytes), 10)) ^ dwBytes;
                                                                                                                                  v844 = (__ROL4__(dwBytes, 5) + v1232 * __ROL4__(dwBytes ^ v1249, 4)) ^ HIDWORD(dwBytes);
                                                                                                                                  LODWORD(dwBytes) = (-937506025 - (v844 ^ 0xB1B54A58)) ^ dwBytes;
                                                                                                                                  v845 = ((_DWORD)v1251 * (dwBytes - v1252) - ((unsigned int)dwBytes >> 6)) ^ v844;
                                                                                                                                  LODWORD(dwBytes) = (v1252 * (v1249 ^ __ROR4__(v845, 15))) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) = (v1249 * (v1232 + __ROR4__(~(_DWORD)dwBytes, 3))) ^ v845;
                                                                                                                                  LODWORD(dwBytes) = (HIDWORD(dwBytes) - v1252 + 937506025) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) ^= ((_DWORD)v1251 * (dwBytes ^ v1232)) ^ __ROR4__(dwBytes, 10);
                                                                                                                                  LODWORD(dwBytes) = __ROR4__(HIDWORD(dwBytes), 3) ^ (v1249 * __ROL4__(HIDWORD(dwBytes) ^ v1252, 6)) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) ^= v1252 * (__ROR4__(dwBytes, 15) - v1232);
                                                                                                                                  LODWORD(dwBytes) = (HIDWORD(dwBytes) >> 1) ^ (v1252 * (HIDWORD(dwBytes) ^ v1232)) ^ dwBytes;
                                                                                                                                  LODWORD(dwBytes) = (HIDWORD(dwBytes) >> 15) ^ (v1252 * __ROL4__(HIDWORD(dwBytes) - v1249, 3)) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) ^= (_DWORD)v1251 * (dwBytes - v1249) - ((unsigned int)dwBytes >> 13);
                                                                                                                                  LODWORD(dwBytes) = __ROR4__(HIDWORD(dwBytes), 11) ^ (v1249 * __ROR4__(-1313519016 - HIDWORD(dwBytes), 9)) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) ^= dwBytes - v1232 + 1313519016;
                                                                                                                                  LODWORD(dwBytes) = (v1252 * (HIDWORD(dwBytes) ^ (unsigned int)v1251) - __ROR4__(HIDWORD(dwBytes), 7)) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) ^= (_DWORD)v1251 * __ROL4__(dwBytes ^ v1232, 4) - __ROR4__(dwBytes, 16);
                                                                                                                                  LODWORD(dwBytes) = (__ROR4__(HIDWORD(dwBytes), 4) + v1249 * __ROR4__(-1313519016 - HIDWORD(dwBytes), 10)) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) ^= __ROR4__(dwBytes, 9) ^ (v1232 * __ROR4__(dwBytes + 1313519016, 4));
                                                                                                                                  v846 = (v1252 * __ROL4__(HIDWORD(dwBytes) ^ 0xC81ECB17, 8) - __ROL4__(HIDWORD(dwBytes), 2)) ^ dwBytes;
                                                                                                                                  HIDWORD(dwBytes) ^= (_DWORD)v1251 * __ROR4__(-937506025 - v846, 11) - __ROR4__(v846, 12);
                                                                                                                                  LODWORD(dwBytes) = (HIDWORD(dwBytes) >> 8) ^ (v1249 * (HIDWORD(dwBytes) ^ (unsigned int)v1251)) ^ v846;
                                                                                                                                  v847 = v1245;
                                                                                                                                  v848 = v1261 ^ dwBytes ^ HIDWORD(dwBytes) ^ v1255;
                                                                                                                                  v849 = LODWORD(v1265[0]) ^ dwBytes;
                                                                                                                                  v1245 += 2;
                                                                                                                                  *(v847 - 4) = LOBYTE(v1265[0]) ^ dwBytes;
                                                                                                                                  *v847 = v848;
                                                                                                                                  v850 = __ROR4__(v849, 8);
                                                                                                                                  *(v847 - 5) = v850;
                                                                                                                                  v851 = __ROR4__(v848, 8);
                                                                                                                                  *(v847 - 1) = v851;
                                                                                                                                  v852 = __ROR4__(v850, 8);
                                                                                                                                  *(v847 - 6) = v852;
                                                                                                                                  v853 = __ROR4__(v851, 8);
                                                                                                                                  *(v847 - 2) = v853;
                                                                                                                                  v854 = __ROR4__(v852, 8);
                                                                                                                                  v855 = __ROR4__(v853, 8);
                                                                                                                                  *(v847 - 7) = v854;
                                                                                                                                  *(v847 - 3) = v855;
                                                                                                                                  v840 = __ROR4__(v855, 8);
                                                                                                                                  v121 = (_DWORD)v1233 == 1;
                                                                                                                                  LODWORD(v1233) = v1233 - 1;
                                                                                                                                  v1261 = v1228;
                                                                                                                                  v839 = (unsigned __int8 *)HIDWORD(v1243);
                                                                                                                                  LODWORD(dwBytes) = __ROR4__(v854, 8);
                                                                                                                                  LODWORD(v1265[0]) = v841;
                                                                                                                                }
                                                                                                                                while ( !v121 );
                                                                                                                                v835 = (unsigned int)v1259;
                                                                                                                              }
                                                                                                                              *(_QWORD *)(v835 + Size) = v837;
                                                                                                                              *(_DWORD *)v1006 = 24;
                                                                                                                              v856 = GetProcessHeap();
                                                                                                                              v857 = HeapAlloc(v856, 8u, *(SIZE_T *)v1006);
                                                                                                                              v858 = v857;
                                                                                                                              LODWORD(v1265[0]) = v857;
                                                                                                                              if ( v857 )
                                                                                                                              {
                                                                                                                                v859 = (int)v1226;
                                                                                                                                *(_DWORD *)v1006 = v1226;
                                                                                                                                *v857 = v1226;
                                                                                                                                v860 = GetProcessHeap();
                                                                                                                                v861 = HeapAlloc(v860, 8u, *(SIZE_T *)v1006);
                                                                                                                                if ( !v861 )
                                                                                                                                  goto LABEL_1451;
                                                                                                                                v858[1] = v861;
                                                                                                                                *(_DWORD *)v1006 = v859;
                                                                                                                                memcpy(v861, (const void *)Size, *(size_t *)v1006);
                                                                                                                                v858[2] = 160;
                                                                                                                                LODWORD(v1094) = 160;
                                                                                                                                v862 = GetProcessHeap();
                                                                                                                                v863 = HeapAlloc(v862, 8u, v1094);
                                                                                                                                if ( !v863 )
                                                                                                                                  goto LABEL_1451;
                                                                                                                                v858[3] = v863;
                                                                                                                                *(_DWORD *)v1006 = 8;
                                                                                                                                qmemcpy(v863, &unk_69D42C10, 0xA0u);
                                                                                                                                v858 = (_DWORD *)v1265[0];
                                                                                                                                *(_DWORD *)(LODWORD(v1265[0]) + 16) = 8;
                                                                                                                                v864 = GetProcessHeap();
                                                                                                                                v865 = HeapAlloc(v864, 8u, *(SIZE_T *)v1006);
                                                                                                                                if ( v865 )
                                                                                                                                {
                                                                                                                                  v858[5] = v865;
                                                                                                                                  v834 = 0;
                                                                                                                                  *v865 = dword_69D42CB0;
                                                                                                                                  v1246 = (int)v858;
                                                                                                                                  v858 = 0;
                                                                                                                                  v865[1] = dword_69D42CB4;
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
LABEL_1451:
                                                                                                                                  v834 = -1073741801;
                                                                                                                                }
                                                                                                                                if ( v858 )
                                                                                                                                {
                                                                                                                                  if ( v858[1] )
                                                                                                                                  {
                                                                                                                                    v1095 = (void *)v858[1];
                                                                                                                                    v866 = GetProcessHeap();
                                                                                                                                    HeapFree(v866, 0, v1095);
                                                                                                                                    v858[1] = 0;
                                                                                                                                  }
                                                                                                                                  if ( v858[3] )
                                                                                                                                  {
                                                                                                                                    v1096 = (void *)v858[3];
                                                                                                                                    v867 = GetProcessHeap();
                                                                                                                                    HeapFree(v867, 0, v1096);
                                                                                                                                    v858[3] = 0;
                                                                                                                                  }
                                                                                                                                  if ( v858[5] )
                                                                                                                                  {
                                                                                                                                    v1097 = (void *)v858[5];
                                                                                                                                    v868 = GetProcessHeap();
                                                                                                                                    HeapFree(v868, 0, v1097);
                                                                                                                                    v858[5] = 0;
                                                                                                                                  }
                                                                                                                                  v869 = GetProcessHeap();
                                                                                                                                  HeapFree(v869, 0, v858);
                                                                                                                                }
                                                                                                                              }
                                                                                                                              else
                                                                                                                              {
                                                                                                                                v834 = -1073741801;
                                                                                                                              }
                                                                                                                              if ( v834 < 0 )
                                                                                                                              {
                                                                                                                                v824 = v1238;
                                                                                                                              }
                                                                                                                              else
                                                                                                                              {
                                                                                                                                v824 = v1246;
                                                                                                                                v1246 = 0;
                                                                                                                                v1238 = v824;
                                                                                                                              }
                                                                                                                              v1098 = (void *)Size;
                                                                                                                              v870 = GetProcessHeap();
                                                                                                                              HeapFree(v870, 0, v1098);
                                                                                                                              v871 = (_DWORD *)v1246;
                                                                                                                              if ( v1246 )
                                                                                                                              {
                                                                                                                                if ( *(_DWORD *)(v1246 + 4) )
                                                                                                                                {
                                                                                                                                  v1099 = *(void **)(v1246 + 4);
                                                                                                                                  v872 = GetProcessHeap();
                                                                                                                                  HeapFree(v872, 0, v1099);
                                                                                                                                  v871 = (_DWORD *)v1246;
                                                                                                                                  *(_DWORD *)(v1246 + 4) = 0;
                                                                                                                                }
                                                                                                                                if ( v871[3] )
                                                                                                                                {
                                                                                                                                  v1100 = (void *)v871[3];
                                                                                                                                  v873 = GetProcessHeap();
                                                                                                                                  HeapFree(v873, 0, v1100);
                                                                                                                                  v871 = (_DWORD *)v1246;
                                                                                                                                  *(_DWORD *)(v1246 + 12) = 0;
                                                                                                                                }
                                                                                                                                if ( v871[5] )
                                                                                                                                {
                                                                                                                                  v1101 = (void *)v871[5];
                                                                                                                                  v874 = GetProcessHeap();
                                                                                                                                  HeapFree(v874, 0, v1101);
                                                                                                                                  v871 = (_DWORD *)v1246;
                                                                                                                                  *(_DWORD *)(v1246 + 20) = 0;
                                                                                                                                }
                                                                                                                                v1102 = v871;
                                                                                                                                v875 = GetProcessHeap();
                                                                                                                                HeapFree(v875, 0, v1102);
                                                                                                                              }
                                                                                                                            }
                                                                                                                            else
                                                                                                                            {
                                                                                                                              v834 = -1073741823;
                                                                                                                            }
                                                                                                                          }
                                                                                                                          else
                                                                                                                          {
                                                                                                                            v834 = -1073741811;
                                                                                                                          }
                                                                                                                          v833 = v834 | 0x10000000;
                                                                                                                          if ( v833 >= 0 )
                                                                                                                          {
                                                                                                                            v876 = *(_DWORD *)v824;
                                                                                                                            LODWORD(v1252) = 4;
                                                                                                                            v877 = RtlUIntAdd(4u, v876, (int *)&v1252);
                                                                                                                            if ( v877 < 0 || (v877 = RtlUIntAdd(v1252, 4, (int *)&v1252), v877 < 0) || (v877 = RtlUIntAdd(v1252, *(_DWORD *)(v824 + 8), (int *)&v1252), v877 < 0) || (v877 = RtlUIntAdd(v1252, 4, (int *)&v1252), v877 < 0) || (v877 = RtlUIntAdd(v1252, *(_DWORD *)(v824 + 16), (int *)&v1252), v878 = v1252, v877 < 0) )
                                                                                                                              v878 = v1126;
                                                                                                                            LODWORD(v1265[0]) = v878;
                                                                                                                            if ( v877 >= 0 )
                                                                                                                            {
                                                                                                                              *(_DWORD *)v1006 = v878;
                                                                                                                              v879 = GetProcessHeap();
                                                                                                                              v880 = HeapAlloc(v879, 8u, *(SIZE_T *)v1006);
                                                                                                                              v1251 = v880;
                                                                                                                              if ( v880 )
                                                                                                                              {
                                                                                                                                *v880 = *(_DWORD *)v824;
                                                                                                                                LODWORD(dwBytes) = v880;
                                                                                                                                v877 = RtlUIntAdd((unsigned int)v880, 4, (int *)&dwBytes);
                                                                                                                                if ( v877 < 0 )
                                                                                                                                  goto LABEL_1492;
                                                                                                                                *(_DWORD *)v1006 = *(_DWORD *)v824;
                                                                                                                                memcpy((void *)dwBytes, *(const void **)(v824 + 4), *(size_t *)v1006);
                                                                                                                                v877 = RtlUIntAdd(dwBytes, *(_DWORD *)v824, (int *)&dwBytes);
                                                                                                                                if ( v877 < 0 )
                                                                                                                                  goto LABEL_1492;
                                                                                                                                v881 = dwBytes;
                                                                                                                                *(_DWORD *)dwBytes = *(_DWORD *)(v824 + 8);
                                                                                                                                v877 = RtlUIntAdd(v881, 4, (int *)&dwBytes);
                                                                                                                                if ( v877 < 0 )
                                                                                                                                  goto LABEL_1492;
                                                                                                                                *(_DWORD *)v1006 = *(_DWORD *)(v824 + 8);
                                                                                                                                memcpy((void *)dwBytes, *(const void **)(v824 + 12), *(size_t *)v1006);
                                                                                                                                v877 = RtlUIntAdd(dwBytes, *(_DWORD *)(v824 + 8), (int *)&dwBytes);
                                                                                                                                if ( v877 < 0 || (v882 = dwBytes, *(_DWORD *)dwBytes = *(_DWORD *)(v824 + 16), v877 = RtlUIntAdd(v882, 4, (int *)&dwBytes), v877 < 0) || (*(_DWORD *)v1006 = *(_DWORD *)(v824 + 16), memcpy((void *)dwBytes, *(const void **)(v824 + 20), *(size_t *)v1006), v877 = RtlUIntAdd(dwBytes, *(_DWORD *)(v824 + 16), (int *)&dwBytes), v877 < 0) )
                                                                                                                                {
LABEL_1492:
                                                                                                                                  v883 = v1251;
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
                                                                                                                                  v883 = 0;
                                                                                                                                  v1227 = (int)v1251;
                                                                                                                                  Src = (void *)v1265[0];
                                                                                                                                }
                                                                                                                                if ( v883 )
                                                                                                                                {
                                                                                                                                  v1103 = v883;
                                                                                                                                  v884 = GetProcessHeap();
                                                                                                                                  HeapFree(v884, 0, v1103);
                                                                                                                                }
                                                                                                                              }
                                                                                                                              else
                                                                                                                              {
                                                                                                                                v877 = -1073741801;
                                                                                                                              }
                                                                                                                            }
                                                                                                                            v833 = v877 | 0x10000000;
                                                                                                                            if ( v833 >= 0 )
                                                                                                                            {
                                                                                                                              LODWORD(v1265[0]) = 0;
                                                                                                                              v1245 = 0;
                                                                                                                              v1203 = 8;
                                                                                                                              v885 = RtlUIntAdd(8u, v1257, (int *)&v1203);
                                                                                                                              v833 = v885 | 0x10000000;
                                                                                                                              if ( v885 >= 0 )
                                                                                                                              {
                                                                                                                                v886 = (v1203 + 7) & 0xFFFFFFF8;
                                                                                                                                if ( v886 < v1203 )
                                                                                                                                {
                                                                                                                                  v833 = -1073741675;
                                                                                                                                  goto LABEL_1500;
                                                                                                                                }
                                                                                                                                v1202 = (v1203 + 7) & 0xFFFFFFF8;
                                                                                                                                v833 = RtlUIntAdd(v886, 8, (int *)&v1202);
                                                                                                                                v887 = (void *)v1202;
                                                                                                                                if ( v833 < 0 )
LABEL_1500:
                                                                                                                                  v887 = v1181;
                                                                                                                                v1259 = v887;
                                                                                                                                if ( v833 >= 0 )
                                                                                                                                {
                                                                                                                                  if ( v1247 )
                                                                                                                                  {
                                                                                                                                    HIDWORD(v1243) = v1247;
                                                                                                                                    v1261 = *(_DWORD *)v1247;
                                                                                                                                    v833 = RtlUIntAdd((unsigned int)v1247, 4, (int *)&v1243 + 1);
                                                                                                                                    if ( v833 >= 0 )
                                                                                                                                    {
                                                                                                                                      v833 = RtlUIntAdd(HIDWORD(v1243), v1261, (int *)&v1243 + 1);
                                                                                                                                      if ( v833 >= 0 )
                                                                                                                                      {
                                                                                                                                        v892 = *(_DWORD *)HIDWORD(v1243);
                                                                                                                                        v833 = RtlUIntAdd(HIDWORD(v1243), 4, (int *)&v1243 + 1);
                                                                                                                                        if ( v833 >= 0 )
                                                                                                                                        {
                                                                                                                                          LODWORD(v1265[0]) = v892;
                                                                                                                                          v893 = (const void **)v1247;
                                                                                                                                          v894 = 0;
                                                                                                                                          HIDWORD(v1243) = v1247;
                                                                                                                                          while ( 1 )
                                                                                                                                          {
                                                                                                                                            v1261 = (int)*v893;
                                                                                                                                            v833 = RtlUIntAdd((unsigned int)v893, 4, (int *)&v1243 + 1);
                                                                                                                                            if ( v833 < 0 )
                                                                                                                                              break;
                                                                                                                                            v833 = RtlUIntAdd(HIDWORD(v1243), v1261, (int *)&v1243 + 1);
                                                                                                                                            if ( v833 < 0 )
                                                                                                                                              break;
                                                                                                                                            v893 = (const void **)HIDWORD(v1243);
                                                                                                                                            if ( (unsigned int)++v894 >= 2 )
                                                                                                                                            {
                                                                                                                                              v895 = *(_DWORD *)HIDWORD(v1243);
                                                                                                                                              v833 = RtlUIntAdd(HIDWORD(v1243), 4, (int *)&v1243 + 1);
                                                                                                                                              if ( v833 < 0 )
                                                                                                                                                break;
                                                                                                                                              LODWORD(v1252) = 4;
                                                                                                                                              v833 = RtlUIntAdd(4u, (int)v1259, (int *)&v1252);
                                                                                                                                              if ( v833 < 0 || (v833 = RtlUIntAdd(v1252, 4, (int *)&v1252), v833 < 0) || (v833 = RtlUIntAdd(v1252, v1265[0], (int *)&v1252), v833 < 0) || (v833 = RtlUIntAdd(v1252, 4, (int *)&v1252), v833 < 0) || (v896 = RtlUIntAdd(v1252, v895, (int *)&v1252), v888 = v1252, v833 = v896, v896 < 0) )
                                                                                                                                              {
                                                                                                                                                v888 = v1140;
                                                                                                                                                if ( v833 < 0 )
                                                                                                                                                  break;
                                                                                                                                              }
                                                                                                                                              if ( v888 > 0x400000 )
                                                                                                                                              {
                                                                                                                                                v833 = -2147418113;
                                                                                                                                                goto LABEL_1677;
                                                                                                                                              }
                                                                                                                                              HIDWORD(v1252) = v888;
                                                                                                                                              goto LABEL_1505;
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                  else
                                                                                                                                  {
                                                                                                                                    v833 = -1073741811;
                                                                                                                                  }
                                                                                                                                }
                                                                                                                              }
                                                                                                                              v888 = HIDWORD(v1252);
LABEL_1505:
                                                                                                                              if ( v833 >= 0 )
                                                                                                                              {
                                                                                                                                *(_DWORD *)v1006 = v888;
                                                                                                                                v889 = GetProcessHeap();
                                                                                                                                v890 = HeapAlloc(v889, 8u, *(SIZE_T *)v1006);
                                                                                                                                if ( v890 )
                                                                                                                                {
                                                                                                                                  v891 = v890;
                                                                                                                                  v1239 = v890;
                                                                                                                                  v833 = 0x10000000;
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
                                                                                                                                  v891 = v1239;
                                                                                                                                  v833 = -805306345;
                                                                                                                                }
                                                                                                                                if ( v833 >= 0 )
                                                                                                                                {
                                                                                                                                  if ( v1227 && v891 )
                                                                                                                                  {
                                                                                                                                    v1157 = 0;
                                                                                                                                    v1155[0] = v1227;
                                                                                                                                    v1155[2] = (unsigned int)Src;
                                                                                                                                    v1155[1] = (unsigned int)v891;
                                                                                                                                    v1156 = v888;
                                                                                                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1212) && (v899 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(v1212, "NtQuerySystemInformation")) != 0 )
                                                                                                                                    {
                                                                                                                                      v900 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))v899)(v899, 134, v1155, 20, 0);
                                                                                                                                      v833 = v900 | 0x10000000;
                                                                                                                                      if ( v900 >= 0 )
                                                                                                                                      {
                                                                                                                                        v888 = v1156;
                                                                                                                                        HIDWORD(v1252) = v1156;
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                      v897 = GetLastError();
                                                                                                                                      v833 = v897;
                                                                                                                                      v898 = v897 < 0;
                                                                                                                                      if ( v897 > 0 )
                                                                                                                                      {
                                                                                                                                        v833 = (unsigned __int16)v897 | 0x80070000;
                                                                                                                                        v898 = 1;
                                                                                                                                      }
                                                                                                                                      if ( !v898 )
                                                                                                                                        v833 = -2147467259;
                                                                                                                                    }
                                                                                                                                    if ( v833 == -805306333 )
                                                                                                                                    {
                                                                                                                                      v833 = -2147024774;
                                                                                                                                      goto LABEL_1677;
                                                                                                                                    }
                                                                                                                                    if ( v833 < 0 )
                                                                                                                                      goto LABEL_1677;
                                                                                                                                    v1259 = 0;
                                                                                                                                    if ( v888 < 4 )
                                                                                                                                    {
LABEL_1543:
                                                                                                                                      v901 = -1073741762;
                                                                                                                                      goto LABEL_1597;
                                                                                                                                    }
                                                                                                                                    v902 = *(char **)v1239;
                                                                                                                                    v903 = (char *)v1239 + 4;
                                                                                                                                    if ( (char *)v1239 + 4 < v1239 )
                                                                                                                                      goto LABEL_1596;
                                                                                                                                    if ( v888 - 4 < (unsigned int)v902 )
                                                                                                                                      goto LABEL_1543;
                                                                                                                                    v904 = (unsigned int *)&v902[(_DWORD)v903];
                                                                                                                                    v1245 = &v902[(_DWORD)v903];
                                                                                                                                    if ( &v902[(int)v903] < v903 || (unsigned int)v902 >= 0xFFFFFFFC )
                                                                                                                                      goto LABEL_1596;
                                                                                                                                    if ( (unsigned int)(HIDWORD(v1252) - (_DWORD)(v902 + 4)) < 4 )
                                                                                                                                      goto LABEL_1543;
                                                                                                                                    v905 = *v904;
                                                                                                                                    v906 = (unsigned int)(v904 + 1);
                                                                                                                                    LODWORD(v1233) = v905;
                                                                                                                                    if ( v906 < (unsigned int)v1245 )
                                                                                                                                      goto LABEL_1596;
                                                                                                                                    LODWORD(v1265[0]) = v902 + 8;
                                                                                                                                    if ( v902 + 8 < v902 + 4 )
                                                                                                                                      goto LABEL_1596;
                                                                                                                                    if ( HIDWORD(v1252) - LODWORD(v1265[0]) < v905 )
                                                                                                                                      goto LABEL_1543;
                                                                                                                                    v1261 = v906 + v905;
                                                                                                                                    if ( v906 + v905 < v906 || LODWORD(v1265[0]) + v905 < LODWORD(v1265[0]) )
                                                                                                                                      goto LABEL_1596;
                                                                                                                                    if ( HIDWORD(v1252) - (LODWORD(v1265[0]) + v905) < 4 )
                                                                                                                                      goto LABEL_1543;
                                                                                                                                    v907 = v1261;
                                                                                                                                    v908 = *(_DWORD *)v1261;
                                                                                                                                    v1261 += 4;
                                                                                                                                    v1257 = v908;
                                                                                                                                    if ( v1261 < v907 )
                                                                                                                                      goto LABEL_1596;
                                                                                                                                    v909 = LODWORD(v1265[0]) + v905 + 4;
                                                                                                                                    if ( v909 < LODWORD(v1265[0]) + v905 )
                                                                                                                                      goto LABEL_1596;
                                                                                                                                    if ( HIDWORD(v1252) - v909 < v908 )
                                                                                                                                      goto LABEL_1543;
                                                                                                                                    LODWORD(v1265[0]) = v909 + v908;
                                                                                                                                    if ( v909 + v908 < v909 )
                                                                                                                                    {
LABEL_1596:
                                                                                                                                      v901 = -1073741675;
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                      if ( HIDWORD(v1252) != LODWORD(v1265[0]) || &v902[v905 + 12 + v908] != (char *)HIDWORD(v1252) )
                                                                                                                                        goto LABEL_1543;
                                                                                                                                      *(_DWORD *)v1006 = 24;
                                                                                                                                      v910 = GetProcessHeap();
                                                                                                                                      v911 = HeapAlloc(v910, 8u, *(SIZE_T *)v1006);
                                                                                                                                      if ( !v911 )
                                                                                                                                      {
                                                                                                                                        v901 = -1073741801;
                                                                                                                                        goto LABEL_1585;
                                                                                                                                      }
                                                                                                                                      if ( v1239 == (LPVOID)-4 )
                                                                                                                                      {
                                                                                                                                        *v911 = 0;
                                                                                                                                        v911[1] = 0;
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        *(_DWORD *)v1006 = v902;
                                                                                                                                        *v911 = v902;
                                                                                                                                        v912 = GetProcessHeap();
                                                                                                                                        v913 = HeapAlloc(v912, 8u, *(SIZE_T *)v1006);
                                                                                                                                        if ( !v913 )
                                                                                                                                          goto LABEL_1565;
                                                                                                                                        v911[1] = v913;
                                                                                                                                        *(_DWORD *)v1006 = v902;
                                                                                                                                        memcpy(v913, (char *)v1239 + 4, *(size_t *)v1006);
                                                                                                                                      }
                                                                                                                                      if ( v1245 == (_DWORD *)-4 )
                                                                                                                                      {
                                                                                                                                        v911[2] = 0;
                                                                                                                                        v911[3] = 0;
LABEL_1572:
                                                                                                                                        if ( v1261 )
                                                                                                                                        {
                                                                                                                                          v917 = v1257;
                                                                                                                                          *(_DWORD *)v1006 = v1257;
                                                                                                                                          v911[4] = v1257;
                                                                                                                                          v918 = GetProcessHeap();
                                                                                                                                          v919 = HeapAlloc(v918, 8u, *(SIZE_T *)v1006);
                                                                                                                                          if ( !v919 )
                                                                                                                                            goto LABEL_1565;
                                                                                                                                          v911[5] = v919;
                                                                                                                                          *(_DWORD *)v1006 = v917;
                                                                                                                                          memcpy(v919, (const void *)v1261, *(size_t *)v1006);
                                                                                                                                        }
                                                                                                                                        else
                                                                                                                                        {
                                                                                                                                          v911[4] = 0;
                                                                                                                                          v911[5] = 0;
                                                                                                                                        }
                                                                                                                                        v1259 = v911;
                                                                                                                                        v911 = 0;
                                                                                                                                        v901 = 0;
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        v914 = v1233;
                                                                                                                                        *(_DWORD *)v1006 = v1233;
                                                                                                                                        v911[2] = v1233;
                                                                                                                                        v915 = GetProcessHeap();
                                                                                                                                        v916 = HeapAlloc(v915, 8u, *(SIZE_T *)v1006);
                                                                                                                                        if ( v916 )
                                                                                                                                        {
                                                                                                                                          v911[3] = v916;
                                                                                                                                          *(_DWORD *)v1006 = v914;
                                                                                                                                          memcpy(v916, v1245 + 1, *(size_t *)v1006);
                                                                                                                                          goto LABEL_1572;
                                                                                                                                        }
LABEL_1565:
                                                                                                                                        v901 = -1073741801;
                                                                                                                                      }
                                                                                                                                      if ( v911 )
                                                                                                                                      {
                                                                                                                                        if ( v911[1] )
                                                                                                                                        {
                                                                                                                                          v1104 = (void *)v911[1];
                                                                                                                                          v920 = GetProcessHeap();
                                                                                                                                          HeapFree(v920, 0, v1104);
                                                                                                                                          v911[1] = 0;
                                                                                                                                        }
                                                                                                                                        if ( v911[3] )
                                                                                                                                        {
                                                                                                                                          v1105 = (void *)v911[3];
                                                                                                                                          v921 = GetProcessHeap();
                                                                                                                                          HeapFree(v921, 0, v1105);
                                                                                                                                          v911[3] = 0;
                                                                                                                                        }
                                                                                                                                        if ( v911[5] )
                                                                                                                                        {
                                                                                                                                          v1106 = (void *)v911[5];
                                                                                                                                          v922 = GetProcessHeap();
                                                                                                                                          HeapFree(v922, 0, v1106);
                                                                                                                                          v911[5] = 0;
                                                                                                                                        }
                                                                                                                                        v923 = GetProcessHeap();
                                                                                                                                        HeapFree(v923, 0, v911);
                                                                                                                                      }
LABEL_1585:
                                                                                                                                      if ( v901 < 0 )
                                                                                                                                      {
                                                                                                                                        v924 = v1259;
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        v924 = 0;
                                                                                                                                        HIDWORD(v1233) = v1259;
                                                                                                                                      }
                                                                                                                                      if ( v924 )
                                                                                                                                      {
                                                                                                                                        if ( v924[1] )
                                                                                                                                        {
                                                                                                                                          v1107 = (void *)v924[1];
                                                                                                                                          v925 = GetProcessHeap();
                                                                                                                                          HeapFree(v925, 0, v1107);
                                                                                                                                          v924[1] = 0;
                                                                                                                                        }
                                                                                                                                        if ( v924[3] )
                                                                                                                                        {
                                                                                                                                          v1108 = (void *)v924[3];
                                                                                                                                          v926 = GetProcessHeap();
                                                                                                                                          HeapFree(v926, 0, v1108);
                                                                                                                                          v924[3] = 0;
                                                                                                                                        }
                                                                                                                                        if ( v924[5] )
                                                                                                                                        {
                                                                                                                                          v1109 = (void *)v924[5];
                                                                                                                                          v927 = GetProcessHeap();
                                                                                                                                          HeapFree(v927, 0, v1109);
                                                                                                                                          v924[5] = 0;
                                                                                                                                        }
                                                                                                                                        v928 = GetProcessHeap();
                                                                                                                                        HeapFree(v928, 0, v924);
                                                                                                                                      }
                                                                                                                                    }
LABEL_1597:
                                                                                                                                    v833 = v901 | 0x10000000;
                                                                                                                                    if ( v833 < 0 )
                                                                                                                                      goto LABEL_1677;
                                                                                                                                    v929 = 0;
                                                                                                                                    v1257 = 0;
                                                                                                                                    v1226 = 0;
                                                                                                                                    if ( !HIDWORD(v1233) || (LODWORD(v1233) = *(_DWORD *)(HIDWORD(v1233) + 4), !(_DWORD)v1233) || (v930 = *(_DWORD *)HIDWORD(v1233)) == 0 )
                                                                                                                                    {
                                                                                                                                      v833 = -805306355;
                                                                                                                                      goto LABEL_1677;
                                                                                                                                    }
                                                                                                                                    v1228 = 0;
                                                                                                                                    v931 = v930 - 8;
                                                                                                                                    *(_DWORD *)v1006 = v931;
                                                                                                                                    Size = v931;
                                                                                                                                    v932 = GetProcessHeap();
                                                                                                                                    v933 = HeapAlloc(v932, 0, *(SIZE_T *)v1006);
                                                                                                                                    v1261 = (int)v933;
                                                                                                                                    if ( !v933 )
                                                                                                                                      goto LABEL_1636;
                                                                                                                                    LODWORD(v1243) = v933;
                                                                                                                                    v1262 = -1419157410;
                                                                                                                                    v934 = 0;
                                                                                                                                    Src = (void *)133239679;
                                                                                                                                    v935 = (unsigned __int8 *)v1233;
                                                                                                                                    Size_4 = v1233;
                                                                                                                                    v936 = v931 & 7;
                                                                                                                                    if ( (v931 & 7) != 0 )
                                                                                                                                    {
                                                                                                                                      v1225 = 0;
                                                                                                                                      v937 = 0;
                                                                                                                                      v938 = 0;
                                                                                                                                      v1241 = 0;
                                                                                                                                      if ( v936 )
                                                                                                                                      {
                                                                                                                                        do
                                                                                                                                        {
                                                                                                                                          v939 = *v935;
                                                                                                                                          Size_4 = (int)(v935 + 1);
                                                                                                                                          if ( v938 >= 4 )
                                                                                                                                            v1225 |= v939 << v1224;
                                                                                                                                          else
                                                                                                                                            v1241 |= v939 << (v1224 - 32);
                                                                                                                                          v1224 -= 8;
                                                                                                                                          ++v938;
                                                                                                                                          v935 = (unsigned __int8 *)Size_4;
                                                                                                                                        }
                                                                                                                                        while ( v938 < v936 );
                                                                                                                                        v937 = v1241;
                                                                                                                                      }
                                                                                                                                      LODWORD(v1265[0]) = 0;
                                                                                                                                      v940 = v937 ^ 0x92F65A5;
                                                                                                                                      v941 = v1225 ^ 0x699A899C;
                                                                                                                                      HIDWORD(dwBytes) = v940;
                                                                                                                                      LODWORD(dwBytes) = v1225 ^ 0x699A899C;
                                                                                                                                      v1245 = (_DWORD *)v940;
                                                                                                                                      v1259 = (LPVOID)(v1225 ^ 0x699A899C);
                                                                                                                                      if ( v936 )
                                                                                                                                      {
                                                                                                                                        v942 = (_BYTE *)v1243;
                                                                                                                                        for ( i5 = v1265[0];
                                                                                                                                              i5 < v936;
                                                                                                                                              ++i5 )
                                                                                                                                        {
                                                                                                                                          LODWORD(v1265[0]) = v942 + 1;
                                                                                                                                          if ( i5 >= 4 )
                                                                                                                                          {
                                                                                                                                            v1259 = (LPVOID)__ROL4__(v1259, 8);
                                                                                                                                            v944 = (char)v1259;
                                                                                                                                          }
                                                                                                                                          else
                                                                                                                                          {
                                                                                                                                            v1245 = (_DWORD *)__ROL4__(v1245, 8);
                                                                                                                                            v944 = (char)v1245;
                                                                                                                                          }
                                                                                                                                          *v942 = v944;
                                                                                                                                          v942 = (_BYTE *)v1265[0];
                                                                                                                                        }
                                                                                                                                        v940 = HIDWORD(dwBytes);
                                                                                                                                        LODWORD(v1243) = v1265[0];
                                                                                                                                        v941 = dwBytes;
                                                                                                                                      }
                                                                                                                                      if ( (unsigned int)v936 <= 4 )
                                                                                                                                      {
                                                                                                                                        LODWORD(dwBytes) = 0;
                                                                                                                                        if ( (unsigned int)v936 < 4 )
                                                                                                                                          HIDWORD(dwBytes) = v940 >> (8 * (4 - v936)) << (8 * (4 - v936));
                                                                                                                                      }
                                                                                                                                      else
                                                                                                                                      {
                                                                                                                                        LODWORD(dwBytes) = v941 >> (8 * (8 - v936)) << (8 * (8 - v936));
                                                                                                                                      }
                                                                                                                                      v931 = Size;
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                      v1241 = 0;
                                                                                                                                      dwBytes = 0LL;
                                                                                                                                    }
                                                                                                                                    LODWORD(v1265[0]) = v931 >> 3;
                                                                                                                                    if ( v931 >> 3 )
                                                                                                                                    {
                                                                                                                                      v1246 = HIWORD(Src);
                                                                                                                                      Src = (void *)4991;
                                                                                                                                      v945 = dwBytes;
                                                                                                                                      HIDWORD(v1243) = 24670;
                                                                                                                                      v1251 = (void *)HIWORD(v1262);
                                                                                                                                      v946 = (unsigned __int8 *)(Size_4 + 2);
                                                                                                                                      LODWORD(v1232) = -1399295199;
                                                                                                                                      v1245 = (_DWORD *)(v1243 + 7);
                                                                                                                                      v1242 = Size_4 + 2;
                                                                                                                                      do
                                                                                                                                      {
                                                                                                                                        v947 = v946[1] | ((*v946 | ((*(v946 - 1) | (*(v946 - 2) << 8)) << 8)) << 8);
                                                                                                                                        v948 = v946[2] << 8;
                                                                                                                                        HIDWORD(dwBytes) ^= v947;
                                                                                                                                        v1255 = v947;
                                                                                                                                        v949 = v1242;
                                                                                                                                        v950 = (*(unsigned __int8 *)(v1242 + 4) | ((*(unsigned __int8 *)(v1242 + 3) | v948) << 8)) << 8;
                                                                                                                                        v1242 += 8;
                                                                                                                                        v951 = *(unsigned __int8 *)(v949 + 5) | v950;
                                                                                                                                        LODWORD(dwBytes) = HIDWORD(dwBytes) ^ v951 ^ v945 ^ 0xAC987321;
                                                                                                                                        HIDWORD(dwBytes) ^= __ROL4__(dwBytes, 10) + (_DWORD)Src * __ROL4__(dwBytes + 1419157410, 5);
                                                                                                                                        LODWORD(dwBytes) = ((_DWORD)v1251 * __ROR4__(HIDWORD(dwBytes) + 133239679, 9) - __ROL4__(HIDWORD(dwBytes), 2)) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= HIDWORD(v1243) * (dwBytes - (_DWORD)Src) - ((unsigned int)dwBytes >> 13);
                                                                                                                                        LODWORD(dwBytes) = (v1246 * __ROL4__(HIDWORD(dwBytes) ^ (unsigned int)v1251, 6) - __ROL4__(HIDWORD(dwBytes), 2)) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= 133239679 - (dwBytes ^ 0xAB69605E);
                                                                                                                                        LODWORD(dwBytes) = ((_DWORD)v1251 * (HIDWORD(dwBytes) ^ (unsigned int)Src)) ^ __ROR4__(HIDWORD(dwBytes), 6) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= __ROL4__(dwBytes, 2) + HIDWORD(v1243) * __ROR4__(dwBytes + 133239679, 15);
                                                                                                                                        LODWORD(dwBytes) = (v1246 * __ROR4__(HIDWORD(dwBytes) + 1419157410, 14) - __ROL4__(HIDWORD(dwBytes), 8)) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= __ROR4__(dwBytes, 10) ^ ((_DWORD)Src * __ROR4__(dwBytes ^ 0xAB69605E, 12));
                                                                                                                                        LODWORD(dwBytes) = (HIDWORD(dwBytes) >> 10) ^ ((_DWORD)v1251 * (HIDWORD(dwBytes) ^ v1246)) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= v1246 * (HIDWORD(v1243) + __ROR4__(~(_DWORD)dwBytes, 5));
                                                                                                                                        LODWORD(dwBytes) = (HIDWORD(dwBytes) - v1246) ^ 0xAB69605E ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= ((unsigned int)dwBytes >> 2) + (_DWORD)Src * __ROL4__(dwBytes ^ v1246, 2);
                                                                                                                                        LODWORD(dwBytes) = (__ROL4__(HIDWORD(dwBytes), 7) + (_DWORD)v1251 * __ROR4__(HIDWORD(dwBytes) - 133239679, 6)) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= HIDWORD(v1243) * (dwBytes ^ (unsigned int)Src) + __ROR4__(dwBytes, 9);
                                                                                                                                        LODWORD(dwBytes) = (__ROL4__(HIDWORD(dwBytes), 7) + v1246 * __ROL4__(HIDWORD(dwBytes) ^ (unsigned int)v1251, 5)) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= dwBytes ^ (unsigned int)v1232;
                                                                                                                                        LODWORD(dwBytes) = ((_DWORD)Src * (__ROR4__(HIDWORD(dwBytes), 3) - (_DWORD)v1251)) ^ dwBytes;
                                                                                                                                        HIDWORD(dwBytes) ^= HIDWORD(v1243) * __ROR4__(dwBytes - 133239679, 1) - __ROR4__(dwBytes, 6);
                                                                                                                                        LODWORD(dwBytes) = (__ROL4__(HIDWORD(dwBytes), 14) + v1246 * __ROL4__(HIDWORD(dwBytes) - 1419157410, 3)) ^ dwBytes;
                                                                                                                                        v952 = v1245;
                                                                                                                                        HIDWORD(dwBytes) ^= (_DWORD)Src * __ROL4__(dwBytes - 1419157410, 15) - __ROR4__(dwBytes, 14);
                                                                                                                                        LODWORD(dwBytes) = (HIDWORD(dwBytes) >> 3) ^ ((_DWORD)v1251 * (HIDWORD(dwBytes) ^ HIDWORD(v1243))) ^ dwBytes;
                                                                                                                                        v953 = v1241 ^ __ROL4__(dwBytes, 2) ^ (HIDWORD(v1243) * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ HIDWORD(dwBytes);
                                                                                                                                        v954 = v1225 ^ dwBytes;
                                                                                                                                        *((_BYTE *)v1245 - 4) = v953;
                                                                                                                                        *v952 = v954;
                                                                                                                                        v955 = __ROR4__(v953, 8);
                                                                                                                                        *(v952 - 5) = v955;
                                                                                                                                        v956 = __ROR4__(v954, 8);
                                                                                                                                        *(v952 - 1) = v956;
                                                                                                                                        v957 = __ROR4__(v955, 8);
                                                                                                                                        *(v952 - 6) = v957;
                                                                                                                                        v958 = __ROR4__(v956, 8);
                                                                                                                                        *(v952 - 2) = v958;
                                                                                                                                        v959 = __ROR4__(v957, 8);
                                                                                                                                        v960 = __ROR4__(v958, 8);
                                                                                                                                        *(v952 - 7) = v959;
                                                                                                                                        *(v952 - 3) = v960;
                                                                                                                                        v945 = __ROR4__(v960, 8);
                                                                                                                                        v1245 += 2;
                                                                                                                                        HIDWORD(dwBytes) = __ROR4__(v959, 8);
                                                                                                                                        v1241 = v1255;
                                                                                                                                        v1225 = v951;
                                                                                                                                        v121 = LODWORD(v1265[0])-- == 1;
                                                                                                                                        v946 = (unsigned __int8 *)v1242;
                                                                                                                                      }
                                                                                                                                      while ( !v121 );
                                                                                                                                      v931 = Size;
                                                                                                                                    }
                                                                                                                                    v961 = v1261;
                                                                                                                                    for ( i6 = 0;
                                                                                                                                          i6 < v931;
                                                                                                                                          ++i6 )
                                                                                                                                    {
                                                                                                                                      v934 ^= *(_BYTE *)(i6 + v1261);
                                                                                                                                    }
                                                                                                                                    if ( v934 == *(_QWORD *)(v931 + v1233) )
                                                                                                                                    {
                                                                                                                                      v929 = (unsigned __int8 *)v1261;
                                                                                                                                      v1257 = v931;
                                                                                                                                      v963 = v1228;
                                                                                                                                      v961 = 0;
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                      v929 = v1226;
                                                                                                                                      v963 = -1073425151;
                                                                                                                                    }
                                                                                                                                    if ( v961 )
                                                                                                                                    {
                                                                                                                                      v1110 = (void *)v961;
                                                                                                                                      v964 = GetProcessHeap();
                                                                                                                                      HeapFree(v964, 0, v1110);
                                                                                                                                    }
                                                                                                                                    if ( v963 >= 0 )
                                                                                                                                    {
                                                                                                                                      v833 = 0x10000000;
                                                                                                                                      HIDWORD(v1232) = v929;
                                                                                                                                      v929 = 0;
                                                                                                                                      v1230 = (LPVOID)v1257;
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
LABEL_1636:
                                                                                                                                      v833 = -805306367;
                                                                                                                                    }
                                                                                                                                    if ( v929 )
                                                                                                                                    {
                                                                                                                                      v965 = GetProcessHeap();
                                                                                                                                      HeapFree(v965, 0, v929);
                                                                                                                                    }
                                                                                                                                    if ( v833 < 0 )
                                                                                                                                      goto LABEL_1677;
                                                                                                                                    v1225 = 0;
                                                                                                                                    v966 = (char *)v1230;
                                                                                                                                    HIDWORD(v1243) = HIDWORD(v1232);
                                                                                                                                    if ( (unsigned int)v1230 < 4 )
                                                                                                                                      goto LABEL_1675;
                                                                                                                                    Src = (void *)*(_DWORD *)HIDWORD(v1232);
                                                                                                                                    v967 = RtlUIntAdd(HIDWORD(v1232), 4, (int *)&v1243 + 1);
                                                                                                                                    if ( v967 >= 0 )
                                                                                                                                    {
                                                                                                                                      v967 = RtlUIntAdd(0, 4, (int *)&v1225);
                                                                                                                                      if ( v967 >= 0 )
                                                                                                                                      {
                                                                                                                                        if ( (unsigned int)&v966[-v1225] < 4 )
                                                                                                                                          goto LABEL_1675;
                                                                                                                                        v968 = (char *)*(_DWORD *)HIDWORD(v1243);
                                                                                                                                        LODWORD(v1265[0]) = *(_DWORD *)HIDWORD(v1243);
                                                                                                                                        v967 = RtlUIntAdd(HIDWORD(v1243), 4, (int *)&v1243 + 1);
                                                                                                                                        if ( v967 >= 0 )
                                                                                                                                        {
                                                                                                                                          v967 = RtlUIntAdd(v1225, 4, (int *)&v1225);
                                                                                                                                          if ( v967 >= 0 )
                                                                                                                                          {
                                                                                                                                            if ( (char *)v1230 - v1225 < v968 )
                                                                                                                                              goto LABEL_1675;
                                                                                                                                            v967 = RtlUIntAdd(v1225, (int)v968, (int *)&v1225);
                                                                                                                                            if ( v967 >= 0 )
                                                                                                                                            {
                                                                                                                                              if ( (char *)v1230 + HIDWORD(v1232) < &v968[HIDWORD(v1243)] || (unsigned int)(HIDWORD(v1232) + (_BYTE *)v1230 - v968 - HIDWORD(v1243)) >= 8 )
                                                                                                                                                goto LABEL_1675;
                                                                                                                                              v969 = 0;
                                                                                                                                              v967 = 0;
                                                                                                                                              LODWORD(v1243) = 0;
                                                                                                                                              v1259 = 0;
                                                                                                                                              if ( HIDWORD(v1243) )
                                                                                                                                              {
                                                                                                                                                v970 = (int *)HIDWORD(v1243);
                                                                                                                                                v967 = RtlUIntAdd(HIDWORD(v1243), v1265[0], (int *)&v1245);
                                                                                                                                                if ( v967 >= 0 )
                                                                                                                                                {
                                                                                                                                                  v971 = v1245;
                                                                                                                                                  while ( v970 < v971 )
                                                                                                                                                  {
                                                                                                                                                    v967 = RtlUIntAdd((unsigned int)v970, 4, &v1261);
                                                                                                                                                    if ( v967 < 0 )
                                                                                                                                                      goto LABEL_1676;
                                                                                                                                                    if ( v1261 > (unsigned int)v1245 )
                                                                                                                                                      goto LABEL_1668;
                                                                                                                                                    v967 = RtlUIntAdd(4u, *v970, (int *)&v1233);
                                                                                                                                                    if ( v967 < 0 )
                                                                                                                                                    {
                                                                                                                                                      v972 = v1179;
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                      v972 = v1233;
                                                                                                                                                      v1179 = v1233;
                                                                                                                                                    }
                                                                                                                                                    if ( v967 < 0 )
                                                                                                                                                      goto LABEL_1676;
                                                                                                                                                    v967 = RtlUIntAdd((unsigned int)v970, v972, (int *)&v1257);
                                                                                                                                                    if ( v967 < 0 )
                                                                                                                                                      goto LABEL_1676;
                                                                                                                                                    v970 = (int *)v1257;
                                                                                                                                                    v971 = v1245;
                                                                                                                                                    if ( v1257 > (unsigned int)v1245 )
                                                                                                                                                      goto LABEL_1668;
                                                                                                                                                    LODWORD(v1243) = v1243 + 1;
                                                                                                                                                  }
                                                                                                                                                  if ( v970 == v971 )
                                                                                                                                                  {
                                                                                                                                                    v968 = (char *)v1265[0];
                                                                                                                                                    v969 = v1259;
                                                                                                                                                    goto LABEL_1665;
                                                                                                                                                  }
LABEL_1668:
                                                                                                                                                  v967 = -1073741811;
                                                                                                                                                }
                                                                                                                                                goto LABEL_1676;
                                                                                                                                              }
LABEL_1665:
                                                                                                                                              if ( v968 )
                                                                                                                                              {
                                                                                                                                                *(_DWORD *)v1006 = v968;
                                                                                                                                                v973 = GetProcessHeap();
                                                                                                                                                v969 = HeapAlloc(v973, 8u, *(SIZE_T *)v1006);
                                                                                                                                                v1259 = v969;
                                                                                                                                                if ( !v969 )
                                                                                                                                                {
                                                                                                                                                  v967 = -1073741801;
                                                                                                                                                  goto LABEL_1673;
                                                                                                                                                }
                                                                                                                                                v967 = 0;
                                                                                                                                              }
                                                                                                                                              if ( HIDWORD(v1243) )
                                                                                                                                              {
                                                                                                                                                *(_DWORD *)v1006 = v968;
                                                                                                                                                memcpy(v969, (const void *)HIDWORD(v1243), *(size_t *)v1006);
                                                                                                                                                v969 = v1259;
                                                                                                                                              }
                                                                                                                                              v1188 = v969;
                                                                                                                                              v1186 = (void *)v1243;
LABEL_1673:
                                                                                                                                              if ( v967 >= 0 && Src != v1186 )
LABEL_1675:
                                                                                                                                                v967 = -1073741762;
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                    }
LABEL_1676:
                                                                                                                                    v833 = v967 | 0x10000000;
                                                                                                                                    goto LABEL_1677;
                                                                                                                                  }
                                                                                                                                  v833 = -2147024809;
                                                                                                                                }
                                                                                                                              }
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
LABEL_1677:
                                                                                                                        if ( v1244 )
                                                                                                                        {
                                                                                                                          v1111 = v1244;
                                                                                                                          v974 = GetProcessHeap();
                                                                                                                          HeapFree(v974, 0, v1111);
                                                                                                                        }
                                                                                                                        v975 = (_DWORD *)v1238;
                                                                                                                        if ( v1238 )
                                                                                                                        {
                                                                                                                          if ( *(_DWORD *)(v1238 + 4) )
                                                                                                                          {
                                                                                                                            v1112 = *(void **)(v1238 + 4);
                                                                                                                            v976 = GetProcessHeap();
                                                                                                                            HeapFree(v976, 0, v1112);
                                                                                                                            v975[1] = 0;
                                                                                                                          }
                                                                                                                          if ( v975[3] )
                                                                                                                          {
                                                                                                                            v1113 = (void *)v975[3];
                                                                                                                            v977 = GetProcessHeap();
                                                                                                                            HeapFree(v977, 0, v1113);
                                                                                                                            v975[3] = 0;
                                                                                                                          }
                                                                                                                          if ( v975[5] )
                                                                                                                          {
                                                                                                                            v1114 = (void *)v975[5];
                                                                                                                            v978 = GetProcessHeap();
                                                                                                                            HeapFree(v978, 0, v1114);
                                                                                                                            v975[5] = 0;
                                                                                                                          }
                                                                                                                          v979 = GetProcessHeap();
                                                                                                                          HeapFree(v979, 0, v975);
                                                                                                                        }
                                                                                                                        if ( v1227 )
                                                                                                                        {
                                                                                                                          v1115 = (void *)v1227;
                                                                                                                          v980 = GetProcessHeap();
                                                                                                                          HeapFree(v980, 0, v1115);
                                                                                                                        }
                                                                                                                        if ( v1239 )
                                                                                                                        {
                                                                                                                          v1116 = v1239;
                                                                                                                          v981 = GetProcessHeap();
                                                                                                                          HeapFree(v981, 0, v1116);
                                                                                                                        }
                                                                                                                        v982 = (_DWORD *)HIDWORD(v1233);
                                                                                                                        if ( HIDWORD(v1233) )
                                                                                                                        {
                                                                                                                          if ( *(_DWORD *)(HIDWORD(v1233) + 4) )
                                                                                                                          {
                                                                                                                            v1117 = *(void **)(HIDWORD(v1233) + 4);
                                                                                                                            v983 = GetProcessHeap();
                                                                                                                            HeapFree(v983, 0, v1117);
                                                                                                                            v982[1] = 0;
                                                                                                                          }
                                                                                                                          if ( v982[3] )
                                                                                                                          {
                                                                                                                            v1118 = (void *)v982[3];
                                                                                                                            v984 = GetProcessHeap();
                                                                                                                            HeapFree(v984, 0, v1118);
                                                                                                                            v982[3] = 0;
                                                                                                                          }
                                                                                                                          if ( v982[5] )
                                                                                                                          {
                                                                                                                            v1119 = (void *)v982[5];
                                                                                                                            v985 = GetProcessHeap();
                                                                                                                            HeapFree(v985, 0, v1119);
                                                                                                                            v982[5] = 0;
                                                                                                                          }
                                                                                                                          v986 = GetProcessHeap();
                                                                                                                          HeapFree(v986, 0, v982);
                                                                                                                        }
                                                                                                                        if ( HIDWORD(v1232) )
                                                                                                                        {
                                                                                                                          v1120 = (void *)HIDWORD(v1232);
                                                                                                                          v987 = GetProcessHeap();
                                                                                                                          HeapFree(v987, 0, v1120);
                                                                                                                        }
                                                                                                                        if ( v833 >= 0 )
                                                                                                                        {
                                                                                                                          v988 = (unsigned int)v1186;
                                                                                                                          if ( v1186 )
                                                                                                                          {
                                                                                                                            v989 = (int *)v1188;
                                                                                                                            if ( v1188 )
                                                                                                                            {
                                                                                                                              LODWORD(v1265[0]) = v1188;
                                                                                                                              if ( (RtlUIntAdd((unsigned int)v1188, 4, (int *)v1265) & 0x80000000) == 0 && *v989 == 4 && *(*v989 != 0 ? (int *)LODWORD(v1265[0]) : 0) >= 0 && v988 > 1 )
                                                                                                                              {
                                                                                                                                v1224 = (unsigned int)v989;
                                                                                                                                if ( (RtlUIntAdd((unsigned int)v989, 4, (int *)&v1224) & 0x80000000) == 0 )
                                                                                                                                  RtlUIntAdd(v1224, *v989, (int *)&v1224);
                                                                                                                              }
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
                                                                                                                      }
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
LABEL_1712:
                                                                                                              v990 = v1247;
LABEL_1713:
                                                                                                              v535 = v1248;
LABEL_1714:
                                                                                                              if ( v990 )
                                                                                                              {
                                                                                                                v1121 = v990;
                                                                                                                v991 = GetProcessHeap();
                                                                                                                HeapFree(v991, 0, v1121);
                                                                                                              }
                                                                                                              if ( v1188 )
                                                                                                              {
                                                                                                                v1122 = v1188;
                                                                                                                v992 = GetProcessHeap();
                                                                                                                HeapFree(v992, 0, v1122);
                                                                                                              }
                                                                                                              if ( v1234 )
                                                                                                              {
                                                                                                                v1123 = (void *)v1234;
                                                                                                                v993 = GetProcessHeap();
                                                                                                                HeapFree(v993, 0, v1123);
                                                                                                              }
                                                                                                              if ( v535 )
                                                                                                              {
                                                                                                                v994 = GetProcessHeap();
                                                                                                                HeapFree(v994, 0, v535);
                                                                                                              }
                                                                                                            }
                                                                                                            v517 = (int *)v1250;
                                                                                                            v514 = 0;
                                                                                                            v516 = v1240;
                                                                                                            v1222 = v1250;
LABEL_875:
                                                                                                            if ( v514 )
                                                                                                            {
                                                                                                              LocalFree(v514);
                                                                                                              v517 = (int *)v1222;
                                                                                                            }
                                                                                                            if ( v515 >= 0 && v516 == (HMODULE)4 )
                                                                                                              v518 = *v517;
                                                                                                            else
                                                                                                              v518 = v1214;
                                                                                                            if ( v517 )
                                                                                                            {
                                                                                                              LocalFree(v517);
                                                                                                              v1222 = 0;
                                                                                                            }
                                                                                                            v519 = VolumeFlags;
                                                                                                            if ( (VolumeFlags & 0x20000) != 0 )
                                                                                                            {
                                                                                                              v520 = SHRestrictionLookup(1073741877, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber);
                                                                                                              v521 = v1223;
                                                                                                              if ( !v520 )
                                                                                                              {
                                                                                                                if ( v1201 )
                                                                                                                  *((_BYTE *)v1223 + 28) = 1;
                                                                                                                if ( v518 )
                                                                                                                  *((_BYTE *)v521 + 29) = 1;
                                                                                                              }
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              v521 = v1223;
                                                                                                            }
                                                                                                            *((_BYTE *)v521 + 30) = 0;
                                                                                                            if ( *((_BYTE *)v521 + 28) || *((_BYTE *)v521 + 29) || *(_DWORD *)(*((_DWORD *)v521 + 317) + 644) )
                                                                                                              *((_BYTE *)v521 + 30) = 1;
                                                                                                            if ( (v519 & 0x40) != 0 )
                                                                                                              *((_DWORD *)v521 + 8) = 1;
                                                                                                            return 0;
                                                                                                          }
LABEL_874:
                                                                                                          v516 = v1212;
                                                                                                          v517 = (int *)v1222;
                                                                                                          goto LABEL_875;
                                                                                                        }
LABEL_1311:
                                                                                                        v515 = -1073425151;
                                                                                                      }
LABEL_892:
                                                                                                      v514 = v1250;
                                                                                                      goto LABEL_893;
                                                                                                    }
LABEL_1396:
                                                                                                    v811 = HIDWORD(v1233);
                                                                                                    goto LABEL_1397;
                                                                                                  }
                                                                                                }
                                                                                                v515 = -1073741675;
                                                                                                goto LABEL_1396;
                                                                                              }
LABEL_951:
                                                                                              v515 = -1073741789;
                                                                                              goto LABEL_892;
                                                                                            }
LABEL_1381:
                                                                                            v804 = v1182;
                                                                                            goto LABEL_1382;
                                                                                          }
                                                                                        }
                                                                                        v515 = -1073741675;
                                                                                        goto LABEL_1381;
                                                                                      }
                                                                                    }
                                                                                  }
LABEL_1270:
                                                                                  if ( v763 != (char *)v761 )
                                                                                  {
LABEL_1274:
                                                                                    v758 = -1073741811;
                                                                                    goto LABEL_1283;
                                                                                  }
LABEL_1271:
                                                                                  if ( !v759
                                                                                    || (*(_DWORD *)v1006 = v759,
                                                                                        v765 = GetProcessHeap(),
                                                                                        (v762 = HeapAlloc(
                                                                                                  v765,
                                                                                                  8u,
                                                                                                  *(SIZE_T *)v1006)) != 0) )
                                                                                  {
                                                                                    if ( v760 )
                                                                                    {
                                                                                      *(_DWORD *)v1006 = v759;
                                                                                      memcpy(
                                                                                        v762,
                                                                                        v760,
                                                                                        *(size_t *)v1006);
                                                                                    }
                                                                                    v1217 = v762;
                                                                                    v1215 = v1245;
                                                                                    v758 = 0;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v758 = -1073741801;
                                                                                  }
                                                                                  goto LABEL_1279;
                                                                                }
                                                                              }
                                                                            }
                                                                          }
LABEL_1282:
                                                                          v758 = -1073741675;
                                                                          goto LABEL_1283;
                                                                        }
LABEL_1156:
                                                                        v682 = -1073741762;
                                                                        goto LABEL_1209;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                        v682 = -1073741675;
                                                        goto LABEL_1209;
                                                      }
LABEL_23:
                                                      v14 = hModule;
                                                      v15 = (int *)hMem;
                                                      goto LABEL_24;
                                                    }
LABEL_544:
                                                    v305 = v1226;
LABEL_545:
                                                    if ( v13 < 0 )
                                                      goto LABEL_35;
                                                    if ( v1228 == (_DWORD)v1243 && (HMODULE)v1255 == v1240 )
                                                    {
                                                      Src = v305;
                                                      if ( (unsigned int)v1235 > 4 )
                                                      {
                                                        v13 = -2147024774;
                                                        HIDWORD(dwBytes) = -2147024774;
                                                        Size = (int)v1239;
                                                        goto LABEL_35;
                                                      }
                                                      if ( (unsigned int)v1229 > 4 )
                                                      {
                                                        v13 = -2147024774;
                                                        HIDWORD(dwBytes) = -2147024774;
                                                        Size = (int)v1239;
                                                        goto LABEL_35;
                                                      }
                                                      *(_DWORD *)v1006 = v1229;
                                                      v1001 = (const void *)v291;
                                                      v12 = v1250;
                                                      memcpy(v1250, v1001, *(size_t *)v1006);
                                                      Size = (int)v1239;
                                                      goto LABEL_554;
                                                    }
LABEL_458:
                                                    v13 = -1073425151;
                                                    goto LABEL_95;
                                                  }
                                                }
                                                v13 = -1073741675;
                                              }
                                              else
                                              {
                                                v13 = -1073741811;
                                              }
                                              HIDWORD(dwBytes) = v13;
                                              goto LABEL_502;
                                            }
LABEL_416:
                                            if ( v257 != (char *)v255 )
                                            {
LABEL_420:
                                              v252 = -1073741811;
                                              goto LABEL_429;
                                            }
LABEL_417:
                                            if ( !v253
                                              || (*(_DWORD *)v1006 = v253,
                                                  v259 = GetProcessHeap(),
                                                  (v256 = HeapAlloc(v259, 8u, *(SIZE_T *)v1006)) != 0) )
                                            {
                                              if ( v254 )
                                              {
                                                *(_DWORD *)v1006 = v253;
                                                memcpy(v256, v254, *(size_t *)v1006);
                                              }
                                              v1220 = v256;
                                              v1218 = (int)v1240;
                                              v252 = 0;
                                            }
                                            else
                                            {
                                              v252 = -1073741801;
                                            }
                                            goto LABEL_425;
                                          }
                                        }
                                      }
                                    }
LABEL_428:
                                    v252 = -1073741675;
                                    goto LABEL_429;
                                  }
LABEL_302:
                                  v176 = -1073741762;
                                  goto LABEL_355;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v176 = -1073741675;
                  goto LABEL_355;
                }
              }
              v13 = -1073741675;
            }
            else
            {
LABEL_249:
              v13 = -1073741811;
            }
            HIDWORD(dwBytes) = v13;
            goto LABEL_277;
          }
        }
        else
        {
          v13 = -1073741675;
          HIDWORD(dwBytes) = -1073741675;
        }
        v157 = v1177;
        goto LABEL_247;
      }
    }
    v13 = -1073741675;
    goto LABEL_138;
  }
  return 0;
}
