/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1027C0FF
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C4957 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1027AAD5 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     _RtlUIntAdd@12 @ 0x103D7F74 (_RtlUIntAdd@12.c)
 *     _StringCchLengthW@12 @ 0x103D7F99 (_StringCchLengthW@12.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokePenWorkspace(RTL_SRWLOCK *this, int a2)
{
  HLOCAL v2; // esi
  int v3; // ebx
  void *v4; // edi
  int *v5; // eax
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  LPVOID v8; // eax
  void *v9; // edi
  HANDLE v10; // eax
  char *v11; // eax
  unsigned __int64 v12; // kr00_8
  unsigned int v13; // edi
  HANDLE v14; // eax
  HANDLE v15; // eax
  HANDLE v16; // eax
  HANDLE v17; // eax
  HANDLE v18; // eax
  HANDLE v19; // eax
  void *v20; // eax
  HANDLE v21; // eax
  _DWORD *v22; // eax
  void *v23; // edi
  unsigned __int64 v24; // kr08_8
  int v25; // esi
  HANDLE v26; // eax
  _DWORD *v27; // edi
  _DWORD *v28; // eax
  unsigned int v29; // esi
  int v30; // eax
  _DWORD *v31; // eax
  _DWORD *v32; // edi
  void *v33; // esi
  unsigned int v34; // esi
  _DWORD *v35; // edi
  char *v36; // edx
  char *v37; // esi
  _DWORD *v38; // ecx
  _DWORD *v39; // edi
  _DWORD *v40; // eax
  char *v41; // esi
  void *v42; // ecx
  _DWORD *v43; // edi
  _DWORD *v44; // edi
  _DWORD *v45; // eax
  _DWORD *v46; // edi
  _DWORD *v47; // eax
  int v48; // eax
  unsigned int v49; // edi
  unsigned __int64 v50; // kr10_8
  int v51; // ebx
  HANDLE v52; // eax
  _DWORD *v53; // eax
  void *v54; // edi
  char *v55; // eax
  HANDLE v56; // eax
  int v57; // ebx
  HANDLE v58; // eax
  unsigned __int8 v59; // cl
  unsigned int k; // edx
  char *v61; // ebx
  unsigned __int8 *v62; // esi
  int v63; // edx
  int v64; // ebx
  int v65; // edi
  unsigned int v66; // eax
  int v67; // esi
  int v68; // esi
  int v69; // ebx
  int v70; // ebx
  int v71; // ebx
  int v72; // ebx
  int v73; // edx
  int v74; // ebx
  int v75; // ebx
  unsigned int v76; // ebx
  int v77; // ebx
  int v78; // ebx
  int v79; // ebx
  int v80; // ebx
  unsigned int v81; // ebx
  unsigned int v82; // edx
  _BYTE *v83; // eax
  unsigned int v84; // ebx
  int v85; // edx
  int v86; // ebx
  int v87; // edx
  int v88; // ebx
  int v89; // edx
  int v90; // ebx
  bool v91; // zf
  HANDLE v92; // eax
  char *v93; // eax
  char *v94; // esi
  int v95; // edi
  HANDLE v96; // eax
  void *v97; // eax
  HANDLE v98; // eax
  void *v99; // eax
  HANDLE v100; // eax
  _DWORD *v101; // eax
  HANDLE v102; // eax
  HANDLE v103; // eax
  HANDLE v104; // eax
  HANDLE v105; // eax
  _DWORD *v106; // esi
  HANDLE v107; // eax
  HANDLE v108; // eax
  HANDLE v109; // eax
  HANDLE v110; // eax
  HANDLE v111; // eax
  int v112; // ebx
  void *v113; // eax
  HANDLE v114; // eax
  _DWORD *v115; // eax
  void *v116; // edi
  HANDLE v117; // eax
  HMODULE v118; // eax
  unsigned int v119; // esi
  HANDLE v120; // eax
  void *v121; // eax
  LPVOID v122; // ecx
  int *v123; // ecx
  int v124; // edi
  void *v125; // edi
  int v126; // esi
  signed int v127; // eax
  bool v128; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int LastError; // eax
  _DWORD *v131; // edi
  int v132; // ebx
  unsigned int v133; // esi
  unsigned int v134; // esi
  int v135; // ebx
  HANDLE v136; // eax
  _DWORD *v137; // eax
  _DWORD *v138; // esi
  HANDLE v139; // eax
  void *v140; // eax
  char *v141; // ebx
  HANDLE v142; // eax
  void *v143; // eax
  char *v144; // ebx
  HANDLE v145; // eax
  void *v146; // eax
  HANDLE v147; // eax
  HANDLE v148; // eax
  HANDLE v149; // eax
  HANDLE v150; // eax
  HANDLE v151; // eax
  HANDLE v152; // eax
  HANDLE v153; // eax
  HANDLE v154; // eax
  _DWORD *v155; // edi
  void *v156; // esi
  unsigned __int8 *v157; // ebx
  int v158; // edi
  unsigned int v159; // edi
  HANDLE v160; // eax
  void *v161; // eax
  int v162; // ecx
  unsigned __int8 v163; // dl
  int v164; // esi
  char v165; // di
  int v166; // eax
  unsigned int v167; // eax
  unsigned int v168; // ebx
  int v169; // ecx
  _BYTE *v170; // edi
  char v171; // al
  unsigned int v172; // ecx
  unsigned __int8 *v173; // esi
  int v174; // edi
  int v175; // ebx
  int v176; // ebx
  int v177; // edi
  int v178; // esi
  int v179; // esi
  unsigned int v180; // esi
  int v181; // esi
  unsigned int v182; // esi
  int v183; // esi
  int v184; // esi
  int v185; // esi
  int v186; // eax
  int v187; // ecx
  _BYTE *v188; // esi
  int v189; // eax
  int v190; // ecx
  int v191; // eax
  int v192; // ecx
  int v193; // eax
  int v194; // ecx
  int v195; // eax
  int v196; // ecx
  LPVOID v197; // ecx
  unsigned int m; // esi
  int v199; // ebx
  HANDLE v200; // eax
  HANDLE v201; // eax
  int v202; // ebx
  unsigned int v203; // edi
  void *v204; // esi
  char *v205; // eax
  void *v206; // eax
  HANDLE v207; // eax
  HANDLE v208; // eax
  _DWORD *v209; // esi
  HANDLE v210; // eax
  HANDLE v211; // eax
  HANDLE v212; // eax
  HANDLE v213; // eax
  HANDLE v214; // eax
  HANDLE v215; // eax
  HANDLE v216; // eax
  HANDLE v217; // eax
  HANDLE v218; // eax
  HANDLE v219; // eax
  HANDLE v220; // eax
  int v221; // eax
  int v222; // esi
  int *v223; // eax
  int v224; // esi
  int v225; // esi
  int v226; // eax
  void *v227; // eax
  int v228; // esi
  int v229; // esi
  void **v230; // eax
  int v231; // esi
  void *v232; // edi
  const void *v233; // esi
  void **v234; // ecx
  int v235; // edi
  unsigned int v236; // edi
  void **v237; // eax
  char *v238; // eax
  void **v239; // ecx
  int v240; // edi
  int v241; // edi
  void **v242; // eax
  void *v243; // ecx
  _DWORD *v244; // edi
  const void *v245; // esi
  unsigned int v246; // edi
  _DWORD *v247; // esi
  _DWORD *v248; // edi
  _DWORD *v249; // edx
  _DWORD *v250; // ecx
  _DWORD *v251; // esi
  unsigned int *v252; // eax
  unsigned int v253; // ecx
  unsigned int v254; // edi
  const void **v255; // ebx
  unsigned __int64 v256; // kr18_8
  int v257; // esi
  HANDLE v258; // eax
  _DWORD *v259; // edi
  char *v260; // eax
  HANDLE v261; // eax
  int v262; // esi
  int v263; // esi
  HANDLE v264; // eax
  char *v265; // esi
  unsigned __int8 v266; // cl
  unsigned int n; // edx
  unsigned int v268; // esi
  unsigned __int8 *v269; // edi
  int v270; // edx
  int v271; // ebx
  int v272; // eax
  int v273; // edi
  int v274; // edi
  int v275; // esi
  int v276; // esi
  unsigned int v277; // esi
  unsigned int v278; // edx
  int v279; // esi
  unsigned int v280; // esi
  unsigned int v281; // esi
  unsigned int v282; // esi
  unsigned int v283; // esi
  unsigned int v284; // eax
  int v285; // eax
  _BYTE *v286; // esi
  int v287; // edx
  unsigned int v288; // eax
  unsigned int v289; // edx
  int v290; // eax
  int v291; // edx
  int v292; // eax
  int v293; // edx
  int v294; // eax
  int v295; // edx
  HANDLE v296; // eax
  _DWORD *v297; // eax
  _DWORD *v298; // ebx
  int v299; // edi
  HANDLE v300; // eax
  void *v301; // eax
  HANDLE v302; // eax
  void *v303; // eax
  HANDLE v304; // eax
  _DWORD *v305; // eax
  HANDLE v306; // eax
  HANDLE v307; // eax
  HANDLE v308; // eax
  HANDLE v309; // eax
  _DWORD *v310; // edi
  HANDLE v311; // eax
  HANDLE v312; // eax
  HANDLE v313; // eax
  HANDLE v314; // eax
  HANDLE v315; // eax
  int v316; // esi
  void *v317; // eax
  HANDLE v318; // eax
  _DWORD *v319; // eax
  void *v320; // edi
  HANDLE v321; // eax
  HMODULE v322; // eax
  LPVOID v323; // ebx
  unsigned int v324; // edi
  HANDLE v325; // eax
  void *v326; // eax
  void *v327; // ecx
  int *v328; // ecx
  int v329; // edi
  void *v330; // edi
  int v331; // edi
  int v332; // eax
  signed int v333; // eax
  bool v334; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  _DWORD *v336; // ebx
  int v337; // esi
  unsigned int v338; // edi
  unsigned int v339; // edi
  int v340; // esi
  HANDLE v341; // eax
  _DWORD *v342; // eax
  _DWORD *v343; // edi
  HANDLE v344; // eax
  void *v345; // eax
  int v346; // esi
  HANDLE v347; // eax
  void *v348; // eax
  unsigned int v349; // esi
  HANDLE v350; // eax
  void *v351; // eax
  HANDLE v352; // eax
  HANDLE v353; // eax
  HANDLE v354; // eax
  HANDLE v355; // eax
  HANDLE v356; // eax
  HANDLE v357; // eax
  HANDLE v358; // eax
  HANDLE v359; // eax
  void *v360; // ebx
  unsigned __int8 *v361; // esi
  int v362; // edi
  unsigned int v363; // edi
  HANDLE v364; // eax
  void *v365; // eax
  unsigned __int8 *v366; // ebx
  unsigned __int8 v367; // dl
  int v368; // esi
  int v369; // edi
  int v370; // eax
  _BYTE *v371; // ecx
  unsigned int v372; // eax
  unsigned int v373; // ebx
  int ii; // edi
  char v375; // bl
  unsigned __int8 *v376; // esi
  unsigned int v377; // ecx
  int v378; // edi
  int v379; // ebx
  int v380; // edi
  int v381; // edi
  int v382; // eax
  int v383; // esi
  unsigned int v384; // esi
  int v385; // esi
  int v386; // esi
  _BYTE *v387; // esi
  void *v388; // eax
  int v389; // ecx
  int v390; // eax
  int v391; // ecx
  int v392; // ebx
  int v393; // eax
  int v394; // ecx
  int v395; // eax
  int v396; // ecx
  LPVOID v397; // ecx
  unsigned int jj; // esi
  int v399; // esi
  HANDLE v400; // eax
  HANDLE v401; // eax
  int v402; // esi
  unsigned int v403; // ebx
  void *v404; // edi
  void *v405; // eax
  void *v406; // eax
  HANDLE v407; // eax
  HANDLE v408; // eax
  _DWORD *v409; // edi
  HANDLE v410; // eax
  HANDLE v411; // eax
  HANDLE v412; // eax
  HANDLE v413; // eax
  HANDLE v414; // eax
  HANDLE v415; // eax
  _DWORD *v416; // ebx
  HANDLE v417; // eax
  HANDLE v418; // eax
  HANDLE v419; // eax
  HANDLE v420; // eax
  HANDLE v421; // eax
  unsigned int v422; // edi
  _DWORD *v423; // esi
  LPVOID v424; // eax
  HANDLE v425; // eax
  HANDLE v426; // eax
  HANDLE v427; // eax
  HANDLE v428; // eax
  int v429; // esi
  int *v430; // esi
  HRESULT v431; // eax
  void *v432; // edi
  void *v433; // ebx
  int v434; // edx
  int v436; // ecx
  void *v437; // eax
  void *v438; // esi
  void *v439; // [esp-Ch] [ebp-320h]
  void *v440; // [esp-Ch] [ebp-320h]
  void *v441; // [esp-Ch] [ebp-320h]
  const void *v442; // [esp-8h] [ebp-31Ch]
  const void *v443; // [esp-8h] [ebp-31Ch]
  const void *v444; // [esp-8h] [ebp-31Ch]
  _BYTE v445[12]; // [esp-4h] [ebp-318h]
  void *v446; // [esp-4h] [ebp-318h]
  void *v447; // [esp-4h] [ebp-318h]
  void *v448; // [esp-4h] [ebp-318h]
  SIZE_T v449; // [esp-4h] [ebp-318h]
  void *v450; // [esp-4h] [ebp-318h]
  void *v451; // [esp-4h] [ebp-318h]
  void *v452; // [esp-4h] [ebp-318h]
  void *v453; // [esp-4h] [ebp-318h]
  void *v454; // [esp-4h] [ebp-318h]
  void *v455; // [esp-4h] [ebp-318h]
  void *v456; // [esp-4h] [ebp-318h]
  void *v457; // [esp-4h] [ebp-318h]
  void *v458; // [esp-4h] [ebp-318h]
  void *v459; // [esp-4h] [ebp-318h]
  void *v460; // [esp-4h] [ebp-318h]
  void *v461; // [esp-4h] [ebp-318h]
  void *v462; // [esp-4h] [ebp-318h]
  void *v463; // [esp-4h] [ebp-318h]
  void *v464; // [esp-4h] [ebp-318h]
  void *v465; // [esp-4h] [ebp-318h]
  void *v466; // [esp-4h] [ebp-318h]
  void *v467; // [esp-4h] [ebp-318h]
  void *v468; // [esp-4h] [ebp-318h]
  void *v469; // [esp-4h] [ebp-318h]
  void *v470; // [esp-4h] [ebp-318h]
  void *v471; // [esp-4h] [ebp-318h]
  void *v472; // [esp-4h] [ebp-318h]
  void *v473; // [esp-4h] [ebp-318h]
  SIZE_T v474; // [esp-4h] [ebp-318h]
  void *v475; // [esp-4h] [ebp-318h]
  void *v476; // [esp-4h] [ebp-318h]
  void *v477; // [esp-4h] [ebp-318h]
  void *v478; // [esp-4h] [ebp-318h]
  void *v479; // [esp-4h] [ebp-318h]
  void *v480; // [esp-4h] [ebp-318h]
  void *v481; // [esp-4h] [ebp-318h]
  void *v482; // [esp-4h] [ebp-318h]
  void *v483; // [esp-4h] [ebp-318h]
  void *v484; // [esp-4h] [ebp-318h]
  void *v485; // [esp-4h] [ebp-318h]
  void *v486; // [esp-4h] [ebp-318h]
  void *v487; // [esp-4h] [ebp-318h]
  void *v488; // [esp-4h] [ebp-318h]
  void *v489; // [esp-4h] [ebp-318h]
  void *v490; // [esp-4h] [ebp-318h]
  void *v491; // [esp-4h] [ebp-318h]
  void *v492; // [esp-4h] [ebp-318h]
  void *v493; // [esp-4h] [ebp-318h]
  void *v494; // [esp-4h] [ebp-318h]
  void *v495; // [esp-4h] [ebp-318h]
  void *v496; // [esp-4h] [ebp-318h]
  void *v497; // [esp-4h] [ebp-318h]
  void *v498; // [esp-4h] [ebp-318h]
  void *v499; // [esp-4h] [ebp-318h]
  void *v500; // [esp-4h] [ebp-318h]
  size_t *v501; // [esp+8h] [ebp-30Ch]
  int *v502; // [esp+10h] [ebp-304h]
  void *v503; // [esp+14h] [ebp-300h]
  void *v504; // [esp+18h] [ebp-2FCh]
  void **v505; // [esp+1Ch] [ebp-2F8h]
  int v506; // [esp+20h] [ebp-2F4h]
  int v507; // [esp+24h] [ebp-2F0h]
  int v508; // [esp+28h] [ebp-2ECh]
  unsigned int *v509; // [esp+30h] [ebp-2E4h] BYREF
  _DWORD *v510; // [esp+38h] [ebp-2DCh] BYREF
  void *v511; // [esp+40h] [ebp-2D4h] BYREF
  _DWORD *v512; // [esp+48h] [ebp-2CCh] BYREF
  _DWORD *v513; // [esp+50h] [ebp-2C4h] BYREF
  _DWORD *v514; // [esp+58h] [ebp-2BCh] BYREF
  void *v515; // [esp+60h] [ebp-2B4h] BYREF
  _DWORD *v516; // [esp+68h] [ebp-2ACh] BYREF
  _DWORD *v517; // [esp+70h] [ebp-2A4h] BYREF
  void *v518; // [esp+78h] [ebp-29Ch] BYREF
  _DWORD v519[15]; // [esp+80h] [ebp-294h] BYREF
  LPVOID v520; // [esp+BCh] [ebp-258h]
  _DWORD v521[3]; // [esp+C0h] [ebp-254h] BYREF
  unsigned int v522; // [esp+CCh] [ebp-248h]
  int v523; // [esp+D0h] [ebp-244h]
  _DWORD v524[3]; // [esp+D4h] [ebp-240h] BYREF
  unsigned int v525; // [esp+E0h] [ebp-234h]
  int v526; // [esp+E4h] [ebp-230h]
  int v527; // [esp+E8h] [ebp-22Ch]
  int v528; // [esp+ECh] [ebp-228h]
  void *v529; // [esp+F0h] [ebp-224h]
  int v530; // [esp+F4h] [ebp-220h] BYREF
  HMODULE phModule[3]; // [esp+F8h] [ebp-21Ch] BYREF
  void *v532; // [esp+104h] [ebp-210h]
  char *v533; // [esp+108h] [ebp-20Ch]
  _DWORD v534[4]; // [esp+110h] [ebp-204h] BYREF
  RTL_SRWLOCK *v535; // [esp+120h] [ebp-1F4h]
  int v536; // [esp+124h] [ebp-1F0h]
  void *v537; // [esp+128h] [ebp-1ECh]
  int v538; // [esp+12Ch] [ebp-1E8h]
  int v539; // [esp+130h] [ebp-1E4h] BYREF
  unsigned int v540; // [esp+134h] [ebp-1E0h] BYREF
  HMODULE hModule[3]; // [esp+138h] [ebp-1DCh] BYREF
  int v542; // [esp+144h] [ebp-1D0h] BYREF
  _DWORD v543[2]; // [esp+148h] [ebp-1CCh] BYREF
  _DWORD v544[2]; // [esp+150h] [ebp-1C4h] BYREF
  int v545; // [esp+158h] [ebp-1BCh] BYREF
  HMODULE v546; // [esp+15Ch] [ebp-1B8h] BYREF
  int v547; // [esp+160h] [ebp-1B4h] BYREF
  int v548; // [esp+164h] [ebp-1B0h] BYREF
  int v549; // [esp+168h] [ebp-1ACh] BYREF
  wchar_t psz[2]; // [esp+16Ch] [ebp-1A8h] BYREF
  int v551; // [esp+170h] [ebp-1A4h] BYREF
  int v552; // [esp+174h] [ebp-1A0h] BYREF
  LPVOID v553; // [esp+178h] [ebp-19Ch]
  int v554; // [esp+17Ch] [ebp-198h]
  LPVOID v555; // [esp+180h] [ebp-194h]
  unsigned int v556; // [esp+184h] [ebp-190h] BYREF
  int v557; // [esp+188h] [ebp-18Ch] BYREF
  unsigned int v558; // [esp+18Ch] [ebp-188h] BYREF
  IUnknown *punk; // [esp+190h] [ebp-184h] BYREF
  int v560; // [esp+194h] [ebp-180h] BYREF
  unsigned int v561; // [esp+198h] [ebp-17Ch] BYREF
  unsigned int v562; // [esp+19Ch] [ebp-178h] BYREF
  unsigned int v563; // [esp+1A0h] [ebp-174h] BYREF
  unsigned int v564; // [esp+1A4h] [ebp-170h] BYREF
  _DWORD *v565; // [esp+1A8h] [ebp-16Ch] BYREF
  unsigned int v566; // [esp+1ACh] [ebp-168h] BYREF
  int v567; // [esp+1B0h] [ebp-164h] BYREF
  void *v568; // [esp+1B4h] [ebp-160h] BYREF
  _DWORD *v569; // [esp+1B8h] [ebp-15Ch] BYREF
  int v570; // [esp+1BCh] [ebp-158h] BYREF
  void *v571; // [esp+1C0h] [ebp-154h] BYREF
  unsigned int v572; // [esp+1C4h] [ebp-150h] BYREF
  unsigned int v573; // [esp+1C8h] [ebp-14Ch] BYREF
  int v574; // [esp+1CCh] [ebp-148h]
  void *v575; // [esp+1D0h] [ebp-144h] BYREF
  unsigned __int8 *v576; // [esp+1D4h] [ebp-140h] BYREF
  unsigned int v577; // [esp+1D8h] [ebp-13Ch] BYREF
  HMODULE Size; // [esp+1DCh] [ebp-138h] BYREF
  _DWORD *Size_4; // [esp+1E0h] [ebp-134h] BYREF
  void *v580; // [esp+1E4h] [ebp-130h]
  LPVOID v581; // [esp+1E8h] [ebp-12Ch]
  int v582; // [esp+1ECh] [ebp-128h]
  LPVOID v583; // [esp+1F0h] [ebp-124h]
  void *ppvOut; // [esp+1F4h] [ebp-120h] BYREF
  CHostExperienceManager *v585; // [esp+1F8h] [ebp-11Ch] BYREF
  HLOCAL hMem; // [esp+1FCh] [ebp-118h]
  int *v587; // [esp+200h] [ebp-114h] BYREF
  void *v588; // [esp+204h] [ebp-110h] BYREF
  LPVOID i; // [esp+208h] [ebp-10Ch] BYREF
  char *v590; // [esp+20Ch] [ebp-108h] BYREF
  char *v591; // [esp+210h] [ebp-104h] BYREF
  int v592; // [esp+214h] [ebp-100h] BYREF
  int v593; // [esp+218h] [ebp-FCh] BYREF
  void *v594; // [esp+21Ch] [ebp-F8h] BYREF
  _DWORD *v595; // [esp+220h] [ebp-F4h] BYREF
  wchar_t v596[2]; // [esp+224h] [ebp-F0h] BYREF
  LPVOID v597; // [esp+228h] [ebp-ECh] BYREF
  char *v598; // [esp+22Ch] [ebp-E8h] BYREF
  LPVOID v599; // [esp+230h] [ebp-E4h] BYREF
  LPVOID v600; // [esp+234h] [ebp-E0h] BYREF
  void *v601; // [esp+238h] [ebp-DCh] BYREF
  void *v602; // [esp+23Ch] [ebp-D8h] BYREF
  LPVOID v603; // [esp+240h] [ebp-D4h] BYREF
  LPVOID v604; // [esp+244h] [ebp-D0h] BYREF
  unsigned int v605; // [esp+248h] [ebp-CCh] BYREF
  unsigned int v606; // [esp+24Ch] [ebp-C8h] BYREF
  void *v607; // [esp+250h] [ebp-C4h] BYREF
  LPVOID j; // [esp+254h] [ebp-C0h] BYREF
  void *v609; // [esp+258h] [ebp-BCh] BYREF
  unsigned int v610; // [esp+25Ch] [ebp-B8h] BYREF
  int v611; // [esp+260h] [ebp-B4h] BYREF
  int v612; // [esp+264h] [ebp-B0h] BYREF
  void *v613; // [esp+268h] [ebp-ACh] BYREF
  int v614; // [esp+26Ch] [ebp-A8h] BYREF
  int v615; // [esp+270h] [ebp-A4h] BYREF
  LPVOID v616; // [esp+274h] [ebp-A0h] BYREF
  void *v617; // [esp+278h] [ebp-9Ch] BYREF
  LPVOID v618; // [esp+27Ch] [ebp-98h] BYREF
  _DWORD *v619; // [esp+280h] [ebp-94h] BYREF
  int v620; // [esp+284h] [ebp-90h] BYREF
  void *v621; // [esp+288h] [ebp-8Ch] BYREF
  int v622; // [esp+28Ch] [ebp-88h] BYREF
  void *v623; // [esp+290h] [ebp-84h]
  char *v624; // [esp+294h] [ebp-80h] BYREF
  unsigned int v625; // [esp+298h] [ebp-7Ch] BYREF
  unsigned int v626; // [esp+29Ch] [ebp-78h] BYREF
  SIZE_T v627; // [esp+2A0h] [ebp-74h] BYREF
  unsigned int v628; // [esp+2A8h] [ebp-6Ch] BYREF
  SIZE_T v629; // [esp+2ACh] [ebp-68h] BYREF
  unsigned int dwBytes; // [esp+2B4h] [ebp-60h] BYREF
  int dwBytes_4; // [esp+2B8h] [ebp-5Ch] BYREF
  void *Src; // [esp+2BCh] [ebp-58h] BYREF
  LPVOID lpMem; // [esp+2C0h] [ebp-54h] BYREF
  void *v634; // [esp+2C4h] [ebp-50h] BYREF
  unsigned int v635; // [esp+2C8h] [ebp-4Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2CCh] [ebp-48h] BYREF
  int v637; // [esp+2E0h] [ebp-34h]
  int v638; // [esp+2E4h] [ebp-30h]
  int v639; // [esp+2E8h] [ebp-2Ch]
  int v640; // [esp+2ECh] [ebp-28h]
  int v641; // [esp+2F0h] [ebp-24h]
  int v642; // [esp+2F4h] [ebp-20h]
  int v643; // [esp+2F8h] [ebp-1Ch]
  int v644; // [esp+2FCh] [ebp-18h]
  int v645; // [esp+300h] [ebp-14h]
  int v646; // [esp+310h] [ebp-4h]
  void *retaddr; // [esp+318h] [ebp+4h]

  v535 = this;
  v574 = 1;
  hMem = 0;
  v536 = 0;
  v580 = 0;
  v621 = 0;
  *(_DWORD *)v445 = 4;
  v2 = LocalAlloc(0x40u, *(SIZE_T *)v445);
  v623 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_3:
    v4 = (void *)v577;
    v5 = (int *)hMem;
    goto LABEL_4;
  }
  v634 = 0;
  v597 = 0;
  v527 = 0;
  v575 = 0;
  v620 = 0;
  v528 = 0;
  v529 = 0;
  v581 = 0;
  v582 = 0;
  v583 = 0;
  *(_DWORD *)v445 = 160;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v445);
  v594 = v7;
  v593 = 56;
  if ( v7 )
  {
    qmemcpy(v7, &unk_1043B4E8, 0xA0u);
    v9 = v7;
    v634 = v7;
    *(_DWORD *)v445 = 8;
    v10 = GetProcessHeap();
    v11 = (char *)HeapAlloc(v10, 8u, *(SIZE_T *)v445);
    v598 = v11;
    if ( !v11 )
    {
      v3 = -1073741801;
LABEL_13:
      v635 = v3;
LABEL_14:
      lpMem = v529;
      v2 = v623;
      v8 = v529;
      goto LABEL_36;
    }
    *(_DWORD *)v11 = dword_1043B588;
    *((_DWORD *)v11 + 1) = dword_1043B58C;
    v597 = v11;
    v12 = __rdtsc();
    v590 = (char *)HIDWORD(v12);
    v602 = (void *)v12;
    dwBytes = 0;
    v3 = RtlUIntAdd(&lpMem);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = RtlUIntAdd(&v530);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = RtlUIntAdd(&v552);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = RtlUIntAdd(&v551);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    if ( StringCchLengthW(psz, *(size_t *)&v445[4], v501) < 0 )
    {
      v3 = -1073741762;
      goto LABEL_13;
    }
    v3 = RtlUIntAdd(&v549);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = RtlUIntAdd(&v548);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = RtlUIntAdd(&v547);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_14;
    v13 = dwBytes;
    *(_DWORD *)v445 = dwBytes;
    v14 = GetProcessHeap();
    lpMem = HeapAlloc(v14, 8u, *(SIZE_T *)v445);
    if ( !lpMem )
    {
      v3 = -1073741801;
      v635 = -1073741801;
      lpMem = v529;
      goto LABEL_33;
    }
    v29 = 0;
    v615 = 0;
    v3 = RtlUIntAdd(v519);
    v30 = 0;
    v635 = v3;
    if ( v3 >= 0 )
    {
      if ( (char *)lpMem + 8 > (char *)lpMem + v13 )
      {
LABEL_64:
        v3 = -1073741789;
LABEL_65:
        v635 = v3;
        goto LABEL_33;
      }
      v31 = (_DWORD *)v519[0];
      *(_DWORD *)lpMem = 4;
      *v31 = 0;
      v29 = 1;
      v615 = 1;
      v30 = 1;
    }
    if ( v3 < 0 )
      goto LABEL_33;
    Src = 0;
    v32 = lpMem;
    Size_4 = lpMem;
    if ( v30 )
    {
      do
      {
        v3 = RtlUIntAdd(&v546);
        v635 = v3;
        if ( v3 < 0 )
          goto LABEL_33;
        phModule[2] = v546;
        v3 = RtlUIntAdd(&Size_4);
        v635 = v3;
        if ( v3 < 0 )
          goto LABEL_33;
        v32 = Size_4;
        Src = (char *)Src + 1;
      }
      while ( (unsigned int)Src < v29 );
    }
    v3 = RtlUIntAdd(&v518);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_33;
    if ( v32 + 41 > (_DWORD *)((char *)lpMem + dwBytes) )
      goto LABEL_64;
    v33 = v594;
    *v32 = 160;
    qmemcpy(v518, v33, 0xA0u);
    v34 = ++v615;
    Src = 0;
    v35 = lpMem;
    v569 = lpMem;
    if ( v615 )
    {
      do
      {
        v3 = RtlUIntAdd(v534);
        v635 = v3;
        if ( v3 < 0 )
          goto LABEL_33;
        v534[1] = v534[0];
        v3 = RtlUIntAdd(&v569);
        v635 = v3;
        if ( v3 < 0 )
          goto LABEL_33;
        v35 = v569;
        Src = (char *)Src + 1;
      }
      while ( (unsigned int)Src < v34 );
    }
    v3 = RtlUIntAdd(&v517);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_33;
    if ( v35 + 3 > (_DWORD *)((char *)lpMem + dwBytes) )
      goto LABEL_64;
    v36 = v598;
    v37 = (char *)(v34 + 1);
    v38 = v517;
    *v35 = 8;
    v615 = (int)v37;
    *v38 = *(_DWORD *)v36;
    v38[1] = *((_DWORD *)v36 + 1);
    Src = 0;
    v39 = lpMem;
    for ( i = lpMem; Src < v37; Src = (char *)Src + 1 )
    {
      v3 = RtlUIntAdd(&Size);
      v635 = v3;
      if ( v3 < 0 )
        goto LABEL_33;
      phModule[1] = Size;
      v3 = RtlUIntAdd(&i);
      v635 = v3;
      if ( v3 < 0 )
        goto LABEL_33;
      v39 = i;
    }
    v3 = RtlUIntAdd(&v516);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_33;
    if ( v39 + 3 > (_DWORD *)((char *)lpMem + dwBytes) )
      goto LABEL_64;
    v40 = v516;
    v41 = v37 + 1;
    v42 = v602;
    *v39 = 8;
    v615 = (int)v41;
    *v40 = v42;
    v40[1] = v590;
    if ( StringCchLengthW(v596, *(size_t *)&v445[4], v501) < 0 )
    {
      v3 = -1073741762;
      goto LABEL_65;
    }
    v3 = RtlUIntAdd(v596);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_33;
    Size = (HMODULE)(2 * *(_DWORD *)v596);
    if ( 2 * *(_DWORD *)v596 )
    {
      Src = 0;
      v43 = lpMem;
      for ( j = lpMem; Src < v41; Src = (char *)Src + 1 )
      {
        v3 = RtlUIntAdd(&v542);
        v635 = v3;
        if ( v3 < 0 )
          goto LABEL_33;
        v534[3] = v542;
        v3 = RtlUIntAdd(&j);
        v635 = v3;
        if ( v3 < 0 )
          goto LABEL_33;
        v43 = j;
      }
      v3 = RtlUIntAdd(&v515);
      v635 = v3;
      if ( v3 < 0 )
        goto LABEL_33;
      if ( (char *)Size + (int)v43 + 4 <= (char *)lpMem + dwBytes )
      {
        *(_DWORD *)v445 = Size;
        v439 = v515;
        *v43 = Size;
        memcpy(v439, L"WindowsInkWorkspace-Enabled", *(size_t *)v445);
        v615 = (int)++v41;
        goto LABEL_100;
      }
      v3 = -1073741789;
    }
    else
    {
      v3 = -1073741811;
    }
    v635 = v3;
LABEL_100:
    if ( v3 < 0 )
      goto LABEL_33;
    Src = 0;
    v44 = lpMem;
    v616 = lpMem;
    if ( v41 )
    {
      while ( 1 )
      {
        v3 = RtlUIntAdd(&v545);
        v635 = v3;
        if ( v3 < 0 )
          break;
        v544[1] = v545;
        v3 = RtlUIntAdd(&v616);
        v635 = v3;
        if ( v3 < 0 )
          break;
        v44 = v616;
        Src = (char *)Src + 1;
        if ( Src >= v41 )
          goto LABEL_105;
      }
    }
    else
    {
LABEL_105:
      v3 = RtlUIntAdd(&v514);
      v635 = v3;
      if ( v3 >= 0 )
      {
        if ( v44 + 2 > (_DWORD *)((char *)lpMem + dwBytes) )
          goto LABEL_64;
        v45 = v514;
        *v44 = 4;
        *v45 = 0;
        v615 = (int)++v41;
      }
    }
    if ( v3 < 0 )
      goto LABEL_33;
    Src = 0;
    v46 = lpMem;
    v624 = (char *)lpMem;
    if ( v41 )
    {
      while ( 1 )
      {
        v3 = RtlUIntAdd(v544);
        v635 = v3;
        if ( v3 < 0 )
          break;
        v543[1] = v544[0];
        v3 = RtlUIntAdd(&v624);
        v635 = v3;
        if ( v3 < 0 )
          break;
        v46 = v624;
        Src = (char *)Src + 1;
        if ( Src >= v41 )
          goto LABEL_113;
      }
    }
    else
    {
LABEL_113:
      v3 = RtlUIntAdd(&v513);
      v635 = v3;
      if ( v3 >= 0 )
      {
        if ( v46 + 2 > (_DWORD *)((char *)lpMem + dwBytes) )
          goto LABEL_64;
        v47 = v513;
        ++v41;
        *v46 = 4;
        *v47 = 4;
        v615 = (int)v41;
      }
    }
    if ( v3 < 0 )
      goto LABEL_33;
    v3 = RtlUIntAdd(v543);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_128;
    v619 = (_DWORD *)v543[0];
    v3 = RtlUIntAdd(&v572);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_128;
    v3 = RtlUIntAdd(&v619);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_128;
    v3 = RtlUIntAdd(&v571);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_128;
    v3 = RtlUIntAdd(&v619);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_128;
    v3 = RtlUIntAdd(&v570);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_128;
    v3 = RtlUIntAdd(&v619);
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_128;
    v3 = RtlUIntAdd(&v591);
    v635 = v3;
    if ( v3 < 0
      || (v3 = RtlUIntAdd(&v619), v635 = v3, v3 < 0)
      || (v3 = RtlUIntAdd(&v611), v635 = v3, v3 < 0)
      || (v3 = RtlUIntAdd(&v619), v48 = (int)v619, v635 = v3, v3 < 0) )
    {
LABEL_128:
      v48 = v557;
    }
    v609 = (void *)v48;
    if ( v3 < 0 )
      goto LABEL_33;
    v49 = 0;
    v600 = 0;
    v617 = 0;
    i = 0;
    j = 0;
    v604 = 0;
    v627 = 0LL;
    LODWORD(v629) = 0;
    v603 = 0;
    v610 = 0;
    v50 = __rdtsc();
    v591 = (char *)HIDWORD(v50);
    v611 = v50;
    v558 = 8;
    v51 = RtlUIntAdd(&v558);
    if ( v51 >= 0 )
    {
      Src = (void *)((v558 + 7) & 0xFFFFFFF8);
      if ( (unsigned int)Src >= v558 )
      {
        *(_DWORD *)v445 = (v558 + 7) & 0xFFFFFFF8;
        v52 = GetProcessHeap();
        v53 = HeapAlloc(v52, 8u, *(SIZE_T *)v445);
        v54 = v53;
        if ( v53 )
        {
          v607 = v53;
          *v53 = v41;
          v51 = RtlUIntAdd(&v607);
          if ( v51 >= 0 )
          {
            *(_DWORD *)v607 = dwBytes;
            v51 = RtlUIntAdd(&v607);
            if ( v51 >= 0 )
            {
              v55 = (char *)Src;
              *(_DWORD *)v445 = dwBytes;
              v442 = lpMem;
              *(_DWORD *)((char *)Src + (_DWORD)v54 - 8) = v611;
              v440 = v607;
              *(_DWORD *)&v55[(_DWORD)v54 - 4] = v591;
              memcpy(v440, v442, *(size_t *)v445);
              v600 = v54;
              v54 = 0;
              v617 = Src;
            }
          }
          if ( v54 )
          {
            v56 = GetProcessHeap();
            HeapFree(v56, 0, v54);
          }
        }
        else
        {
          v51 = -1073741801;
        }
        v49 = (unsigned int)v617;
      }
      else
      {
        v51 = -1073741675;
      }
    }
    v3 = (unsigned int)&_ImageBase | v51;
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_386;
    v624 = 0;
    if ( v600 )
    {
      if ( v49
        && (*(_DWORD *)v445 = v49 + 8,
            v611 = v49 + 8,
            v58 = GetProcessHeap(),
            (v616 = HeapAlloc(v58, 0, *(SIZE_T *)v445)) != 0) )
      {
        v59 = 0;
        for ( k = 0; k < v49; ++k )
          v59 ^= *((_BYTE *)v600 + k);
        v61 = (char *)v616;
        v638 = -1313519016;
        v639 = -937506025;
        v595 = (_DWORD *)(v49 >> 3);
        if ( v49 >> 3 )
        {
          dwBytes_4 = HIWORD(v639);
          v614 = 51991;
          v628 = HIWORD(v638);
          v62 = (unsigned __int8 *)v600 + 2;
          v63 = 0;
          Src = 0;
          v618 = (char *)v616 + 7;
          v64 = -1;
          v625 = 0;
          v613 = (void *)19032;
          v626 = (unsigned int)v600 + 2;
          do
          {
            v65 = v62[1] | ((*v62 | ((*(v62 - 1) | (*(v62 - 2) << 8)) << 8)) << 8);
            v66 = v626;
            v67 = (*(unsigned __int8 *)(v626 + 4) | ((*(unsigned __int8 *)(v626 + 3) | (v62[2] << 8)) << 8)) << 8;
            v626 += 8;
            v68 = *(unsigned __int8 *)(v66 + 5) | v67;
            v69 = v68 ^ v64;
            v635 = v65 ^ (v69 - (_DWORD)v613) ^ 0xC81ECB17 ^ v63;
            v70 = (v628 * __ROR4__(v635 ^ 0xC81ECB17, 15) + __ROR4__(v635, 7)) ^ v69;
            v635 ^= v614 * __ROR4__(v70 - 1313519016, 9) - __ROR4__(v70, 10);
            v71 = (dwBytes_4 * __ROL4__(v614 ^ v635, 4) + __ROL4__(v635, 5)) ^ v70;
            v635 ^= -937506025 - (v71 ^ 0xB1B54A58);
            v72 = (v628 * (v635 - (_DWORD)v613) - (v635 >> 6)) ^ v71;
            v73 = ((_DWORD)v613 * (v614 ^ __ROR4__(v72, 15))) ^ v635;
            v74 = (v614 * (dwBytes_4 + __ROR4__(~v73, 3))) ^ v72;
            v635 = (v74 + 937506025 - (_DWORD)v613) ^ v73;
            v75 = (v628 * (dwBytes_4 ^ v635)) ^ __ROR4__(v635, 10) ^ v74;
            v635 ^= (v614 * __ROL4__((unsigned int)v613 ^ v75, 6)) ^ __ROR4__(v75, 3);
            v76 = ((_DWORD)v613 * (__ROR4__(v635, 15) - dwBytes_4)) ^ v75;
            v635 ^= (v76 >> 1) ^ ((_DWORD)v613 * (dwBytes_4 ^ v76));
            v635 ^= (v76 >> 15) ^ ((_DWORD)v613 * __ROL4__(v76 - v614, 3));
            v77 = (v628 * (v635 - v614) - (v635 >> 13)) ^ v76;
            v635 ^= (v614 * __ROR4__(-1313519016 - v77, 9)) ^ __ROR4__(v77, 11);
            v78 = (v635 + 1313519016 - dwBytes_4) ^ v77;
            v635 ^= (_DWORD)v613 * (v628 ^ v78) - __ROR4__(v78, 7);
            v79 = (v628 * __ROL4__(dwBytes_4 ^ v635, 4) - __ROR4__(v635, 16)) ^ v78;
            v635 ^= v614 * __ROR4__(-1313519016 - v79, 10) + __ROR4__(v79, 4);
            v80 = (dwBytes_4 * __ROR4__(v635 + 1313519016, 4)) ^ __ROR4__(v635, 9) ^ v79;
            v635 ^= (_DWORD)v613 * __ROL4__(v80 ^ 0xC81ECB17, 8) - __ROL4__(v80, 2);
            v81 = (v628 * __ROR4__(-937506025 - v635, 11) - __ROR4__(v635, 12)) ^ v80;
            v635 ^= (v81 >> 8) ^ (v614 * (v628 ^ v81));
            v82 = (unsigned int)Src ^ v635;
            Src = (void *)v65;
            v83 = v618;
            v84 = v625 ^ v635 ^ v81 ^ 0xB1B54A58 ^ 0xC81ECB17;
            v625 = v68;
            v62 = (unsigned __int8 *)v626;
            *((char *)v618 - 4) = v82;
            *v83 = v84;
            v85 = __ROR4__(v82, 8);
            *(v83 - 5) = v85;
            v86 = __ROR4__(v84, 8);
            *(v83 - 1) = v86;
            v87 = __ROR4__(v85, 8);
            *(v83 - 6) = v87;
            v88 = __ROR4__(v86, 8);
            *(v83 - 2) = v88;
            v89 = __ROR4__(v87, 8);
            v90 = __ROR4__(v88, 8);
            *(v83 - 7) = v89;
            *(v83 - 3) = v90;
            v63 = __ROR4__(v89, 8);
            v64 = __ROR4__(v90, 8);
            v91 = v595 == (_DWORD *)1;
            v595 = (_DWORD *)((char *)v595 - 1);
            v618 = v83 + 8;
          }
          while ( !v91 );
          v49 = (unsigned int)v617;
          v61 = (char *)v616;
        }
        *(_QWORD *)&v61[v49] = v59;
        *(_DWORD *)v445 = 24;
        v92 = GetProcessHeap();
        v93 = (char *)HeapAlloc(v92, 8u, *(SIZE_T *)v445);
        v94 = v93;
        v591 = v93;
        if ( v93 )
        {
          v95 = v611;
          *(_DWORD *)v445 = v611;
          *(_DWORD *)v93 = v611;
          v96 = GetProcessHeap();
          v97 = HeapAlloc(v96, 8u, *(SIZE_T *)v445);
          if ( !v97 )
            goto LABEL_155;
          *((_DWORD *)v94 + 1) = v97;
          *(_DWORD *)v445 = v95;
          memcpy(v97, v61, *(size_t *)v445);
          *((_DWORD *)v94 + 2) = 160;
          LODWORD(v449) = 160;
          v98 = GetProcessHeap();
          v99 = HeapAlloc(v98, 8u, v449);
          if ( !v99 )
            goto LABEL_155;
          *((_DWORD *)v94 + 3) = v99;
          qmemcpy(v99, &unk_1043B448, 0xA0u);
          v94 = v591;
          *(_DWORD *)v445 = 8;
          *((_DWORD *)v591 + 4) = 8;
          v100 = GetProcessHeap();
          v101 = HeapAlloc(v100, 8u, *(SIZE_T *)v445);
          if ( v101 )
          {
            *((_DWORD *)v94 + 5) = v101;
            v57 = 0;
            *v101 = dword_1043B440;
            v624 = v94;
            v94 = 0;
            v101[1] = dword_1043B444;
          }
          else
          {
LABEL_155:
            v57 = -1073741801;
          }
          if ( v94 )
          {
            if ( *((_DWORD *)v94 + 1) )
            {
              v450 = (void *)*((_DWORD *)v94 + 1);
              v102 = GetProcessHeap();
              HeapFree(v102, 0, v450);
              *((_DWORD *)v94 + 1) = 0;
            }
            if ( *((_DWORD *)v94 + 3) )
            {
              v451 = (void *)*((_DWORD *)v94 + 3);
              v103 = GetProcessHeap();
              HeapFree(v103, 0, v451);
              *((_DWORD *)v94 + 3) = 0;
            }
            if ( *((_DWORD *)v94 + 5) )
            {
              v452 = (void *)*((_DWORD *)v94 + 5);
              v104 = GetProcessHeap();
              HeapFree(v104, 0, v452);
              *((_DWORD *)v94 + 5) = 0;
            }
            v105 = GetProcessHeap();
            HeapFree(v105, 0, v94);
          }
        }
        else
        {
          v57 = -1073741801;
        }
        if ( v57 < 0 )
        {
          v106 = v624;
        }
        else
        {
          v106 = 0;
          HIDWORD(v627) = v624;
        }
        v453 = v616;
        v107 = GetProcessHeap();
        HeapFree(v107, 0, v453);
        if ( v106 )
        {
          if ( v106[1] )
          {
            v454 = (void *)v106[1];
            v108 = GetProcessHeap();
            HeapFree(v108, 0, v454);
            v106[1] = 0;
          }
          if ( v106[3] )
          {
            v455 = (void *)v106[3];
            v109 = GetProcessHeap();
            HeapFree(v109, 0, v455);
            v106[3] = 0;
          }
          if ( v106[5] )
          {
            v456 = (void *)v106[5];
            v110 = GetProcessHeap();
            HeapFree(v110, 0, v456);
            v106[5] = 0;
          }
          v111 = GetProcessHeap();
          HeapFree(v111, 0, v106);
        }
        v41 = (char *)v615;
      }
      else
      {
        v57 = -1073741823;
      }
    }
    else
    {
      v57 = -1073741811;
    }
    v3 = (unsigned int)&_ImageBase | v57;
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_386;
    v622 = 4;
    v611 = *(_DWORD *)(HIDWORD(v627) + 16);
    v112 = RtlUIntAdd(&v622);
    if ( v112 < 0
      || (v112 = RtlUIntAdd(&v622), v112 < 0)
      || (v112 = RtlUIntAdd(&v622), v112 < 0)
      || (v112 = RtlUIntAdd(&v622), v112 < 0)
      || (v112 = RtlUIntAdd(&v622), v113 = (void *)v622, v112 < 0) )
    {
      v113 = (void *)v519[3];
    }
    Src = v113;
    if ( v112 >= 0 )
    {
      *(_DWORD *)v445 = v113;
      v114 = GetProcessHeap();
      v115 = HeapAlloc(v114, 8u, *(SIZE_T *)v445);
      v116 = v115;
      if ( v115 )
      {
        HIDWORD(v629) = v115;
        *v115 = *(_DWORD *)HIDWORD(v627);
        v112 = RtlUIntAdd((char *)&v629 + 4);
        if ( v112 >= 0 )
        {
          *(_DWORD *)v445 = *(_DWORD *)HIDWORD(v627);
          memcpy((void *)HIDWORD(v629), *(const void **)(HIDWORD(v627) + 4), *(size_t *)v445);
          v112 = RtlUIntAdd((char *)&v629 + 4);
          if ( v112 >= 0 )
          {
            *(_DWORD *)HIDWORD(v629) = *(_DWORD *)(HIDWORD(v627) + 8);
            v112 = RtlUIntAdd((char *)&v629 + 4);
            if ( v112 >= 0 )
            {
              *(_DWORD *)v445 = *(_DWORD *)(HIDWORD(v627) + 8);
              memcpy((void *)HIDWORD(v629), *(const void **)(HIDWORD(v627) + 12), *(size_t *)v445);
              v112 = RtlUIntAdd((char *)&v629 + 4);
              if ( v112 >= 0 )
              {
                *(_DWORD *)HIDWORD(v629) = *(_DWORD *)(HIDWORD(v627) + 16);
                v112 = RtlUIntAdd((char *)&v629 + 4);
                if ( v112 >= 0 )
                {
                  *(_DWORD *)v445 = *(_DWORD *)(HIDWORD(v627) + 16);
                  memcpy((void *)HIDWORD(v629), *(const void **)(HIDWORD(v627) + 20), *(size_t *)v445);
                  v112 = RtlUIntAdd((char *)&v629 + 4);
                  if ( v112 >= 0 )
                  {
                    i = v116;
                    v116 = 0;
                    j = Src;
                  }
                }
              }
            }
          }
        }
        if ( v116 )
        {
          v117 = GetProcessHeap();
          HeapFree(v117, 0, v116);
        }
      }
      else
      {
        v112 = -1073741801;
      }
    }
    v3 = (unsigned int)&_ImageBase | v112;
    v635 = v3;
    if ( v3 < 0 )
      goto LABEL_386;
    Src = 0;
    v624 = 0;
    v564 = 8;
    v3 = (unsigned int)&_ImageBase | RtlUIntAdd(&v564);
    v635 = v3;
    if ( v3 < 0 )
    {
LABEL_208:
      v119 = v627;
LABEL_209:
      if ( v3 < 0 )
        goto LABEL_386;
      *(_DWORD *)v445 = v119;
      v120 = GetProcessHeap();
      v121 = HeapAlloc(v120, 8u, *(SIZE_T *)v445);
      if ( v121 )
      {
        v122 = v121;
        v604 = v121;
        v3 = (int)&_ImageBase;
      }
      else
      {
        v122 = v604;
        v3 = -805306345;
      }
      v635 = v3;
      if ( v3 < 0 )
        goto LABEL_386;
      if ( !i || !v122 )
      {
        v3 = -2147024809;
LABEL_385:
        v635 = v3;
        goto LABEL_386;
      }
      v526 = 0;
      v524[0] = i;
      v524[2] = j;
      v524[1] = v122;
      v525 = v119;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule) )
      {
        NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation");
        if ( NtQuerySystemInformation )
        {
          v3 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))NtQuerySystemInformation)(
                                             NtQuerySystemInformation,
                                             134,
                                             v524,
                                             20,
                                             0);
          v635 = v3;
          if ( v3 < 0 )
          {
            v119 = v627;
          }
          else
          {
            v119 = v525;
            LODWORD(v627) = v525;
          }
