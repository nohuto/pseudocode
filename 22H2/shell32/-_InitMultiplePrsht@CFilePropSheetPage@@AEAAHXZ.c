/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180399588
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180397674 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6030 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetFileInfoW @ 0x180083DBC (SHGetFileInfoW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800858E0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     RtlULongLongAdd @ 0x180087280 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800872A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800872C0 (StringCchLengthW.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800B73AC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C6B0C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     HIDA_ILClone @ 0x1802958A8 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180298080 (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18038BBB0 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A67B0 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A70F4 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803A7F48 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x1803A85A0 (SetDlgItemTextWithToolTip.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r14d
  int v3; // r13d
  const WCHAR *v4; // rsi
  UINT i; // edi
  DWORD FileAttributesW; // ebx
  UINT v7; // r9d
  unsigned __int16 *v8; // rax
  int v9; // ecx
  int v10; // edx
  WCHAR *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  void *v14; // rcx
  unsigned int v15; // ebx
  HLOCAL v16; // r14
  int LastError; // r15d
  int v18; // r12d
  unsigned int v19; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v21; // r13
  _OWORD *v22; // rax
  HANDLE v23; // rax
  _QWORD *v24; // rdx
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r10d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r9d
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // r9d
  int v36; // r10d
  int v37; // eax
  size_t v38; // rdx
  int v39; // r9d
  unsigned int v40; // r11d
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // r10d
  int v45; // eax
  unsigned int v46; // r11d
  int v47; // r9d
  int v48; // r10d
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // r14d
  HANDLE v52; // rax
  LPVOID v53; // r9
  unsigned int *v54; // r9
  unsigned int v55; // r11d
  unsigned int v56; // eax
  int v57; // edx
  unsigned int v58; // r11d
  int *v59; // r9
  unsigned int v60; // ecx
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  _DWORD *v64; // r9
  _OWORD *v65; // rax
  __int64 v66; // rcx
  int v67; // eax
  int v68; // edx
  unsigned int v69; // r11d
  int *v70; // r9
  int v71; // eax
  unsigned int v72; // ecx
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  int v77; // eax
  int v78; // edx
  size_t v79; // rdx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  int v86; // eax
  int v87; // edx
  int *v88; // r9
  unsigned int j; // r14d
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  __int64 v94; // r11
  int v95; // edx
  unsigned int v96; // r11d
  int *v97; // r9
  unsigned int v98; // ecx
  unsigned __int64 v99; // r9
  unsigned int v100; // r10d
  int v101; // r11d
  unsigned int *v102; // r9
  int v103; // eax
  int v104; // edx
  unsigned int v105; // r11d
  int *v106; // r9
  int v107; // eax
  unsigned int v108; // ecx
  unsigned __int64 v109; // r9
  unsigned int v110; // r10d
  int v111; // r11d
  unsigned int *v112; // r9
  int v113; // eax
  unsigned int v114; // ecx
  unsigned int v115; // r10d
  int v116; // eax
  unsigned int v117; // r10d
  int v118; // r9d
  unsigned int v119; // r11d
  int v120; // eax
  int v121; // r9d
  unsigned int v122; // r11d
  int v123; // eax
  int v124; // r9d
  unsigned int v125; // r11d
  int v126; // eax
  int v127; // r9d
  unsigned int v128; // r11d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // eax
  unsigned int v132; // r9d
  LPVOID v133; // r10
  int v134; // r15d
  unsigned int v135; // eax
  unsigned int v136; // r14d
  HANDLE v137; // rax
  _DWORD *v138; // r14
  unsigned int v139; // r11d
  size_t v140; // rcx
  HANDLE v141; // rax
  _QWORD *v142; // r13
  int v143; // r15d
  unsigned __int64 v144; // r14
  _BYTE *v145; // rdx
  unsigned __int8 v146; // al
  unsigned __int64 v147; // rcx
  unsigned __int8 *v148; // r9
  _BYTE *v149; // r15
  unsigned int v150; // r10d
  int v151; // r11d
  unsigned int v152; // edx
  int v153; // r11d
  char v154; // r10
  int v155; // edi
  int v156; // r8d
  int v157; // ecx
  unsigned int v158; // r11d
  unsigned int v159; // ecx
  unsigned int v160; // r8d
  int v161; // edi
  char v162; // bl
  unsigned __int64 v163; // rcx
  _BYTE *v164; // r14
  unsigned __int8 *v165; // rax
  unsigned __int64 v166; // r15
  int v167; // edi
  int v168; // r12d
  int v169; // r13d
  int v170; // r9d
  int v171; // r8d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  unsigned int v177; // r10d
  int v178; // r11d
  int v179; // r10d
  int v180; // r11d
  int v181; // r10d
  int v182; // r11d
  int v183; // r10d
  unsigned int v184; // r11d
  unsigned int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  int v188; // r11d
  int v189; // r10d
  int v190; // r11d
  int v191; // r10d
  int v192; // r11d
  int v193; // r10d
  unsigned int v194; // r11d
  int v195; // r10d
  unsigned int v196; // ecx
  int v197; // r10d
  int v198; // r11d
  int v199; // r10d
  int v200; // r11d
  int v201; // r10d
  int v202; // r11d
  int v203; // r10d
  int v204; // r11d
  void *v205; // r15
  HANDLE v206; // rax
  LPVOID v207; // r14
  HANDLE v208; // rax
  void *v209; // rax
  HANDLE v210; // rax
  _OWORD *v211; // rax
  HANDLE v212; // rax
  _QWORD *v213; // rcx
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  void *v218; // r14
  HANDLE v219; // rax
  void *v220; // r14
  HANDLE v221; // rax
  void *v222; // r14
  HANDLE v223; // rax
  void *v224; // r14
  HANDLE v225; // rax
  HANDLE v226; // rax
  const void **v227; // r13
  int v228; // r9d
  int v229; // r15d
  int v230; // r9d
  unsigned int v231; // eax
  unsigned int v232; // r14d
  HANDLE v233; // rax
  _DWORD *v234; // r14
  LPVOID v235; // rcx
  LPVOID v236; // rcx
  HANDLE v237; // rax
  int v238; // eax
  int v239; // ecx
  int v240; // r9d
  unsigned int v241; // eax
  unsigned int v242; // r9d
  unsigned int *v243; // rcx
  unsigned int v244; // r13d
  int v245; // r10d
  int v246; // r10d
  LPVOID v247; // rax
  unsigned int *v248; // rcx
  unsigned int v249; // r13d
  int v250; // r10d
  int v251; // r9d
  int v252; // r10d
  LPVOID v253; // rax
  int v254; // ecx
  int v255; // r11d
  int v256; // r10d
  unsigned int v257; // eax
  unsigned int v258; // r14d
  HANDLE v259; // rax
  _DWORD *v260; // rax
  _DWORD *v261; // r13
  bool v262; // sf
  unsigned int v263; // edx
  FARPROC ProcAddress; // rax
  int v265; // eax
  SIZE_T *v266; // rax
  int v267; // r15d
  SIZE_T v268; // rcx
  _DWORD *v269; // r8
  unsigned int *v270; // r10
  SIZE_T v271; // r15
  unsigned int *v272; // r8
  unsigned int v273; // r10d
  unsigned int *v274; // r11
  unsigned int v275; // r9d
  SIZE_T v276; // r13
  unsigned int v277; // r8d
  HANDLE v278; // rax
  _QWORD *v279; // r14
  HANDLE v280; // rax
  void *v281; // rax
  HANDLE v282; // rax
  void *v283; // rax
  const void *v284; // r15
  HANDLE v285; // rax
  void *v286; // rax
  void *v287; // r13
  HANDLE v288; // rax
  void *v289; // r13
  HANDLE v290; // rax
  void *v291; // r13
  HANDLE v292; // rax
  HANDLE v293; // rax
  _QWORD *v294; // r14
  void *v295; // r13
  HANDLE v296; // rax
  void *v297; // r13
  HANDLE v298; // rax
  void *v299; // r13
  HANDLE v300; // rax
  HANDLE v301; // rax
  unsigned int v302; // r13d
  unsigned __int64 v303; // r15
  DirectUI *v304; // r9
  unsigned __int8 v305; // al
  unsigned __int8 *v306; // r10
  SIZE_T v307; // rcx
  unsigned int v308; // edx
  int v309; // r14d
  char v310; // r11
  int v311; // ebx
  int v312; // r8d
  int v313; // ecx
  unsigned int v314; // r11d
  unsigned int v315; // r14d
  int v316; // ecx
  unsigned int v317; // r8d
  _BYTE *v318; // rbx
  int v319; // edi
  char v320; // si
  unsigned int v321; // r14d
  unsigned int v322; // esi
  _BYTE *v323; // r15
  unsigned __int8 *v324; // rdx
  SIZE_T v325; // rbx
  int v326; // r12d
  int v327; // r13d
  int v328; // eax
  int v329; // r10d
  int v330; // r9d
  int v331; // r11d
  int v332; // r14d
  unsigned int v333; // r11d
  unsigned int v334; // r14d
  int v335; // r11d
  int v336; // r14d
  unsigned int v337; // r11d
  unsigned int v338; // r14d
  int v339; // r11d
  int v340; // r14d
  unsigned int v341; // r11d
  int v342; // r14d
  int v343; // r11d
  unsigned int v344; // r14d
  unsigned int v345; // r11d
  int v346; // r14d
  int v347; // r11d
  int v348; // r14d
  int v349; // r11d
  unsigned int v350; // r14d
  int v351; // r11d
  int v352; // r14d
  unsigned int v353; // r11d
  int v354; // r14d
  int v355; // r11d
  int v356; // r14d
  int v357; // r11d
  int v358; // r14d
  int v359; // r11d
  int v360; // r14d
  int v361; // r11d
  int v362; // r14d
  unsigned __int64 k; // rcx
  int v364; // r15d
  DirectUI *v365; // r14
  HANDLE v366; // rax
  int v367; // r11d
  int v368; // r15d
  unsigned int v369; // r11d
  int v370; // r11d
  unsigned int v371; // r10d
  __int64 v372; // r9
  __int64 v373; // r10
  __int64 v374; // rdx
  SIZE_T v375; // r13
  const void *v376; // r14
  void *v377; // rax
  void *v378; // r9
  SIZE_T v379; // r11
  int *v380; // r9
  SIZE_T v381; // r11
  int v382; // eax
  unsigned __int64 v383; // r9
  unsigned int v384; // r10d
  HANDLE v385; // rax
  void *v386; // r14
  HANDLE v387; // rax
  _QWORD *v388; // r13
  void *v389; // r14
  HANDLE v390; // rax
  void *v391; // r14
  HANDLE v392; // rax
  void *v393; // r14
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // r14
  HANDLE v397; // rax
  void *v398; // r14
  HANDLE v399; // rax
  _QWORD *v400; // r14
  void *v401; // r13
  HANDLE v402; // rax
  void *v403; // r13
  HANDLE v404; // rax
  void *v405; // r13
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // r14
  HANDLE v409; // rax
  __int64 v410; // r11
  int v411; // r9d
  int *v412; // rax
  LPVOID v413; // rcx
  unsigned int v414; // r10d
  int v415; // r9d
  int v416; // r9d
  _QWORD *v417; // rax
  LPVOID v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r9d
  _DWORD *v422; // rax
  LPVOID v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r10d
  LPVOID v427; // r11
  unsigned int *v428; // rcx
  unsigned int v429; // r14d
  int v430; // r9d
  int v431; // r9d
  unsigned int *v432; // rax
  unsigned int v433; // r14d
  unsigned int *v434; // rcx
  unsigned int v435; // r13d
  unsigned int v436; // r10d
  const void *v437; // r11
  int v438; // r9d
  int v439; // r9d
  _DWORD *v440; // rax
  int v441; // ecx
  void *v442; // r14
  HANDLE v443; // rax
  void *v444; // r14
  HANDLE v445; // rax
  void *v446; // r14
  HANDLE v447; // rax
  void *v448; // r14
  HANDLE v449; // rax
  HANDLE v450; // rax
  _OWORD *v451; // r13
  _OWORD *v452; // rcx
  HANDLE v453; // rax
  _QWORD *v454; // rax
  unsigned int v455; // r10d
  int v456; // eax
  unsigned int v457; // r10d
  int v458; // r11d
  int v459; // eax
  unsigned int v460; // r10d
  int v461; // r11d
  int v462; // eax
  int v463; // r11d
  unsigned int v464; // r14d
  HANDLE v465; // rax
  LPVOID v466; // r9
  unsigned int *v467; // r9
  unsigned int v468; // r10d
  unsigned int v469; // r11d
  unsigned int v470; // r10d
  unsigned int v471; // r9d
  int *v472; // r9
  unsigned __int64 v473; // r9
  int v474; // r10d
  unsigned int v475; // r11d
  _DWORD *v476; // r9
  _OWORD *v477; // rcx
  __int64 v478; // rdx
  unsigned int v479; // r10d
  unsigned int v480; // r9d
  int *v481; // r10
  unsigned __int64 v482; // r10
  unsigned int v483; // r9d
  int v484; // r11d
  _DWORD *v485; // r10
  unsigned int v486; // r10d
  int *v487; // r10
  unsigned __int64 v488; // r10
  unsigned int v489; // r9d
  int v490; // r11d
  _DWORD *v491; // r10
  unsigned int v492; // ecx
  unsigned int v493; // r9d
  unsigned int v494; // r9d
  void *v495; // r10
  int v496; // r14d
  unsigned int v497; // eax
  unsigned int v498; // r14d
  HANDLE v499; // rax
  _DWORD *v500; // r13
  unsigned int v501; // r9d
  LPVOID v502; // rcx
  HANDLE v503; // rax
  int v504; // r14d
  LPVOID *v505; // r13
  int v506; // r14d
  unsigned __int64 v507; // r14
  _BYTE *v508; // rdx
  unsigned __int8 v509; // al
  unsigned __int64 v510; // rcx
  unsigned __int8 *v511; // r9
  _BYTE *v512; // r10
  signed int v513; // r11d
  int v514; // r14d
  SIZE_T v515; // r13
  unsigned int v516; // edx
  unsigned int v517; // r14d
  char v518; // r10
  int v519; // r8d
  int v520; // ecx
  unsigned int v521; // r14d
  unsigned int v522; // ecx
  unsigned int v523; // r8d
  int m; // edi
  char v525; // bl
  unsigned __int8 *v526; // rdx
  char *v527; // rdi
  unsigned int v528; // r12d
  int v529; // r13d
  unsigned int v530; // esi
  int v531; // r15d
  int v532; // r10d
  int v533; // r9d
  int v534; // r14d
  int v535; // r11d
  int v536; // r14d
  int v537; // r11d
  int v538; // r14d
  unsigned int v539; // r11d
  int v540; // r14d
  int v541; // r11d
  int v542; // r14d
  int v543; // r11d
  int v544; // r14d
  int v545; // r11d
  unsigned int v546; // r14d
  unsigned int v547; // r11d
  int v548; // r14d
  int v549; // r11d
  int v550; // r14d
  int v551; // r11d
  int v552; // r14d
  int v553; // r11d
  int v554; // r14d
  int v555; // r11d
  unsigned int v556; // r14d
  int v557; // r11d
  int v558; // r14d
  int v559; // r11d
  int v560; // r14d
  _BYTE *v561; // rcx
  int v562; // r11d
  int v563; // r14d
  int v564; // r11d
  int v565; // r14d
  int v566; // r11d
  int v567; // r14d
  void *v568; // r14
  HANDLE v569; // rax
  SIZE_T *v570; // r13
  HANDLE v571; // rax
  void *v572; // rax
  HANDLE v573; // rax
  _OWORD *v574; // rax
  HANDLE v575; // rax
  _QWORD *v576; // rcx
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  const void **v586; // r13
  int v587; // r9d
  int v588; // r14d
  int v589; // r9d
  unsigned int v590; // eax
  unsigned int v591; // r14d
  HANDLE v592; // rax
  _DWORD *v593; // r14
  void *v594; // rcx
  SIZE_T v595; // rcx
  SIZE_T v596; // rcx
  void *v597; // r13
  HANDLE v598; // rax
  int v599; // r13d
  int v600; // eax
  int v601; // ecx
  int v602; // r9d
  unsigned int v603; // eax
  unsigned int v604; // r9d
  _DWORD *v605; // rcx
  int v606; // r10d
  int v607; // r10d
  LPVOID v608; // rax
  _DWORD *v609; // rcx
  int v610; // r9d
  int v611; // r10d
  int v612; // r10d
  LPVOID v613; // rax
  int v614; // r10d
  int v615; // r11d
  int v616; // r10d
  unsigned int v617; // eax
  unsigned int v618; // r14d
  HANDLE v619; // rax
  _DWORD *v620; // rax
  _DWORD *v621; // r13
  bool v622; // sf
  unsigned int v623; // edx
  FARPROC v624; // rax
  int v625; // eax
  int v626; // r14d
  unsigned int *v627; // rcx
  SIZE_T v628; // r8
  _DWORD *v629; // rcx
  unsigned int *v630; // r10
  SIZE_T v631; // r14
  unsigned int *v632; // rcx
  unsigned int v633; // r10d
  unsigned int *v634; // r9
  unsigned int v635; // r11d
  unsigned int v636; // ecx
  unsigned int v637; // r9d
  HANDLE v638; // rax
  SIZE_T *v639; // r13
  HANDLE v640; // rax
  void *v641; // rax
  HANDLE v642; // rax
  void *v643; // rax
  const void *v644; // r14
  SIZE_T v645; // rax
  HANDLE v646; // rax
  void *v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  HANDLE v651; // rax
  LPVOID *v652; // r13
  HANDLE v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  char *v657; // r13
  SIZE_T v658; // r14
  SIZE_T v659; // rax
  SIZE_T v660; // r13
  char *v661; // r9
  unsigned __int8 v662; // al
  unsigned __int8 *v663; // r10
  char *v664; // rcx
  unsigned int v665; // edx
  unsigned int v666; // r11d
  int v667; // r14d
  char v668; // r11
  int v669; // ebx
  int v670; // r8d
  int v671; // ecx
  unsigned int v672; // r14d
  int v673; // ecx
  unsigned int v674; // r8d
  _BYTE *v675; // rbx
  int v676; // edi
  char v677; // si
  unsigned __int8 *v678; // rdx
  int v679; // r13d
  unsigned int v680; // r8d
  unsigned int v681; // esi
  _BYTE *v682; // r15
  char *v683; // rbx
  int v684; // r12d
  int v685; // eax
  int v686; // r10d
  int v687; // r9d
  int v688; // r11d
  int v689; // r14d
  int v690; // r11d
  unsigned int v691; // r14d
  unsigned int v692; // r11d
  int v693; // r14d
  unsigned int v694; // r11d
  int v695; // r14d
  int v696; // r11d
  int v697; // r14d
  unsigned int v698; // r11d
  int v699; // r14d
  int v700; // r11d
  unsigned int v701; // r14d
  unsigned int v702; // r11d
  int v703; // r14d
  unsigned int v704; // r11d
  int v705; // r14d
  int v706; // r11d
  unsigned int v707; // r14d
  int v708; // r11d
  int v709; // r14d
  unsigned int v710; // r11d
  unsigned int v711; // r14d
  int v712; // r11d
  int v713; // r14d
  int v714; // r11d
  int v715; // r14d
  int v716; // r11d
  int v717; // r14d
  int v718; // r11d
  int v719; // r14d
  unsigned __int64 n; // rcx
  int v721; // r14d
  unsigned int v722; // r9d
  HANDLE v723; // rax
  int v724; // r10d
  int v725; // r14d
  int v726; // r9d
  unsigned int v727; // r10d
  int v728; // r9d
  unsigned int v729; // r10d
  unsigned int v730; // r9d
  __int64 v731; // r10
  __int64 v732; // r11
  void *v733; // r13
  void *v734; // rcx
  LPVOID v735; // r9
  void *v736; // r11
  int *v737; // r9
  unsigned __int64 v738; // r11
  int v739; // eax
  unsigned __int64 v740; // r9
  unsigned int v741; // r10d
  HANDLE v742; // rax
  void *v743; // r13
  HANDLE v744; // rax
  LPVOID v745; // r13
  HANDLE v746; // rax
  HANDLE v747; // rax
  HANDLE v748; // rax
  HANDLE v749; // rax
  void *v750; // r13
  HANDLE v751; // rax
  void *v752; // r13
  HANDLE v753; // rax
  SIZE_T v754; // r13
  HANDLE v755; // rax
  HANDLE v756; // rax
  HANDLE v757; // rax
  HANDLE v758; // rax
  void *v759; // r13
  HANDLE v760; // rax
  unsigned int *v761; // r14
  int v762; // r9d
  unsigned int v763; // r10d
  int *v764; // rax
  __int64 v765; // r10
  int v766; // r9d
  int v767; // r9d
  _QWORD *v768; // r11
  _QWORD *v769; // rax
  void *v770; // r14
  HANDLE v771; // rax
  void *v772; // r14
  HANDLE v773; // rax
  void *v774; // r14
  HANDLE v775; // rax
  void *v776; // r14
  HANDLE v777; // rax
  _QWORD *v778; // r15
  HLOCAL v779; // r14
  unsigned int v780; // ebx
  void *v781; // r13
  HANDLE v782; // rax
  _OWORD *v783; // r15
  _OWORD *v784; // rax
  HANDLE v785; // rax
  _QWORD *v786; // rax
  _QWORD *v787; // r13
  int v788; // eax
  int v789; // r10d
  int v790; // eax
  unsigned int v791; // r11d
  int v792; // eax
  int v793; // r10d
  int v794; // eax
  unsigned int v795; // r11d
  int v796; // r9d
  int v797; // eax
  int v798; // r10d
  int v799; // eax
  unsigned int v800; // r11d
  int v801; // r9d
  int v802; // eax
  int v803; // r10d
  int v804; // eax
  size_t v805; // rdx
  int v806; // r9d
  unsigned int v807; // r11d
  int v808; // eax
  int v809; // r10d
  int v810; // eax
  unsigned int v811; // r11d
  int v812; // eax
  int v813; // r10d
  int v814; // eax
  unsigned int v815; // r11d
  int v816; // r9d
  int v817; // eax
  int v818; // r10d
  int v819; // eax
  int v820; // r9d
  unsigned int v821; // r14d
  HANDLE v822; // rax
  LPVOID v823; // rax
  unsigned int *v824; // r9
  unsigned int v825; // r11d
  unsigned int v826; // eax
  int v827; // eax
  unsigned int v828; // r11d
  int v829; // edx
  int *v830; // r9
  int v831; // eax
  unsigned int v832; // ecx
  unsigned __int64 v833; // r9
  unsigned int v834; // r10d
  int v835; // r11d
  _DWORD *v836; // r9
  _OWORD *v837; // rax
  int v838; // eax
  unsigned int v839; // r11d
  int v840; // edx
  int *v841; // r9
  int v842; // eax
  unsigned int v843; // ecx
  unsigned __int64 v844; // r9
  unsigned int v845; // r10d
  int v846; // r11d
  _DWORD *v847; // r9
  void *v848; // r14
  HANDLE v849; // rax
  void *v850; // r14
  HANDLE v851; // rax
  HANDLE v852; // rax
  void *v853; // r14
  HANDLE v854; // rax
  void *v855; // r13
  unsigned __int8 *v856; // r14
  HANDLE v857; // rax
  _OWORD *v858; // rax
  _OWORD *v859; // r15
  _OWORD *v860; // rcx
  HANDLE v861; // rax
  unsigned __int8 *v862; // rax
  unsigned __int8 *v863; // r13
  unsigned int v864; // r10d
  int v865; // eax
  int v866; // r9d
  unsigned int v867; // r10d
  int v868; // r11d
  int v869; // eax
  int v870; // r9d
  unsigned int v871; // r10d
  int v872; // r11d
  int v873; // eax
  int v874; // r11d
  unsigned int v875; // r14d
  HANDLE v876; // rax
  LPVOID v877; // rax
  unsigned int *v878; // r9
  unsigned int v879; // r10d
  unsigned int v880; // r11d
  unsigned int v881; // r10d
  __int64 v882; // r11
  unsigned int v883; // r9d
  int v884; // eax
  size_t v885; // rdx
  int *v886; // r9
  int v887; // eax
  unsigned __int64 v888; // r9
  unsigned int v889; // r10d
  int v890; // r11d
  _DWORD *v891; // r9
  int v892; // eax
  int v893; // edx
  int *v894; // r9
  unsigned int v895; // r14d
  int v896; // eax
  unsigned __int64 v897; // r9
  unsigned int v898; // r10d
  _DWORD *v899; // r9
  __int64 v900; // r11
  int v901; // eax
  unsigned int v902; // r11d
  int v903; // edx
  int *v904; // r9
  int v905; // eax
  unsigned __int64 v906; // r9
  unsigned int v907; // r10d
  int v908; // r11d
  unsigned int *v909; // r9
  int v910; // eax
  unsigned int v911; // r11d
  int v912; // edx
  int *v913; // r9
  int v914; // eax
  unsigned int v915; // ecx
  unsigned __int64 v916; // r9
  unsigned int v917; // r10d
  int v918; // r11d
  unsigned int *v919; // r9
  int v920; // eax
  unsigned int v921; // ecx
  unsigned int v922; // r10d
  int v923; // eax
  unsigned int v924; // r10d
  int v925; // r9d
  unsigned int v926; // r11d
  int v927; // eax
  int v928; // r9d
  unsigned int v929; // r11d
  int v930; // eax
  int v931; // r9d
  unsigned int v932; // r11d
  int v933; // eax
  int v934; // r9d
  unsigned int v935; // r11d
  int v936; // eax
  int v937; // r9d
  unsigned int v938; // eax
  unsigned __int8 *v939; // r14
  SIZE_T v940; // r13
  int v941; // r12d
  unsigned int v942; // eax
  unsigned int v943; // r14d
  HANDLE v944; // rax
  char *v945; // rax
  char *v946; // r14
  unsigned int v947; // r11d
  LPVOID v948; // rcx
  HANDLE v949; // rax
  int v950; // r12d
  void *v951; // r13
  _BYTE *v952; // rdx
  unsigned __int8 v953; // al
  SIZE_T ii; // rcx
  unsigned __int8 *v955; // r9
  _BYTE *v956; // r12
  signed int v957; // r11d
  int v958; // r14d
  unsigned int v959; // edx
  int v960; // r14d
  char v961; // r10
  int v962; // r8d
  int v963; // ecx
  unsigned int v964; // r14d
  unsigned int v965; // ecx
  unsigned int v966; // r8d
  int v967; // r10d
  char v968; // di
  int v969; // r8d
  unsigned __int8 *v970; // rdx
  unsigned __int64 v971; // r12
  int v972; // edi
  int v973; // r15d
  unsigned int v974; // esi
  int v975; // eax
  int v976; // r10d
  int v977; // r9d
  int v978; // r14d
  int v979; // r11d
  int v980; // r14d
  int v981; // r11d
  int v982; // r14d
  unsigned int v983; // r11d
  int v984; // r14d
  int v985; // r11d
  int v986; // r14d
  int v987; // r11d
  int v988; // r14d
  int v989; // r11d
  unsigned int v990; // r14d
  unsigned int v991; // r11d
  int v992; // r14d
  int v993; // r11d
  int v994; // r14d
  int v995; // r11d
  int v996; // r14d
  int v997; // r11d
  int v998; // r14d
  int v999; // r11d
  unsigned int v1000; // r14d
  int v1001; // r11d
  int v1002; // r14d
  int v1003; // r11d
  int v1004; // r14d
  _BYTE *v1005; // rcx
  int v1006; // r11d
  int v1007; // r14d
  int v1008; // r11d
  int v1009; // r14d
  int v1010; // r11d
  int v1011; // r14d
  void *v1012; // r12
  unsigned int v1013; // r13d
  HANDLE v1014; // rax
  _DWORD *v1015; // rax
  _DWORD *v1016; // r14
  HANDLE v1017; // rax
  void *v1018; // rax
  HANDLE v1019; // rax
  _OWORD *v1020; // rax
  HANDLE v1021; // rax
  _QWORD *v1022; // rax
  void *v1023; // r13
  HANDLE v1024; // rax
  void *v1025; // r13
  HANDLE v1026; // rax
  HANDLE v1027; // rax
  HANDLE v1028; // rax
  void *v1029; // r14
  HANDLE v1030; // rax
  void *v1031; // r14
  HANDLE v1032; // rax
  void *v1033; // r14
  HANDLE v1034; // rax
  void *v1035; // r14
  HANDLE v1036; // rax
  HANDLE v1037; // rax
  const void **v1038; // r15
  int v1039; // r9d
  int v1040; // r12d
  int v1041; // r9d
  unsigned int v1042; // eax
  unsigned int v1043; // r14d
  HANDLE v1044; // rax
  _DWORD *v1045; // rax
  void *v1046; // r14
  void *v1047; // rcx
  void *v1048; // rcx
  HANDLE v1049; // rax
  int v1050; // r14d
  int v1051; // eax
  int v1052; // ecx
  int v1053; // r9d
  unsigned int v1054; // eax
  unsigned int v1055; // r9d
  unsigned int *v1056; // rcx
  unsigned int v1057; // r15d
  int v1058; // r10d
  int v1059; // r10d
  void *v1060; // rax
  unsigned int *v1061; // rcx
  unsigned int v1062; // r15d
  int v1063; // r9d
  int v1064; // r10d
  int v1065; // r10d
  void *v1066; // rax
  int v1067; // ecx
  int v1068; // r11d
  unsigned int v1069; // eax
  unsigned int v1070; // r14d
  HANDLE v1071; // rax
  unsigned int *v1072; // rax
  unsigned int *v1073; // r15
  void *v1074; // r13
  signed int v1075; // eax
  unsigned int v1076; // edx
  FARPROC v1077; // rax
  int v1078; // eax
  int v1079; // r12d
  SIZE_T v1080; // r13
  unsigned int *v1081; // rcx
  unsigned int *v1082; // r9
  SIZE_T v1083; // r15
  unsigned int *v1084; // rcx
  unsigned int v1085; // r9d
  unsigned int *v1086; // r10
  unsigned int v1087; // r8d
  SIZE_T v1088; // r12
  unsigned int v1089; // ecx
  HANDLE v1090; // rax
  _QWORD *v1091; // r14
  HANDLE v1092; // rax
  void *v1093; // rax
  char *v1094; // r13
  HANDLE v1095; // rax
  void *v1096; // rax
  const void *v1097; // r15
  HANDLE v1098; // rax
  void *v1099; // rax
  void *v1100; // r15
  HANDLE v1101; // rax
  void *v1102; // r15
  HANDLE v1103; // rax
  void *v1104; // r15
  HANDLE v1105; // rax
  HANDLE v1106; // rax
  _QWORD *v1107; // r14
  unsigned int *v1108; // r13
  void *v1109; // r15
  HANDLE v1110; // rax
  void *v1111; // r15
  HANDLE v1112; // rax
  void *v1113; // r15
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  DirectUI *v1116; // r14
  unsigned int v1117; // r15d
  __int64 v1118; // r12
  unsigned __int64 v1119; // r12
  DirectUI *v1120; // r13
  int v1121; // r11d
  unsigned __int8 v1122; // al
  unsigned __int8 *v1123; // r9
  _BYTE *v1124; // r14
  void *v1125; // rdx
  char v1126; // r10
  int v1127; // ebx
  int v1128; // r8d
  int v1129; // ecx
  unsigned int v1130; // r10d
  unsigned int v1131; // r11d
  int v1132; // ecx
  int v1133; // r8d
  int v1134; // ebx
  char v1135; // di
  int v1136; // esi
  _BYTE *v1137; // rax
  unsigned __int8 *v1138; // r13
  unsigned __int64 v1139; // r14
  int v1140; // ebx
  int v1141; // r15d
  int v1142; // r12d
  int v1143; // r9d
  int v1144; // r8d
  int v1145; // r10d
  unsigned int v1146; // r11d
  int v1147; // r10d
  unsigned int v1148; // r11d
  unsigned int v1149; // r10d
  int v1150; // r11d
  unsigned int v1151; // r10d
  int v1152; // r11d
  unsigned int v1153; // r10d
  int v1154; // r11d
  unsigned int v1155; // r10d
  int v1156; // r11d
  unsigned int v1157; // r10d
  unsigned int v1158; // r11d
  int v1159; // r10d
  int v1160; // r11d
  unsigned int v1161; // r10d
  int v1162; // r11d
  unsigned int v1163; // r10d
  int v1164; // r11d
  unsigned int v1165; // r10d
  int v1166; // r11d
  unsigned int v1167; // r10d
  unsigned int v1168; // r11d
  unsigned int v1169; // r10d
  int v1170; // r11d
  int v1171; // r10d
  int v1172; // r11d
  int v1173; // r10d
  int v1174; // r11d
  int v1175; // r10d
  int v1176; // r11d
  unsigned __int64 jj; // rcx
  int v1178; // r12d
  HANDLE v1179; // rax
  int v1180; // r12d
  unsigned int v1181; // r10d
  __int64 v1182; // r9
  __int64 v1183; // r10
  void *v1184; // r11
  SIZE_T v1185; // r13
  void *v1186; // r14
  void *v1187; // r15
  unsigned __int64 v1188; // r9
  unsigned __int8 *v1189; // r11
  int *v1190; // r9
  unsigned __int64 v1191; // r11
  int v1192; // eax
  unsigned __int64 v1193; // r9
  unsigned int v1194; // r10d
  HANDLE v1195; // rax
  void *v1196; // r15
  HANDLE v1197; // rax
  _QWORD *v1198; // r15
  void *v1199; // r14
  HANDLE v1200; // rax
  void *v1201; // r14
  HANDLE v1202; // rax
  void *v1203; // r14
  HANDLE v1204; // rax
  HANDLE v1205; // rax
  HANDLE v1206; // rax
  void *v1207; // r14
  HANDLE v1208; // rax
  _QWORD *v1209; // r15
  void *v1210; // r14
  HANDLE v1211; // rax
  void *v1212; // r14
  HANDLE v1213; // rax
  void *v1214; // r14
  HANDLE v1215; // rax
  HANDLE v1216; // rax
  void *v1217; // r14
  HANDLE v1218; // rax
  __int64 v1219; // r11
  int v1220; // r9d
  int *v1221; // rax
  void *v1222; // rcx
  unsigned int v1223; // r10d
  int v1224; // r9d
  int v1225; // r9d
  _QWORD *v1226; // rax
  void *v1227; // rcx
  unsigned int v1228; // r10d
  int v1229; // r9d
  int v1230; // r9d
  _DWORD *v1231; // rax
  void *v1232; // rcx
  unsigned int v1233; // r10d
  int v1234; // r9d
  int v1235; // r10d
  void *v1236; // r11
  unsigned int *v1237; // rcx
  unsigned int v1238; // r14d
  int v1239; // r9d
  int v1240; // r9d
  unsigned int *v1241; // rax
  unsigned int v1242; // r14d
  unsigned int *v1243; // rcx
  unsigned int v1244; // r15d
  unsigned int v1245; // r10d
  const void *v1246; // r11
  int v1247; // r9d
  int v1248; // r9d
  _DWORD *v1249; // rax
  int v1250; // ecx
  void *v1251; // rbx
  HANDLE v1252; // rax
  void *v1253; // rbx
  HANDLE v1254; // rax
  HANDLE v1255; // rax
  HANDLE v1256; // rax
  int *v1257; // r9
  unsigned __int64 v1258; // r9
  int v1259; // r10d
  unsigned int v1260; // r11d
  int v1261; // eax
  _DWORD *v1262; // r9
  int *v1263; // rcx
  __int64 v1264; // rdx
  unsigned int v1265; // r10d
  __int64 v1266; // r11
  unsigned int v1267; // r9d
  int *v1268; // r10
  unsigned __int64 v1269; // r10
  unsigned int v1270; // r9d
  int v1271; // r11d
  int v1272; // eax
  _DWORD *v1273; // r10
  unsigned int v1274; // r10d
  int *v1275; // r10
  unsigned __int64 v1276; // r10
  unsigned int v1277; // r9d
  int v1278; // r11d
  _DWORD *v1279; // r10
  unsigned int v1280; // ecx
  unsigned int v1281; // r9d
  void *v1282; // r11
  SIZE_T *v1283; // r13
  unsigned int v1284; // r9d
  void *v1285; // r10
  void *v1286; // r11
  int v1287; // r14d
  unsigned int v1288; // eax
  unsigned int v1289; // r14d
  HANDLE v1290; // rax
  char *v1291; // rax
  char *v1292; // r15
  unsigned int v1293; // r9d
  LPVOID v1294; // rcx
  HANDLE v1295; // rax
  int v1296; // r14d
  _QWORD *v1297; // r15
  int v1298; // r14d
  unsigned __int64 v1299; // r14
  void *v1300; // rdx
  signed int v1301; // r11d
  unsigned __int8 v1302; // al
  unsigned __int64 v1303; // rcx
  unsigned __int8 *v1304; // r9
  SIZE_T v1305; // rcx
  int v1306; // r14d
  SIZE_T v1307; // r8
  unsigned int v1308; // edx
  int v1309; // r14d
  char v1310; // r10
  int v1311; // r8d
  int v1312; // ecx
  unsigned int v1313; // r14d
  unsigned int v1314; // ecx
  unsigned int v1315; // r10d
  _BYTE *v1316; // rdi
  int v1317; // ebx
  char v1318; // r13
  int v1319; // r8d
  int v1320; // eax
  unsigned __int8 *v1321; // rdx
  SIZE_T v1322; // rdi
  int v1323; // r13d
  int v1324; // r15d
  unsigned int v1325; // esi
  int v1326; // r10d
  int v1327; // r9d
  int v1328; // r14d
  int v1329; // r11d
  int v1330; // r14d
  int v1331; // r11d
  int v1332; // r14d
  unsigned int v1333; // r11d
  int v1334; // r14d
  int v1335; // r11d
  int v1336; // r14d
  int v1337; // r11d
  int v1338; // r14d
  int v1339; // r11d
  unsigned int v1340; // r14d
  unsigned int v1341; // r11d
  int v1342; // r14d
  int v1343; // r11d
  int v1344; // r14d
  int v1345; // r11d
  int v1346; // r14d
  int v1347; // r11d
  int v1348; // r14d
  int v1349; // r11d
  unsigned int v1350; // r14d
  int v1351; // r11d
  int v1352; // r14d
  int v1353; // r11d
  int v1354; // r14d
  _BYTE *v1355; // rcx
  int v1356; // r11d
  int v1357; // r14d
  int v1358; // r11d
  int v1359; // r14d
  int v1360; // r11d
  int v1361; // r14d
  void *v1362; // r14
  HANDLE v1363; // rax
  LPVOID v1364; // rbx
  HANDLE v1365; // rax
  void *v1366; // rax
  HANDLE v1367; // rax
  _OWORD *v1368; // rax
  HANDLE v1369; // rax
  _QWORD *v1370; // rax
  HANDLE v1371; // rax
  HANDLE v1372; // rax
  HANDLE v1373; // rax
  HANDLE v1374; // rax
  void *v1375; // rbx
  HANDLE v1376; // rax
  void *v1377; // rbx
  HANDLE v1378; // rax
  void *v1379; // rbx
  HANDLE v1380; // rax
  void *v1381; // rbx
  HANDLE v1382; // rax
  HANDLE v1383; // rax
  const void **v1384; // r15
  int v1385; // r9d
  void *v1386; // r11
  int v1387; // r14d
  int v1388; // r9d
  unsigned int v1389; // eax
  unsigned int v1390; // ebx
  HANDLE v1391; // rax
  _DWORD *v1392; // rax
  void *v1393; // rbx
  LPVOID v1394; // rcx
  LPVOID v1395; // rcx
  HANDLE v1396; // rax
  int v1397; // eax
  int v1398; // ecx
  unsigned int v1399; // eax
  unsigned int v1400; // r9d
  unsigned int *v1401; // rcx
  int v1402; // ebx
  unsigned int v1403; // r15d
  int v1404; // ebx
  LPVOID v1405; // rax
  unsigned int *v1406; // rcx
  unsigned int v1407; // ebx
  unsigned int v1408; // r15d
  int v1409; // r9d
  int v1410; // ebx
  LPVOID v1411; // rax
  int v1412; // r10d
  int v1413; // r11d
  unsigned int v1414; // eax
  unsigned int v1415; // ebx
  HANDLE v1416; // rax
  _DWORD *v1417; // rax
  _DWORD *v1418; // rbx
  signed int v1419; // eax
  unsigned int v1420; // edx
  FARPROC v1421; // rax
  int v1422; // eax
  int v1423; // r14d
  SIZE_T v1424; // rcx
  _DWORD *v1425; // r8
  unsigned int *v1426; // r10
  SIZE_T v1427; // r14
  unsigned int *v1428; // r8
  unsigned int v1429; // r10d
  unsigned int *v1430; // r11
  unsigned int v1431; // r9d
  SIZE_T v1432; // r15
  unsigned int v1433; // r8d
  HANDLE v1434; // rax
  _QWORD *v1435; // rax
  _QWORD *v1436; // rbx
  const void *v1437; // r13
  HANDLE v1438; // rax
  void *v1439; // rax
  const void *v1440; // r13
  HANDLE v1441; // rax
  void *v1442; // rax
  const void *v1443; // r14
  HANDLE v1444; // rax
  void *v1445; // rax
  void *v1446; // r15
  HANDLE v1447; // rax
  void *v1448; // r15
  HANDLE v1449; // rax
  void *v1450; // r15
  HANDLE v1451; // rax
  HANDLE v1452; // rax
  _QWORD *v1453; // rbx
  void *v1454; // r15
  HANDLE v1455; // rax
  void *v1456; // r15
  HANDLE v1457; // rax
  void *v1458; // r15
  HANDLE v1459; // rax
  HANDLE v1460; // rax
  void *v1461; // rbx
  unsigned int v1462; // r15d
  __int64 v1463; // r14
  SIZE_T v1464; // r14
  void *v1465; // r8
  int v1466; // r11d
  unsigned __int8 v1467; // al
  unsigned __int8 *v1468; // r10
  SIZE_T v1469; // rcx
  unsigned int v1470; // edx
  unsigned int v1471; // ebx
  char v1472; // di
  int v1473; // r9d
  int v1474; // ecx
  unsigned int v1475; // ebx
  int v1476; // ecx
  unsigned int v1477; // r9d
  _BYTE *v1478; // rdi
  int v1479; // r15d
  char v1480; // al
  SIZE_T v1481; // rdx
  int v1482; // r14d
  _BYTE *v1483; // rsi
  unsigned __int8 *v1484; // r12
  int v1485; // r15d
  SIZE_T v1486; // rax
  unsigned int v1487; // r13d
  int v1488; // r10d
  int v1489; // r9d
  int v1490; // r11d
  unsigned int v1491; // ebx
  int v1492; // r11d
  unsigned int v1493; // ebx
  int v1494; // r11d
  unsigned int v1495; // ebx
  unsigned int v1496; // r11d
  int v1497; // ebx
  int v1498; // r11d
  int v1499; // ebx
  unsigned int v1500; // r11d
  int v1501; // ebx
  int v1502; // r11d
  unsigned int v1503; // ebx
  int v1504; // r11d
  int v1505; // ebx
  int v1506; // r11d
  unsigned int v1507; // ebx
  int v1508; // r11d
  int v1509; // ebx
  int v1510; // r11d
  int v1511; // ebx
  unsigned int v1512; // r11d
  int v1513; // ebx
  int v1514; // r11d
  int v1515; // ebx
  int v1516; // r11d
  int v1517; // ebx
  int v1518; // r11d
  int v1519; // ebx
  int v1520; // r11d
  int v1521; // ebx
  SIZE_T kk; // rcx
  int v1523; // edi
  HANDLE v1524; // rax
  int v1525; // r14d
  unsigned int v1526; // r10d
  __int64 v1527; // r9
  __int64 v1528; // r10
  void *v1529; // r11
  SIZE_T v1530; // rdi
  void *v1531; // rbx
  void *v1532; // r15
  LPVOID v1533; // r9
  void *v1534; // r11
  int *v1535; // r9
  unsigned __int64 v1536; // r11
  int v1537; // eax
  unsigned __int64 v1538; // r9
  unsigned int v1539; // r10d
  HANDLE v1540; // rax
  void *v1541; // rbx
  HANDLE v1542; // rax
  void *v1543; // rbx
  HANDLE v1544; // rax
  void *v1545; // rbx
  HANDLE v1546; // rax
  void *v1547; // rbx
  HANDLE v1548; // rax
  HANDLE v1549; // rax
  void *v1550; // rbx
  HANDLE v1551; // rax
  void *v1552; // rbx
  HANDLE v1553; // rax
  void *v1554; // rbx
  HANDLE v1555; // rax
  void *v1556; // rbx
  HANDLE v1557; // rax
  void *v1558; // rbx
  HANDLE v1559; // rax
  HANDLE v1560; // rax
  void *v1561; // rbx
  HANDLE v1562; // rax
  unsigned int *v1563; // rbx
  unsigned int v1564; // r9d
  int v1565; // r10d
  int *v1566; // rax
  __int64 v1567; // r10
  int v1568; // r9d
  int v1569; // r9d
  _QWORD *v1570; // rax
  char v1571; // bl
  CFilePropSheetPage *v1572; // rax
  CFilePropSheetPage *v1573; // r14
  char *v1574; // rbx
  const WCHAR *v1575; // r9
  __int64 v1576; // r8
  const char *v1577; // r9
  HWND DlgItem; // rax
  HWND v1579; // rcx
  HWND v1580; // rax
  HWND v1581; // rax
  unsigned __int8 v1583; // [rsp+38h] [rbp-D0h]
  unsigned int v1584; // [rsp+3Ch] [rbp-CCh] BYREF
  size_t v1585; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v1586; // [rsp+48h] [rbp-C0h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v1588; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v1589; // [rsp+60h] [rbp-A8h]
  void *Src; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h] BYREF
  void *v1592; // [rsp+78h] [rbp-90h] BYREF
  void *v1593; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T dwBytes; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v1595; // [rsp+90h] [rbp-78h] BYREF
  int v1596; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v1597; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v1598; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v1599; // [rsp+A4h] [rbp-64h] BYREF
  SIZE_T v1600; // [rsp+A8h] [rbp-60h]
  void *v1601; // [rsp+B0h] [rbp-58h] BYREF
  int *v1602; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v1603; // [rsp+C0h] [rbp-48h]
  SIZE_T v1604; // [rsp+C8h] [rbp-40h] BYREF
  int v1605; // [rsp+D0h] [rbp-38h]
  SIZE_T v1606; // [rsp+D8h] [rbp-30h]
  unsigned __int8 *v1607; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v1608; // [rsp+E8h] [rbp-20h]
  unsigned int v1609; // [rsp+ECh] [rbp-1Ch]
  int v1610; // [rsp+F0h] [rbp-18h]
  int v1611; // [rsp+F4h] [rbp-14h]
  int v1612; // [rsp+F8h] [rbp-10h]
  int v1613; // [rsp+100h] [rbp-8h]
  int v1614; // [rsp+104h] [rbp-4h]
  int v1615; // [rsp+108h] [rbp+0h]
  int v1616; // [rsp+10Ch] [rbp+4h]
  int v1617; // [rsp+110h] [rbp+8h]
  int v1618; // [rsp+118h] [rbp+10h]
  unsigned int v1619; // [rsp+120h] [rbp+18h]
  int v1620; // [rsp+128h] [rbp+20h]
  SIZE_T v1621; // [rsp+12Ch] [rbp+24h]
  unsigned int v1622; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v1623; // [rsp+138h] [rbp+30h]
  int v1624; // [rsp+13Ch] [rbp+34h]
  int v1625; // [rsp+140h] [rbp+38h]
  unsigned int v1626; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v1627; // [rsp+148h] [rbp+40h]
  unsigned int v1628; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v1629; // [rsp+150h] [rbp+48h]
  unsigned int v1630; // [rsp+154h] [rbp+4Ch]
  int v1631; // [rsp+158h] [rbp+50h]
  int v1632; // [rsp+15Ch] [rbp+54h]
  int v1633; // [rsp+160h] [rbp+58h]
  unsigned int v1634; // [rsp+164h] [rbp+5Ch]
  int v1635; // [rsp+168h] [rbp+60h]
  int v1636; // [rsp+16Ch] [rbp+64h]
  unsigned int v1637; // [rsp+170h] [rbp+68h]
  int v1638; // [rsp+174h] [rbp+6Ch]
  int v1639; // [rsp+178h] [rbp+70h]
  int v1640; // [rsp+180h] [rbp+78h]
  int v1641; // [rsp+188h] [rbp+80h]
  int v1642; // [rsp+18Ch] [rbp+84h]
  int v1643; // [rsp+190h] [rbp+88h]
  int v1644; // [rsp+194h] [rbp+8Ch]
  SIZE_T v1645; // [rsp+198h] [rbp+90h]
  unsigned int v1646; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1647; // [rsp+1A4h] [rbp+9Ch]
  int v1648; // [rsp+1A8h] [rbp+A0h]
  int v1649; // [rsp+1ACh] [rbp+A4h]
  unsigned int v1650; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1651; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1652; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v1653; // [rsp+1BCh] [rbp+B4h]
  unsigned int v1654; // [rsp+1C0h] [rbp+B8h]
  int v1655; // [rsp+1C4h] [rbp+BCh]
  int v1656; // [rsp+1C8h] [rbp+C0h]
  int v1657; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1658; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1659; // [rsp+1D4h] [rbp+CCh]
  int v1660; // [rsp+1D8h] [rbp+D0h]
  int v1661; // [rsp+1DCh] [rbp+D4h]
  int v1662; // [rsp+1E0h] [rbp+D8h]
  int v1663; // [rsp+1E8h] [rbp+E0h]
  int v1664; // [rsp+1F0h] [rbp+E8h]
  int v1665; // [rsp+1F4h] [rbp+ECh]
  unsigned int v1666; // [rsp+1F8h] [rbp+F0h]
  int v1667; // [rsp+1FCh] [rbp+F4h]
  int v1668; // [rsp+200h] [rbp+F8h]
  int v1669; // [rsp+208h] [rbp+100h]
  unsigned int v1670; // [rsp+210h] [rbp+108h]
  int v1671; // [rsp+218h] [rbp+110h]
  SIZE_T v1672; // [rsp+21Ch] [rbp+114h]
  unsigned int v1673; // [rsp+224h] [rbp+11Ch] BYREF
  unsigned int v1674; // [rsp+228h] [rbp+120h]
  int v1675; // [rsp+22Ch] [rbp+124h]
  int v1676; // [rsp+230h] [rbp+128h]
  unsigned int v1677; // [rsp+234h] [rbp+12Ch] BYREF
  unsigned int v1678; // [rsp+238h] [rbp+130h]
  unsigned int v1679; // [rsp+23Ch] [rbp+134h] BYREF
  unsigned int v1680; // [rsp+240h] [rbp+138h]
  unsigned int v1681; // [rsp+244h] [rbp+13Ch]
  int v1682; // [rsp+248h] [rbp+140h]
  int v1683; // [rsp+24Ch] [rbp+144h]
  int v1684; // [rsp+250h] [rbp+148h]
  unsigned int v1685; // [rsp+254h] [rbp+14Ch]
  int v1686; // [rsp+258h] [rbp+150h]
  int v1687; // [rsp+25Ch] [rbp+154h]
  unsigned int v1688; // [rsp+260h] [rbp+158h]
  int v1689; // [rsp+264h] [rbp+15Ch]
  int v1690; // [rsp+268h] [rbp+160h]
  int v1691; // [rsp+270h] [rbp+168h]
  int v1692; // [rsp+278h] [rbp+170h]
  int v1693; // [rsp+27Ch] [rbp+174h]
  int v1694; // [rsp+280h] [rbp+178h]
  int v1695; // [rsp+284h] [rbp+17Ch]
  unsigned int v1696; // [rsp+288h] [rbp+180h]
  unsigned int v1697; // [rsp+28Ch] [rbp+184h]
  unsigned int v1698; // [rsp+290h] [rbp+188h] BYREF
  unsigned int v1699; // [rsp+294h] [rbp+18Ch]
  int v1700; // [rsp+298h] [rbp+190h]
  int v1701; // [rsp+29Ch] [rbp+194h]
  unsigned int v1702; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned int v1703; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1704; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int v1705; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v1706; // [rsp+2B0h] [rbp+1A8h]
  int v1707; // [rsp+2B4h] [rbp+1ACh]
  int v1708; // [rsp+2B8h] [rbp+1B0h]
  int v1709; // [rsp+2BCh] [rbp+1B4h]
  unsigned int v1710; // [rsp+2C0h] [rbp+1B8h]
  int v1711; // [rsp+2C4h] [rbp+1BCh]
  int v1712; // [rsp+2C8h] [rbp+1C0h]
  unsigned int v1713; // [rsp+2CCh] [rbp+1C4h]
  int v1714; // [rsp+2D0h] [rbp+1C8h]
  int v1715; // [rsp+2D4h] [rbp+1CCh]
  int v1716; // [rsp+2D8h] [rbp+1D0h]
  int v1717; // [rsp+2DCh] [rbp+1D4h]
  unsigned int v1718; // [rsp+2E0h] [rbp+1D8h]
  int v1719; // [rsp+2E4h] [rbp+1DCh]
  int *v1720; // [rsp+2E8h] [rbp+1E0h]
  _OWORD *v1721; // [rsp+2F0h] [rbp+1E8h]
  _QWORD *v1722; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v1723; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v1724; // [rsp+308h] [rbp+200h]
  __int64 v1725; // [rsp+310h] [rbp+208h]
  LPVOID v1726; // [rsp+318h] [rbp+210h]
  _OWORD *v1727; // [rsp+320h] [rbp+218h]
  __int64 v1728; // [rsp+328h] [rbp+220h]
  __int64 *v1729; // [rsp+330h] [rbp+228h]
  CFilePropSheetPage *v1730; // [rsp+338h] [rbp+230h]
  unsigned __int64 v1731; // [rsp+340h] [rbp+238h]
  LPVOID v1732; // [rsp+348h] [rbp+240h]
  const WCHAR *v1733; // [rsp+350h] [rbp+248h]
  _QWORD *v1734; // [rsp+358h] [rbp+250h]
  SIZE_T v1735; // [rsp+360h] [rbp+258h]
  int *v1736; // [rsp+368h] [rbp+260h] BYREF
  LPVOID v1737; // [rsp+370h] [rbp+268h]
  unsigned __int64 v1738; // [rsp+378h] [rbp+270h]
  char *v1739; // [rsp+380h] [rbp+278h]
  __int64 *v1740; // [rsp+388h] [rbp+280h]
  __int64 v1741; // [rsp+390h] [rbp+288h]
  _OWORD *v1742; // [rsp+398h] [rbp+290h]
  __int64 v1743; // [rsp+3A0h] [rbp+298h]
  LPVOID v1744; // [rsp+3A8h] [rbp+2A0h]
  LPVOID v1745; // [rsp+3B0h] [rbp+2A8h]
  HMODULE phModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  DirectUI *v1747; // [rsp+3C0h] [rbp+2B8h]
  LPVOID v1748; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v1749; // [rsp+3D0h] [rbp+2C8h]
  __int64 v1750; // [rsp+3D8h] [rbp+2D0h]
  _DWORD *v1751; // [rsp+3E0h] [rbp+2D8h]
  LPVOID v1752; // [rsp+3E8h] [rbp+2E0h]
  unsigned int *v1753; // [rsp+3F0h] [rbp+2E8h]
  _DWORD *v1754; // [rsp+3F8h] [rbp+2F0h]
  _OWORD *v1755; // [rsp+400h] [rbp+2F8h]
  _QWORD *v1756; // [rsp+408h] [rbp+300h]
  unsigned __int64 v1757; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1758; // [rsp+418h] [rbp+310h]
  LPVOID v1759; // [rsp+420h] [rbp+318h]
  unsigned __int64 v1760; // [rsp+428h] [rbp+320h]
  void *v1761; // [rsp+430h] [rbp+328h]
  SIZE_T v1762; // [rsp+438h] [rbp+330h]
  __int64 *v1763; // [rsp+440h] [rbp+338h]
  __int64 v1764; // [rsp+448h] [rbp+340h]
  _OWORD *v1765; // [rsp+450h] [rbp+348h]
  __int64 v1766; // [rsp+458h] [rbp+350h]
  LPVOID v1767; // [rsp+460h] [rbp+358h]
  LPVOID v1768; // [rsp+468h] [rbp+360h]
  HMODULE hModule; // [rsp+470h] [rbp+368h] BYREF
  char *v1770; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1771; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1772; // [rsp+488h] [rbp+380h]
  int *v1773; // [rsp+490h] [rbp+388h]
  _QWORD *v1774; // [rsp+498h] [rbp+390h]
  __int64 v1775; // [rsp+4A0h] [rbp+398h]
  int *v1776; // [rsp+4A8h] [rbp+3A0h] BYREF
  _OWORD *v1777; // [rsp+4B0h] [rbp+3A8h]
  void *v1778; // [rsp+4B8h] [rbp+3B0h]
  void *v1779; // [rsp+4C0h] [rbp+3B8h]
  HMODULE v1780; // [rsp+4C8h] [rbp+3C0h] BYREF
  DirectUI *v1781; // [rsp+4D0h] [rbp+3C8h]
  int *v1782; // [rsp+4D8h] [rbp+3D0h]
  _QWORD *v1783; // [rsp+4E0h] [rbp+3D8h]
  __int64 v1784; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1785; // [rsp+4F0h] [rbp+3E8h]
  void *v1786; // [rsp+4F8h] [rbp+3F0h]
  unsigned int *v1787; // [rsp+500h] [rbp+3F8h]
  _DWORD *v1788; // [rsp+508h] [rbp+400h]
  _OWORD *v1789; // [rsp+510h] [rbp+408h]
  _QWORD *v1790; // [rsp+518h] [rbp+410h]
  unsigned __int64 v1791; // [rsp+520h] [rbp+418h]
  unsigned __int64 v1792; // [rsp+528h] [rbp+420h]
  LPVOID v1793; // [rsp+530h] [rbp+428h]
  unsigned __int64 v1794; // [rsp+538h] [rbp+430h]
  LPVOID v1795; // [rsp+540h] [rbp+438h]
  SIZE_T v1796; // [rsp+548h] [rbp+440h]
  __int64 *v1797; // [rsp+550h] [rbp+448h]
  __int64 v1798; // [rsp+558h] [rbp+450h]
  _OWORD *v1799; // [rsp+560h] [rbp+458h]
  __int64 v1800; // [rsp+568h] [rbp+460h]
  LPVOID v1801; // [rsp+570h] [rbp+468h]
  LPVOID v1802; // [rsp+578h] [rbp+470h]
  HMODULE v1803; // [rsp+580h] [rbp+478h] BYREF
  void *v1804; // [rsp+588h] [rbp+480h]
  int *v1805; // [rsp+590h] [rbp+488h]
  _QWORD *v1806; // [rsp+598h] [rbp+490h]
  __int64 v1807; // [rsp+5A0h] [rbp+498h]
  LPVOID v1808[2]; // [rsp+5A8h] [rbp+4A0h]
  unsigned int v1809; // [rsp+5B8h] [rbp+4B0h]
  unsigned int Size[3]; // [rsp+5BCh] [rbp+4B4h] BYREF
  unsigned int v1811; // [rsp+5C8h] [rbp+4C0h]
  unsigned int v1812[3]; // [rsp+5CCh] [rbp+4C4h] BYREF
  LPVOID v1813[2]; // [rsp+5D8h] [rbp+4D0h]
  unsigned int v1814; // [rsp+5E8h] [rbp+4E0h]
  unsigned int v1815[3]; // [rsp+5ECh] [rbp+4E4h] BYREF
  LPVOID v1816[2]; // [rsp+5F8h] [rbp+4F0h]
  unsigned int v1817; // [rsp+608h] [rbp+500h]
  unsigned int v1818[3]; // [rsp+60Ch] [rbp+504h] BYREF
  LPVOID v1819[2]; // [rsp+618h] [rbp+510h]
  _QWORD v1820[2]; // [rsp+628h] [rbp+520h] BYREF
  int v1821; // [rsp+638h] [rbp+530h]
  unsigned int v1822; // [rsp+63Ch] [rbp+534h]
  int v1823; // [rsp+640h] [rbp+538h]
  _QWORD v1824[2]; // [rsp+648h] [rbp+540h] BYREF
  int v1825; // [rsp+658h] [rbp+550h]
  unsigned __int64 v1826; // [rsp+65Ch] [rbp+554h]
  _QWORD v1827[2]; // [rsp+668h] [rbp+560h] BYREF
  int v1828; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1829; // [rsp+67Ch] [rbp+574h]
  _QWORD v1830[2]; // [rsp+688h] [rbp+580h] BYREF
  int v1831; // [rsp+698h] [rbp+590h]
  unsigned __int64 v1832; // [rsp+69Ch] [rbp+594h]
  SIZE_T v1833; // [rsp+6A8h] [rbp+5A0h] BYREF
  LPVOID v1834; // [rsp+6B0h] [rbp+5A8h] BYREF
  SIZE_T v1835; // [rsp+6B8h] [rbp+5B0h] BYREF
  SIZE_T v1836; // [rsp+6C0h] [rbp+5B8h]
  SIZE_T v1837; // [rsp+6C8h] [rbp+5C0h] BYREF
  void *v1838; // [rsp+6D0h] [rbp+5C8h] BYREF
  void *v1839; // [rsp+6D8h] [rbp+5D0h]
  int v1840; // [rsp+6E0h] [rbp+5D8h] BYREF
  unsigned __int16 *v1841; // [rsp+6E8h] [rbp+5E0h] BYREF
  LPVOID pv; // [rsp+6F0h] [rbp+5E8h]
  LPCWSTR lpFileName; // [rsp+6F8h] [rbp+5F0h] BYREF
  const WCHAR *v1844; // [rsp+700h] [rbp+5F8h] BYREF
  LPCWSTR pszPath; // [rsp+708h] [rbp+600h]
  SHFILEINFOW psfi; // [rsp+718h] [rbp+610h] BYREF
  WCHAR v1847[128]; // [rsp+9D8h] [rbp+8D0h] BYREF
  unsigned __int16 v1848[256]; // [rsp+AD8h] [rbp+9D0h] BYREF
  WCHAR Buffer[384]; // [rsp+CD8h] [rbp+BD0h] BYREF

  v1730 = this;
  v1711 = 0;
  v1712 = 1;
  v1713 = 0;
  v1714 = -1;
  v2 = -1;
  v3 = -1;
  v1715 = -1;
  memset_0(v1848, 0, sizeof(v1848));
  v4 = 0LL;
  v1733 = 0LL;
  v1844 = 0LL;
  lpFileName = 0LL;
  v1841 = 0LL;
  for ( i = 0; ; ++i )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpFileName,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), i, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v2 &= FileAttributesW;
    v1713 |= FileAttributesW;
    if ( !v1711 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      pszPath = (LPCWSTR)HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
      if ( pszPath )
        SHGetFileInfoW(pszPath, 0, &psfi, v7, 0x408u);
      if ( v1848[0] )
      {
        v8 = v1848;
        do
        {
          v9 = *(unsigned __int16 *)((char *)v8 + (char *)psfi.szTypeName - (char *)v1848);
          v10 = *v8 - v9;
          if ( v10 )
            break;
          ++v8;
        }
        while ( v9 );
        v1711 = v10 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1848, 256LL, (char *)psfi.szTypeName);
      }
      v11 = (WCHAR *)pszPath;
      pszPath = 0LL;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    pv = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), i);
    if ( pv && !v1841 && (FileAttributesW & 0x4000) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v1841,
        0LL);
      GetSourceEnterpriseId((LPCITEMIDLIST)pv, &v1841);
    }
    v3 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v1712 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1712 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&v1844,
          (char *)lpFileName,
          v12,
          v13);
        v4 = v1844;
      }
    }
    v14 = pv;
    pv = 0LL;
    if ( v14 )
      CoTaskMemFree(v14);
  }
  v1715 = v3;
  v1733 = v4;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v15 = v1713;
  if ( (v1713 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v15);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v1716 = 0;
  v1717 = 0;
  v1736 = 0LL;
  v1718 = 0;
  v1833 = 0LL;
  v1719 = 0;
  v1609 = 0;
  v16 = LocalAlloc(0x40u, 4uLL);
  v1839 = v16;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1833);
  LastError = -1073741801;
  v18 = -2147024882;
  if ( !v16 )
  {
    v1833 = 0LL;
    LastError = -2147024882;
LABEL_33:
    v19 = v1609;
    goto LABEL_34;
  }
  v1833 = (SIZE_T)v16;
  v1595 = 0LL;
  v1586 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v1610 = 0;
  *(_OWORD *)v1808 = 0LL;
  v1611 = 0;
  v1721 = &unk_1806FFBE0;
  ProcessHeap = GetProcessHeap();
  v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( !v21 )
    goto LABEL_70;
  v22 = v1721;
  *v21 = *v1721;
  v21[1] = v22[1];
  v21[2] = v22[2];
  v21[3] = v22[3];
  v21[4] = v22[4];
  v21[5] = v22[5];
  v21[6] = v22[6];
  v21[7] = v22[7];
  v21[8] = v22[8];
  v21[9] = v22[9];
  v1595 = v21;
  v1722 = &unk_1806FFB28;
  v23 = GetProcessHeap();
  v24 = HeapAlloc(v23, 8u, 8uLL);
  v1585 = (size_t)v24;
  if ( !v24 )
    goto LABEL_70;
  *v24 = *v1722;
  v1586 = (SIZE_T)v24;
  v1723 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LastError = RtlUIntAdd(4u, 4, &v1584);
  v1605 = LastError;
  v25 = v1596;
  if ( LastError >= 0 )
    v25 = v1584;
  v1596 = v25;
  if ( LastError < 0 )
    goto LABEL_615;
  v26 = RtlUIntAdd(0, v25, (unsigned int *)&dwBytes);
  LastError = v26 | 0x10000000;
  v1605 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_615;
  LastError = RtlUIntAdd(v27, 160, (unsigned int *)&v1596);
  v1605 = LastError;
  if ( LastError >= 0 )
    v28 = v1596;
  v1596 = v28;
  if ( LastError < 0 )
    goto LABEL_615;
  v29 = RtlUIntAdd(dwBytes, v28, (unsigned int *)&dwBytes);
  LastError = v31 | v29;
  v1605 = v31 | v29;
  if ( (v31 | v29) < 0 )
    goto LABEL_615;
  LastError = RtlUIntAdd(v30, 8, (unsigned int *)&v1596);
  v1605 = LastError;
  if ( LastError >= 0 )
    v32 = v1596;
  v1596 = v32;
  if ( LastError < 0 )
    goto LABEL_615;
  v33 = RtlUIntAdd(dwBytes, v32, (unsigned int *)&dwBytes);
  LastError = v35 | v33;
  v1605 = v35 | v33;
  if ( (v35 | v33) < 0 )
    goto LABEL_615;
  LastError = RtlUIntAdd(v34, 8, (unsigned int *)&v1596);
  v1605 = LastError;
  if ( LastError >= 0 )
    v36 = v1596;
  v1596 = v36;
  if ( LastError < 0 )
    goto LABEL_615;
  v37 = RtlUIntAdd(dwBytes, v36, (unsigned int *)&dwBytes);
  LastError = v39 | v37;
  v1605 = v39 | v37;
  if ( (v39 | v37) < 0 )
    goto LABEL_615;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v38, &pcchLength) < 0 )
  {
LABEL_55:
    LastError = -1073741762;
LABEL_614:
    v1605 = LastError;
    goto LABEL_615;
  }
  LastError = RtlUIntAdd(v40, 2 * ((int)pcchLength + 1), (unsigned int *)&v1596);
  v1605 = LastError;
  if ( LastError >= 0 )
    v41 = v1596;
  v1596 = v41;
  if ( LastError < 0 )
    goto LABEL_615;
  v42 = RtlUIntAdd(dwBytes, v41, (unsigned int *)&dwBytes);
  LastError = v42 | 0x10000000;
  v1605 = v42 | 0x10000000;
  if ( v42 < 0 )
    goto LABEL_615;
  LastError = RtlUIntAdd(v43, v43, (unsigned int *)&v1596);
  v1605 = LastError;
  if ( LastError >= 0 )
    v44 = v1596;
  v1596 = v44;
  if ( LastError < 0 )
    goto LABEL_615;
  v45 = RtlUIntAdd(dwBytes, v44, (unsigned int *)&dwBytes);
  LastError = v47 | v45;
  v1605 = v47 | v45;
  if ( (v47 | v45) < 0 )
    goto LABEL_615;
  LastError = RtlUIntAdd(v46, v46, (unsigned int *)&v1596);
  v1605 = LastError;
  if ( LastError >= 0 )
    v48 = v1596;
  v1596 = v48;
  if ( LastError < 0 )
    goto LABEL_615;
  v49 = RtlUIntAdd(dwBytes, v48, (unsigned int *)&dwBytes);
  LastError = v50 | v49;
  v1605 = v50 | v49;
  if ( (v50 | v49) < 0 )
    goto LABEL_615;
  Size[0] = dwBytes;
  v51 = dwBytes;
  v52 = GetProcessHeap();
  v53 = HeapAlloc(v52, 8u, v51);
  if ( !v53 )
  {
    LastError = -1073741801;
LABEL_70:
    v1605 = -1073741801;
    goto LABEL_615;
  }
  *(_QWORD *)&Size[1] = v53;
  v1809 = 0;
  v1612 = 0;
  LastError = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v1593);
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_615;
  if ( v54 + 2 > (unsigned int *)((char *)v54 + Size[0]) )
  {
LABEL_73:
    LastError = -1073741789;
    goto LABEL_614;
  }
  *v54 = v55;
  *(_DWORD *)v1593 = v1612;
  v56 = ++v1809;
  if ( *(_QWORD *)&Size[1] )
  {
    v59 = *(int **)&Size[1];
    pcchLength = *(_QWORD *)&Size[1];
    if ( v56 )
    {
      while ( 1 )
      {
        LastError = RtlUIntAdd(4u, *v59, &v1584);
        v1605 = LastError;
        if ( LastError >= 0 )
          v62 = v1584;
        v1613 = v62;
        if ( LastError < 0 )
          break;
        LastError = RtlULongLongAdd(v61, v62, &pcchLength);
        v1605 = LastError;
        if ( LastError < 0 )
        {
          v58 = 4;
          goto LABEL_91;
        }
        v59 = (int *)pcchLength;
        if ( v63 + 1 >= v1809 )
          goto LABEL_86;
      }
      v58 = v60;
    }
    else
    {
LABEL_86:
      LastError = RtlULongLongAdd((unsigned __int64)v59, 4LL, (unsigned __int64 *)&v1593);
      v1605 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v64 + 41) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v64 = 160;
      v65 = v1593;
      *(_OWORD *)v1593 = *v21;
      v65[1] = v21[1];
      v65[2] = v21[2];
      v65[3] = v21[3];
      v65[4] = v21[4];
      v65[5] = v21[5];
      v65[6] = v21[6];
      v66 = v58 + 124;
      *(_OWORD *)((char *)v65 + v66 - 16) = v21[7];
      *(_OWORD *)((char *)v65 + v66) = *(_OWORD *)((char *)v21 + v66);
      *(_OWORD *)((char *)v65 + v66 + 16) = *(_OWORD *)((char *)v21 + v66 + 16);
      ++v1809;
    }
LABEL_91:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    LastError = RtlUIntAdd(v55, 160, &v1584);
    v1605 = LastError;
    v57 = v1613;
    if ( LastError >= 0 )
      v57 = v1584;
    v1613 = v57;
    if ( LastError < 0 )
      goto LABEL_615;
    LastError = RtlUIntAdd(Size[0], v57, Size);
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1809;
  }
  if ( *(_QWORD *)&Size[1] )
  {
    v70 = *(int **)&Size[1];
    pcchLength = *(_QWORD *)&Size[1];
    if ( v1809 )
    {
      while ( 1 )
      {
        v71 = RtlUIntAdd(4u, *v70, &v1584);
        LastError = v71;
        v1605 = v71;
        if ( v71 >= 0 )
          v74 = v1584;
        v1614 = v74;
        if ( v71 < 0 )
          break;
        LastError = RtlULongLongAdd(v73, v74, &pcchLength);
        v1605 = LastError;
        if ( LastError < 0 )
        {
          v69 = 4;
          goto LABEL_109;
        }
        v70 = (int *)pcchLength;
        if ( v75 + 1 >= v1809 )
          goto LABEL_104;
      }
      v69 = v72;
    }
    else
    {
LABEL_104:
      LastError = RtlULongLongAdd((unsigned __int64)v70, 4LL, (unsigned __int64 *)&v1593);
      v1605 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v76 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v76 = 8;
      *(_QWORD *)v1593 = *(_QWORD *)v1585;
      ++v1809;
    }
LABEL_109:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    v67 = RtlUIntAdd(v58, 8, &v1584);
    LastError = v67;
    v1605 = v67;
    v68 = v1614;
    if ( v67 >= 0 )
      v68 = v1584;
    v1614 = v68;
    if ( v67 < 0 )
      goto LABEL_615;
    LastError = RtlUIntAdd(Size[0], v68, Size);
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1809;
  }
  v1724 = v1723;
  if ( *(_QWORD *)&Size[1] )
  {
    v80 = *(int **)&Size[1];
    v1585 = *(_QWORD *)&Size[1];
    if ( v1809 )
    {
      do
      {
        v81 = RtlUIntAdd(4u, *v80, &v1584);
        LastError = v81;
        v1605 = v81;
        if ( v81 >= 0 )
          v83 = v1584;
        v1615 = v83;
        if ( v81 < 0 )
          goto LABEL_615;
        LastError = RtlULongLongAdd(v82, v83, &v1585);
        v1605 = LastError;
        if ( LastError < 0 )
          goto LABEL_615;
        v80 = (int *)v1585;
      }
      while ( v84 + 1 < v1809 );
    }
    LastError = RtlULongLongAdd((unsigned __int64)v80, 4LL, (unsigned __int64 *)&v1593);
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    if ( (unsigned __int64)(v85 + 3) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
      goto LABEL_73;
    *v85 = 8;
    *(_QWORD *)v1593 = v1724;
    ++v1809;
  }
  else
  {
    v77 = RtlUIntAdd(v69, 8, &v1584);
    LastError = v77;
    v1605 = v77;
    v78 = v1615;
    if ( v77 >= 0 )
      v78 = v1584;
    v1615 = v78;
    if ( v77 < 0 )
      goto LABEL_615;
    LastError = RtlUIntAdd(Size[0], v78, Size);
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1809;
  }
  if ( StringCchLengthW(L"feclient-EfsEnabled", v79, &v1585) < 0 )
    goto LABEL_55;
  LastError = RtlULongLongAdd(v1585, 1LL, &v1585);
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_615;
  if ( !(2 * (_DWORD)v1585) )
  {
    LastError = -1073741811;
LABEL_145:
    v1605 = LastError;
    goto LABEL_146;
  }
  if ( *(_QWORD *)&Size[1] )
  {
    v88 = *(int **)&Size[1];
    v1585 = *(_QWORD *)&Size[1];
    for ( j = 0; j < v1809; v88 = (int *)v1585 )
    {
      v90 = RtlUIntAdd(4u, *v88, &v1584);
      LastError = v90;
      v1605 = v90;
      if ( v90 >= 0 )
        v92 = v1584;
      v1616 = v92;
      if ( v90 < 0 )
        goto LABEL_615;
      LastError = RtlULongLongAdd(v91, v92, &v1585);
      v1605 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      ++j;
    }
    LastError = RtlULongLongAdd((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v1593);
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    if ( (unsigned __int64)v93 + v94 + 4 <= *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
    {
      *v93 = v94;
      memcpy_0(v1593, L"feclient-EfsEnabled", (unsigned int)v94);
      ++v1809;
      goto LABEL_146;
    }
    LastError = -1073741789;
    goto LABEL_145;
  }
  v86 = RtlUIntAdd(4u, 2 * (int)v1585, &v1584);
  LastError = v86;
  v1605 = v86;
  v87 = v1616;
  if ( v86 >= 0 )
    v87 = v1584;
  v1616 = v87;
  if ( v86 < 0 )
    goto LABEL_615;
  LastError = RtlUIntAdd(Size[0], v87, Size);
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_615;
  ++v1809;
  LastError = 0;
  v1605 = 0;
LABEL_146:
  if ( LastError < 0 )
    goto LABEL_615;
  v1617 = v1719;
  if ( *(_QWORD *)&Size[1] )
  {
    v97 = *(int **)&Size[1];
    v1585 = *(_QWORD *)&Size[1];
    if ( v1809 )
    {
      while ( 1 )
      {
        LastError = RtlUIntAdd(4u, *v97, &v1584);
        v1605 = LastError;
        if ( LastError >= 0 )
          v100 = v1584;
        v1618 = v100;
        if ( LastError < 0 )
          break;
        LastError = RtlULongLongAdd(v99, v100, &v1585);
        v1605 = LastError;
        if ( LastError < 0 )
        {
          v96 = 4;
          goto LABEL_164;
        }
        v97 = (int *)v1585;
        if ( v101 + 1 >= v1809 )
          goto LABEL_159;
      }
      v96 = v98;
    }
    else
    {
LABEL_159:
      LastError = RtlULongLongAdd((unsigned __int64)v97, 4LL, (unsigned __int64 *)&v1593);
      v1605 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v102 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v102 = v96;
      *(_DWORD *)v1593 = v1617;
      ++v1809;
    }
LABEL_164:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    LastError = RtlUIntAdd(4u, 4, &v1584);
    v1605 = LastError;
    v95 = v1618;
    if ( LastError >= 0 )
      v95 = v1584;
    v1618 = v95;
    if ( LastError < 0 )
      goto LABEL_615;
    LastError = RtlUIntAdd(Size[0], v95, Size);
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1809;
  }
  v1619 = v96;
  if ( *(_QWORD *)&Size[1] )
  {
    v106 = *(int **)&Size[1];
    v1585 = *(_QWORD *)&Size[1];
    if ( v1809 )
    {
      while ( 1 )
      {
        v107 = RtlUIntAdd(4u, *v106, &v1584);
        LastError = v107;
        v1605 = v107;
        if ( v107 >= 0 )
          v110 = v1584;
        v1620 = v110;
        if ( v107 < 0 )
          break;
        LastError = RtlULongLongAdd(v109, v110, &v1585);
        v1605 = LastError;
        if ( LastError < 0 )
        {
          v105 = 4;
          goto LABEL_182;
        }
        v106 = (int *)v1585;
        if ( v111 + 1 >= v1809 )
          goto LABEL_177;
      }
      v105 = v108;
    }
    else
    {
LABEL_177:
      LastError = RtlULongLongAdd((unsigned __int64)v106, 4LL, (unsigned __int64 *)&v1593);
      v1605 = LastError;
      if ( LastError < 0 )
        goto LABEL_615;
      if ( (unsigned __int64)(v112 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
        goto LABEL_73;
      *v112 = v105;
      *(_DWORD *)v1593 = v1619;
      ++v1809;
    }
LABEL_182:
    if ( LastError < 0 )
      goto LABEL_615;
  }
  else
  {
    v103 = RtlUIntAdd(v96, v96, &v1584);
    LastError = v103;
    v1605 = v103;
    v104 = v1620;
    if ( v103 >= 0 )
      v104 = v1584;
    v1620 = v104;
    if ( v103 < 0 )
      goto LABEL_615;
    LastError = RtlUIntAdd(Size[0], v104, Size);
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_615;
    ++v1809;
  }
  v113 = RtlUIntAdd(v105, v105, &v1584);
  LastError = v113;
  v1605 = v113;
  v115 = v1599;
  if ( v113 >= 0 )
    v115 = v1584;
  v1599 = v115;
  if ( v113 < 0 )
    goto LABEL_208;
  v1584 = v115;
  v116 = RtlUIntAdd(v114, 8, &v1599);
  LastError = v116;
  v1605 = v116;
  v118 = v117;
  if ( v116 >= 0 )
    v118 = v1599;
  v1599 = v118;
  if ( v116 < 0 )
    goto LABEL_208;
  LastError = RtlUIntAdd(v117, v118, &v1584);
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v120 = RtlUIntAdd(v119, v119, &v1599);
  LastError = v120;
  v1605 = v120;
  if ( v120 >= 0 )
    v121 = v1599;
  v1599 = v121;
  if ( v120 < 0 )
    goto LABEL_208;
  LastError = RtlUIntAdd(v1584, v121, &v1584);
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v123 = RtlUIntAdd(v122, v122, &v1599);
  LastError = v123;
  v1605 = v123;
  if ( v123 >= 0 )
    v124 = v1599;
  v1599 = v124;
  if ( v123 < 0 )
    goto LABEL_208;
  LastError = RtlUIntAdd(v1584, v124, &v1584);
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v126 = RtlUIntAdd(v125, v125, &v1599);
  LastError = v126;
  v1605 = v126;
  if ( v126 >= 0 )
    v127 = v1599;
  v1599 = v127;
  if ( v126 < 0 )
    goto LABEL_208;
  LastError = RtlUIntAdd(v1584, v127, &v1584);
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_208;
  v129 = RtlUIntAdd(v128, v128, &v1599);
  LastError = v129;
  v1605 = v129;
  if ( v129 >= 0 )
    v130 = v1599;
  v1599 = v130;
  if ( v129 < 0 )
  {
LABEL_208:
    v131 = v1599;
  }
  else
  {
    LastError = RtlUIntAdd(v1584, v130, &v1584);
    v1605 = LastError;
    v131 = v1599;
    if ( LastError >= 0 )
      v131 = v1584;
  }
  v1584 = v131;
  if ( LastError < 0 )
    goto LABEL_615;
  v1603 = 0LL;
  LODWORD(dwBytes) = 0;
  v1726 = 0LL;
  v1836 = 0LL;
  LODWORD(v1589) = 0;
  v1835 = 0LL;
  v1621 = 0LL;
  v1588 = 0LL;
  v1606 = 0LL;
  v1731 = __rdtsc();
  v1622 = 8;
  v134 = RtlUIntAdd(8u, Size[0], &v1622);
  if ( v134 >= 0 )
  {
    v135 = (v1622 + 7) & 0xFFFFFFF8;
    if ( v135 >= v1622 )
    {
      v1622 = (v1622 + 7) & 0xFFFFFFF8;
      v136 = v135;
      v137 = GetProcessHeap();
      v138 = HeapAlloc(v137, 8u, v136);
      if ( v138 )
      {
        v1585 = (size_t)v138;
        *v138 = v1809;
        v134 = RtlULongLongAdd((unsigned __int64)v138, 4LL, &v1585);
        if ( v134 < 0
          || (v140 = v1585, *(_DWORD *)v1585 = Size[0], v134 = RtlULongLongAdd(v140, v139, &v1585), v134 < 0) )
        {
          v133 = 0LL;
          v132 = 0;
        }
        else
        {
          *(_QWORD *)((char *)v138 + v1622 - 8) = v1731;
          memcpy_0((void *)v1585, *(const void **)&Size[1], Size[0]);
          v133 = v138;
          v1603 = v138;
          v138 = 0LL;
          v132 = v1622;
          LODWORD(dwBytes) = v1622;
        }
        if ( v138 )
        {
          v141 = GetProcessHeap();
          HeapFree(v141, 0, v138);
          v132 = dwBytes;
          v133 = v1603;
        }
      }
      else
      {
        v134 = -1073741801;
        v132 = 0;
        v133 = 0LL;
      }
    }
    else
    {
      v134 = -1073741675;
    }
  }
  LastError = v134 | 0x10000000;
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v1732 = 0LL;
  v142 = 0LL;
  v1600 = 0LL;
  if ( v133 )
  {
    v144 = v132;
    v1834 = (LPVOID)v132;
    if ( v132 && (v1604 = v132 + 8LL, v145 = DirectUI::HAlloc((DirectUI *)v1604), Src = v145, v146 = 0, v145) )
    {
      v1583 = 0;
      v147 = 0LL;
      v148 = (unsigned __int8 *)v1603;
      if ( v144 )
      {
        do
          v146 ^= *((_BYTE *)v1603 + v147++);
        while ( v147 < v144 );
        v1583 = v146;
      }
      v1837 = 0xC81ECB17B1B54A58uLL;
      v149 = v145;
      v150 = 0;
      v151 = -1;
      LODWORD(dwBytes) = 0;
      v1605 = 0;
      v152 = v144 & 7;
      if ( (v144 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v1605 = 0;
        v153 = 0;
        v154 = 56;
        v155 = 0;
        do
        {
          v156 = *v148++;
          if ( v153 >= 4 )
          {
            v157 = (v156 << v154) | dwBytes;
            LODWORD(dwBytes) = v157;
          }
          else
          {
            v155 |= v156 << (v154 - 32);
            v157 = dwBytes;
          }
          ++v153;
          v154 -= 8;
        }
        while ( v153 < (int)v152 );
        v1605 = v155;
        v150 = v155 ^ 0xB17A307A;
        v158 = v157 ^ 0x42F6B18D;
        v159 = v155 ^ 0xB17A307A;
        v160 = v158;
        LODWORD(pcchLength) = 0;
        if ( (v144 & 7) != 0 )
        {
          v161 = pcchLength;
          do
          {
            v1585 = (size_t)(v149 + 1);
            if ( v161 >= 4 )
            {
              v160 = __ROL4__(v160, 8);
              v162 = v160;
            }
            else
            {
              v159 = __ROL4__(v159, 8);
              v162 = v159;
            }
            *v149 = v162;
            ++v161;
            v149 = (_BYTE *)v1585;
          }
          while ( v161 < (int)v152 );
        }
        if ( v152 <= 4 )
        {
          v151 = 0;
          if ( v152 < 4 )
            v150 = v150 >> (8 * (4 - v152)) << (8 * (4 - v152));
        }
        else
        {
          v151 = v158 >> (8 * (8 - v152)) << (8 * (8 - v152));
        }
      }
      v163 = v144 >> 3;
      if ( v144 >> 3 )
      {
        LODWORD(pcchLength) = HIWORD(v1837);
        LODWORD(v1585) = WORD1(v1837);
        v164 = v149 + 7;
        v165 = v148 + 2;
        v166 = v163;
        v167 = dwBytes;
        v168 = v1605;
        v169 = WORD2(v1837);
        do
        {
          v170 = v165[1] | ((*v165 | ((*(v165 - 1) | (*(v165 - 2) << 8)) << 8)) << 8);
          v171 = v165[5] | ((v165[4] | ((v165[3] | (v165[2] << 8)) << 8)) << 8);
          v172 = v171 ^ v151;
          v165 += 8;
          v173 = HIDWORD(v1837) ^ (v172 - 19032) ^ v170 ^ v150;
          v174 = (v1585 * __ROR4__(HIDWORD(v1837) ^ v173, 15) + __ROR4__(v173, 7)) ^ v172;
          v175 = (v169 * __ROR4__(v174 - 1313519016, 9) - __ROR4__(v174, 10)) ^ v173;
          v176 = (pcchLength * __ROL4__(v169 ^ v175, 4) + __ROL4__(v175, 5)) ^ v174;
          v177 = (HIDWORD(v1837) - (v176 ^ 0xB1B54A58)) ^ v175;
          v178 = (WORD1(v1837) * (v177 - 19032) - (v177 >> 6)) ^ v176;
          v179 = (19032 * (v169 ^ __ROR4__(v178, 15))) ^ v177;
          v180 = (v169 * (HIWORD(v1837) + __ROR4__(~v179, 3))) ^ v178;
          v181 = (v180 - HIDWORD(v1837) - 19032) ^ v179;
          v182 = (v1585 * (pcchLength ^ v181)) ^ __ROR4__(v181, 10) ^ v180;
          v183 = (v169 * __ROL4__(v182 ^ 0x4A58, 6)) ^ __ROR4__(v182, 3) ^ v181;
          v184 = (19032 * (__ROR4__(v183, 15) - HIWORD(v1837))) ^ v182;
          v185 = (v184 >> 15) ^ (19032 * __ROL4__(v184 - v169, 3)) ^ (v184 >> 1) ^ (19032 * (HIWORD(v1837) ^ v184)) ^ v183;
          v186 = (WORD1(v1837) * (v185 - v169) - (v185 >> 13)) ^ v184;
          v187 = (v169 * __ROR4__(-1313519016 - v186, 9)) ^ __ROR4__(v186, 11) ^ v185;
          v188 = (v187 - HIWORD(v1837) + 1313519016) ^ v186;
          v189 = (19032 * (v1585 ^ v188) - __ROR4__(v188, 7)) ^ v187;
          v190 = (v1585 * __ROL4__(HIWORD(v1837) ^ v189, 4) - __ROR4__(v189, 16)) ^ v188;
          v191 = (v169 * __ROR4__(-1313519016 - v190, 10) + __ROR4__(v190, 4)) ^ v189;
          v192 = (pcchLength * __ROR4__(v191 + 1313519016, 4)) ^ __ROR4__(v191, 9) ^ v190;
          v193 = (19032 * __ROL4__(HIDWORD(v1837) ^ v192, 8) - __ROL4__(v192, 2)) ^ v191;
          v194 = (v1585 * __ROR4__(HIDWORD(v1837) - v193, 11) - __ROR4__(v193, 12)) ^ v192;
          v195 = (v194 >> 8) ^ (v169 * (WORD1(v1837) ^ v194)) ^ v193;
          v196 = HIDWORD(v1837) ^ v195 ^ 0xB1B54A58;
          v197 = v168 ^ v195;
          v198 = v167 ^ v196 ^ v194;
          *(v164 - 4) = v197;
          v199 = __ROR4__(v197, 8);
          *v164 = v198;
          v200 = __ROR4__(v198, 8);
          *(v164 - 5) = v199;
          v201 = __ROR4__(v199, 8);
          *(v164 - 1) = v200;
          v202 = __ROR4__(v200, 8);
          *(v164 - 6) = v201;
          v203 = __ROR4__(v201, 8);
          *(v164 - 2) = v202;
          v204 = __ROR4__(v202, 8);
          *(v164 - 7) = v203;
          *(v164 - 3) = v204;
          v150 = __ROR4__(v203, 8);
          v151 = __ROR4__(v204, 8);
          v168 = v170;
          v167 = v171;
          v164 += 8;
          --v166;
        }
        while ( v166 );
        v146 = v1583;
        v4 = v1733;
        v18 = -2147024882;
        v142 = (_QWORD *)v1600;
        v144 = (unsigned __int64)v1834;
      }
      v205 = Src;
      *(_QWORD *)((char *)Src + v144) = v146;
      v1732 = v205;
      v1739 = (char *)(v144 + 8);
      v1740 = &qword_1806FFB30;
      v1741 = 8LL;
      v1742 = xmmword_1806FFB40;
      v1743 = 160LL;
      v206 = GetProcessHeap();
      v207 = HeapAlloc(v206, 8u, 0x30uLL);
      if ( v207 )
      {
        *(_DWORD *)v207 = v1604;
        v208 = GetProcessHeap();
        v209 = HeapAlloc(v208, 8u, (unsigned int)v1604);
        if ( !v209 )
          goto LABEL_252;
        *((_QWORD *)v207 + 1) = v209;
        memcpy_0(v209, v205, (unsigned int)v1604);
        *((_DWORD *)v207 + 4) = 160;
        v210 = GetProcessHeap();
        v211 = HeapAlloc(v210, 8u, 0xA0uLL);
        if ( !v211 )
          goto LABEL_252;
        *((_QWORD *)v207 + 3) = v211;
        *v211 = xmmword_1806FFB40[0];
        v211[1] = xmmword_1806FFB40[1];
        v211[2] = xmmword_1806FFB40[2];
        v211[3] = xmmword_1806FFB40[3];
        v211[4] = xmmword_1806FFB40[4];
        v211[5] = xmmword_1806FFB40[5];
        v211[6] = xmmword_1806FFB40[6];
        v211[7] = xmmword_1806FFB40[7];
        v211[8] = xmmword_1806FFB40[8];
        v211[9] = xmmword_1806FFB40[9];
        *((_DWORD *)v207 + 8) = 8;
        v212 = GetProcessHeap();
        v213 = HeapAlloc(v212, 8u, 8uLL);
        if ( v213 )
        {
          *((_QWORD *)v207 + 5) = v213;
          v143 = 0;
          *v213 = qword_1806FFB30;
          v142 = v207;
          v207 = 0LL;
        }
        else
        {
LABEL_252:
          v143 = -1073741801;
        }
        if ( v207 )
        {
          lpMem = (LPVOID)*((_QWORD *)v207 + 1);
          if ( lpMem )
          {
            v214 = GetProcessHeap();
            HeapFree(v214, 0, lpMem);
            *((_QWORD *)v207 + 1) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v207 + 3);
          if ( lpMem )
          {
            v215 = GetProcessHeap();
            HeapFree(v215, 0, lpMem);
            *((_QWORD *)v207 + 3) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v207 + 5);
          if ( lpMem )
          {
            v216 = GetProcessHeap();
            HeapFree(v216, 0, lpMem);
            *((_QWORD *)v207 + 5) = 0LL;
          }
          v217 = GetProcessHeap();
          HeapFree(v217, 0, v207);
        }
      }
      else
      {
        v143 = -1073741801;
      }
      if ( v143 >= 0 )
      {
        v1726 = v142;
        v142 = 0LL;
      }
    }
    else
    {
      v143 = -1073741823;
    }
    v218 = v1732;
    if ( v1732 )
    {
      v219 = GetProcessHeap();
      HeapFree(v219, 0, v218);
      v1732 = 0LL;
    }
    if ( v142 )
    {
      v220 = (void *)v142[1];
      if ( v220 )
      {
        v221 = GetProcessHeap();
        HeapFree(v221, 0, v220);
        v142[1] = 0LL;
      }
      v222 = (void *)v142[3];
      if ( v222 )
      {
        v223 = GetProcessHeap();
        HeapFree(v223, 0, v222);
        v142[3] = 0LL;
      }
      v224 = (void *)v142[5];
      if ( v224 )
      {
        v225 = GetProcessHeap();
        HeapFree(v225, 0, v224);
        v142[5] = 0LL;
      }
      v226 = GetProcessHeap();
      HeapFree(v226, 0, v142);
    }
  }
  else
  {
    v143 = -1073741811;
  }
  LastError = v143 | 0x10000000;
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v227 = (const void **)v1726;
  LODWORD(v1585) = 4;
  v229 = RtlUIntAdd(4u, *(_DWORD *)v1726, (unsigned int *)&v1585);
  if ( v229 < 0
    || (v229 = RtlUIntAdd(v1585, v228, (unsigned int *)&v1585), v229 < 0)
    || (v229 = RtlUIntAdd(v1585, *((_DWORD *)v227 + 4), (unsigned int *)&v1585), v229 < 0)
    || (v229 = RtlUIntAdd(v1585, v230, (unsigned int *)&v1585), v229 < 0) )
  {
    v231 = v1623;
  }
  else
  {
    v229 = RtlUIntAdd(v1585, *((_DWORD *)v227 + 8), (unsigned int *)&v1585);
    v231 = v1623;
    if ( v229 >= 0 )
      v231 = v1585;
    v1623 = v231;
  }
  if ( v229 >= 0 )
  {
    v232 = v231;
    v233 = GetProcessHeap();
    v234 = HeapAlloc(v233, 8u, v232);
    if ( v234 )
    {
      lpMem = v234;
      *v234 = *(_DWORD *)v227;
      v229 = RtlULongLongAdd((unsigned __int64)v234, 4LL, (unsigned __int64 *)&lpMem);
      if ( v229 >= 0 )
      {
        memcpy_0(lpMem, v227[1], *(unsigned int *)v227);
        v229 = RtlULongLongAdd((unsigned __int64)lpMem, *(unsigned int *)v227, (unsigned __int64 *)&lpMem);
        if ( v229 >= 0 )
        {
          v235 = lpMem;
          *(_DWORD *)lpMem = *((_DWORD *)v227 + 4);
          v229 = RtlULongLongAdd((unsigned __int64)v235, 4LL, (unsigned __int64 *)&lpMem);
          if ( v229 >= 0 )
          {
            memcpy_0(lpMem, v227[3], *((unsigned int *)v227 + 4));
            v229 = RtlULongLongAdd((unsigned __int64)lpMem, *((unsigned int *)v227 + 4), (unsigned __int64 *)&lpMem);
            if ( v229 >= 0 )
            {
              v236 = lpMem;
              *(_DWORD *)lpMem = *((_DWORD *)v227 + 8);
              v229 = RtlULongLongAdd((unsigned __int64)v236, 4LL, (unsigned __int64 *)&lpMem);
              if ( v229 >= 0 )
              {
                memcpy_0(lpMem, v227[5], *((unsigned int *)v227 + 8));
                v229 = RtlULongLongAdd((unsigned __int64)lpMem, *((unsigned int *)v227 + 8), (unsigned __int64 *)&lpMem);
                if ( v229 >= 0 )
                {
                  v1836 = (SIZE_T)v234;
                  v234 = 0LL;
                  LODWORD(v1589) = v1623;
                }
              }
            }
          }
        }
      }
      if ( v234 )
      {
        v237 = GetProcessHeap();
        HeapFree(v237, 0, v234);
      }
    }
    else
    {
      v229 = -1073741801;
    }
  }
  LastError = v229 | 0x10000000;
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v1744 = 0LL;
  v1624 = 0;
  v1745 = 0LL;
  v1625 = 0;
  v1626 = 8;
  v238 = RtlUIntAdd(8u, v1584, &v1626);
  LastError = v240 | v238;
  v1605 = v240 | v238;
  if ( (v240 | v238) >= 0 )
  {
    v241 = (v1626 + 7) & 0xFFFFFFF8;
    if ( v241 >= v1626 )
    {
      v1628 = (v1626 + 7) & 0xFFFFFFF8;
      LastError = RtlUIntAdd(v241, v239, &v1628);
      v242 = v1627;
      if ( LastError >= 0 )
        v242 = v1628;
      v1627 = v242;
    }
    else
    {
      LastError = -1073741675;
    }
    v1605 = LastError;
    if ( LastError < 0 )
      goto LABEL_496;
    if ( *(_QWORD *)&Size[1] && v1809 > 1 )
    {
      v243 = *(unsigned int **)&Size[1];
      lpMem = *(LPVOID *)&Size[1];
      while ( 1 )
      {
        v244 = *v243;
        LastError = RtlULongLongAdd((unsigned __int64)v243, 4LL, (unsigned __int64 *)&lpMem);
        v1605 = LastError;
        if ( LastError < 0 )
          break;
        LastError = RtlULongLongAdd((unsigned __int64)lpMem, v244, (unsigned __int64 *)&lpMem);
        v1605 = LastError;
        if ( LastError < 0 )
          break;
        v243 = (unsigned int *)lpMem;
        if ( v245 != -1 )
        {
          LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
          v1605 = LastError;
          if ( LastError >= 0 )
          {
            v1624 = v246;
            v247 = lpMem;
            if ( !v246 )
              v247 = 0LL;
            v1744 = v247;
            if ( v1809 > 2 )
            {
              v248 = *(unsigned int **)&Size[1];
              lpMem = *(LPVOID *)&Size[1];
              while ( 1 )
              {
                v249 = *v248;
                LastError = RtlULongLongAdd((unsigned __int64)v248, 4LL, (unsigned __int64 *)&lpMem);
                v1605 = LastError;
                if ( LastError < 0 )
                  break;
                LastError = RtlULongLongAdd((unsigned __int64)lpMem, v249, (unsigned __int64 *)&lpMem);
                v1605 = LastError;
                if ( LastError < 0 )
                  break;
                v248 = (unsigned int *)lpMem;
                if ( (unsigned int)(v250 + 1) >= 2 )
                {
                  LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
                  v1605 = LastError;
                  if ( LastError >= 0 )
                  {
                    v1625 = v252;
                    v253 = lpMem;
                    if ( !v252 )
                      v253 = 0LL;
                    v1745 = v253;
                    LODWORD(v1585) = 4;
                    LastError = RtlUIntAdd(4u, v251, (unsigned int *)&v1585);
                    v1605 = LastError;
                    if ( LastError < 0
                      || (LastError = RtlUIntAdd(v1585, v254, (unsigned int *)&v1585), v1605 = LastError, LastError < 0)
                      || (LastError = RtlUIntAdd(v1585, v255, (unsigned int *)&v1585), v1605 = LastError, LastError < 0)
                      || (LastError = RtlUIntAdd(v1585, 4, (unsigned int *)&v1585), v1605 = LastError, LastError < 0) )
                    {
                      v257 = v1629;
                    }
                    else
                    {
                      LastError = RtlUIntAdd(v1585, v256, (unsigned int *)&v1585);
                      v1605 = LastError;
                      v257 = v1629;
                      if ( LastError >= 0 )
                        v257 = v1585;
                      v1629 = v257;
                    }
                    if ( LastError >= 0 )
                    {
                      if ( v257 > 0x400000 )
                      {
                        LastError = -2147418113;
                        goto LABEL_495;
                      }
                      LODWORD(v1621) = v257;
                    }
                  }
                  goto LABEL_337;
                }
              }
            }
            else
            {
              LastError = -1073741811;
              v1605 = -1073741811;
            }
          }
          break;
        }
      }
    }
    else
    {
      LastError = -1073741811;
      v1605 = -1073741811;
    }
  }
LABEL_337:
  if ( LastError < 0 )
    goto LABEL_496;
  v258 = v1621;
  v259 = GetProcessHeap();
  v260 = HeapAlloc(v259, 8u, v258);
  if ( v260 )
  {
    v261 = v260;
    v1835 = (SIZE_T)v260;
    LastError = 0x10000000;
  }
  else
  {
    LastError = -805306345;
    v261 = 0LL;
  }
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  if ( !v1836 || !v261 )
  {
    LastError = -2147024809;
LABEL_495:
    v1605 = LastError;
    goto LABEL_496;
  }
  v1820[0] = v1836;
  v1821 = v1589;
  v1820[1] = v261;
  v1822 = v1621;
  v1823 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v265 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1820);
      LastError = v265 | 0x10000000;
      v263 = v1621;
      if ( v265 >= 0 )
        v263 = v1822;
      LODWORD(v1621) = v263;
      goto LABEL_354;
    }
  }
  LastError = GetLastError();
  v262 = LastError < 0;
  v1605 = LastError;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
    v1605 = LastError;
    v262 = LastError < 0;
  }
  v263 = v1621;
  if ( !v262 )
  {
    LastError = -2147467259;
LABEL_354:
    v1605 = LastError;
  }
  v266 = 0LL;
  if ( LastError == -805306333 )
  {
    LastError = -2147024774;
    v1605 = -2147024774;
    goto LABEL_496;
  }
  if ( LastError < 0 )
    goto LABEL_496;
  lpMem = 0LL;
  if ( v263 < 4 )
  {
    v267 = -1073741762;
    goto LABEL_415;
  }
  v268 = (unsigned int)*v261;
  LODWORD(v1585) = *v261;
  v269 = v261 + 1;
  if ( v261 + 1 < v261 )
  {
    v267 = -1073741675;
    goto LABEL_415;
  }
  if ( v263 - 4 < (unsigned int)v268 )
  {
LABEL_362:
    v267 = -1073741762;
LABEL_363:
    v266 = 0LL;
    goto LABEL_415;
  }
  v1837 = v268;
  v270 = (_DWORD *)((char *)v269 + v268);
  Src = (char *)v269 + v268;
  if ( (_DWORD *)((char *)v269 + v268) < v269 || (unsigned int)v268 >= 0xFFFFFFFC )
    goto LABEL_413;
  if ( v263 - ((_DWORD)v268 + 4) < 4 )
    goto LABEL_362;
  v271 = *v270;
  v272 = v270 + 1;
  if ( v270 + 1 < v270 )
    goto LABEL_413;
  v273 = v268 + 8;
  if ( (int)v268 + 8 < (unsigned int)(v268 + 4) )
    goto LABEL_413;
  if ( v263 - v273 < (unsigned int)v271 )
    goto LABEL_362;
  v274 = (unsigned int *)((char *)v272 + v271);
  if ( (unsigned int *)((char *)v272 + v271) < v272 )
    goto LABEL_413;
  v275 = v273 + v271;
  if ( v273 + (unsigned int)v271 < v273 )
    goto LABEL_413;
  if ( v263 - v275 < 4 )
    goto LABEL_362;
  v276 = *v274;
  v1604 = (SIZE_T)(v274 + 1);
  if ( v274 + 1 < v274 )
    goto LABEL_413;
  v277 = v275 + 4;
  if ( v275 + 4 < v275 )
    goto LABEL_413;
  if ( v263 - v277 < (unsigned int)v276 )
    goto LABEL_362;
  if ( v277 + (unsigned int)v276 < v277 )
  {
LABEL_413:
    v267 = -1073741675;
    goto LABEL_363;
  }
  if ( v263 != v277 + (_DWORD)v276 || (unsigned int)(v276 + v271 + v268) + 12LL != v263 )
    goto LABEL_362;
  v278 = GetProcessHeap();
  v279 = HeapAlloc(v278, 8u, 0x30uLL);
  if ( v279 )
  {
    if ( v1835 == -4LL )
    {
      *(_DWORD *)v279 = 0;
      v279[1] = 0LL;
    }
    else
    {
      *(_DWORD *)v279 = v1585;
      v280 = GetProcessHeap();
      v281 = HeapAlloc(v280, 8u, v1837);
      if ( !v281 )
      {
LABEL_383:
        v267 = -1073741801;
        goto LABEL_395;
      }
      v279[1] = v281;
      memcpy_0(v281, (const void *)(v1835 + 4), v1837);
    }
    if ( Src == (void *)-4LL )
    {
      *((_DWORD *)v279 + 4) = 0;
      v279[3] = 0LL;
    }
    else
    {
      *((_DWORD *)v279 + 4) = v271;
      v282 = GetProcessHeap();
      v283 = HeapAlloc(v282, 8u, v271);
      if ( !v283 )
        goto LABEL_383;
      v279[3] = v283;
      memcpy_0(v283, (char *)Src + 4, v271);
    }
    v284 = (const void *)v1604;
    if ( v1604 )
    {
      *((_DWORD *)v279 + 8) = v276;
      v285 = GetProcessHeap();
      v286 = HeapAlloc(v285, 8u, v276);
      if ( !v286 )
        goto LABEL_383;
      v279[5] = v286;
      memcpy_0(v286, v284, v276);
    }
    else
    {
      *((_DWORD *)v279 + 8) = 0;
      v279[5] = 0LL;
    }
    lpMem = v279;
    v279 = 0LL;
    v267 = 0;
LABEL_395:
    if ( v279 )
    {
      v287 = (void *)v279[1];
      if ( v287 )
      {
        v288 = GetProcessHeap();
        HeapFree(v288, 0, v287);
        v279[1] = 0LL;
      }
      v289 = (void *)v279[3];
      if ( v289 )
      {
        v290 = GetProcessHeap();
        HeapFree(v290, 0, v289);
        v279[3] = 0LL;
      }
      v291 = (void *)v279[5];
      if ( v291 )
      {
        v292 = GetProcessHeap();
        HeapFree(v292, 0, v291);
        v279[5] = 0LL;
      }
      v293 = GetProcessHeap();
      HeapFree(v293, 0, v279);
    }
    goto LABEL_403;
  }
  v267 = -1073741801;
LABEL_403:
  v294 = 0LL;
  v266 = (SIZE_T *)lpMem;
  if ( v267 < 0 )
  {
    v294 = lpMem;
    v266 = 0LL;
  }
  v1588 = v266;
  if ( v294 )
  {
    v295 = (void *)v294[1];
    if ( v295 )
    {
      v296 = GetProcessHeap();
      HeapFree(v296, 0, v295);
      v294[1] = 0LL;
    }
    v297 = (void *)v294[3];
    if ( v297 )
    {
      v298 = GetProcessHeap();
      HeapFree(v298, 0, v297);
      v294[3] = 0LL;
    }
    v299 = (void *)v294[5];
    if ( v299 )
    {
      v300 = GetProcessHeap();
      HeapFree(v300, 0, v299);
      v294[5] = 0LL;
    }
    v301 = GetProcessHeap();
    HeapFree(v301, 0, v294);
    v266 = (SIZE_T *)v1588;
  }
LABEL_415:
  LastError = v267 | 0x10000000;
  v1605 = LastError;
  if ( LastError < 0 )
    goto LABEL_496;
  v1747 = 0LL;
  v302 = 0;
  lpMem = 0LL;
  if ( !v266 || (v1837 = v266[1]) == 0 || !*(_DWORD *)v266 )
  {
    LastError = -805306355;
    goto LABEL_495;
  }
  v303 = *(unsigned int *)v266 - 8LL;
  Src = (void *)v303;
  v304 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v303);
  v1604 = (SIZE_T)v304;
  v305 = 0;
  if ( !v304 )
  {
    v365 = v1747;
    goto LABEL_455;
  }
  v1834 = (LPVOID)0x7F1137FAB69605ELL;
  v306 = (unsigned __int8 *)v1837;
  v307 = (SIZE_T)v304;
  v1600 = (SIZE_T)v304;
  v308 = v303 & 7;
  if ( (v303 & 7) != 0 )
  {
    LODWORD(pcchLength) = 0;
    LODWORD(v1589) = 0;
    v309 = 0;
    v310 = 56;
    v311 = 0;
    do
    {
      v312 = *v306++;
      if ( v309 >= 4 )
      {
        v313 = (v312 << v310) | pcchLength;
        LODWORD(pcchLength) = v313;
      }
      else
      {
        v311 |= v312 << (v310 - 32);
        v313 = pcchLength;
      }
      ++v309;
      v310 -= 8;
    }
    while ( v309 < (int)v308 );
    LODWORD(v1589) = v311;
    v314 = v311 ^ 0x92F65A5;
    v315 = v313 ^ 0x699A899C;
    v316 = v311 ^ 0x92F65A5;
    v317 = v315;
    v1584 = 0;
    if ( (v303 & 7) != 0 )
    {
      v318 = v304;
      v319 = v1584;
      do
      {
        v1600 = (SIZE_T)(v318 + 1);
        if ( v319 >= 4 )
        {
          v317 = __ROL4__(v317, 8);
          v320 = v317;
        }
        else
        {
          v316 = __ROL4__(v316, 8);
          v320 = v316;
        }
        *v318 = v320;
        ++v319;
        v318 = (_BYTE *)v1600;
      }
      while ( v319 < (int)v308 );
      v307 = v1600;
      v4 = v1733;
    }
    else
    {
      v307 = (SIZE_T)v304;
    }
    if ( v308 <= 4 )
    {
      v321 = 0;
      if ( v308 >= 4 )
        goto LABEL_441;
      v314 = v314 >> (8 * (4 - v308)) << (8 * (4 - v308));
    }
    else
    {
      v321 = v315 >> (8 * (8 - v308)) << (8 * (8 - v308));
    }
    v307 = v1600;
  }
  else
  {
    LODWORD(v1589) = 0;
    LODWORD(pcchLength) = -1;
    v321 = 0;
    v314 = 0;
  }
LABEL_441:
  v1600 = v303 >> 3;
  if ( v303 >> 3 )
  {
    v1584 = WORD2(v1834);
    v322 = HIDWORD(v1834) ^ 0xAB69605E;
    LODWORD(dwBytes) = 24670;
    v323 = (_BYTE *)(v307 + 7);
    v324 = v306 + 2;
    v325 = v1600;
    v326 = pcchLength;
    v327 = v1589;
    v328 = HIDWORD(v1834);
    do
    {
      v329 = v324[1] | ((*v324 | ((*(v324 - 1) | (*(v324 - 2) << 8)) << 8)) << 8);
      v330 = v324[5] | ((v324[4] | ((v324[3] | (v324[2] << 8)) << 8)) << 8);
      v331 = v329 ^ v314;
      v1600 = (SIZE_T)(v324 + 8);
      v332 = v331 ^ v322 ^ v330 ^ v321;
      v333 = (__ROL4__(v332 + 1419157410, 5) * v1584 + __ROL4__(v332, 10)) ^ v331;
      v334 = (__ROR4__(v328 + v333, 9) * WORD1(v1834) - __ROL4__(v333, 2)) ^ v332;
      v335 = (dwBytes * (v334 - v1584) - (v334 >> 13)) ^ v333;
      v336 = (__ROL4__(v335 ^ WORD1(v1834), 6) * HIWORD(v1834) - __ROL4__(v335, 2)) ^ v334;
      v337 = (v328 - (v336 ^ 0xAB69605E)) ^ v335;
      v338 = (WORD1(v1834) * (v337 ^ v1584)) ^ __ROR4__(v337, 6) ^ v336;
      v339 = (__ROR4__(v328 + v338, 15) * dwBytes + __ROL4__(v338, 2)) ^ v337;
      v340 = (__ROR4__(v339 + 1419157410, 14) * HIWORD(v1834) - __ROL4__(v339, 8)) ^ v338;
      v341 = (__ROR4__(v340 ^ 0xAB69605E, 12) * v1584) ^ __ROR4__(v340, 10) ^ v339;
      v342 = (v341 >> 10) ^ (WORD1(v1834) * (v341 ^ HIWORD(v1834))) ^ v340;
      v343 = (HIWORD(v1834) * (dwBytes + __ROR4__(~v342, 5))) ^ v341;
      v344 = (v343 - HIWORD(v1834)) ^ 0xAB69605E ^ v342;
      v345 = ((v344 >> 2) + __ROL4__(v344 ^ HIWORD(v1834), 2) * v1584) ^ v343;
      v346 = (__ROR4__(v345 - v328, 6) * WORD1(v1834) + __ROL4__(v345, 7)) ^ v344;
      v347 = (dwBytes * (v1584 ^ v346) + __ROR4__(v346, 9)) ^ v345;
      v348 = (__ROL4__(v347 ^ WORD1(v1834), 5) * HIWORD(v1834) + __ROL4__(v347, 7)) ^ v346;
      v349 = v348 ^ v322 ^ v347;
      v350 = (v1584 * (__ROR4__(v349, 3) - WORD1(v1834))) ^ v348;
      v351 = (__ROR4__(v350 - v328, 1) * dwBytes - __ROR4__(v350, 6)) ^ v349;
      v352 = (__ROL4__(v351 - 1419157410, 3) * HIWORD(v1834) + __ROL4__(v351, 14)) ^ v350;
      v353 = (v1584 * __ROL4__(v352 - 1419157410, 15) - __ROR4__(v352, 14)) ^ v351;
      v354 = (v353 >> 3) ^ (WORD1(v1834) * (v353 ^ dwBytes)) ^ v352;
      v355 = v327 ^ (__ROL4__(v354 ^ v328, 4) * dwBytes) ^ __ROL4__(v354, 2) ^ v353;
      v356 = v326 ^ v354;
      *(v323 - 4) = v355;
      v357 = __ROR4__(v355, 8);
      *v323 = v356;
      v358 = __ROR4__(v356, 8);
      *(v323 - 5) = v357;
      v359 = __ROR4__(v357, 8);
      *(v323 - 1) = v358;
      v360 = __ROR4__(v358, 8);
      *(v323 - 6) = v359;
      v361 = __ROR4__(v359, 8);
      *(v323 - 2) = v360;
      v362 = __ROR4__(v360, 8);
      *(v323 - 7) = v361;
      *(v323 - 3) = v362;
      v314 = __ROR4__(v361, 8);
      v321 = __ROR4__(v362, 8);
      v327 = v329;
      v326 = v330;
      v323 += 8;
      --v325;
      v324 = (unsigned __int8 *)v1600;
    }
    while ( v325 );
    v305 = 0;
    v4 = v1733;
    v18 = -2147024882;
    v302 = (unsigned int)lpMem;
    v303 = (unsigned __int64)Src;
    v304 = (DirectUI *)v1604;
  }
  for ( k = 0LL; k < v303; ++k )
    v305 ^= *((_BYTE *)v304 + k);
  if ( v305 == *(_QWORD *)(v303 + v1837) )
  {
    v365 = v304;
    v1747 = v304;
    v304 = 0LL;
    v302 = v303;
    v364 = 0;
  }
  else
  {
    v364 = -1073425151;
    v365 = v1747;
  }
  if ( v304 )
  {
    DirectUI::HFree(v304, 0LL);
    v365 = v1747;
  }
  if ( v364 >= 0 )
  {
    v1606 = (SIZE_T)v365;
    v365 = 0LL;
    v1747 = 0LL;
    HIDWORD(v1621) = v302;
    LastError = 0x10000000;
    goto LABEL_456;
  }
LABEL_455:
  LastError = -805306367;
  v302 = HIDWORD(v1621);
LABEL_456:
  v1605 = LastError;
  if ( v365 )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v365);
    v1747 = 0LL;
    v302 = HIDWORD(v1621);
  }
  if ( LastError >= 0 )
  {
    LODWORD(v1585) = 0;
    lpMem = (LPVOID)v1606;
    if ( v302 >= 4 )
    {
      LODWORD(pcchLength) = *(_DWORD *)v1606;
      v368 = RtlULongLongAdd(v1606, 4LL, (unsigned __int64 *)&lpMem);
      if ( v368 < 0 )
        goto LABEL_494;
      v368 = RtlUIntAdd(0, v367, (unsigned int *)&v1585);
      if ( v368 < 0 )
        goto LABEL_494;
      if ( v302 - (unsigned int)v1585 >= v369 )
      {
        v368 = RtlULongLongAdd((unsigned __int64)lpMem, v369, (unsigned __int64 *)&lpMem);
        if ( v368 < 0 )
          goto LABEL_494;
        v368 = RtlUIntAdd(v1585, v370, (unsigned int *)&v1585);
        if ( v368 < 0 )
          goto LABEL_494;
        if ( v302 - (unsigned int)v1585 >= v371 )
        {
          v368 = RtlUIntAdd(v1585, v371, (unsigned int *)&v1585);
          if ( v368 < 0 )
            goto LABEL_494;
          v374 = v302;
          v375 = (unsigned int)v373;
          v376 = lpMem;
          if ( v372 + v374 >= (unsigned __int64)lpMem + v373
            && (unsigned __int64)(v374 + v372 - (_QWORD)lpMem - v373) < 8 )
          {
            v377 = 0LL;
            lpMem = 0LL;
            v368 = 0;
            LODWORD(v1585) = 0;
            if ( !v376 )
              goto LABEL_483;
            v368 = RtlULongLongAdd((unsigned __int64)v376, (unsigned int)v373, &v1837);
            if ( v368 >= 0 )
            {
              v379 = v1837;
              if ( (unsigned __int64)v376 < v1837 )
              {
                while ( 1 )
                {
                  v368 = RtlULongLongAdd((unsigned __int64)v378, 4LL, &v1837);
                  if ( v368 < 0 )
                    goto LABEL_494;
                  if ( v1837 > v381 )
                    goto LABEL_486;
                  v382 = RtlUIntAdd(4u, *v380, &v1584);
                  v368 = v382;
                  if ( v382 >= 0 )
                    v384 = v1584;
                  v1630 = v384;
                  if ( v382 < 0 )
                    goto LABEL_494;
                  v368 = RtlULongLongAdd(v383, v384, (unsigned __int64 *)&Src);
                  if ( v368 < 0 )
                    goto LABEL_494;
                  v378 = Src;
                  if ( (unsigned __int64)Src > v379 )
                    goto LABEL_486;
                  LODWORD(v1585) = v1585 + 1;
                  if ( (unsigned __int64)Src >= v379 )
                  {
                    LODWORD(v373) = v375;
                    break;
                  }
                }
              }
              if ( v378 == (void *)v379 )
              {
                v377 = lpMem;
LABEL_483:
                if ( (_DWORD)v373 )
                {
                  v385 = GetProcessHeap();
                  v377 = HeapAlloc(v385, 8u, v375);
                  lpMem = v377;
                  if ( !v377 )
                  {
                    v368 = -1073741801;
                    goto LABEL_491;
                  }
                  v368 = 0;
                }
                if ( v376 )
                {
                  memcpy_0(v377, v376, v375);
                  v377 = lpMem;
                }
                v1808[1] = v377;
                LODWORD(v1808[0]) = v1585;
LABEL_491:
                if ( v368 < 0 || (_DWORD)pcchLength == LODWORD(v1808[0]) )
                  goto LABEL_494;
                goto LABEL_493;
              }
LABEL_486:
              v368 = -1073741811;
            }
LABEL_494:
            LastError = v368 | 0x10000000;
            goto LABEL_495;
          }
        }
      }
    }
LABEL_493:
    v368 = -1073741762;
    goto LABEL_494;
  }
LABEL_496:
  v386 = v1603;
  if ( v1603 )
  {
    v387 = GetProcessHeap();
    HeapFree(v387, 0, v386);
  }
  v388 = v1726;
  if ( v1726 )
  {
    v389 = (void *)*((_QWORD *)v1726 + 1);
    if ( v389 )
    {
      v390 = GetProcessHeap();
      HeapFree(v390, 0, v389);
      v388[1] = 0LL;
    }
    v391 = (void *)v388[3];
    if ( v391 )
    {
      v392 = GetProcessHeap();
      HeapFree(v392, 0, v391);
      v388[3] = 0LL;
    }
    v393 = (void *)v388[5];
    if ( v393 )
    {
      v394 = GetProcessHeap();
      HeapFree(v394, 0, v393);
      v388[5] = 0LL;
    }
    v395 = GetProcessHeap();
    HeapFree(v395, 0, v388);
    v1726 = 0LL;
  }
  v396 = (void *)v1836;
  if ( v1836 )
  {
    v397 = GetProcessHeap();
    HeapFree(v397, 0, v396);
  }
  v398 = (void *)v1835;
  if ( v1835 )
  {
    v399 = GetProcessHeap();
    HeapFree(v399, 0, v398);
  }
  v400 = v1588;
  if ( v1588 )
  {
    v401 = (void *)*((_QWORD *)v1588 + 1);
    if ( v401 )
    {
      v402 = GetProcessHeap();
      HeapFree(v402, 0, v401);
      v400[1] = 0LL;
    }
    v403 = (void *)v400[3];
    if ( v403 )
    {
      v404 = GetProcessHeap();
      HeapFree(v404, 0, v403);
      v400[3] = 0LL;
    }
    v405 = (void *)v400[5];
    if ( v405 )
    {
      v406 = GetProcessHeap();
      HeapFree(v406, 0, v405);
      v400[5] = 0LL;
    }
    v407 = GetProcessHeap();
    HeapFree(v407, 0, v400);
  }
  v408 = (void *)v1606;
  if ( v1606 )
  {
    v409 = GetProcessHeap();
    HeapFree(v409, 0, v408);
  }
  if ( LastError >= 0 )
  {
    if ( !LODWORD(v1808[0]) )
      goto LABEL_522;
    v410 = 4LL;
    if ( v1808[1] )
    {
      lpMem = v1808[1];
      LastError = RtlULongLongAdd((unsigned __int64)v1808[1], 4LL, (unsigned __int64 *)&lpMem);
      v1605 = LastError;
      if ( LastError < 0 )
      {
        v411 = v1631;
        v412 = v1720;
      }
      else
      {
        v1631 = v411;
        v412 = (int *)lpMem;
        if ( !v411 )
          v412 = 0LL;
        v1720 = v412;
      }
      if ( LastError >= 0 )
      {
        if ( v411 != (_DWORD)v410 )
          goto LABEL_73;
        v1611 = *v412;
      }
    }
    else
    {
      LastError = -1073741811;
      v1605 = -1073741811;
    }
    if ( LastError >= 0 )
    {
      LastError = v1611;
      if ( v1611 == -805306333 )
        LastError = -2147024774;
      v1605 = LastError;
      v1611 = LastError;
      if ( LastError == -2147024774 || LastError >= 0 )
      {
        if ( LODWORD(v1808[0]) != 6 )
          goto LABEL_522;
        if ( v1808[1] )
        {
          v413 = v1808[1];
          lpMem = v1808[1];
          do
          {
            LastError = RtlULongLongAdd((unsigned __int64)v413, v410, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_549;
            LastError = RtlULongLongAdd((unsigned __int64)lpMem, v414, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_549;
            v413 = lpMem;
          }
          while ( v415 == -1 );
          LastError = RtlULongLongAdd((unsigned __int64)lpMem, v410, (unsigned __int64 *)&lpMem);
          v1605 = LastError;
          if ( LastError < 0 )
          {
LABEL_549:
            v416 = v1632;
            v417 = v1749;
            goto LABEL_550;
          }
          v1632 = v416;
          v417 = lpMem;
          if ( !v416 )
            v417 = 0LL;
          v1749 = v417;
LABEL_550:
          if ( LastError >= 0 )
          {
            if ( v416 != 8 )
              goto LABEL_73;
            v1750 = *v417;
          }
        }
        else
        {
          LastError = -1073741811;
          v1605 = -1073741811;
        }
        if ( LastError < 0 )
          goto LABEL_615;
        if ( v1808[1] )
        {
          v418 = v1808[1];
          lpMem = v1808[1];
          do
          {
            LastError = RtlULongLongAdd((unsigned __int64)v418, v410, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_564;
            LastError = RtlULongLongAdd((unsigned __int64)lpMem, v419, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_564;
            v418 = lpMem;
          }
          while ( (unsigned int)(v420 + 1) < 2 );
          LastError = RtlULongLongAdd((unsigned __int64)lpMem, v410, (unsigned __int64 *)&lpMem);
          v1605 = LastError;
          if ( LastError < 0 )
          {
LABEL_564:
            v421 = v1633;
            v422 = v1751;
            goto LABEL_565;
          }
          v1633 = v421;
          v422 = lpMem;
          if ( !v421 )
            v422 = 0LL;
          v1751 = v422;
LABEL_565:
          if ( LastError >= 0 )
          {
            if ( v421 != (_DWORD)v410 )
              goto LABEL_73;
            v1634 = *v422;
          }
        }
        else
        {
          LastError = -1073741811;
          v1605 = -1073741811;
        }
        if ( LastError < 0 )
          goto LABEL_615;
        if ( !v1808[1] )
        {
          LastError = -1073741811;
          goto LABEL_614;
        }
        v423 = v1808[1];
        lpMem = v1808[1];
        while ( 1 )
        {
          LastError = RtlULongLongAdd((unsigned __int64)v423, v410, (unsigned __int64 *)&lpMem);
          v1605 = LastError;
          if ( LastError < 0 )
            break;
          LastError = RtlULongLongAdd((unsigned __int64)lpMem, v424, (unsigned __int64 *)&lpMem);
          v1605 = LastError;
          if ( LastError < 0 )
            break;
          v423 = lpMem;
          if ( (unsigned int)(v425 + 1) >= 3 )
          {
            LastError = RtlULongLongAdd((unsigned __int64)lpMem, v410, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError >= 0 )
            {
              v1635 = v426;
              v427 = lpMem;
              if ( !v426 )
                v427 = 0LL;
              v1752 = v427;
            }
            break;
          }
        }
        if ( LastError >= 0 )
        {
          v428 = (unsigned int *)v1808[1];
          lpMem = v1808[1];
          do
          {
            v429 = *v428;
            LastError = RtlULongLongAdd((unsigned __int64)v428, 4LL, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_588;
            LastError = RtlULongLongAdd((unsigned __int64)lpMem, v429, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_588;
            v428 = (unsigned int *)lpMem;
          }
          while ( (unsigned int)(v430 + 1) < 4 );
          LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
          v1605 = LastError;
          if ( LastError < 0 )
          {
LABEL_588:
            v431 = v1636;
            v432 = v1753;
            goto LABEL_589;
          }
          v1636 = v431;
          v432 = (unsigned int *)lpMem;
          if ( !v431 )
            v432 = 0LL;
          v1753 = v432;
LABEL_589:
          if ( LastError < 0 )
          {
            v433 = v1637;
          }
          else
          {
            if ( v431 != 4 )
              goto LABEL_73;
            v433 = *v432;
            v1637 = *v432;
          }
          if ( LastError < 0 )
            goto LABEL_615;
          v434 = (unsigned int *)v1808[1];
          lpMem = v1808[1];
          do
          {
            v435 = *v434;
            LastError = RtlULongLongAdd((unsigned __int64)v434, 4LL, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_602;
            LastError = RtlULongLongAdd((unsigned __int64)lpMem, v435, (unsigned __int64 *)&lpMem);
            v1605 = LastError;
            if ( LastError < 0 )
              goto LABEL_602;
            v434 = (unsigned int *)lpMem;
          }
          while ( (unsigned int)(v438 + 1) < 5 );
          LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (unsigned __int64 *)&lpMem);
          v1605 = LastError;
          if ( LastError < 0 )
          {
LABEL_602:
            v439 = v1638;
            v440 = v1754;
            goto LABEL_603;
          }
          v1638 = v439;
          v440 = lpMem;
          if ( !v439 )
            v440 = 0LL;
          v1754 = v440;
LABEL_603:
          if ( LastError < 0 )
          {
            v441 = v1610;
          }
          else
          {
            if ( v439 != 4 )
              goto LABEL_73;
            v441 = *v440;
            v1610 = *v440;
          }
          if ( LastError < 0 )
            goto LABEL_615;
          if ( v1723 == v1750 )
          {
            v1609 = v433;
            v1719 = v441;
            v1718 = v1634;
            if ( v433 > 4 || v436 > 4 )
            {
              LastError = -2147024774;
            }
            else
            {
              memcpy_0(v1839, v437, v436);
              if ( v1611 )
                LastError = v1611;
            }
            goto LABEL_614;
          }
LABEL_522:
          LastError = -1073425151;
          goto LABEL_614;
        }
      }
    }
  }
LABEL_615:
  Size[0] = 0;
  v1809 = 0;
  v442 = *(void **)&Size[1];
  if ( *(_QWORD *)&Size[1] )
  {
    v443 = GetProcessHeap();
    HeapFree(v443, 0, v442);
    *(_QWORD *)&Size[1] = 0LL;
  }
  v1808[0] = 0LL;
  v444 = v1808[1];
  if ( v1808[1] )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v444);
    v1808[1] = 0LL;
  }
  v446 = v1595;
  if ( v1595 )
  {
    v447 = GetProcessHeap();
    HeapFree(v447, 0, v446);
  }
  v448 = (void *)v1586;
  if ( v1586 )
  {
    v449 = GetProcessHeap();
    HeapFree(v449, 0, v448);
  }
  if ( LastError < 0 )
    goto LABEL_33;
  if ( v1719 )
  {
    lpMem = 0LL;
    v1837 = 0LL;
    *(_QWORD *)&v1812[1] = 0LL;
    *(_OWORD *)v1813 = 0LL;
    v1755 = &unk_1806FFBE0;
    v450 = GetProcessHeap();
    v451 = HeapAlloc(v450, 8u, 0xA0uLL);
    if ( !v451 )
      goto LABEL_1009;
    v452 = v1755;
    *v451 = *v1755;
    v451[1] = v452[1];
    v451[2] = v452[2];
    v451[3] = v452[3];
    v451[4] = v452[4];
    v451[5] = v452[5];
    v451[6] = v452[6];
    v451[7] = v452[7];
    v451[8] = v452[8];
    v451[9] = v452[9];
    lpMem = v451;
    v1756 = &unk_1806FFB28;
    v453 = GetProcessHeap();
    v454 = HeapAlloc(v453, 8u, 8uLL);
    Src = v454;
    if ( !v454 )
      goto LABEL_1009;
    *v454 = *v1756;
    v1837 = (SIZE_T)v454;
    v1757 = __rdtsc();
    LODWORD(v1585) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&pcchLength) < 0 )
      goto LABEL_1009;
    if ( (int)RtlUIntAdd(0, pcchLength, (unsigned int *)&v1585) < 0 )
      goto LABEL_1009;
    if ( (int)RtlUIntAdd(v455, 160, (unsigned int *)&pcchLength) < 0 )
      goto LABEL_1009;
    v456 = RtlUIntAdd(v1585, pcchLength, (unsigned int *)&v1585);
    if ( (v458 | v456) < 0 )
      goto LABEL_1009;
    if ( (int)RtlUIntAdd(v457, 8, (unsigned int *)&pcchLength) < 0 )
      goto LABEL_1009;
    v459 = RtlUIntAdd(v1585, pcchLength, (unsigned int *)&v1585);
    if ( (v461 | v459) < 0 )
      goto LABEL_1009;
    if ( (int)RtlUIntAdd(v460, 8, (unsigned int *)&pcchLength) < 0 )
      goto LABEL_1009;
    v1639 = pcchLength;
    v462 = RtlUIntAdd(v1585, pcchLength, (unsigned int *)&v1585);
    if ( (v463 | v462) < 0 )
      goto LABEL_1009;
    v1812[0] = v1585;
    v464 = v1585;
    v465 = GetProcessHeap();
    v466 = HeapAlloc(v465, 8u, v464);
    if ( !v466 )
      goto LABEL_1009;
    *(_QWORD *)&v1812[1] = v466;
    v1811 = 0;
    v1640 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (unsigned __int64 *)&v1593) < 0
      || v467 + 2 > (unsigned int *)((char *)v467 + v1812[0]) )
    {
      goto LABEL_1009;
    }
    *v467 = v468;
    *(_DWORD *)v1593 = v1640;
    v469 = ++v1811;
    if ( *(_QWORD *)&v1812[1] )
    {
      v472 = *(int **)&v1812[1];
      v1604 = *(_QWORD *)&v1812[1];
      if ( v469 )
      {
        while ( (int)RtlUIntAdd(4u, *v472, (unsigned int *)&v1585) >= 0 )
        {
          v1641 = v1585;
          if ( (int)RtlULongLongAdd(v473, (unsigned int)v1585, &v1604) < 0 )
            break;
          v472 = (int *)v1604;
          if ( v474 + 1 >= v475 )
            goto LABEL_646;
        }
        goto LABEL_1009;
      }
LABEL_646:
      if ( (int)RtlULongLongAdd((unsigned __int64)v472, 4LL, (unsigned __int64 *)&v1593) < 0
        || (unsigned __int64)(v476 + 41) > *(_QWORD *)&v1812[1] + (unsigned __int64)v1812[0] )
      {
        goto LABEL_1009;
      }
      *v476 = 160;
      v477 = v1593;
      *(_OWORD *)v1593 = *v451;
      v477[1] = v451[1];
      v477[2] = v451[2];
      v477[3] = v451[3];
      v477[4] = v451[4];
      v477[5] = v451[5];
      v477[6] = v451[6];
      v478 = v470 + 124;
      *(_OWORD *)((char *)v477 + v478 - 16) = v451[7];
      *(_OWORD *)((char *)v477 + v478) = *(_OWORD *)((char *)v451 + v478);
      *(_OWORD *)((char *)v477 + v478 + 16) = *(_OWORD *)((char *)v451 + v478 + 16);
      v471 = ++v1811;
    }
    else
    {
      if ( (int)RtlUIntAdd(v468, 160, (unsigned int *)&v1585) < 0 )
        goto LABEL_1009;
      v1641 = v1585;
      if ( (int)RtlUIntAdd(v1812[0], v1585, v1812) < 0 )
        goto LABEL_1009;
      v471 = ++v1811;
    }
    if ( *(_QWORD *)&v1812[1] )
    {
      v481 = *(int **)&v1812[1];
      v1604 = *(_QWORD *)&v1812[1];
      if ( v471 )
      {
        while ( (int)RtlUIntAdd(4u, *v481, (unsigned int *)&v1585) >= 0 )
        {
          v1642 = v1585;
          if ( (int)RtlULongLongAdd(v482, (unsigned int)v1585, &v1604) < 0 )
            break;
          v481 = (int *)v1604;
          if ( v484 + 1 >= v483 )
            goto LABEL_657;
        }
        goto LABEL_1009;
      }
LABEL_657:
      if ( (int)RtlULongLongAdd((unsigned __int64)v481, 4LL, (unsigned __int64 *)&v1593) < 0
        || (unsigned __int64)(v485 + 3) > *(_QWORD *)&v1812[1] + (unsigned __int64)v1812[0] )
      {
        goto LABEL_1009;
      }
      *v485 = 8;
      *(_QWORD *)v1593 = *(_QWORD *)Src;
      v480 = ++v1811;
      v479 = 4;
    }
    else
    {
      if ( (int)RtlUIntAdd(v470, 8, (unsigned int *)&v1585) < 0 )
        goto LABEL_1009;
      v1642 = v1585;
      if ( (int)RtlUIntAdd(v1812[0], v1585, v1812) < 0 )
        goto LABEL_1009;
      v480 = ++v1811;
    }
    v1758 = v1757;
    if ( *(_QWORD *)&v1812[1] )
    {
      v487 = *(int **)&v1812[1];
      Src = *(void **)&v1812[1];
      if ( v480 )
      {
        while ( (int)RtlUIntAdd(4u, *v487, (unsigned int *)&v1585) >= 0 )
        {
          v1643 = v1585;
          if ( (int)RtlULongLongAdd(v488, (unsigned int)v1585, (unsigned __int64 *)&Src) < 0 )
            break;
          v487 = (int *)Src;
          if ( v490 + 1 >= v489 )
            goto LABEL_668;
        }
        goto LABEL_1009;
      }
LABEL_668:
      if ( (int)RtlULongLongAdd((unsigned __int64)v487, 4LL, (unsigned __int64 *)&v1593) < 0
        || (unsigned __int64)(v491 + 3) > *(_QWORD *)&v1812[1] + (unsigned __int64)v1812[0] )
      {
        goto LABEL_1009;
      }
      *v491 = 8;
      *(_QWORD *)v1593 = v1758;
      v486 = 4;
    }
    else
    {
      if ( (int)RtlUIntAdd(v479, 8, (unsigned int *)&v1585) < 0 )
        goto LABEL_1009;
      v1643 = v1585;
      if ( (int)RtlUIntAdd(v1812[0], v1585, v1812) < 0 )
        goto LABEL_1009;
    }
    ++v1811;
    if ( (int)RtlUIntAdd(v486, v486, (unsigned int *)&v1585) >= 0
      && (int)RtlUIntAdd(v492, 8, (unsigned int *)&pcchLength) >= 0 )
    {
      v1644 = pcchLength;
      if ( (int)RtlUIntAdd(v493, pcchLength, (unsigned int *)&v1585) >= 0 )
      {
        Src = 0LL;
        LODWORD(pcchLength) = 0;
        v1759 = 0LL;
        v1604 = 0LL;
        LODWORD(v1589) = 0;
        v1834 = 0LL;
        v1645 = 0LL;
        v1600 = 0LL;
        v1606 = 0LL;
        v1760 = __rdtsc();
        v1646 = 8;
        v496 = RtlUIntAdd(8u, v1812[0], &v1646);
        if ( v496 >= 0 )
        {
          v497 = (v1646 + 7) & 0xFFFFFFF8;
          if ( v497 >= v1646 )
          {
            v1646 = (v1646 + 7) & 0xFFFFFFF8;
            v498 = v497;
            v499 = GetProcessHeap();
            v500 = HeapAlloc(v499, 8u, v498);
            if ( v500 )
            {
              v1588 = v500;
              *v500 = v1811;
              v496 = RtlULongLongAdd((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v1588);
              if ( v496 < 0
                || (v502 = v1588,
                    *(_DWORD *)v1588 = v1812[0],
                    v496 = RtlULongLongAdd((unsigned __int64)v502, v501, (unsigned __int64 *)&v1588),
                    v496 < 0) )
              {
                v495 = 0LL;
                v494 = 0;
              }
              else
              {
                *(_QWORD *)((char *)v500 + v1646 - 8) = v1760;
                memcpy_0(v1588, *(const void **)&v1812[1], v1812[0]);
                v495 = v500;
                Src = v500;
                v500 = 0LL;
                v494 = v1646;
                LODWORD(pcchLength) = v1646;
              }
              if ( v500 )
              {
                v503 = GetProcessHeap();
                HeapFree(v503, 0, v500);
                v494 = pcchLength;
                v495 = Src;
              }
            }
            else
            {
              v496 = -1073741801;
              v494 = 0;
              v495 = 0LL;
            }
          }
          else
          {
            v496 = -1073741675;
          }
        }
        v504 = v496 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_966;
        v1761 = 0LL;
        v505 = 0LL;
        v1588 = 0LL;
        if ( v495 )
        {
          v507 = v494;
          v1835 = v494;
          if ( v494 && (v1836 = v494 + 8LL, v508 = DirectUI::HAlloc((DirectUI *)v1836), v1603 = v508, v509 = 0, v508) )
          {
            v1583 = 0;
            v510 = 0LL;
            v511 = (unsigned __int8 *)Src;
            if ( v507 )
            {
              do
                v509 ^= *((_BYTE *)Src + v510++);
              while ( v510 < v507 );
              v1583 = v509;
            }
            v1833 = 0xC81ECB17B1B54A58uLL;
            v512 = v508;
            v1595 = v508;
            v513 = 0;
            v514 = -1;
            v1584 = 0;
            LODWORD(dwBytes) = 0;
            v515 = (unsigned int)pcchLength;
            v516 = pcchLength & 7;
            if ( (pcchLength & 7) != 0 )
            {
              v517 = 0;
              v1584 = 0;
              LODWORD(dwBytes) = 0;
              v518 = 56;
              do
              {
                v519 = *v511++;
                if ( v513 >= 4 )
                {
                  v517 |= v519 << v518;
                  v520 = dwBytes;
                }
                else
                {
                  v520 = (v519 << (v518 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v520;
                }
                ++v513;
                v518 -= 8;
              }
              while ( v513 < (int)v516 );
              v1584 = v517;
              v512 = v1595;
              v513 = v520 ^ 0xB17A307A;
              v521 = v517 ^ 0x42F6B18D;
              v522 = v520 ^ 0xB17A307A;
              v523 = v521;
              LODWORD(pcchLength) = 0;
              if ( v516 )
              {
                for ( m = pcchLength; m < (int)v516; ++m )
                {
                  v1595 = v512 + 1;
                  if ( m >= 4 )
                  {
                    v523 = __ROL4__(v523, 8);
                    v525 = v523;
                  }
                  else
                  {
                    v522 = __ROL4__(v522, 8);
                    v525 = v522;
                  }
                  *v512 = v525;
                  v512 = v1595;
                }
              }
              if ( v516 <= 4 )
              {
                v514 = 0;
                if ( v516 < 4 )
                  v513 = (unsigned int)v513 >> (8 * (4 - v516)) << (8 * (4 - v516));
              }
              else
              {
                v514 = v521 >> (8 * (8 - v516)) << (8 * (8 - v516));
              }
            }
            v1595 = (LPVOID)(v515 >> 3);
            if ( v515 >> 3 )
            {
              v1586 = (SIZE_T)(v512 + 7);
              v526 = v511 + 2;
              v527 = (char *)v1595;
              v528 = v1584;
              v529 = dwBytes;
              v530 = HIDWORD(v1833) ^ 0xB1B54A58;
              v531 = WORD2(v1833);
              do
              {
                v532 = v526[1] | ((*v526 | ((*(v526 - 1) | (*(v526 - 2) << 8)) << 8)) << 8);
                v533 = v526[5] | ((v526[4] | ((v526[3] | (v526[2] << 8)) << 8)) << 8);
                v534 = v533 ^ v514;
                v1595 = v526 + 8;
                v535 = v532 ^ HIDWORD(v1833) ^ (v534 - 19032) ^ v513;
                v536 = (__ROR4__(v535 ^ HIDWORD(v1833), 15) * WORD1(v1833) + __ROR4__(v535, 7)) ^ v534;
                v537 = (__ROR4__(v536 - 1313519016, 9) * v531 - __ROR4__(v536, 10)) ^ v535;
                v538 = (__ROL4__(v537 ^ v531, 4) * HIWORD(v1833) + __ROL4__(v537, 5)) ^ v536;
                v539 = (HIDWORD(v1833) - (v538 ^ 0xB1B54A58)) ^ v537;
                v540 = (WORD1(v1833) * (v539 - 19032) - (v539 >> 6)) ^ v538;
                v541 = (19032 * (v531 ^ __ROR4__(v540, 15))) ^ v539;
                v542 = (v531 * (HIWORD(v1833) + __ROR4__(~v541, 3))) ^ v540;
                v543 = (v542 - HIDWORD(v1833) - 19032) ^ v541;
                v544 = (WORD1(v1833) * (v543 ^ HIWORD(v1833))) ^ __ROR4__(v543, 10) ^ v542;
                v545 = (__ROL4__(v544 ^ 0x4A58, 6) * v531) ^ __ROR4__(v544, 3) ^ v543;
                v546 = (19032 * (__ROR4__(v545, 15) - HIWORD(v1833))) ^ v544;
                v547 = (v546 >> 15) ^ (19032 * __ROL4__(v546 - v531, 3)) ^ (v546 >> 1) ^ (19032 * (v546 ^ HIWORD(v1833))) ^ v545;
                v548 = (WORD1(v1833) * (v547 - v531) - (v547 >> 13)) ^ v546;
                v549 = (__ROR4__(-1313519016 - v548, 9) * v531) ^ __ROR4__(v548, 11) ^ v547;
                v550 = (v549 - HIWORD(v1833) + 1313519016) ^ v548;
                v551 = (19032 * (v550 ^ WORD1(v1833)) - __ROR4__(v550, 7)) ^ v549;
                v552 = (__ROL4__(v551 ^ HIWORD(v1833), 4) * WORD1(v1833) - __ROR4__(v551, 16)) ^ v550;
                v553 = (__ROR4__(-1313519016 - v552, 10) * v531 + __ROR4__(v552, 4)) ^ v551;
                v554 = (__ROR4__(v553 + 1313519016, 4) * HIWORD(v1833)) ^ __ROR4__(v553, 9) ^ v552;
                v555 = (19032 * __ROL4__(v554 ^ HIDWORD(v1833), 8) - __ROL4__(v554, 2)) ^ v553;
                v556 = (__ROR4__(HIDWORD(v1833) - v555, 11) * WORD1(v1833) - __ROR4__(v555, 12)) ^ v554;
                v557 = (v556 >> 8) ^ (v531 * (v556 ^ WORD1(v1833))) ^ v555;
                v558 = v530 ^ v557 ^ v556;
                v559 = v529 ^ v557;
                v560 = v528 ^ v558;
                v561 = (_BYTE *)v1586;
                *(_BYTE *)(v1586 - 4) = v559;
                v562 = __ROR4__(v559, 8);
                *v561 = v560;
                v563 = __ROR4__(v560, 8);
                *(v561 - 5) = v562;
                v564 = __ROR4__(v562, 8);
                *(v561 - 1) = v563;
                v565 = __ROR4__(v563, 8);
                *(v561 - 6) = v564;
                v566 = __ROR4__(v564, 8);
                *(v561 - 2) = v565;
                v567 = __ROR4__(v565, 8);
                *(v561 - 7) = v566;
                *(v561 - 3) = v567;
                v513 = __ROR4__(v566, 8);
                v514 = __ROR4__(v567, 8);
                v529 = v532;
                v528 = v533;
                v1586 = (SIZE_T)(v561 + 8);
                --v527;
                v526 = (unsigned __int8 *)v1595;
              }
              while ( v527 );
              v509 = v1583;
              v4 = v1733;
              LastError = v1605;
              v18 = -2147024882;
              v515 = v1835;
            }
            v568 = v1603;
            *(_QWORD *)((char *)v1603 + v515) = v509;
            v1761 = v568;
            v1762 = v515 + 8;
            v1763 = &qword_1806FFB30;
            v1764 = 8LL;
            v1765 = xmmword_1806FFB40;
            v1766 = 160LL;
            v569 = GetProcessHeap();
            v570 = (SIZE_T *)HeapAlloc(v569, 8u, 0x30uLL);
            if ( v570 )
            {
              *(_DWORD *)v570 = v1836;
              v571 = GetProcessHeap();
              v572 = HeapAlloc(v571, 8u, (unsigned int)v1836);
              if ( !v572 )
                goto LABEL_716;
              v570[1] = (SIZE_T)v572;
              memcpy_0(v572, v568, (unsigned int)v1836);
              *((_DWORD *)v570 + 4) = 160;
              v573 = GetProcessHeap();
              v574 = HeapAlloc(v573, 8u, 0xA0uLL);
              if ( !v574 )
                goto LABEL_716;
              v570[3] = (SIZE_T)v574;
              *v574 = xmmword_1806FFB40[0];
              v574[1] = xmmword_1806FFB40[1];
              v574[2] = xmmword_1806FFB40[2];
              v574[3] = xmmword_1806FFB40[3];
              v574[4] = xmmword_1806FFB40[4];
              v574[5] = xmmword_1806FFB40[5];
              v574[6] = xmmword_1806FFB40[6];
              v574[7] = xmmword_1806FFB40[7];
              v574[8] = xmmword_1806FFB40[8];
              v574[9] = xmmword_1806FFB40[9];
              *((_DWORD *)v570 + 8) = 8;
              v575 = GetProcessHeap();
              v576 = HeapAlloc(v575, 8u, 8uLL);
              if ( v576 )
              {
                v570[5] = (SIZE_T)v576;
                v506 = 0;
                *v576 = qword_1806FFB30;
                v1588 = v570;
                v570 = 0LL;
              }
              else
              {
LABEL_716:
                v506 = -1073741801;
              }
              if ( v570 )
              {
                v1835 = v570[1];
                if ( v1835 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, (LPVOID)v1835);
                  v570[1] = 0LL;
                }
                v1835 = v570[3];
                if ( v1835 )
                {
                  v578 = GetProcessHeap();
                  HeapFree(v578, 0, (LPVOID)v1835);
                  v570[3] = 0LL;
                }
                v1835 = v570[5];
                if ( v1835 )
                {
                  v579 = GetProcessHeap();
                  HeapFree(v579, 0, (LPVOID)v1835);
                  v570[5] = 0LL;
                }
                v580 = GetProcessHeap();
                HeapFree(v580, 0, v570);
              }
            }
            else
            {
              v506 = -1073741801;
            }
            if ( v506 < 0 )
            {
              v505 = (LPVOID *)v1588;
            }
            else
            {
              v1759 = v1588;
              v505 = 0LL;
            }
          }
          else
          {
            v506 = -1073741823;
          }
          v1588 = v1761;
          if ( v1761 )
          {
            v581 = GetProcessHeap();
            HeapFree(v581, 0, v1588);
            v1761 = 0LL;
          }
          if ( v505 )
          {
            v1588 = v505[1];
            if ( v1588 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v1588);
              v505[1] = 0LL;
            }
            v1588 = v505[3];
            if ( v1588 )
            {
              v583 = GetProcessHeap();
              HeapFree(v583, 0, v1588);
              v505[3] = 0LL;
            }
            v1588 = v505[5];
            if ( v1588 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v1588);
              v505[5] = 0LL;
            }
            v585 = GetProcessHeap();
            HeapFree(v585, 0, v505);
          }
        }
        else
        {
          v506 = -1073741811;
        }
        v504 = v506 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_966;
        v586 = (const void **)v1759;
        LODWORD(pcchLength) = 4;
        v588 = RtlUIntAdd(4u, *(_DWORD *)v1759, (unsigned int *)&pcchLength);
        if ( v588 < 0
          || (v588 = RtlUIntAdd(pcchLength, v587, (unsigned int *)&pcchLength), v588 < 0)
          || (v588 = RtlUIntAdd(pcchLength, *((_DWORD *)v586 + 4), (unsigned int *)&pcchLength), v588 < 0)
          || (v588 = RtlUIntAdd(pcchLength, v589, (unsigned int *)&pcchLength), v588 < 0) )
        {
          v590 = v1647;
        }
        else
        {
          v588 = RtlUIntAdd(pcchLength, *((_DWORD *)v586 + 8), (unsigned int *)&pcchLength);
          v590 = v1647;
          if ( v588 >= 0 )
            v590 = pcchLength;
          v1647 = v590;
        }
        if ( v588 >= 0 )
        {
          v591 = v590;
          v592 = GetProcessHeap();
          v593 = HeapAlloc(v592, 8u, v591);
          v1588 = v593;
          if ( v593 )
          {
            v1835 = (SIZE_T)v593;
            *v593 = *(_DWORD *)v586;
            v588 = RtlULongLongAdd((unsigned __int64)v593, 4LL, &v1835);
            if ( v588 < 0 )
            {
              v597 = v594;
            }
            else
            {
              memcpy_0((void *)v1835, v586[1], *(unsigned int *)v586);
              v588 = RtlULongLongAdd(v1835, *(unsigned int *)v586, &v1835);
              if ( v588 < 0 )
                goto LABEL_761;
              v595 = v1835;
              *(_DWORD *)v1835 = *((_DWORD *)v586 + 4);
              v588 = RtlULongLongAdd(v595, 4LL, &v1835);
              if ( v588 < 0
                || (memcpy_0((void *)v1835, v586[3], *((unsigned int *)v586 + 4)),
                    v588 = RtlULongLongAdd(v1835, *((unsigned int *)v586 + 4), &v1835),
                    v588 < 0)
                || (v596 = v1835,
                    *(_DWORD *)v1835 = *((_DWORD *)v586 + 8),
                    v588 = RtlULongLongAdd(v596, 4LL, &v1835),
                    v588 < 0) )
              {
LABEL_761:
                v597 = v1588;
              }
              else
              {
                memcpy_0((void *)v1835, v586[5], *((unsigned int *)v586 + 8));
                v588 = RtlULongLongAdd(v1835, *((unsigned int *)v586 + 8), &v1835);
                v597 = v1588;
                if ( v588 >= 0 )
                {
                  v1604 = (SIZE_T)v1588;
                  v597 = 0LL;
                  LODWORD(v1589) = v1647;
                }
              }
            }
            if ( v597 )
            {
              v598 = GetProcessHeap();
              HeapFree(v598, 0, v597);
            }
          }
          else
          {
            v588 = -1073741801;
          }
        }
        v504 = v588 | 0x10000000;
        if ( v504 < 0 )
          goto LABEL_966;
        v1767 = 0LL;
        v1648 = 0;
        v1768 = 0LL;
        v599 = 0;
        v1649 = 0;
        v1650 = 8;
        v600 = RtlUIntAdd(8u, v1585, &v1650);
        v504 = v602 | v600;
        if ( (v602 | v600) >= 0 )
        {
          v603 = (v1650 + 7) & 0xFFFFFFF8;
          if ( v603 >= v1650 )
          {
            v1652 = (v1650 + 7) & 0xFFFFFFF8;
            v504 = RtlUIntAdd(v603, v601, &v1652);
            v604 = v1651;
            if ( v504 >= 0 )
              v604 = v1652;
            v1651 = v604;
          }
          else
          {
            v504 = -1073741675;
          }
          if ( v504 < 0 )
            goto LABEL_966;
          if ( !*(_QWORD *)&v1812[1] || v1811 <= 1 )
            goto LABEL_774;
          v605 = *(_DWORD **)&v1812[1];
          v1588 = *(LPVOID *)&v1812[1];
          while ( 1 )
          {
            LODWORD(v1585) = *v605;
            v504 = RtlULongLongAdd((unsigned __int64)v605, 4LL, (unsigned __int64 *)&v1588);
            if ( v504 < 0 )
              break;
            v504 = RtlULongLongAdd((unsigned __int64)v1588, (unsigned int)v1585, (unsigned __int64 *)&v1588);
            if ( v504 < 0 )
              break;
            v605 = v1588;
            if ( v606 != -1 )
            {
              v504 = RtlULongLongAdd((unsigned __int64)v1588, 4LL, (unsigned __int64 *)&v1588);
              if ( v504 >= 0 )
              {
                v1648 = v607;
                v608 = v1588;
                if ( !v607 )
                  v608 = 0LL;
                v1767 = v608;
              }
              break;
            }
          }
          if ( v504 < 0 )
            goto LABEL_966;
          if ( v1811 > 2 )
          {
            v609 = *(_DWORD **)&v1812[1];
            v1588 = *(LPVOID *)&v1812[1];
            while ( 1 )
            {
              LODWORD(v1585) = *v609;
              v504 = RtlULongLongAdd((unsigned __int64)v609, 4LL, (unsigned __int64 *)&v1588);
              if ( v504 < 0 )
                break;
              v504 = RtlULongLongAdd((unsigned __int64)v1588, (unsigned int)v1585, (unsigned __int64 *)&v1588);
              if ( v504 < 0 )
                break;
              v609 = v1588;
              if ( (unsigned int)(v611 + 1) >= 2 )
              {
                v504 = RtlULongLongAdd((unsigned __int64)v1588, 4LL, (unsigned __int64 *)&v1588);
                if ( v504 >= 0 )
                {
                  v599 = v612;
                  v1649 = v612;
                  v613 = v1588;
                  if ( !v612 )
                    v613 = 0LL;
                  v1768 = v613;
                }
                break;
              }
            }
            if ( v504 < 0 )
              goto LABEL_966;
            LODWORD(v1585) = 4;
            v504 = RtlUIntAdd(4u, v610, (unsigned int *)&v1585);
            if ( v504 < 0
              || (v504 = RtlUIntAdd(v1585, v614, (unsigned int *)&v1585), v504 < 0)
              || (v504 = RtlUIntAdd(v1585, v615, (unsigned int *)&v1585), v504 < 0)
              || (v504 = RtlUIntAdd(v1585, v616, (unsigned int *)&v1585), v504 < 0) )
            {
              v617 = v1653;
            }
            else
            {
              v504 = RtlUIntAdd(v1585, v599, (unsigned int *)&v1585);
              v617 = v1653;
              if ( v504 >= 0 )
                v617 = v1585;
              v1653 = v617;
            }
            if ( v504 < 0 )
              goto LABEL_966;
            if ( v617 > 0x400000 )
            {
              v504 = -2147418113;
              goto LABEL_966;
            }
            LODWORD(v1645) = v617;
          }
          else
          {
LABEL_774:
            v504 = -1073741811;
          }
        }
        if ( v504 < 0 )
          goto LABEL_966;
        v618 = v1645;
        v619 = GetProcessHeap();
        v620 = HeapAlloc(v619, 8u, v618);
        if ( v620 )
        {
          v621 = v620;
          v1834 = v620;
          v504 = 0x10000000;
        }
        else
        {
          v504 = -805306345;
          v621 = 0LL;
        }
        if ( v504 < 0 )
          goto LABEL_966;
        if ( !v1604 || !v621 )
        {
          v504 = -2147024809;
          goto LABEL_966;
        }
        v1824[0] = v1604;
        v1825 = v1589;
        v1824[1] = v621;
        v1826 = (unsigned int)v1645;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v624 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v625 = ((__int64 (__fastcall *)(__int64, _QWORD *))v624)(134LL, v1824);
          v504 = v625 | 0x10000000;
          v623 = v1645;
          if ( v625 >= 0 )
            v623 = v1826;
          LODWORD(v1645) = v623;
        }
        else
        {
          v504 = GetLastError();
          v622 = v504 < 0;
          if ( v504 > 0 )
          {
            v504 = (unsigned __int16)v504 | 0x80070000;
            v622 = v504 < 0;
          }
          if ( !v622 )
            v504 = -2147467259;
          v623 = v1645;
        }
        if ( v504 == -805306333 )
        {
          v504 = -2147024774;
          goto LABEL_966;
        }
        if ( v504 < 0 )
        {
LABEL_966:
          v743 = Src;
          if ( Src )
          {
            v744 = GetProcessHeap();
            HeapFree(v744, 0, v743);
          }
          v745 = v1759;
          if ( v1759 )
          {
            v1601 = (void *)*((_QWORD *)v1759 + 1);
            if ( v1601 )
            {
              v746 = GetProcessHeap();
              HeapFree(v746, 0, v1601);
              *((_QWORD *)v745 + 1) = 0LL;
            }
            v1601 = (void *)*((_QWORD *)v745 + 3);
            if ( v1601 )
            {
              v747 = GetProcessHeap();
              HeapFree(v747, 0, v1601);
              *((_QWORD *)v745 + 3) = 0LL;
            }
            v1601 = (void *)*((_QWORD *)v745 + 5);
            if ( v1601 )
            {
              v748 = GetProcessHeap();
              HeapFree(v748, 0, v1601);
              *((_QWORD *)v745 + 5) = 0LL;
            }
            v749 = GetProcessHeap();
            HeapFree(v749, 0, v745);
            v1759 = 0LL;
          }
          v750 = (void *)v1604;
          if ( v1604 )
          {
            v751 = GetProcessHeap();
            HeapFree(v751, 0, v750);
          }
          v752 = v1834;
          if ( v1834 )
          {
            v753 = GetProcessHeap();
            HeapFree(v753, 0, v752);
          }
          v754 = v1600;
          if ( v1600 )
          {
            v1601 = *(void **)(v1600 + 8);
            if ( v1601 )
            {
              v755 = GetProcessHeap();
              HeapFree(v755, 0, v1601);
              *(_QWORD *)(v754 + 8) = 0LL;
            }
            v1601 = *(void **)(v754 + 24);
            if ( v1601 )
            {
              v756 = GetProcessHeap();
              HeapFree(v756, 0, v1601);
              *(_QWORD *)(v754 + 24) = 0LL;
            }
            v1601 = *(void **)(v754 + 40);
            if ( v1601 )
            {
              v757 = GetProcessHeap();
              HeapFree(v757, 0, v1601);
              *(_QWORD *)(v754 + 40) = 0LL;
            }
            v758 = GetProcessHeap();
            HeapFree(v758, 0, (LPVOID)v754);
          }
          v759 = (void *)v1606;
          if ( v1606 )
          {
            v760 = GetProcessHeap();
            HeapFree(v760, 0, v759);
          }
          if ( v504 >= 0 )
          {
            if ( LODWORD(v1813[0]) )
            {
              v761 = (unsigned int *)v1813[1];
              if ( v1813[1] )
              {
                v1601 = v1813[1];
                if ( (int)RtlULongLongAdd((unsigned __int64)v1813[1], 4LL, (unsigned __int64 *)&v1601) >= 0 )
                {
                  v1655 = v762;
                  v764 = (int *)v1601;
                  if ( !v762 )
                    v764 = 0LL;
                  v1773 = v764;
                  if ( v762 == 4 )
                  {
                    v1656 = *v764;
                    if ( v1656 >= 0 && v763 > 1 )
                    {
                      v1601 = v761;
                      v765 = 4LL;
                      while ( (int)RtlULongLongAdd((unsigned __int64)v761, v765, (unsigned __int64 *)&v1601) >= 0
                           && (int)RtlULongLongAdd((unsigned __int64)v1601, *v761, (unsigned __int64 *)&v1601) >= 0 )
                      {
                        if ( v766 != -1 )
                        {
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1601, v765, (unsigned __int64 *)&v1601) >= 0 )
                          {
                            v1657 = v767;
                            v769 = v1601;
                            if ( !v767 )
                              v769 = v768;
                            v1774 = v769;
                            if ( v767 == 8 )
                              v1775 = *v769;
                          }
                          goto LABEL_1009;
                        }
                        v761 = (unsigned int *)v1601;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_1009;
        }
        v1588 = 0LL;
        if ( v623 < 4 )
        {
          v626 = -1073741762;
          v627 = 0LL;
          goto LABEL_886;
        }
        v628 = (unsigned int)*v621;
        LODWORD(v1585) = *v621;
        v629 = v621 + 1;
        if ( v621 + 1 < v621 )
          goto LABEL_884;
        if ( v623 - 4 < (unsigned int)v628 )
        {
LABEL_832:
          v626 = -1073741762;
LABEL_885:
          v627 = (unsigned int *)v1600;
          goto LABEL_886;
        }
        v1835 = v628;
        v630 = (_DWORD *)((char *)v629 + v628);
        v1836 = (SIZE_T)v629 + v628;
        if ( (_DWORD *)((char *)v629 + v628) < v629 || (unsigned int)v628 >= 0xFFFFFFFC )
          goto LABEL_884;
        if ( v623 - ((_DWORD)v628 + 4) < 4 )
          goto LABEL_832;
        v631 = *v630;
        v632 = v630 + 1;
        if ( v630 + 1 < v630 )
          goto LABEL_884;
        v633 = v628 + 8;
        if ( (int)v628 + 8 < (unsigned int)(v628 + 4) )
          goto LABEL_884;
        if ( v623 - v633 < (unsigned int)v631 )
          goto LABEL_832;
        v634 = (unsigned int *)((char *)v632 + v631);
        if ( (unsigned int *)((char *)v632 + v631) < v632 )
          goto LABEL_884;
        v635 = v631 + v633;
        if ( (unsigned int)v631 + v633 < v633 )
          goto LABEL_884;
        if ( v623 - v635 < 4 )
          goto LABEL_832;
        v636 = *v634;
        LODWORD(pcchLength) = *v634;
        v1603 = v634 + 1;
        if ( v634 + 1 < v634 )
          goto LABEL_884;
        v637 = v635 + 4;
        if ( v635 + 4 < v635 )
          goto LABEL_884;
        if ( v623 - v637 < v636 )
          goto LABEL_832;
        if ( v636 + v637 < v637 )
        {
LABEL_884:
          v626 = -1073741675;
          goto LABEL_885;
        }
        if ( v623 != v636 + v637 || (unsigned int)v628 + (_DWORD)v631 + v636 + 12LL != v623 )
          goto LABEL_832;
        v638 = GetProcessHeap();
        v639 = (SIZE_T *)HeapAlloc(v638, 8u, 0x30uLL);
        if ( !v639 )
        {
          v626 = -1073741801;
LABEL_872:
          v652 = 0LL;
          if ( v626 < 0 )
            v652 = (LPVOID *)v1588;
          v627 = (unsigned int *)v1588;
          if ( v626 < 0 )
            v627 = 0LL;
          v1600 = (SIZE_T)v627;
          if ( v652 )
          {
            v1588 = v652[1];
            if ( v1588 )
            {
              v653 = GetProcessHeap();
              HeapFree(v653, 0, v1588);
              v652[1] = 0LL;
            }
            v1588 = v652[3];
            if ( v1588 )
            {
              v654 = GetProcessHeap();
              HeapFree(v654, 0, v1588);
              v652[3] = 0LL;
            }
            v1588 = v652[5];
            if ( v1588 )
            {
              v655 = GetProcessHeap();
              HeapFree(v655, 0, v1588);
              v652[5] = 0LL;
            }
            v656 = GetProcessHeap();
            HeapFree(v656, 0, v652);
            v627 = (unsigned int *)v1600;
          }
LABEL_886:
          v504 = v626 | 0x10000000;
          if ( v504 < 0 )
            goto LABEL_966;
          v657 = 0LL;
          v1770 = 0LL;
          v1588 = 0LL;
          if ( !v627 || (v658 = *((_QWORD *)v627 + 1), (v1835 = v658) == 0) || !*v627 )
          {
            v504 = -805306355;
            goto LABEL_966;
          }
          v659 = *v627;
          v1836 = v659;
          LODWORD(v1585) = 0;
          if ( v659 )
          {
            v660 = v659 - 8;
            v1603 = (LPVOID)(v659 - 8);
            v661 = (char *)DirectUI::HAlloc((DirectUI *)(v659 - 8));
            v1833 = (SIZE_T)v661;
            if ( v661 )
            {
              v662 = 0;
              v1838 = (void *)0x7F1137FAB69605ELL;
              v663 = (unsigned __int8 *)v658;
              v664 = v661;
              v1595 = v661;
              v665 = v660 & 7;
              v666 = 0;
              LODWORD(v1589) = 0;
              v667 = 0;
              if ( (v660 & 7) != 0 )
              {
                LODWORD(pcchLength) = 0;
                v668 = 56;
                v669 = 0;
                do
                {
                  v670 = *v663++;
                  if ( v667 >= 4 )
                  {
                    v671 = (v670 << v668) | pcchLength;
                    LODWORD(pcchLength) = v671;
                  }
                  else
                  {
                    v669 |= v670 << (v668 - 32);
                    v671 = pcchLength;
                  }
                  ++v667;
                  v668 -= 8;
                }
                while ( v667 < (int)v665 );
                LODWORD(v1589) = v669;
                v666 = v669 ^ 0x92F65A5;
                v672 = v671 ^ 0x699A899C;
                v673 = v669 ^ 0x92F65A5;
                v674 = v672;
                v1584 = 0;
                if ( (v660 & 7) != 0 )
                {
                  v675 = v661;
                  v676 = v1584;
                  do
                  {
                    v1595 = v675 + 1;
                    if ( v676 >= 4 )
                    {
                      v674 = __ROL4__(v674, 8);
                      v677 = v674;
                    }
                    else
                    {
                      v673 = __ROL4__(v673, 8);
                      v677 = v673;
                    }
                    *v675 = v677;
                    ++v676;
                    v675 = v1595;
                  }
                  while ( v676 < (int)v665 );
                  v664 = (char *)v1595;
                  v4 = v1733;
                }
                else
                {
                  v664 = v661;
                }
                if ( v665 <= 4 )
                {
                  v667 = 0;
                  if ( v665 < 4 )
                  {
                    v666 = v666 >> (8 * (4 - v665)) << (8 * (4 - v665));
                    v664 = (char *)v1595;
                  }
                }
                else
                {
                  v667 = v672 >> (8 * (8 - v665)) << (8 * (8 - v665));
                  v664 = (char *)v1595;
                }
              }
              else
              {
                LODWORD(pcchLength) = -1;
              }
              v678 = (unsigned __int8 *)(v660 >> 3);
              v1601 = (void *)(v660 >> 3);
              if ( v660 >> 3 )
              {
                v679 = HIDWORD(v1838);
                v680 = WORD2(v1838);
                v1584 = WORD2(v1838);
                LODWORD(dwBytes) = WORD1(v1838);
                v681 = HIDWORD(v1838) ^ 0xAB69605E;
                LODWORD(v1586) = HIWORD(v1838);
                LODWORD(v1595) = 24670;
                v682 = v664 + 7;
                v678 = v663 + 2;
                v683 = (char *)v1601;
                v684 = pcchLength;
                v685 = v1589;
                do
                {
                  v686 = v678[1] | ((*v678 | ((*(v678 - 1) | (*(v678 - 2) << 8)) << 8)) << 8);
                  v687 = v678[5] | ((v678[4] | ((v678[3] | (v678[2] << 8)) << 8)) << 8);
                  v688 = v686 ^ v666;
                  v1601 = v678 + 8;
                  v689 = v688 ^ v681 ^ v687 ^ v667;
                  v690 = (v680 * __ROL4__(v689 + 1419157410, 5) + __ROL4__(v689, 10)) ^ v688;
                  v691 = (__ROR4__(v690 + v679, 9) * WORD1(v1838) - __ROL4__(v690, 2)) ^ v689;
                  v680 = v1584;
                  v692 = ((_DWORD)v1595 * (v691 - v1584) - (v691 >> 13)) ^ v690;
                  v693 = (v1586 * __ROL4__(v692 ^ WORD1(v1838), 6) - __ROL4__(v692, 2)) ^ v691;
                  v694 = (v679 - (v693 ^ 0xAB69605E)) ^ v692;
                  v695 = (dwBytes * (v1584 ^ v694)) ^ __ROR4__(v694, 6) ^ v693;
                  v696 = ((_DWORD)v1595 * __ROR4__(v695 + v679, 15) + __ROL4__(v695, 2)) ^ v694;
                  v697 = (v1586 * __ROR4__(v696 + 1419157410, 14) - __ROL4__(v696, 8)) ^ v695;
                  v698 = (v1584 * __ROR4__(v697 ^ 0xAB69605E, 12)) ^ __ROR4__(v697, 10) ^ v696;
                  v699 = (v698 >> 10) ^ (WORD1(v1838) * (HIWORD(v1838) ^ v698)) ^ v697;
                  v700 = (HIWORD(v1838) * ((_DWORD)v1595 + __ROR4__(~v699, 5))) ^ v698;
                  v701 = (v700 - HIWORD(v1838)) ^ 0xAB69605E ^ v699;
                  v702 = ((v701 >> 2) + v1584 * __ROL4__(HIWORD(v1838) ^ v701, 2)) ^ v700;
                  v703 = (dwBytes * __ROR4__(v702 - v679, 6) + __ROL4__(v702, 7)) ^ v701;
                  v704 = ((_DWORD)v1595 * (v1584 ^ v703) + __ROR4__(v703, 9)) ^ v702;
                  v705 = (v1586 * __ROL4__(WORD1(v1838) ^ v704, 5) + __ROL4__(v704, 7)) ^ v703;
                  v706 = v681 ^ v705 ^ v704;
                  v707 = (v1584 * (__ROR4__(v706, 3) - WORD1(v1838))) ^ v705;
                  v708 = ((_DWORD)v1595 * __ROR4__(v707 - v679, 1) - __ROR4__(v707, 6)) ^ v706;
                  v709 = (v1586 * __ROL4__(v708 - 1419157410, 3) + __ROL4__(v708, 14)) ^ v707;
                  v710 = (v1584 * __ROL4__(v709 - 1419157410, 15) - __ROR4__(v709, 14)) ^ v708;
                  v711 = (v710 >> 3) ^ (WORD1(v1838) * ((unsigned int)v1595 ^ v710)) ^ v709;
                  v712 = v685 ^ ((_DWORD)v1595 * __ROL4__(v711 ^ v679, 4)) ^ __ROL4__(v711, 2) ^ v710;
                  v713 = v684 ^ v711;
                  *(v682 - 4) = v712;
                  v714 = __ROR4__(v712, 8);
                  *v682 = v713;
                  v715 = __ROR4__(v713, 8);
                  *(v682 - 5) = v714;
                  v716 = __ROR4__(v714, 8);
                  *(v682 - 1) = v715;
                  v717 = __ROR4__(v715, 8);
                  *(v682 - 6) = v716;
                  v718 = __ROR4__(v716, 8);
                  *(v682 - 2) = v717;
                  v719 = __ROR4__(v717, 8);
                  *(v682 - 7) = v718;
                  *(v682 - 3) = v719;
                  v666 = __ROR4__(v718, 8);
                  v667 = __ROR4__(v719, 8);
                  v685 = v686;
                  v684 = v687;
                  v682 += 8;
                  --v683;
                  v678 = (unsigned __int8 *)v1601;
                }
                while ( v683 );
                v662 = 0;
                v4 = v1733;
                LastError = v1605;
                v18 = -2147024882;
                v660 = (SIZE_T)v1603;
                v661 = (char *)v1833;
              }
              for ( n = 0LL; n < v660; ++n )
                v662 ^= v661[n];
              if ( v662 == *(_QWORD *)(v1835 + v660) )
              {
                v657 = v661;
                v1770 = v661;
                v661 = 0LL;
                v1588 = (LPVOID)(v1836 - 8);
                v721 = v1585;
              }
              else
              {
                v721 = -1073425151;
                v657 = v1770;
              }
              if ( v661 )
              {
                DirectUI::HFree((DirectUI *)v661, v678);
                v657 = v1770;
              }
              if ( v721 >= 0 )
              {
                v1606 = (SIZE_T)v657;
                v657 = 0LL;
                v1770 = 0LL;
                v722 = (unsigned int)v1588;
                HIDWORD(v1645) = (_DWORD)v1588;
                v504 = 0x10000000;
                goto LABEL_927;
              }
            }
            else
            {
              v657 = v1770;
            }
          }
          v504 = -805306367;
          v722 = HIDWORD(v1645);
LABEL_927:
          if ( v657 )
          {
            v723 = GetProcessHeap();
            HeapFree(v723, 0, v657);
            v1770 = 0LL;
            v722 = HIDWORD(v1645);
          }
          if ( v504 >= 0 )
          {
            LODWORD(v1595) = 0;
            v1601 = (void *)v1606;
            if ( v722 >= 4 )
            {
              LODWORD(v1586) = *(_DWORD *)v1606;
              v725 = RtlULongLongAdd(v1606, 4LL, (unsigned __int64 *)&v1601);
              if ( v725 < 0 )
                goto LABEL_965;
              v725 = RtlUIntAdd(0, v724, (unsigned int *)&v1595);
              if ( v725 < 0 )
                goto LABEL_965;
              if ( v726 - (int)v1595 >= v727 )
              {
                LODWORD(v1585) = *(_DWORD *)v1601;
                v725 = RtlULongLongAdd((unsigned __int64)v1601, 4LL, (unsigned __int64 *)&v1601);
                if ( v725 < 0 )
                  goto LABEL_965;
                v725 = RtlUIntAdd((unsigned int)v1595, 4, (unsigned int *)&v1595);
                if ( v725 < 0 )
                  goto LABEL_965;
                if ( v728 - (int)v1595 >= v729 )
                {
                  v725 = RtlUIntAdd((unsigned int)v1595, v729, (unsigned int *)&v1595);
                  if ( v725 < 0 )
                    goto LABEL_965;
                  v733 = v1601;
                  if ( v732 + (unsigned __int64)v730 >= (unsigned __int64)v1601 + v731
                    && v730 + v732 - (_QWORD)v1601 - (unsigned __int64)(unsigned int)v731 < 8 )
                  {
                    v734 = 0LL;
                    v1601 = 0LL;
                    v725 = 0;
                    LODWORD(v1595) = 0;
                    if ( !v733 )
                    {
LABEL_954:
                      if ( (_DWORD)v731 )
                      {
                        v742 = GetProcessHeap();
                        v734 = HeapAlloc(v742, 8u, (unsigned int)v1585);
                        v1601 = v734;
                        if ( !v734 )
                        {
                          v725 = -1073741801;
                          goto LABEL_962;
                        }
                        v725 = 0;
                        LODWORD(v731) = v1585;
                      }
                      if ( v733 )
                      {
                        memcpy_0(v734, v733, (unsigned int)v731);
                        v734 = v1601;
                      }
                      v1813[1] = v734;
                      LODWORD(v1813[0]) = (_DWORD)v1595;
LABEL_962:
                      if ( v725 < 0 || (_DWORD)v1586 == LODWORD(v1813[0]) )
                        goto LABEL_965;
                      goto LABEL_964;
                    }
                    v725 = RtlULongLongAdd((unsigned __int64)v733, (unsigned int)v731, (unsigned __int64 *)&v1838);
                    if ( v725 < 0 )
                      goto LABEL_962;
                    v736 = v1838;
                    if ( v733 < v1838 )
                    {
                      while ( 1 )
                      {
                        v725 = RtlULongLongAdd((unsigned __int64)v735, 4LL, (unsigned __int64 *)&v1838);
                        if ( v725 < 0 )
                          goto LABEL_962;
                        if ( (unsigned __int64)v1838 > v738 )
                          goto LABEL_957;
                        v739 = RtlUIntAdd(4u, *v737, (unsigned int *)&pcchLength);
                        v725 = v739;
                        if ( v739 >= 0 )
                          v741 = pcchLength;
                        v1654 = v741;
                        if ( v739 < 0 )
                          goto LABEL_962;
                        v725 = RtlULongLongAdd(v740, v741, (unsigned __int64 *)&v1588);
                        if ( v725 < 0 )
                          goto LABEL_962;
                        v735 = v1588;
                        if ( v1588 > v736 )
                          goto LABEL_957;
                        LODWORD(v1595) = (_DWORD)v1595 + 1;
                        if ( v1588 >= v736 )
                        {
                          LODWORD(v731) = v1585;
                          break;
                        }
                      }
                    }
                    if ( v735 == v736 )
                    {
                      v734 = v1601;
                      goto LABEL_954;
                    }
LABEL_957:
                    v725 = -1073741811;
LABEL_965:
                    v504 = v725 | 0x10000000;
                    goto LABEL_966;
                  }
                }
              }
            }
LABEL_964:
            v725 = -1073741762;
            goto LABEL_965;
          }
          goto LABEL_966;
        }
        if ( v1834 == (LPVOID)-4LL )
        {
          *(_DWORD *)v639 = 0;
          v639[1] = 0LL;
        }
        else
        {
          *(_DWORD *)v639 = v1585;
          v640 = GetProcessHeap();
          v641 = HeapAlloc(v640, 8u, v1835);
          if ( !v641 )
          {
LABEL_852:
            v626 = -1073741801;
            goto LABEL_864;
          }
          v639[1] = (SIZE_T)v641;
          memcpy_0(v641, (char *)v1834 + 4, v1835);
        }
        if ( v1836 == -4LL )
        {
          *((_DWORD *)v639 + 4) = 0;
          v639[3] = 0LL;
        }
        else
        {
          *((_DWORD *)v639 + 4) = v631;
          v642 = GetProcessHeap();
          v643 = HeapAlloc(v642, 8u, v631);
          if ( !v643 )
            goto LABEL_852;
          v639[3] = (SIZE_T)v643;
          memcpy_0(v643, (const void *)(v1836 + 4), v631);
        }
        v644 = v1603;
        if ( v1603 )
        {
          v645 = (unsigned int)pcchLength;
          *((_DWORD *)v639 + 8) = pcchLength;
          v1600 = v645;
          v646 = GetProcessHeap();
          v647 = HeapAlloc(v646, 8u, v1600);
          if ( !v647 )
            goto LABEL_852;
          v639[5] = (SIZE_T)v647;
          memcpy_0(v647, v644, v1600);
        }
        else
        {
          *((_DWORD *)v639 + 8) = 0;
          v639[5] = 0LL;
        }
        v1588 = v639;
        v639 = 0LL;
        v626 = 0;
LABEL_864:
        if ( v639 )
        {
          v1600 = v639[1];
          if ( v1600 )
          {
            v648 = GetProcessHeap();
            HeapFree(v648, 0, (LPVOID)v1600);
            v639[1] = 0LL;
          }
          v1600 = v639[3];
          if ( v1600 )
          {
            v649 = GetProcessHeap();
            HeapFree(v649, 0, (LPVOID)v1600);
            v639[3] = 0LL;
          }
          v1600 = v639[5];
          if ( v1600 )
          {
            v650 = GetProcessHeap();
            HeapFree(v650, 0, (LPVOID)v1600);
            v639[5] = 0LL;
          }
          v651 = GetProcessHeap();
          HeapFree(v651, 0, v639);
        }
        goto LABEL_872;
      }
    }
LABEL_1009:
    v1812[0] = 0;
    v1811 = 0;
    v770 = *(void **)&v1812[1];
    if ( *(_QWORD *)&v1812[1] )
    {
      v771 = GetProcessHeap();
      HeapFree(v771, 0, v770);
      *(_QWORD *)&v1812[1] = 0LL;
    }
    v1813[0] = 0LL;
    v772 = v1813[1];
    if ( v1813[1] )
    {
      v773 = GetProcessHeap();
      HeapFree(v773, 0, v772);
      v1813[1] = 0LL;
    }
    v774 = lpMem;
    if ( lpMem )
    {
      v775 = GetProcessHeap();
      HeapFree(v775, 0, v774);
    }
    v776 = (void *)v1837;
    if ( v1837 )
    {
      v777 = GetProcessHeap();
      HeapFree(v777, 0, v776);
    }
  }
  v1658 = v1609;
  v19 = v1718;
  v1833 = 0LL;
  v1736 = (int *)v1839;
LABEL_34:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1833);
  if ( LastError >= 0 && v19 == 4 )
    v1716 = *v1736;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1736);
  v778 = 0LL;
  v1776 = 0LL;
  v1659 = 0;
  v1601 = 0LL;
  v1660 = 0;
  v1608 = 0;
  v779 = LocalAlloc(0x40u, 4uLL);
  v1838 = v779;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1601);
  if ( !v779 )
  {
    v1601 = 0LL;
LABEL_1022:
    v780 = v1608;
    goto LABEL_1023;
  }
  v1601 = v779;
  v781 = 0LL;
  lpMem = 0LL;
  *(_QWORD *)&v1815[1] = 0LL;
  v1661 = 0;
  *(_OWORD *)v1816 = 0LL;
  v1662 = 0;
  v1777 = &unk_1806FFBE0;
  v782 = GetProcessHeap();
  v783 = HeapAlloc(v782, 8u, 0xA0uLL);
  if ( !v783 )
  {
    v18 = -1073741801;
    LODWORD(v1595) = -1073741801;
LABEL_1079:
    v778 = 0LL;
    goto LABEL_1102;
  }
  v784 = v1777;
  *v783 = *v1777;
  v783[1] = v784[1];
  v783[2] = v784[2];
  v783[3] = v784[3];
  v783[4] = v784[4];
  v783[5] = v784[5];
  v783[6] = v784[6];
  v783[7] = v784[7];
  v783[8] = v784[8];
  v783[9] = v784[9];
  v1837 = (SIZE_T)v783;
  v1734 = &unk_1806FFB28;
  v785 = GetProcessHeap();
  v786 = HeapAlloc(v785, 8u, 8uLL);
  v787 = v786;
  if ( !v786 )
    goto LABEL_1059;
  *v786 = *v1734;
  lpMem = v786;
  v1772 = __rdtsc();
  LODWORD(v1586) = 0;
  v788 = RtlUIntAdd(4u, 4, (unsigned int *)&v1585);
  v18 = v788;
  LODWORD(v1595) = v788;
  v789 = v1598;
  if ( v788 >= 0 )
    v789 = v1585;
  v1598 = v789;
  if ( v788 < 0 )
    goto LABEL_1078;
  v790 = RtlUIntAdd(0, v789, (unsigned int *)&v1586);
  v18 = v790 | 0x10000000;
  LODWORD(v1595) = v790 | 0x10000000;
  if ( v790 < 0 )
    goto LABEL_1078;
  v792 = RtlUIntAdd(v791, 160, (unsigned int *)&v1598);
  v18 = v792;
  LODWORD(v1595) = v792;
  if ( v792 >= 0 )
    v793 = v1598;
  v1598 = v793;
  if ( v792 < 0 )
    goto LABEL_1078;
  v794 = RtlUIntAdd(v1586, v793, (unsigned int *)&v1586);
  v18 = v796 | v794;
  LODWORD(v1595) = v796 | v794;
  if ( (v796 | v794) < 0 )
    goto LABEL_1078;
  v797 = RtlUIntAdd(v795, v795 + 4, (unsigned int *)&v1598);
  v18 = v797;
  LODWORD(v1595) = v797;
  if ( v797 >= 0 )
    v798 = v1598;
  v1598 = v798;
  if ( v797 < 0 )
    goto LABEL_1078;
  v799 = RtlUIntAdd(v1586, v798, (unsigned int *)&v1586);
  v18 = v801 | v799;
  LODWORD(v1595) = v801 | v799;
  if ( (v801 | v799) < 0 )
    goto LABEL_1078;
  v802 = RtlUIntAdd(v800, v800 + 4, (unsigned int *)&v1598);
  v18 = v802;
  LODWORD(v1595) = v802;
  if ( v802 >= 0 )
    v803 = v1598;
  v1598 = v803;
  if ( v802 < 0 )
    goto LABEL_1078;
  v804 = RtlUIntAdd(v1586, v803, (unsigned int *)&v1586);
  v18 = v806 | v804;
  LODWORD(v1595) = v806 | v804;
  if ( (v806 | v804) < 0 )
    goto LABEL_1078;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v805, (size_t *)&Src) < 0 )
  {
    v18 = -1073741762;
LABEL_1077:
    LODWORD(v1595) = v18;
    goto LABEL_1078;
  }
  v808 = RtlUIntAdd(v807, 2 * ((int)Src + 1), (unsigned int *)&v1598);
  v18 = v808;
  LODWORD(v1595) = v808;
  if ( v808 >= 0 )
    v809 = v1598;
  v1598 = v809;
  if ( v808 < 0 )
    goto LABEL_1078;
  v810 = RtlUIntAdd(v1586, v809, (unsigned int *)&v1586);
  v18 = v810 | 0x10000000;
  LODWORD(v1595) = v810 | 0x10000000;
  if ( v810 < 0 )
    goto LABEL_1078;
  v812 = RtlUIntAdd(v811, v811, (unsigned int *)&v1598);
  v18 = v812;
  LODWORD(v1595) = v812;
  if ( v812 >= 0 )
    v813 = v1598;
  v1598 = v813;
  if ( v812 < 0 )
    goto LABEL_1078;
  v814 = RtlUIntAdd(v1586, v813, (unsigned int *)&v1586);
  v18 = v816 | v814;
  LODWORD(v1595) = v816 | v814;
  if ( (v816 | v814) < 0 )
    goto LABEL_1078;
  v817 = RtlUIntAdd(v815, v815, (unsigned int *)&v1598);
  v18 = v817;
  LODWORD(v1595) = v817;
  if ( v817 >= 0 )
    v818 = v1598;
  v1598 = v818;
  if ( v817 < 0 )
    goto LABEL_1078;
  v819 = RtlUIntAdd(v1586, v818, (unsigned int *)&v1586);
  v18 = v820 | v819;
  LODWORD(v1595) = v820 | v819;
  if ( (v820 | v819) < 0 )
    goto LABEL_1078;
  v1815[0] = v1586;
  v821 = v1586;
  v822 = GetProcessHeap();
  v823 = HeapAlloc(v822, 8u, v821);
  if ( !v823 )
  {
LABEL_1059:
    v18 = -1073741801;
    goto LABEL_1077;
  }
  *(_QWORD *)&v1815[1] = v823;
  v1814 = 0;
  v1663 = 0;
  v18 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (unsigned __int64 *)&v1593);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
  {
LABEL_1078:
    v781 = v783;
    goto LABEL_1079;
  }
  if ( v824 + 2 > (unsigned int *)((char *)v824 + v1815[0]) )
  {
LABEL_1076:
    v18 = -1073741789;
    goto LABEL_1077;
  }
  *v824 = v825;
  *(_DWORD *)v1593 = v1663;
  v826 = ++v1814;
  if ( *(_QWORD *)&v1815[1] )
  {
    v830 = *(int **)&v1815[1];
    Src = *(void **)&v1815[1];
    if ( v826 )
    {
      while ( 1 )
      {
        v831 = RtlUIntAdd(4u, *v830, (unsigned int *)&v1586);
        v18 = v831;
        LODWORD(v1595) = v831;
        if ( v831 >= 0 )
          v834 = v1586;
        v1664 = v834;
        if ( v831 < 0 )
          break;
        v18 = RtlULongLongAdd(v833, v834, (unsigned __int64 *)&Src);
        LODWORD(v1595) = v18;
        if ( v18 < 0 )
        {
          v828 = 4;
          goto LABEL_1083;
        }
        v830 = (int *)Src;
        if ( v835 + 1 >= v1814 )
          goto LABEL_1074;
      }
      v828 = v832;
      goto LABEL_1083;
    }
LABEL_1074:
    v18 = RtlULongLongAdd((unsigned __int64)v830, 4LL, (unsigned __int64 *)&v1593);
    LODWORD(v1595) = v18;
    if ( v18 >= 0 )
    {
      if ( (unsigned __int64)(v836 + 41) > *(_QWORD *)&v1815[1] + (unsigned __int64)v1815[0] )
        goto LABEL_1076;
      *v836 = 160;
      v837 = v1593;
      *(_OWORD *)v1593 = *v783;
      v837[1] = v783[1];
      v837[2] = v783[2];
      v837[3] = v783[3];
      v837[4] = v783[4];
      v837[5] = v783[5];
      v837[6] = v783[6];
      v837[7] = v783[7];
      v837[8] = v783[8];
      v837[9] = v783[9];
      ++v1814;
    }
LABEL_1083:
    v778 = 0LL;
    goto LABEL_1084;
  }
  v827 = RtlUIntAdd(v825, 160, (unsigned int *)&v1586);
  v18 = v827;
  LODWORD(v1595) = v827;
  v829 = v1664;
  v778 = 0LL;
  if ( v827 >= 0 )
    v829 = v1586;
  v1664 = v829;
  if ( v827 >= 0 )
  {
    v18 = RtlUIntAdd(v1815[0], v829, v1815);
    LODWORD(v1595) = v18;
    if ( v18 >= 0 )
    {
      ++v1814;
      goto LABEL_1085;
    }
  }
LABEL_1084:
  if ( v18 < 0 )
    goto LABEL_1101;
LABEL_1085:
  if ( *(_QWORD *)&v1815[1] )
  {
    v841 = *(int **)&v1815[1];
    Src = *(void **)&v1815[1];
    if ( v1814 )
    {
      while ( 1 )
      {
        v842 = RtlUIntAdd(4u, *v841, (unsigned int *)&v1586);
        v18 = v842;
        LODWORD(v1595) = v842;
        if ( v842 >= 0 )
          v845 = v1586;
        v1665 = v845;
        if ( v842 < 0 )
          break;
        v18 = RtlULongLongAdd(v844, v845, (unsigned __int64 *)&Src);
        LODWORD(v1595) = v18;
        if ( v18 < 0 )
        {
          v839 = 4;
          goto LABEL_1132;
        }
        v841 = (int *)Src;
        if ( v846 + 1 >= v1814 )
          goto LABEL_1097;
      }
      v839 = v843;
    }
    else
    {
LABEL_1097:
      v18 = RtlULongLongAdd((unsigned __int64)v841, 4LL, (unsigned __int64 *)&v1593);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        if ( (unsigned __int64)(v847 + 3) > *(_QWORD *)&v1815[1] + (unsigned __int64)v1815[0] )
          goto LABEL_1099;
        *v847 = 8;
        *(_QWORD *)v1593 = *v787;
        ++v1814;
      }
    }
  }
  else
  {
    v838 = RtlUIntAdd(v828, 8, (unsigned int *)&v1586);
    v18 = v838;
    LODWORD(v1595) = v838;
    v840 = v1665;
    if ( v838 >= 0 )
      v840 = v1586;
    v1665 = v840;
    if ( v838 >= 0 )
    {
      v18 = RtlUIntAdd(v1815[0], v840, v1815);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        ++v1814;
        goto LABEL_1133;
      }
    }
  }
LABEL_1132:
  if ( v18 < 0 )
    goto LABEL_1101;
LABEL_1133:
  v1771 = v1772;
  if ( *(_QWORD *)&v1815[1] )
  {
    v886 = *(int **)&v1815[1];
    Src = *(void **)&v1815[1];
    if ( v1814 )
    {
      while ( 1 )
      {
        v887 = RtlUIntAdd(4u, *v886, (unsigned int *)&v1586);
        v18 = v887;
        LODWORD(v1595) = v887;
        if ( v887 >= 0 )
          v889 = v1586;
        v1666 = v889;
        if ( v887 < 0 )
          break;
        v18 = RtlULongLongAdd(v888, v889, (unsigned __int64 *)&Src);
        LODWORD(v1595) = v18;
        if ( v18 < 0 )
          break;
        v886 = (int *)Src;
        if ( v890 + 1 >= v1814 )
          goto LABEL_1145;
      }
    }
    else
    {
LABEL_1145:
      v18 = RtlULongLongAdd((unsigned __int64)v886, 4LL, (unsigned __int64 *)&v1593);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        if ( (unsigned __int64)(v891 + 3) > *(_QWORD *)&v1815[1] + (unsigned __int64)v1815[0] )
          goto LABEL_1099;
        *v891 = 8;
        *(_QWORD *)v1593 = v1771;
        ++v1814;
      }
    }
  }
  else
  {
    v884 = RtlUIntAdd(v839, 8, (unsigned int *)&v1586);
    v18 = v884;
    LODWORD(v1595) = v884;
    v885 = v1666;
    if ( v884 >= 0 )
      v885 = (unsigned int)v1586;
    v1666 = v885;
    if ( v884 >= 0 )
    {
      v18 = RtlUIntAdd(v1815[0], v885, v1815);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        ++v1814;
        goto LABEL_1149;
      }
    }
  }
  if ( v18 < 0 )
    goto LABEL_1101;
LABEL_1149:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v885, (size_t *)&Src) < 0 )
  {
    v18 = -1073741762;
    goto LABEL_1100;
  }
  v18 = RtlULongLongAdd((unsigned __int64)Src, 1LL, (unsigned __int64 *)&Src);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1171;
  if ( !(2 * (_DWORD)Src) )
  {
    v18 = -1073741811;
LABEL_1170:
    LODWORD(v1595) = v18;
    goto LABEL_1171;
  }
  if ( !*(_QWORD *)&v1815[1] )
  {
    v892 = RtlUIntAdd(4u, 2 * (int)Src, (unsigned int *)&v1586);
    v18 = v892;
    LODWORD(v1595) = v892;
    v893 = v1667;
    if ( v892 >= 0 )
      v893 = v1586;
    v1667 = v893;
    if ( v892 >= 0 )
    {
      v18 = RtlUIntAdd(v1815[0], v893, v1815);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        ++v1814;
        v18 = 0;
        LODWORD(v1595) = 0;
      }
    }
    goto LABEL_1171;
  }
  v894 = *(int **)&v1815[1];
  Src = *(void **)&v1815[1];
  v895 = 0;
  if ( !v1814 )
  {
LABEL_1165:
    v18 = RtlULongLongAdd((unsigned __int64)v894, 4LL, (unsigned __int64 *)&v1593);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
      goto LABEL_1171;
    if ( (unsigned __int64)v899 + v900 + 4 <= *(_QWORD *)&v1815[1] + (unsigned __int64)v1815[0] )
    {
      *v899 = v900;
      memcpy_0(v1593, L"feclient-EfsEnabledBasic", (unsigned int)v900);
      ++v1814;
      goto LABEL_1171;
    }
    v18 = -1073741789;
    goto LABEL_1170;
  }
  while ( 1 )
  {
    v896 = RtlUIntAdd(4u, *v894, (unsigned int *)&v1586);
    v18 = v896;
    LODWORD(v1595) = v896;
    if ( v896 >= 0 )
      v898 = v1586;
    v1667 = v898;
    if ( v896 < 0 )
      break;
    v18 = RtlULongLongAdd(v897, v898, (unsigned __int64 *)&Src);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
      break;
    ++v895;
    v894 = (int *)Src;
    if ( v895 >= v1814 )
      goto LABEL_1165;
  }
LABEL_1171:
  if ( v18 < 0 )
    goto LABEL_1101;
  v1668 = v1660;
  if ( *(_QWORD *)&v1815[1] )
  {
    v904 = *(int **)&v1815[1];
    Src = *(void **)&v1815[1];
    if ( v1814 )
    {
      while ( 1 )
      {
        v905 = RtlUIntAdd(4u, *v904, (unsigned int *)&v1586);
        v18 = v905;
        LODWORD(v1595) = v905;
        if ( v905 >= 0 )
          v907 = v1586;
        v1669 = v907;
        if ( v905 < 0 )
          break;
        v18 = RtlULongLongAdd(v906, v907, (unsigned __int64 *)&Src);
        LODWORD(v1595) = v18;
        if ( v18 < 0 )
          break;
        v904 = (int *)Src;
        if ( v908 + 1 >= v1814 )
          goto LABEL_1184;
      }
      v902 = 4;
    }
    else
    {
LABEL_1184:
      v18 = RtlULongLongAdd((unsigned __int64)v904, 4LL, (unsigned __int64 *)&v1593);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        if ( (unsigned __int64)(v909 + 2) > *(_QWORD *)&v1815[1] + (unsigned __int64)v1815[0] )
          goto LABEL_1099;
        *v909 = v902;
        *(_DWORD *)v1593 = v1668;
        ++v1814;
      }
    }
  }
  else
  {
    v901 = RtlUIntAdd(4u, 4, (unsigned int *)&v1586);
    v18 = v901;
    LODWORD(v1595) = v901;
    v903 = v1669;
    if ( v901 >= 0 )
      v903 = v1586;
    v1669 = v903;
    if ( v901 >= 0 )
    {
      v18 = RtlUIntAdd(v1815[0], v903, v1815);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        ++v1814;
        goto LABEL_1189;
      }
    }
  }
  if ( v18 < 0 )
    goto LABEL_1101;
LABEL_1189:
  v1670 = v902;
  if ( *(_QWORD *)&v1815[1] )
  {
    v913 = *(int **)&v1815[1];
    Src = *(void **)&v1815[1];
    if ( v1814 )
    {
      while ( 1 )
      {
        v914 = RtlUIntAdd(4u, *v913, (unsigned int *)&v1586);
        v18 = v914;
        LODWORD(v1595) = v914;
        if ( v914 >= 0 )
          v917 = v1586;
        v1671 = v917;
        if ( v914 < 0 )
          break;
        v18 = RtlULongLongAdd(v916, v917, (unsigned __int64 *)&Src);
        LODWORD(v1595) = v18;
        if ( v18 < 0 )
        {
          v911 = 4;
          goto LABEL_1206;
        }
        v913 = (int *)Src;
        if ( v918 + 1 >= v1814 )
          goto LABEL_1201;
      }
      v911 = v915;
    }
    else
    {
LABEL_1201:
      v18 = RtlULongLongAdd((unsigned __int64)v913, 4LL, (unsigned __int64 *)&v1593);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        if ( (unsigned __int64)(v919 + 2) > *(_QWORD *)&v1815[1] + (unsigned __int64)v1815[0] )
          goto LABEL_1099;
        *v919 = v911;
        *(_DWORD *)v1593 = v1670;
        ++v1814;
      }
    }
  }
  else
  {
    v910 = RtlUIntAdd(v902, v902, (unsigned int *)&v1586);
    v18 = v910;
    LODWORD(v1595) = v910;
    v912 = v1671;
    if ( v910 >= 0 )
      v912 = v1586;
    v1671 = v912;
    if ( v910 >= 0 )
    {
      v18 = RtlUIntAdd(v1815[0], v912, v1815);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        ++v1814;
        goto LABEL_1207;
      }
    }
  }
LABEL_1206:
  if ( v18 < 0 )
    goto LABEL_1101;
LABEL_1207:
  v920 = RtlUIntAdd(v911, v911, (unsigned int *)&v1586);
  v18 = v920;
  LODWORD(v1595) = v920;
  v922 = v1597;
  if ( v920 >= 0 )
    v922 = v1586;
  v1597 = v922;
  if ( v920 < 0 )
    goto LABEL_1232;
  LODWORD(v1586) = v922;
  v923 = RtlUIntAdd(v921, 8, &v1597);
  v18 = v923;
  LODWORD(v1595) = v923;
  v925 = v924;
  if ( v923 >= 0 )
    v925 = v1597;
  v1597 = v925;
  if ( v923 < 0 )
    goto LABEL_1232;
  v18 = RtlUIntAdd(v924, v925, (unsigned int *)&v1586);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1232;
  v927 = RtlUIntAdd(v926, v926, &v1597);
  v18 = v927;
  LODWORD(v1595) = v927;
  if ( v927 >= 0 )
    v928 = v1597;
  v1597 = v928;
  if ( v927 < 0 )
    goto LABEL_1232;
  v18 = RtlUIntAdd(v1586, v928, (unsigned int *)&v1586);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1232;
  v930 = RtlUIntAdd(v929, v929, &v1597);
  v18 = v930;
  LODWORD(v1595) = v930;
  if ( v930 >= 0 )
    v931 = v1597;
  v1597 = v931;
  if ( v930 < 0 )
    goto LABEL_1232;
  v18 = RtlUIntAdd(v1586, v931, (unsigned int *)&v1586);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1232;
  v933 = RtlUIntAdd(v932, v932, &v1597);
  v18 = v933;
  LODWORD(v1595) = v933;
  if ( v933 >= 0 )
    v934 = v1597;
  v1597 = v934;
  if ( v933 < 0 )
    goto LABEL_1232;
  v18 = RtlUIntAdd(v1586, v934, (unsigned int *)&v1586);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1232;
  v936 = RtlUIntAdd(v935, v935, &v1597);
  v18 = v936;
  LODWORD(v1595) = v936;
  if ( v936 >= 0 )
    v937 = v1597;
  v1597 = v937;
  if ( v936 < 0 )
  {
LABEL_1232:
    v938 = v1597;
  }
  else
  {
    v18 = RtlUIntAdd(v1586, v937, (unsigned int *)&v1586);
    LODWORD(v1595) = v18;
    v938 = v1597;
    if ( v18 >= 0 )
      v938 = v1586;
  }
  LODWORD(v1586) = v938;
  if ( v18 < 0 )
    goto LABEL_1101;
  v939 = 0LL;
  Src = 0LL;
  v940 = 0LL;
  v1748 = 0LL;
  v1604 = 0LL;
  LODWORD(v1585) = 0;
  v1834 = 0LL;
  v1672 = 0LL;
  v1600 = 0LL;
  v1606 = 0LL;
  v1738 = __rdtsc();
  v1673 = 8;
  v941 = RtlUIntAdd(8u, v1815[0], &v1673);
  if ( v941 >= 0 )
  {
    v942 = (v1673 + 7) & 0xFFFFFFF8;
    if ( v942 >= v1673 )
    {
      v1673 = (v1673 + 7) & 0xFFFFFFF8;
      v943 = v942;
      v944 = GetProcessHeap();
      v945 = (char *)HeapAlloc(v944, 8u, v943);
      v946 = v945;
      if ( v945 )
      {
        v1588 = v945;
        *(_DWORD *)v945 = v1814;
        v941 = RtlULongLongAdd((unsigned __int64)v945, 4LL, (unsigned __int64 *)&v1588);
        if ( v941 >= 0 )
        {
          v948 = v1588;
          *(_DWORD *)v1588 = v1815[0];
          v941 = RtlULongLongAdd((unsigned __int64)v948, v947, (unsigned __int64 *)&v1588);
          if ( v941 >= 0 )
          {
            *(_QWORD *)&v946[v1673 - 8] = v1738;
            memcpy_0(v1588, *(const void **)&v1815[1], v1815[0]);
            Src = v946;
            v778 = 0LL;
            v946 = 0LL;
            v940 = v1673;
          }
        }
        if ( v946 )
        {
          v949 = GetProcessHeap();
          HeapFree(v949, 0, v946);
        }
        v939 = (unsigned __int8 *)Src;
      }
      else
      {
        v941 = -1073741801;
        v939 = 0LL;
      }
    }
    else
    {
      v941 = -1073741675;
    }
  }
  v18 = v941 | 0x10000000;
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1519;
  v1737 = 0LL;
  v1588 = 0LL;
  if ( v939 )
  {
    v1835 = v940;
    if ( v940 && (v1836 = v940 + 8, v952 = DirectUI::HAlloc((DirectUI *)(v940 + 8)), (v1603 = v952) != 0LL) )
    {
      v953 = 0;
      for ( ii = 0LL; ii < v940; ++ii )
        v953 ^= v939[ii];
      v1583 = v953;
      v1839 = (void *)0xC81ECB17B1B54A58LL;
      v955 = v939;
      v956 = v952;
      v957 = 0;
      v958 = -1;
      LODWORD(v1595) = 0;
      LODWORD(pcchLength) = 0;
      v959 = v940 & 7;
      if ( (v940 & 7) != 0 )
      {
        v960 = 0;
        LODWORD(v1595) = 0;
        LODWORD(pcchLength) = 0;
        v961 = 56;
        do
        {
          v962 = *v955++;
          if ( v957 >= 4 )
          {
            v960 |= v962 << v961;
            v963 = pcchLength;
          }
          else
          {
            v963 = (v962 << (v961 - 32)) | pcchLength;
            LODWORD(pcchLength) = v963;
          }
          ++v957;
          v961 -= 8;
        }
        while ( v957 < (int)v959 );
        LODWORD(v1595) = v960;
        v957 = v963 ^ 0xB17A307A;
        v964 = v960 ^ 0x42F6B18D;
        v965 = v963 ^ 0xB17A307A;
        v966 = v964;
        v967 = 0;
        if ( (v940 & 7) != 0 )
        {
          do
          {
            v1833 = (SIZE_T)(v956 + 1);
            if ( v967 >= 4 )
            {
              v966 = __ROL4__(v966, 8);
              v968 = v966;
            }
            else
            {
              v965 = __ROL4__(v965, 8);
              v968 = v965;
            }
            *v956 = v968;
            ++v967;
            v956 = (_BYTE *)v1833;
          }
          while ( v967 < (int)v959 );
        }
        if ( v959 <= 4 )
        {
          v958 = 0;
          if ( v959 < 4 )
            v957 = (unsigned int)v957 >> (8 * (4 - v959)) << (8 * (4 - v959));
        }
        else
        {
          v958 = v964 >> (8 * (8 - v959)) << (8 * (8 - v959));
        }
      }
      v1607 = (unsigned __int8 *)(v940 >> 3);
      if ( v940 >> 3 )
      {
        v969 = HIDWORD(v1839);
        LODWORD(v1589) = HIWORD(v1839);
        v1584 = 19032;
        LODWORD(dwBytes) = WORD1(v1839);
        v1605 = WORD2(v1839);
        v1592 = v956 + 7;
        v970 = v955 + 2;
        v971 = (unsigned __int64)v1607;
        v972 = (int)v1595;
        v973 = pcchLength;
        v974 = HIDWORD(v1839) ^ 0xB1B54A58;
        v975 = WORD2(v1839);
        do
        {
          v976 = v970[1] | ((*v970 | ((*(v970 - 1) | (*(v970 - 2) << 8)) << 8)) << 8);
          v977 = v970[5] | ((v970[4] | ((v970[3] | (v970[2] << 8)) << 8)) << 8);
          v978 = v977 ^ v958;
          v1607 = v970 + 8;
          v979 = v969 ^ (v978 - 19032) ^ v976 ^ v957;
          v980 = (dwBytes * __ROR4__(v979 ^ v969, 15) + __ROR4__(v979, 7)) ^ v978;
          v981 = (v975 * __ROR4__(v980 - 1313519016, 9) - __ROR4__(v980, 10)) ^ v979;
          v982 = (v1589 * __ROL4__(v975 ^ v981, 4) + __ROL4__(v981, 5)) ^ v980;
          v983 = (v969 - (v982 ^ 0xB1B54A58)) ^ v981;
          v984 = (WORD1(v1839) * (v983 - 19032) - (v983 >> 6)) ^ v982;
          v985 = (19032 * (v975 ^ __ROR4__(v984, 15))) ^ v983;
          v986 = (v975 * (HIWORD(v1839) + __ROR4__(~v985, 3))) ^ v984;
          v987 = (v986 - v969 - 19032) ^ v985;
          v988 = (dwBytes * (v1589 ^ v987)) ^ __ROR4__(v987, 10) ^ v986;
          v989 = (v975 * __ROL4__(v988 ^ 0x4A58, 6)) ^ __ROR4__(v988, 3) ^ v987;
          v990 = (19032 * (__ROR4__(v989, 15) - HIWORD(v1839))) ^ v988;
          v991 = (v990 >> 15) ^ (19032 * __ROL4__(v990 - v975, 3)) ^ (v990 >> 1) ^ (19032 * (HIWORD(v1839) ^ v990)) ^ v989;
          v992 = (WORD1(v1839) * (v991 - v975) - (v991 >> 13)) ^ v990;
          v993 = (v975 * __ROR4__(-1313519016 - v992, 9)) ^ __ROR4__(v992, 11) ^ v991;
          v994 = (v993 - HIWORD(v1839) + 1313519016) ^ v992;
          v995 = (19032 * (dwBytes ^ v994) - __ROR4__(v994, 7)) ^ v993;
          v996 = (dwBytes * __ROL4__(HIWORD(v1839) ^ v995, 4) - __ROR4__(v995, 16)) ^ v994;
          v997 = (v975 * __ROR4__(-1313519016 - v996, 10) + __ROR4__(v996, 4)) ^ v995;
          v998 = (v1589 * __ROR4__(v997 + 1313519016, 4)) ^ __ROR4__(v997, 9) ^ v996;
          v999 = (19032 * __ROL4__(v998 ^ v969, 8) - __ROL4__(v998, 2)) ^ v997;
          v1000 = (__ROR4__(v969 - v999, 11) * WORD1(v1839) - __ROR4__(v999, 12)) ^ v998;
          v1001 = (v1000 >> 8) ^ (v975 * (v1000 ^ WORD1(v1839))) ^ v999;
          v1002 = v1001 ^ v974 ^ v1000;
          v1003 = v973 ^ v1001;
          v1004 = v972 ^ v1002;
          v1005 = v1592;
          *((char *)v1592 - 4) = v1003;
          v1006 = __ROR4__(v1003, 8);
          *v1005 = v1004;
          v1007 = __ROR4__(v1004, 8);
          *(v1005 - 5) = v1006;
          v1008 = __ROR4__(v1006, 8);
          *(v1005 - 1) = v1007;
          v1009 = __ROR4__(v1007, 8);
          *(v1005 - 6) = v1008;
          v1010 = __ROR4__(v1008, 8);
          *(v1005 - 2) = v1009;
          v1011 = __ROR4__(v1009, 8);
          *(v1005 - 7) = v1010;
          *(v1005 - 3) = v1011;
          v957 = __ROR4__(v1010, 8);
          v958 = __ROR4__(v1011, 8);
          v973 = v976;
          v972 = v977;
          v1592 = v1005 + 8;
          --v971;
          v969 = HIDWORD(v1839);
          v970 = v1607;
        }
        while ( v971 );
        v953 = v1583;
        v4 = v1733;
        v778 = v1588;
        v940 = v1835;
      }
      v1012 = v1603;
      *(_QWORD *)((char *)v1603 + v940) = v953;
      v1737 = v1012;
      v1013 = v1836;
      v1735 = v1836;
      v1729 = &qword_1806FFB30;
      v1728 = 8LL;
      v1727 = xmmword_1806FFB40;
      v1725 = 160LL;
      v1014 = GetProcessHeap();
      v1015 = HeapAlloc(v1014, 8u, 0x30uLL);
      v1016 = v1015;
      if ( v1015 )
      {
        *v1015 = v1013;
        v1017 = GetProcessHeap();
        v1018 = HeapAlloc(v1017, 8u, v1013);
        if ( v1018 )
        {
          *((_QWORD *)v1016 + 1) = v1018;
          memcpy_0(v1018, v1012, v1013);
          v1016[4] = 160;
          v1019 = GetProcessHeap();
          v1020 = HeapAlloc(v1019, 8u, 0xA0uLL);
          v951 = 0LL;
          if ( !v1020 )
            goto LABEL_1276;
          *((_QWORD *)v1016 + 3) = v1020;
          *v1020 = xmmword_1806FFB40[0];
          v1020[1] = xmmword_1806FFB40[1];
          v1020[2] = xmmword_1806FFB40[2];
          v1020[3] = xmmword_1806FFB40[3];
          v1020[4] = xmmword_1806FFB40[4];
          v1020[5] = xmmword_1806FFB40[5];
          v1020[6] = xmmword_1806FFB40[6];
          v1020[7] = xmmword_1806FFB40[7];
          v1020[8] = xmmword_1806FFB40[8];
          v1020[9] = xmmword_1806FFB40[9];
          v1016[8] = 8;
          v1021 = GetProcessHeap();
          v1022 = HeapAlloc(v1021, 8u, 8uLL);
          if ( v1022 )
          {
            *((_QWORD *)v1016 + 5) = v1022;
            v950 = 0;
            *v1022 = qword_1806FFB30;
            v778 = v1016;
            v1016 = 0LL;
          }
          else
          {
LABEL_1276:
            v950 = -1073741801;
          }
        }
        else
        {
          v950 = -1073741801;
          v951 = 0LL;
        }
        if ( v1016 )
        {
          v1023 = (void *)*((_QWORD *)v1016 + 1);
          if ( v1023 )
          {
            v1024 = GetProcessHeap();
            HeapFree(v1024, 0, v1023);
            *((_QWORD *)v1016 + 1) = 0LL;
          }
          v1025 = (void *)*((_QWORD *)v1016 + 3);
          if ( v1025 )
          {
            v1026 = GetProcessHeap();
            HeapFree(v1026, 0, v1025);
            *((_QWORD *)v1016 + 3) = 0LL;
          }
          v951 = (void *)*((_QWORD *)v1016 + 5);
          if ( v951 )
          {
            v1027 = GetProcessHeap();
            HeapFree(v1027, 0, v951);
            v951 = 0LL;
            *((_QWORD *)v1016 + 5) = 0LL;
          }
          v1028 = GetProcessHeap();
          HeapFree(v1028, 0, v1016);
        }
      }
      else
      {
        v950 = -1073741801;
        v951 = 0LL;
      }
      if ( v950 >= 0 )
      {
        v1748 = v778;
        v778 = v951;
      }
    }
    else
    {
      v950 = -1073741823;
      v951 = 0LL;
    }
    v1029 = v1737;
    if ( v1737 )
    {
      v1030 = GetProcessHeap();
      HeapFree(v1030, 0, v1029);
      v1737 = v951;
    }
    if ( v778 )
    {
      v1031 = (void *)v778[1];
      if ( v1031 )
      {
        v1032 = GetProcessHeap();
        HeapFree(v1032, 0, v1031);
        v778[1] = v951;
      }
      v1033 = (void *)v778[3];
      if ( v1033 )
      {
        v1034 = GetProcessHeap();
        HeapFree(v1034, 0, v1033);
        v778[3] = v951;
      }
      v1035 = (void *)v778[5];
      if ( v1035 )
      {
        v1036 = GetProcessHeap();
        HeapFree(v1036, 0, v1035);
        v778[5] = v951;
      }
      v1037 = GetProcessHeap();
      HeapFree(v1037, 0, v778);
    }
  }
  else
  {
    v950 = -1073741811;
    v951 = 0LL;
  }
  v18 = v950 | 0x10000000;
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1519;
  v1038 = (const void **)v1748;
  LODWORD(v1833) = 4;
  v1040 = RtlUIntAdd(4u, *(_DWORD *)v1748, (unsigned int *)&v1833);
  if ( v1040 < 0
    || (v1040 = RtlUIntAdd(v1833, v1039, (unsigned int *)&v1833), v1040 < 0)
    || (v1040 = RtlUIntAdd(v1833, *((_DWORD *)v1038 + 4), (unsigned int *)&v1833), v1040 < 0)
    || (v1040 = RtlUIntAdd(v1833, v1041, (unsigned int *)&v1833), v1040 < 0) )
  {
    v1042 = v1674;
  }
  else
  {
    v1040 = RtlUIntAdd(v1833, *((_DWORD *)v1038 + 8), (unsigned int *)&v1833);
    v1042 = v1674;
    if ( v1040 >= 0 )
      v1042 = v1833;
    v1674 = v1042;
  }
  if ( v1040 >= 0 )
  {
    v1043 = v1042;
    v1044 = GetProcessHeap();
    v1045 = HeapAlloc(v1044, 8u, v1043);
    v1046 = v1045;
    if ( v1045 )
    {
      v1592 = v1045;
      *v1045 = *(_DWORD *)v1038;
      v1040 = RtlULongLongAdd((unsigned __int64)v1045, 4LL, (unsigned __int64 *)&v1592);
      if ( v1040 >= 0 )
      {
        memcpy_0(v1592, v1038[1], *(unsigned int *)v1038);
        v1040 = RtlULongLongAdd((unsigned __int64)v1592, *(unsigned int *)v1038, (unsigned __int64 *)&v1592);
        if ( v1040 >= 0 )
        {
          v1047 = v1592;
          *(_DWORD *)v1592 = *((_DWORD *)v1038 + 4);
          v1040 = RtlULongLongAdd((unsigned __int64)v1047, 4LL, (unsigned __int64 *)&v1592);
          if ( v1040 >= 0 )
          {
            memcpy_0(v1592, v1038[3], *((unsigned int *)v1038 + 4));
            v1040 = RtlULongLongAdd((unsigned __int64)v1592, *((unsigned int *)v1038 + 4), (unsigned __int64 *)&v1592);
            if ( v1040 >= 0 )
            {
              v1048 = v1592;
              *(_DWORD *)v1592 = *((_DWORD *)v1038 + 8);
              v1040 = RtlULongLongAdd((unsigned __int64)v1048, 4LL, (unsigned __int64 *)&v1592);
              if ( v1040 >= 0 )
              {
                memcpy_0(v1592, v1038[5], *((unsigned int *)v1038 + 8));
                v1040 = RtlULongLongAdd(
                          (unsigned __int64)v1592,
                          *((unsigned int *)v1038 + 8),
                          (unsigned __int64 *)&v1592);
                if ( v1040 >= 0 )
                {
                  v1604 = (SIZE_T)v1046;
                  v1046 = v951;
                  LODWORD(v1585) = v1674;
                }
              }
            }
          }
        }
      }
      if ( v1046 )
      {
        v1049 = GetProcessHeap();
        HeapFree(v1049, 0, v1046);
      }
    }
    else
    {
      v1040 = -1073741801;
    }
  }
  v18 = v1040 | 0x10000000;
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
    goto LABEL_1519;
  v1778 = v951;
  v1675 = (int)v951;
  v1779 = v951;
  v1050 = (int)v951;
  v1676 = (int)v951;
  v1677 = 8;
  v1051 = RtlUIntAdd(8u, v1586, &v1677);
  v18 = v1053 | v1051;
  LODWORD(v1595) = v1053 | v1051;
  if ( (v1053 | v1051) >= 0 )
  {
    v1054 = (v1677 + 7) & 0xFFFFFFF8;
    if ( v1054 >= v1677 )
    {
      v1679 = (v1677 + 7) & 0xFFFFFFF8;
      v18 = RtlUIntAdd(v1054, v1052, &v1679);
      LODWORD(v1595) = v18;
      v1055 = v1678;
      if ( v18 >= 0 )
        v1055 = v1679;
      v1678 = v1055;
    }
    else
    {
      v18 = -1073741675;
      LODWORD(v1595) = -1073741675;
    }
    if ( v18 < 0 )
      goto LABEL_1519;
    if ( *(void **)&v1815[1] == v951 || v1814 <= 1 )
      goto LABEL_1330;
    v1056 = *(unsigned int **)&v1815[1];
    v1592 = *(void **)&v1815[1];
    while ( 1 )
    {
      v1057 = *v1056;
      v18 = RtlULongLongAdd((unsigned __int64)v1056, 4LL, (unsigned __int64 *)&v1592);
      LODWORD(v1595) = v18;
      if ( v18 < 0 )
        break;
      v18 = RtlULongLongAdd((unsigned __int64)v1592, v1057, (unsigned __int64 *)&v1592);
      LODWORD(v1595) = v18;
      if ( v18 < 0 )
        break;
      v1056 = (unsigned int *)v1592;
      if ( v1058 != -1 )
      {
        v18 = RtlULongLongAdd((unsigned __int64)v1592, 4LL, (unsigned __int64 *)&v1592);
        LODWORD(v1595) = v18;
        if ( v18 >= 0 )
        {
          v1675 = v1059;
          v1060 = v1592;
          if ( !v1059 )
            v1060 = v951;
          v1778 = v1060;
        }
        break;
      }
    }
    if ( v18 < 0 )
      goto LABEL_1519;
    if ( v1814 <= 2 )
    {
LABEL_1330:
      v18 = -1073741811;
      LODWORD(v1595) = -1073741811;
    }
    else
    {
      v1061 = *(unsigned int **)&v1815[1];
      v1592 = *(void **)&v1815[1];
      while ( 1 )
      {
        v1062 = *v1061;
        v18 = RtlULongLongAdd((unsigned __int64)v1061, 4LL, (unsigned __int64 *)&v1592);
        LODWORD(v1595) = v18;
        if ( v18 < 0 )
          break;
        v18 = RtlULongLongAdd((unsigned __int64)v1592, v1062, (unsigned __int64 *)&v1592);
        LODWORD(v1595) = v18;
        if ( v18 < 0 )
          break;
        v1061 = (unsigned int *)v1592;
        if ( (unsigned int)(v1064 + 1) >= 2 )
        {
          v18 = RtlULongLongAdd((unsigned __int64)v1592, 4LL, (unsigned __int64 *)&v1592);
          LODWORD(v1595) = v18;
          if ( v18 >= 0 )
          {
            v1050 = v1065;
            v1676 = v1065;
            v1066 = v1592;
            if ( !v1065 )
              v1066 = v951;
            v1779 = v1066;
          }
          break;
        }
      }
      if ( v18 < 0 )
        goto LABEL_1519;
      LODWORD(v1833) = 4;
      v18 = RtlUIntAdd(4u, v1063, (unsigned int *)&v1833);
      LODWORD(v1595) = v18;
      if ( v18 < 0
        || (v18 = RtlUIntAdd(v1833, v1067, (unsigned int *)&v1833), LODWORD(v1595) = v18, v18 < 0)
        || (v18 = RtlUIntAdd(v1833, v1068, (unsigned int *)&v1833), LODWORD(v1595) = v18, v18 < 0)
        || (v18 = RtlUIntAdd(v1833, 4, (unsigned int *)&v1833), LODWORD(v1595) = v18, v18 < 0) )
      {
        v1069 = v1680;
      }
      else
      {
        v18 = RtlUIntAdd(v1833, v1050, (unsigned int *)&v1833);
        LODWORD(v1595) = v18;
        v1069 = v1680;
        if ( v18 >= 0 )
          v1069 = v1833;
        v1680 = v1069;
      }
      if ( v18 < 0 )
        goto LABEL_1519;
      if ( v1069 > 0x400000 )
      {
        v18 = -2147418113;
LABEL_1518:
        LODWORD(v1595) = v18;
        goto LABEL_1519;
      }
      LODWORD(v1672) = v1069;
    }
  }
  if ( v18 < 0 )
    goto LABEL_1519;
  v1070 = v1672;
  v1071 = GetProcessHeap();
  v1072 = (unsigned int *)HeapAlloc(v1071, 8u, v1070);
  if ( v1072 )
  {
    v1073 = v1072;
    v1834 = v1072;
    v18 = 0x10000000;
  }
  else
  {
    v18 = -805306345;
    v1073 = (unsigned int *)v1834;
  }
  LODWORD(v1595) = v18;
  v1074 = (void *)v1604;
  if ( v18 < 0 )
    goto LABEL_1520;
  if ( v1604 && v1073 )
  {
    v1827[0] = v1604;
    v1828 = v1585;
    v1827[1] = v1073;
    v1829 = (unsigned int)v1672;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1780)
      && (v1077 = GetProcAddress(v1780, "NtQuerySystemInformation")) != 0LL )
    {
      v1078 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1077)(134LL, v1827);
      v18 = v1078 | 0x10000000;
      v1076 = v1672;
      if ( v1078 >= 0 )
        v1076 = v1829;
      LODWORD(v1672) = v1076;
    }
    else
    {
      v1075 = GetLastError();
      LODWORD(v1595) = v1075;
      v18 = v1075;
      if ( v1075 > 0 )
      {
        v18 = (unsigned __int16)v1075 | 0x80070000;
        LODWORD(v1595) = v18;
      }
      v1076 = v1672;
      if ( v18 < 0 )
      {
LABEL_1381:
        if ( v18 == -805306333 )
        {
          v18 = -2147024774;
          LODWORD(v1595) = -2147024774;
          goto LABEL_1520;
        }
        if ( v18 < 0 )
          goto LABEL_1520;
        v1592 = 0LL;
        if ( v1076 < 4 )
          goto LABEL_1385;
        v1080 = *v1073;
        v1081 = v1073 + 1;
        if ( v1073 + 1 >= v1073 )
        {
          if ( v1076 - 4 < (unsigned int)v1080 )
            goto LABEL_1385;
          v1082 = (unsigned int *)((char *)v1081 + v1080);
          v1588 = (char *)v1081 + v1080;
          if ( (unsigned int *)((char *)v1081 + v1080) >= v1081 && (unsigned int)v1080 < 0xFFFFFFFC )
          {
            if ( v1076 - ((_DWORD)v1080 + 4) < 4 )
              goto LABEL_1385;
            v1083 = *v1082;
            v1084 = v1082 + 1;
            if ( v1082 + 1 >= v1082 )
            {
              v1085 = v1080 + 8;
              if ( (int)v1080 + 8 >= (unsigned int)(v1080 + 4) )
              {
                if ( v1076 - v1085 < (unsigned int)v1083 )
                  goto LABEL_1385;
                v1086 = (unsigned int *)((char *)v1084 + v1083);
                if ( (unsigned int *)((char *)v1084 + v1083) >= v1084 )
                {
                  v1087 = v1085 + v1083;
                  if ( v1085 + (unsigned int)v1083 >= v1085 )
                  {
                    if ( v1076 - v1087 < 4 )
                      goto LABEL_1385;
                    v1088 = *v1086;
                    v1835 = (SIZE_T)(v1086 + 1);
                    if ( v1086 + 1 >= v1086 )
                    {
                      v1089 = v1087 + 4;
                      if ( v1087 + 4 >= v1087 )
                      {
                        if ( v1076 - v1089 < (unsigned int)v1088 )
                          goto LABEL_1385;
                        if ( v1089 + (unsigned int)v1088 >= v1089 )
                        {
                          if ( v1076 == v1089 + (_DWORD)v1088 && (unsigned int)(v1088 + v1083 + v1080) + 12LL == v1076 )
                          {
                            v1090 = GetProcessHeap();
                            v1091 = HeapAlloc(v1090, 8u, 0x30uLL);
                            if ( !v1091 )
                            {
                              v1079 = -1073741801;
LABEL_1427:
                              v1107 = 0LL;
                              if ( v1079 < 0 )
                                v1107 = v1592;
                              v1108 = (unsigned int *)v1592;
                              if ( v1079 < 0 )
                                v1108 = 0LL;
                              v1600 = (SIZE_T)v1108;
                              if ( v1107 )
                              {
                                v1109 = (void *)v1107[1];
                                if ( v1109 )
                                {
                                  v1110 = GetProcessHeap();
                                  HeapFree(v1110, 0, v1109);
                                  v1107[1] = 0LL;
                                }
                                v1111 = (void *)v1107[3];
                                if ( v1111 )
                                {
                                  v1112 = GetProcessHeap();
                                  HeapFree(v1112, 0, v1111);
                                  v1107[3] = 0LL;
                                }
                                v1113 = (void *)v1107[5];
                                if ( v1113 )
                                {
                                  v1114 = GetProcessHeap();
                                  HeapFree(v1114, 0, v1113);
                                  v1107[5] = 0LL;
                                }
                                v1115 = GetProcessHeap();
                                HeapFree(v1115, 0, v1107);
                                v1600 = (SIZE_T)v1108;
                              }
LABEL_1441:
                              v18 = v1079 | 0x10000000;
                              LODWORD(v1595) = v18;
                              if ( v18 >= 0 )
                              {
                                v1116 = 0LL;
                                v1781 = 0LL;
                                v1117 = 0;
                                v1592 = 0LL;
                                if ( !v1108 || (v1607 = (unsigned __int8 *)*((_QWORD *)v1108 + 1)) == 0LL || !*v1108 )
                                {
                                  v18 = -805306355;
                                  goto LABEL_1518;
                                }
                                v1118 = *v1108;
                                LODWORD(v1833) = 0;
                                if ( v1118 )
                                {
                                  v1119 = v1118 - 8;
                                  v1588 = (LPVOID)v1119;
                                  v1120 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1119);
                                  v1835 = (SIZE_T)v1120;
                                  v1121 = 0;
                                  if ( v1120 )
                                  {
                                    v1122 = 0;
                                    v1836 = 0x7F1137FAB69605ELL;
                                    v1123 = v1607;
                                    v1124 = v1120;
                                    v1125 = (void *)(v1119 & 7);
                                    if ( (v1119 & 7) != 0 )
                                    {
                                      LODWORD(v1595) = 0;
                                      LODWORD(v1586) = 0;
                                      v1126 = 56;
                                      v1127 = 0;
                                      do
                                      {
                                        v1128 = *v1123++;
                                        if ( v1121 >= 4 )
                                        {
                                          v1127 |= v1128 << v1126;
                                          v1129 = v1586;
                                        }
                                        else
                                        {
                                          v1129 = (v1128 << (v1126 - 32)) | v1586;
                                          LODWORD(v1586) = v1129;
                                        }
                                        ++v1121;
                                        v1126 -= 8;
                                      }
                                      while ( v1121 < (int)v1125 );
                                      LODWORD(v1595) = v1127;
                                      v1130 = v1129 ^ 0x92F65A5;
                                      v1131 = v1127 ^ 0x699A899C;
                                      v1132 = v1129 ^ 0x92F65A5;
                                      v1133 = v1127 ^ 0x699A899C;
                                      LODWORD(v1585) = 0;
                                      if ( (v1119 & 7) != 0 )
                                      {
                                        v1134 = v1585;
                                        do
                                        {
                                          v1603 = v1124 + 1;
                                          if ( v1134 >= 4 )
                                          {
                                            v1133 = __ROL4__(v1133, 8);
                                            v1135 = v1133;
                                          }
                                          else
                                          {
                                            v1132 = __ROL4__(v1132, 8);
                                            v1135 = v1132;
                                          }
                                          *v1124 = v1135;
                                          ++v1134;
                                          v1124 = v1603;
                                        }
                                        while ( v1134 < (int)v1125 );
                                      }
                                      if ( (unsigned int)v1125 <= 4 )
                                      {
                                        v1121 = 0;
                                        if ( (unsigned int)v1125 < 4 )
                                          v1130 = v1130 >> (8 * (4 - (_BYTE)v1125)) << (8 * (4 - (_BYTE)v1125));
                                      }
                                      else
                                      {
                                        v1121 = v1131 >> (8 * (8 - (_BYTE)v1125)) << (8 * (8 - (_BYTE)v1125));
                                      }
                                    }
                                    else
                                    {
                                      LODWORD(v1586) = 0;
                                      LODWORD(v1595) = -1;
                                      v1130 = 0;
                                    }
                                    if ( v1119 >> 3 )
                                    {
                                      v1136 = HIDWORD(v1836);
                                      LODWORD(v1585) = WORD2(v1836);
                                      LODWORD(pcchLength) = WORD1(v1836);
                                      LODWORD(v1589) = HIWORD(v1836);
                                      v1584 = 24670;
                                      v1137 = v1124 + 7;
                                      v1138 = v1123 + 2;
                                      v1139 = v1119 >> 3;
                                      v1140 = v1586;
                                      v1141 = (int)v1595;
                                      v1142 = WORD2(v1836);
                                      do
                                      {
                                        v1143 = v1138[1] | ((*v1138 | ((*(v1138 - 1) | (*(v1138 - 2) << 8)) << 8)) << 8);
                                        v1144 = v1138[5] | ((v1138[4] | ((v1138[3] | (v1138[2] << 8)) << 8)) << 8);
                                        v1145 = v1143 ^ v1130;
                                        v1138 += 8;
                                        v1146 = v1145 ^ v1136 ^ 0xAB69605E ^ v1144 ^ v1121;
                                        v1147 = (v1142 * __ROL4__(v1146 + 1419157410, 5) + __ROL4__(v1146, 10)) ^ v1145;
                                        v1148 = (pcchLength * __ROR4__(v1147 + v1136, 9) - __ROL4__(v1147, 2)) ^ v1146;
                                        v1149 = (v1584 * (v1148 - v1142) - (v1148 >> 13)) ^ v1147;
                                        v1150 = (v1589 * __ROL4__(WORD1(v1836) ^ v1149, 6) - __ROL4__(v1149, 2)) ^ v1148;
                                        v1151 = (v1136 - (v1150 ^ 0xAB69605E)) ^ v1149;
                                        v1152 = (pcchLength * (v1142 ^ v1151)) ^ __ROR4__(v1151, 6) ^ v1150;
                                        v1153 = (v1584 * __ROR4__(v1152 + v1136, 15) + __ROL4__(v1152, 2)) ^ v1151;
                                        v1154 = (v1589 * __ROR4__(v1153 + 1419157410, 14) - __ROL4__(v1153, 8)) ^ v1152;
                                        v1155 = (v1142 * __ROR4__(v1154 ^ 0xAB69605E, 12)) ^ __ROR4__(v1154, 10) ^ v1153;
                                        v1156 = (v1155 >> 10) ^ (WORD1(v1836) * (HIWORD(v1836) ^ v1155)) ^ v1154;
                                        v1157 = (HIWORD(v1836) * (v1584 + __ROR4__(~v1156, 5))) ^ v1155;
                                        v1158 = (v1157 - HIWORD(v1836)) ^ 0xAB69605E ^ v1156;
                                        v1159 = ((v1158 >> 2) + v1142 * __ROL4__(v1158 ^ HIWORD(v1836), 2)) ^ v1157;
                                        v1160 = (pcchLength * __ROR4__(v1159 - v1136, 6) + __ROL4__(v1159, 7)) ^ v1158;
                                        v1161 = (v1584 * (v1160 ^ v1142) + __ROR4__(v1160, 9)) ^ v1159;
                                        v1162 = (v1589 * __ROL4__(v1161 ^ WORD1(v1836), 5) + __ROL4__(v1161, 7)) ^ v1160;
                                        v1163 = v1136 ^ v1162 ^ 0xAB69605E ^ v1161;
                                        v1164 = (v1142 * (__ROR4__(v1163, 3) - WORD1(v1836))) ^ v1162;
                                        v1165 = (v1584 * __ROR4__(v1164 - v1136, 1) - __ROR4__(v1164, 6)) ^ v1163;
                                        v1166 = (v1589 * __ROL4__(v1165 - 1419157410, 3) + __ROL4__(v1165, 14)) ^ v1164;
                                        v1167 = (v1142 * __ROL4__(v1166 - 1419157410, 15) - __ROR4__(v1166, 14)) ^ v1165;
                                        v1168 = (v1167 >> 3) ^ (WORD1(v1836) * (v1167 ^ v1584)) ^ v1166;
                                        v1125 = (void *)((v1584 * __ROL4__(v1136 ^ v1168, 4)) ^ __ROL4__(v1168, 2));
                                        v1169 = (unsigned int)v1125 ^ v1140 ^ v1167;
                                        v1170 = v1141 ^ v1168;
                                        *(v1137 - 4) = v1169;
                                        v1171 = __ROR4__(v1169, 8);
                                        *v1137 = v1170;
                                        v1172 = __ROR4__(v1170, 8);
                                        *(v1137 - 5) = v1171;
                                        v1173 = __ROR4__(v1171, 8);
                                        *(v1137 - 1) = v1172;
                                        v1174 = __ROR4__(v1172, 8);
                                        *(v1137 - 6) = v1173;
                                        v1175 = __ROR4__(v1173, 8);
                                        *(v1137 - 2) = v1174;
                                        v1176 = __ROR4__(v1174, 8);
                                        *(v1137 - 7) = v1175;
                                        *(v1137 - 3) = v1176;
                                        v1130 = __ROR4__(v1175, 8);
                                        v1121 = __ROR4__(v1176, 8);
                                        v1140 = v1143;
                                        v1141 = v1144;
                                        v1137 += 8;
                                        --v1139;
                                      }
                                      while ( v1139 );
                                      v1122 = 0;
                                      v4 = v1733;
                                      v1117 = (unsigned int)v1592;
                                      v1119 = (unsigned __int64)v1588;
                                      v1120 = (DirectUI *)v1835;
                                    }
                                    for ( jj = 0LL; jj < v1119; ++jj )
                                      v1122 ^= *((_BYTE *)v1120 + jj);
                                    if ( v1122 == *(_QWORD *)&v1607[v1119] )
                                    {
                                      v1116 = v1120;
                                      v1781 = v1120;
                                      v1120 = 0LL;
                                      v1117 = v1119;
                                      v1178 = v1833;
                                    }
                                    else
                                    {
                                      v1178 = -1073425151;
                                      v1116 = v1781;
                                    }
                                    if ( v1120 )
                                    {
                                      DirectUI::HFree(v1120, v1125);
                                      v1116 = v1781;
                                    }
                                    if ( v1178 >= 0 )
                                    {
                                      v1606 = (SIZE_T)v1116;
                                      v1116 = 0LL;
                                      v1781 = 0LL;
                                      HIDWORD(v1672) = v1117;
                                      v18 = 0x10000000;
                                      goto LABEL_1480;
                                    }
                                  }
                                  else
                                  {
                                    v1116 = v1781;
                                  }
                                }
                                v18 = -805306367;
                                v1117 = HIDWORD(v1672);
LABEL_1480:
                                LODWORD(v1595) = v18;
                                if ( v1116 )
                                {
                                  v1179 = GetProcessHeap();
                                  HeapFree(v1179, 0, v1116);
                                  v1781 = 0LL;
                                  v1117 = HIDWORD(v1672);
                                }
                                if ( v18 < 0 )
                                  goto LABEL_1519;
                                LODWORD(v1833) = 0;
                                v1592 = (void *)v1606;
                                if ( v1117 >= 4 )
                                {
                                  LODWORD(v1595) = *(_DWORD *)v1606;
                                  v1180 = RtlULongLongAdd(v1606, 4LL, (unsigned __int64 *)&v1592);
                                  if ( v1180 < 0 )
                                    goto LABEL_1517;
                                  v1180 = RtlUIntAdd(0, 4, (unsigned int *)&v1833);
                                  if ( v1180 < 0 )
                                    goto LABEL_1517;
                                  if ( v1117 - (unsigned int)v1833 >= 4 )
                                  {
                                    v1180 = RtlULongLongAdd((unsigned __int64)v1592, 4LL, (unsigned __int64 *)&v1592);
                                    if ( v1180 < 0 )
                                      goto LABEL_1517;
                                    v1180 = RtlUIntAdd(v1833, 4, (unsigned int *)&v1833);
                                    if ( v1180 < 0 )
                                      goto LABEL_1517;
                                    if ( v1117 - (unsigned int)v1833 >= v1181 )
                                    {
                                      v1180 = RtlUIntAdd(v1833, v1181, (unsigned int *)&v1833);
                                      if ( v1180 < 0 )
                                        goto LABEL_1517;
                                      v1185 = (unsigned int)v1183;
                                      v1186 = v1592;
                                      if ( (unsigned __int64)v1117 + v1182 >= (unsigned __int64)v1592 + v1183
                                        && v1182 + v1117 - (unsigned __int64)v1592 - v1183 < 8 )
                                      {
                                        v1187 = v1184;
                                        v1180 = (int)v1184;
                                        LODWORD(v1833) = (_DWORD)v1184;
                                        if ( !v1592 )
                                          goto LABEL_1506;
                                        v1180 = RtlULongLongAdd(
                                                  (unsigned __int64)v1592,
                                                  (unsigned int)v1183,
                                                  (unsigned __int64 *)&v1592);
                                        if ( v1180 < 0 )
                                          goto LABEL_1514;
                                        v1189 = (unsigned __int8 *)v1592;
                                        if ( v1186 < v1592 )
                                        {
                                          while ( 1 )
                                          {
                                            v1180 = RtlULongLongAdd(v1188, 4LL, (unsigned __int64 *)&v1592);
                                            if ( v1180 < 0 )
                                              goto LABEL_1517;
                                            if ( (unsigned __int64)v1592 > v1191 )
                                              goto LABEL_1509;
                                            v1192 = RtlUIntAdd(4u, *v1190, (unsigned int *)&v1585);
                                            v1180 = v1192;
                                            if ( v1192 >= 0 )
                                              v1194 = v1585;
                                            v1681 = v1194;
                                            if ( v1192 < 0 )
                                              goto LABEL_1517;
                                            v1180 = RtlULongLongAdd(v1193, v1194, (unsigned __int64 *)&v1607);
                                            if ( v1180 < 0 )
                                              goto LABEL_1517;
                                            v1188 = (unsigned __int64)v1607;
                                            if ( v1607 > v1189 )
                                              goto LABEL_1509;
                                            LODWORD(v1833) = v1833 + 1;
                                            if ( v1607 >= v1189 )
                                            {
                                              LODWORD(v1183) = v1185;
                                              break;
                                            }
                                          }
                                        }
                                        if ( (unsigned __int8 *)v1188 == v1189 )
                                        {
LABEL_1506:
                                          if ( (_DWORD)v1183 )
                                          {
                                            v1195 = GetProcessHeap();
                                            v1187 = HeapAlloc(v1195, 8u, v1185);
                                            if ( !v1187 )
                                            {
                                              v1180 = -1073741801;
                                              goto LABEL_1514;
                                            }
                                            v1180 = 0;
                                          }
                                          if ( v1186 )
                                            memcpy_0(v1187, v1186, v1185);
                                          v1816[1] = v1187;
                                          LODWORD(v1816[0]) = v1833;
LABEL_1514:
                                          if ( v1180 < 0 || (_DWORD)v1595 == LODWORD(v1816[0]) )
                                            goto LABEL_1517;
                                          goto LABEL_1516;
                                        }
LABEL_1509:
                                        v1180 = -1073741811;
LABEL_1517:
                                        v18 = v1180 | 0x10000000;
                                        goto LABEL_1518;
                                      }
                                    }
                                  }
                                }
LABEL_1516:
                                v1180 = -1073741762;
                                goto LABEL_1517;
                              }
LABEL_1519:
                              v1074 = (void *)v1604;
                              goto LABEL_1520;
                            }
                            if ( v1834 == (LPVOID)-4LL )
                            {
                              *(_DWORD *)v1091 = 0;
                              v1091[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v1091 = v1080;
                              v1092 = GetProcessHeap();
                              v1093 = HeapAlloc(v1092, 8u, v1080);
                              if ( !v1093 )
                              {
LABEL_1407:
                                v1079 = -1073741801;
                                goto LABEL_1419;
                              }
                              v1091[1] = v1093;
                              memcpy_0(v1093, (char *)v1834 + 4, v1080);
                            }
                            v1094 = (char *)v1588 + 4;
                            if ( v1588 == (LPVOID)-4LL )
                            {
                              *((_DWORD *)v1091 + 4) = 0;
                              v1091[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v1091 + 4) = v1083;
                              v1095 = GetProcessHeap();
                              v1096 = HeapAlloc(v1095, 8u, v1083);
                              if ( !v1096 )
                                goto LABEL_1407;
                              v1091[3] = v1096;
                              memcpy_0(v1096, v1094, v1083);
                            }
                            v1097 = (const void *)v1835;
                            if ( v1835 )
                            {
                              *((_DWORD *)v1091 + 8) = v1088;
                              v1098 = GetProcessHeap();
                              v1099 = HeapAlloc(v1098, 8u, v1088);
                              if ( !v1099 )
                                goto LABEL_1407;
                              v1091[5] = v1099;
                              memcpy_0(v1099, v1097, v1088);
                            }
                            else
                            {
                              *((_DWORD *)v1091 + 8) = 0;
                              v1091[5] = 0LL;
                            }
                            v1592 = v1091;
                            v1091 = 0LL;
                            v1079 = 0;
LABEL_1419:
                            if ( v1091 )
                            {
                              v1100 = (void *)v1091[1];
                              if ( v1100 )
                              {
                                v1101 = GetProcessHeap();
                                HeapFree(v1101, 0, v1100);
                                v1091[1] = 0LL;
                              }
                              v1102 = (void *)v1091[3];
                              if ( v1102 )
                              {
                                v1103 = GetProcessHeap();
                                HeapFree(v1103, 0, v1102);
                                v1091[3] = 0LL;
                              }
                              v1104 = (void *)v1091[5];
                              if ( v1104 )
                              {
                                v1105 = GetProcessHeap();
                                HeapFree(v1105, 0, v1104);
                                v1091[5] = 0LL;
                              }
                              v1106 = GetProcessHeap();
                              HeapFree(v1106, 0, v1091);
                            }
                            goto LABEL_1427;
                          }
LABEL_1385:
                          v1079 = -1073741762;
LABEL_1440:
                          v1108 = (unsigned int *)v1600;
                          goto LABEL_1441;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v1079 = -1073741675;
        goto LABEL_1440;
      }
      v18 = -2147467259;
    }
    LODWORD(v1595) = v18;
    goto LABEL_1381;
  }
  v18 = -2147024809;
  LODWORD(v1595) = -2147024809;
LABEL_1520:
  v1196 = Src;
  if ( Src )
  {
    v1197 = GetProcessHeap();
    HeapFree(v1197, 0, v1196);
  }
  v1198 = v1748;
  if ( v1748 )
  {
    v1199 = (void *)*((_QWORD *)v1748 + 1);
    if ( v1199 )
    {
      v1200 = GetProcessHeap();
      HeapFree(v1200, 0, v1199);
      v1198[1] = 0LL;
    }
    v1201 = (void *)v1198[3];
    if ( v1201 )
    {
      v1202 = GetProcessHeap();
      HeapFree(v1202, 0, v1201);
      v1198[3] = 0LL;
    }
    v1203 = (void *)v1198[5];
    if ( v1203 )
    {
      v1204 = GetProcessHeap();
      HeapFree(v1204, 0, v1203);
      v1198[5] = 0LL;
    }
    v1205 = GetProcessHeap();
    HeapFree(v1205, 0, v1198);
    v1748 = 0LL;
  }
  if ( v1074 )
  {
    v1206 = GetProcessHeap();
    HeapFree(v1206, 0, v1074);
  }
  v1207 = v1834;
  if ( v1834 )
  {
    v1208 = GetProcessHeap();
    HeapFree(v1208, 0, v1207);
  }
  v1209 = (_QWORD *)v1600;
  if ( v1600 )
  {
    v1210 = *(void **)(v1600 + 8);
    if ( v1210 )
    {
      v1211 = GetProcessHeap();
      HeapFree(v1211, 0, v1210);
      v1209[1] = 0LL;
    }
    v1212 = (void *)v1209[3];
    if ( v1212 )
    {
      v1213 = GetProcessHeap();
      HeapFree(v1213, 0, v1212);
      v1209[3] = 0LL;
    }
    v1214 = (void *)v1209[5];
    if ( v1214 )
    {
      v1215 = GetProcessHeap();
      HeapFree(v1215, 0, v1214);
      v1209[5] = 0LL;
    }
    v1216 = GetProcessHeap();
    HeapFree(v1216, 0, v1209);
  }
  v1217 = (void *)v1606;
  v778 = 0LL;
  if ( v1606 )
  {
    v1218 = GetProcessHeap();
    HeapFree(v1218, 0, v1217);
  }
  if ( v18 < 0 )
    goto LABEL_1101;
  if ( !LODWORD(v1816[0]) )
    goto LABEL_1546;
  v1219 = 4LL;
  if ( v1816[1] )
  {
    v1592 = v1816[1];
    v18 = RtlULongLongAdd((unsigned __int64)v1816[1], 4LL, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
    {
      v1220 = v1682;
      v1221 = v1782;
    }
    else
    {
      v1682 = v1220;
      v1221 = (int *)v1592;
      if ( !v1220 )
        v1221 = 0LL;
      v1782 = v1221;
    }
    if ( v18 < 0 )
      goto LABEL_1101;
    if ( v1220 != (_DWORD)v1219 )
      goto LABEL_1099;
    v1662 = *v1221;
  }
  else
  {
    v18 = -1073741811;
    LODWORD(v1595) = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_1101;
  v18 = v1662;
  if ( v1662 == -805306333 )
    v18 = -2147024774;
  LODWORD(v1595) = v18;
  v1662 = v18;
  if ( v18 != -2147024774 && v18 < 0 )
    goto LABEL_1101;
  if ( LODWORD(v1816[0]) != 6 )
    goto LABEL_1546;
  if ( v1816[1] )
  {
    v1222 = v1816[1];
    v1592 = v1816[1];
    do
    {
      v18 = RtlULongLongAdd((unsigned __int64)v1222, v1219, (unsigned __int64 *)&v1592);
      LODWORD(v1595) = v18;
      if ( v18 < 0 )
        goto LABEL_1573;
      v18 = RtlULongLongAdd((unsigned __int64)v1592, v1223, (unsigned __int64 *)&v1592);
      LODWORD(v1595) = v18;
      if ( v18 < 0 )
        goto LABEL_1573;
      v1222 = v1592;
    }
    while ( v1224 == -1 );
    v18 = RtlULongLongAdd((unsigned __int64)v1592, v1219, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
    {
LABEL_1573:
      v1225 = v1683;
      v1226 = v1783;
      goto LABEL_1574;
    }
    v1683 = v1225;
    v1226 = v1592;
    if ( !v1225 )
      v1226 = 0LL;
    v1783 = v1226;
LABEL_1574:
    if ( v18 < 0 )
      goto LABEL_1101;
    if ( v1225 != 8 )
      goto LABEL_1099;
    v1784 = *v1226;
  }
  else
  {
    v18 = -1073741811;
    LODWORD(v1595) = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_1101;
  if ( v1816[1] )
  {
    v1227 = v1816[1];
    v1592 = v1816[1];
    do
    {
      v18 = RtlULongLongAdd((unsigned __int64)v1227, v1219, (unsigned __int64 *)&v1592);
      LODWORD(v1595) = v18;
      if ( v18 < 0 )
        goto LABEL_1588;
      v18 = RtlULongLongAdd((unsigned __int64)v1592, v1228, (unsigned __int64 *)&v1592);
      LODWORD(v1595) = v18;
      if ( v18 < 0 )
        goto LABEL_1588;
      v1227 = v1592;
    }
    while ( (unsigned int)(v1229 + 1) < 2 );
    v18 = RtlULongLongAdd((unsigned __int64)v1592, v1219, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
    {
LABEL_1588:
      v1230 = v1684;
      v1231 = v1785;
      goto LABEL_1589;
    }
    v1684 = v1230;
    v1231 = v1592;
    if ( !v1230 )
      v1231 = 0LL;
    v1785 = v1231;
LABEL_1589:
    if ( v18 < 0 )
      goto LABEL_1101;
    if ( v1230 != (_DWORD)v1219 )
      goto LABEL_1099;
    v1685 = *v1231;
  }
  else
  {
    v18 = -1073741811;
    LODWORD(v1595) = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_1101;
  if ( !v1816[1] )
  {
    v18 = -1073741811;
    goto LABEL_1100;
  }
  v1232 = v1816[1];
  v1592 = v1816[1];
  while ( 1 )
  {
    v18 = RtlULongLongAdd((unsigned __int64)v1232, v1219, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
      break;
    v18 = RtlULongLongAdd((unsigned __int64)v1592, v1233, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
      break;
    v1232 = v1592;
    if ( (unsigned int)(v1234 + 1) >= 3 )
    {
      v18 = RtlULongLongAdd((unsigned __int64)v1592, v1219, (unsigned __int64 *)&v1592);
      LODWORD(v1595) = v18;
      if ( v18 >= 0 )
      {
        v1686 = v1235;
        v1236 = v1592;
        if ( !v1235 )
          v1236 = 0LL;
        v1786 = v1236;
      }
      break;
    }
  }
  if ( v18 < 0 )
    goto LABEL_1101;
  v1237 = (unsigned int *)v1816[1];
  v1592 = v1816[1];
  do
  {
    v1238 = *v1237;
    v18 = RtlULongLongAdd((unsigned __int64)v1237, 4LL, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
      goto LABEL_1612;
    v18 = RtlULongLongAdd((unsigned __int64)v1592, v1238, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
      goto LABEL_1612;
    v1237 = (unsigned int *)v1592;
  }
  while ( (unsigned int)(v1239 + 1) < 4 );
  v18 = RtlULongLongAdd((unsigned __int64)v1592, 4LL, (unsigned __int64 *)&v1592);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
  {
LABEL_1612:
    v1240 = v1687;
    v1241 = v1787;
    goto LABEL_1613;
  }
  v1687 = v1240;
  v1241 = (unsigned int *)v1592;
  if ( !v1240 )
    v1241 = 0LL;
  v1787 = v1241;
LABEL_1613:
  if ( v18 < 0 )
  {
    v1242 = v1688;
  }
  else
  {
    if ( v1240 != 4 )
      goto LABEL_1099;
    v1242 = *v1241;
    v1688 = *v1241;
  }
  if ( v18 < 0 )
    goto LABEL_1101;
  v1243 = (unsigned int *)v1816[1];
  v1592 = v1816[1];
  do
  {
    v1244 = *v1243;
    v18 = RtlULongLongAdd((unsigned __int64)v1243, 4LL, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    if ( v18 < 0 )
    {
      v778 = 0LL;
      goto LABEL_1627;
    }
    v18 = RtlULongLongAdd((unsigned __int64)v1592, v1244, (unsigned __int64 *)&v1592);
    LODWORD(v1595) = v18;
    v778 = 0LL;
    if ( v18 < 0 )
      goto LABEL_1627;
    v1243 = (unsigned int *)v1592;
  }
  while ( (unsigned int)(v1247 + 1) < 5 );
  v18 = RtlULongLongAdd((unsigned __int64)v1592, 4LL, (unsigned __int64 *)&v1592);
  LODWORD(v1595) = v18;
  if ( v18 < 0 )
  {
LABEL_1627:
    v1248 = v1689;
    v1249 = v1788;
    goto LABEL_1628;
  }
  v1689 = v1248;
  v1249 = v1592;
  if ( !v1248 )
    v1249 = 0LL;
  v1788 = v1249;
LABEL_1628:
  if ( v18 >= 0 )
  {
    if ( v1248 == 4 )
    {
      v1250 = *v1249;
      v1661 = *v1249;
      goto LABEL_1632;
    }
LABEL_1099:
    v18 = -1073741789;
LABEL_1100:
    LODWORD(v1595) = v18;
    goto LABEL_1101;
  }
  v1250 = v1661;
LABEL_1632:
  if ( v18 < 0 )
    goto LABEL_1101;
  if ( v1772 != v1784 )
  {
LABEL_1546:
    v18 = -1073425151;
    goto LABEL_1100;
  }
  v1608 = v1242;
  v1660 = v1250;
  v1659 = v1685;
  if ( v1242 <= 4 && v1245 <= 4 )
  {
    memcpy_0(v1838, v1246, v1245);
    if ( v1662 )
      v18 = v1662;
    goto LABEL_1100;
  }
  v18 = -2147024774;
  LODWORD(v1595) = -2147024774;
LABEL_1101:
  v781 = (void *)v1837;
LABEL_1102:
  v1815[0] = 0;
  v1814 = 0;
  v848 = *(void **)&v1815[1];
  if ( *(_QWORD *)&v1815[1] )
  {
    v849 = GetProcessHeap();
    HeapFree(v849, 0, v848);
    *(_QWORD *)&v1815[1] = 0LL;
  }
  v1816[0] = 0LL;
  v850 = v1816[1];
  if ( v1816[1] )
  {
    v851 = GetProcessHeap();
    HeapFree(v851, 0, v850);
    v1816[1] = 0LL;
  }
  if ( v781 )
  {
    v852 = GetProcessHeap();
    HeapFree(v852, 0, v781);
  }
  v853 = lpMem;
  if ( lpMem )
  {
    v854 = GetProcessHeap();
    HeapFree(v854, 0, v853);
  }
  if ( v18 < 0 )
    goto LABEL_1022;
  if ( !v1660 )
    goto LABEL_1651;
  v855 = 0LL;
  v856 = 0LL;
  *(_QWORD *)&v1818[1] = 0LL;
  *(_OWORD *)v1819 = 0LL;
  v1789 = &unk_1806FFBE0;
  v857 = GetProcessHeap();
  v858 = HeapAlloc(v857, 8u, 0xA0uLL);
  v859 = v858;
  if ( !v858 )
    goto LABEL_1642;
  v860 = v1789;
  *v858 = *v1789;
  v858[1] = v860[1];
  v858[2] = v860[2];
  v858[3] = v860[3];
  v858[4] = v860[4];
  v858[5] = v860[5];
  v858[6] = v860[6];
  v858[7] = v860[7];
  v858[8] = v860[8];
  v858[9] = v860[9];
  v1592 = v858;
  v1790 = &unk_1806FFB28;
  v861 = GetProcessHeap();
  v862 = (unsigned __int8 *)HeapAlloc(v861, 8u, 8uLL);
  v863 = v862;
  if ( !v862 )
    goto LABEL_1641;
  *(_QWORD *)v862 = *v1790;
  v856 = v862;
  v1607 = v862;
  v1791 = __rdtsc();
  LODWORD(v1833) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1586) < 0 )
    goto LABEL_1641;
  if ( (int)RtlUIntAdd(0, v1586, (unsigned int *)&v1833) < 0 )
    goto LABEL_1641;
  if ( (int)RtlUIntAdd(v864, 160, (unsigned int *)&v1586) < 0 )
    goto LABEL_1641;
  v865 = RtlUIntAdd(v1833, v1586, (unsigned int *)&v1833);
  if ( (v868 | v865) < 0 )
    goto LABEL_1641;
  if ( (int)RtlUIntAdd(v867, v866 + 8, (unsigned int *)&v1586) < 0 )
    goto LABEL_1641;
  v869 = RtlUIntAdd(v1833, v1586, (unsigned int *)&v1833);
  if ( (v872 | v869) < 0 )
    goto LABEL_1641;
  if ( (int)RtlUIntAdd(v871, v870 + 8, (unsigned int *)&v1586) < 0 )
    goto LABEL_1641;
  v1690 = v1586;
  v873 = RtlUIntAdd(v1833, v1586, (unsigned int *)&v1833);
  if ( (v874 | v873) < 0 )
    goto LABEL_1641;
  v1818[0] = v1833;
  v875 = v1833;
  v876 = GetProcessHeap();
  v877 = HeapAlloc(v876, 8u, v875);
  if ( !v877 )
    goto LABEL_1640;
  *(_QWORD *)&v1818[1] = v877;
  v1817 = 0;
  v1691 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v877, 4LL, (unsigned __int64 *)&v1602) < 0
    || v878 + 2 > (unsigned int *)((char *)v878 + v1818[0]) )
  {
    goto LABEL_1640;
  }
  *v878 = v879;
  *v1602 = v1691;
  v880 = ++v1817;
  if ( *(_QWORD *)&v1818[1] )
  {
    v1257 = *(int **)&v1818[1];
    v1601 = *(void **)&v1818[1];
    if ( v880 )
    {
      while ( (int)RtlUIntAdd(4u, *v1257, (unsigned int *)&v1833) >= 0 )
      {
        v1692 = v1833;
        if ( (int)RtlULongLongAdd(v1258, (unsigned int)v1833, (unsigned __int64 *)&v1601) < 0 )
          goto LABEL_1640;
        v1257 = (int *)v1601;
        if ( v1259 + 1 >= v1260 )
          goto LABEL_1656;
      }
      goto LABEL_1673;
    }
LABEL_1656:
    v1261 = RtlULongLongAdd((unsigned __int64)v1257, 4LL, (unsigned __int64 *)&v1602);
    v882 = 0LL;
    if ( v1261 < 0 || (unsigned __int64)(v1262 + 41) > *(_QWORD *)&v1818[1] + (unsigned __int64)v1818[0] )
      goto LABEL_1640;
    *v1262 = 160;
    v1263 = v1602;
    *(_OWORD *)v1602 = *v859;
    *((_OWORD *)v1263 + 1) = v859[1];
    *((_OWORD *)v1263 + 2) = v859[2];
    *((_OWORD *)v1263 + 3) = v859[3];
    *((_OWORD *)v1263 + 4) = v859[4];
    *((_OWORD *)v1263 + 5) = v859[5];
    *((_OWORD *)v1263 + 6) = v859[6];
    v1264 = v881 + 124;
    *(_OWORD *)((char *)v1263 + v1264 - 16) = v859[7];
    *(_OWORD *)((char *)v1263 + v1264) = *(_OWORD *)((char *)v859 + v1264);
    *(_OWORD *)((char *)v1263 + v1264 + 16) = *(_OWORD *)((char *)v859 + v1264 + 16);
    v883 = ++v1817;
LABEL_1659:
    if ( *(_QWORD *)&v1818[1] == v882 )
    {
      if ( (int)RtlUIntAdd(v881, 8, (unsigned int *)&v1833) < 0 )
        goto LABEL_1673;
      v1693 = v1833;
      if ( (int)RtlUIntAdd(v1818[0], v1833, v1818) < 0 )
        goto LABEL_1673;
      v1267 = ++v1817;
    }
    else
    {
      v1268 = *(int **)&v1818[1];
      v1601 = *(void **)&v1818[1];
      if ( v883 )
      {
        while ( (int)RtlUIntAdd(4u, *v1268, (unsigned int *)&v1833) >= 0 )
        {
          v1693 = v1833;
          if ( (int)RtlULongLongAdd(v1269, (unsigned int)v1833, (unsigned __int64 *)&v1601) < 0 )
            goto LABEL_1640;
          v1268 = (int *)v1601;
          if ( v1271 + 1 >= v1270 )
            goto LABEL_1667;
        }
        goto LABEL_1673;
      }
LABEL_1667:
      v1272 = RtlULongLongAdd((unsigned __int64)v1268, 4LL, (unsigned __int64 *)&v1602);
      v1266 = 0LL;
      if ( v1272 < 0 || (unsigned __int64)(v1273 + 3) > *(_QWORD *)&v1818[1] + (unsigned __int64)v1818[0] )
        goto LABEL_1640;
      *v1273 = 8;
      *(_QWORD *)v1602 = *(_QWORD *)v863;
      v1267 = ++v1817;
      v1265 = 4;
    }
    v1792 = v1791;
    if ( *(_QWORD *)&v1818[1] == v1266 )
    {
      if ( (int)RtlUIntAdd(v1265, 8, (unsigned int *)&v1833) < 0 )
        goto LABEL_1673;
      v1694 = v1833;
      if ( (int)RtlUIntAdd(v1818[0], v1833, v1818) < 0 )
        goto LABEL_1673;
    }
    else
    {
      v1275 = *(int **)&v1818[1];
      v1601 = *(void **)&v1818[1];
      if ( v1267 )
      {
        while ( (int)RtlUIntAdd(4u, *v1275, (unsigned int *)&v1833) >= 0 )
        {
          v1694 = v1833;
          if ( (int)RtlULongLongAdd(v1276, (unsigned int)v1833, (unsigned __int64 *)&v1601) < 0 )
            break;
          v1275 = (int *)v1601;
          if ( v1278 + 1 >= v1277 )
            goto LABEL_1678;
        }
        goto LABEL_1673;
      }
LABEL_1678:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1275, 4LL, (unsigned __int64 *)&v1602) < 0
        || (unsigned __int64)(v1279 + 3) > *(_QWORD *)&v1818[1] + (unsigned __int64)v1818[0] )
      {
LABEL_1673:
        v856 = v863;
        v855 = v1592;
        goto LABEL_1642;
      }
      *v1279 = 8;
      *(_QWORD *)v1602 = v1792;
      v1274 = 4;
    }
    ++v1817;
    if ( (int)RtlUIntAdd(v1274, v1274, (unsigned int *)&v1833) < 0 )
      goto LABEL_1673;
    if ( (int)RtlUIntAdd(v1280, 8, (unsigned int *)&v1586) < 0 )
      goto LABEL_1673;
    v1695 = v1586;
    if ( (int)RtlUIntAdd(v1281, v1586, (unsigned int *)&v1833) < 0 )
      goto LABEL_1673;
    v1601 = v1282;
    LODWORD(v1586) = (_DWORD)v1282;
    v1793 = v1282;
    lpMem = v1282;
    LODWORD(v1585) = (_DWORD)v1282;
    v1837 = (SIZE_T)v1282;
    v1696 = (unsigned int)v1282;
    v1283 = (SIZE_T *)v1282;
    Src = v1282;
    v1604 = (SIZE_T)v1282;
    v1697 = (unsigned int)v1282;
    v1794 = __rdtsc();
    v1698 = 8;
    v1287 = RtlUIntAdd(8u, v1818[0], &v1698);
    if ( v1287 >= 0 )
    {
      v1288 = (v1698 + 7) & 0xFFFFFFF8;
      if ( v1288 >= v1698 )
      {
        v1698 = (v1698 + 7) & 0xFFFFFFF8;
        v1289 = v1288;
        v1290 = GetProcessHeap();
        v1291 = (char *)HeapAlloc(v1290, 8u, v1289);
        v1292 = v1291;
        v1286 = 0LL;
        if ( v1291 )
        {
          v1834 = v1291;
          *(_DWORD *)v1291 = v1817;
          v1287 = RtlULongLongAdd((unsigned __int64)v1291, 4LL, (unsigned __int64 *)&v1834);
          if ( v1287 < 0
            || (v1294 = v1834,
                *(_DWORD *)v1834 = v1818[0],
                v1287 = RtlULongLongAdd((unsigned __int64)v1294, v1293, (unsigned __int64 *)&v1834),
                v1287 < 0) )
          {
            v1285 = v1283;
            v1284 = (unsigned int)v1283;
          }
          else
          {
            *(_QWORD *)&v1292[v1698 - 8] = v1794;
            memcpy_0(v1834, *(const void **)&v1818[1], v1818[0]);
            v1285 = v1292;
            v1601 = v1292;
            v1286 = 0LL;
            v1292 = 0LL;
            v1284 = v1698;
            LODWORD(v1586) = v1698;
          }
          if ( v1292 )
          {
            v1295 = GetProcessHeap();
            HeapFree(v1295, 0, v1292);
            v1284 = v1586;
            v1285 = v1601;
            v1286 = 0LL;
          }
        }
        else
        {
          v1287 = -1073741801;
          v1284 = (unsigned int)v1283;
          v1285 = v1283;
        }
      }
      else
      {
        v1287 = -1073741675;
      }
    }
    v1296 = v1287 | 0x10000000;
    if ( v1296 < 0 )
      goto LABEL_1975;
    v1795 = v1286;
    v1297 = v1286;
    v1834 = v1286;
    if ( !v1285 )
    {
      v1298 = -1073741811;
      goto LABEL_1754;
    }
    v1299 = v1284;
    v1600 = v1284;
    if ( !v1284 || (v1606 = v1284 + 8LL, v1300 = DirectUI::HAlloc((DirectUI *)v1606), v1588 = v1300, v1301 = 0, !v1300) )
    {
      v1298 = -1073741823;
LABEL_1744:
      v1375 = v1795;
      if ( v1795 )
      {
        v1376 = GetProcessHeap();
        HeapFree(v1376, 0, v1375);
        v1795 = 0LL;
      }
      if ( v1297 )
      {
        v1377 = (void *)v1297[1];
        if ( v1377 )
        {
          v1378 = GetProcessHeap();
          HeapFree(v1378, 0, v1377);
          v1297[1] = 0LL;
        }
        v1379 = (void *)v1297[3];
        if ( v1379 )
        {
          v1380 = GetProcessHeap();
          HeapFree(v1380, 0, v1379);
          v1297[3] = 0LL;
        }
        v1381 = (void *)v1297[5];
        if ( v1381 )
        {
          v1382 = GetProcessHeap();
          HeapFree(v1382, 0, v1381);
          v1297[5] = 0LL;
        }
        v1383 = GetProcessHeap();
        HeapFree(v1383, 0, v1297);
      }
LABEL_1754:
      v1296 = v1298 | 0x10000000;
      if ( v1296 < 0 )
        goto LABEL_1975;
      v1384 = (const void **)v1793;
      LODWORD(v1586) = 4;
      v1387 = RtlUIntAdd(4u, *(_DWORD *)v1793, (unsigned int *)&v1586);
      if ( v1387 < 0
        || (v1387 = RtlUIntAdd(v1586, v1385, (unsigned int *)&v1586), v1387 < 0)
        || (v1387 = RtlUIntAdd(v1586, *((_DWORD *)v1384 + 4), (unsigned int *)&v1586), v1387 < 0)
        || (v1387 = RtlUIntAdd(v1586, v1388, (unsigned int *)&v1586), v1387 < 0) )
      {
        v1389 = v1699;
      }
      else
      {
        v1387 = RtlUIntAdd(v1586, *((_DWORD *)v1384 + 8), (unsigned int *)&v1586);
        v1389 = v1699;
        if ( v1387 >= 0 )
          v1389 = v1586;
        v1699 = v1389;
      }
      if ( v1387 >= 0 )
      {
        v1390 = v1389;
        v1391 = GetProcessHeap();
        v1392 = HeapAlloc(v1391, 8u, v1390);
        v1393 = v1392;
        v1386 = 0LL;
        if ( v1392 )
        {
          v1834 = v1392;
          *v1392 = *(_DWORD *)v1384;
          v1387 = RtlULongLongAdd((unsigned __int64)v1392, 4LL, (unsigned __int64 *)&v1834);
          if ( v1387 >= 0 )
          {
            memcpy_0(v1834, v1384[1], *(unsigned int *)v1384);
            v1387 = RtlULongLongAdd((unsigned __int64)v1834, *(unsigned int *)v1384, (unsigned __int64 *)&v1834);
            v1386 = 0LL;
            if ( v1387 >= 0 )
            {
              v1394 = v1834;
              *(_DWORD *)v1834 = *((_DWORD *)v1384 + 4);
              v1387 = RtlULongLongAdd((unsigned __int64)v1394, 4LL, (unsigned __int64 *)&v1834);
              if ( v1387 >= 0 )
              {
                memcpy_0(v1834, v1384[3], *((unsigned int *)v1384 + 4));
                v1387 = RtlULongLongAdd(
                          (unsigned __int64)v1834,
                          *((unsigned int *)v1384 + 4),
                          (unsigned __int64 *)&v1834);
                v1386 = 0LL;
                if ( v1387 >= 0 )
                {
                  v1395 = v1834;
                  *(_DWORD *)v1834 = *((_DWORD *)v1384 + 8);
                  v1387 = RtlULongLongAdd((unsigned __int64)v1395, 4LL, (unsigned __int64 *)&v1834);
                  if ( v1387 >= 0 )
                  {
                    memcpy_0(v1834, v1384[5], *((unsigned int *)v1384 + 8));
                    v1387 = RtlULongLongAdd(
                              (unsigned __int64)v1834,
                              *((unsigned int *)v1384 + 8),
                              (unsigned __int64 *)&v1834);
                    v1386 = 0LL;
                    if ( v1387 >= 0 )
                    {
                      lpMem = v1393;
                      v1393 = 0LL;
                      LODWORD(v1585) = v1699;
                    }
                  }
                }
              }
            }
          }
          if ( v1393 )
          {
            v1396 = GetProcessHeap();
            HeapFree(v1396, 0, v1393);
            v1386 = 0LL;
          }
        }
        else
        {
          v1387 = -1073741801;
        }
      }
      v1296 = v1387 | 0x10000000;
      if ( v1296 < 0 )
        goto LABEL_1975;
      v1801 = v1386;
      v1700 = (int)v1386;
      v1802 = v1386;
      v1701 = (int)v1386;
      v1702 = 8;
      v1397 = RtlUIntAdd(8u, v1833, &v1702);
      v1296 = v1397 | 0x10000000;
      if ( v1397 >= 0 )
      {
        v1399 = (v1702 + 7) & 0xFFFFFFF8;
        if ( v1399 >= v1702 )
        {
          v1704 = (v1702 + 7) & 0xFFFFFFF8;
          v1296 = RtlUIntAdd(v1399, v1398, &v1704);
          v1400 = v1703;
          if ( v1296 >= 0 )
            v1400 = v1704;
          v1703 = v1400;
        }
        else
        {
          v1296 = -1073741675;
        }
        if ( v1296 < 0 )
          goto LABEL_1975;
        if ( *(_QWORD *)&v1818[1] && v1817 > 1 )
        {
          v1401 = *(unsigned int **)&v1818[1];
          v1834 = *(LPVOID *)&v1818[1];
          v1402 = 0;
          while ( 1 )
          {
            v1403 = *v1401;
            v1296 = RtlULongLongAdd((unsigned __int64)v1401, 4LL, (unsigned __int64 *)&v1834);
            if ( v1296 < 0 )
              break;
            v1296 = RtlULongLongAdd((unsigned __int64)v1834, v1403, (unsigned __int64 *)&v1834);
            if ( v1296 < 0 )
              break;
            ++v1402;
            v1401 = (unsigned int *)v1834;
            if ( v1402 )
            {
              v1404 = *(_DWORD *)v1834;
              v1296 = RtlULongLongAdd((unsigned __int64)v1834, 4LL, (unsigned __int64 *)&v1834);
              if ( v1296 >= 0 )
              {
                v1700 = v1404;
                v1405 = v1834;
                if ( !v1404 )
                  v1405 = 0LL;
                v1801 = v1405;
              }
              break;
            }
          }
          if ( v1296 < 0 )
            goto LABEL_1975;
          if ( v1817 > 2 )
          {
            v1406 = *(unsigned int **)&v1818[1];
            v1834 = *(LPVOID *)&v1818[1];
            v1407 = 0;
            while ( 1 )
            {
              v1408 = *v1406;
              v1296 = RtlULongLongAdd((unsigned __int64)v1406, 4LL, (unsigned __int64 *)&v1834);
              if ( v1296 < 0 )
                goto LABEL_1975;
              v1296 = RtlULongLongAdd((unsigned __int64)v1834, v1408, (unsigned __int64 *)&v1834);
              if ( v1296 < 0 )
                goto LABEL_1804;
              ++v1407;
              v1406 = (unsigned int *)v1834;
              if ( v1407 >= 2 )
              {
                v1410 = *(_DWORD *)v1834;
                v1296 = RtlULongLongAdd((unsigned __int64)v1834, 4LL, (unsigned __int64 *)&v1834);
                if ( v1296 >= 0 )
                {
                  v1701 = v1410;
                  v1411 = v1834;
                  if ( !v1410 )
                    v1411 = 0LL;
                  v1802 = v1411;
                }
LABEL_1804:
                if ( v1296 < 0 )
                  goto LABEL_1975;
                LODWORD(v1833) = 4;
                v1296 = RtlUIntAdd(4u, v1409, (unsigned int *)&v1833);
                if ( v1296 < 0
                  || (v1296 = RtlUIntAdd(v1833, 4, (unsigned int *)&v1833), v1296 < 0)
                  || (v1296 = RtlUIntAdd(v1833, v1412, (unsigned int *)&v1833), v1296 < 0)
                  || (v1296 = RtlUIntAdd(v1833, 4, (unsigned int *)&v1833), v1296 < 0) )
                {
                  v1414 = v1705;
                }
                else
                {
                  v1296 = RtlUIntAdd(v1833, v1413, (unsigned int *)&v1833);
                  v1414 = v1705;
                  if ( v1296 >= 0 )
                    v1414 = v1833;
                  v1705 = v1414;
                }
                if ( v1296 < 0 )
                  goto LABEL_1975;
                if ( v1414 > 0x400000 )
                {
                  v1296 = -2147418113;
                  goto LABEL_1975;
                }
                v1696 = v1414;
                goto LABEL_1817;
              }
            }
          }
        }
        v1296 = -1073741811;
      }
LABEL_1817:
      if ( v1296 >= 0 )
      {
        v1415 = v1696;
        v1416 = GetProcessHeap();
        v1417 = HeapAlloc(v1416, 8u, v1415);
        if ( v1417 )
        {
          v1418 = v1417;
          v1837 = (SIZE_T)v1417;
          v1296 = 0x10000000;
        }
        else
        {
          v1296 = -805306345;
          v1418 = (_DWORD *)v1837;
        }
        if ( v1296 >= 0 )
        {
          if ( lpMem && v1418 )
          {
            v1830[0] = lpMem;
            v1831 = v1585;
            v1830[1] = v1418;
            v1832 = v1696;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1803)
              && (v1421 = GetProcAddress(v1803, "NtQuerySystemInformation")) != 0LL )
            {
              v1422 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1421)(134LL, v1830);
              v1296 = v1422 | 0x10000000;
              v1420 = v1696;
              if ( v1422 >= 0 )
                v1420 = v1832;
              v1696 = v1420;
            }
            else
            {
              v1419 = GetLastError();
              v1296 = v1419;
              if ( v1419 > 0 )
                v1296 = (unsigned __int16)v1419 | 0x80070000;
              if ( v1296 >= 0 )
                v1296 = -2147467259;
              v1420 = v1696;
            }
            if ( v1296 == -805306333 )
            {
              v1296 = -2147024774;
              goto LABEL_1975;
            }
            if ( v1296 < 0 )
              goto LABEL_1975;
            v1834 = 0LL;
            if ( v1420 < 4 )
              goto LABEL_1839;
            v1424 = (unsigned int)*v1418;
            LODWORD(v1833) = *v1418;
            v1425 = v1418 + 1;
            if ( v1418 + 1 < v1418 )
              goto LABEL_1894;
            if ( v1420 - 4 >= (unsigned int)v1424 )
            {
              v1600 = v1424;
              v1426 = (_DWORD *)((char *)v1425 + v1424);
              v1606 = (SIZE_T)v1425 + v1424;
              if ( (_DWORD *)((char *)v1425 + v1424) < v1425 || (unsigned int)v1424 >= 0xFFFFFFFC )
                goto LABEL_1894;
              if ( v1420 - ((_DWORD)v1424 + 4) >= 4 )
              {
                v1427 = *v1426;
                v1428 = v1426 + 1;
                if ( v1426 + 1 < v1426 )
                  goto LABEL_1894;
                v1429 = v1424 + 8;
                if ( (int)v1424 + 8 < (unsigned int)(v1424 + 4) )
                  goto LABEL_1894;
                if ( v1420 - v1429 >= (unsigned int)v1427 )
                {
                  v1430 = (unsigned int *)((char *)v1428 + v1427);
                  if ( (unsigned int *)((char *)v1428 + v1427) >= v1428 )
                  {
                    v1431 = v1427 + v1429;
                    if ( (unsigned int)v1427 + v1429 >= v1429 )
                    {
                      if ( v1420 - v1431 < 4 )
                      {
LABEL_1851:
                        v1423 = -1073741762;
                        goto LABEL_1895;
                      }
                      v1432 = *v1430;
                      v1588 = v1430 + 1;
                      if ( v1430 + 1 >= v1430 )
                      {
                        v1433 = v1431 + 4;
                        if ( v1431 + 4 >= v1431 )
                        {
                          if ( v1420 - v1433 < (unsigned int)v1432 )
                            goto LABEL_1851;
                          if ( (unsigned int)v1432 + v1433 >= v1433 )
                          {
                            if ( v1420 != (_DWORD)v1432 + v1433 || (unsigned int)(v1432 + v1427 + v1424) + 12LL != v1420 )
                              goto LABEL_1851;
                            v1434 = GetProcessHeap();
                            v1435 = HeapAlloc(v1434, 8u, 0x30uLL);
                            v1436 = v1435;
                            if ( !v1435 )
                            {
                              v1423 = -1073741801;
LABEL_1882:
                              v1453 = 0LL;
                              if ( v1423 < 0 )
                                v1453 = v1834;
                              v1283 = (SIZE_T *)v1834;
                              if ( v1423 < 0 )
                                v1283 = 0LL;
                              Src = v1283;
                              if ( v1453 )
                              {
                                v1454 = (void *)v1453[1];
                                if ( v1454 )
                                {
                                  v1455 = GetProcessHeap();
                                  HeapFree(v1455, 0, v1454);
                                  v1453[1] = 0LL;
                                }
                                v1456 = (void *)v1453[3];
                                if ( v1456 )
                                {
                                  v1457 = GetProcessHeap();
                                  HeapFree(v1457, 0, v1456);
                                  v1453[3] = 0LL;
                                }
                                v1458 = (void *)v1453[5];
                                if ( v1458 )
                                {
                                  v1459 = GetProcessHeap();
                                  HeapFree(v1459, 0, v1458);
                                  v1453[5] = 0LL;
                                }
                                v1460 = GetProcessHeap();
                                HeapFree(v1460, 0, v1453);
                                Src = v1283;
                              }
LABEL_1895:
                              v1296 = v1423 | 0x10000000;
                              if ( v1296 < 0 )
                                goto LABEL_1975;
                              v1461 = 0LL;
                              v1804 = 0LL;
                              v1462 = 0;
                              v1834 = 0LL;
                              if ( !v1283 || (v1600 = v1283[1]) == 0 || !*(_DWORD *)v1283 )
                              {
                                v1296 = -805306355;
                                goto LABEL_1975;
                              }
                              v1463 = *(unsigned int *)v1283;
                              LODWORD(v1833) = 0;
                              if ( !v1463 )
                                goto LABEL_1936;
                              v1464 = v1463 - 8;
                              v1606 = v1464;
                              v1465 = DirectUI::HAlloc((DirectUI *)v1464);
                              v1588 = v1465;
                              v1466 = 0;
                              if ( !v1465 )
                              {
                                v1461 = v1804;
                                goto LABEL_1936;
                              }
                              v1467 = 0;
                              v1835 = 0x7F1137FAB69605ELL;
                              v1468 = (unsigned __int8 *)v1600;
                              v1469 = (SIZE_T)v1465;
                              v1836 = (SIZE_T)v1465;
                              v1470 = v1464 & 7;
                              v1471 = 0;
                              if ( (v1464 & 7) != 0 )
                              {
                                v1714 = 0;
                                LODWORD(v1586) = 0;
                                v1472 = 56;
                                do
                                {
                                  v1473 = *v1468++;
                                  if ( v1466 >= 4 )
                                  {
                                    v1474 = (v1473 << v1472) | v1714;
                                    v1714 = v1474;
                                  }
                                  else
                                  {
                                    v1471 |= v1473 << (v1472 - 32);
                                    v1474 = v1714;
                                  }
                                  ++v1466;
                                  v1472 -= 8;
                                }
                                while ( v1466 < (int)v1470 );
                                LODWORD(v1586) = v1471;
                                v1466 = v1471 ^ 0x92F65A5;
                                v1475 = v1474 ^ 0x699A899C;
                                v1476 = v1466;
                                v1477 = v1475;
                                LODWORD(v1585) = 0;
                                if ( (v1464 & 7) != 0 )
                                {
                                  v1478 = v1465;
                                  v1479 = v1585;
                                  do
                                  {
                                    v1836 = (SIZE_T)(v1478 + 1);
                                    if ( v1479 >= 4 )
                                    {
                                      v1477 = __ROL4__(v1477, 8);
                                      v1480 = v1477;
                                    }
                                    else
                                    {
                                      v1476 = __ROL4__(v1476, 8);
                                      v1480 = v1476;
                                    }
                                    *v1478 = v1480;
                                    ++v1479;
                                    v1478 = (_BYTE *)v1836;
                                  }
                                  while ( v1479 < (int)v1470 );
                                  v1469 = v1836;
                                  v1467 = 0;
                                  v1462 = (unsigned int)v1834;
                                }
                                else
                                {
                                  v1469 = (SIZE_T)v1465;
                                }
                                if ( v1470 <= 4 )
                                {
                                  v1471 = 0;
                                  if ( v1470 >= 4 )
                                    goto LABEL_1922;
                                  v1466 = (unsigned int)v1466 >> (8 * (4 - v1470)) << (8 * (4 - v1470));
                                }
                                else
                                {
                                  v1471 = v1475 >> (8 * (8 - v1470)) << (8 * (8 - v1470));
                                }
                                v1469 = v1836;
                              }
                              else
                              {
                                LODWORD(v1586) = 0;
                              }
LABEL_1922:
                              v1481 = v1464 >> 3;
                              if ( v1464 >> 3 )
                              {
                                v1482 = HIDWORD(v1835);
                                LODWORD(v1585) = WORD2(v1835);
                                LODWORD(pcchLength) = WORD1(v1835);
                                LODWORD(v1589) = HIDWORD(v1835) ^ 0xAB69605E;
                                v1584 = HIWORD(v1835);
                                LODWORD(dwBytes) = 24670;
                                v1483 = (_BYTE *)(v1469 + 7);
                                v1484 = v1468 + 2;
                                v1485 = v1586;
                                v1486 = v1481;
                                v1487 = HIDWORD(v1835) ^ 0xAB69605E;
                                do
                                {
                                  v1488 = v1484[1] | ((*v1484 | ((*(v1484 - 1) | (*(v1484 - 2) << 8)) << 8)) << 8);
                                  v1489 = v1484[5] | ((v1484[4] | ((v1484[3] | (v1484[2] << 8)) << 8)) << 8);
                                  v1490 = v1488 ^ v1466;
                                  v1484 += 8;
                                  v1491 = v1490 ^ v1482 ^ 0xAB69605E ^ v1489 ^ v1471;
                                  v1492 = (__ROL4__(v1491 + 1419157410, 5) * v1585 + __ROL4__(v1491, 10)) ^ v1490;
                                  v1493 = (__ROR4__(v1492 + v1482, 9) * WORD1(v1835) - __ROL4__(v1492, 2)) ^ v1491;
                                  v1494 = (dwBytes * (v1493 - v1585) - (v1493 >> 13)) ^ v1492;
                                  v1495 = (v1584 * __ROL4__(v1494 ^ WORD1(v1835), 6) - __ROL4__(v1494, 2)) ^ v1493;
                                  v1496 = (v1482 - (v1495 ^ 0xAB69605E)) ^ v1494;
                                  v1497 = (WORD1(v1835) * (v1496 ^ v1585)) ^ __ROR4__(v1496, 6) ^ v1495;
                                  v1498 = (__ROR4__(v1482 + v1497, 15) * dwBytes + __ROL4__(v1497, 2)) ^ v1496;
                                  v1499 = (HIWORD(v1835) * __ROR4__(v1498 + 1419157410, 14) - __ROL4__(v1498, 8)) ^ v1497;
                                  v1500 = (__ROR4__(v1499 ^ 0xAB69605E, 12) * v1585) ^ __ROR4__(v1499, 10) ^ v1498;
                                  v1501 = (v1500 >> 10) ^ (WORD1(v1835) * (HIWORD(v1835) ^ v1500)) ^ v1499;
                                  v1502 = (HIWORD(v1835) * (dwBytes + __ROR4__(~v1501, 5))) ^ v1500;
                                  v1503 = (v1502 - HIWORD(v1835)) ^ 0xAB69605E ^ v1501;
                                  v1504 = ((v1503 >> 2) + __ROL4__(HIWORD(v1835) ^ v1503, 2) * v1585) ^ v1502;
                                  v1505 = (pcchLength * __ROR4__(v1504 - v1482, 6) + __ROL4__(v1504, 7)) ^ v1503;
                                  v1506 = (dwBytes * (v1585 ^ v1505) + __ROR4__(v1505, 9)) ^ v1504;
                                  v1507 = (v1584 * __ROL4__(WORD1(v1835) ^ v1506, 5) + __ROL4__(v1506, 7)) ^ v1505;
                                  v1508 = v1487 ^ v1507 ^ v1506;
                                  v1509 = (v1585 * (__ROR4__(v1508, 3) - WORD1(v1835))) ^ v1507;
                                  v1510 = (__ROR4__(v1509 - v1482, 1) * dwBytes - __ROR4__(v1509, 6)) ^ v1508;
                                  v1511 = (HIWORD(v1835) * __ROL4__(v1510 - 1419157410, 3) + __ROL4__(v1510, 14)) ^ v1509;
                                  v1512 = (__ROL4__(v1511 - 1419157410, 15) * v1585 - __ROR4__(v1511, 14)) ^ v1510;
                                  v1513 = (v1512 >> 3) ^ (WORD1(v1835) * (dwBytes ^ v1512)) ^ v1511;
                                  v1481 = (unsigned int)__ROL4__(v1513 ^ v1482, 4);
                                  v1514 = (v1481 * dwBytes) ^ __ROL4__(v1513, 2) ^ v1485 ^ v1512;
                                  v1515 = v1714 ^ v1513;
                                  *(v1483 - 4) = v1514;
                                  v1516 = __ROR4__(v1514, 8);
                                  *v1483 = v1515;
                                  v1517 = __ROR4__(v1515, 8);
                                  *(v1483 - 5) = v1516;
                                  v1518 = __ROR4__(v1516, 8);
                                  *(v1483 - 1) = v1517;
                                  v1519 = __ROR4__(v1517, 8);
                                  *(v1483 - 6) = v1518;
                                  v1520 = __ROR4__(v1518, 8);
                                  *(v1483 - 2) = v1519;
                                  v1521 = __ROR4__(v1519, 8);
                                  *(v1483 - 7) = v1520;
                                  *(v1483 - 3) = v1521;
                                  v1466 = __ROR4__(v1520, 8);
                                  v1471 = __ROR4__(v1521, 8);
                                  v1485 = v1488;
                                  v1714 = v1489;
                                  v1483 += 8;
                                  --v1486;
                                }
                                while ( v1486 );
                                v1467 = 0;
                                v4 = v1733;
                                v18 = (int)v1595;
                                v1283 = (SIZE_T *)Src;
                                v1462 = (unsigned int)v1834;
                                v1464 = v1606;
                                v1465 = v1588;
                              }
                              for ( kk = 0LL; kk < v1464; ++kk )
                                v1467 ^= *((_BYTE *)v1465 + kk);
                              if ( v1467 == *(_QWORD *)(v1464 + v1600) )
                              {
                                v1461 = v1465;
                                v1804 = v1465;
                                v1465 = 0LL;
                                v1462 = v1464;
                                v1523 = v1833;
                              }
                              else
                              {
                                v1523 = -1073425151;
                                v1461 = v1804;
                              }
                              if ( v1465 )
                              {
                                DirectUI::HFree((DirectUI *)v1465, (void *)v1481);
                                v1461 = v1804;
                              }
                              if ( v1523 >= 0 )
                              {
                                v1604 = (SIZE_T)v1461;
                                v1461 = 0LL;
                                v1804 = 0LL;
                                v1697 = v1462;
                                v1296 = 0x10000000;
                                goto LABEL_1937;
                              }
LABEL_1936:
                              v1296 = -805306367;
                              v1462 = v1697;
LABEL_1937:
                              if ( v1461 )
                              {
                                v1524 = GetProcessHeap();
                                HeapFree(v1524, 0, v1461);
                                v1804 = 0LL;
                                v1462 = v1697;
                              }
                              if ( v1296 < 0 )
                                goto LABEL_1975;
                              LODWORD(v1833) = 0;
                              Src = (void *)v1604;
                              if ( v1462 >= 4 )
                              {
                                LODWORD(v1595) = *(_DWORD *)v1604;
                                v1525 = RtlULongLongAdd(v1604, 4LL, (unsigned __int64 *)&Src);
                                if ( v1525 < 0 )
                                  goto LABEL_1974;
                                v1525 = RtlUIntAdd(0, 4, (unsigned int *)&v1833);
                                if ( v1525 < 0 )
                                  goto LABEL_1974;
                                if ( v1462 - (unsigned int)v1833 >= 4 )
                                {
                                  v1525 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                  if ( v1525 < 0 )
                                    goto LABEL_1974;
                                  v1525 = RtlUIntAdd(v1833, 4, (unsigned int *)&v1833);
                                  if ( v1525 < 0 )
                                    goto LABEL_1974;
                                  if ( v1462 - (unsigned int)v1833 >= v1526 )
                                  {
                                    v1525 = RtlUIntAdd(v1833, v1526, (unsigned int *)&v1833);
                                    if ( v1525 < 0 )
                                      goto LABEL_1974;
                                    v1530 = (unsigned int)v1528;
                                    v1531 = Src;
                                    if ( v1527 + (unsigned __int64)v1462 >= (unsigned __int64)Src + v1528
                                      && (unsigned __int64)v1462 + v1527 - v1528 - (_QWORD)Src < 8 )
                                    {
                                      v1532 = v1529;
                                      v1525 = (int)v1529;
                                      LODWORD(v1833) = (_DWORD)v1529;
                                      if ( !Src )
                                        goto LABEL_1963;
                                      v1525 = RtlULongLongAdd(
                                                (unsigned __int64)Src,
                                                (unsigned int)v1528,
                                                (unsigned __int64 *)&Src);
                                      if ( v1525 < 0 )
                                        goto LABEL_1971;
                                      v1534 = Src;
                                      if ( v1531 < Src )
                                      {
                                        while ( 1 )
                                        {
                                          v1525 = RtlULongLongAdd(
                                                    (unsigned __int64)v1533,
                                                    4LL,
                                                    (unsigned __int64 *)&Src);
                                          if ( v1525 < 0 )
                                            goto LABEL_1974;
                                          if ( (unsigned __int64)Src > v1536 )
                                            goto LABEL_1966;
                                          v1537 = RtlUIntAdd(4u, *v1535, (unsigned int *)&v1585);
                                          v1525 = v1537;
                                          if ( v1537 >= 0 )
                                            v1539 = v1585;
                                          v1706 = v1539;
                                          if ( v1537 < 0 )
                                            goto LABEL_1974;
                                          v1525 = RtlULongLongAdd(v1538, v1539, (unsigned __int64 *)&v1834);
                                          if ( v1525 < 0 )
                                            goto LABEL_1974;
                                          v1533 = v1834;
                                          if ( v1834 > v1534 )
                                            goto LABEL_1966;
                                          LODWORD(v1833) = v1833 + 1;
                                          if ( v1834 >= v1534 )
                                          {
                                            LODWORD(v1528) = v1530;
                                            break;
                                          }
                                        }
                                      }
                                      if ( v1533 == v1534 )
                                      {
LABEL_1963:
                                        if ( (_DWORD)v1528 )
                                        {
                                          v1540 = GetProcessHeap();
                                          v1532 = HeapAlloc(v1540, 8u, v1530);
                                          if ( !v1532 )
                                          {
                                            v1525 = -1073741801;
                                            goto LABEL_1971;
                                          }
                                          v1525 = 0;
                                        }
                                        if ( v1531 )
                                          memcpy_0(v1532, v1531, v1530);
                                        v1819[1] = v1532;
                                        LODWORD(v1819[0]) = v1833;
LABEL_1971:
                                        if ( v1525 < 0 || (_DWORD)v1595 == LODWORD(v1819[0]) )
                                          goto LABEL_1974;
                                        goto LABEL_1973;
                                      }
LABEL_1966:
                                      v1525 = -1073741811;
LABEL_1974:
                                      v1296 = v1525 | 0x10000000;
                                      goto LABEL_1975;
                                    }
                                  }
                                }
                              }
LABEL_1973:
                              v1525 = -1073741762;
                              goto LABEL_1974;
                            }
                            v1437 = (const void *)(v1837 + 4);
                            if ( v1837 == -4LL )
                            {
                              *(_DWORD *)v1435 = 0;
                              v1435[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v1435 = v1833;
                              v1438 = GetProcessHeap();
                              v1439 = HeapAlloc(v1438, 8u, v1600);
                              if ( !v1439 )
                              {
LABEL_1862:
                                v1423 = -1073741801;
                                goto LABEL_1874;
                              }
                              v1436[1] = v1439;
                              memcpy_0(v1439, v1437, v1600);
                            }
                            v1440 = (const void *)(v1606 + 4);
                            if ( v1606 == -4LL )
                            {
                              *((_DWORD *)v1436 + 4) = 0;
                              v1436[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v1436 + 4) = v1427;
                              v1441 = GetProcessHeap();
                              v1442 = HeapAlloc(v1441, 8u, v1427);
                              if ( !v1442 )
                                goto LABEL_1862;
                              v1436[3] = v1442;
                              memcpy_0(v1442, v1440, v1427);
                            }
                            v1443 = v1588;
                            if ( v1588 )
                            {
                              *((_DWORD *)v1436 + 8) = v1432;
                              v1444 = GetProcessHeap();
                              v1445 = HeapAlloc(v1444, 8u, v1432);
                              if ( !v1445 )
                                goto LABEL_1862;
                              v1436[5] = v1445;
                              memcpy_0(v1445, v1443, v1432);
                            }
                            else
                            {
                              *((_DWORD *)v1436 + 8) = 0;
                              v1436[5] = 0LL;
                            }
                            v1834 = v1436;
                            v1436 = 0LL;
                            v1423 = 0;
LABEL_1874:
                            if ( v1436 )
                            {
                              v1446 = (void *)v1436[1];
                              if ( v1446 )
                              {
                                v1447 = GetProcessHeap();
                                HeapFree(v1447, 0, v1446);
                                v1436[1] = 0LL;
                              }
                              v1448 = (void *)v1436[3];
                              if ( v1448 )
                              {
                                v1449 = GetProcessHeap();
                                HeapFree(v1449, 0, v1448);
                                v1436[3] = 0LL;
                              }
                              v1450 = (void *)v1436[5];
                              if ( v1450 )
                              {
                                v1451 = GetProcessHeap();
                                HeapFree(v1451, 0, v1450);
                                v1436[5] = 0LL;
                              }
                              v1452 = GetProcessHeap();
                              HeapFree(v1452, 0, v1436);
                            }
                            goto LABEL_1882;
                          }
                        }
                      }
                    }
                  }
LABEL_1894:
                  v1423 = -1073741675;
                  goto LABEL_1895;
                }
              }
            }
LABEL_1839:
            v1423 = -1073741762;
            goto LABEL_1895;
          }
          v1296 = -2147024809;
        }
      }
LABEL_1975:
      v1541 = v1601;
      if ( v1601 )
      {
        v1542 = GetProcessHeap();
        HeapFree(v1542, 0, v1541);
      }
      v778 = v1793;
      if ( v1793 )
      {
        v1543 = (void *)*((_QWORD *)v1793 + 1);
        if ( v1543 )
        {
          v1544 = GetProcessHeap();
          HeapFree(v1544, 0, v1543);
          v778[1] = 0LL;
        }
        v1545 = (void *)v778[3];
        if ( v1545 )
        {
          v1546 = GetProcessHeap();
          HeapFree(v1546, 0, v1545);
          v778[3] = 0LL;
        }
        v1547 = (void *)v778[5];
        if ( v1547 )
        {
          v1548 = GetProcessHeap();
          HeapFree(v1548, 0, v1547);
          v778[5] = 0LL;
        }
        v1549 = GetProcessHeap();
        HeapFree(v1549, 0, v778);
        v778 = 0LL;
        v1793 = 0LL;
      }
      v1550 = lpMem;
      if ( lpMem )
      {
        v1551 = GetProcessHeap();
        HeapFree(v1551, 0, v1550);
      }
      v1552 = (void *)v1837;
      if ( v1837 )
      {
        v1553 = GetProcessHeap();
        HeapFree(v1553, 0, v1552);
      }
      if ( v1283 )
      {
        v1554 = (void *)v1283[1];
        if ( v1554 )
        {
          v1555 = GetProcessHeap();
          HeapFree(v1555, 0, v1554);
          v1283[1] = (SIZE_T)v778;
        }
        v1556 = (void *)v1283[3];
        if ( v1556 )
        {
          v1557 = GetProcessHeap();
          HeapFree(v1557, 0, v1556);
          v1283[3] = (SIZE_T)v778;
        }
        v1558 = (void *)v1283[5];
        if ( v1558 )
        {
          v1559 = GetProcessHeap();
          HeapFree(v1559, 0, v1558);
          v1283[5] = (SIZE_T)v778;
        }
        v1560 = GetProcessHeap();
        HeapFree(v1560, 0, v1283);
      }
      v1561 = (void *)v1604;
      if ( v1604 )
      {
        v1562 = GetProcessHeap();
        HeapFree(v1562, 0, v1561);
      }
      if ( v1296 >= 0 )
      {
        if ( LODWORD(v1819[0]) )
        {
          v1563 = (unsigned int *)v1819[1];
          if ( v1819[1] )
          {
            v1601 = v1819[1];
            if ( (int)RtlULongLongAdd((unsigned __int64)v1819[1], 4LL, (unsigned __int64 *)&v1601) >= 0 )
            {
              v1707 = v1565;
              v1566 = (int *)v1601;
              if ( !v1565 )
                v1566 = (int *)v778;
              v1805 = v1566;
              if ( v1565 == 4 )
              {
                v1708 = *v1566;
                if ( v1708 >= 0 && v1564 > 1 )
                {
                  v1601 = v1563;
                  v1567 = 4LL;
                  while ( (int)RtlULongLongAdd((unsigned __int64)v1563, v1567, (unsigned __int64 *)&v1601) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)v1601, *v1563, (unsigned __int64 *)&v1601) >= 0 )
                  {
                    if ( v1568 != -1 )
                    {
                      if ( (int)RtlULongLongAdd((unsigned __int64)v1601, v1567, (unsigned __int64 *)&v1601) >= 0 )
                      {
                        v1709 = v1569;
                        v1570 = v1601;
                        if ( !v1569 )
                          v1570 = v778;
                        v1806 = v1570;
                        if ( v1569 == 8 )
                          v1807 = *v1570;
                      }
                      break;
                    }
                    v1563 = (unsigned int *)v1601;
                  }
                }
              }
            }
          }
        }
      }
      v856 = v1607;
      v855 = v1592;
      goto LABEL_1643;
    }
    v1302 = 0;
    v1583 = 0;
    v1303 = 0LL;
    v1304 = (unsigned __int8 *)v1601;
    if ( v1299 )
    {
      do
        v1302 ^= *((_BYTE *)v1601 + v1303++);
      while ( v1303 < v1299 );
      v1583 = v1302;
    }
    v1835 = 0xC81ECB17B1B54A58uLL;
    v1305 = (SIZE_T)v1300;
    v1836 = (SIZE_T)v1300;
    v1306 = -1;
    LODWORD(v1586) = 0;
    LODWORD(pcchLength) = 0;
    v1307 = v1600;
    v1308 = v1600 & 7;
    if ( (v1600 & 7) != 0 )
    {
      v1309 = 0;
      LODWORD(v1586) = 0;
      LODWORD(pcchLength) = 0;
      v1310 = 56;
      do
      {
        v1311 = *v1304++;
        if ( v1301 >= 4 )
        {
          v1309 |= v1311 << v1310;
          v1312 = pcchLength;
        }
        else
        {
          v1312 = (v1311 << (v1310 - 32)) | pcchLength;
          LODWORD(pcchLength) = v1312;
        }
        ++v1301;
        v1310 -= 8;
      }
      while ( v1301 < (int)v1308 );
      LODWORD(v1586) = v1309;
      v1307 = v1600;
      v1301 = v1312 ^ 0xB17A307A;
      v1313 = v1309 ^ 0x42F6B18D;
      v1314 = v1312 ^ 0xB17A307A;
      v1315 = v1313;
      LODWORD(v1589) = 0;
      if ( (v1600 & 7) != 0 )
      {
        v1316 = (_BYTE *)v1836;
        v1317 = v1589;
        do
        {
          v1836 = (SIZE_T)(v1316 + 1);
          if ( v1317 >= 4 )
          {
            v1315 = __ROL4__(v1315, 8);
            v1318 = v1315;
          }
          else
          {
            v1314 = __ROL4__(v1314, 8);
            v1318 = v1314;
          }
          *v1316 = v1318;
          ++v1317;
          v1316 = (_BYTE *)v1836;
        }
        while ( v1317 < (int)v1308 );
        v1305 = v1836;
        v1283 = (SIZE_T *)Src;
      }
      else
      {
        v1305 = v1836;
      }
      if ( v1308 > 4 )
      {
        v1306 = v1313 >> (8 * (8 - v1308)) << (8 * (8 - v1308));
LABEL_1721:
        v1305 = v1836;
        goto LABEL_1722;
      }
      v1306 = 0;
      if ( v1308 < 4 )
      {
        v1301 = (unsigned int)v1301 >> (8 * (4 - v1308)) << (8 * (4 - v1308));
        goto LABEL_1721;
      }
    }
LABEL_1722:
    v1836 = v1307 >> 3;
    if ( v1307 >> 3 )
    {
      v1319 = WORD1(v1835);
      v1320 = WORD2(v1835);
      LODWORD(v1589) = HIDWORD(v1835) ^ 0xB1B54A58;
      v1603 = (LPVOID)(v1305 + 7);
      v1321 = v1304 + 2;
      v1322 = v1836;
      v1323 = v1586;
      v1324 = pcchLength;
      v1325 = HIDWORD(v1835) ^ 0xB1B54A58;
      do
      {
        v1326 = v1321[1] | ((*v1321 | ((*(v1321 - 1) | (*(v1321 - 2) << 8)) << 8)) << 8);
        v1327 = v1321[5] | ((v1321[4] | ((v1321[3] | (v1321[2] << 8)) << 8)) << 8);
        v1328 = v1327 ^ v1306;
        v1836 = (SIZE_T)(v1321 + 8);
        v1329 = HIDWORD(v1835) ^ (v1328 - 19032) ^ v1326 ^ v1301;
        v1330 = (v1319 * __ROR4__(HIDWORD(v1835) ^ v1329, 15) + __ROR4__(v1329, 7)) ^ v1328;
        v1331 = (__ROR4__(v1330 - 1313519016, 9) * v1320 - __ROR4__(v1330, 10)) ^ v1329;
        v1332 = (__ROL4__(v1320 ^ v1331, 4) * HIWORD(v1835) + __ROL4__(v1331, 5)) ^ v1330;
        v1333 = (HIDWORD(v1835) - (v1332 ^ 0xB1B54A58)) ^ v1331;
        v1334 = (WORD1(v1835) * (v1333 - 19032) - (v1333 >> 6)) ^ v1332;
        v1335 = (19032 * (v1320 ^ __ROR4__(v1334, 15))) ^ v1333;
        v1336 = (v1320 * (HIWORD(v1835) + __ROR4__(~v1335, 3))) ^ v1334;
        v1337 = (v1336 - HIDWORD(v1835) - 19032) ^ v1335;
        v1338 = (WORD1(v1835) * (HIWORD(v1835) ^ v1337)) ^ __ROR4__(v1337, 10) ^ v1336;
        v1339 = (__ROL4__(v1338 ^ 0x4A58, 6) * v1320) ^ __ROR4__(v1338, 3) ^ v1337;
        v1340 = (19032 * (__ROR4__(v1339, 15) - HIWORD(v1835))) ^ v1338;
        v1341 = (v1340 >> 15) ^ (19032 * __ROL4__(v1340 - v1320, 3)) ^ (v1340 >> 1) ^ (19032 * (HIWORD(v1835) ^ v1340)) ^ v1339;
        v1342 = (WORD1(v1835) * (v1341 - v1320) - (v1341 >> 13)) ^ v1340;
        v1343 = (__ROR4__(-1313519016 - v1342, 9) * v1320) ^ __ROR4__(v1342, 11) ^ v1341;
        v1344 = (v1343 - HIWORD(v1835) + 1313519016) ^ v1342;
        v1345 = (19032 * (WORD1(v1835) ^ v1344) - __ROR4__(v1344, 7)) ^ v1343;
        v1346 = (__ROL4__(HIWORD(v1835) ^ v1345, 4) * WORD1(v1835) - __ROR4__(v1345, 16)) ^ v1344;
        v1347 = (__ROR4__(-1313519016 - v1346, 10) * v1320 + __ROR4__(v1346, 4)) ^ v1345;
        v1348 = (__ROR4__(v1347 + 1313519016, 4) * HIWORD(v1835)) ^ __ROR4__(v1347, 9) ^ v1346;
        v1349 = (19032 * __ROL4__(HIDWORD(v1835) ^ v1348, 8) - __ROL4__(v1348, 2)) ^ v1347;
        v1350 = (__ROR4__(HIDWORD(v1835) - v1349, 11) * WORD1(v1835) - __ROR4__(v1349, 12)) ^ v1348;
        v1319 = WORD1(v1835);
        v1351 = (v1350 >> 8) ^ (v1320 * (WORD1(v1835) ^ v1350)) ^ v1349;
        v1352 = v1325 ^ v1351 ^ v1350;
        v1353 = v1324 ^ v1351;
        v1354 = v1323 ^ v1352;
        v1355 = v1603;
        *((char *)v1603 - 4) = v1353;
        v1356 = __ROR4__(v1353, 8);
        *v1355 = v1354;
        v1357 = __ROR4__(v1354, 8);
        *(v1355 - 5) = v1356;
        v1358 = __ROR4__(v1356, 8);
        *(v1355 - 1) = v1357;
        v1359 = __ROR4__(v1357, 8);
        *(v1355 - 6) = v1358;
        v1360 = __ROR4__(v1358, 8);
        *(v1355 - 2) = v1359;
        v1361 = __ROR4__(v1359, 8);
        *(v1355 - 7) = v1360;
        *(v1355 - 3) = v1361;
        v1301 = __ROR4__(v1360, 8);
        v1306 = __ROR4__(v1361, 8);
        v1324 = v1326;
        v1323 = v1327;
        v1603 = v1355 + 8;
        --v1322;
        v1321 = (unsigned __int8 *)v1836;
      }
      while ( v1322 );
      v1302 = v1583;
      v4 = v1733;
      v18 = (int)v1595;
      v1297 = v1834;
      v1283 = (SIZE_T *)Src;
      v1307 = v1600;
    }
    v1362 = v1588;
    *(_QWORD *)((char *)v1588 + v1307) = v1302;
    v1795 = v1362;
    v1796 = v1606;
    v1797 = &qword_1806FFB30;
    v1798 = 8LL;
    v1799 = xmmword_1806FFB40;
    v1800 = 160LL;
    v1363 = GetProcessHeap();
    v1364 = HeapAlloc(v1363, 8u, 0x30uLL);
    if ( v1364 )
    {
      *(_DWORD *)v1364 = v1606;
      v1365 = GetProcessHeap();
      v1366 = HeapAlloc(v1365, 8u, (unsigned int)v1606);
      if ( !v1366 )
        goto LABEL_1729;
      *((_QWORD *)v1364 + 1) = v1366;
      memcpy_0(v1366, v1362, (unsigned int)v1606);
      *((_DWORD *)v1364 + 4) = 160;
      v1367 = GetProcessHeap();
      v1368 = HeapAlloc(v1367, 8u, 0xA0uLL);
      if ( !v1368 )
        goto LABEL_1729;
      *((_QWORD *)v1364 + 3) = v1368;
      *v1368 = xmmword_1806FFB40[0];
      v1368[1] = xmmword_1806FFB40[1];
      v1368[2] = xmmword_1806FFB40[2];
      v1368[3] = xmmword_1806FFB40[3];
      v1368[4] = xmmword_1806FFB40[4];
      v1368[5] = xmmword_1806FFB40[5];
      v1368[6] = xmmword_1806FFB40[6];
      v1368[7] = xmmword_1806FFB40[7];
      v1368[8] = xmmword_1806FFB40[8];
      v1368[9] = xmmword_1806FFB40[9];
      *((_DWORD *)v1364 + 8) = 8;
      v1369 = GetProcessHeap();
      v1370 = HeapAlloc(v1369, 8u, 8uLL);
      if ( v1370 )
      {
        *((_QWORD *)v1364 + 5) = v1370;
        v1298 = 0;
        *v1370 = qword_1806FFB30;
        v1297 = v1364;
        v1364 = 0LL;
      }
      else
      {
LABEL_1729:
        v1298 = -1073741801;
      }
      if ( v1364 )
      {
        v1834 = (LPVOID)*((_QWORD *)v1364 + 1);
        if ( v1834 )
        {
          v1371 = GetProcessHeap();
          HeapFree(v1371, 0, v1834);
          *((_QWORD *)v1364 + 1) = 0LL;
        }
        v1834 = (LPVOID)*((_QWORD *)v1364 + 3);
        if ( v1834 )
        {
          v1372 = GetProcessHeap();
          HeapFree(v1372, 0, v1834);
          *((_QWORD *)v1364 + 3) = 0LL;
        }
        v1834 = (LPVOID)*((_QWORD *)v1364 + 5);
        if ( v1834 )
        {
          v1373 = GetProcessHeap();
          HeapFree(v1373, 0, v1834);
          *((_QWORD *)v1364 + 5) = 0LL;
        }
        v1374 = GetProcessHeap();
        HeapFree(v1374, 0, v1364);
      }
    }
    else
    {
      v1298 = -1073741801;
    }
    if ( v1298 >= 0 )
    {
      v1793 = v1297;
      v1297 = 0LL;
    }
    goto LABEL_1744;
  }
  if ( (int)RtlUIntAdd(v879, 160, (unsigned int *)&v1833) < 0 )
    goto LABEL_1673;
  v1692 = v1833;
  if ( (int)RtlUIntAdd(v1818[0], v1833, v1818) >= 0 )
  {
    v883 = ++v1817;
    goto LABEL_1659;
  }
LABEL_1640:
  v856 = v863;
LABEL_1641:
  v855 = v859;
LABEL_1642:
  v778 = 0LL;
LABEL_1643:
  v1818[0] = (unsigned int)v778;
  v1817 = (unsigned int)v778;
  v1251 = *(void **)&v1818[1];
  if ( *(_QWORD *)&v1818[1] )
  {
    v1252 = GetProcessHeap();
    HeapFree(v1252, 0, v1251);
    *(_QWORD *)&v1818[1] = v778;
  }
  HIDWORD(v1819[0]) = (_DWORD)v778;
  LODWORD(v1819[0]) = (_DWORD)v778;
  v1253 = v1819[1];
  if ( v1819[1] )
  {
    v1254 = GetProcessHeap();
    HeapFree(v1254, 0, v1253);
    v1819[1] = v778;
  }
  if ( v855 )
  {
    v1255 = GetProcessHeap();
    HeapFree(v1255, 0, v855);
  }
  if ( v856 )
  {
    v1256 = GetProcessHeap();
    HeapFree(v1256, 0, v856);
  }
LABEL_1651:
  v1710 = v1608;
  v780 = v1659;
  v1601 = v778;
  v1776 = (int *)v1838;
LABEL_1023:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1601);
  if ( v18 >= 0 && v780 == 4 )
    v1717 = *v1776;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1776);
  v1571 = v1715;
  if ( (v1715 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1572 = v1730;
    if ( v1716 != (_DWORD)v778 )
      *((_BYTE *)v1730 + 40) = 1;
    if ( v1717 != (_DWORD)v778 )
      *((_BYTE *)v1572 + 41) = 1;
  }
  v1573 = v1730;
  if ( (v1571 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1730 + 161) + 660LL) = 1;
  *((_BYTE *)v1573 + 42) = (_BYTE)v778;
  if ( *((_BYTE *)v1573 + 40) != (_BYTE)v778
    || *((_BYTE *)v1573 + 41) != (_BYTE)v778
    || *(_DWORD *)(*((_QWORD *)v1573 + 161) + 660LL) != (_DWORD)v778 )
  {
    *((_BYTE *)v1573 + 42) = 1;
  }
  if ( *((_DWORD *)v1573 + 331) != (_DWORD)v778 && v1841 && (int)EdpCheckAccess(v1841, 0LL, &v1840) >= 0 && v1840 == 2 )
  {
    *((_BYTE *)v1573 + 40) = (_BYTE)v778;
    *(_DWORD *)(*((_QWORD *)v1573 + 161) + 660LL) = (_DWORD)v778;
  }
  if ( v1711 == (_DWORD)v778 )
  {
    LoadStringW(g_hinst, 0x2203u, v1847, 128);
    StringCchPrintfW(Buffer, 384LL, v1847, v1848);
  }
  else
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  SetDlgItemTextW(*((HWND *)v1573 + 2), 13059, Buffer);
  if ( v1712 == (_DWORD)v778 )
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2202u, v1847, 128);
    v1574 = (char *)&pszStart;
    v1575 = &pszStart;
    if ( v4 )
      v1575 = v4;
    StringCchPrintfW(Buffer, 384LL, v1847, v1575);
    if ( v4 )
      v1574 = (char *)v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1573 + 3,
      v1574,
      v1576,
      v1577);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1573 + 2));
  if ( *((_DWORD *)v1573 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1573 + 2), 13075, 0xF4u, 6uLL, (LPARAM)v778);
  CheckDlgButton(*((HWND *)v1573 + 2), 13075, *((_DWORD *)v1573 + 333));
  if ( *((_DWORD *)v1573 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1573 + 2), 13076, 0xF4u, 6uLL, (LPARAM)v778);
  CheckDlgButton(*((HWND *)v1573 + 2), 13076, *((_DWORD *)v1573 + 334));
  if ( (v1713 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1573 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1579 = (HWND)*((_QWORD *)v1573 + 2);
  if ( *((_BYTE *)v1573 + 42) == (_BYTE)v778 )
  {
    v1581 = GetDlgItem(v1579, 13154);
    DestroyWindow(v1581);
    if ( *((_DWORD *)v1573 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1573 + 2), 13077, 0xF4u, 6uLL, (LPARAM)v778);
    CheckDlgButton(*((HWND *)v1573 + 2), 13077, *((_DWORD *)v1573 + 335));
  }
  else
  {
    v1580 = GetDlgItem(v1579, 13077);
    DestroyWindow(v1580);
  }
  CFilePropSheetPage::_UpdateSizeField(v1573, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v1841);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpFileName);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v1844);
  return 1LL;
}
