/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z @ 0x69933647
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30 (-s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z @ 0x69C6725A (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

void __thiscall CDesktopWatermark::s_GetEvaluationString(WCHAR *this)
{
  unsigned int v1; // edi
  HLOCAL v2; // esi
  int v3; // ebx
  unsigned int *v4; // eax
  bool v5; // bl
  unsigned __int8 v6; // bh
  unsigned int v7; // esi
  char v8; // al
  WCHAR *v9; // ecx
  LPVOID v10; // edx
  HANDLE v11; // eax
  HANDLE v12; // eax
  HANDLE v13; // eax
  HANDLE v14; // eax
  HANDLE ProcessHeap; // eax
  void *v16; // eax
  HANDLE v17; // eax
  _DWORD *v18; // eax
  unsigned __int64 v19; // kr00_8
  unsigned int v20; // edi
  unsigned int v21; // eax
  unsigned int v22; // edi
  unsigned int v23; // ecx
  char *v24; // eax
  char *v25; // ecx
  unsigned int v26; // edi
  void *v27; // ecx
  unsigned int v28; // edi
  unsigned int v29; // ecx
  unsigned int v30; // edi
  unsigned int v31; // eax
  int v32; // esi
  HANDLE v33; // eax
  unsigned int v34; // edi
  char *v35; // ecx
  _DWORD *v36; // esi
  int v37; // eax
  _DWORD *v38; // eax
  void *v39; // eax
  void *v40; // edi
  _DWORD *v41; // esi
  _DWORD *v42; // edx
  unsigned int v43; // edi
  _DWORD *v44; // ecx
  _DWORD *v45; // esi
  _DWORD *v46; // eax
  unsigned int v47; // edi
  int v48; // ecx
  _DWORD *v49; // esi
  _DWORD *v50; // esi
  _DWORD *v51; // eax
  _DWORD *v52; // esi
  _DWORD *v53; // eax
  void *v54; // eax
  unsigned int v55; // esi
  unsigned __int64 v56; // kr08_8
  int v57; // ebx
  HANDLE v58; // eax
  _DWORD *v59; // eax
  void *v60; // esi
  char *v61; // eax
  HANDLE v62; // eax
  int v63; // ebx
  HANDLE v64; // eax
  char *v65; // ebx
  unsigned __int8 v66; // cl
  unsigned int i; // edx
  int v68; // edx
  unsigned __int8 *v69; // esi
  int v70; // ebx
  int v71; // edi
  unsigned __int8 *v72; // eax
  int v73; // esi
  int v74; // esi
  int v75; // ebx
  int v76; // ebx
  int v77; // ebx
  unsigned int v78; // ebx
  unsigned int v79; // edx
  int v80; // ebx
  unsigned int v81; // ebx
  unsigned int v82; // ebx
  unsigned int v83; // ebx
  unsigned int v84; // ebx
  int v85; // ebx
  int v86; // ebx
  unsigned int v87; // ebx
  _BYTE *v88; // eax
  unsigned int v89; // edx
  unsigned int v90; // ebx
  int v91; // edx
  int v92; // ebx
  int v93; // edx
  int v94; // ebx
  int v95; // edx
  int v96; // ebx
  bool v97; // zf
  HANDLE v98; // eax
  _DWORD *v99; // eax
  _DWORD *v100; // esi
  unsigned __int8 *v101; // edi
  HANDLE v102; // eax
  void *v103; // eax
  HANDLE v104; // eax
  void *v105; // eax
  HANDLE v106; // eax
  _DWORD *v107; // eax
  HANDLE v108; // eax
  HANDLE v109; // eax
  HANDLE v110; // eax
  HANDLE v111; // eax
  _DWORD *v112; // esi
  HANDLE v113; // eax
  HANDLE v114; // eax
  HANDLE v115; // eax
  HANDLE v116; // eax
  HANDLE v117; // eax
  int v118; // ebx
  void *v119; // eax
  HANDLE v120; // eax
  _DWORD *v121; // eax
  void *v122; // esi
  HANDLE v123; // eax
  int v124; // eax
  unsigned int v125; // eax
  unsigned __int8 **v126; // ecx
  int v127; // esi
  void *v128; // esi
  int v129; // esi
  unsigned int v130; // esi
  HANDLE v131; // eax
  void *v132; // eax
  LPVOID v133; // ecx
  void *v134; // eax
  bool v135; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  void *LastError; // eax
  int v138; // eax
  _DWORD *v139; // edi
  unsigned int v140; // ebx
  char *v141; // ecx
  unsigned int *v142; // esi
  unsigned int v143; // ecx
  unsigned int v144; // esi
  unsigned int v145; // eax
  unsigned int v146; // esi
  HANDLE v147; // eax
  _DWORD *v148; // esi
  int v149; // ebx
  HANDLE v150; // eax
  void *v151; // eax
  unsigned int v152; // ebx
  HANDLE v153; // eax
  void *v154; // eax
  unsigned int v155; // ebx
  HANDLE v156; // eax
  void *v157; // eax
  HANDLE v158; // eax
  HANDLE v159; // eax
  HANDLE v160; // eax
  HANDLE v161; // eax
  HANDLE v162; // eax
  HANDLE v163; // eax
  HANDLE v164; // eax
  HANDLE v165; // eax
  _DWORD *v166; // edi
  void *v167; // esi
  void *v168; // ebx
  int v169; // edi
  unsigned int v170; // edi
  HANDLE v171; // eax
  void *v172; // eax
  unsigned __int8 v173; // dl
  int v174; // esi
  int v175; // ecx
  unsigned __int8 *v176; // edi
  char v177; // bl
  int v178; // eax
  unsigned __int8 *v179; // eax
  unsigned int v180; // eax
  unsigned int v181; // ebx
  int v182; // ecx
  unsigned __int8 *v183; // edi
  unsigned __int8 v184; // bl
  unsigned int v185; // eax
  unsigned int v186; // ecx
  unsigned __int8 *v187; // esi
  int v188; // edi
  int v189; // ebx
  unsigned __int8 *v190; // eax
  int v191; // esi
  int v192; // esi
  int v193; // ebx
  int v194; // ebx
  unsigned int v195; // eax
  unsigned int v196; // ebx
  int v197; // ebx
  unsigned int v198; // ebx
  int v199; // ebx
  int v200; // ebx
  int v201; // ebx
  unsigned int v202; // ebx
  int v203; // ebx
  unsigned int v204; // ebx
  _BYTE *v205; // eax
  unsigned int v206; // ebx
  unsigned int v207; // ecx
  int v208; // ebx
  int v209; // ecx
  int v210; // ebx
  int v211; // ecx
  int v212; // ebx
  int v213; // ecx
  LPVOID v214; // ecx
  unsigned int j; // eax
  int v216; // ebx
  HANDLE v217; // eax
  HANDLE v218; // eax
  char *v219; // esi
  int v220; // ebx
  unsigned int v221; // edi
  char *v222; // ecx
  unsigned __int8 *v223; // esi
  void *v224; // eax
  char *v225; // eax
  HANDLE v226; // eax
  HANDLE v227; // eax
  _DWORD *v228; // esi
  HANDLE v229; // eax
  HANDLE v230; // eax
  HANDLE v231; // eax
  HANDLE v232; // eax
  HANDLE v233; // eax
  HANDLE v234; // eax
  HANDLE v235; // eax
  HANDLE v236; // eax
  HANDLE v237; // eax
  HANDLE v238; // eax
  HANDLE v239; // eax
  int v240; // esi
  int *v241; // eax
  int v242; // eax
  int v243; // esi
  int v244; // esi
  int v245; // eax
  void *v246; // eax
  int v247; // esi
  int v248; // esi
  int v249; // esi
  void **v250; // eax
  int v251; // edi
  const void *v252; // esi
  unsigned int *v253; // ecx
  int v254; // edi
  int v255; // edi
  unsigned int *v256; // eax
  unsigned int v257; // eax
  unsigned int *v258; // ecx
  int v259; // edi
  int v260; // edi
  void **v261; // eax
  void *v262; // ecx
  HANDLE v263; // eax
  void *v264; // eax
  HANDLE v265; // eax
  _DWORD *v266; // eax
  void *v267; // edi
  unsigned __int64 v268; // kr10_8
  char *v269; // esi
  HANDLE v270; // eax
  LPVOID v271; // edi
  _DWORD *v272; // eax
  void *v273; // esi
  int v274; // edi
  _DWORD *v275; // edi
  const void *v276; // esi
  unsigned int v277; // edi
  _DWORD *v278; // esi
  unsigned __int8 *v279; // edi
  _DWORD *v280; // edx
  _DWORD *v281; // ecx
  unsigned __int8 *v282; // esi
  unsigned int v283; // edi
  _DWORD *v284; // esi
  unsigned __int8 **v285; // eax
  unsigned __int8 *v286; // ecx
  _DWORD *v287; // edi
  unsigned __int64 v288; // rax
  int v289; // esi
  HANDLE v290; // eax
  _DWORD *v291; // eax
  LPVOID v292; // eax
  char *v293; // ecx
  HANDLE v294; // eax
  int v295; // esi
  int v296; // esi
  unsigned int v297; // esi
  HANDLE v298; // eax
  unsigned __int8 v299; // cl
  unsigned int k; // edx
  int v301; // ebx
  int v302; // edx
  unsigned __int8 *v303; // esi
  int v304; // edi
  unsigned int v305; // eax
  int v306; // esi
  int v307; // esi
  int v308; // ebx
  int v309; // ebx
  int v310; // ebx
  int v311; // ebx
  int v312; // edx
  int v313; // ebx
  unsigned int v314; // ebx
  unsigned int v315; // ebx
  unsigned int v316; // ebx
  unsigned int v317; // ebx
  int v318; // ebx
  int v319; // ebx
  unsigned int v320; // ebx
  unsigned int v321; // edx
  _BYTE *v322; // eax
  unsigned int v323; // ebx
  int v324; // edx
  int v325; // ebx
  int v326; // edx
  int v327; // ebx
  int v328; // edx
  int v329; // ebx
  HANDLE v330; // eax
  _DWORD *v331; // eax
  _DWORD *v332; // edi
  int v333; // esi
  HANDLE v334; // eax
  void *v335; // eax
  HANDLE v336; // eax
  void *v337; // eax
  HANDLE v338; // eax
  _DWORD *v339; // eax
  HANDLE v340; // eax
  HANDLE v341; // eax
  HANDLE v342; // eax
  HANDLE v343; // eax
  HANDLE v344; // eax
  _DWORD *v345; // eax
  HANDLE v346; // eax
  HANDLE v347; // eax
  HANDLE v348; // eax
  HANDLE v349; // eax
  int v350; // esi
  void *v351; // eax
  HANDLE v352; // eax
  _DWORD *v353; // eax
  void *v354; // eax
  HANDLE v355; // eax
  int v356; // eax
  char *v357; // eax
  unsigned int v358; // edi
  HANDLE v359; // eax
  void *v360; // eax
  void *v361; // ecx
  void *v362; // edi
  unsigned __int8 *v363; // ecx
  int v364; // edi
  int v365; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v367; // eax
  signed int v368; // eax
  bool v369; // sf
  unsigned int v370; // esi
  char *v371; // ecx
  unsigned int *v372; // edx
  unsigned int v373; // ecx
  unsigned int v374; // edx
  unsigned int v375; // edi
  unsigned int v376; // edx
  unsigned int v377; // eax
  unsigned int v378; // edi
  HANDLE v379; // eax
  char *v380; // edi
  int v381; // esi
  HANDLE v382; // eax
  void *v383; // eax
  unsigned int v384; // esi
  HANDLE v385; // eax
  void *v386; // eax
  int v387; // esi
  HANDLE v388; // eax
  void *v389; // eax
  HANDLE v390; // eax
  HANDLE v391; // eax
  HANDLE v392; // eax
  HANDLE v393; // eax
  char *v394; // edi
  HANDLE v395; // eax
  HANDLE v396; // eax
  HANDLE v397; // eax
  HANDLE v398; // eax
  unsigned __int8 *v399; // esi
  int v400; // edi
  int v401; // edi
  HANDLE v402; // eax
  void *v403; // eax
  unsigned __int8 v404; // dl
  int v405; // edi
  int m; // ebx
  int v407; // eax
  _BYTE *v408; // ecx
  int n; // ebx
  char v410; // al
  unsigned int v411; // esi
  char *v412; // ecx
  unsigned __int8 *v413; // esi
  unsigned int v414; // ebx
  unsigned int v415; // ecx
  int v416; // edi
  int v417; // ebx
  unsigned __int8 *v418; // eax
  int v419; // esi
  int v420; // esi
  int v421; // ebx
  unsigned int v422; // ebx
  unsigned int v423; // ebx
  int v424; // ebx
  unsigned int v425; // ebx
  int v426; // ebx
  unsigned int v427; // ebx
  unsigned int v428; // ebx
  unsigned int v429; // ebx
  int v430; // ebx
  unsigned int v431; // ebx
  _BYTE *v432; // eax
  unsigned int v433; // ebx
  unsigned int v434; // ecx
  int v435; // ebx
  int v436; // ecx
  int v437; // ebx
  int v438; // ecx
  int v439; // ebx
  int v440; // ecx
  void *v441; // esi
  unsigned int v442; // eax
  unsigned int v443; // edi
  HANDLE v444; // eax
  LPVOID v445; // eax
  char *v446; // edi
  HANDLE v447; // eax
  int v448; // esi
  void *v449; // edi
  char *v450; // ecx
  unsigned int v451; // edi
  LPVOID v452; // eax
  HANDLE v453; // eax
  HANDLE v454; // eax
  _DWORD *v455; // edi
  HANDLE v456; // eax
  HANDLE v457; // eax
  HANDLE v458; // eax
  HANDLE v459; // eax
  HANDLE v460; // eax
  HANDLE v461; // eax
  _DWORD *v462; // edi
  HANDLE v463; // eax
  HANDLE v464; // eax
  HANDLE v465; // eax
  HANDLE v466; // eax
  HANDLE v467; // eax
  unsigned int v468; // edi
  _DWORD *v469; // esi
  int v470; // edi
  unsigned __int8 *v471; // eax
  HANDLE v472; // eax
  HANDLE v473; // eax
  HANDLE v474; // eax
  HANDLE v475; // eax
  unsigned int v476; // eax
  unsigned int v477; // edi
  void *v478; // [esp-Ch] [ebp-3E4h]
  void *v479; // [esp-Ch] [ebp-3E4h]
  void *v480; // [esp-Ch] [ebp-3E4h]
  const void *v481; // [esp-8h] [ebp-3E0h]
  const void *v482; // [esp-8h] [ebp-3E0h]
  unsigned __int8 *v483; // [esp-8h] [ebp-3E0h]
  _BYTE v484[12]; // [esp-4h] [ebp-3DCh]
  void *v485; // [esp-4h] [ebp-3DCh]
  void *v486; // [esp-4h] [ebp-3DCh]
  void *v487; // [esp-4h] [ebp-3DCh]
  void *v488; // [esp-4h] [ebp-3DCh]
  SIZE_T v489; // [esp-4h] [ebp-3DCh]
  void *v490; // [esp-4h] [ebp-3DCh]
  void *v491; // [esp-4h] [ebp-3DCh]
  void *v492; // [esp-4h] [ebp-3DCh]
  void *v493; // [esp-4h] [ebp-3DCh]
  void *v494; // [esp-4h] [ebp-3DCh]
  void *v495; // [esp-4h] [ebp-3DCh]
  void *v496; // [esp-4h] [ebp-3DCh]
  void *v497; // [esp-4h] [ebp-3DCh]
  void *v498; // [esp-4h] [ebp-3DCh]
  void *v499; // [esp-4h] [ebp-3DCh]
  void *v500; // [esp-4h] [ebp-3DCh]
  void *v501; // [esp-4h] [ebp-3DCh]
  void *v502; // [esp-4h] [ebp-3DCh]
  void *v503; // [esp-4h] [ebp-3DCh]
  void *v504; // [esp-4h] [ebp-3DCh]
  void *v505; // [esp-4h] [ebp-3DCh]
  void *v506; // [esp-4h] [ebp-3DCh]
  void *v507; // [esp-4h] [ebp-3DCh]
  void *v508; // [esp-4h] [ebp-3DCh]
  void *v509; // [esp-4h] [ebp-3DCh]
  void *v510; // [esp-4h] [ebp-3DCh]
  void *v511; // [esp-4h] [ebp-3DCh]
  void *v512; // [esp-4h] [ebp-3DCh]
  void *v513; // [esp-4h] [ebp-3DCh]
  void *v514; // [esp-4h] [ebp-3DCh]
  SIZE_T v515; // [esp-4h] [ebp-3DCh]
  void *v516; // [esp-4h] [ebp-3DCh]
  void *v517; // [esp-4h] [ebp-3DCh]
  void *v518; // [esp-4h] [ebp-3DCh]
  void *v519; // [esp-4h] [ebp-3DCh]
  void *v520; // [esp-4h] [ebp-3DCh]
  void *v521; // [esp-4h] [ebp-3DCh]
  void *v522; // [esp-4h] [ebp-3DCh]
  void *v523; // [esp-4h] [ebp-3DCh]
  void *v524; // [esp-4h] [ebp-3DCh]
  void *v525; // [esp-4h] [ebp-3DCh]
  void *v526; // [esp-4h] [ebp-3DCh]
  void *v527; // [esp-4h] [ebp-3DCh]
  void *v528; // [esp-4h] [ebp-3DCh]
  void *v529; // [esp-4h] [ebp-3DCh]
  void *v530; // [esp-4h] [ebp-3DCh]
  void *v531; // [esp-4h] [ebp-3DCh]
  void *v532; // [esp-4h] [ebp-3DCh]
  void *v533; // [esp-4h] [ebp-3DCh]
  void *v534; // [esp-4h] [ebp-3DCh]
  void *v535; // [esp-4h] [ebp-3DCh]
  void *v536; // [esp-4h] [ebp-3DCh]
  void *v537; // [esp-4h] [ebp-3DCh]
  void *v538; // [esp-4h] [ebp-3DCh]
  void *v539; // [esp-4h] [ebp-3DCh]
  void *v540; // [esp-4h] [ebp-3DCh]
  void *v541; // [esp-4h] [ebp-3DCh]
  unsigned __int8 *v542; // [esp-4h] [ebp-3DCh]
  void *v543; // [esp-4h] [ebp-3DCh]
  void *v544; // [esp-4h] [ebp-3DCh]
  unsigned int *v545; // [esp+0h] [ebp-3D8h]
  const unsigned __int16 *v546; // [esp+4h] [ebp-3D4h]
  size_t *v547; // [esp+8h] [ebp-3D0h]
  size_t *v548; // [esp+8h] [ebp-3D0h]
  void **v549; // [esp+10h] [ebp-3C8h]
  int v550; // [esp+18h] [ebp-3C0h]
  void *v551; // [esp+20h] [ebp-3B8h]
  const void *v552; // [esp+24h] [ebp-3B4h]
  unsigned int v553; // [esp+28h] [ebp-3B0h]
  void *v554; // [esp+2Ch] [ebp-3ACh]
  int *v555; // [esp+30h] [ebp-3A8h]
  int v556; // [esp+34h] [ebp-3A4h]
  unsigned int v557; // [esp+38h] [ebp-3A0h]
  unsigned int *v558; // [esp+3Ch] [ebp-39Ch]
  int v559; // [esp+40h] [ebp-398h]
  unsigned int v560; // [esp+48h] [ebp-390h]
  void **v561; // [esp+4Ch] [ebp-38Ch]
  int v562; // [esp+50h] [ebp-388h]
  int v563; // [esp+54h] [ebp-384h]
  int v564; // [esp+58h] [ebp-380h]
  unsigned int v565[3]; // [esp+68h] [ebp-370h] BYREF
  _DWORD *v566; // [esp+74h] [ebp-364h]
  int v567; // [esp+78h] [ebp-360h]
  unsigned int v568[3]; // [esp+7Ch] [ebp-35Ch] BYREF
  unsigned __int8 *v569; // [esp+88h] [ebp-350h]
  int v570; // [esp+8Ch] [ebp-34Ch]
  unsigned int v571; // [esp+90h] [ebp-348h]
  unsigned int v572; // [esp+94h] [ebp-344h]
  unsigned int v573; // [esp+98h] [ebp-340h]
  unsigned int v574; // [esp+9Ch] [ebp-33Ch]
  void *v575; // [esp+A0h] [ebp-338h]
  char *v576; // [esp+A4h] [ebp-334h]
  unsigned int v577; // [esp+A8h] [ebp-330h]
  unsigned int v578; // [esp+ACh] [ebp-32Ch]
  unsigned int v579; // [esp+B0h] [ebp-328h]
  char *v580; // [esp+B4h] [ebp-324h]
  unsigned int v581; // [esp+B8h] [ebp-320h]
  void *v582; // [esp+BCh] [ebp-31Ch]
  int v583; // [esp+C0h] [ebp-318h]
  HMODULE phModule[3]; // [esp+C4h] [ebp-314h] BYREF
  void *v585; // [esp+D0h] [ebp-308h]
  unsigned int v586; // [esp+D4h] [ebp-304h]
  int v587; // [esp+D8h] [ebp-300h]
  LPVOID v588; // [esp+DCh] [ebp-2FCh]
  unsigned int v589; // [esp+E0h] [ebp-2F8h] BYREF
  unsigned int v590; // [esp+E4h] [ebp-2F4h] BYREF
  unsigned int v591; // [esp+E8h] [ebp-2F0h] BYREF
  unsigned int v592; // [esp+ECh] [ebp-2ECh] BYREF
  unsigned int v593; // [esp+F0h] [ebp-2E8h] BYREF
  LPWSTR lpBuffer; // [esp+F4h] [ebp-2E4h]
  unsigned int v595; // [esp+F8h] [ebp-2E0h]
  unsigned int v596; // [esp+FCh] [ebp-2DCh] BYREF
  HMODULE hModule; // [esp+100h] [ebp-2D8h] BYREF
  LPVOID v598; // [esp+104h] [ebp-2D4h]
  int v599; // [esp+108h] [ebp-2D0h]
  LPVOID v600; // [esp+10Ch] [ebp-2CCh]
  int v601; // [esp+110h] [ebp-2C8h]
  HLOCAL hMem; // [esp+114h] [ebp-2C4h]
  void *v603; // [esp+118h] [ebp-2C0h]
  LPVOID v604; // [esp+11Ch] [ebp-2BCh]
  LPVOID v605; // [esp+120h] [ebp-2B8h]
  unsigned __int64 v606; // [esp+124h] [ebp-2B4h] BYREF
  LPVOID v607; // [esp+12Ch] [ebp-2ACh]
  LPVOID v608; // [esp+130h] [ebp-2A8h]
  unsigned __int8 *dwBytes; // [esp+134h] [ebp-2A4h] BYREF
  unsigned int dwBytes_4; // [esp+138h] [ebp-2A0h]
  int v611; // [esp+13Ch] [ebp-29Ch] BYREF
  LPVOID v612; // [esp+140h] [ebp-298h]
  LPVOID v613; // [esp+144h] [ebp-294h]
  LPVOID v614; // [esp+148h] [ebp-290h]
  LPVOID v615; // [esp+14Ch] [ebp-28Ch]
  LPVOID Src[2]; // [esp+150h] [ebp-288h] BYREF
  SIZE_T v617; // [esp+158h] [ebp-280h] BYREF
  LPVOID v618; // [esp+160h] [ebp-278h]
  void *v619; // [esp+164h] [ebp-274h] BYREF
  unsigned int Size; // [esp+168h] [ebp-270h] BYREF
  char *Size_4; // [esp+16Ch] [ebp-26Ch] BYREF
  _DWORD *v622; // [esp+170h] [ebp-268h]
  void *v623; // [esp+174h] [ebp-264h]
  int v624; // [esp+178h] [ebp-260h]
  LPVOID v625; // [esp+17Ch] [ebp-25Ch]
  LPVOID v626; // [esp+180h] [ebp-258h] BYREF
  int v627; // [esp+184h] [ebp-254h]
  unsigned int v628; // [esp+188h] [ebp-250h] BYREF
  LPVOID v629; // [esp+18Ch] [ebp-24Ch] BYREF
  void *v630; // [esp+190h] [ebp-248h] BYREF
  unsigned __int8 *v631; // [esp+194h] [ebp-244h]
  unsigned int v632; // [esp+198h] [ebp-240h] BYREF
  wchar_t psz[2]; // [esp+19Ch] [ebp-23Ch] BYREF
  SIZE_T v634; // [esp+1A0h] [ebp-238h] BYREF
  LPVOID lpMem; // [esp+1A8h] [ebp-230h] BYREF
  void *v636; // [esp+1ACh] [ebp-22Ch] BYREF
  int v637; // [esp+1B0h] [ebp-228h]
  SIZE_T v638; // [esp+1B4h] [ebp-224h] BYREF
  unsigned int v639; // [esp+1BCh] [ebp-21Ch]
  int v640; // [esp+1C0h] [ebp-218h]
  unsigned int v641; // [esp+1C4h] [ebp-214h]
  int v642; // [esp+1C8h] [ebp-210h]
  unsigned int v643; // [esp+1CCh] [ebp-20Ch] BYREF
  WCHAR v644[128]; // [esp+1D0h] [ebp-208h] BYREF
  WCHAR Buffer[130]; // [esp+2D0h] [ebp-108h] BYREF

  lpBuffer = this;
  v1 = 0;
  hMem = 0;
  v595 = 0;
  v601 = 0;
  v603 = 0;
  v619 = 0;
  *(_DWORD *)v484 = 4;
  v2 = LocalAlloc(0x40u, *(SIZE_T *)v484);
  v623 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_3:
    v4 = (unsigned int *)hMem;
    v603 = hModule;
    goto LABEL_4;
  }
  v605 = 0;
  v604 = 0;
  phModule[1] = 0;
  LODWORD(v617) = 0;
  v628 = 0;
  phModule[2] = 0;
  v585 = 0;
  v598 = 0;
  v599 = 0;
  v600 = 0;
  *(_DWORD *)v484 = 160;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v484);
  v611 = -1;
  v3 = -1073741801;
  v615 = v16;
  dwBytes_4 = 56;
  if ( !v16 )
  {
    v10 = v585;
    v636 = (void *)-1073741801;
    goto LABEL_29;
  }
  v605 = v16;
  qmemcpy(v16, &unk_69D42CB8, 0xA0u);
  *(_DWORD *)v484 = 8;
  v17 = GetProcessHeap();
  v18 = HeapAlloc(v17, 8u, *(SIZE_T *)v484);
  v607 = v18;
  if ( !v18 )
    goto LABEL_45;
  *v18 = dword_69D42D58;
  v18[1] = dword_69D42D5C;
  v604 = v18;
  v19 = __rdtsc();
  v606 = __PAIR64__(v19, HIDWORD(v19));
  v3 = RtlUIntAdd(&v632);
  v636 = (void *)v3;
  if ( v3 < 0 )
    goto LABEL_46;
  v641 = v632;
  v20 = v632;
  Size = v632;
  v3 = RtlUIntAdd(&v632);
  v636 = (void *)v3;
  if ( v3 < 0 )
    goto LABEL_46;
  v21 = v632 + v20;
  if ( v632 + v20 < v20 )
    v22 = -1;
  else
    v22 = v632 + v20;
  v3 = v21 < Size ? -805306219 : 0x10000000;
  v636 = (void *)v3;
  if ( v21 >= v641 )
  {
    v3 = RtlUIntAdd(&v632);
    v636 = (void *)v3;
    if ( v3 < 0 )
      goto LABEL_46;
    v23 = v632 + v22;
    v625 = (LPVOID)(v632 + v22 < v22 ? -1 : v632 + v22);
    v3 = v23 < v22 ? -805306219 : 0x10000000;
    v636 = (void *)v3;
    if ( v23 >= v22 )
    {
      v3 = RtlUIntAdd(&v632);
      v636 = (void *)v3;
      if ( v3 < 0 )
        goto LABEL_46;
      v24 = (char *)v625;
      v25 = (char *)v625 + v632;
      if ( (char *)v625 + v632 < v625 )
      {
        v26 = -1;
        v625 = (LPVOID)-1;
      }
      else
      {
        v26 = (unsigned int)v625 + v632;
        v625 = (char *)v625 + v632;
      }
      v3 = v25 < v24 ? -805306219 : 0x10000000;
      v636 = (void *)v3;
      if ( v25 >= v24 )
      {
        if ( StringCchLengthW((STRSAFE_PCNZWCH)&v632, *(size_t *)&v484[4], v547) < 0 )
        {
          v3 = -1073741762;
          goto LABEL_45;
        }
        v3 = RtlUIntAdd(&Size);
        v636 = (void *)v3;
        if ( v3 < 0 )
          goto LABEL_46;
        v27 = (void *)(Size + v26);
        if ( Size + v26 < v26 )
        {
          v28 = -1;
          v608 = (LPVOID)-1;
        }
        else
        {
          v28 = Size + v26;
          v608 = v27;
        }
        v3 = v27 < v625 ? -805306219 : 0x10000000;
        v636 = (void *)v3;
        if ( v27 >= v625 )
        {
          v3 = RtlUIntAdd(&v632);
          v636 = (void *)v3;
          if ( v3 < 0 )
            goto LABEL_46;
          v29 = v632 + v28;
          v30 = v632 + v28 < v28 ? -1 : v632 + v28;
          v3 = v29 < (unsigned int)v608 ? -805306219 : 0x10000000;
          v636 = (void *)v3;
          if ( v29 >= (unsigned int)v608 )
          {
            v3 = RtlUIntAdd(&v632);
            v636 = (void *)v3;
            if ( v3 < 0 )
              goto LABEL_46;
            v31 = v632 + v30;
            if ( v632 + v30 < v30 )
            {
              v32 = -1;
              v627 = -1;
            }
            else
            {
              v32 = v632 + v30;
              v627 = v632 + v30;
            }
            v3 = v31 < v30 ? -805306219 : 0x10000000;
            v636 = (void *)v3;
            if ( v31 >= v30 )
            {
              *(_DWORD *)v484 = v32;
              v33 = GetProcessHeap();
              lpMem = HeapAlloc(v33, 8u, *(SIZE_T *)v484);
              if ( !lpMem )
              {
                v3 = -1073741801;
LABEL_45:
                v636 = (void *)v3;
LABEL_46:
                lpMem = v585;
LABEL_47:
                v2 = v623;
                goto LABEL_28;
              }
              v34 = 0;
              LODWORD(v634) = 0;
              v3 = RtlUIntAdd(&v643);
              v35 = (char *)lpMem + v32;
              v636 = (void *)v3;
              v36 = lpMem;
              v37 = 0;
              Src[0] = v35;
              if ( v3 < 0 )
              {
                Src[0] = v35;
              }
              else
              {
                if ( (char *)lpMem + 8 > v35 )
                  goto LABEL_84;
                v38 = (_DWORD *)v643;
                *(_DWORD *)lpMem = 4;
                *v38 = 0;
                v37 = 1;
                v34 = 1;
                LODWORD(v634) = 1;
              }
              if ( v3 < 0 )
                goto LABEL_96;
              v625 = 0;
              *(_DWORD *)psz = v36;
              if ( v37 )
              {
                while ( 1 )
                {
                  v3 = RtlUIntAdd(&v632);
                  v636 = (void *)v3;
                  if ( v3 < 0 )
                    break;
                  v581 = v632;
                  v3 = RtlUIntAdd(psz);
                  v636 = (void *)v3;
                  if ( v3 < 0 )
                    break;
                  v36 = *(_DWORD **)psz;
                  v625 = (char *)v625 + 1;
                  if ( (unsigned int)v625 >= v34 )
                    goto LABEL_93;
                }
                v10 = lpMem;
                goto LABEL_100;
              }
LABEL_93:
              v39 = (void *)RtlUIntAdd(&v643);
              v10 = lpMem;
              v3 = (int)v39;
              v636 = v39;
              if ( (int)v39 >= 0 )
              {
                if ( v36 + 41 <= (_DWORD *)((char *)lpMem + v627) )
                {
                  v40 = (void *)v643;
                  *v36 = 160;
                  qmemcpy(v40, v615, 0xA0u);
                  v34 = v634 + 1;
                  LODWORD(v634) = v634 + 1;
LABEL_100:
                  if ( v3 < 0 )
                    goto LABEL_97;
                  v625 = 0;
                  v41 = lpMem;
                  for ( *(_DWORD *)psz = lpMem; (unsigned int)v625 < v34; v625 = (char *)v625 + 1 )
                  {
                    v3 = RtlUIntAdd(&v632);
                    v636 = (void *)v3;
                    if ( v3 < 0 )
                      goto LABEL_96;
                    v579 = v632;
                    v3 = RtlUIntAdd(psz);
                    v636 = (void *)v3;
                    if ( v3 < 0 )
                      goto LABEL_96;
                    v41 = *(_DWORD **)psz;
                  }
                  v3 = RtlUIntAdd(&v643);
                  v636 = (void *)v3;
                  if ( v3 < 0 )
                    goto LABEL_96;
                  if ( v41 + 3 > Src[0] )
                    goto LABEL_84;
                  v42 = v607;
                  v43 = v34 + 1;
                  v44 = (_DWORD *)v643;
                  *v41 = 8;
                  LODWORD(v634) = v43;
                  *v44 = *v42;
                  v44[1] = v42[1];
                  v625 = 0;
                  v45 = lpMem;
                  for ( *(_DWORD *)psz = lpMem; (unsigned int)v625 < v43; v625 = (char *)v625 + 1 )
                  {
                    v3 = RtlUIntAdd(&v632);
                    v636 = (void *)v3;
                    if ( v3 < 0 )
                      goto LABEL_96;
                    v577 = v632;
                    v3 = RtlUIntAdd(psz);
                    v636 = (void *)v3;
                    if ( v3 < 0 )
                      goto LABEL_96;
                    v45 = *(_DWORD **)psz;
                  }
                  v3 = RtlUIntAdd(&v643);
                  v636 = (void *)v3;
                  if ( v3 < 0 )
                    goto LABEL_96;
                  if ( v45 + 3 > Src[0] )
                    goto LABEL_84;
                  v46 = (_DWORD *)v643;
                  v47 = v43 + 1;
                  v48 = HIDWORD(v606);
                  *v45 = 8;
                  LODWORD(v634) = v47;
                  *v46 = v48;
                  v46[1] = v606;
                  if ( StringCchLengthW(psz, *(size_t *)&v484[4], v548) < 0 )
                  {
                    v3 = -1073741762;
                    goto LABEL_86;
                  }
                  v3 = RtlUIntAdd(psz);
                  v636 = (void *)v3;
                  if ( v3 < 0 )
                    goto LABEL_96;
                  Size = 2 * *(_DWORD *)psz;
                  if ( 2 * *(_DWORD *)psz )
                  {
                    v625 = 0;
                    v49 = lpMem;
                    for ( *(_DWORD *)psz = lpMem; (unsigned int)v625 < v47; v625 = (char *)v625 + 1 )
                    {
                      v3 = RtlUIntAdd(&v632);
                      v636 = (void *)v3;
                      if ( v3 < 0 )
                        goto LABEL_96;
                      v574 = v632;
                      v3 = RtlUIntAdd(psz);
                      v636 = (void *)v3;
                      if ( v3 < 0 )
                        goto LABEL_96;
                      v49 = *(_DWORD **)psz;
                    }
                    v3 = RtlUIntAdd(&v643);
                    v636 = (void *)v3;
                    if ( v3 < 0 )
                      goto LABEL_96;
                    if ( (char *)v49 + Size + 4 <= (char *)lpMem + v627 )
                    {
                      *(_DWORD *)v484 = Size;
                      v478 = (void *)v643;
                      *v49 = Size;
                      memcpy(v478, L"Security-SPP-Reserved-TBLProductKeyType", *(size_t *)v484);
                      LODWORD(v634) = ++v47;
LABEL_127:
                      if ( v3 >= 0 )
                      {
                        v625 = 0;
                        v50 = lpMem;
                        *(_DWORD *)psz = lpMem;
                        if ( v47 )
                        {
                          while ( 1 )
                          {
                            v3 = RtlUIntAdd(&v632);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              break;
                            v573 = v632;
                            v3 = RtlUIntAdd(psz);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              break;
                            v50 = *(_DWORD **)psz;
                            v625 = (char *)v625 + 1;
                            if ( (unsigned int)v625 >= v47 )
                              goto LABEL_132;
                          }
                        }
                        else
                        {
LABEL_132:
                          v3 = RtlUIntAdd(&v643);
                          v636 = (void *)v3;
                          if ( v3 >= 0 )
                          {
                            if ( v50 + 2 > (_DWORD *)((char *)lpMem + v627) )
                              goto LABEL_84;
                            v51 = (_DWORD *)v643;
                            *v50 = 4;
                            *v51 = 0;
                            LODWORD(v634) = ++v47;
                          }
                        }
                        if ( v3 >= 0 )
                        {
                          v625 = 0;
                          v52 = lpMem;
                          *(_DWORD *)psz = lpMem;
                          if ( v47 )
                          {
                            while ( 1 )
                            {
                              v3 = RtlUIntAdd(&v632);
                              v636 = (void *)v3;
                              if ( v3 < 0 )
                                break;
                              v572 = v632;
                              v3 = RtlUIntAdd(psz);
                              v636 = (void *)v3;
                              if ( v3 < 0 )
                                break;
                              v52 = *(_DWORD **)psz;
                              v625 = (char *)v625 + 1;
                              if ( (unsigned int)v625 >= v47 )
                                goto LABEL_140;
                            }
                          }
                          else
                          {
LABEL_140:
                            v3 = RtlUIntAdd(&v643);
                            v636 = (void *)v3;
                            if ( v3 >= 0 )
                            {
                              if ( v52 + 2 > (_DWORD *)((char *)lpMem + v627) )
                                goto LABEL_84;
                              v53 = (_DWORD *)v643;
                              ++v47;
                              *v52 = 4;
                              *v53 = 4;
                              LODWORD(v634) = v47;
                            }
                          }
                          if ( v3 >= 0 )
                          {
                            v3 = RtlUIntAdd(&v632);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              goto LABEL_155;
                            v629 = (LPVOID)v632;
                            v3 = RtlUIntAdd(&v632);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              goto LABEL_155;
                            v3 = RtlUIntAdd(&v629);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              goto LABEL_155;
                            v3 = RtlUIntAdd(&v632);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              goto LABEL_155;
                            v3 = RtlUIntAdd(&v629);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              goto LABEL_155;
                            v3 = RtlUIntAdd(&v632);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              goto LABEL_155;
                            v3 = RtlUIntAdd(&v629);
                            v636 = (void *)v3;
                            if ( v3 < 0 )
                              goto LABEL_155;
                            v3 = RtlUIntAdd(&v632);
                            v636 = (void *)v3;
                            if ( v3 < 0
                              || (v3 = RtlUIntAdd(&v629), v636 = (void *)v3, v3 < 0)
                              || (v3 = RtlUIntAdd(&v632), v636 = (void *)v3, v3 < 0)
                              || (v3 = RtlUIntAdd(&v629), v54 = v629, v636 = (void *)v3, v3 < 0) )
                            {
LABEL_155:
                              v54 = hModule;
                            }
                            v641 = (unsigned int)v54;
                            if ( v3 >= 0 )
                            {
                              v55 = 0;
                              v614 = 0;
                              HIDWORD(v617) = 0;
                              v618 = 0;
                              v626 = 0;
                              Size = 0;
                              v612 = 0;
                              v631 = 0;
                              v622 = 0;
                              Src[0] = 0;
                              v613 = 0;
                              v56 = __rdtsc();
                              v615 = (LPVOID)HIDWORD(v56);
                              v632 = v56;
                              v593 = 8;
                              v57 = RtlUIntAdd(&v593);
                              if ( v57 >= 0 )
                              {
                                v625 = (LPVOID)((v593 + 7) & 0xFFFFFFF8);
                                if ( (unsigned int)v625 >= v593 )
                                {
                                  *(_DWORD *)v484 = (v593 + 7) & 0xFFFFFFF8;
                                  v58 = GetProcessHeap();
                                  v59 = HeapAlloc(v58, 8u, *(SIZE_T *)v484);
                                  v60 = v59;
                                  if ( v59 )
                                  {
                                    v630 = v59;
                                    *v59 = v47;
                                    v57 = RtlUIntAdd(&v630);
                                    if ( v57 >= 0 )
                                    {
                                      *(_DWORD *)v630 = v627;
                                      v57 = RtlUIntAdd(&v630);
                                      if ( v57 >= 0 )
                                      {
                                        v61 = (char *)v625;
                                        *(_DWORD *)v484 = v627;
                                        v481 = lpMem;
                                        *(_DWORD *)((char *)v625 + (_DWORD)v60 - 8) = v632;
                                        v479 = v630;
                                        *(_DWORD *)&v61[(_DWORD)v60 - 4] = v615;
                                        memcpy(v479, v481, *(size_t *)v484);
                                        v614 = v60;
                                        v60 = 0;
                                        HIDWORD(v617) = v625;
                                      }
                                    }
                                    if ( v60 )
                                    {
                                      v62 = GetProcessHeap();
                                      HeapFree(v62, 0, v60);
                                    }
                                  }
                                  else
                                  {
                                    v57 = -1073741801;
                                  }
                                  v55 = HIDWORD(v617);
                                }
                                else
                                {
                                  v57 = -1073741675;
                                }
                              }
                              v3 = v57 | 0x10000000;
                              v636 = (void *)v3;
                              if ( v3 < 0 )
                                goto LABEL_413;
                              *(_DWORD *)psz = 0;
                              if ( v614 )
                              {
                                if ( v55
                                  && (*(_DWORD *)v484 = v55 + 8,
                                      dwBytes = (unsigned __int8 *)(v55 + 8),
                                      v64 = GetProcessHeap(),
                                      v65 = (char *)HeapAlloc(v64, 0, *(SIZE_T *)v484),
                                      (v615 = v65) != 0) )
                                {
                                  v66 = 0;
                                  for ( i = 0; i < v55; ++i )
                                    v66 ^= *((_BYTE *)v614 + i);
                                  v642 = -1313519016;
                                  v643 = -937506025;
                                  Size_4 = (char *)(v55 >> 3);
                                  if ( v55 >> 3 )
                                  {
                                    HIDWORD(v634) = HIWORD(v643);
                                    v629 = (LPVOID)19032;
                                    v624 = HIWORD(v642);
                                    v68 = 0;
                                    v627 = 51991;
                                    v625 = 0;
                                    v69 = (unsigned __int8 *)v614 + 2;
                                    v607 = v65 + 7;
                                    v70 = -1;
                                    v608 = 0;
                                    v632 = 2041282895;
                                    v630 = (char *)v614 + 2;
                                    do
                                    {
                                      v71 = v69[1] | ((*v69 | ((*(v69 - 1) | (*(v69 - 2) << 8)) << 8)) << 8);
                                      v72 = (unsigned __int8 *)v630;
                                      v73 = (*((unsigned __int8 *)v630 + 4) | ((*((unsigned __int8 *)v630 + 3) | (v69[2] << 8)) << 8)) << 8;
                                      v630 = (char *)v630 + 8;
                                      v74 = v72[5] | v73;
                                      v75 = v74 ^ v70;
                                      v636 = (void *)(v68 ^ v71 ^ (v75 - (_DWORD)v629) ^ 0xC81ECB17);
                                      v76 = (__ROR4__(v636, 7) + v624 * __ROR4__(v68 ^ v71 ^ (v75 - (_DWORD)v629), 15)) ^ v75;
                                      v636 = (void *)((v627 * __ROR4__(v76 - 1313519016, 9) - __ROR4__(v76, 10)) ^ (unsigned int)v636);
                                      v77 = (__ROL4__(v636, 5) + HIDWORD(v634) * __ROL4__((unsigned int)v636 ^ v627, 4)) ^ v76;
                                      v636 = (void *)((-937506025 - (v77 ^ 0xB1B54A58)) ^ (unsigned int)v636);
                                      v78 = (v624 * ((_BYTE *)v636 - (_BYTE *)v629) - ((unsigned int)v636 >> 6)) ^ v77;
                                      v79 = ((_DWORD)v629 * (v627 ^ __ROR4__(v78, 15))) ^ (unsigned int)v636;
                                      v80 = (v627 * (HIDWORD(v634) + __ROR4__(~v79, 3))) ^ v78;
                                      v636 = (void *)((v80 - (_DWORD)v629 + 937506025) ^ v79);
                                      v81 = (v624 * ((unsigned int)v636 ^ HIDWORD(v634))) ^ __ROR4__(v636, 10) ^ v80;
                                      v636 = (void *)(__ROR4__(v81, 3) ^ (v627 * __ROL4__((unsigned int)v629 ^ v81, 6)) ^ (unsigned int)v636);
                                      v82 = ((_DWORD)v629 * (__ROR4__(v636, 15) - HIDWORD(v634))) ^ v81;
                                      v636 = (void *)((v82 >> 1) ^ ((_DWORD)v629 * (v82 ^ HIDWORD(v634))) ^ (unsigned int)v636);
                                      v636 = (void *)((v82 >> 15) ^ ((_DWORD)v629 * __ROL4__(v82 - v627, 3)) ^ (unsigned int)v636);
                                      v83 = (v624 * ((int)v636 - v627) - ((unsigned int)v636 >> 13)) ^ v82;
                                      v636 = (void *)(__ROR4__(v83, 11) ^ (v627 * __ROR4__(-1313519016 - v83, 9)) ^ (unsigned int)v636);
                                      v84 = ((unsigned int)v636 + 1313519016 - HIDWORD(v634)) ^ v83;
                                      v636 = (void *)(((_DWORD)v629 * (v84 ^ v624) - __ROR4__(v84, 7)) ^ (unsigned int)v636);
                                      v85 = (v624 * __ROL4__((unsigned int)v636 ^ HIDWORD(v634), 4) - __ROR4__(v636, 16)) ^ v84;
                                      v636 = (void *)((__ROR4__(v85, 4) + v627 * __ROR4__(-1313519016 - v85, 10)) ^ (unsigned int)v636);
                                      v86 = __ROR4__(v636, 9) ^ (HIDWORD(v634) * __ROR4__((char *)v636 + 1313519016, 4)) ^ v85;
                                      v636 = (void *)(((_DWORD)v629 * __ROL4__(v86 ^ 0xC81ECB17, 8) - __ROL4__(v86, 2)) ^ (unsigned int)v636);
                                      v87 = (v624 * __ROR4__(-937506025 - (_DWORD)v636, 11) - __ROR4__(v636, 12)) ^ v86;
                                      v88 = v607;
                                      v636 = (void *)((v87 >> 8) ^ (v627 * (v624 ^ v87)) ^ (unsigned int)v636);
                                      v89 = (unsigned int)v625 ^ (unsigned int)v636;
                                      v90 = (unsigned int)v608 ^ (unsigned int)v636 ^ v632 ^ v87;
                                      *((char *)v607 - 4) = (unsigned __int8)v625 ^ (unsigned __int8)v636;
                                      *v88 = v90;
                                      v91 = __ROR4__(v89, 8);
                                      *(v88 - 5) = v91;
                                      v92 = __ROR4__(v90, 8);
                                      *(v88 - 1) = v92;
                                      v93 = __ROR4__(v91, 8);
                                      *(v88 - 6) = v93;
                                      v94 = __ROR4__(v92, 8);
                                      *(v88 - 2) = v94;
                                      v95 = __ROR4__(v93, 8);
                                      v96 = __ROR4__(v94, 8);
                                      *(v88 - 7) = v95;
                                      *(v88 - 3) = v96;
                                      v68 = __ROR4__(v95, 8);
                                      v70 = __ROR4__(v96, 8);
                                      v97 = Size_4-- == (char *)1;
                                      v608 = (LPVOID)v74;
                                      v69 = (unsigned __int8 *)v630;
                                      v625 = (LPVOID)v71;
                                      v607 = v88 + 8;
                                    }
                                    while ( !v97 );
                                    v55 = HIDWORD(v617);
                                    v65 = (char *)v615;
                                  }
                                  *(_QWORD *)&v65[v55] = v66;
                                  *(_DWORD *)v484 = 24;
                                  v98 = GetProcessHeap();
                                  v99 = HeapAlloc(v98, 8u, *(SIZE_T *)v484);
                                  v100 = v99;
                                  v632 = (unsigned int)v99;
                                  if ( v99 )
                                  {
                                    v101 = dwBytes;
                                    *(_DWORD *)v484 = dwBytes;
                                    *v99 = dwBytes;
                                    v102 = GetProcessHeap();
                                    v103 = HeapAlloc(v102, 8u, *(SIZE_T *)v484);
                                    if ( !v103 )
                                      goto LABEL_185;
                                    v100[1] = v103;
                                    *(_DWORD *)v484 = v101;
                                    memcpy(v103, v65, *(size_t *)v484);
                                    v100[2] = 160;
                                    LODWORD(v489) = 160;
                                    v104 = GetProcessHeap();
                                    v105 = HeapAlloc(v104, 8u, v489);
                                    if ( !v105 )
                                      goto LABEL_185;
                                    v100[3] = v105;
                                    qmemcpy(v105, &unk_69D42C10, 0xA0u);
                                    v100 = (_DWORD *)v632;
                                    *(_DWORD *)v484 = 8;
                                    *(_DWORD *)(v632 + 16) = 8;
                                    v106 = GetProcessHeap();
                                    v107 = HeapAlloc(v106, 8u, *(SIZE_T *)v484);
                                    if ( v107 )
                                    {
                                      v100[5] = v107;
                                      v63 = 0;
                                      *v107 = dword_69D42CB0;
                                      *(_DWORD *)psz = v100;
                                      v100 = 0;
                                      v107[1] = dword_69D42CB4;
                                    }
                                    else
                                    {
LABEL_185:
                                      v63 = -1073741801;
                                    }
                                    if ( v100 )
                                    {
                                      if ( v100[1] )
                                      {
                                        v490 = (void *)v100[1];
                                        v108 = GetProcessHeap();
                                        HeapFree(v108, 0, v490);
                                        v100[1] = 0;
                                      }
                                      if ( v100[3] )
                                      {
                                        v491 = (void *)v100[3];
                                        v109 = GetProcessHeap();
                                        HeapFree(v109, 0, v491);
                                        v100[3] = 0;
                                      }
                                      if ( v100[5] )
                                      {
                                        v492 = (void *)v100[5];
                                        v110 = GetProcessHeap();
                                        HeapFree(v110, 0, v492);
                                        v100[5] = 0;
                                      }
                                      v111 = GetProcessHeap();
                                      HeapFree(v111, 0, v100);
                                    }
                                  }
                                  else
                                  {
                                    v63 = -1073741801;
                                  }
                                  if ( v63 < 0 )
                                  {
                                    v112 = *(_DWORD **)psz;
                                  }
                                  else
                                  {
                                    v112 = 0;
                                    v618 = *(LPVOID *)psz;
                                  }
                                  v493 = v615;
                                  v113 = GetProcessHeap();
                                  HeapFree(v113, 0, v493);
                                  if ( v112 )
                                  {
                                    if ( v112[1] )
                                    {
                                      v494 = (void *)v112[1];
                                      v114 = GetProcessHeap();
                                      HeapFree(v114, 0, v494);
                                      v112[1] = 0;
                                    }
                                    if ( v112[3] )
                                    {
                                      v495 = (void *)v112[3];
                                      v115 = GetProcessHeap();
                                      HeapFree(v115, 0, v495);
                                      v112[3] = 0;
                                    }
                                    if ( v112[5] )
                                    {
                                      v496 = (void *)v112[5];
                                      v116 = GetProcessHeap();
                                      HeapFree(v116, 0, v496);
                                      v112[5] = 0;
                                    }
                                    v117 = GetProcessHeap();
                                    HeapFree(v117, 0, v112);
                                  }
                                  v47 = v634;
                                }
                                else
                                {
                                  v63 = -1073741823;
                                }
                              }
                              else
                              {
                                v63 = -1073741811;
                              }
                              v3 = v63 | 0x10000000;
                              v636 = (void *)v3;
                              if ( v3 < 0 )
                                goto LABEL_413;
                              LODWORD(v634) = 4;
                              v118 = RtlUIntAdd(&v634);
                              if ( v118 < 0
                                || (v118 = RtlUIntAdd(&v634), v118 < 0)
                                || (v118 = RtlUIntAdd(&v634), v118 < 0)
                                || (v118 = RtlUIntAdd(&v634), v118 < 0)
                                || (v118 = RtlUIntAdd(&v634), v119 = (void *)v634, v118 < 0) )
                              {
                                v119 = v551;
                              }
                              v615 = v119;
                              if ( v118 >= 0 )
                              {
                                *(_DWORD *)v484 = v119;
                                v120 = GetProcessHeap();
                                v121 = HeapAlloc(v120, 8u, *(SIZE_T *)v484);
                                v122 = v121;
                                if ( v121 )
                                {
                                  v636 = v121;
                                  *v121 = *(_DWORD *)v618;
                                  v118 = RtlUIntAdd(&v636);
                                  if ( v118 >= 0 )
                                  {
                                    *(_DWORD *)v484 = *(_DWORD *)v618;
                                    memcpy(v636, *((const void **)v618 + 1), *(size_t *)v484);
                                    v118 = RtlUIntAdd(&v636);
                                    if ( v118 >= 0 )
                                    {
                                      *(_DWORD *)v636 = *((_DWORD *)v618 + 2);
                                      v118 = RtlUIntAdd(&v636);
                                      if ( v118 >= 0 )
                                      {
                                        *(_DWORD *)v484 = *((_DWORD *)v618 + 2);
                                        memcpy(v636, *((const void **)v618 + 3), *(size_t *)v484);
                                        v118 = RtlUIntAdd(&v636);
                                        if ( v118 >= 0 )
                                        {
                                          *(_DWORD *)v636 = *((_DWORD *)v618 + 4);
                                          v118 = RtlUIntAdd(&v636);
                                          if ( v118 >= 0 )
                                          {
                                            *(_DWORD *)v484 = *((_DWORD *)v618 + 4);
                                            memcpy(v636, *((const void **)v618 + 5), *(size_t *)v484);
                                            v118 = RtlUIntAdd(&v636);
                                            if ( v118 >= 0 )
                                            {
                                              v626 = v122;
                                              v122 = 0;
                                              Size = (unsigned int)v615;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v122 )
                                  {
                                    v123 = GetProcessHeap();
                                    HeapFree(v123, 0, v122);
                                  }
                                }
                                else
                                {
                                  v118 = -1073741801;
                                }
                              }
                              v3 = v118 | 0x10000000;
                              v636 = (void *)v3;
                              if ( v3 < 0 )
                                goto LABEL_413;
                              v615 = 0;
                              *(_DWORD *)psz = 0;
                              v592 = 8;
                              v124 = RtlUIntAdd(&v592);
                              v3 = v124 | 0x10000000;
                              v636 = (void *)(v124 | 0x10000000);
                              if ( v124 < 0 )
                              {
LABEL_247:
                                v130 = (unsigned int)v631;
LABEL_248:
                                if ( v3 < 0 )
                                  goto LABEL_413;
                                *(_DWORD *)v484 = v130;
                                v131 = GetProcessHeap();
                                v132 = HeapAlloc(v131, 8u, *(SIZE_T *)v484);
                                if ( v132 )
                                {
                                  v133 = v132;
                                  v612 = v132;
                                  v3 = 0x10000000;
                                }
                                else
                                {
                                  v133 = v612;
                                  v3 = -805306345;
                                }
                                v636 = (void *)v3;
                                if ( v3 < 0 )
                                  goto LABEL_413;
                                if ( !v626 || !v133 )
                                {
                                  v3 = -2147024809;
LABEL_412:
                                  v636 = (void *)v3;
                                  goto LABEL_413;
                                }
                                v570 = 0;
                                v568[0] = (unsigned int)v626;
                                v568[2] = Size;
                                v568[1] = (unsigned int)v133;
                                v569 = (unsigned __int8 *)v130;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule) )
                                {
                                  NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation");
                                  if ( NtQuerySystemInformation )
                                  {
                                    v138 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                                             NtQuerySystemInformation,
                                             134,
                                             v568,
                                             20,
                                             0);
                                    v3 = v138 | 0x10000000;
                                    v636 = (void *)(v138 | 0x10000000);
                                    if ( v138 < 0 )
                                    {
                                      v130 = (unsigned int)v631;
                                    }
                                    else
                                    {
                                      v130 = (unsigned int)v569;
                                      v631 = v569;
                                    }
                                    goto LABEL_278;
                                  }
                                  LastError = (void *)GetLastError();
                                  v3 = (int)LastError;
                                  v636 = LastError;
                                  v135 = (int)LastError < 0;
                                  if ( (int)LastError > 0 )
                                  {
                                    v3 = (unsigned __int16)LastError | 0x80070000;
                                    v636 = (void *)v3;
                                    v135 = 1;
                                  }
                                  v130 = (unsigned int)v631;
                                }
                                else
                                {
                                  v134 = (void *)GetLastError();
                                  v3 = (int)v134;
                                  v636 = v134;
                                  v135 = (int)v134 < 0;
                                  if ( (int)v134 > 0 )
                                  {
                                    v3 = (unsigned __int16)v134 | 0x80070000;
                                    v636 = (void *)v3;
                                    v135 = 1;
                                  }
                                }
                                if ( !v135 )
                                {
                                  v3 = -2147467259;
                                  v636 = (void *)-2147467259;
                                }
LABEL_278:
                                if ( v3 == -805306333 )
                                {
                                  v3 = -2147024774;
                                  goto LABEL_412;
                                }
                                if ( v3 < 0 )
                                {
LABEL_413:
                                  v166 = v622;
LABEL_414:
                                  if ( v614 )
                                  {
                                    v504 = v614;
                                    v227 = GetProcessHeap();
                                    HeapFree(v227, 0, v504);
                                  }
                                  v228 = v618;
                                  if ( v618 )
                                  {
                                    if ( *((_DWORD *)v618 + 1) )
                                    {
                                      v505 = (void *)*((_DWORD *)v618 + 1);
                                      v229 = GetProcessHeap();
                                      HeapFree(v229, 0, v505);
                                      v228[1] = 0;
                                    }
                                    if ( v228[3] )
                                    {
                                      v506 = (void *)v228[3];
                                      v230 = GetProcessHeap();
                                      HeapFree(v230, 0, v506);
                                      v228[3] = 0;
                                    }
                                    if ( v228[5] )
                                    {
                                      v507 = (void *)v228[5];
                                      v231 = GetProcessHeap();
                                      HeapFree(v231, 0, v507);
                                      v228[5] = 0;
                                    }
                                    v232 = GetProcessHeap();
                                    HeapFree(v232, 0, v228);
                                  }
                                  if ( v626 )
                                  {
                                    v508 = v626;
                                    v233 = GetProcessHeap();
                                    HeapFree(v233, 0, v508);
                                  }
                                  if ( v612 )
                                  {
                                    v509 = v612;
                                    v234 = GetProcessHeap();
                                    HeapFree(v234, 0, v509);
                                  }
                                  if ( v166 )
                                  {
                                    if ( v166[1] )
                                    {
                                      v510 = (void *)v166[1];
                                      v235 = GetProcessHeap();
                                      HeapFree(v235, 0, v510);
                                      v166[1] = 0;
                                    }
                                    if ( v166[3] )
                                    {
                                      v511 = (void *)v166[3];
                                      v236 = GetProcessHeap();
                                      HeapFree(v236, 0, v511);
                                      v166[3] = 0;
                                    }
                                    if ( v166[5] )
                                    {
                                      v512 = (void *)v166[5];
                                      v237 = GetProcessHeap();
                                      HeapFree(v237, 0, v512);
                                      v166[5] = 0;
                                    }
                                    v238 = GetProcessHeap();
                                    HeapFree(v238, 0, v166);
                                  }
                                  if ( Src[0] )
                                  {
                                    v513 = Src[0];
                                    v239 = GetProcessHeap();
                                    HeapFree(v239, 0, v513);
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_47;
                                  if ( !v598 )
                                    goto LABEL_443;
                                  if ( v600 )
                                  {
                                    v240 = *(_DWORD *)v600;
                                    Size = (unsigned int)v600;
                                    v3 = RtlUIntAdd(&Size);
                                    v636 = (void *)v3;
                                    if ( v3 < 0 )
                                    {
                                      v240 = v550;
                                      v241 = v555;
                                    }
                                    else
                                    {
                                      v241 = v240 != 0 ? (int *)Size : 0;
                                    }
                                    if ( v3 >= 0 )
                                    {
                                      if ( v240 != 4 )
                                        goto LABEL_84;
                                      v242 = *v241;
                                      v628 = v242;
LABEL_446:
                                      if ( v3 < 0 )
                                        goto LABEL_47;
                                      if ( v242 == -805306333 )
                                      {
                                        v242 = -2147024774;
                                        v628 = -2147024774;
                                      }
                                      if ( v242 != -2147024774 )
                                      {
                                        v3 = v242;
                                        v636 = (void *)v242;
                                        if ( v242 < 0 )
                                          goto LABEL_47;
                                      }
                                      if ( v598 != (LPVOID)6 )
                                        goto LABEL_443;
                                      if ( v600 )
                                      {
                                        v243 = 0;
                                        HIDWORD(v634) = v600;
                                        while ( 1 )
                                        {
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 < 0 )
                                            break;
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 < 0 )
                                            break;
                                          if ( ++v243 )
                                          {
                                            v244 = *(_DWORD *)HIDWORD(v634);
                                            v3 = RtlUIntAdd((char *)&v634 + 4);
                                            v636 = (void *)v3;
                                            if ( v3 >= 0 )
                                            {
                                              v245 = v244 != 0 ? HIDWORD(v634) : 0;
                                              goto LABEL_465;
                                            }
                                            break;
                                          }
                                        }
                                        v244 = v564;
                                        v245 = v563;
LABEL_465:
                                        if ( v3 < 0 )
                                        {
                                          Size_4 = v576;
                                          v626 = v575;
                                        }
                                        else
                                        {
                                          if ( v244 != 8 )
                                            goto LABEL_84;
                                          v626 = *(LPVOID *)v245;
                                          Size_4 = *(char **)(v245 + 4);
                                        }
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v636 = (void *)-1073741811;
                                        Size_4 = v576;
                                        v626 = v575;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_47;
                                      if ( v600 )
                                      {
                                        v248 = 0;
                                        HIDWORD(v634) = v600;
                                        while ( 1 )
                                        {
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 < 0 )
                                            break;
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 < 0 )
                                            break;
                                          if ( (unsigned int)++v248 >= 2 )
                                          {
                                            v249 = *(_DWORD *)HIDWORD(v634);
                                            v3 = RtlUIntAdd((char *)&v634 + 4);
                                            v636 = (void *)v3;
                                            if ( v3 >= 0 )
                                            {
                                              v250 = v249 != 0 ? (void **)HIDWORD(v634) : 0;
                                              goto LABEL_487;
                                            }
                                            break;
                                          }
                                        }
                                        v249 = v562;
                                        v250 = v561;
LABEL_487:
                                        if ( v3 >= 0 )
                                        {
                                          if ( v249 != 4 )
                                            goto LABEL_84;
                                          v246 = *v250;
                                          goto LABEL_473;
                                        }
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v636 = (void *)-1073741811;
                                      }
                                      v246 = v582;
LABEL_473:
                                      v614 = v246;
                                      if ( v3 < 0 )
                                        goto LABEL_47;
                                      if ( !v600 )
                                      {
                                        v3 = -1073741811;
                                        goto LABEL_86;
                                      }
                                      v247 = 0;
                                      HIDWORD(v634) = v600;
                                      while ( 1 )
                                      {
                                        v3 = RtlUIntAdd((char *)&v634 + 4);
                                        v636 = (void *)v3;
                                        if ( v3 < 0 )
                                          break;
                                        v3 = RtlUIntAdd((char *)&v634 + 4);
                                        v636 = (void *)v3;
                                        if ( v3 < 0 )
                                          break;
                                        if ( (unsigned int)++v247 >= 3 )
                                        {
                                          v251 = *(_DWORD *)HIDWORD(v634);
                                          v641 = *(_DWORD *)HIDWORD(v634);
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 >= 0 )
                                          {
                                            v252 = v251 != 0 ? (const void *)HIDWORD(v634) : 0;
                                            goto LABEL_493;
                                          }
                                          break;
                                        }
                                      }
                                      v252 = v552;
                                      v641 = v560;
LABEL_493:
                                      if ( v3 < 0 )
                                        goto LABEL_47;
                                      v253 = (unsigned int *)v600;
                                      v254 = 0;
                                      HIDWORD(v634) = v600;
                                      while ( 1 )
                                      {
                                        v643 = *v253;
                                        v3 = RtlUIntAdd((char *)&v634 + 4);
                                        v636 = (void *)v3;
                                        if ( v3 < 0 )
                                          break;
                                        v3 = RtlUIntAdd((char *)&v634 + 4);
                                        v636 = (void *)v3;
                                        if ( v3 < 0 )
                                          break;
                                        v253 = (unsigned int *)HIDWORD(v634);
                                        if ( (unsigned int)++v254 >= 4 )
                                        {
                                          v255 = *(_DWORD *)HIDWORD(v634);
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 >= 0 )
                                          {
                                            v256 = v255 != 0 ? (unsigned int *)HIDWORD(v634) : 0;
                                            goto LABEL_501;
                                          }
                                          break;
                                        }
                                      }
                                      v255 = v559;
                                      v256 = v558;
LABEL_501:
                                      if ( v3 < 0 )
                                      {
                                        v257 = v557;
                                        goto LABEL_505;
                                      }
                                      if ( v255 == 4 )
                                      {
                                        v257 = *v256;
LABEL_505:
                                        Size = v257;
                                        if ( v3 < 0 )
                                          goto LABEL_47;
                                        v258 = (unsigned int *)v600;
                                        v259 = 0;
                                        HIDWORD(v634) = v600;
                                        while ( 1 )
                                        {
                                          v643 = *v258;
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 < 0 )
                                            break;
                                          v3 = RtlUIntAdd((char *)&v634 + 4);
                                          v636 = (void *)v3;
                                          if ( v3 < 0 )
                                            break;
                                          v258 = (unsigned int *)HIDWORD(v634);
                                          if ( (unsigned int)++v259 >= 5 )
                                          {
                                            v260 = *(_DWORD *)HIDWORD(v634);
                                            v3 = RtlUIntAdd((char *)&v634 + 4);
                                            v636 = (void *)v3;
                                            if ( v3 >= 0 )
                                            {
                                              v261 = v260 != 0 ? (void **)HIDWORD(v634) : 0;
                                              goto LABEL_513;
                                            }
                                            break;
                                          }
                                        }
                                        v260 = v556;
                                        v261 = v549;
LABEL_513:
                                        if ( v3 < 0 )
                                        {
                                          v262 = (void *)v617;
LABEL_517:
                                          if ( v3 < 0 )
                                            goto LABEL_47;
                                          if ( v606 == __PAIR64__((unsigned int)v626, (unsigned int)Size_4) )
                                          {
                                            v619 = v262;
                                            if ( Size > 4 || v641 > 4 )
                                            {
                                              v3 = -2147024774;
                                              v636 = (void *)-2147024774;
                                              v603 = v614;
                                              goto LABEL_47;
                                            }
                                            *(_DWORD *)v484 = v641;
                                            v482 = v252;
                                            v2 = v623;
                                            memcpy(v623, v482, *(size_t *)v484);
                                            v603 = v614;
                                            goto LABEL_27;
                                          }
LABEL_443:
                                          v3 = -1073425151;
                                          goto LABEL_86;
                                        }
                                        if ( v260 == 4 )
                                        {
                                          v262 = *v261;
                                          goto LABEL_517;
                                        }
                                      }
LABEL_84:
                                      v3 = -1073741789;
LABEL_86:
                                      v636 = (void *)v3;
                                      goto LABEL_47;
                                    }
                                  }
                                  else
                                  {
                                    v3 = -1073741811;
                                    v636 = (void *)-1073741811;
                                  }
                                  v242 = v628;
                                  goto LABEL_446;
                                }
                                v139 = 0;
                                if ( v130 < 4 )
                                  goto LABEL_301;
                                v140 = *(_DWORD *)v612;
                                v141 = (char *)v612 + 4;
                                if ( (char *)v612 + 4 >= v612 )
                                {
                                  if ( v130 - 4 < v140 )
                                    goto LABEL_301;
                                  v142 = (unsigned int *)&v141[v140];
                                  if ( &v141[v140] >= v141 && v140 < 0xFFFFFFFC )
                                  {
                                    if ( (unsigned int)&v631[-v140 - 4] < 4 )
                                      goto LABEL_301;
                                    v143 = *v142;
                                    v632 = *v142;
                                    HIDWORD(v617) = v142 + 1;
                                    if ( v142 + 1 >= v142 )
                                    {
                                      v144 = v140 + 8;
                                      if ( v140 + 8 >= v140 + 4 )
                                      {
                                        if ( (unsigned int)&v631[-v144] < v143 )
                                          goto LABEL_301;
                                        if ( v143 + HIDWORD(v617) >= HIDWORD(v617) && v143 + v144 >= v144 )
                                        {
                                          if ( (unsigned int)&v631[-v143 - v144] < 4 )
                                            goto LABEL_301;
                                          Size = *(_DWORD *)(v143 + HIDWORD(v617));
                                          v641 = v143 + HIDWORD(v617) + 4;
                                          if ( v641 >= v143 + HIDWORD(v617) )
                                          {
                                            v145 = v143 + v144;
                                            v146 = v143 + v144 + 4;
                                            if ( v146 >= v145 )
                                            {
                                              if ( (unsigned int)&v631[-v146] < Size )
                                                goto LABEL_301;
                                              dwBytes = (unsigned __int8 *)(Size + v146);
                                              if ( Size + v146 >= v146 )
                                              {
                                                if ( v631 == dwBytes
                                                  && (unsigned __int8 *)(v140 + v143 + Size + 12) == v631 )
                                                {
                                                  *(_DWORD *)v484 = 24;
                                                  v147 = GetProcessHeap();
                                                  v148 = HeapAlloc(v147, 8u, *(SIZE_T *)v484);
                                                  if ( !v148 )
                                                  {
                                                    v149 = -1073741801;
LABEL_324:
                                                    if ( v149 >= 0 )
                                                    {
                                                      v622 = v139;
                                                      v139 = 0;
                                                    }
                                                    if ( v139 )
                                                    {
                                                      if ( v139[1] )
                                                      {
                                                        v500 = (void *)v139[1];
                                                        v162 = GetProcessHeap();
                                                        HeapFree(v162, 0, v500);
                                                        v139[1] = 0;
                                                      }
                                                      if ( v139[3] )
                                                      {
                                                        v501 = (void *)v139[3];
                                                        v163 = GetProcessHeap();
                                                        HeapFree(v163, 0, v501);
                                                        v139[3] = 0;
                                                      }
                                                      if ( v139[5] )
                                                      {
                                                        v502 = (void *)v139[5];
                                                        v164 = GetProcessHeap();
                                                        HeapFree(v164, 0, v502);
                                                        v139[5] = 0;
                                                      }
                                                      v165 = GetProcessHeap();
                                                      HeapFree(v165, 0, v139);
                                                    }
LABEL_335:
                                                    v166 = v622;
                                                    v3 = v149 | 0x10000000;
                                                    v636 = (void *)v3;
                                                    if ( v3 < 0 )
                                                      goto LABEL_414;
                                                    v167 = 0;
                                                    v643 = 0;
                                                    LODWORD(v638) = 0;
                                                    if ( !v622 || (v168 = (void *)v622[1], (v608 = v168) == 0) )
                                                    {
                                                      v3 = -805306355;
                                                      v636 = (void *)-805306355;
                                                      goto LABEL_414;
                                                    }
                                                    v169 = *v622;
                                                    if ( !*v622 )
                                                    {
                                                      v3 = -805306355;
                                                      goto LABEL_412;
                                                    }
                                                    v607 = 0;
                                                    v170 = v169 - 8;
                                                    *(_DWORD *)v484 = v170;
                                                    Size_4 = (char *)v170;
                                                    v171 = GetProcessHeap();
                                                    v172 = HeapAlloc(v171, 0, *(SIZE_T *)v484);
                                                    v625 = v172;
                                                    if ( !v172 )
                                                      goto LABEL_374;
                                                    HIDWORD(v617) = v168;
                                                    v640 = -1419157410;
                                                    v173 = 0;
                                                    v631 = (unsigned __int8 *)v172;
                                                    v641 = 133239679;
                                                    v174 = v170 & 7;
                                                    if ( (v170 & 7) != 0 )
                                                    {
                                                      v175 = 0;
                                                      v630 = 0;
                                                      v629 = 0;
                                                      Size = 0;
                                                      v176 = (unsigned __int8 *)HIDWORD(v617);
                                                      v177 = 56;
                                                      do
                                                      {
                                                        v178 = *v176++;
                                                        if ( v175 >= 4 )
                                                          v629 = (LPVOID)((v178 << v177) | (unsigned int)v629);
                                                        else
                                                          v630 = (void *)((v178 << (v177 - 32)) | (unsigned int)v630);
                                                        v177 -= 8;
                                                        v175 = Size + 1;
                                                        Size = v175;
                                                      }
                                                      while ( v175 < v174 );
                                                      v179 = v176;
                                                      v170 = (unsigned int)Size_4;
                                                      HIDWORD(v617) = v179;
                                                      v180 = (unsigned int)v629 ^ 0x699A899C;
                                                      v181 = (unsigned int)v630 ^ 0x92F65A5;
                                                      HIDWORD(v634) = (unsigned int)v629 ^ 0x699A899C;
                                                      v182 = 0;
                                                      v632 = (unsigned int)v630 ^ 0x92F65A5;
                                                      *(_DWORD *)psz = (unsigned int)v630 ^ 0x92F65A5;
                                                      if ( v174 )
                                                      {
                                                        v183 = v631;
                                                        do
                                                        {
                                                          dwBytes = v183 + 1;
                                                          if ( v182 >= 4 )
                                                          {
                                                            HIDWORD(v634) = __ROL4__(HIDWORD(v634), 8);
                                                            v184 = BYTE4(v634);
                                                          }
                                                          else
                                                          {
                                                            *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                                                            v184 = psz[0];
                                                          }
                                                          *v183 = v184;
                                                          ++v182;
                                                          v183 = dwBytes;
                                                        }
                                                        while ( v182 < v174 );
                                                        v170 = (unsigned int)Size_4;
                                                        v631 = dwBytes;
                                                        v181 = v632;
                                                      }
                                                      if ( (unsigned int)v174 <= 4 )
                                                      {
                                                        v636 = 0;
                                                        if ( (unsigned int)v174 < 4 )
                                                          v181 = v181 >> (8 * (4 - v174)) << (8 * (4 - v174));
LABEL_361:
                                                        v615 = (LPVOID)(v170 >> 3);
                                                        if ( v170 >> 3 )
                                                        {
                                                          v624 = HIWORD(v641);
                                                          v634 = 0x605E0000137FLL;
                                                          v186 = (unsigned int)v636;
                                                          v627 = HIWORD(v640);
                                                          v187 = (unsigned __int8 *)(HIDWORD(v617) + 2);
                                                          Size = -1399295199;
                                                          v641 = (unsigned int)(v631 + 7);
                                                          v631 = (unsigned __int8 *)(HIDWORD(v617) + 2);
                                                          do
                                                          {
                                                            v188 = v187[1] | ((*v187 | ((*(v187 - 1) | (*(v187 - 2) << 8)) << 8)) << 8);
                                                            v189 = v188 ^ v181;
                                                            v190 = v631;
                                                            v191 = (v631[4] | ((v631[3] | (v187[2] << 8)) << 8)) << 8;
                                                            v631 += 8;
                                                            v192 = v190[5] | v191;
                                                            v636 = (void *)(Size ^ v189 ^ v192 ^ v186);
                                                            v193 = (__ROL4__(v636, 10)
                                                                  + v634 * __ROL4__((char *)v636 + 1419157410, 5)) ^ v189;
                                                            v636 = (void *)((v627 * __ROR4__(v193 + 133239679, 9)
                                                                           - __ROL4__(v193, 2)) ^ (unsigned int)v636);
                                                            v194 = (HIDWORD(v634) * ((int)v636 - v634)
                                                                  - ((unsigned int)v636 >> 13)) ^ v193;
                                                            v195 = (v624 * __ROL4__(v627 ^ v194, 6) - __ROL4__(v194, 2)) ^ (unsigned int)v636;
                                                            v196 = (133239679 - (v195 ^ 0xAB69605E)) ^ v194;
                                                            v636 = (void *)((v627 * (v634 ^ v196)) ^ __ROR4__(v196, 6) ^ v195);
                                                            v197 = (__ROL4__(v636, 2)
                                                                  + HIDWORD(v634)
                                                                  * __ROR4__((char *)v636 + 133239679, 15)) ^ v196;
                                                            v636 = (void *)((v624 * __ROR4__(v197 + 1419157410, 14)
                                                                           - __ROL4__(v197, 8)) ^ (unsigned int)v636);
                                                            v198 = __ROR4__(v636, 10) ^ (v634
                                                                                       * __ROR4__(
                                                                                           (unsigned int)v636 ^ 0xAB69605E,
                                                                                           12)) ^ v197;
                                                            v636 = (void *)((v198 >> 10) ^ (v627 * (v624 ^ v198)) ^ (unsigned int)v636);
                                                            v199 = (v624
                                                                  * (HIDWORD(v634) + __ROR4__(~(unsigned int)v636, 5))) ^ v198;
                                                            v636 = (void *)((v199 - v624) ^ 0xAB69605E ^ (unsigned int)v636);
                                                            v200 = (((unsigned int)v636 >> 2)
                                                                  + v634 * __ROL4__(v624 ^ (unsigned int)v636, 2)) ^ v199;
                                                            v636 = (void *)((__ROL4__(v200, 7)
                                                                           + v627 * __ROR4__(v200 - 133239679, 6)) ^ (unsigned int)v636);
                                                            v201 = (HIDWORD(v634) * (v634 ^ (unsigned int)v636)
                                                                  + __ROR4__(v636, 9)) ^ v200;
                                                            v636 = (void *)((__ROL4__(v201, 7)
                                                                           + v624 * __ROL4__(v627 ^ v201, 5)) ^ (unsigned int)v636);
                                                            v202 = (unsigned int)v636 ^ Size ^ v201;
                                                            v636 = (void *)((v634 * (__ROR4__(v202, 3) - v627)) ^ (unsigned int)v636);
                                                            v203 = (HIDWORD(v634)
                                                                  * __ROR4__((char *)v636 - 133239679, 1)
                                                                  - __ROR4__(v636, 6)) ^ v202;
                                                            v636 = (void *)((__ROL4__(v203, 14)
                                                                           + v624 * __ROL4__(v203 - 1419157410, 3)) ^ (unsigned int)v636);
                                                            v204 = (v634 * __ROL4__((char *)v636 - 1419157410, 15)
                                                                  - __ROR4__(v636, 14)) ^ v203;
                                                            v636 = (void *)((v204 >> 3) ^ (v627 * (v204 ^ HIDWORD(v634))) ^ (unsigned int)v636);
                                                            v205 = (_BYTE *)v641;
                                                            v206 = (unsigned int)v630 ^ __ROL4__(v636, 2) ^ (HIDWORD(v634) * __ROL4__((unsigned int)v636 ^ 0x7F1137F, 4)) ^ v204;
                                                            v630 = (void *)v188;
                                                            v207 = (unsigned int)v629 ^ (unsigned int)v636;
                                                            *(_BYTE *)(v641 - 4) = v206;
                                                            *v205 = v207;
                                                            v208 = __ROR4__(v206, 8);
                                                            *(v205 - 5) = v208;
                                                            v209 = __ROR4__(v207, 8);
                                                            *(v205 - 1) = v209;
                                                            v210 = __ROR4__(v208, 8);
                                                            *(v205 - 6) = v210;
                                                            v211 = __ROR4__(v209, 8);
                                                            *(v205 - 2) = v211;
                                                            v212 = __ROR4__(v210, 8);
                                                            v213 = __ROR4__(v211, 8);
                                                            *(v205 - 7) = v212;
                                                            *(v205 - 3) = v213;
                                                            v181 = __ROR4__(v212, 8);
                                                            v186 = __ROR4__(v213, 8);
                                                            v97 = v615 == (LPVOID)1;
                                                            v615 = (char *)v615 - 1;
                                                            v629 = (LPVOID)v192;
                                                            v187 = v631;
                                                            v641 = (unsigned int)(v205 + 8);
                                                          }
                                                          while ( !v97 );
                                                          v170 = (unsigned int)Size_4;
                                                        }
                                                        v214 = v625;
                                                        for ( j = 0; j < v170; ++j )
                                                          v173 ^= *((_BYTE *)v625 + j);
                                                        if ( v173 == *(_QWORD *)((char *)v608 + v170) )
                                                        {
                                                          v216 = (int)v607;
                                                          v167 = v625;
                                                          v214 = 0;
                                                        }
                                                        else
                                                        {
                                                          v167 = (void *)v638;
                                                          v216 = -1073425151;
                                                          v170 = v643;
                                                        }
                                                        if ( v214 )
                                                        {
                                                          v503 = v214;
                                                          v217 = GetProcessHeap();
                                                          HeapFree(v217, 0, v503);
                                                        }
                                                        if ( v216 >= 0 )
                                                        {
                                                          Src[0] = v167;
                                                          v3 = 0x10000000;
                                                          v167 = 0;
                                                          v613 = (LPVOID)v170;
LABEL_375:
                                                          v636 = (void *)v3;
                                                          if ( v167 )
                                                          {
                                                            v218 = GetProcessHeap();
                                                            HeapFree(v218, 0, v167);
                                                          }
                                                          if ( v3 < 0 )
                                                            goto LABEL_413;
                                                          v630 = 0;
                                                          v219 = (char *)Src[0];
                                                          *((LPVOID *)&v634 + 1) = Src[0];
                                                          if ( v170 < 4 )
                                                            goto LABEL_410;
                                                          v632 = *(_DWORD *)Src[0];
                                                          v220 = RtlUIntAdd((char *)&v634 + 4);
                                                          if ( v220 < 0 )
                                                            goto LABEL_411;
                                                          v220 = RtlUIntAdd(&v630);
                                                          if ( v220 < 0 )
                                                            goto LABEL_411;
                                                          if ( v170 - (unsigned int)v630 < 4 )
                                                            goto LABEL_410;
                                                          v221 = *(_DWORD *)HIDWORD(v634);
                                                          v220 = RtlUIntAdd((char *)&v634 + 4);
                                                          if ( v220 < 0 )
                                                            goto LABEL_411;
                                                          v220 = RtlUIntAdd(&v630);
                                                          if ( v220 < 0 )
                                                            goto LABEL_411;
                                                          if ( (_BYTE *)v613 - (_BYTE *)v630 < v221 )
                                                            goto LABEL_410;
                                                          v220 = RtlUIntAdd(&v630);
                                                          if ( v220 < 0 )
                                                          {
LABEL_411:
                                                            v3 = v220 | 0x10000000;
                                                            goto LABEL_412;
                                                          }
                                                          v222 = &v219[(_DWORD)v613];
                                                          v223 = (unsigned __int8 *)HIDWORD(v634);
                                                          if ( (unsigned int)v222 < v221 + HIDWORD(v634)
                                                            || (unsigned int)Src[0]
                                                             + (unsigned int)v613
                                                             - v221
                                                             - HIDWORD(v634) >= 8 )
                                                          {
LABEL_410:
                                                            v220 = -1073741762;
                                                            goto LABEL_411;
                                                          }
                                                          v224 = 0;
                                                          v220 = 0;
                                                          v613 = 0;
                                                          *(_DWORD *)psz = 0;
                                                          if ( HIDWORD(v634) )
                                                          {
                                                            v220 = RtlUIntAdd(&Size_4);
                                                            if ( v220 >= 0 )
                                                            {
                                                              v225 = Size_4;
                                                              while ( v223 < (unsigned __int8 *)v225 )
                                                              {
                                                                v220 = RtlUIntAdd(&v643);
                                                                if ( v220 < 0 )
                                                                  goto LABEL_411;
                                                                if ( v643 > (unsigned int)Size_4 )
                                                                  goto LABEL_403;
                                                                v220 = RtlUIntAdd(&v638);
                                                                if ( v220 < 0 )
                                                                  goto LABEL_411;
                                                                v583 = v638;
                                                                v220 = RtlUIntAdd(&dwBytes);
                                                                if ( v220 < 0 )
                                                                  goto LABEL_411;
                                                                v223 = dwBytes;
                                                                v225 = Size_4;
                                                                if ( dwBytes > (unsigned __int8 *)Size_4 )
                                                                  goto LABEL_403;
                                                                v613 = (char *)v613 + 1;
                                                              }
                                                              if ( v223 == (unsigned __int8 *)v225 )
                                                              {
                                                                v223 = (unsigned __int8 *)HIDWORD(v634);
                                                                v224 = *(void **)psz;
                                                                goto LABEL_400;
                                                              }
LABEL_403:
                                                              v220 = -1073741811;
                                                            }
                                                            goto LABEL_411;
                                                          }
LABEL_400:
                                                          if ( v221 )
                                                          {
                                                            *(_DWORD *)v484 = v221;
                                                            v226 = GetProcessHeap();
                                                            v224 = HeapAlloc(v226, 8u, *(SIZE_T *)v484);
                                                            *(_DWORD *)psz = v224;
                                                            if ( !v224 )
                                                            {
                                                              v220 = -1073741801;
                                                              goto LABEL_408;
                                                            }
                                                            v220 = 0;
                                                          }
                                                          if ( v223 )
                                                          {
                                                            *(_DWORD *)v484 = v221;
                                                            memcpy(v224, v223, *(size_t *)v484);
                                                            v224 = *(void **)psz;
                                                          }
                                                          v600 = v224;
                                                          v598 = v613;
LABEL_408:
                                                          if ( v220 < 0 || (LPVOID)v632 == v598 )
                                                            goto LABEL_411;
                                                          goto LABEL_410;
                                                        }
LABEL_374:
                                                        v170 = (unsigned int)v613;
                                                        v3 = -805306367;
                                                        goto LABEL_375;
                                                      }
                                                      v185 = v180 >> (8 * (8 - v174)) << (8 * (8 - v174));
                                                    }
                                                    else
                                                    {
                                                      v630 = 0;
                                                      v185 = 0;
                                                      v629 = (LPVOID)-1;
                                                      v181 = 0;
                                                    }
                                                    v636 = (void *)v185;
                                                    goto LABEL_361;
                                                  }
                                                  if ( v612 == (LPVOID)-4 )
                                                  {
                                                    *v148 = 0;
                                                    v148[1] = 0;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v484 = v140;
                                                    *v148 = v140;
                                                    v150 = GetProcessHeap();
                                                    v151 = HeapAlloc(v150, 8u, *(SIZE_T *)v484);
                                                    if ( !v151 )
                                                      goto LABEL_305;
                                                    v148[1] = v151;
                                                    *(_DWORD *)v484 = v140;
                                                    memcpy(v151, (char *)v612 + 4, *(size_t *)v484);
                                                  }
                                                  if ( HIDWORD(v617) )
                                                  {
                                                    v152 = v632;
                                                    *(_DWORD *)v484 = v632;
                                                    v148[2] = v632;
                                                    v153 = GetProcessHeap();
                                                    v154 = HeapAlloc(v153, 8u, *(SIZE_T *)v484);
                                                    if ( !v154 )
                                                      goto LABEL_305;
                                                    v148[3] = v154;
                                                    *(_DWORD *)v484 = v152;
                                                    memcpy(v154, (const void *)HIDWORD(v617), *(size_t *)v484);
                                                  }
                                                  else
                                                  {
                                                    v148[2] = 0;
                                                    v148[3] = 0;
                                                  }
                                                  if ( !v641 )
                                                  {
                                                    v148[4] = 0;
                                                    v148[5] = 0;
                                                    goto LABEL_315;
                                                  }
                                                  v155 = Size;
                                                  *(_DWORD *)v484 = Size;
                                                  v148[4] = Size;
                                                  v156 = GetProcessHeap();
                                                  v157 = HeapAlloc(v156, 8u, *(SIZE_T *)v484);
                                                  if ( v157 )
                                                  {
                                                    v148[5] = v157;
                                                    *(_DWORD *)v484 = v155;
                                                    memcpy(v157, (const void *)v641, *(size_t *)v484);
LABEL_315:
                                                    v139 = v148;
                                                    v148 = 0;
                                                    v149 = 0;
LABEL_316:
                                                    if ( v148 )
                                                    {
                                                      if ( v148[1] )
                                                      {
                                                        v497 = (void *)v148[1];
                                                        v158 = GetProcessHeap();
                                                        HeapFree(v158, 0, v497);
                                                        v148[1] = 0;
                                                      }
                                                      if ( v148[3] )
                                                      {
                                                        v498 = (void *)v148[3];
                                                        v159 = GetProcessHeap();
                                                        HeapFree(v159, 0, v498);
                                                        v148[3] = 0;
                                                      }
                                                      if ( v148[5] )
                                                      {
                                                        v499 = (void *)v148[5];
                                                        v160 = GetProcessHeap();
                                                        HeapFree(v160, 0, v499);
                                                        v148[5] = 0;
                                                      }
                                                      v161 = GetProcessHeap();
                                                      HeapFree(v161, 0, v148);
                                                    }
                                                    goto LABEL_324;
                                                  }
LABEL_305:
                                                  v149 = -1073741801;
                                                  goto LABEL_316;
                                                }
LABEL_301:
                                                v149 = -1073741762;
                                                goto LABEL_335;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v149 = -1073741675;
                                goto LABEL_335;
                              }
                              if ( ((v592 + 7) & 0xFFFFFFF8) >= v592 )
                              {
                                v596 = (v592 + 7) & 0xFFFFFFF8;
                                v3 = RtlUIntAdd(&v596);
                                v125 = v596;
                                v636 = (void *)v3;
                                if ( v3 >= 0 )
                                  goto LABEL_232;
                              }
                              else
                              {
                                v3 = -1073741675;
                                v636 = (void *)-1073741675;
                              }
                              v125 = v571;
LABEL_232:
                              HIDWORD(v617) = v125;
                              if ( v3 >= 0 )
                              {
                                if ( lpMem && v47 > 1 )
                                {
                                  v126 = (unsigned __int8 **)lpMem;
                                  v127 = 0;
                                  v630 = lpMem;
                                  while ( 1 )
                                  {
                                    dwBytes = *v126;
                                    v3 = RtlUIntAdd(&v630);
                                    v636 = (void *)v3;
                                    if ( v3 < 0 )
                                      break;
                                    v3 = RtlUIntAdd(&v630);
                                    v636 = (void *)v3;
                                    if ( v3 < 0 )
                                      break;
                                    v126 = (unsigned __int8 **)v630;
                                    if ( ++v127 )
                                    {
                                      v128 = *(void **)v630;
                                      v3 = RtlUIntAdd(&v630);
                                      v636 = (void *)v3;
                                      if ( v3 < 0 )
                                        goto LABEL_247;
                                      v615 = v128;
                                      if ( v47 <= 2 )
                                        goto LABEL_246;
                                      v129 = 0;
                                      v630 = lpMem;
                                      while ( 1 )
                                      {
                                        v3 = RtlUIntAdd(&v630);
                                        v636 = (void *)v3;
                                        if ( v3 < 0 )
                                          break;
                                        v3 = RtlUIntAdd(&v630);
                                        v636 = (void *)v3;
                                        if ( v3 < 0 )
                                          break;
                                        if ( (unsigned int)++v129 >= 2 )
                                        {
                                          v3 = RtlUIntAdd(&v630);
                                          v636 = (void *)v3;
                                          break;
                                        }
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_247;
                                      LODWORD(v634) = 4;
                                      v3 = RtlUIntAdd(&v634);
                                      v636 = (void *)v3;
                                      if ( v3 < 0 )
                                        goto LABEL_247;
                                      v3 = RtlUIntAdd(&v634);
                                      v636 = (void *)v3;
                                      if ( v3 < 0 )
                                        goto LABEL_247;
                                      v3 = RtlUIntAdd(&v634);
                                      v636 = (void *)v3;
                                      if ( v3 < 0 )
                                        goto LABEL_247;
                                      v3 = RtlUIntAdd(&v634);
                                      v636 = (void *)v3;
                                      if ( v3 < 0 )
                                        goto LABEL_247;
                                      v3 = RtlUIntAdd(&v634);
                                      v636 = (void *)v3;
                                      if ( v3 < 0 )
                                        goto LABEL_247;
                                      if ( (unsigned int)v634 > 0x400000 )
                                      {
                                        v3 = -2147418113;
                                        goto LABEL_412;
                                      }
                                      v130 = v634;
                                      v631 = (unsigned __int8 *)v634;
                                      goto LABEL_248;
                                    }
                                  }
                                }
                                else
                                {
LABEL_246:
                                  v3 = -1073741811;
                                  v636 = (void *)-1073741811;
                                }
                              }
                              goto LABEL_247;
                            }
                          }
                        }
                      }
LABEL_96:
                      v10 = lpMem;
                      goto LABEL_97;
                    }
                    v3 = -1073741789;
                  }
                  else
                  {
                    v3 = -1073741811;
                  }
                  v636 = (void *)v3;
                  goto LABEL_127;
                }
                v3 = -1073741789;
                v636 = (void *)-1073741789;
              }
LABEL_97:
              v2 = v623;
              goto LABEL_29;
            }
          }
        }
      }
    }
  }
  lpMem = v585;
  v2 = v623;
LABEL_27:
  if ( v3 < 0 )
  {
LABEL_28:
    v10 = lpMem;
    goto LABEL_29;
  }
  v10 = lpMem;
  if ( v628 )
  {
    v3 = v628;
    v636 = (void *)v628;
  }
LABEL_29:
  if ( v10 )
  {
    v485 = v10;
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v485);
  }
  if ( v600 )
  {
    v486 = v600;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v486);
  }
  if ( v605 )
  {
    v487 = v605;
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v487);
  }
  if ( v604 )
  {
    v488 = v604;
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v488);
  }
  if ( v3 < 0 )
  {
    v1 = v595;
    goto LABEL_3;
  }
  if ( v619 )
  {
    v632 = 0;
    v629 = 0;
    v586 = 0;
    v587 = 0;
    v588 = 0;
    *(_DWORD *)v484 = 160;
    v263 = GetProcessHeap();
    v264 = HeapAlloc(v263, 8u, *(SIZE_T *)v484);
    v643 = (unsigned int)v264;
    if ( !v264 )
      goto LABEL_855;
    v632 = (unsigned int)v264;
    qmemcpy(v264, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v484 = 8;
    v265 = GetProcessHeap();
    v266 = HeapAlloc(v265, 8u, *(SIZE_T *)v484);
    LODWORD(v638) = v266;
    if ( !v266 )
      goto LABEL_855;
    v267 = v266;
    *v266 = dword_69D42D58;
    v266[1] = dword_69D42D5C;
    v629 = v266;
    v268 = __rdtsc();
    v619 = (void *)HIDWORD(v268);
    dwBytes = (unsigned __int8 *)v268;
    lpMem = 0;
    if ( (int)RtlUIntAdd(&v617) < 0
      || (int)RtlUIntAdd(&lpMem) < 0
      || (int)RtlUIntAdd(&v617) < 0
      || (int)RtlUIntAdd(&lpMem) < 0
      || (int)RtlUIntAdd(&v617) < 0
      || (int)RtlUIntAdd(&lpMem) < 0
      || (int)RtlUIntAdd(&v617) < 0
      || (int)RtlUIntAdd(&lpMem) < 0 )
    {
      v471 = 0;
      goto LABEL_845;
    }
    v269 = (char *)lpMem;
    *(_DWORD *)v484 = lpMem;
    v270 = GetProcessHeap();
    v271 = HeapAlloc(v270, 8u, *(SIZE_T *)v484);
    v631 = (unsigned __int8 *)v271;
    if ( v271 )
    {
      if ( (int)RtlUIntAdd(&v617) >= 0 && (char *)((unsigned int)v271 + 8) <= &v269[(int)v271] )
      {
        v272 = (_DWORD *)v617;
        *(_DWORD *)v271 = 4;
        *v272 = 4;
        v273 = v271;
        v274 = 0;
        v626 = v273;
        do
        {
          if ( (int)RtlUIntAdd(&v617) < 0 || (int)RtlUIntAdd(&v626) < 0 )
            goto LABEL_843;
          ++v274;
        }
        while ( !v274 );
        v275 = v626;
        if ( (int)RtlUIntAdd(&v617) >= 0 && (unsigned __int8 *)(v275 + 41) <= &v631[(int)lpMem] )
        {
          v276 = (const void *)v643;
          *v275 = 160;
          qmemcpy((void *)v617, v276, 0xA0u);
          v277 = 0;
          v626 = v631;
          do
          {
            if ( (int)RtlUIntAdd(&v617) < 0 || (int)RtlUIntAdd(&v626) < 0 )
              goto LABEL_843;
            v278 = v626;
            ++v277;
          }
          while ( v277 < 2 );
          if ( (int)RtlUIntAdd(&v617) >= 0 )
          {
            v279 = v631;
            if ( (char *)(v278 + 3) <= (char *)lpMem + (int)v631 )
            {
              v280 = (_DWORD *)v638;
              v281 = (_DWORD *)v617;
              *v278 = 8;
              *v281 = *v280;
              v281[1] = v280[1];
              v282 = v279;
              v283 = 0;
              v626 = v282;
              do
              {
                if ( (int)RtlUIntAdd(&v617) < 0 || (int)RtlUIntAdd(&v626) < 0 )
                  goto LABEL_843;
                v284 = v626;
                ++v283;
              }
              while ( v283 < 3 );
              if ( (int)RtlUIntAdd(&v617) < 0 )
                goto LABEL_843;
              if ( (unsigned __int8 *)(v284 + 3) > &v631[(int)lpMem] )
                goto LABEL_843;
              v285 = (unsigned __int8 **)v617;
              v286 = dwBytes;
              *v284 = 8;
              *v285 = v286;
              v285[1] = (unsigned __int8 *)v619;
              if ( (int)RtlUIntAdd(&v617) < 0 )
                goto LABEL_843;
              HIDWORD(v606) = v617;
              if ( (int)RtlUIntAdd(&v617) < 0 || (int)RtlUIntAdd((char *)&v606 + 4) < 0 )
                goto LABEL_843;
              v287 = 0;
              v614 = 0;
              v626 = 0;
              v608 = 0;
              Size = 0;
              v630 = 0;
              v622 = 0;
              v625 = 0;
              *(_DWORD *)psz = 0;
              v288 = __rdtsc();
              v607 = (LPVOID)(unsigned __int8)v614;
              v617 = (unsigned int)v288;
              v643 = HIDWORD(v288);
              v590 = 8;
              v289 = RtlUIntAdd(&v590);
              if ( v289 >= 0 )
              {
                v619 = (void *)((v590 + 7) & 0xFFFFFFF8);
                if ( (unsigned int)v619 >= v590 )
                {
                  *(_DWORD *)v484 = (v590 + 7) & 0xFFFFFFF8;
                  v290 = GetProcessHeap();
                  v291 = HeapAlloc(v290, 8u, *(SIZE_T *)v484);
                  v613 = v291;
                  if ( v291 )
                  {
                    Src[0] = v291;
                    *v291 = 4;
                    v289 = RtlUIntAdd(Src);
                    if ( v289 < 0 )
                    {
                      v292 = v613;
                    }
                    else
                    {
                      *(_DWORD *)Src[0] = lpMem;
                      v289 = RtlUIntAdd(Src);
                      v292 = v613;
                      if ( v289 >= 0 )
                      {
                        v293 = (char *)v619;
                        *(_DWORD *)v484 = lpMem;
                        v483 = v631;
                        *(_DWORD *)((char *)v619 + (_DWORD)v613 - 8) = v617;
                        v480 = Src[0];
                        *(_DWORD *)&v293[(_DWORD)v292 - 4] = v643;
                        memcpy(v480, v483, *(size_t *)v484);
                        v614 = v613;
                        v292 = 0;
                        v626 = v619;
                      }
                    }
                    if ( v292 )
                    {
                      v514 = v292;
                      v294 = GetProcessHeap();
                      HeapFree(v294, 0, v514);
                    }
                  }
                  else
                  {
                    v289 = -1073741801;
                  }
                }
                else
                {
                  v289 = -1073741675;
                }
              }
              v295 = v289 | 0x10000000;
              if ( v295 < 0 )
                goto LABEL_807;
              v618 = 0;
              if ( v614 )
              {
                v297 = (unsigned int)v626;
                if ( v626
                  && (*(_DWORD *)v484 = (char *)v626 + 8,
                      LODWORD(v617) = (char *)v626 + 8,
                      v298 = GetProcessHeap(),
                      (Src[0] = HeapAlloc(v298, 0, *(SIZE_T *)v484)) != 0) )
                {
                  v299 = 0;
                  for ( k = 0; k < v297; ++k )
                    v299 ^= *((_BYTE *)v614 + k);
                  v642 = -1313519016;
                  v643 = -937506025;
                  LODWORD(v606) = v297 >> 3;
                  if ( v297 >> 3 )
                  {
                    v301 = -1;
                    HIDWORD(v634) = HIWORD(v643);
                    LODWORD(v634) = 19032;
                    v624 = HIWORD(v642);
                    v302 = 0;
                    v627 = 51991;
                    v619 = 0;
                    v303 = (unsigned __int8 *)v614 + 2;
                    v604 = 0;
                    v605 = (char *)Src[0] + 7;
                    v628 = (unsigned int)v614 + 2;
                    do
                    {
                      v304 = v303[1] | ((*v303 | ((*(v303 - 1) | (*(v303 - 2) << 8)) << 8)) << 8);
                      v305 = v628;
                      v306 = (*(unsigned __int8 *)(v628 + 4) | ((*(unsigned __int8 *)(v628 + 3) | (v303[2] << 8)) << 8)) << 8;
                      v628 += 8;
                      v307 = *(unsigned __int8 *)(v305 + 5) | v306;
                      v308 = v307 ^ v301;
                      lpMem = (LPVOID)(v302 ^ v304 ^ (v308 - v634) ^ 0xC81ECB17);
                      v309 = (__ROR4__(lpMem, 7) + v624 * __ROR4__(v302 ^ v304 ^ (v308 - v634), 15)) ^ v308;
                      lpMem = (LPVOID)((v627 * __ROR4__(v309 - 1313519016, 9) - __ROR4__(v309, 10)) ^ (unsigned int)lpMem);
                      v310 = (__ROL4__(lpMem, 5) + HIDWORD(v634) * __ROL4__((unsigned int)lpMem ^ v627, 4)) ^ v309;
                      lpMem = (LPVOID)((-937506025 - (v310 ^ 0xB1B54A58)) ^ (unsigned int)lpMem);
                      v311 = (v624 * ((int)lpMem - v634) - ((unsigned int)lpMem >> 6)) ^ v310;
                      v312 = (v634 * (v627 ^ __ROR4__(v311, 15))) ^ (unsigned int)lpMem;
                      v313 = (v627 * (HIDWORD(v634) + __ROR4__(~v312, 3))) ^ v311;
                      lpMem = (LPVOID)((v313 - v634 + 937506025) ^ v312);
                      v314 = (v624 * ((unsigned int)lpMem ^ HIDWORD(v634))) ^ __ROR4__(lpMem, 10) ^ v313;
                      lpMem = (LPVOID)(__ROR4__(v314, 3) ^ (v627 * __ROL4__(v634 ^ v314, 6)) ^ (unsigned int)lpMem);
                      v315 = (v634 * (__ROR4__(lpMem, 15) - HIDWORD(v634))) ^ v314;
                      lpMem = (LPVOID)((v315 >> 1) ^ (v634 * (v315 ^ HIDWORD(v634))) ^ (unsigned int)lpMem);
                      lpMem = (LPVOID)((v315 >> 15) ^ (v634 * __ROL4__(v315 - v627, 3)) ^ (unsigned int)lpMem);
                      v316 = (v624 * ((int)lpMem - v627) - ((unsigned int)lpMem >> 13)) ^ v315;
                      lpMem = (LPVOID)(__ROR4__(v316, 11) ^ (v627 * __ROR4__(-1313519016 - v316, 9)) ^ (unsigned int)lpMem);
                      v317 = ((unsigned int)lpMem + 1313519016 - HIDWORD(v634)) ^ v316;
                      lpMem = (LPVOID)((v634 * (v317 ^ v624) - __ROR4__(v317, 7)) ^ (unsigned int)lpMem);
                      v318 = (v624 * __ROL4__((unsigned int)lpMem ^ HIDWORD(v634), 4) - __ROR4__(lpMem, 16)) ^ v317;
                      lpMem = (LPVOID)((__ROR4__(v318, 4) + v627 * __ROR4__(-1313519016 - v318, 10)) ^ (unsigned int)lpMem);
                      v319 = __ROR4__(lpMem, 9) ^ (HIDWORD(v634) * __ROR4__((char *)lpMem + 1313519016, 4)) ^ v318;
                      lpMem = (LPVOID)((v634 * __ROL4__(v319 ^ 0xC81ECB17, 8) - __ROL4__(v319, 2)) ^ (unsigned int)lpMem);
                      v320 = (v624 * __ROR4__(-937506025 - (_DWORD)lpMem, 11) - __ROR4__(lpMem, 12)) ^ v319;
                      lpMem = (LPVOID)((v320 >> 8) ^ (v627 * (v320 ^ v624)) ^ (unsigned int)lpMem);
                      v321 = (unsigned int)v619 ^ (unsigned int)lpMem;
                      v619 = (void *)v304;
                      v322 = v605;
                      v323 = (unsigned int)v604 ^ (unsigned int)lpMem ^ v320 ^ 0xB1B54A58 ^ 0xC81ECB17;
                      v604 = (LPVOID)v307;
                      v303 = (unsigned __int8 *)v628;
                      *((char *)v605 - 4) = v321;
                      *v322 = v323;
                      v324 = __ROR4__(v321, 8);
                      *(v322 - 5) = v324;
                      v325 = __ROR4__(v323, 8);
                      *(v322 - 1) = v325;
                      v326 = __ROR4__(v324, 8);
                      *(v322 - 6) = v326;
                      v327 = __ROR4__(v325, 8);
                      *(v322 - 2) = v327;
                      v328 = __ROR4__(v326, 8);
                      v329 = __ROR4__(v327, 8);
                      *(v322 - 7) = v328;
                      *(v322 - 3) = v329;
                      v302 = __ROR4__(v328, 8);
                      v301 = __ROR4__(v329, 8);
                      v97 = (_DWORD)v606 == 1;
                      LODWORD(v606) = v606 - 1;
                      v605 = v322 + 8;
                    }
                    while ( !v97 );
                    v3 = (int)v636;
                    v297 = (unsigned int)v626;
                  }
                  *(_QWORD *)((char *)Src[0] + v297) = v299;
                  *(_DWORD *)v484 = 24;
                  v330 = GetProcessHeap();
                  v331 = HeapAlloc(v330, 8u, *(SIZE_T *)v484);
                  v332 = v331;
                  v643 = (unsigned int)v331;
                  if ( v331 )
                  {
                    v333 = v617;
                    *(_DWORD *)v484 = v617;
                    *v331 = v617;
                    v334 = GetProcessHeap();
                    v335 = HeapAlloc(v334, 8u, *(SIZE_T *)v484);
                    if ( !v335 )
                      goto LABEL_589;
                    v332[1] = v335;
                    *(_DWORD *)v484 = v333;
                    memcpy(v335, Src[0], *(size_t *)v484);
                    v332[2] = 160;
                    LODWORD(v515) = 160;
                    v336 = GetProcessHeap();
                    v337 = HeapAlloc(v336, 8u, v515);
                    if ( !v337 )
                      goto LABEL_589;
                    v332[3] = v337;
                    *(_DWORD *)v484 = 8;
                    qmemcpy(v337, &unk_69D42C10, 0xA0u);
                    v332 = (_DWORD *)v643;
                    *(_DWORD *)(v643 + 16) = 8;
                    v338 = GetProcessHeap();
                    v339 = HeapAlloc(v338, 8u, *(SIZE_T *)v484);
                    if ( v339 )
                    {
                      v332[5] = v339;
                      v296 = 0;
                      *v339 = dword_69D42CB0;
                      v618 = v332;
                      v332 = 0;
                      v339[1] = dword_69D42CB4;
                    }
                    else
                    {
LABEL_589:
                      v296 = -1073741801;
                    }
                    if ( v332 )
                    {
                      if ( v332[1] )
                      {
                        v516 = (void *)v332[1];
                        v340 = GetProcessHeap();
                        HeapFree(v340, 0, v516);
                        v332[1] = 0;
                      }
                      if ( v332[3] )
                      {
                        v517 = (void *)v332[3];
                        v341 = GetProcessHeap();
                        HeapFree(v341, 0, v517);
                        v332[3] = 0;
                      }
                      if ( v332[5] )
                      {
                        v518 = (void *)v332[5];
                        v342 = GetProcessHeap();
                        HeapFree(v342, 0, v518);
                        v332[5] = 0;
                      }
                      v343 = GetProcessHeap();
                      HeapFree(v343, 0, v332);
                    }
                  }
                  else
                  {
                    v296 = -1073741801;
                  }
                  if ( v296 < 0 )
                  {
                    v287 = v607;
                  }
                  else
                  {
                    v287 = v618;
                    v618 = 0;
                    v607 = v287;
                  }
                  v519 = Src[0];
                  v344 = GetProcessHeap();
                  HeapFree(v344, 0, v519);
                  v345 = v618;
                  if ( v618 )
                  {
                    if ( *((_DWORD *)v618 + 1) )
                    {
                      v520 = (void *)*((_DWORD *)v618 + 1);
                      v346 = GetProcessHeap();
                      HeapFree(v346, 0, v520);
                      v345 = v618;
                      *((_DWORD *)v618 + 1) = 0;
                    }
                    if ( v345[3] )
                    {
                      v521 = (void *)v345[3];
                      v347 = GetProcessHeap();
                      HeapFree(v347, 0, v521);
                      v345 = v618;
                      *((_DWORD *)v618 + 3) = 0;
                    }
                    if ( v345[5] )
                    {
                      v522 = (void *)v345[5];
                      v348 = GetProcessHeap();
                      HeapFree(v348, 0, v522);
                      v345 = v618;
                      *((_DWORD *)v618 + 5) = 0;
                    }
                    v523 = v345;
                    v349 = GetProcessHeap();
                    HeapFree(v349, 0, v523);
                  }
                }
                else
                {
                  v296 = -1073741823;
                }
              }
              else
              {
                v296 = -1073741811;
              }
              v295 = v296 | 0x10000000;
              if ( v295 < 0 )
                goto LABEL_807;
              LODWORD(v634) = 4;
              v350 = RtlUIntAdd(&v634);
              if ( v350 < 0
                || (v350 = RtlUIntAdd(&v634), v350 < 0)
                || (v350 = RtlUIntAdd(&v634), v350 < 0)
                || (v350 = RtlUIntAdd(&v634), v350 < 0)
                || (v350 = RtlUIntAdd(&v634), v351 = (void *)v634, v350 < 0) )
              {
                v351 = v554;
              }
              v619 = v351;
              if ( v350 >= 0 )
              {
                *(_DWORD *)v484 = v351;
                v352 = GetProcessHeap();
                v353 = HeapAlloc(v352, 8u, *(SIZE_T *)v484);
                HIDWORD(v634) = v353;
                if ( v353 )
                {
                  *v353 = *v287;
                  lpMem = v353;
                  v350 = RtlUIntAdd(&lpMem);
                  if ( v350 < 0 )
                    goto LABEL_627;
                  *(_DWORD *)v484 = *v287;
                  memcpy(lpMem, (const void *)v287[1], *(size_t *)v484);
                  v350 = RtlUIntAdd(&lpMem);
                  if ( v350 < 0 )
                    goto LABEL_627;
                  *(_DWORD *)lpMem = v287[2];
                  v350 = RtlUIntAdd(&lpMem);
                  if ( v350 < 0 )
                    goto LABEL_627;
                  *(_DWORD *)v484 = v287[2];
                  memcpy(lpMem, (const void *)v287[3], *(size_t *)v484);
                  v350 = RtlUIntAdd(&lpMem);
                  if ( v350 < 0
                    || (*(_DWORD *)lpMem = v287[4], v350 = RtlUIntAdd(&lpMem), v350 < 0)
                    || (*(_DWORD *)v484 = v287[4],
                        memcpy(lpMem, (const void *)v287[5], *(size_t *)v484),
                        v350 = RtlUIntAdd(&lpMem),
                        v350 < 0) )
                  {
LABEL_627:
                    v354 = (void *)HIDWORD(v634);
                  }
                  else
                  {
                    v354 = 0;
                    v608 = (LPVOID)HIDWORD(v634);
                    Size = (unsigned int)v619;
                  }
                  if ( v354 )
                  {
                    v524 = v354;
                    v355 = GetProcessHeap();
                    HeapFree(v355, 0, v524);
                  }
                }
                else
                {
                  v350 = -1073741801;
                }
              }
              v295 = v350 | 0x10000000;
              if ( v295 < 0 )
                goto LABEL_807;
              v619 = 0;
              v626 = 0;
              v589 = 8;
              v356 = RtlUIntAdd(&v589);
              v295 = v356 | 0x10000000;
              if ( v356 < 0 )
              {
LABEL_642:
                v358 = (unsigned int)v622;
LABEL_643:
                if ( v295 < 0 )
                  goto LABEL_807;
                *(_DWORD *)v484 = v358;
                v359 = GetProcessHeap();
                v360 = HeapAlloc(v359, 8u, *(SIZE_T *)v484);
                if ( v360 )
                {
                  v361 = v360;
                  v630 = v360;
                  v295 = 0x10000000;
                }
                else
                {
                  v361 = v630;
                  v295 = -805306345;
                }
                if ( v295 < 0 )
                  goto LABEL_807;
                if ( v608 && v361 )
                {
                  v567 = 0;
                  v565[0] = (unsigned int)v608;
                  v565[2] = Size;
                  v565[1] = (unsigned int)v361;
                  v566 = (_DWORD *)v358;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                  {
                    v367 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                             ProcAddress,
                             134,
                             v565,
                             20,
                             0);
                    v295 = v367 | 0x10000000;
                    if ( v367 >= 0 )
                    {
                      v358 = (unsigned int)v566;
                      v622 = v566;
                    }
                  }
                  else
                  {
                    v368 = GetLastError();
                    v295 = v368;
                    v369 = v368 < 0;
                    if ( v368 > 0 )
                    {
                      v295 = (unsigned __int16)v368 | 0x80070000;
                      v369 = 1;
                    }
                    if ( !v369 )
                      v295 = -2147467259;
                  }
                  if ( v295 == -805306333 )
                  {
                    v295 = -2147024774;
                    goto LABEL_807;
                  }
                  if ( v295 < 0 )
                    goto LABEL_807;
                  Size_4 = 0;
                  if ( v358 < 4 )
                    goto LABEL_698;
                  v370 = *(_DWORD *)v630;
                  v371 = (char *)v630 + 4;
                  if ( (char *)v630 + 4 >= v630 )
                  {
                    if ( v358 - 4 < v370 )
                      goto LABEL_698;
                    v372 = (unsigned int *)&v371[v370];
                    v626 = &v371[v370];
                    if ( &v371[v370] >= v371 && v370 < 0xFFFFFFFC )
                    {
                      if ( (unsigned int)v622 - v370 - 4 < 4 )
                        goto LABEL_698;
                      v373 = *v372;
                      v374 = (unsigned int)(v372 + 1);
                      v643 = v373;
                      if ( v374 >= (unsigned int)v626 )
                      {
                        LODWORD(v617) = v370 + 8;
                        if ( v370 + 8 >= v370 + 4 )
                        {
                          v375 = v617;
                          if ( (unsigned int)((unsigned int)v622 - v617) < v373 )
                            goto LABEL_698;
                          LODWORD(v617) = v374 + v373;
                          if ( v374 + v373 >= v374 && v375 + v373 >= v375 )
                          {
                            if ( (unsigned int)v622 - v375 - v373 < 4 )
                              goto LABEL_698;
                            v376 = *(_DWORD *)v617;
                            v619 = (void *)(v617 + 4);
                            v3 = (int)v636;
                            LODWORD(v638) = v376;
                            if ( (int)v617 + 4 >= (unsigned int)v617 )
                            {
                              v377 = v375 + v373;
                              v378 = v375 + v373 + 4;
                              if ( v378 >= v377 )
                              {
                                if ( (unsigned int)v622 - v378 < v376 )
                                  goto LABEL_698;
                                LODWORD(v617) = v378 + v376;
                                if ( v378 + v376 >= v378 )
                                {
                                  if ( v622 == (_DWORD *)v617 && (_DWORD *)(v376 + v373 + v370 + 12) == v622 )
                                  {
                                    *(_DWORD *)v484 = 24;
                                    v379 = GetProcessHeap();
                                    v380 = (char *)HeapAlloc(v379, 8u, *(SIZE_T *)v484);
                                    if ( !v380 )
                                    {
                                      v381 = -1073741801;
LABEL_721:
                                      if ( v381 < 0 )
                                      {
                                        v394 = Size_4;
                                      }
                                      else
                                      {
                                        v394 = 0;
                                        v625 = Size_4;
                                      }
                                      if ( v394 )
                                      {
                                        if ( *((_DWORD *)v394 + 1) )
                                        {
                                          v528 = (void *)*((_DWORD *)v394 + 1);
                                          v395 = GetProcessHeap();
                                          HeapFree(v395, 0, v528);
                                          *((_DWORD *)v394 + 1) = 0;
                                        }
                                        if ( *((_DWORD *)v394 + 3) )
                                        {
                                          v529 = (void *)*((_DWORD *)v394 + 3);
                                          v396 = GetProcessHeap();
                                          HeapFree(v396, 0, v529);
                                          *((_DWORD *)v394 + 3) = 0;
                                        }
                                        if ( *((_DWORD *)v394 + 5) )
                                        {
                                          v530 = (void *)*((_DWORD *)v394 + 5);
                                          v397 = GetProcessHeap();
                                          HeapFree(v397, 0, v530);
                                          *((_DWORD *)v394 + 5) = 0;
                                        }
                                        v398 = GetProcessHeap();
                                        HeapFree(v398, 0, v394);
                                      }
LABEL_733:
                                      v295 = v381 | 0x10000000;
                                      if ( v295 < 0 )
                                        goto LABEL_807;
                                      v613 = 0;
                                      v615 = 0;
                                      if ( !v625
                                        || (v399 = (unsigned __int8 *)*((_DWORD *)v625 + 1),
                                            (v643 = (unsigned int)v399) == 0)
                                        || (v400 = *(_DWORD *)v625) == 0 )
                                      {
                                        v295 = -805306355;
                                        goto LABEL_807;
                                      }
                                      v641 = 0;
                                      v401 = v400 - 8;
                                      *(_DWORD *)v484 = v401;
                                      HIDWORD(v606) = v401;
                                      v402 = GetProcessHeap();
                                      v403 = HeapAlloc(v402, 0, *(SIZE_T *)v484);
                                      Size = (unsigned int)v403;
                                      if ( !v403 )
                                        goto LABEL_769;
                                      v619 = v399;
                                      v637 = -1419157410;
                                      v404 = 0;
                                      LODWORD(v638) = 133239679;
                                      Src[0] = v403;
                                      v405 = v401 & 7;
                                      if ( v405 )
                                      {
                                        v611 = 0;
                                        LODWORD(v617) = 0;
                                        v628 = 0;
                                        for ( m = 0; m < v405; ++m )
                                        {
                                          v407 = *v399++;
                                          if ( m >= 4 )
                                            v611 |= v407 << dwBytes_4;
                                          else
                                            v628 |= v407 << (dwBytes_4 - 32);
                                          dwBytes_4 -= 8;
                                        }
                                        v408 = Src[0];
                                        v619 = v399;
                                        LODWORD(v617) = 0;
                                        dwBytes_4 = v628 ^ 0x92F65A5;
                                        lpMem = (LPVOID)(v611 ^ 0x699A899C);
                                        v626 = (LPVOID)(v628 ^ 0x92F65A5);
                                        Size_4 = (char *)(v611 ^ 0x699A899C);
                                        for ( n = 0; n < v405; ++n )
                                        {
                                          LODWORD(v617) = v408 + 1;
                                          if ( n >= 4 )
                                          {
                                            Size_4 = (char *)__ROL4__(Size_4, 8);
                                            v410 = (char)Size_4;
                                          }
                                          else
                                          {
                                            v626 = (LPVOID)__ROL4__(v626, 8);
                                            v410 = (char)v626;
                                          }
                                          *v408 = v410;
                                          v408 = (_BYTE *)v617;
                                        }
                                        v3 = (int)v636;
                                        Src[0] = (LPVOID)v617;
                                        if ( (unsigned int)v405 > 4 )
                                        {
                                          lpMem = (LPVOID)((unsigned int)lpMem >> (8 * (8 - v405)) << (8 * (8 - v405)));
                                          goto LABEL_756;
                                        }
                                        lpMem = 0;
                                        if ( (unsigned int)v405 >= 4 )
                                        {
LABEL_756:
                                          v412 = (char *)HIDWORD(v606);
                                          LODWORD(v606) = HIDWORD(v606) >> 3;
                                          if ( HIDWORD(v606) >> 3 )
                                          {
                                            v618 = (LPVOID)4991;
                                            HIDWORD(v634) = 24670;
                                            LODWORD(v634) = HIWORD(v637);
                                            v413 = (unsigned __int8 *)v619 + 2;
                                            v604 = (LPVOID)-1399295199;
                                            v414 = dwBytes_4;
                                            v624 = WORD1(v638);
                                            v415 = (unsigned int)lpMem;
                                            v605 = (char *)Src[0] + 7;
                                            v612 = (char *)v619 + 2;
                                            do
                                            {
                                              v416 = v413[1] | ((*v413 | ((*(v413 - 1) | (*(v413 - 2) << 8)) << 8)) << 8);
                                              v417 = v416 ^ v414;
                                              v418 = (unsigned __int8 *)v612;
                                              v419 = (*((unsigned __int8 *)v612 + 4) | ((*((unsigned __int8 *)v612 + 3) | (v413[2] << 8)) << 8)) << 8;
                                              v612 = (char *)v612 + 8;
                                              v420 = v418[5] | v419;
                                              lpMem = (LPVOID)(v417 ^ v420 ^ v415 ^ (unsigned int)v604);
                                              v421 = (__ROL4__(lpMem, 10)
                                                    + (_DWORD)v618 * __ROL4__((char *)lpMem + 1419157410, 5)) ^ v417;
                                              lpMem = (LPVOID)((v634 * __ROR4__(v421 + 133239679, 9) - __ROL4__(v421, 2)) ^ (unsigned int)lpMem);
                                              v422 = (HIDWORD(v634) * ((_BYTE *)lpMem - (_BYTE *)v618)
                                                    - ((unsigned int)lpMem >> 13)) ^ v421;
                                              lpMem = (LPVOID)((v624 * __ROL4__(v634 ^ v422, 6) - __ROL4__(v422, 2)) ^ (unsigned int)lpMem);
                                              v423 = (133239679 - ((unsigned int)lpMem ^ 0xAB69605E)) ^ v422;
                                              lpMem = (LPVOID)((v634 * (v423 ^ (unsigned int)v618)) ^ __ROR4__(v423, 6) ^ (unsigned int)lpMem);
                                              v424 = (__ROL4__(lpMem, 2)
                                                    + HIDWORD(v634) * __ROR4__((char *)lpMem + 133239679, 15)) ^ v423;
                                              lpMem = (LPVOID)((v624 * __ROR4__(v424 + 1419157410, 14)
                                                              - __ROL4__(v424, 8)) ^ (unsigned int)lpMem);
                                              v425 = __ROR4__(lpMem, 10) ^ ((_DWORD)v618
                                                                          * __ROR4__(
                                                                              (unsigned int)lpMem ^ 0xAB69605E,
                                                                              12)) ^ v424;
                                              lpMem = (LPVOID)((v425 >> 10) ^ (v634 * (v624 ^ v425)) ^ (unsigned int)lpMem);
                                              v426 = (v624 * (HIDWORD(v634) + __ROR4__(~(unsigned int)lpMem, 5))) ^ v425;
                                              lpMem = (LPVOID)((v426 - v624) ^ 0xAB69605E ^ (unsigned int)lpMem);
                                              v427 = (((unsigned int)lpMem >> 2)
                                                    + (_DWORD)v618 * __ROL4__(v624 ^ (unsigned int)lpMem, 2)) ^ v426;
                                              lpMem = (LPVOID)((__ROL4__(v427, 7) + v634 * __ROR4__(v427 - 133239679, 6)) ^ (unsigned int)lpMem);
                                              v428 = (HIDWORD(v634) * ((unsigned int)lpMem ^ (unsigned int)v618)
                                                    + __ROR4__(lpMem, 9)) ^ v427;
                                              lpMem = (LPVOID)((__ROL4__(v428, 7) + v624 * __ROL4__(v634 ^ v428, 5)) ^ (unsigned int)lpMem);
                                              v429 = (unsigned int)v604 ^ (unsigned int)lpMem ^ v428;
                                              lpMem = (LPVOID)(((_DWORD)v618 * (__ROR4__(v429, 3) - v634)) ^ (unsigned int)lpMem);
                                              v430 = (HIDWORD(v634) * __ROR4__((char *)lpMem - 133239679, 1)
                                                    - __ROR4__(lpMem, 6)) ^ v429;
                                              lpMem = (LPVOID)((__ROL4__(v430, 14)
                                                              + v624 * __ROL4__(v430 - 1419157410, 3)) ^ (unsigned int)lpMem);
                                              v431 = ((_DWORD)v618 * __ROL4__((char *)lpMem - 1419157410, 15)
                                                    - __ROR4__(lpMem, 14)) ^ v430;
                                              lpMem = (LPVOID)((v431 >> 3) ^ (v634 * (HIDWORD(v634) ^ v431)) ^ (unsigned int)lpMem);
                                              v432 = v605;
                                              v433 = v628 ^ __ROL4__(lpMem, 2) ^ (HIDWORD(v634)
                                                                                * __ROL4__(
                                                                                    (unsigned int)lpMem ^ 0x7F1137F,
                                                                                    4)) ^ v431;
                                              v628 = v416;
                                              v434 = v611 ^ (unsigned int)lpMem;
                                              *((char *)v605 - 4) = v433;
                                              *v432 = v434;
                                              v435 = __ROR4__(v433, 8);
                                              *(v432 - 5) = v435;
                                              v436 = __ROR4__(v434, 8);
                                              *(v432 - 1) = v436;
                                              v437 = __ROR4__(v435, 8);
                                              *(v432 - 6) = v437;
                                              v438 = __ROR4__(v436, 8);
                                              *(v432 - 2) = v438;
                                              v439 = __ROR4__(v437, 8);
                                              v440 = __ROR4__(v438, 8);
                                              *(v432 - 7) = v439;
                                              *(v432 - 3) = v440;
                                              v414 = __ROR4__(v439, 8);
                                              v415 = __ROR4__(v440, 8);
                                              v97 = (_DWORD)v606 == 1;
                                              LODWORD(v606) = v606 - 1;
                                              v611 = v420;
                                              v413 = (unsigned __int8 *)v612;
                                              v605 = v432 + 8;
                                            }
                                            while ( !v97 );
                                            v3 = (int)v636;
                                            v412 = (char *)HIDWORD(v606);
                                          }
                                          v441 = (void *)Size;
                                          v442 = 0;
                                          if ( v412 )
                                          {
                                            do
                                            {
                                              v404 ^= *(_BYTE *)(v442 + Size);
                                              ++v442;
                                            }
                                            while ( v442 < (unsigned int)v412 );
                                          }
                                          if ( v404 == *(_QWORD *)&v412[v643] )
                                          {
                                            v443 = Size;
                                            v615 = v412;
                                            v613 = (LPVOID)Size;
                                            v441 = 0;
                                          }
                                          else
                                          {
                                            v443 = (unsigned int)v613;
                                            v641 = -1073425151;
                                          }
                                          if ( v441 )
                                          {
                                            v444 = GetProcessHeap();
                                            HeapFree(v444, 0, v441);
                                          }
                                          if ( (v641 & 0x80000000) == 0 )
                                          {
                                            *(_DWORD *)psz = v443;
                                            v445 = 0;
                                            v446 = (char *)v615;
                                            v295 = 0x10000000;
                                            HIDWORD(v617) = v615;
LABEL_770:
                                            if ( v445 )
                                            {
                                              v531 = v445;
                                              v447 = GetProcessHeap();
                                              HeapFree(v447, 0, v531);
                                            }
                                            if ( v295 < 0 )
                                              goto LABEL_807;
                                            v611 = 0;
                                            v628 = *(_DWORD *)psz;
                                            if ( (unsigned int)v446 < 4 )
                                              goto LABEL_805;
                                            dwBytes = **(unsigned __int8 ***)psz;
                                            v448 = RtlUIntAdd(&v628);
                                            if ( v448 < 0 )
                                              goto LABEL_806;
                                            v448 = RtlUIntAdd(&v611);
                                            if ( v448 < 0 )
                                              goto LABEL_806;
                                            if ( (unsigned int)&v446[-v611] < 4 )
                                              goto LABEL_805;
                                            v449 = *(void **)v628;
                                            v619 = *(void **)v628;
                                            v448 = RtlUIntAdd(&v628);
                                            if ( v448 < 0 )
                                              goto LABEL_806;
                                            v448 = RtlUIntAdd(&v611);
                                            if ( v448 < 0 )
                                              goto LABEL_806;
                                            if ( HIDWORD(v617) - v611 < (unsigned int)v449 )
                                              goto LABEL_805;
                                            v448 = RtlUIntAdd(&v611);
                                            if ( v448 < 0 )
                                            {
LABEL_806:
                                              v295 = v448 | 0x10000000;
                                              goto LABEL_807;
                                            }
                                            if ( HIDWORD(v617) + *(_DWORD *)psz < (unsigned int)v449 + v628
                                              || *(_DWORD *)psz + HIDWORD(v617) - (_DWORD)v449 - v628 >= 8 )
                                            {
LABEL_805:
                                              v448 = -1073741762;
                                              goto LABEL_806;
                                            }
                                            v450 = 0;
                                            v448 = 0;
                                            dwBytes_4 = 0;
                                            Size_4 = 0;
                                            if ( v628 )
                                            {
                                              v451 = v628;
                                              v448 = RtlUIntAdd(&v626);
                                              if ( v448 >= 0 )
                                              {
                                                v452 = v626;
                                                while ( v451 < (unsigned int)v452 )
                                                {
                                                  v448 = RtlUIntAdd(&v617);
                                                  if ( v448 < 0 )
                                                    goto LABEL_806;
                                                  if ( (unsigned int)v617 > (unsigned int)v626 )
                                                    goto LABEL_798;
                                                  v448 = RtlUIntAdd(&v643);
                                                  if ( v448 < 0 )
                                                    goto LABEL_806;
                                                  v578 = v643;
                                                  v448 = RtlUIntAdd(&v638);
                                                  if ( v448 < 0 )
                                                    goto LABEL_806;
                                                  v451 = v638;
                                                  v452 = v626;
                                                  if ( (unsigned int)v638 > (unsigned int)v626 )
                                                    goto LABEL_798;
                                                  ++dwBytes_4;
                                                }
                                                if ( (LPVOID)v451 == v452 )
                                                {
                                                  v449 = v619;
                                                  v450 = Size_4;
                                                  goto LABEL_795;
                                                }
LABEL_798:
                                                v448 = -1073741811;
                                              }
                                              goto LABEL_806;
                                            }
LABEL_795:
                                            if ( v449 )
                                            {
                                              *(_DWORD *)v484 = v449;
                                              v453 = GetProcessHeap();
                                              v450 = (char *)HeapAlloc(v453, 8u, *(SIZE_T *)v484);
                                              Size_4 = v450;
                                              if ( !v450 )
                                              {
                                                v448 = -1073741801;
                                                goto LABEL_803;
                                              }
                                              v448 = 0;
                                            }
                                            if ( v628 )
                                            {
                                              *(_DWORD *)v484 = v449;
                                              memcpy(v450, (const void *)v628, *(size_t *)v484);
                                              v450 = Size_4;
                                            }
                                            v588 = v450;
                                            v586 = dwBytes_4;
LABEL_803:
                                            if ( v448 < 0 || dwBytes == (unsigned __int8 *)v586 )
                                              goto LABEL_806;
                                            goto LABEL_805;
                                          }
LABEL_769:
                                          v445 = v613;
                                          v295 = -805306367;
                                          v446 = (char *)HIDWORD(v617);
                                          goto LABEL_770;
                                        }
                                        v411 = dwBytes_4 >> (8 * (4 - v405)) << (8 * (4 - v405));
                                      }
                                      else
                                      {
                                        v628 = 0;
                                        lpMem = 0;
                                        v411 = 0;
                                      }
                                      dwBytes_4 = v411;
                                      goto LABEL_756;
                                    }
                                    if ( v630 == (void *)-4 )
                                    {
                                      *(_DWORD *)v380 = 0;
                                      *((_DWORD *)v380 + 1) = 0;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v484 = v370;
                                      *(_DWORD *)v380 = v370;
                                      v382 = GetProcessHeap();
                                      v383 = HeapAlloc(v382, 8u, *(SIZE_T *)v484);
                                      if ( !v383 )
                                        goto LABEL_702;
                                      *((_DWORD *)v380 + 1) = v383;
                                      *(_DWORD *)v484 = v370;
                                      memcpy(v383, (char *)v630 + 4, *(size_t *)v484);
                                    }
                                    if ( v626 == (LPVOID)-4 )
                                    {
                                      *((_DWORD *)v380 + 2) = 0;
                                      *((_DWORD *)v380 + 3) = 0;
                                    }
                                    else
                                    {
                                      v384 = v643;
                                      *(_DWORD *)v484 = v643;
                                      *((_DWORD *)v380 + 2) = v643;
                                      v385 = GetProcessHeap();
                                      v386 = HeapAlloc(v385, 8u, *(SIZE_T *)v484);
                                      if ( !v386 )
                                        goto LABEL_702;
                                      *((_DWORD *)v380 + 3) = v386;
                                      *(_DWORD *)v484 = v384;
                                      memcpy(v386, (char *)v626 + 4, *(size_t *)v484);
                                    }
                                    if ( !v619 )
                                    {
                                      *((_DWORD *)v380 + 4) = 0;
                                      *((_DWORD *)v380 + 5) = 0;
                                      goto LABEL_712;
                                    }
                                    v387 = v638;
                                    *(_DWORD *)v484 = v638;
                                    *((_DWORD *)v380 + 4) = v638;
                                    v388 = GetProcessHeap();
                                    v389 = HeapAlloc(v388, 8u, *(SIZE_T *)v484);
                                    if ( v389 )
                                    {
                                      *((_DWORD *)v380 + 5) = v389;
                                      *(_DWORD *)v484 = v387;
                                      memcpy(v389, v619, *(size_t *)v484);
LABEL_712:
                                      Size_4 = v380;
                                      v380 = 0;
                                      v381 = 0;
LABEL_713:
                                      if ( v380 )
                                      {
                                        if ( *((_DWORD *)v380 + 1) )
                                        {
                                          v525 = (void *)*((_DWORD *)v380 + 1);
                                          v390 = GetProcessHeap();
                                          HeapFree(v390, 0, v525);
                                          *((_DWORD *)v380 + 1) = 0;
                                        }
                                        if ( *((_DWORD *)v380 + 3) )
                                        {
                                          v526 = (void *)*((_DWORD *)v380 + 3);
                                          v391 = GetProcessHeap();
                                          HeapFree(v391, 0, v526);
                                          *((_DWORD *)v380 + 3) = 0;
                                        }
                                        if ( *((_DWORD *)v380 + 5) )
                                        {
                                          v527 = (void *)*((_DWORD *)v380 + 5);
                                          v392 = GetProcessHeap();
                                          HeapFree(v392, 0, v527);
                                          *((_DWORD *)v380 + 5) = 0;
                                        }
                                        v393 = GetProcessHeap();
                                        HeapFree(v393, 0, v380);
                                      }
                                      goto LABEL_721;
                                    }
LABEL_702:
                                    v381 = -1073741801;
                                    goto LABEL_713;
                                  }
LABEL_698:
                                  v381 = -1073741762;
                                  goto LABEL_733;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v381 = -1073741675;
                  goto LABEL_733;
                }
                v295 = -2147024809;
LABEL_807:
                if ( v614 )
                {
                  v532 = v614;
                  v454 = GetProcessHeap();
                  HeapFree(v454, 0, v532);
                }
                v455 = v607;
                if ( v607 )
                {
                  if ( *((_DWORD *)v607 + 1) )
                  {
                    v533 = (void *)*((_DWORD *)v607 + 1);
                    v456 = GetProcessHeap();
                    HeapFree(v456, 0, v533);
                    v455[1] = 0;
                  }
                  if ( v455[3] )
                  {
                    v534 = (void *)v455[3];
                    v457 = GetProcessHeap();
                    HeapFree(v457, 0, v534);
                    v455[3] = 0;
                  }
                  if ( v455[5] )
                  {
                    v535 = (void *)v455[5];
                    v458 = GetProcessHeap();
                    HeapFree(v458, 0, v535);
                    v455[5] = 0;
                  }
                  v459 = GetProcessHeap();
                  HeapFree(v459, 0, v455);
                }
                if ( v608 )
                {
                  v536 = v608;
                  v460 = GetProcessHeap();
                  HeapFree(v460, 0, v536);
                }
                if ( v630 )
                {
                  v537 = v630;
                  v461 = GetProcessHeap();
                  HeapFree(v461, 0, v537);
                }
                v462 = v625;
                if ( v625 )
                {
                  if ( *((_DWORD *)v625 + 1) )
                  {
                    v538 = (void *)*((_DWORD *)v625 + 1);
                    v463 = GetProcessHeap();
                    HeapFree(v463, 0, v538);
                    v462[1] = 0;
                  }
                  if ( v462[3] )
                  {
                    v539 = (void *)v462[3];
                    v464 = GetProcessHeap();
                    HeapFree(v464, 0, v539);
                    v462[3] = 0;
                  }
                  if ( v462[5] )
                  {
                    v540 = (void *)v462[5];
                    v465 = GetProcessHeap();
                    HeapFree(v465, 0, v540);
                    v462[5] = 0;
                  }
                  v466 = GetProcessHeap();
                  HeapFree(v466, 0, v462);
                }
                if ( *(_DWORD *)psz )
                {
                  v541 = *(void **)psz;
                  v467 = GetProcessHeap();
                  HeapFree(v467, 0, v541);
                }
                if ( v295 >= 0 )
                {
                  v468 = v586;
                  if ( v586 )
                  {
                    v469 = v588;
                    if ( v588 )
                    {
                      v619 = v588;
                      if ( (int)RtlUIntAdd(&v619) >= 0 && *v469 == 4 && *(*v469 != 0 ? (int *)v619 : 0) >= 0 && v468 > 1 )
                      {
                        *(_DWORD *)psz = v469;
                        v470 = 0;
                        do
                        {
                          if ( (int)RtlUIntAdd(psz) < 0 )
                            break;
                          if ( (int)RtlUIntAdd(psz) < 0 )
                            break;
                          ++v470;
                        }
                        while ( !v470 );
                        v3 = (int)v636;
                      }
                    }
                  }
                }
                goto LABEL_843;
              }
              if ( ((v589 + 7) & 0xFFFFFFF8) >= v589 )
              {
                v591 = (v589 + 7) & 0xFFFFFFF8;
                v295 = RtlUIntAdd(&v591);
                v357 = (char *)v591;
                if ( v295 >= 0 )
                  goto LABEL_636;
              }
              else
              {
                v295 = -1073741675;
              }
              v357 = v580;
LABEL_636:
              Size_4 = v357;
              if ( v295 >= 0 )
              {
                if ( v631 )
                {
                  v628 = (unsigned int)v631;
                  LODWORD(v617) = *(_DWORD *)v631;
                  v295 = RtlUIntAdd(&v628);
                  if ( v295 >= 0 )
                  {
                    v295 = RtlUIntAdd(&v628);
                    if ( v295 >= 0 )
                    {
                      v362 = *(void **)v628;
                      v295 = RtlUIntAdd(&v628);
                      if ( v295 >= 0 )
                      {
                        v619 = v362;
                        v363 = v631;
                        v364 = 0;
                        v628 = (unsigned int)v631;
                        while ( 1 )
                        {
                          LODWORD(v617) = *(_DWORD *)v363;
                          v295 = RtlUIntAdd(&v628);
                          if ( v295 < 0 )
                            break;
                          v295 = RtlUIntAdd(&v628);
                          if ( v295 < 0 )
                            break;
                          v363 = (unsigned __int8 *)v628;
                          if ( (unsigned int)++v364 >= 2 )
                          {
                            v295 = RtlUIntAdd(&v628);
                            if ( v295 < 0 )
                              goto LABEL_642;
                            LODWORD(v634) = 4;
                            v295 = RtlUIntAdd(&v634);
                            if ( v295 < 0
                              || (v295 = RtlUIntAdd(&v634), v295 < 0)
                              || (v295 = RtlUIntAdd(&v634), v295 < 0)
                              || (v295 = RtlUIntAdd(&v634), v295 < 0)
                              || (v365 = RtlUIntAdd(&v634), v358 = v634, v295 = v365, v365 < 0) )
                            {
                              v358 = v553;
                              if ( v295 < 0 )
                                goto LABEL_642;
                            }
                            if ( v358 > 0x400000 )
                            {
                              v295 = -2147418113;
                              goto LABEL_807;
                            }
                            v622 = (_DWORD *)v358;
                            goto LABEL_643;
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  v295 = -1073741811;
                }
              }
              goto LABEL_642;
            }
          }
        }
      }
LABEL_843:
      v471 = v631;
    }
    else
    {
LABEL_855:
      v471 = 0;
    }
    v267 = v629;
LABEL_845:
    if ( v471 )
    {
      v542 = v471;
      v472 = GetProcessHeap();
      HeapFree(v472, 0, v542);
    }
    if ( v588 )
    {
      v543 = v588;
      v473 = GetProcessHeap();
      HeapFree(v473, 0, v543);
    }
    if ( v632 )
    {
      v544 = (void *)v632;
      v474 = GetProcessHeap();
      HeapFree(v474, 0, v544);
    }
    if ( v267 )
    {
      v475 = GetProcessHeap();
      HeapFree(v475, 0, v267);
    }
  }
  v4 = (unsigned int *)v623;
  v2 = 0;
  v1 = v595;
  hMem = v623;
LABEL_4:
  if ( v2 )
  {
    LocalFree(v2);
    v4 = (unsigned int *)hMem;
  }
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
        goto LABEL_859;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
LABEL_859:
        v601 = v3;
        goto LABEL_13;
    }
    if ( v3 != -2147024774 )
      goto LABEL_859;
LABEL_858:
    v3 = -1073418210;
    goto LABEL_859;
  }
  if ( v603 != (void *)4 )
    goto LABEL_858;
  v1 = *v4;
  v3 = v601;
LABEL_13:
  if ( v4 )
  {
    LocalFree(v4);
    hMem = 0;
  }
  if ( v3 < 0 )
    v1 = v639;
  else
    v639 = v1;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( v601 < 0 )
    goto LABEL_868;
  v8 = 1;
  if ( v1 != 1 && v1 != 2 && v1 != 3 && v1 != 4 )
    goto LABEL_22;
  v5 = 1;
  if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(*(unsigned int **)&v484[4], *(const unsigned __int16 **)&v484[8]) < 0
    || !v639 )
  {
LABEL_868:
    v8 = 1;
    goto LABEL_22;
  }
  v7 = v639;
  if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(v545, v546) >= 0 )
  {
    if ( v639 == 3 )
      v6 = 1;
    v5 = v639 != 1;
  }
  v8 = 0;
LABEL_22:
  v9 = lpBuffer;
  *lpBuffer = 0;
  if ( v5 )
  {
    if ( v8 )
    {
      LoadStringW(g_hinst, 0x8158u, v9, 128);
    }
    else
    {
      if ( v7 >= 0x5A0 )
        v476 = (v7 + 720) / 0x5A0;
      else
        v476 = v7 / 0x3C;
      v477 = v476;
      v644[0] = 0;
      LoadStringW(g_hinst, v6 + 33115, v644, 128);
      Buffer[0] = 0;
      LoadStringW(g_hinst, (v7 < 0x5A0) + 33113, Buffer, 128);
      StringCchPrintfW(lpBuffer, 0x80u, v644, v477, Buffer);
    }
  }
}