LABEL_251:
          if ( v3 == -805306333 )
          {
            v3 = -2147024774;
            goto LABEL_385;
          }
          if ( v3 < 0 )
          {
LABEL_386:
            v155 = (_DWORD *)v629;
LABEL_387:
            if ( v600 )
            {
              v464 = v600;
              v208 = GetProcessHeap();
              HeapFree(v208, 0, v464);
            }
            v209 = (_DWORD *)HIDWORD(v627);
            if ( HIDWORD(v627) )
            {
              if ( *(_DWORD *)(HIDWORD(v627) + 4) )
              {
                v465 = *(void **)(HIDWORD(v627) + 4);
                v210 = GetProcessHeap();
                HeapFree(v210, 0, v465);
                v209[1] = 0;
              }
              if ( v209[3] )
              {
                v466 = (void *)v209[3];
                v211 = GetProcessHeap();
                HeapFree(v211, 0, v466);
                v209[3] = 0;
              }
              if ( v209[5] )
              {
                v467 = (void *)v209[5];
                v212 = GetProcessHeap();
                HeapFree(v212, 0, v467);
                v209[5] = 0;
              }
              v213 = GetProcessHeap();
              HeapFree(v213, 0, v209);
            }
            if ( i )
            {
              v468 = i;
              v214 = GetProcessHeap();
              HeapFree(v214, 0, v468);
            }
            if ( v604 )
            {
              v469 = v604;
              v215 = GetProcessHeap();
              HeapFree(v215, 0, v469);
            }
            if ( v155 )
            {
              if ( v155[1] )
              {
                v470 = (void *)v155[1];
                v216 = GetProcessHeap();
                HeapFree(v216, 0, v470);
                v155[1] = 0;
              }
              if ( v155[3] )
              {
                v471 = (void *)v155[3];
                v217 = GetProcessHeap();
                HeapFree(v217, 0, v471);
                v155[3] = 0;
              }
              if ( v155[5] )
              {
                v472 = (void *)v155[5];
                v218 = GetProcessHeap();
                HeapFree(v218, 0, v472);
                v155[5] = 0;
              }
              v219 = GetProcessHeap();
              HeapFree(v219, 0, v155);
            }
            if ( v603 )
            {
              v473 = v603;
              v220 = GetProcessHeap();
              HeapFree(v220, 0, v473);
            }
            if ( v3 < 0 )
              goto LABEL_33;
            if ( !v581 )
              goto LABEL_413;
            if ( v583 )
            {
              v222 = *(_DWORD *)v583;
              v598 = (char *)v583;
              v3 = RtlUIntAdd(&v598);
              v635 = v3;
              if ( v3 < 0 )
              {
                v222 = v519[1];
                v223 = v502;
              }
              else
              {
                v223 = v222 != 0 ? (int *)v598 : 0;
              }
              if ( v3 >= 0 )
              {
                if ( v222 != 4 )
                  goto LABEL_64;
                v221 = *v223;
                v620 = v221;
LABEL_417:
                if ( v3 < 0 )
                  goto LABEL_33;
                if ( v221 == -805306333 )
                {
                  v221 = -2147024774;
                  v620 = -2147024774;
                }
                if ( v221 != -2147024774 )
                {
                  v3 = v221;
                  v635 = v221;
                  if ( v221 < 0 )
                    goto LABEL_33;
                }
                if ( v581 != (LPVOID)6 )
                  goto LABEL_413;
                if ( v583 )
                {
                  v224 = 0;
                  LODWORD(v629) = v583;
                  while ( 1 )
                  {
                    v3 = RtlUIntAdd(&v629);
                    v635 = v3;
                    if ( v3 < 0 )
                      break;
                    v3 = RtlUIntAdd(&v629);
                    v635 = v3;
                    if ( v3 < 0 )
                      break;
                    if ( ++v224 )
                    {
                      v225 = *(_DWORD *)v629;
                      v3 = RtlUIntAdd(&v629);
                      v635 = v3;
                      if ( v3 >= 0 )
                      {
                        v226 = v225 != 0 ? v629 : 0;
                        goto LABEL_438;
                      }
                      break;
                    }
                  }
                  v225 = v508;
                  v226 = v507;
LABEL_438:
                  if ( v3 < 0 )
                  {
                    v624 = v533;
                    v609 = v532;
                  }
                  else
                  {
                    if ( v225 != 8 )
                      goto LABEL_64;
                    v609 = *(void **)v226;
                    v624 = *(char **)(v226 + 4);
                  }
                }
                else
                {
                  v3 = -1073741811;
                  v635 = -1073741811;
                  v624 = v533;
                  v609 = v532;
                }
                if ( v3 < 0 )
                  goto LABEL_33;
                if ( v583 )
                {
                  v228 = 0;
                  v587 = (int *)v583;
                  while ( 1 )
                  {
                    v3 = RtlUIntAdd(&v587);
                    v635 = v3;
                    if ( v3 < 0 )
                      break;
                    v3 = RtlUIntAdd(&v587);
                    v635 = v3;
                    if ( v3 < 0 )
                      break;
                    if ( (unsigned int)++v228 >= 2 )
                    {
                      v229 = *v587;
                      v3 = RtlUIntAdd(&v587);
                      v635 = v3;
                      if ( v3 >= 0 )
                      {
                        v230 = v229 != 0 ? (void **)v587 : 0;
                        goto LABEL_456;
                      }
                      break;
                    }
                  }
                  v229 = v506;
                  v230 = v505;
LABEL_456:
                  if ( v3 >= 0 )
                  {
                    if ( v229 != 4 )
                      goto LABEL_64;
                    v227 = *v230;
                    goto LABEL_446;
                  }
                }
                else
                {
                  v3 = -1073741811;
                  v635 = -1073741811;
                }
                v227 = v537;
LABEL_446:
                v617 = v227;
                if ( v3 < 0 )
                  goto LABEL_33;
                if ( !v583 )
                {
                  v3 = -1073741811;
                  goto LABEL_65;
                }
                v231 = 0;
                v603 = v583;
                while ( 1 )
                {
                  v3 = RtlUIntAdd(&v603);
                  v635 = v3;
                  if ( v3 < 0 )
                    break;
                  v3 = RtlUIntAdd(&v603);
                  v635 = v3;
                  if ( v3 < 0 )
                    break;
                  if ( (unsigned int)++v231 >= 3 )
                  {
                    v232 = *(void **)v603;
                    Src = *(void **)v603;
                    v3 = RtlUIntAdd(&v603);
                    v635 = v3;
                    if ( v3 >= 0 )
                    {
                      v233 = v232 != 0 ? v603 : 0;
                      goto LABEL_466;
                    }
                    break;
                  }
                }
                v233 = v503;
                Src = v504;
LABEL_466:
                if ( v3 < 0 )
                  goto LABEL_33;
                v234 = (void **)v583;
                v235 = 0;
                v604 = v583;
                while ( 1 )
                {
                  v588 = *v234;
                  v3 = RtlUIntAdd(&v604);
                  v635 = v3;
                  if ( v3 < 0 )
                    break;
                  v3 = RtlUIntAdd(&v604);
                  v635 = v3;
                  if ( v3 < 0 )
                    break;
                  v234 = (void **)v604;
                  if ( (unsigned int)++v235 >= 4 )
                  {
                    v236 = *(_DWORD *)v604;
                    v3 = RtlUIntAdd(&v604);
                    v635 = v3;
                    if ( v3 >= 0 )
                    {
                      v237 = v236 != 0 ? (void **)v604 : 0;
                      goto LABEL_474;
                    }
                    break;
                  }
                }
                v236 = v519[12];
                v237 = (void **)v519[11];
LABEL_474:
                if ( v3 < 0 )
                {
                  v238 = (char *)v519[10];
                }
                else
                {
                  if ( v236 != 4 )
                    goto LABEL_64;
                  v238 = (char *)*v237;
                }
                v598 = v238;
                if ( v3 < 0 )
                  goto LABEL_33;
                v239 = (void **)v583;
                v240 = 0;
                v626 = (unsigned int)v583;
                while ( 1 )
                {
                  v588 = *v239;
                  v3 = RtlUIntAdd(&v626);
                  v635 = v3;
                  if ( v3 < 0 )
                    break;
                  v3 = RtlUIntAdd(&v626);
                  v635 = v3;
                  if ( v3 < 0 )
                    break;
                  v239 = (void **)v626;
                  if ( (unsigned int)++v240 >= 5 )
                  {
                    v241 = *(_DWORD *)v626;
                    v3 = RtlUIntAdd(&v626);
                    v635 = v3;
                    if ( v3 >= 0 )
                    {
                      v242 = v241 != 0 ? (void **)v626 : 0;
                      goto LABEL_486;
                    }
                    break;
                  }
                }
                v241 = v519[9];
                v242 = (void **)v519[8];
LABEL_486:
                if ( v3 < 0 )
                {
                  v243 = v575;
                }
                else
                {
                  if ( v241 != 4 )
                    goto LABEL_64;
                  v243 = *v242;
                }
                if ( v3 < 0 )
                  goto LABEL_33;
                if ( v602 != v609 || v590 != v624 )
                {
LABEL_413:
                  v3 = -1073425151;
                  goto LABEL_65;
                }
                v621 = v243;
                if ( (unsigned int)v598 <= 4 )
                {
                  if ( (unsigned int)Src <= 4 )
                  {
                    *(_DWORD *)v445 = Src;
                    v443 = v233;
                    v2 = v623;
                    memcpy(v623, v443, *(size_t *)v445);
                    v580 = v617;
                    if ( v620 )
                    {
                      v3 = v620;
                      v635 = v620;
                    }
                    goto LABEL_34;
                  }
                  v3 = -2147024774;
                  v635 = -2147024774;
                  v580 = v617;
                }
                else
                {
                  v3 = -2147024774;
                  v635 = -2147024774;
                  v580 = v617;
                }
LABEL_33:
                v2 = v623;
LABEL_34:
                v8 = lpMem;
                goto LABEL_35;
              }
            }
            else
            {
              v3 = -1073741811;
              v635 = -1073741811;
            }
            v221 = v620;
            goto LABEL_417;
          }
          v131 = 0;
          v635 = 0;
          v615 = (int)v604;
          if ( v119 >= 4 )
          {
            v133 = *(_DWORD *)v604;
            v611 = *(_DWORD *)v604;
            v132 = RtlUIntAdd(&v615);
            if ( v132 < 0 )
              goto LABEL_308;
            v132 = RtlUIntAdd(&v635);
            if ( v132 < 0 )
              goto LABEL_308;
            if ( (unsigned int)v627 - v635 >= v133 )
            {
              Src = (void *)v615;
              v132 = RtlUIntAdd(&v615);
              if ( v132 < 0 )
                goto LABEL_308;
              v132 = RtlUIntAdd(&v635);
              if ( v132 < 0 )
                goto LABEL_308;
              if ( (unsigned int)v627 - v635 >= 4 )
              {
                v134 = *(_DWORD *)v615;
                v591 = *(char **)v615;
                v132 = RtlUIntAdd(&v615);
                if ( v132 < 0 )
                  goto LABEL_308;
                v132 = RtlUIntAdd(&v635);
                if ( v132 < 0 )
                  goto LABEL_308;
                if ( (unsigned int)v627 - v635 >= v134 )
                {
                  v625 = v615;
                  v132 = RtlUIntAdd(&v615);
                  if ( v132 < 0 )
                    goto LABEL_308;
                  v132 = RtlUIntAdd(&v635);
                  if ( v132 < 0 )
                    goto LABEL_308;
                  if ( (unsigned int)v627 - v635 >= 4 )
                  {
                    v624 = *(char **)v615;
                    v132 = RtlUIntAdd(&v615);
                    if ( v132 < 0 )
                      goto LABEL_308;
                    v132 = RtlUIntAdd(&v635);
                    if ( v132 < 0 )
                      goto LABEL_308;
                    if ( (unsigned int)v627 - v635 >= (unsigned int)v624 )
                    {
                      v132 = RtlUIntAdd(&v635);
                      if ( v132 < 0 )
                        goto LABEL_308;
                      if ( (_DWORD)v627 == v635 )
                      {
                        v135 = v611;
                        if ( &v624[v134 + 12 + v611] == (char *)v627 )
                        {
                          *(_DWORD *)v445 = 24;
                          v136 = GetProcessHeap();
                          v137 = HeapAlloc(v136, 8u, *(SIZE_T *)v445);
                          v138 = v137;
                          if ( !v137 )
                          {
                            v132 = -1073741801;
LABEL_298:
                            if ( v132 >= 0 )
                            {
                              LODWORD(v629) = v131;
                              v131 = 0;
                            }
                            if ( v131 )
                            {
                              if ( v131[1] )
                              {
                                v460 = (void *)v131[1];
                                v151 = GetProcessHeap();
                                HeapFree(v151, 0, v460);
                                v131[1] = 0;
                              }
                              if ( v131[3] )
                              {
                                v461 = (void *)v131[3];
                                v152 = GetProcessHeap();
                                HeapFree(v152, 0, v461);
                                v131[3] = 0;
                              }
                              if ( v131[5] )
                              {
                                v462 = (void *)v131[5];
                                v153 = GetProcessHeap();
                                HeapFree(v153, 0, v462);
                                v131[5] = 0;
                              }
                              v154 = GetProcessHeap();
                              HeapFree(v154, 0, v131);
                            }
                            goto LABEL_308;
                          }
                          if ( Src )
                          {
                            *(_DWORD *)v445 = v135;
                            *v137 = v135;
                            v139 = GetProcessHeap();
                            v140 = HeapAlloc(v139, 8u, *(SIZE_T *)v445);
                            if ( !v140 )
                            {
LABEL_278:
                              v132 = -1073741801;
                              goto LABEL_290;
                            }
                            v138[1] = v140;
                            *(_DWORD *)v445 = v135;
                            memcpy(v140, Src, *(size_t *)v445);
                          }
                          else
                          {
                            *v137 = 0;
                            v137[1] = 0;
                          }
                          if ( v625 )
                          {
                            v141 = v591;
                            *(_DWORD *)v445 = v591;
                            v138[2] = v591;
                            v142 = GetProcessHeap();
                            v143 = HeapAlloc(v142, 8u, *(SIZE_T *)v445);
                            if ( !v143 )
                              goto LABEL_278;
                            v138[3] = v143;
                            *(_DWORD *)v445 = v141;
                            memcpy(v143, (const void *)v625, *(size_t *)v445);
                          }
                          else
                          {
                            v138[2] = 0;
                            v138[3] = 0;
                          }
                          if ( v615 )
                          {
                            v144 = v624;
                            *(_DWORD *)v445 = v624;
                            v138[4] = v624;
                            v145 = GetProcessHeap();
                            v146 = HeapAlloc(v145, 8u, *(SIZE_T *)v445);
                            if ( !v146 )
                              goto LABEL_278;
                            v138[5] = v146;
                            *(_DWORD *)v445 = v144;
                            memcpy(v146, (const void *)v615, *(size_t *)v445);
                          }
                          else
                          {
                            v138[4] = 0;
                            v138[5] = 0;
                          }
                          v131 = v138;
                          v138 = 0;
                          v132 = 0;
LABEL_290:
                          if ( v138 )
                          {
                            if ( v138[1] )
                            {
                              v457 = (void *)v138[1];
                              v147 = GetProcessHeap();
                              HeapFree(v147, 0, v457);
                              v138[1] = 0;
                            }
                            if ( v138[3] )
                            {
                              v458 = (void *)v138[3];
                              v148 = GetProcessHeap();
                              HeapFree(v148, 0, v458);
                              v138[3] = 0;
                            }
                            if ( v138[5] )
                            {
                              v459 = (void *)v138[5];
                              v149 = GetProcessHeap();
                              HeapFree(v149, 0, v459);
                              v138[5] = 0;
                            }
                            v150 = GetProcessHeap();
                            HeapFree(v150, 0, v138);
                          }
                          goto LABEL_298;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          v132 = -1073741762;
LABEL_308:
          v155 = (_DWORD *)v629;
          v3 = (unsigned int)&_ImageBase | v132;
          v635 = v3;
          if ( v3 < 0 )
            goto LABEL_387;
          v156 = 0;
          v572 = 0;
          v571 = 0;
          if ( !(_DWORD)v629 || (v157 = *(unsigned __int8 **)(v629 + 4), (v591 = (char *)v157) == 0) )
          {
            v3 = -805306355;
            v635 = -805306355;
            goto LABEL_387;
          }
          v158 = *(_DWORD *)v629;
          if ( !*(_DWORD *)v629 )
          {
            v3 = -805306355;
            goto LABEL_385;
          }
          v570 = 0;
          v159 = v158 - 8;
          *(_DWORD *)v445 = v159;
          *(_DWORD *)v596 = v159;
          v160 = GetProcessHeap();
          v161 = HeapAlloc(v160, 0, *(SIZE_T *)v445);
          v618 = v161;
          if ( !v161 )
            goto LABEL_347;
          v607 = v157;
          v644 = -1419157410;
          v162 = 0;
          j = v161;
          v645 = 133239679;
          v163 = 0;
          v164 = v159 & 7;
          if ( (v159 & 7) != 0 )
          {
            v626 = 0;
            v606 = 0;
            Src = 0;
            v165 = 56;
            do
            {
              v166 = *v157++;
              if ( v162 >= 4 )
                v626 |= v166 << v165;
              else
                v606 |= v166 << (v165 - 32);
              v165 -= 8;
              v162 = (int)Src + 1;
              Src = (void *)v162;
            }
            while ( v162 < v164 );
            v159 = *(_DWORD *)v596;
            v607 = v157;
            v167 = v606 ^ 0x92F65A5;
            v168 = v626 ^ 0x699A899C;
            HIDWORD(v629) = v606 ^ 0x92F65A5;
            v169 = 0;
            v635 = v626 ^ 0x699A899C;
            v624 = (char *)(v606 ^ 0x92F65A5);
            v616 = (LPVOID)(v626 ^ 0x699A899C);
            if ( v164 )
            {
              v170 = j;
              do
              {
                v611 = (int)(v170 + 1);
                if ( v169 >= 4 )
                {
                  v616 = (LPVOID)__ROL4__(v616, 8);
                  v171 = (char)v616;
                }
                else
                {
                  v624 = (char *)__ROL4__(v624, 8);
                  v171 = (char)v624;
                }
                *v170 = v171;
                ++v169;
                v170 = (_BYTE *)v611;
              }
              while ( v169 < v164 );
              v168 = v635;
              v159 = *(_DWORD *)v596;
              j = (LPVOID)v611;
              v167 = HIDWORD(v629);
            }
            if ( (unsigned int)v164 <= 4 )
            {
              v635 = 0;
              if ( (unsigned int)v164 < 4 )
                HIDWORD(v629) = v167 >> (8 * (4 - v164)) << (8 * (4 - v164));
            }
            else
            {
              v635 = v168 >> (8 * (8 - v164)) << (8 * (8 - v164));
            }
            v157 = (unsigned __int8 *)v607;
          }
          else
          {
            v626 = -1;
            v606 = 0;
            v635 = 0;
            HIDWORD(v629) = 0;
          }
          v625 = v159 >> 3;
          if ( v159 >> 3 )
          {
            v605 = HIWORD(v645);
            dwBytes_4 = 4991;
            v172 = v635;
            v622 = 24670;
            v628 = HIWORD(v644);
            v173 = v157 + 2;
            v611 = -1399295199;
            Src = (char *)j + 7;
            v624 = (char *)(v157 + 2);
            do
            {
              v174 = v173[2] << 8;
              v175 = *v173 | ((*(v173 - 1) | (*(v173 - 2) << 8)) << 8);
              v624 += 8;
              v176 = v173[1] | (v175 << 8);
              v177 = v173[5] | ((v173[4] | ((v173[3] | v174) << 8)) << 8);
              v635 = v176 ^ HIDWORD(v629) ^ v177 ^ v172 ^ 0xAC987321;
              v178 = (dwBytes_4 * __ROL4__(v635 + 1419157410, 5) + __ROL4__(v635, 10)) ^ v176 ^ HIDWORD(v629);
              v635 ^= v628 * __ROR4__(v178 + 133239679, 9) - __ROL4__(v178, 2);
              v179 = (v622 * (v635 - dwBytes_4) - (v635 >> 13)) ^ v178;
              v635 ^= v605 * __ROL4__(v179 ^ v628, 6) - __ROL4__(v179, 2);
              v180 = (133239679 - (v635 ^ 0xAB69605E)) ^ v179;
              v635 ^= (v628 * (v180 ^ dwBytes_4)) ^ __ROR4__(v180, 6);
              v181 = (v622 * __ROR4__(v635 + 133239679, 15) + __ROL4__(v635, 2)) ^ v180;
              v635 ^= v605 * __ROR4__(v181 + 1419157410, 14) - __ROL4__(v181, 8);
              v182 = (dwBytes_4 * __ROR4__(v635 ^ 0xAB69605E, 12)) ^ __ROR4__(v635, 10) ^ v181;
              v635 ^= (v182 >> 10) ^ (v628 * (v605 ^ v182));
              v183 = (v605 * (v622 + __ROR4__(~v635, 5))) ^ v182;
              v635 ^= (v183 - v605) ^ 0xAB69605E;
              v184 = ((v635 >> 2) + dwBytes_4 * __ROL4__(v635 ^ v605, 2)) ^ v183;
              v635 ^= v628 * __ROR4__(v184 - 133239679, 6) + __ROL4__(v184, 7);
              HIDWORD(v629) = (v622 * (v635 ^ dwBytes_4) + __ROR4__(v635, 9)) ^ v184;
              v185 = (__ROL4__(HIDWORD(v629) ^ v628, 5) * v605 + __ROL4__(HIDWORD(v629), 7)) ^ v635;
              HIDWORD(v629) ^= v611 ^ v185;
              v635 = (dwBytes_4 * (__ROR4__(HIDWORD(v629), 3) - v628)) ^ v185;
              HIDWORD(v629) ^= __ROR4__(v635 - 133239679, 1) * v622 - __ROR4__(v635, 6);
              v635 ^= __ROL4__(HIDWORD(v629) - 1419157410, 3) * v605 + __ROL4__(HIDWORD(v629), 14);
              v186 = __ROL4__(v635 - 1419157410, 15) * dwBytes_4 - __ROR4__(v635, 14);
              v187 = v186 ^ HIDWORD(v629) ^ v622;
              HIDWORD(v629) ^= v186;
              v635 ^= (HIDWORD(v629) >> 3) ^ (v628 * v187);
              v188 = Src;
              v189 = v606 ^ (__ROL4__(v635 ^ 0x7F1137F, 4) * v622) ^ __ROL4__(v635, 2) ^ HIDWORD(v629);
              v606 = v176;
              v190 = v626 ^ v635;
              *((char *)Src - 4) = v189;
              *v188 = v190;
              v191 = __ROR4__(v189, 8);
              *(v188 - 5) = v191;
              v192 = __ROR4__(v190, 8);
              *(v188 - 1) = v192;
              v193 = __ROR4__(v191, 8);
              *(v188 - 6) = v193;
              v194 = __ROR4__(v192, 8);
              *(v188 - 2) = v194;
              v195 = __ROR4__(v193, 8);
              v196 = __ROR4__(v194, 8);
              *(v188 - 7) = v195;
              *(v188 - 3) = v196;
              v172 = __ROR4__(v196, 8);
              v91 = v625-- == 1;
              Src = v188 + 8;
              v173 = (unsigned __int8 *)v624;
              HIDWORD(v629) = __ROR4__(v195, 8);
              v626 = v177;
            }
            while ( !v91 );
            v159 = *(_DWORD *)v596;
          }
          v197 = v618;
          for ( m = 0; m < v159; ++m )
            v163 ^= *((_BYTE *)v618 + m);
          if ( v163 == *(_QWORD *)&v591[v159] )
          {
            v199 = v570;
            v156 = v618;
            v197 = 0;
          }
          else
          {
            v156 = v571;
            v199 = -1073425151;
            v159 = v572;
          }
          if ( v197 )
          {
            v463 = v197;
            v200 = GetProcessHeap();
            HeapFree(v200, 0, v463);
          }
          if ( v199 >= 0 )
          {
            v603 = v156;
            v3 = (int)&_ImageBase;
            v156 = 0;
            v610 = v159;
          }
          else
          {
LABEL_347:
            v159 = v610;
            v3 = -805306367;
          }
          v635 = v3;
          if ( v156 )
          {
            v201 = GetProcessHeap();
            HeapFree(v201, 0, v156);
          }
          if ( v3 < 0 )
            goto LABEL_386;
          v599 = 0;
          v601 = v603;
          if ( v159 < 4 )
            goto LABEL_383;
          v611 = *(_DWORD *)v603;
          v202 = RtlUIntAdd(&v601);
          if ( v202 < 0 )
            goto LABEL_384;
          v202 = RtlUIntAdd(&v599);
          if ( v202 < 0 )
            goto LABEL_384;
          if ( v159 - (unsigned int)v599 < 4 )
            goto LABEL_383;
          v203 = *(_DWORD *)v601;
          v202 = RtlUIntAdd(&v601);
          if ( v202 < 0 )
            goto LABEL_384;
          v202 = RtlUIntAdd(&v599);
          if ( v202 < 0 )
            goto LABEL_384;
          if ( v610 - (unsigned int)v599 < v203 )
            goto LABEL_383;
          v202 = RtlUIntAdd(&v599);
          if ( v202 < 0 )
          {
LABEL_384:
            v3 = (unsigned int)&_ImageBase | v202;
            goto LABEL_385;
          }
          v204 = v601;
          if ( (char *)v603 + v610 < (char *)v601 + v203 || (unsigned int)v603 + v610 - v203 - (_DWORD)v601 >= 8 )
          {
LABEL_383:
            v202 = -1073741762;
            goto LABEL_384;
          }
          v205 = 0;
          v202 = 0;
          v616 = 0;
          v624 = 0;
          if ( v601 )
          {
            v202 = RtlUIntAdd(&v609);
            if ( v202 >= 0 )
            {
              v206 = v609;
              while ( v204 < v206 )
              {
                v202 = RtlUIntAdd(&v566);
                if ( v202 < 0 )
                  goto LABEL_384;
                if ( v566 > (unsigned int)v609 )
                  goto LABEL_376;
                v202 = RtlUIntAdd(&v565);
                if ( v202 < 0 )
                  goto LABEL_384;
                v534[2] = v565;
                v202 = RtlUIntAdd(&v588);
                if ( v202 < 0 )
                  goto LABEL_384;
                v204 = v588;
                v206 = v609;
                if ( v588 > v609 )
                  goto LABEL_376;
                v616 = (char *)v616 + 1;
              }
              if ( v204 == v206 )
              {
                v204 = v601;
                v205 = v624;
                goto LABEL_373;
              }
LABEL_376:
              v202 = -1073741811;
            }
            goto LABEL_384;
          }
LABEL_373:
          if ( v203 )
          {
            *(_DWORD *)v445 = v203;
            v207 = GetProcessHeap();
            v205 = (char *)HeapAlloc(v207, 8u, *(SIZE_T *)v445);
            v624 = v205;
            if ( !v205 )
            {
              v202 = -1073741801;
              goto LABEL_381;
            }
            v202 = 0;
          }
          if ( v204 )
          {
            *(_DWORD *)v445 = v203;
            memcpy(v205, v204, *(size_t *)v445);
            v205 = v624;
          }
          v583 = v205;
          v581 = v616;
LABEL_381:
          if ( v202 < 0 || (LPVOID)v611 == v581 )
            goto LABEL_384;
          goto LABEL_383;
        }
        LastError = GetLastError();
        v3 = LastError;
        v635 = LastError;
        v128 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v635 = v3;
          v128 = 1;
        }
        v119 = v627;
      }
      else
      {
        v127 = GetLastError();
        v3 = v127;
        v635 = v127;
        v128 = v127 < 0;
        if ( v127 > 0 )
        {
          v3 = (unsigned __int16)v127 | 0x80070000;
          v635 = v3;
          v128 = 1;
        }
      }
      if ( !v128 )
      {
        v3 = -2147467259;
        v635 = -2147467259;
      }
      goto LABEL_251;
    }
    if ( ((v564 + 7) & 0xFFFFFFF8) >= v564 )
    {
      v563 = (v564 + 7) & 0xFFFFFFF8;
      v3 = RtlUIntAdd(&v563);
      v118 = (HMODULE)v563;
      v635 = v3;
      if ( v3 >= 0 )
        goto LABEL_205;
    }
    else
    {
      v3 = -1073741675;
      v635 = -1073741675;
    }
    v118 = hModule[2];
LABEL_205:
    v616 = v118;
    if ( v3 >= 0 )
    {
      if ( lpMem && (unsigned int)v41 > 1 )
      {
        v123 = (int *)lpMem;
        v124 = 0;
        v606 = (unsigned int)lpMem;
        while ( 1 )
        {
          v611 = *v123;
          v3 = RtlUIntAdd(&v606);
          v635 = v3;
          if ( v3 < 0 )
            break;
          v3 = RtlUIntAdd(&v606);
          v635 = v3;
          if ( v3 < 0 )
            break;
          v123 = (int *)v606;
          if ( ++v124 )
          {
            v125 = *(void **)v606;
            v3 = RtlUIntAdd(&v606);
            v635 = v3;
            if ( v3 < 0 )
              goto LABEL_208;
            Src = v125;
            if ( (unsigned int)v41 <= 2 )
              goto LABEL_207;
            v126 = 0;
            v605 = (unsigned int)lpMem;
            while ( 1 )
            {
              v3 = RtlUIntAdd(&v605);
              v635 = v3;
              if ( v3 < 0 )
                break;
              v3 = RtlUIntAdd(&v605);
              v635 = v3;
              if ( v3 < 0 )
                break;
              if ( (unsigned int)++v126 >= 2 )
              {
                v3 = RtlUIntAdd(&v605);
                v635 = v3;
                break;
              }
            }
            if ( v3 < 0 )
              goto LABEL_208;
            v628 = 4;
            v3 = RtlUIntAdd(&v628);
            v635 = v3;
            if ( v3 < 0 )
              goto LABEL_208;
            v3 = RtlUIntAdd(&v628);
            v635 = v3;
            if ( v3 < 0 )
              goto LABEL_208;
            v3 = RtlUIntAdd(&v628);
            v635 = v3;
            if ( v3 < 0 )
              goto LABEL_208;
            v3 = RtlUIntAdd(&v628);
            v635 = v3;
            if ( v3 < 0 )
              goto LABEL_208;
            v3 = RtlUIntAdd(&v628);
            v635 = v3;
            if ( v3 < 0 )
              goto LABEL_208;
            if ( v628 > 0x400000 )
            {
              v3 = -2147418113;
              goto LABEL_385;
            }
            v119 = v628;
            LODWORD(v627) = v628;
            goto LABEL_209;
          }
        }
      }
      else
      {
LABEL_207:
        v3 = -1073741811;
        v635 = -1073741811;
      }
    }
    goto LABEL_208;
  }
  v8 = v529;
  v3 = -1073741801;
  v635 = -1073741801;
LABEL_35:
  v9 = v634;
LABEL_36:
  if ( v8 )
  {
    v446 = v8;
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v446);
  }
  if ( v583 )
  {
    v447 = v583;
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v447);
  }
  if ( v9 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v9);
  }
  if ( v597 )
  {
    v448 = v597;
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v448);
  }
  if ( v3 < 0 )
    goto LABEL_3;
  if ( v621 )
  {
    *(_DWORD *)v596 = 0;
    v619 = 0;
    v519[13] = 0;
    v519[14] = 0;
    v520 = 0;
    v553 = 0;
    v554 = 0;
    v555 = 0;
    *(_DWORD *)v445 = 160;
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 8u, *(SIZE_T *)v445);
    v588 = v20;
    if ( !v20 )
      goto LABEL_798;
    *(_DWORD *)v596 = v20;
    qmemcpy(v20, &unk_1043B4E8, 0xA0u);
    *(_DWORD *)v445 = 8;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, *(SIZE_T *)v445);
    v565 = v22;
    if ( !v22 )
      goto LABEL_798;
    v23 = v22;
    *v22 = dword_1043B588;
    v22[1] = dword_1043B58C;
    v619 = v22;
    v24 = __rdtsc();
    v611 = HIDWORD(v24);
    v566 = v24;
    v614 = 0;
    if ( (int)RtlUIntAdd(&v575) < 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(&v614)) & 0x80000000) != 0
      || (int)RtlUIntAdd(&v597) < 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(&v614)) & 0x80000000) != 0
      || (int)RtlUIntAdd(&v590) < 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(&v614)) & 0x80000000) != 0
      || (int)RtlUIntAdd(&v573) < 0
      || (((unsigned int)&_ImageBase | RtlUIntAdd(&v614)) & 0x80000000) != 0 )
    {
      v424 = v520;
LABEL_802:
      if ( v424 )
      {
        v498 = v424;
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v498);
      }
      if ( v555 )
      {
        v499 = v555;
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v499);
      }
      if ( *(_DWORD *)v596 )
      {
        v500 = *(void **)v596;
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v500);
      }
      if ( v23 )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v23);
      }
      goto LABEL_810;
    }
    v25 = v614;
    *(_DWORD *)v445 = v614;
    v26 = GetProcessHeap();
    v27 = HeapAlloc(v26, 8u, *(SIZE_T *)v445);
    lpMem = v27;
    if ( v27 )
    {
      if ( (int)RtlUIntAdd(&v512) >= 0 )
      {
        v621 = (char *)v27 + v25;
        if ( v27 + 2 <= (_DWORD *)((char *)v27 + v25) )
        {
          v28 = v512;
          *v27 = 4;
          *v28 = 4;
          v595 = v27;
          if ( (int)RtlUIntAdd(&v568) >= 0 && (int)RtlUIntAdd(&v595) >= 0 )
          {
            v244 = v595;
            if ( (int)RtlUIntAdd(&v511) >= 0 && v244 + 41 <= v621 )
            {
              v245 = v588;
              *v244 = 160;
              qmemcpy(v511, v245, 0xA0u);
              v246 = 0;
              v618 = lpMem;
              do
              {
                if ( (int)RtlUIntAdd(&v567) < 0 || (int)RtlUIntAdd(&v618) < 0 )
                  goto LABEL_800;
                v247 = v618;
                ++v246;
              }
              while ( v246 < 2 );
              if ( (int)RtlUIntAdd(&v510) >= 0 )
              {
                v248 = v621;
                if ( v247 + 3 <= v621 )
                {
                  v249 = v565;
                  v250 = v510;
                  *v247 = 8;
                  *v250 = *v249;
                  v250[1] = v249[1];
                  v621 = 0;
                  v625 = (unsigned int)lpMem;
                  do
                  {
                    if ( (int)RtlUIntAdd(&v576) < 0 || (int)RtlUIntAdd(&v625) < 0 )
                      goto LABEL_800;
                    v251 = (_DWORD *)v625;
                    v621 = (char *)v621 + 1;
                  }
                  while ( (unsigned int)v621 < 3 );
                  if ( (int)RtlUIntAdd(&v509) < 0 )
                    goto LABEL_800;
                  if ( v251 + 3 > v248 )
                    goto LABEL_800;
                  v252 = v509;
                  v253 = v566;
                  *v251 = 8;
                  *v252 = v253;
                  v252[1] = v611;
                  if ( (int)RtlUIntAdd(&v592) < 0 )
                    goto LABEL_800;
                  v594 = (void *)v592;
                  if ( (int)RtlUIntAdd(&v612) < 0 || (int)RtlUIntAdd(&v594) < 0 )
                    goto LABEL_800;
                  v254 = 0;
                  v601 = 0;
                  v255 = 0;
                  v617 = 0;
                  v616 = 0;
                  Src = 0;
                  v607 = 0;
                  v629 = 0LL;
                  j = 0;
                  v599 = 0;
                  v624 = 0;
                  v256 = __rdtsc();
                  v592 = HIDWORD(v256);
                  v612 = v256;
                  v562 = 8;
                  v257 = RtlUIntAdd(&v562);
                  if ( v257 >= 0 )
                  {
                    v621 = (void *)((v562 + 7) & 0xFFFFFFF8);
                    if ( (unsigned int)v621 >= v562 )
                    {
                      *(_DWORD *)v445 = (v562 + 7) & 0xFFFFFFF8;
                      v258 = GetProcessHeap();
                      v259 = HeapAlloc(v258, 8u, *(SIZE_T *)v445);
                      if ( v259 )
                      {
                        *v259 = 4;
                        v602 = v259;
                        v257 = RtlUIntAdd(&v602);
                        if ( v257 >= 0 )
                        {
                          *(_DWORD *)v602 = v614;
                          v257 = RtlUIntAdd(&v602);
                          if ( v257 >= 0 )
                          {
                            v260 = (char *)v621;
                            *(_DWORD *)v445 = v614;
                            v444 = lpMem;
                            *(_DWORD *)((char *)v621 + (_DWORD)v259 - 8) = v612;
                            v441 = v602;
                            *(_DWORD *)&v260[(_DWORD)v259 - 4] = v592;
                            memcpy(v441, v444, *(size_t *)v445);
                            v601 = v259;
                            v259 = 0;
                            v617 = v621;
                          }
                        }
                        if ( v259 )
                        {
                          v261 = GetProcessHeap();
                          HeapFree(v261, 0, v259);
                        }
                        v254 = (unsigned int)v617;
                      }
                      else
                      {
                        v257 = -1073741801;
                        v254 = 0;
                      }
                    }
                    else
                    {
                      v257 = -1073741675;
                    }
                  }
                  v262 = (unsigned int)&_ImageBase | v257;
                  if ( v262 < 0 )
                    goto LABEL_764;
                  v625 = 0;
                  if ( v601 )
                  {
                    if ( v254
                      && (*(_DWORD *)v445 = v254 + 8,
                          v592 = v254 + 8,
                          v264 = GetProcessHeap(),
                          v265 = (char *)HeapAlloc(v264, 0, *(SIZE_T *)v445),
                          (v618 = v265) != 0) )
                    {
                      v266 = 0;
                      for ( n = 0; n < v254; ++n )
                        v266 ^= *((_BYTE *)v601 + n);
                      v640 = -1313519016;
                      v641 = -937506025;
                      v598 = (char *)(v254 >> 3);
                      if ( v254 >> 3 )
                      {
                        HIDWORD(v627) = HIWORD(v641);
                        v628 = 19032;
                        v622 = 51991;
                        v268 = 0;
                        v612 = 2041282895;
                        v621 = 0;
                        v269 = (unsigned __int8 *)v601 + 2;
                        dwBytes_4 = HIWORD(v640);
                        v270 = -1;
                        v597 = 0;
                        v590 = (char *)v618 + 7;
                        v620 = (int)v601 + 2;
                        do
                        {
                          v271 = v269[1] | ((*v269 | ((*(v269 - 1) | (*(v269 - 2) << 8)) << 8)) << 8);
                          v272 = v620;
                          v273 = (*(unsigned __int8 *)(v620 + 4) | ((*(unsigned __int8 *)(v620 + 3) | (v269[2] << 8)) << 8)) << 8;
                          v620 += 8;
                          v274 = *(unsigned __int8 *)(v272 + 5) | v273;
                          v634 = (void *)(v271 ^ ((v274 ^ v270) - v628) ^ 0xC81ECB17 ^ v268);
                          v275 = (dwBytes_4 * __ROR4__((unsigned int)v634 ^ 0xC81ECB17, 15) + __ROR4__(v634, 7)) ^ v274 ^ v270;
                          v634 = (void *)((v622 * __ROR4__(v275 - 1313519016, 9) - __ROR4__(v275, 10)) ^ (unsigned int)v634);
                          v276 = (HIDWORD(v627) * __ROL4__(v622 ^ (unsigned int)v634, 4) + __ROL4__(v634, 5)) ^ v275;
                          v634 = (void *)((-937506025 - (v276 ^ 0xB1B54A58)) ^ (unsigned int)v634);
                          v277 = (dwBytes_4 * ((int)v634 - v628) - ((unsigned int)v634 >> 6)) ^ v276;
                          v278 = (v628 * (v622 ^ __ROR4__(v277, 15))) ^ (unsigned int)v634;
                          v279 = (v622 * (HIDWORD(v627) + __ROR4__(~v278, 3))) ^ v277;
                          v634 = (void *)((v279 + 937506025 - v628) ^ v278);
                          v280 = (dwBytes_4 * (HIDWORD(v627) ^ (unsigned int)v634)) ^ __ROR4__(v634, 10) ^ v279;
                          v634 = (void *)((v622 * __ROL4__(v628 ^ v280, 6)) ^ __ROR4__(v280, 3) ^ (unsigned int)v634);
                          v281 = (v628 * (__ROR4__(v634, 15) - HIDWORD(v627))) ^ v280;
                          v634 = (void *)((v281 >> 1) ^ (v628 * (HIDWORD(v627) ^ v281)) ^ (unsigned int)v634);
                          v634 = (void *)((v281 >> 15) ^ (v628 * __ROL4__(v281 - v622, 3)) ^ (unsigned int)v634);
                          v282 = (dwBytes_4 * ((int)v634 - v622) - ((unsigned int)v634 >> 13)) ^ v281;
                          v634 = (void *)((v622 * __ROR4__(-1313519016 - v282, 9)) ^ __ROR4__(v282, 11) ^ (unsigned int)v634);
                          v283 = ((unsigned int)v634 + 1313519016 - HIDWORD(v627)) ^ v282;
                          v634 = (void *)((v628 * (dwBytes_4 ^ v283) - __ROR4__(v283, 7)) ^ (unsigned int)v634);
                          v626 = (dwBytes_4 * __ROL4__(HIDWORD(v627) ^ (unsigned int)v634, 4) - __ROR4__(v634, 16)) ^ v283;
                          v634 = (void *)((v622 * __ROR4__(-1313519016 - v626, 10) + __ROR4__(v626, 4)) ^ (unsigned int)v634);
                          v626 ^= (__ROR4__((char *)v634 + 1313519016, 4) * HIDWORD(v627)) ^ __ROR4__(v634, 9);
                          v284 = (v628 * __ROL4__(v626 ^ 0xC81ECB17, 8) - __ROL4__(v626, 2)) ^ (unsigned int)v634;
                          v626 ^= __ROR4__(-937506025 - v284, 11) * dwBytes_4 - __ROR4__(v284, 12);
                          v285 = (v626 >> 8) ^ (v622 * (dwBytes_4 ^ v626)) ^ v284;
                          v286 = v590;
                          v287 = v612 ^ v285 ^ v626;
                          v288 = (unsigned int)v621 ^ v285;
                          v289 = (unsigned int)v597 ^ v287;
                          *(v590 - 4) = v288;
                          *v286 = v289;
                          v290 = __ROR4__(v288, 8);
                          *(v286 - 5) = v290;
                          v291 = __ROR4__(v289, 8);
                          *(v286 - 1) = v291;
                          v292 = __ROR4__(v290, 8);
                          *(v286 - 6) = v292;
                          v293 = __ROR4__(v291, 8);
                          *(v286 - 2) = v293;
                          v294 = __ROR4__(v292, 8);
                          v295 = __ROR4__(v293, 8);
                          *(v286 - 7) = v294;
                          *(v286 - 3) = v295;
                          v270 = __ROR4__(v295, 8);
                          v91 = v598-- == (char *)1;
                          v597 = (LPVOID)v274;
                          v269 = (unsigned __int8 *)v620;
                          v590 = v286 + 8;
                          v268 = __ROR4__(v294, 8);
                          v634 = (void *)v268;
                          v621 = (void *)v271;
                        }
                        while ( !v91 );
                        v254 = (unsigned int)v617;
                        v265 = (char *)v618;
                      }
                      *(_QWORD *)&v265[v254] = v266;
                      *(_DWORD *)v445 = 24;
                      v296 = GetProcessHeap();
                      v297 = HeapAlloc(v296, 8u, *(SIZE_T *)v445);
                      v298 = v297;
                      if ( v297 )
                      {
                        v299 = v592;
                        *(_DWORD *)v445 = v592;
                        *v297 = v592;
                        v300 = GetProcessHeap();
                        v301 = HeapAlloc(v300, 8u, *(SIZE_T *)v445);
                        if ( !v301 )
                          goto LABEL_541;
                        v298[1] = v301;
                        *(_DWORD *)v445 = v299;
                        memcpy(v301, v265, *(size_t *)v445);
                        v298[2] = 160;
                        LODWORD(v474) = 160;
                        v302 = GetProcessHeap();
                        v303 = HeapAlloc(v302, 8u, v474);
                        if ( !v303 )
                          goto LABEL_541;
                        v298[3] = v303;
                        *(_DWORD *)v445 = 8;
                        qmemcpy(v303, &unk_1043B448, 0xA0u);
                        v298[4] = 8;
                        v304 = GetProcessHeap();
                        v305 = HeapAlloc(v304, 8u, *(SIZE_T *)v445);
                        if ( v305 )
                        {
                          v298[5] = v305;
                          v263 = 0;
                          *v305 = dword_1043B440;
                          v625 = (unsigned int)v298;
                          v298 = 0;
                          v305[1] = dword_1043B444;
                        }
                        else
                        {
LABEL_541:
                          v263 = -1073741801;
                        }
                        if ( v298 )
                        {
                          if ( v298[1] )
                          {
                            v475 = (void *)v298[1];
                            v306 = GetProcessHeap();
                            HeapFree(v306, 0, v475);
                            v298[1] = 0;
                          }
                          if ( v298[3] )
                          {
                            v476 = (void *)v298[3];
                            v307 = GetProcessHeap();
                            HeapFree(v307, 0, v476);
                            v298[3] = 0;
                          }
                          if ( v298[5] )
                          {
                            v477 = (void *)v298[5];
                            v308 = GetProcessHeap();
                            HeapFree(v308, 0, v477);
                            v298[5] = 0;
                          }
                          v309 = GetProcessHeap();
                          HeapFree(v309, 0, v298);
                        }
                      }
                      else
                      {
                        v263 = -1073741801;
                      }
                      if ( v263 < 0 )
                      {
                        v255 = (const void **)v616;
                        v310 = (_DWORD *)v625;
                      }
                      else
                      {
                        v255 = (const void **)v625;
                        v310 = 0;
                        v616 = (LPVOID)v625;
                      }
                      v478 = v618;
                      v311 = GetProcessHeap();
                      HeapFree(v311, 0, v478);
                      if ( v310 )
                      {
                        if ( v310[1] )
                        {
                          v479 = (void *)v310[1];
                          v312 = GetProcessHeap();
                          HeapFree(v312, 0, v479);
                          v310[1] = 0;
                        }
                        if ( v310[3] )
                        {
                          v480 = (void *)v310[3];
                          v313 = GetProcessHeap();
                          HeapFree(v313, 0, v480);
                          v310[3] = 0;
                        }
                        if ( v310[5] )
                        {
                          v481 = (void *)v310[5];
                          v314 = GetProcessHeap();
                          HeapFree(v314, 0, v481);
                          v310[5] = 0;
                        }
                        v315 = GetProcessHeap();
                        HeapFree(v315, 0, v310);
                      }
                    }
                    else
                    {
                      v263 = -1073741823;
                    }
                  }
                  else
                  {
                    v263 = -1073741811;
                  }
                  v262 = (unsigned int)&_ImageBase | v263;
                  if ( v262 < 0 )
                    goto LABEL_763;
                  dwBytes_4 = 4;
                  v316 = RtlUIntAdd(&dwBytes_4);
                  if ( v316 < 0
                    || (v316 = RtlUIntAdd(&dwBytes_4), v316 < 0)
                    || (v316 = RtlUIntAdd(&dwBytes_4), v316 < 0)
                    || (v316 = RtlUIntAdd(&dwBytes_4), v316 < 0)
                    || (v316 = RtlUIntAdd(&dwBytes_4), v317 = (void *)dwBytes_4, v316 < 0) )
                  {
                    v317 = (void *)v519[7];
                  }
                  v621 = v317;
                  if ( v316 >= 0 )
                  {
                    *(_DWORD *)v445 = v317;
                    v318 = GetProcessHeap();
                    v319 = HeapAlloc(v318, 8u, *(SIZE_T *)v445);
                    v320 = v319;
                    if ( v319 )
                    {
                      *v319 = *v255;
                      v634 = v319;
                      v316 = RtlUIntAdd(&v634);
                      if ( v316 >= 0 )
                      {
                        *(_DWORD *)v445 = *v255;
                        memcpy(v634, v255[1], *(size_t *)v445);
                        v316 = RtlUIntAdd(&v634);
                        if ( v316 >= 0 )
                        {
                          *(_DWORD *)v634 = v255[2];
                          v316 = RtlUIntAdd(&v634);
                          if ( v316 >= 0 )
                          {
                            *(_DWORD *)v445 = v255[2];
                            memcpy(v634, v255[3], *(size_t *)v445);
                            v316 = RtlUIntAdd(&v634);
                            if ( v316 >= 0 )
                            {
                              *(_DWORD *)v634 = v255[4];
                              v316 = RtlUIntAdd(&v634);
                              if ( v316 >= 0 )
                              {
                                *(_DWORD *)v445 = v255[4];
                                memcpy(v634, v255[5], *(size_t *)v445);
                                v316 = RtlUIntAdd(&v634);
                                if ( v316 >= 0 )
                                {
                                  HIDWORD(v629) = v320;
                                  v320 = 0;
                                  Src = v621;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v320 )
                      {
                        v321 = GetProcessHeap();
                        HeapFree(v321, 0, v320);
                      }
                    }
                    else
                    {
                      v316 = -1073741801;
                    }
                  }
                  v262 = (unsigned int)&_ImageBase | v316;
                  if ( v262 < 0 )
                    goto LABEL_763;
                  v621 = 0;
                  v625 = 0;
                  v556 = 8;
                  v262 = (unsigned int)&_ImageBase | RtlUIntAdd(&v556);
                  if ( v262 < 0 )
                  {
LABEL_593:
                    v324 = v629;
LABEL_594:
                    if ( v262 < 0 )
                      goto LABEL_763;
                    *(_DWORD *)v445 = v324;
                    v325 = GetProcessHeap();
                    v326 = HeapAlloc(v325, 8u, *(SIZE_T *)v445);
                    if ( v326 )
                    {
                      v327 = v326;
                      v607 = v326;
                      v262 = (int)&_ImageBase;
                    }
                    else
                    {
                      v327 = v607;
                      v262 = -805306345;
                    }
                    v255 = (const void **)HIDWORD(v629);
                    if ( v262 < 0 )
                      goto LABEL_764;
                    if ( HIDWORD(v629) && v327 )
                    {
                      v523 = 0;
                      v521[2] = Src;
                      v521[0] = HIDWORD(v629);
                      v521[1] = v327;
                      v522 = v324;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", hModule)
                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule[0], "NtQuerySystemInformation")) != 0 )
                      {
                        v262 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))ProcAddress)(
                                                             ProcAddress,
                                                             134,
                                                             v521,
                                                             20,
                                                             0);
                        if ( v262 >= 0 )
                        {
                          v324 = v522;
                          LODWORD(v629) = v522;
                        }
                      }
                      else
                      {
                        v333 = GetLastError();
                        v262 = v333;
                        v334 = v333 < 0;
                        if ( v333 > 0 )
                        {
                          v262 = (unsigned __int16)v333 | 0x80070000;
                          v334 = 1;
                        }
                        if ( !v334 )
                          v262 = -2147467259;
                      }
                      if ( v262 == -805306333 )
                      {
                        v262 = -2147024774;
                        goto LABEL_764;
                      }
                      if ( v262 < 0 )
                        goto LABEL_764;
                      v336 = 0;
                      LODWORD(v627) = 0;
                      v613 = v607;
                      if ( v324 < 4 )
                        goto LABEL_634;
                      v338 = *(_DWORD *)v607;
                      v612 = *(_DWORD *)v607;
                      v337 = RtlUIntAdd(&v613);
                      if ( v337 < 0 || (v337 = RtlUIntAdd(&v627), v337 < 0) )
                      {
LABEL_687:
                        v262 = (unsigned int)&_ImageBase | v337;
                        if ( v262 >= 0 )
                        {
                          v360 = 0;
                          v573 = 0;
                          v568 = 0;
                          if ( j )
                          {
                            v361 = (unsigned __int8 *)*((_DWORD *)j + 1);
                            v576 = v361;
                            if ( v361 )
                            {
                              v362 = *(_DWORD *)j;
                              if ( *(_DWORD *)j )
                              {
                                v567 = 0;
                                v363 = v362 - 8;
                                *(_DWORD *)v445 = v363;
                                v609 = (void *)v363;
                                v364 = GetProcessHeap();
                                v365 = HeapAlloc(v364, 0, *(SIZE_T *)v445);
                                v597 = v365;
                                if ( !v365 )
                                  goto LABEL_725;
                                v602 = v361;
                                v642 = -1419157410;
                                v366 = v361;
                                v643 = 133239679;
                                v367 = 0;
                                v595 = v365;
                                v368 = v363 & 7;
                                if ( (v363 & 7) != 0 )
                                {
                                  v610 = 0;
                                  v612 = 0;
                                  v620 = 0;
                                  v369 = 0;
                                  do
                                  {
                                    v370 = *v366++;
                                    if ( v369 >= 4 )
                                      v620 |= v370 << v593;
                                    else
                                      v610 |= v370 << (v593 - 32);
                                    v593 -= 8;
                                    ++v369;
                                  }
                                  while ( v369 < v368 );
                                  v363 = (unsigned int)v609;
                                  v371 = v595;
                                  v602 = v366;
                                  v372 = v620 ^ 0x699A899C;
                                  v612 = 0;
                                  v373 = v610 ^ 0x92F65A5;
                                  v634 = (void *)(v610 ^ 0x92F65A5);
                                  dwBytes = v620 ^ 0x699A899C;
                                  v625 = v610 ^ 0x92F65A5;
                                  v618 = (LPVOID)(v620 ^ 0x699A899C);
                                  if ( v368 )
                                  {
                                    for ( ii = v612; ii < v368; ++ii )
                                    {
                                      v612 = (int)(v371 + 1);
                                      if ( ii >= 4 )
                                      {
                                        v618 = (LPVOID)__ROL4__(v618, 8);
                                        v375 = (char)v618;
                                      }
                                      else
                                      {
                                        v625 = __ROL4__(v625, 8);
                                        v375 = v625;
                                      }
                                      *v371 = v375;
                                      v371 = (_BYTE *)v612;
                                    }
                                    v372 = dwBytes;
                                    v363 = (unsigned int)v609;
                                    v595 = (_DWORD *)v612;
                                    v373 = (unsigned int)v634;
                                  }
                                  if ( (unsigned int)v368 <= 4 )
                                  {
                                    dwBytes = 0;
                                    if ( (unsigned int)v368 < 4 )
                                      v634 = (void *)(v373 >> (8 * (4 - v368)) << (8 * (4 - v368)));
                                  }
                                  else
                                  {
                                    dwBytes = v372 >> (8 * (8 - v368)) << (8 * (8 - v368));
                                  }
                                  v366 = (unsigned __int8 *)v602;
                                }
                                else
                                {
                                  v610 = 0;
                                  v620 = -1;
                                  v634 = 0;
                                  dwBytes = 0;
                                }
                                v621 = (void *)(v363 >> 3);
                                if ( v363 >> 3 )
                                {
                                  HIDWORD(v627) = 4991;
                                  dwBytes_4 = HIWORD(v642);
                                  v376 = v366 + 2;
                                  v626 = HIWORD(v643);
                                  v377 = dwBytes;
                                  v612 = -1399295199;
                                  v594 = (char *)v595 + 7;
                                  v625 = (unsigned int)(v366 + 2);
                                  do
                                  {
                                    v378 = v376[2] << 8;
                                    v379 = *v376 | ((*(v376 - 1) | (*(v376 - 2) << 8)) << 8);
                                    v625 += 8;
                                    v380 = v376[3] | v378;
                                    v592 = v376[1] | (v379 << 8);
                                    v381 = v376[5] | ((v376[4] | (v380 << 8)) << 8);
                                    dwBytes = v592 ^ (unsigned int)v634 ^ v381 ^ v377 ^ 0xAC987321;
                                    v634 = (void *)((HIDWORD(v627) * __ROL4__(dwBytes + 1419157410, 5)
                                                   + __ROL4__(dwBytes, 10)) ^ v592 ^ (unsigned int)v634);
                                    dwBytes ^= __ROR4__((char *)v634 + 133239679, 9) * dwBytes_4 - __ROL4__(v634, 2);
                                    v634 = (void *)((24670 * (dwBytes - HIDWORD(v627)) - (dwBytes >> 13)) ^ (unsigned int)v634);
                                    v382 = __ROL4__((unsigned int)v634 ^ dwBytes_4, 6) * v626 - __ROL4__(v634, 2);
                                    v634 = (void *)((133239679 - (v382 ^ dwBytes ^ 0xAB69605E)) ^ (unsigned int)v634);
                                    dwBytes ^= (dwBytes_4 * (HIDWORD(v627) ^ (unsigned int)v634)) ^ __ROR4__(v634, 6) ^ v382;
                                    v634 = (void *)((24670 * __ROR4__(dwBytes + 133239679, 15) + __ROL4__(dwBytes, 2)) ^ (unsigned int)v634);
                                    v383 = (__ROR4__((char *)v634 + 1419157410, 14) * v626 - __ROL4__(v634, 8)) ^ dwBytes;
                                    v634 = (void *)((HIDWORD(v627) * __ROR4__(v383 ^ 0xAB69605E, 12)) ^ __ROR4__(v383, 10) ^ (unsigned int)v634);
                                    v384 = ((unsigned int)v634 >> 10) ^ (dwBytes_4 * ((unsigned int)v634 ^ v626)) ^ v383;
                                    v634 = (void *)((v626 * (__ROR4__(~v384, 5) + 24670)) ^ (unsigned int)v634);
                                    dwBytes = ((int)v634 - v626) ^ 0xAB69605E ^ v384;
                                    v634 = (void *)(((dwBytes >> 2) + HIDWORD(v627) * __ROL4__(dwBytes ^ v626, 2)) ^ (unsigned int)v634);
                                    dwBytes ^= __ROR4__((char *)v634 - 133239679, 6) * dwBytes_4 + __ROL4__(v634, 7);
                                    v634 = (void *)((24670 * (HIDWORD(v627) ^ dwBytes) + __ROR4__(dwBytes, 9)) ^ (unsigned int)v634);
                                    v385 = (__ROL4__((unsigned int)v634 ^ dwBytes_4, 5) * v626 + __ROL4__(v634, 7)) ^ dwBytes;
                                    v634 = (void *)(v612 ^ (unsigned int)v634 ^ v385);
                                    dwBytes = (HIDWORD(v627) * (__ROR4__(v634, 3) - dwBytes_4)) ^ v385;
                                    v634 = (void *)((24670 * __ROR4__(dwBytes - 133239679, 1) - __ROR4__(dwBytes, 6)) ^ (unsigned int)v634);
                                    v386 = (__ROL4__((char *)v634 - 1419157410, 3) * v626 + __ROL4__(v634, 14)) ^ dwBytes;
                                    v634 = (void *)((HIDWORD(v627) * __ROL4__(v386 - 1419157410, 15) - __ROR4__(v386, 14)) ^ (unsigned int)v634);
                                    dwBytes = ((unsigned int)v634 >> 3) ^ (dwBytes_4 * ((unsigned int)v634 ^ 0x605E)) ^ v386;
                                    v387 = v594;
                                    v634 = (void *)(v610 ^ (24670 * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ __ROL4__(dwBytes, 2) ^ (unsigned int)v634);
                                    v388 = v634;
                                    v389 = v620 ^ dwBytes;
                                    *((char *)v594 - 4) = (char)v634;
                                    v390 = __ROR4__(v388, 8);
                                    *v387 = v389;
                                    v391 = __ROR4__(v389, 8);
                                    *(v387 - 5) = v390;
                                    v392 = v592;
                                    *(v387 - 1) = v391;
                                    v393 = __ROR4__(v390, 8);
                                    *(v387 - 6) = v393;
                                    v394 = __ROR4__(v391, 8);
                                    *(v387 - 2) = v394;
                                    v395 = __ROR4__(v393, 8);
                                    v396 = __ROR4__(v394, 8);
                                    *(v387 - 7) = v395;
                                    *(v387 - 3) = v396;
                                    v377 = __ROR4__(v396, 8);
                                    v91 = v621 == (void *)1;
                                    v621 = (char *)v621 - 1;
                                    v594 = v387 + 8;
                                    v376 = (unsigned __int8 *)v625;
                                    v634 = (void *)__ROR4__(v395, 8);
                                    v610 = v392;
                                    v620 = v381;
                                  }
                                  while ( !v91 );
                                  v363 = (unsigned int)v609;
                                }
                                v397 = v597;
                                for ( jj = 0; jj < v363; ++jj )
                                  v367 ^= *((_BYTE *)v597 + jj);
                                if ( v367 == *(_QWORD *)&v576[v363] )
                                {
                                  v399 = v567;
                                  v360 = v597;
                                  v397 = 0;
                                }
                                else
                                {
                                  v360 = v568;
                                  v399 = -1073425151;
                                  v363 = v573;
                                }
                                if ( v397 )
                                {
                                  v488 = v397;
                                  v400 = GetProcessHeap();
                                  HeapFree(v400, 0, v488);
                                }
                                if ( v399 >= 0 )
                                {
                                  v599 = v360;
                                  v262 = (int)&_ImageBase;
                                  v360 = 0;
                                  v624 = (char *)v363;
                                }
                                else
                                {
LABEL_725:
                                  v363 = (unsigned int)v624;
                                  v262 = -805306367;
                                }
                                if ( v360 )
                                {
                                  v401 = GetProcessHeap();
                                  HeapFree(v401, 0, v360);
                                }
                                if ( v262 < 0 )
                                  goto LABEL_763;
                                v600 = 0;
                                v617 = v599;
                                if ( v363 < 4 )
                                  goto LABEL_761;
                                v612 = *(_DWORD *)v599;
                                v402 = RtlUIntAdd(&v617);
                                if ( v402 < 0 )
                                  goto LABEL_762;
                                v402 = RtlUIntAdd(&v600);
                                if ( v402 < 0 )
                                  goto LABEL_762;
                                if ( v363 - (unsigned int)v600 < 4 )
                                  goto LABEL_761;
                                v403 = *(_DWORD *)v617;
                                v402 = RtlUIntAdd(&v617);
                                if ( v402 < 0 )
                                  goto LABEL_762;
                                v402 = RtlUIntAdd(&v600);
                                if ( v402 < 0 )
                                  goto LABEL_762;
                                if ( v363 - (unsigned int)v600 < v403 )
                                  goto LABEL_761;
                                v402 = RtlUIntAdd(&v600);
                                if ( v402 < 0 )
                                {
LABEL_762:
                                  v262 = (unsigned int)&_ImageBase | v402;
                                  goto LABEL_763;
                                }
                                v404 = v617;
                                if ( (char *)v599 + (int)v624 < (char *)v617 + v403
                                  || (unsigned int)v599 + v624 - (_BYTE *)v617 - v403 >= 8 )
                                {
LABEL_761:
                                  v402 = -1073741762;
                                  goto LABEL_762;
                                }
                                v405 = 0;
                                v402 = 0;
                                v618 = 0;
                                v625 = 0;
                                if ( v617 )
                                {
                                  v402 = RtlUIntAdd(&Src);
                                  if ( v402 >= 0 )
                                  {
                                    v406 = Src;
                                    while ( v404 < v406 )
                                    {
                                      v402 = RtlUIntAdd(&v540);
                                      if ( v402 < 0 )
                                        goto LABEL_762;
                                      if ( v540 > (unsigned int)Src )
                                        goto LABEL_754;
                                      v402 = RtlUIntAdd(&v539);
                                      if ( v402 < 0 )
                                        goto LABEL_762;
                                      v538 = v539;
                                      v402 = RtlUIntAdd(&v577);
                                      if ( v402 < 0 )
                                        goto LABEL_762;
                                      v404 = (void *)v577;
                                      v406 = Src;
                                      if ( v577 > (unsigned int)Src )
                                        goto LABEL_754;
                                      v618 = (char *)v618 + 1;
                                    }
                                    if ( v404 == v406 )
                                    {
                                      v404 = v617;
                                      v405 = (void *)v625;
                                      goto LABEL_751;
                                    }
LABEL_754:
                                    v402 = -1073741811;
                                  }
                                  goto LABEL_762;
                                }
LABEL_751:
                                if ( v403 )
                                {
                                  *(_DWORD *)v445 = v403;
                                  v407 = GetProcessHeap();
                                  v405 = HeapAlloc(v407, 8u, *(SIZE_T *)v445);
                                  v625 = (unsigned int)v405;
                                  if ( !v405 )
                                  {
                                    v402 = -1073741801;
                                    goto LABEL_759;
                                  }
                                  v402 = 0;
                                }
                                if ( v404 )
                                {
                                  *(_DWORD *)v445 = v403;
                                  memcpy(v405, v404, *(size_t *)v445);
                                  v405 = (void *)v625;
                                }
                                v555 = v405;
                                v553 = v618;
LABEL_759:
                                if ( v402 < 0 || (LPVOID)v612 == v553 )
                                  goto LABEL_762;
                                goto LABEL_761;
                              }
                            }
                          }
                          v262 = -805306355;
                        }
LABEL_763:
                        v255 = (const void **)HIDWORD(v629);
                        goto LABEL_764;
                      }
                      if ( (int)v629 - (int)v627 < v338 )
                        goto LABEL_634;
                      v594 = v613;
                      v337 = RtlUIntAdd(&v613);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      v337 = RtlUIntAdd(&v627);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      if ( (unsigned int)(v629 - v627) < 4 )
                        goto LABEL_634;
                      v339 = *(_DWORD *)v613;
                      v592 = *(_DWORD *)v613;
                      v337 = RtlUIntAdd(&v613);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      v337 = RtlUIntAdd(&v627);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      if ( (int)v629 - (int)v627 < v339 )
                        goto LABEL_634;
                      v621 = v613;
                      v337 = RtlUIntAdd(&v613);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      v337 = RtlUIntAdd(&v627);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      if ( (unsigned int)(v629 - v627) < 4 )
                        goto LABEL_634;
                      v625 = *(_DWORD *)v613;
                      v337 = RtlUIntAdd(&v613);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      v337 = RtlUIntAdd(&v627);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      if ( (int)v629 - (int)v627 < v625 )
                        goto LABEL_634;
                      v337 = RtlUIntAdd(&v627);
                      if ( v337 < 0 )
                        goto LABEL_687;
                      if ( (_DWORD)v629 != (_DWORD)v627 || (v340 = v612, v625 + 12 + v339 + v612 != (_DWORD)v629) )
                      {
LABEL_634:
                        v337 = -1073741762;
                        goto LABEL_687;
                      }
                      *(_DWORD *)v445 = 24;
                      v341 = GetProcessHeap();
                      v342 = HeapAlloc(v341, 8u, *(SIZE_T *)v445);
                      v343 = v342;
                      if ( !v342 )
                      {
                        v337 = -1073741801;
LABEL_677:
                        if ( v337 >= 0 )
                        {
                          j = v336;
                          v336 = 0;
                        }
                        if ( v336 )
                        {
                          if ( v336[1] )
                          {
                            v485 = (void *)v336[1];
                            v356 = GetProcessHeap();
                            HeapFree(v356, 0, v485);
                            v336[1] = 0;
                          }
                          if ( v336[3] )
                          {
                            v486 = (void *)v336[3];
                            v357 = GetProcessHeap();
                            HeapFree(v357, 0, v486);
                            v336[3] = 0;
                          }
                          if ( v336[5] )
                          {
                            v487 = (void *)v336[5];
                            v358 = GetProcessHeap();
                            HeapFree(v358, 0, v487);
                            v336[5] = 0;
                          }
                          v359 = GetProcessHeap();
                          HeapFree(v359, 0, v336);
                        }
                        goto LABEL_687;
                      }
                      if ( v594 )
                      {
                        *(_DWORD *)v445 = v340;
                        *v342 = v340;
                        v344 = GetProcessHeap();
                        v345 = HeapAlloc(v344, 8u, *(SIZE_T *)v445);
                        if ( !v345 )
                        {
LABEL_657:
                          v337 = -1073741801;
                          goto LABEL_669;
                        }
                        v343[1] = v345;
                        *(_DWORD *)v445 = v340;
                        memcpy(v345, v594, *(size_t *)v445);
                      }
                      else
                      {
                        *v342 = 0;
                        v342[1] = 0;
                      }
                      if ( v621 )
                      {
                        v346 = v592;
                        *(_DWORD *)v445 = v592;
                        v343[2] = v592;
                        v347 = GetProcessHeap();
                        v348 = HeapAlloc(v347, 8u, *(SIZE_T *)v445);
                        if ( !v348 )
                          goto LABEL_657;
                        v343[3] = v348;
                        *(_DWORD *)v445 = v346;
                        memcpy(v348, v621, *(size_t *)v445);
                      }
                      else
                      {
                        v343[2] = 0;
                        v343[3] = 0;
                      }
                      if ( v613 )
                      {
                        v349 = v625;
                        *(_DWORD *)v445 = v625;
                        v343[4] = v625;
                        v350 = GetProcessHeap();
                        v351 = HeapAlloc(v350, 8u, *(SIZE_T *)v445);
                        if ( !v351 )
                          goto LABEL_657;
                        v343[5] = v351;
                        *(_DWORD *)v445 = v349;
                        memcpy(v351, v613, *(size_t *)v445);
                      }
                      else
                      {
                        v343[4] = 0;
                        v343[5] = 0;
                      }
                      v336 = v343;
                      v343 = 0;
                      v337 = 0;
LABEL_669:
                      if ( v343 )
                      {
                        if ( v343[1] )
                        {
                          v482 = (void *)v343[1];
                          v352 = GetProcessHeap();
                          HeapFree(v352, 0, v482);
                          v343[1] = 0;
                        }
                        if ( v343[3] )
                        {
                          v483 = (void *)v343[3];
                          v353 = GetProcessHeap();
                          HeapFree(v353, 0, v483);
                          v343[3] = 0;
                        }
                        if ( v343[5] )
                        {
                          v484 = (void *)v343[5];
                          v354 = GetProcessHeap();
                          HeapFree(v354, 0, v484);
                          v343[5] = 0;
                        }
                        v355 = GetProcessHeap();
                        HeapFree(v355, 0, v343);
                      }
                      goto LABEL_677;
                    }
                    v262 = -2147024809;
LABEL_764:
                    if ( v601 )
                    {
                      v489 = v601;
                      v408 = GetProcessHeap();
                      HeapFree(v408, 0, v489);
                    }
                    v409 = v616;
                    if ( v616 )
                    {
                      if ( *((_DWORD *)v616 + 1) )
                      {
                        v490 = (void *)*((_DWORD *)v616 + 1);
                        v410 = GetProcessHeap();
                        HeapFree(v410, 0, v490);
                        v409[1] = 0;
                      }
                      if ( v409[3] )
                      {
                        v491 = (void *)v409[3];
                        v411 = GetProcessHeap();
                        HeapFree(v411, 0, v491);
                        v409[3] = 0;
                      }
                      if ( v409[5] )
                      {
                        v492 = (void *)v409[5];
                        v412 = GetProcessHeap();
                        HeapFree(v412, 0, v492);
                        v409[5] = 0;
                      }
                      v413 = GetProcessHeap();
                      HeapFree(v413, 0, v409);
                    }
                    if ( v255 )
                    {
                      v414 = GetProcessHeap();
                      HeapFree(v414, 0, v255);
                    }
                    if ( v607 )
                    {
                      v493 = v607;
                      v415 = GetProcessHeap();
                      HeapFree(v415, 0, v493);
                    }
                    v416 = j;
                    if ( j )
                    {
                      if ( *((_DWORD *)j + 1) )
                      {
                        v494 = (void *)*((_DWORD *)j + 1);
                        v417 = GetProcessHeap();
                        HeapFree(v417, 0, v494);
                        v416[1] = 0;
                      }
                      if ( v416[3] )
                      {
                        v495 = (void *)v416[3];
                        v418 = GetProcessHeap();
                        HeapFree(v418, 0, v495);
                        v416[3] = 0;
                      }
                      if ( v416[5] )
                      {
                        v496 = (void *)v416[5];
                        v419 = GetProcessHeap();
                        HeapFree(v419, 0, v496);
                        v416[5] = 0;
                      }
                      v420 = GetProcessHeap();
                      HeapFree(v420, 0, v416);
                    }
                    if ( v599 )
                    {
                      v497 = v599;
                      v421 = GetProcessHeap();
                      HeapFree(v421, 0, v497);
                    }
                    if ( v262 >= 0 )
                    {
                      v422 = (unsigned int)v553;
                      if ( v553 )
                      {
                        v423 = v555;
                        if ( v555 )
                        {
                          v621 = v555;
                          if ( (int)RtlUIntAdd(&v621) >= 0
                            && *v423 == 4
                            && *(*v423 != 0 ? (int *)v621 : 0) >= 0
                            && v422 > 1 )
                          {
                            v593 = (int)v423;
                            if ( (int)RtlUIntAdd(&v593) >= 0 )
                              RtlUIntAdd(&v593);
                          }
                        }
                      }
                    }
                    v3 = v635;
                    goto LABEL_800;
                  }
                  if ( ((v556 + 7) & 0xFFFFFFF8) >= v556 )
                  {
                    v561 = (v556 + 7) & 0xFFFFFFF8;
                    v262 = RtlUIntAdd(&v561);
                    v322 = (HMODULE)v561;
                    if ( v262 >= 0 )
                      goto LABEL_590;
                  }
                  else
                  {
                    v262 = -1073741675;
                  }
                  v322 = hModule[1];
LABEL_590:
                  v618 = v322;
                  if ( v262 >= 0 )
                  {
                    v323 = lpMem;
                    if ( lpMem )
                    {
                      v328 = (int *)lpMem;
                      v329 = 0;
                      v620 = (int)lpMem;
                      while ( 1 )
                      {
                        v612 = *v328;
                        v262 = RtlUIntAdd(&v620);
                        if ( v262 < 0 )
                          break;
                        v262 = RtlUIntAdd(&v620);
                        if ( v262 < 0 )
                          break;
                        v328 = (int *)v620;
                        if ( ++v329 )
                        {
                          v330 = *(void **)v620;
                          v262 = RtlUIntAdd(&v620);
                          if ( v262 >= 0 )
                          {
                            v621 = v330;
                            v331 = 0;
                            v610 = (unsigned int)v323;
                            while ( 1 )
                            {
                              v262 = RtlUIntAdd(&v610);
                              if ( v262 < 0 )
                                break;
                              v262 = RtlUIntAdd(&v610);
                              if ( v262 < 0 )
                                break;
                              if ( (unsigned int)++v331 >= 2 )
                              {
                                v262 = RtlUIntAdd(&v610);
                                if ( v262 < 0 )
                                  goto LABEL_593;
                                HIDWORD(v627) = 4;
                                v262 = RtlUIntAdd((char *)&v627 + 4);
                                if ( v262 < 0
                                  || (v262 = RtlUIntAdd((char *)&v627 + 4), v262 < 0)
                                  || (v262 = RtlUIntAdd((char *)&v627 + 4), v262 < 0)
                                  || (v262 = RtlUIntAdd((char *)&v627 + 4), v262 < 0)
                                  || (v332 = RtlUIntAdd((char *)&v627 + 4), v324 = HIDWORD(v627), v262 = v332, v332 < 0) )
                                {
                                  v324 = v519[6];
                                  if ( v262 < 0 )
                                    goto LABEL_593;
                                }
                                if ( v324 > 0x400000 )
                                {
                                  v262 = -2147418113;
                                  goto LABEL_763;
                                }
                                LODWORD(v629) = v324;
                                goto LABEL_594;
                              }
                            }
                          }
                          goto LABEL_593;
                        }
                      }
                    }
                    else
                    {
                      v262 = -1073741811;
                    }
                  }
                  goto LABEL_593;
                }
              }
            }
          }
        }
      }
LABEL_800:
      v424 = lpMem;
    }
    else
    {
LABEL_798:
      v424 = v520;
    }
    v23 = v619;
    goto LABEL_802;
  }
LABEL_810:
  v5 = (int *)v623;
  v2 = 0;
  v4 = v580;
  hMem = v623;
LABEL_4:
  if ( v2 )
  {
    LocalFree(v2);
    v5 = (int *)hMem;
  }
  if ( v3 >= 0 )
  {
    if ( v4 == (void *)4 )
    {
      v429 = *v5;
      v3 = v536;
      goto LABEL_821;
    }
    goto LABEL_817;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v3 = -1073418201;
    }
    else if ( v3 == -805306306 )
    {
      v3 = -1073418200;
      goto LABEL_818;
    }
    if ( v3 != -2147024774 )
      goto LABEL_818;
LABEL_817:
    v3 = -1073418210;
    goto LABEL_818;
  }
  v3 = -1073418222;
LABEL_818:
  v429 = v574;
LABEL_821:
  if ( v5 )
  {
    LocalFree(v5);
    hMem = 0;
  }
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (void *)v3,
      *(unsigned int *)&v445[4],
      *(const char **)&v445[8],
      (int)v501);
  if ( !v429 )
    return 0;
  v560 = 2;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v560) < 0 || v560 <= 0 )
    return 0;
  v430 = (int *)&v535[28];
  if ( !v535[28].Ptr )
  {
    ppvOut = 0;
    v646 = 0;
    CWRLObjectWithGITSite::Site<IUnknown>(v535, (void **)&punk);
    LOBYTE(v646) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v431 = IUnknown_QueryService(
             punk,
             &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
             &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
             &ppvOut);
    LOBYTE(v646) = 0;
    v432 = (void *)v431;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    if ( (int)v432 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1186,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v432,
        *(unsigned int *)&v445[4],
        *(const char **)&v445[8],
        (int)v501);
LABEL_836:
      v646 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      return v432;
    }
    v585 = 0;
    LOBYTE(v646) = 2;
    v433 = ppvOut;
    v637 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.PenWorkspace",
      0x2Eu,
      0x2Du);
    LOBYTE(v646) = 3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v585);
    v432 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, CHostExperienceManager **))(*(_DWORD *)v433 + 24))(
                     *(_DWORD *)(*(_DWORD *)v433 + 24),
                     v433,
                     v637,
                     &v585);
    LOBYTE(v646) = 2;
    v637 = 0;
    if ( (int)v432 < 0 )
    {
      v434 = 1191;
LABEL_835:
      wil::details::in1diag3::Return_Hr(
        v434,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v432,
        *(unsigned int *)&v445[4],
        *(const char **)&v445[8],
        (int)v501);
      LOBYTE(v646) = 0;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v585);
      goto LABEL_836;
    }
    v432 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
                     &v585,
                     v430);
    if ( (int)v432 < 0 )
    {
      v434 = 1193;
      goto LABEL_835;
    }
    LOBYTE(v646) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v585);
    v646 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  }
  if ( (unsigned int)dword_10439B30 > 5 && _tlgKeywordOn(&dword_10439B30, 0x400000000000LL) )
  {
    v557 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v436,
      (int)&byte_1005802B,
      0,
      v436,
      (int)&v557);
  }
  v437 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)*v430 + 24))(
                   *(_DWORD *)(*(_DWORD *)*v430 + 24),
                   *v430,
                   a2);
  v438 = v437;
  if ( (int)v437 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1200,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v437,
    *(unsigned int *)&v445[4],
    *(const char **)&v445[8],
    (int)v501);
  return v438;
}
